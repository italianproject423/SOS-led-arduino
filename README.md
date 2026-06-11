# SOS-led-arduino
Arduino sketch that blinks an LED on pin 8 in the international SOS Morse code pattern (··· — — — ···). Built as a beginner project to practice digital output control and timing with delay().

**How it works**

The sketch blinks an LED following the international SOS Morse code sequence:

S → 3 short blinks (dot)
O → 3 long blinks (dash)
S → 3 short blinks (dot)
Then a pause before repeating.

**Hardware required**

Arduino uno
1x LED
1x resistor 220Ω
Breadboard + jumper wires

**Variables**

S 100ms duration of a dot

O 500ms duration of a dash

restart 1000ms Pause between SOS cycles


MIT License © 2026 Damian
