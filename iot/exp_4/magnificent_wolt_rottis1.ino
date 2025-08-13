int leds[] = {2, 3, 4, 5, 6}; // LED pins: LED1=2 ... LED5=6
int delayTime = 300; // milliseconds

void setup() {
  for (int i = 0; i < 5; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  allOff();
  digitalWrite(leds[0], HIGH);
  digitalWrite(leds[4], HIGH);
  delay(delayTime);

  allOff();
  digitalWrite(leds[1], HIGH);
  digitalWrite(leds[3], HIGH);
  delay(delayTime);

  allOff();
  digitalWrite(leds[2], HIGH);
  delay(delayTime);

  allOff();
  digitalWrite(leds[2], HIGH);
  delay(delayTime);

  allOff();
  digitalWrite(leds[1], HIGH);
  digitalWrite(leds[3], HIGH);
  delay(delayTime);

  allOff();
  digitalWrite(leds[0], HIGH);
  digitalWrite(leds[4], HIGH);
  delay(delayTime);
}

void allOff() {
  for (int i = 0; i < 5; i++) {
    digitalWrite(leds[i], LOW);
  }
}
