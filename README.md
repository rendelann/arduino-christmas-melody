# Arduino Christmas Melody

Christmas melody on Arduino: 8 LEDs light up with each note of "We Wish You a Merry Christmas." Simulated in Tinkercad, built for real.

## Demo
Schematic Diagram: 
<img width="727" height="564" alt="Screenshot 2026-12-03 225533" src="https://github.com/user-attachments/assets/a3e9cd2b-c512-4495-a6cb-9ee1b1d17d34" />


##  Components

- 1 × Arduino Uno R3
- 1 × Breadboard
- 8 × LEDs
- 8 × Resistors (220 Ω)
- 1 × Passive Piezo buzzer
- 1 × Push button
- 16 x Jumper wires (male-to-male)

##  Wiring

Each LED stands for one note of the scale, so you can see the melody as it plays.

| Component | Arduino pin | Note |

| Push button | D2 | Starts the song |
| Piezo buzzer (+) | D4 | Plays the melody |
| LED 1 | D5 | C4 |
| LED 2 | D6 | D4 |
| LED 3 | D7 | E4 |
| LED 4 | D8 | F#4 |
| LED 5 | D9 | G4 |
| LED 6 | D10 | A4 |
| LED 7 | D11 | B4 |
| LED 8 | D12 | C5 |

Each LED is connected through its own 220 Ω resistor. All LED cathodes, the buzzer's negative leg, and the other side of the push button go to GND. The button uses the Arduino's internal pull-up resistor (`INPUT_PULLUP`), so no extra resistor is needed for it.

##  How it works

1. Press the push button to start the song.
2. The song is a sequence of `playNote(note, duration, LED)` calls. For each note, the function:
   - Turns on the LED assigned to that pitch<img width="1085" height="582" alt="Arduino Christmas Melody_Tinkercad" src="https://github.com/user-attachments/assets/5e85d12c-6e38-485c-8943-8c3074b1ae2b" />

   - Plays the note's frequency on the buzzer with `tone()`
   - Waits for the note's duration
   - Turns the LED off and adds a short pause before the next note
3. The LEDs go from low (C4, LED 1) to high (C5, LED 8), so the lights rise and fall with the melody.

Notes use pitch constants (e.g. `NOTE_E4`, `NOTE_G4`) and rhythm values (`quarterNote`, `eighthNote`, `halfNote`), so the song is easy to edit or replace.

##  How to run

1. Open `merry_christmas.ino` in the Arduino IDE
2. Go to Tools → Board and select Arduino Uno
3. Select the correct port under Tools → Port
4. Click Upload
5. Press the button and enjoy the song 

Or try the simulation on Tinkercad: [](https://www.tinkercad.com/things/bh9rzN53A75-arduino-christmas-melody)]

## Author

Made by Rendel Ann D.
