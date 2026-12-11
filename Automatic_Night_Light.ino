
int sensorPin = A0;
int ledPin = 9;

int lightValue = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  lightValue = analogRead(sensorPin);

  Serial.println(lightValue);

  if (lightValue < 500) {
    digitalWrite(ledPin, HIGH);
  } 
  else {
    digitalWrite(ledPin, LOW);
  }

  delay(200);
}
