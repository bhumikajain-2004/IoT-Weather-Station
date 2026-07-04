# ESP32 IoT Weather Station Using DHT22, 16x2 I2C LCD and Blynk IoT

## Internship Details

**Company:** CodTech IT Solutions

**Intern Name:** Bhumika Dipak Ijare

**Intern ID:** CITS3830

**Domain:** Embedded Systems

---

# Project Overview

This project demonstrates the implementation of an **IoT Weather Station** using an **ESP32 microcontroller**, **DHT22 Temperature and Humidity Sensor**, **16x2 I2C LCD Display**, and **Blynk IoT**.

The ESP32 continuously reads the temperature and humidity values from the DHT22 sensor. The measured values are displayed locally on the 16x2 I2C LCD and simultaneously transmitted to the **Blynk Cloud** through Wi-Fi. The live sensor readings can be monitored remotely using the **Blynk Web Dashboard** or **Blynk Mobile Application**.

The project was developed and simulated using the **Wokwi Simulator** and demonstrates sensor interfacing, wireless communication, cloud connectivity, and real-time environmental monitoring.

---

# Project Screenshot

![Project Screenshot](screenshot1.png)
![Project Screenshot](screenshot2.jpeg)
![Project Screenshot](screenshot3.jpeg)

---

# Components Required

- ESP32 DevKit V1
- DHT22 Temperature and Humidity Sensor
- 16x2 I2C LCD Display
- Jumper Wires
- Wi-Fi Connection (Wokwi-GUEST)

---

# Circuit Connections

## DHT22 Connections

| DHT22 Pin | ESP32 Pin |
|------------|-----------|
| VCC | 3.3V |
| GND | GND |
| DATA | GPIO 4 |

---

## LCD Connections

| LCD Pin | ESP32 Pin |
|----------|-----------|
| VCC | VIN (5V) |
| GND | GND |
| SDA | GPIO 21 |
| SCL | GPIO 22 |

---

# Blynk Virtual Datastreams

| Datastream | Virtual Pin | Data Type |
|------------|-------------|-----------|
| Temperature | V0 | Double |
| Humidity | V1 | Double |

---

# Working Principle

The ESP32 initializes the DHT22 sensor, I2C LCD, and Wi-Fi module during startup.

After connecting to the Wi-Fi network, the ESP32 establishes communication with the Blynk Cloud using the device authentication token.

Every two seconds, the ESP32 reads the temperature and humidity values from the DHT22 sensor. The readings are displayed on the LCD screen, printed on the Serial Monitor, and uploaded to the Blynk Cloud.

Users can monitor the environmental conditions remotely through the Blynk Web Dashboard or the Blynk IoT mobile application.

---

# Output Format

### LCD Display

```
Temp: 24.0°C
Hum : 40.0%
```

### Serial Monitor

```
Temperature: 24.0 C
Humidity: 40.0 %

-------------------------
```

### Blynk Dashboard

```
Temperature : 24.0 °C
Humidity    : 40.0 %
```

---

# Features

- Real-Time Temperature Monitoring
- Real-Time Humidity Monitoring
- Wi-Fi Connectivity
- Blynk Cloud Integration
- Remote Monitoring
- LCD-Based Display
- Serial Monitor Output
- ESP32-Based Implementation
- Easy-to-Use Dashboard

---

# Applications

- Smart Weather Monitoring
- Smart Agriculture
- Greenhouse Monitoring
- Home Automation
- Industrial Environment Monitoring
- IoT Sensor Networks
- Educational Embedded Systems Projects

---

# Software Used

- Arduino IDE
- Wokwi Simulator
- Blynk IoT
- GitHub

---

# Source Code

The ESP32 program continuously reads temperature and humidity data from the DHT22 sensor, displays the readings on the 16x2 I2C LCD, prints the values to the Serial Monitor, and uploads the sensor data to the Blynk Cloud using Wi-Fi for remote monitoring.

---

# Future Enhancements

- ThingSpeak Cloud Integration
- Weather Forecast API Integration
- Email and SMS Alerts
- Mobile Push Notifications
- OLED/TFT Display Support
- SD Card Data Logging
- Multi-Sensor Monitoring
- Automatic Fan and Pump Control
- MQTT Cloud Communication

---

# Repository Structure

```
ESP32_IoT_Weather_Station/
│
├── sketch.ino
├── diagram.json
├── README.md
└── screenshot.png
```

---

# Author

**Bhumika Dipak Ijare**  
Electronics and Communication Engineering

---

# Acknowledgement

This project was completed as part of the **CodTech IT Solutions Internship Program** under the **Embedded Systems** domain. It demonstrates the practical implementation of an ESP32-based IoT Weather Station using a DHT22 sensor, 16x2 I2C LCD, and the Blynk IoT platform for real-time environmental monitoring and cloud-based data visualization.
