# SAAB 2000 Engine Sound Simulator — Arduino

An Arduino sketch that simulates the turboprop engine sound of a SAAB 2000 aircraft using a potentiometer and a buzzer/speaker. Built for the Fenomenmagasinet exhibit.

## How it works

1. **Potentiometer input** — reads the throttle position from analog pin A0 (0–1023).
2. **Inertia simulation** — the throttle value ramps up and down gradually to mimic the slow spool-up and spool-down of a jet/turboprop engine. Spin-up is faster than spin-down.
3. **Frequency mapping** — the throttle level is mapped to an audio frequency in the range of ~35–215 Hz, simulating engine RPM.
4. **Rumble/jitter** — a small random jitter (±4 Hz) is added each cycle to give a natural, uneven engine sound.
5. **Audio output** — the frequency is played through a buzzer or speaker on PWM pin 9 using Arduino's `tone()` function.

## Hardware

| Component       | Pin  |
|-----------------|------|
| Potentiometer   | A0   |
| Buzzer/Speaker  | D9   |

## Wiring

```
Potentiometer:
  Left leg  → GND
  Middle    → A0
  Right leg → 5V

Buzzer/Speaker:
  + → D9
  - → GND
```

## Parameters

| Parameter  | Value        | Description                          |
|------------|--------------|--------------------------------------|
| `upRate`   | 0.03         | Throttle acceleration (spool-up)     |
| `downRate` | 0.015        | Throttle deceleration (spool-down)   |
| `baseFreq` | 35–215 Hz    | Engine frequency range               |
| `jitter`   | ±4 Hz        | Random rumble added per cycle        |
| Loop delay | 15 ms        | Update rate (~66 Hz)                 |

## Upload

1. Open `arduino.cc` in the [Arduino IDE](https://www.arduino.cc/en/software).
2. Select your board (e.g. **Arduino Uno**) and the correct port.
3. Click **Upload**.
