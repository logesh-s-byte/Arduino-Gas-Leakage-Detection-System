# Arduino-Gas-Leakage-Detection-System


# Arduino Gas Leakage Detection System

## Project Overview
This project detects gas leakage in two different zones using Arduino Nano and two MQ-2 gas sensors.

## Components Used
- Arduino Nano
- 2 MQ-2 Gas Sensors
- Red LEDs
- Green LEDs
- 220 Ohm Resistors
- Buzzer
- Jumper Wires

## Working Principle
- Zone A sensor monitors gas levels in Zone A.
- Zone B sensor monitors gas levels in Zone B.
- Arduino Nano reads both sensor values.
- If gas levels cross the threshold, red LEDs and buzzer provide an alert.
- Green LEDs indicate normal conditions.

## Pin Connections

| Component | Arduino Pin |
|---|---|
| Zone A MQ-2 AO | A0 |
| Zone B MQ-2 AO | A1 |
| Red LED A | D2 |
| Green LED A | D3 |
| Red LED B | D4 |
| Green LED B | D5 |
| Buzzer | D6 |

## Applications
- Homes
- Laboratories
- Industries
- Gas storage areas

## Technologies Used
- Arduino Nano
- Embedded C
- MQ-2 Gas Sensors

## Developed By
Logesh S and Hackathon Team

