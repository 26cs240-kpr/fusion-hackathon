int irSensor = 2;
int relay = 7;

void setup() {
  pinMode(irSensor, INPUT);
  pinMode(relay, OUTPUT);

  // Relay OFF initially
  digitalWrite(relay, HIGH);

  Serial.begin(9600);
}

void loop() {

  int sensorValue = digitalRead(irSensor);

  if (sensorValue == LOW) {

    // Object detected
    digitalWrite(relay, LOW);

    Serial.println("Object Detected - Motor ON");

  } 
  else {

    // No object detected
    digitalWrite(relay, HIGH);

    Serial.println("No Object - Motor OFF");
  }

  delay(200);
}
