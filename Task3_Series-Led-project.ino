//this is my 3rd IOT project
//global declaration 
#define my_led 2
#define my_abc 4
#define my_xyz 7


void setup() {
  pinMode(my_led, OUTPUT);
  pinMode(my_abc, OUTPUT);
  pinMode(my_xyz, OUTPUT);
}

void loop() {
  // LED ON
  digitalWrite(my_led, HIGH);
  delay(1000); // wait for 1000 millisecond(s)
  digitalWrite(my_led, LOW);
  delay(1000); // wait for 1000 millisecond(s)

  digitalWrite(my_abc, HIGH);
  delay(1000); // wait for 1000 millisecond(s)
  digitalWrite(my_abc, LOW);
  delay(1000); // wait for 1000 millisecond(s)

  digitalWrite(my_xyz, HIGH);
  delay(1000); // wait for 1000 millisecond(s)
  digitalWrite(my_xyz, LOW);
  delay(1000); // wait for 1000 millisecond(s)
  Serial.println("LED turns ON");
  Serial.println("LED turns OFF");
}