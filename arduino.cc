const int potPin = A0;
const int audioPin = 9;   // PWM/tone pin

float throttle = 0.0;     // 0.0 - 1.0 (med tröghet)
unsigned long lastUpdate = 0;

void setup() {
  pinMode(audioPin, OUTPUT);
}

void loop() {
  // 1) Läs potentiometer
  int raw = analogRead(potPin);          // 0..1023
  float target = raw / 1023.0;           // 0.0..1.0

  // 2) Tröghet (flygmotor-känsla)
  // Snabbare upp än ner (valfritt)
  float upRate = 0.03;
  float downRate = 0.015;

  if (target > throttle) throttle += upRate;
  else                   throttle -= downRate;

  throttle = constrain(throttle, 0.0, 1.0);

  // 3) Mappa till frekvens (”varv”)
  int baseFreq = 35 + (int)(throttle * 180); // ca 35..215 Hz

  // 4) Lägg lite "muller" med jitter
  int jitter = random(-4, 5);
  int freq = max(20, baseFreq + jitter);

  tone(audioPin, freq);

  delay(15); // uppdateringshastighet
}