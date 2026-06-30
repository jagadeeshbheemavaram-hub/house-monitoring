Smart Home Monitoring System using ESP32, Firebase, Wokwi and MIT App Inventor
Project Overview

The Smart Home Monitoring System is an Internet of Things (IoT) project designed to monitor the environmental conditions inside a house in real time. The system measures temperature, humidity, and gas leakage using sensors connected to an ESP32 microcontroller.

The ESP32 is connected to Wi-Fi and sends all sensor readings to Firebase Realtime Database. Firebase acts as cloud storage, allowing the data to be accessed from anywhere with an internet connection.

An Android application developed using MIT App Inventor continuously reads the data stored in Firebase and displays the latest sensor readings. If a gas leak is detected, the ESP32 activates a buzzer and LED as local alarms, while the mobile application displays a warning message indicating that a gas leak has been detected.

This project demonstrates the practical use of IoT technology by combining hardware, cloud services, and mobile application development into a single smart home monitoring system.

Objectives

• Monitor room temperature in real time.

• Monitor room humidity continuously.

• Detect gas leakage using an MQ2 gas sensor.

• Upload sensor data to Firebase Realtime Database.

• Display live sensor readings on an Android application.

• Alert users using an LED and buzzer when gas leakage is detected.

• Allow remote monitoring through cloud technology.

Features

• Real-time temperature monitoring

• Real-time humidity monitoring

• Gas leakage detection

• Cloud data storage using Firebase

• Android application developed with MIT App Inventor

• ESP32 Wi-Fi connectivity

• LED warning indicator

• Buzzer alarm

• Continuous data updates every two seconds

Hardware Components
ESP32 Development Board

The ESP32 is the main controller of the project. It reads sensor values, processes the information, connects to Wi-Fi, and uploads data to Firebase.

DHT22 Sensor

The DHT22 sensor measures both temperature and humidity. It provides accurate digital readings to the ESP32.

MQ2 Gas Sensor

The MQ2 sensor detects the presence of combustible gases such as LPG, methane, and smoke. When the gas concentration exceeds a predefined threshold, the system considers it a gas leak.

LED

The LED acts as a visual warning indicator. It turns ON whenever a gas leak is detected.

Buzzer

The buzzer provides an audible warning whenever the gas sensor detects dangerous gas levels.

Software Used

• Wokwi Simulator

• Arduino IDE (for ESP32 programming)

• Firebase Realtime Database

• MIT App Inventor

• GitHub

Working Principle

Step 1

The ESP32 connects to the Wi-Fi network.

Step 2

The ESP32 reads temperature and humidity from the DHT22 sensor.

Step 3

The ESP32 reads the gas concentration from the MQ2 sensor.

Step 4

The sensor values are uploaded to Firebase Realtime Database using Firebase REST API.

Step 5

The Android application requests the latest data from Firebase every two seconds.

Step 6

The application displays:

• Temperature

• Humidity

• Gas Value

• Gas Leak Status

Step 7

If the gas value exceeds the threshold:

• LED turns ON

• Buzzer turns ON

• Firebase updates GasLeak = true

• The mobile application displays "LEAK DETECTED"

Circuit Connections
DHT22 Sensor

VCC → ESP32 3.3V

DATA → GPIO26

GND → GND

MQ2 Gas Sensor

VCC → ESP32 5V

AOUT → GPIO34

GND → GND

LED

Anode → GPIO2 (through 220Ω resistor)

Cathode → GND

Buzzer

Positive → GPIO25

Negative → GND

Firebase Database Structure

House

│

├── Temp

├── Humidity

├── GasValue

└── GasLeak

Example:

Temperature : 24°C

Humidity : 40%

Gas Value : 2421

Gas Leak : False

Mobile Application

The Android application was developed using MIT App Inventor.

The application displays:

• Current temperature

• Current humidity

• Current gas sensor value

• Current gas leak status

Whenever a gas leak occurs:

• The gas status changes from SAFE to LEAK DETECTED.

• A notification popup is displayed.

• The user is immediately informed about the dangerous condition.

Advantages

• Low-cost system

• Easy to build

• Beginner-friendly

• Cloud-based monitoring

• Real-time updates

• Remote monitoring from anywhere

• Improves home safety

Applications

• Smart Homes

• Offices

• Hostels

• Apartments

• Laboratories

• Kitchens

• Warehouses

• Industrial Safety Monitoring

Future Enhancements

• Fire detection

• Motion detection

• Door lock security

• Water level monitoring

• Mobile push notifications

• SMS alerts

• Email notifications

• Voice assistant integration

• Remote appliance control

Conclusion

The Smart Home Monitoring System successfully demonstrates how IoT technology can be used to improve home safety and remote monitoring. By integrating the ESP32 microcontroller, DHT22 sensor, MQ2 gas sensor, Firebase Realtime Database, and MIT App Inventor, the system provides real-time monitoring of environmental conditions and immediately alerts users in case of gas leakage.

The project is low-cost, easy to understand, and suitable for students learning IoT, cloud computing, embedded systems, and Android application development. It also serves as a strong foundation for building more advanced smart home automation systems.

Technologies Used

• ESP32

• Embedded C++

• Wi-Fi

• Internet of Things (IoT)

• Firebase Realtime Database

• REST API

• Wokwi Simulator

• MIT App Inventor

• GitHub

Developed By

Jagadeesh Bheemavaram

B.Tech – Electronics and Communication Engineering (ECE)
