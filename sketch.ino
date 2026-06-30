#include <WiFi.h>
#include <HTTPClient.h>
#include <DHT.h>

#define WIFI_SSID "Wokwi-GUEST"
#define WIFI_PASSWORD ""

#define DHTPIN 26
#define DHTTYPE DHT22

#define MQ2_PIN 34
#define LED_PIN 2
#define BUZZER_PIN 25

const char* firebaseHost = "https://house-monitoring-3222f-default-rtdb.firebaseio.com";

DHT dht(DHTPIN, DHTTYPE);

const int GAS_THRESHOLD = 3000;

void sendToFirebase(String path, String value) {
  HTTPClient http;

  String url = String(firebaseHost) + path + ".json";

  http.begin(url);
  http.addHeader("Content-Type", "application/json");

  int code = http.PUT(value);

  Serial.print(path);
  Serial.print(" -> ");
  Serial.print(value);
  Serial.print("  HTTP:");
  Serial.println(code);

  http.end();
}

void setup() {

  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  dht.begin();
  delay(1000);

  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  Serial.print("Connecting");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi Connected");
}

void loop() {

  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  int gasValue = analogRead(MQ2_PIN);

  bool gasLeak = gasValue > GAS_THRESHOLD;

  if (gasLeak) {
    digitalWrite(LED_PIN, HIGH);
    tone(BUZZER_PIN, 1000);
  } else {
    digitalWrite(LED_PIN, LOW);
    noTone(BUZZER_PIN);
  }

  sendToFirebase("/House/Temp", String(temp));
  sendToFirebase("/House/Humidity", String(hum));
  sendToFirebase("/House/GasValue", String(gasValue));
  sendToFirebase("/House/GasLeak", gasLeak ? "true" : "false");

  Serial.println("------------------------");
  Serial.print("Temp : ");
  Serial.println(temp);

  Serial.print("Humidity : ");
  Serial.println(hum);

  Serial.print("Gas : ");
  Serial.println(gasValue);

  Serial.print("Leak : ");
  Serial.println(gasLeak);

  delay(2000);
}