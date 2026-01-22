int led=D0;

void setup() {
pinMode(led,OUTPUT);
}

void loop() {
  analogWrite(led,100);
  delay(1000);
  analogWrite(led,50);
  delay(1000);
  analogWrite(led,0);
  delay(1000);
  analogWrite(led,255);
  delay(1000);
}
