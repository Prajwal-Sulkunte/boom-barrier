#  Boom Barrier

An Arduino-based automatic boom barrier system using an **HC-SR04 ultrasonic sensor** and a **servo motor**. The system detects approaching vehicles in real time and automatically controls the barrier mechanism.

This project demonstrates **distance measurement, PWM-based servo control, and embedded automation** for smart access management applications.

## 📌 About the Project

The **Boom Barrier** is a prototype of an automated vehicle access-control system. An HC-SR04 ultrasonic sensor is used to detect the presence of an approaching vehicle by measuring its distance.

Based on the detected distance, the Arduino controls a servo motor to operate the boom barrier:

*  Vehicle detected → Barrier opens
*  No vehicle detected → Barrier remains/returns closed

The project provides a simple demonstration of how sensors, microcontrollers, and actuators can work together in an embedded automation system.

## Features

* Real-time vehicle detection
* HC-SR04 ultrasonic distance measurement
* Automatic boom barrier control
* Servo motor-based barrier mechanism
* PWM-based servo control
* Arduino-based embedded system
* Simple and efficient automation logic

##  Components Used

* Arduino board
* HC-SR04 Ultrasonic Sensor
* Servo Motor
* Boom barrier/mechanical arm
* Jumper wires
* Breadboard
* Power supply

##  Programming Language

* **C / Arduino C++**

The control logic is implemented using Arduino programming and includes sensor interfacing, distance calculation, and servo motor control.

##  How It Works

1. The HC-SR04 ultrasonic sensor sends an ultrasonic pulse.
2. The sensor receives the reflected pulse from an approaching object.
3. The Arduino calculates the distance using the time taken for the pulse to return.
4. If a vehicle is detected within the defined distance range, the Arduino commands the servo motor to open the barrier.
5. After the vehicle passes, the barrier returns to its closed position.


##  Applications

This prototype can be used as a basic model for:

* Smart parking systems
* Residential gate automation
* Vehicle access control
* Industrial entry gates
* Campus and office parking systems
* Smart transportation systems

##  Future Improvements

Possible improvements include:

* RFID-based vehicle identification
* Automatic barrier closing with improved vehicle detection
* LCD/OLED display for system status
* IoT-based monitoring
* Mobile or web-based access control
* Multiple sensor integration
* Emergency/manual override mechanism

##  Project

**Project Name:** Boom Barrier
**Platform:** Arduino
**Language:** C / Arduino C++
**Main Components:** HC-SR04 Ultrasonic Sensor + Servo Motor

##  License

This project is intended for educational and prototype purposes. You are free to modify and improve the project for learning and development.
