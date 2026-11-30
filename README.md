# Flex Sensor-Based Hand Gesture Recognition System

An Arduino-based hand-gesture recognition prototype that reads three flex-sensor inputs and maps selected sensor-bend patterns to predefined messages. The recognized message is shown on a 16×2 I²C LCD and sent to the serial monitor.

> **Scope:** This is a flex-sensor hardware project, not a camera-based sign-language recognition model. The supplied sketch demonstrates three predefined gesture/message mappings; it does not implement general sign-language translation or speech synthesis.

## Project overview

The Arduino reads analog values from three flex sensors connected to `A0`, `A1`, and `A2`. Each reading is compared with a threshold and converted into a binary state. The combination of those three states selects one of the programmed outputs.

| Sensor-state pattern (`A0`, `A1`, `A2`) | Message |
|---|---|
| `0, 0, 1` | `Emergency...` |
| `0, 1, 0` | `Hello, How are you?` |
| `1, 0, 0` | `Thank you...` |

The messages are displayed on the LCD and printed over serial. When the emergency pattern is detected, the sketch drives digital pin 11 HIGH briefly to activate the buzzer.

## Hardware and software

### Components identifiable from the sketch and supplied project photos

- Arduino-compatible development board
- Three flex sensors
- 16×2 LCD with I²C interface (address `0x27`)
- Jumper wires and prototyping connections
- A buzzer connected to digital pin 11

### Software

- Arduino IDE
- Arduino C/C++
- `LiquidCrystal_I2C` library

## Pin configuration in the supplied sketch

| Arduino pin | Function |
|---|---|
| `A0` | Flex sensor 1 analog input |
| `A1` | Flex sensor 2 analog input |
| `A2` | Flex sensor 3 analog input |
| `11` | Buzzer output; activated for the emergency pattern |
| I²C | LCD interface; address `0x27` |

Serial communication is initialized at 9600 baud.

## Threshold logic

The sketch uses these fixed thresholds:

- Sensor connected to `A0`: 750
- Sensor connected to `A1`: 820
- Sensor connected to `A2`: 800

A reading greater than or equal to its threshold is treated as state `1`; a lower reading is treated as state `0`. These thresholds may need calibration for the specific sensors, resistor arrangement, hand fit, and board.

## Repository contents

```text
Flex-Sensor-Hand-Gesture-Recognition/
├── README.md
├── .gitignore
├── src/
│   └── Flex_BT_3.ino
├── media/
│   ├── prototype_overview.jpeg
│   ├── gesture_testing.jpeg
│   ├── lcd_output.jpeg
│   └── assembled_prototype.jpeg
└── docs/
    └── (additional documentation can be added here)
```

## How to run

1. Install the Arduino IDE.
2. Install the `LiquidCrystal_I2C` library compatible with your LCD module.
3. Open `src/Flex_BT_3.ino` in Arduino IDE.
4. Connect the three flex-sensor signal outputs to `A0`, `A1`, and `A2`, and connect the LCD to the board's I²C pins.
5. Connect the buzzer to digital pin 11 and confirm the polarity and wiring against your actual circuit.
6. Select the correct Arduino board and COM port, then upload the sketch.
7. Open Serial Monitor at 9600 baud to view the detected messages.

## Current implementation and limitations

- The current sketch recognizes three programmed sensor-state combinations.
- It uses fixed analog thresholds; it does not include automatic calibration.
- The supplied sketch does not contain Bluetooth communication code, despite `Flex_BT_3` being the filename.
- It does not implement a full sign-language vocabulary, continuous sentence translation, or text-to-speech output.
- The uploaded photos document the physical prototype and LCD output; they are not evidence of a quantified accuracy test.

## Possible future improvements

- Add a calibration routine for individual flex sensors.
- Add more gesture patterns and a clear gesture lookup table.
- Add filtering/debouncing to reduce unstable readings.
- Add Bluetooth output if wireless communication is part of the intended design.
- Add audio output if speech conversion is implemented.
- Document a repeatable test procedure and measured recognition results.

## Author

Vaishnavi Kanteti
