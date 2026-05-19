int led;

void setup() {
  Serial.begin(115200);
  delay(1000);
}

void loop() {

  if (Serial.available() > 0) {
int temp = Serial.parseInt();

if (temp > 0) {
    led = temp;
}
  }

  Serial.print("GPIO pin = ");
  Serial.println(led);

  pinMode(led, OUTPUT);

  digitalWrite(led, HIGH);
  delay(1000);

  digitalWrite(led, LOW);
  delay(1000);
}