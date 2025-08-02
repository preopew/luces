
const int led1 = 2;
const int led2 = 3;
const int led3 = 4;
const int led4 = 5;
const int led5 = 6;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  if (Serial.available()) {
    char cmd = Serial.read();
    switch (cmd) {
      case 'A': digitalWrite(led1, HIGH); break;
      case 'a': digitalWrite(led1, LOW); break;
      case 'B': digitalWrite(led2, HIGH); break;
      case 'b': digitalWrite(led2, LOW); break;
      case 'C': digitalWrite(led3, HIGH); break;
      case 'c': digitalWrite(led3, LOW); break;
      case 'D': digitalWrite(led4, HIGH);break;
      case 'd': digitalWrite(led4, LOW);break;
      case 'E': digitalWrite(led5, HIGH);break;
      case 'e': digitalWrite(led5, LOW);break;
    }
  }

}

