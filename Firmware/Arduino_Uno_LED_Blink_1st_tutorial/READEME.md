# 💡 Arduino Uno – LED Blink (1st Tutorial)

Part of the [Innovator Robot Starter Kit projects](https://github.com/ZAN-Tech-bd/Innovator-Robot-Starter-Kit-projects) by **ZAN Tech BD**. A beginner-friendly Arduino Uno project that blinks an LED connected to digital pin 13. It is the "Hello, World!" of embedded systems and the perfect first step into physical computing.

---

## 📖 Overview

This project turns an LED on for one second, then off for one second, repeating forever. Along the way, it introduces the core ideas behind every Arduino sketch:

- the `setup()` and `loop()` structure
- configuring a pin as an output with `pinMode()`
- switching a pin HIGH or LOW with `digitalWrite()`
- pausing the program with `delay()`

## 🧰 Components Required

| Component | Quantity | Notes |
|---|---|---|
| Arduino Uno | 1 | Any compatible clone works too |
| LED (any color) | 1 | Standard 5 mm |
| Resistor (220 Ω – 330 Ω) | 1 | Strongly recommended to protect the LED |
| Jumper wires | 2 | Male-to-male |
| Breadboard | 1 | Optional |
| USB Type-B cable | 1 | For power and uploading code |

## 🔌 Circuit Connection

| LED Leg | Connects To |
|---|---|
| Positive / Anode (longer leg) | Digital pin **13** (through a 220 Ω resistor) |
| Negative / Cathode (shorter leg) | **GND** |

```
Pin 13 ──[ 220Ω ]──►|── GND
                    LED
```

> **Note:** The Arduino Uno also has a built-in LED labeled `L` that is wired to pin 13. It will blink together with your external LED, which is completely normal.

## 💻 Code

```cpp
// LED Blink: blinks an LED connected to digital pin 13

#define LED 13   // LED connected to digital pin 13

void setup()
{
  pinMode(LED, OUTPUT);   // set the pin as output
}

void loop()
{
  digitalWrite(LED, HIGH);   // turn the LED on
  delay(1000);               // wait for a second
  digitalWrite(LED, LOW);    // turn the LED off
  delay(1000);               // wait for a second
}
```

### How it works

| Part | What it does |
|---|---|
| `#define LED 13` | Gives pin 13 the readable name `LED` |
| `setup()` | Runs once at startup and configures pin 13 as an output |
| `loop()` | Runs over and over, forever |
| `digitalWrite(LED, HIGH)` | Sends 5 V to the pin, so the LED turns on |
| `digitalWrite(LED, LOW)` | Sends 0 V to the pin, so the LED turns off |
| `delay(1000)` | Pauses for 1000 milliseconds (1 second) |

## 📁 Project Location

```
Innovator-Robot-Starter-Kit-projects/
└── Firmware/
    └── Arduino_Uno_LED_Blink_1st_tutorial/
        ├── Arduino_Uno_LED_Blink_1st_tutorial.ino
        └── README.md
```

## 🚀 Getting Started

1. **Clone the repository**
   ```bash
   git clone https://github.com/ZAN-Tech-bd/Innovator-Robot-Starter-Kit-projects.git
   cd Innovator-Robot-Starter-Kit-projects/Firmware/Arduino_Uno_LED_Blink_1st_tutorial
   ```
2. **Open the sketch** (`Arduino_Uno_LED_Blink_1st_tutorial.ino`) in the [Arduino IDE](https://www.arduino.cc/en/software).
3. **Connect** your Arduino Uno to the computer with the USB cable.
4. **Select the board:** `Tools > Board > Arduino AVR Boards > Arduino Uno`
5. **Select the port:** `Tools > Port > (your Arduino's port)`
6. **Click Upload** (the right-arrow button).
7. Watch your LED blink once per second! 🎉

## 🎛️ Experiment

Try changing the delay values to see how the blink speed changes:

| Change | Result |
|---|---|
| `delay(500)` | Faster blink (twice per second) |
| `delay(2000)` | Slower blink |
| Different on/off delays | Create custom blink patterns |

## 🛠️ Troubleshooting

| Problem | Solution |
|---|---|
| `Missing FQBN (Fully Qualified Board Name)` | No board is selected. Choose **Arduino Uno** from the board menu in the IDE. |
| Port not showing | Try another USB cable (some are charge-only) or another USB port. |
| LED does not light up | Check the polarity: the longer leg (anode) goes toward pin 13. |
| Clone board not detected | Install the CH340 USB driver. |

## 📚 What You'll Learn

- The basic structure of an Arduino sketch
- Digital output control
- Reading a simple circuit
- Uploading code to a microcontroller

## 🗺️ Next Steps

- Control the LED with a push button
- Fade the LED using PWM (`analogWrite`)
- Blink multiple LEDs in a pattern
- Read a sensor and react to it

## 📄 License

This project is part of the [Innovator Robot Starter Kit projects](https://github.com/ZAN-Tech-bd/Innovator-Robot-Starter-Kit-projects) repository. Please check the repository for license details.

## 👤 Author

**ZAN Tech BD**
GitHub: [@ZAN-Tech-bd](https://github.com/ZAN-Tech-bd)

---

⭐ If this helped you, consider giving the repository a star!
