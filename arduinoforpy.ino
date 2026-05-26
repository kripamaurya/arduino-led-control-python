int leds[] = {2, 3, 4, 5, 6};

void setup() {
  Serial.begin(9600);

  for(int i = 0; i < 5; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }
}

void loop() {

  if(Serial.available() > 0) {

    int ledNumber = Serial.parseInt();

    for(int i = 0; i < 5; i++) {
      digitalWrite(leds[i], LOW);
    }

    if(ledNumber >= 1 && ledNumber <= 5) {
      digitalWrite(leds[ledNumber - 1], HIGH);
    }
  }
}