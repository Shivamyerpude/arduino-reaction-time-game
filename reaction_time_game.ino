enum Phase { RELEASE, WAIT, GO };
Phase phase = RELEASE;
unsigned long start, waitMs;
void setup() {
  pinMode(2, INPUT_PULLUP);
  pinMode(9, OUTPUT);
  Serial.begin(9600);
  randomSeed(analogRead(A0));
}
void loop() {
  bool pressed = digitalRead(2) == LOW;
  unsigned long now = millis();
  switch (phase) {
    case RELEASE:
      if (!pressed && now - start >= 40) {
        start = now;
        waitMs = random(1500, 5000);
        phase = WAIT;
      } else if (pressed) {
        start = now;
      }
      break;
    case WAIT:
      if (pressed) {
        Serial.println("False start");
        start = now;
        phase = RELEASE;
      } else if (now - start >= waitMs) {
        digitalWrite(9, HIGH);
        start = now;
        phase = GO;
      }
      break;
    case GO:
      if (pressed) {
        digitalWrite(9, LOW);
        Serial.print(now - start);
        Serial.println(" ms");
        start = now;
        phase = RELEASE;
      }
      break;
  }
}
