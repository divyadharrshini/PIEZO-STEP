const int piezoPin = A0;
const int ledPin = 13;

int sensorValue = 0;
int threshold = 100;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
  digitalWrite(ledPin, LOW);
}

void loop() {
  sensorValue = analogRead(piezoPin);

  Serial.println(sensorValue);

  if (sensorValue > threshold) {
    digitalWrite(ledPin, HIGH);
    delay(500);
  }
  else {
    digitalWrite(ledPin, LOW);
  }
}
