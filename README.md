# Automatic Temperature-Based Fan Control

## Project overview
This beginner Embedded Systems project reads a TMP36 temperature sensor with an
Arduino Uno and switches a DC motor (representing a fan) through an NPN transistor.

## Platform
- Tinkercad Circuits (simulation)
- Arduino Uno R3
- Arduino C/C++

## Components
- Arduino Uno R3
- TMP36 temperature sensor
- NPN transistor (for example, 2N2222)
- DC motor (fan representation)
- 1 kΩ resistor (Arduino D9 to transistor base)
- Diode (flyback protection across the motor)
- Breadboard and jumper wires

## Wiring
### TMP36
With the flat face of the TMP36 toward you:
- Left pin (+Vs) -> Arduino 5V
- Middle pin (Vout) -> Arduino A0
- Right pin (GND) -> Arduino GND

### Motor driver
- Arduino D9 -> 1 kΩ resistor -> NPN transistor base
- NPN emitter -> GND
- NPN collector -> motor negative terminal
- Motor positive terminal -> +5V
- Diode across motor: striped cathode -> motor +5V; anode -> motor negative
- Arduino GND, breadboard GND and motor supply negative must share a common ground.

Check the exact transistor pin labels in Tinkercad before wiring; transistor lead
orders can differ by part/package. Do not infer E/B/C solely from its appearance.

## Operation
- The TMP36 is sampled every 1 second.
- At 30 °C or above, the motor turns ON.
- At 28 °C or below, the motor turns OFF.
- Between 28 °C and 30 °C, the previous state is retained (hysteresis).

## Code
Open `temperature_fan.ino` in the Arduino code editor in Tinkercad (Text mode).

## Simulation and evidence
1. Create a new Tinkercad Circuit and add the components listed above.
2. Wire the circuit using `wiring_diagram.png` and the wiring table.
3. Paste `temperature_fan.ino` into the Arduino Text editor.
4. Start Simulation and open Serial Monitor.
5. Change the TMP36 temperature property to test below 28 °C and above 30 °C.
6. Capture your actual Tinkercad circuit and Serial Monitor screenshots.
7. Save those screenshots in the `screenshots/` folder before submitting.

Expected behavior:
- 25 °C -> OFF
- 30 °C -> ON
- 35 °C -> ON
- 28 °C or lower -> OFF

## Limitations
This repository contains the source code and a wiring reference. The actual
Tinkercad simulation must be created and run in your Tinkercad account, and
genuine screenshots must be added after testing. A DC motor is used as a fan
representation in the simulator.

## Author
Gowthaman N.
B.E. Electronics and Communication Engineering
II ECE B
## Objectives
To design and implement an automatic temperature-based fan control system that controls fan speed or operation according to the surrounding temperature withoutt human intervention 
