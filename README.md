# Reaction Time Game

Build a game with randomized starts and false-start detection.

**Skills** — State machines and elapsed time.

## Parts and wiring

Use an Arduino Uno R3 or classic Nano, jumper wires, a USB cable, and the components below. Disconnect power before wiring. Check module pin labels and voltage ratings before powering up.

| Component or signal | Connection |
|---|---|
| LED through 220 Ω | D9 to GND |
| Button | D2 to GND |

## Setup and test

Open Serial Monitor at 9600 baud. Release the button, wait for the LED, then press as fast as you can. Pressing early reports a false start.

Download `reaction_time_game.ino` into a folder named `reaction_time_game`. Open it in Arduino IDE, select your board and port, install any libraries listed above, and upload.

## License

[MIT](LICENSE)
