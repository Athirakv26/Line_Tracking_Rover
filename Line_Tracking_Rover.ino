#define LEFT_IR  2
#define RIGHT_IR 4
#define ENA 5
#define IN1 6
#define IN2 7
#define ENB 3
#define IN3 8
#define IN4 11
void setup() {
  pinMode(LEFT_IR, INPUT);
  pinMode(RIGHT_IR, INPUT);
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  stopRobot();
}
void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 150);
  analogWrite(ENB, 150);
}
void left() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 0);
  analogWrite(ENB, 150);
}
void right() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 150);
  analogWrite(ENB, 0);
}
void stopRobot() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
}
void loop() {
  int L = digitalRead(LEFT_IR);
  int R = digitalRead(RIGHT_IR);
  // BLACK = LOW
  // WHITE = HIGH
  if (L == LOW && R == LOW) {
    // Both sensors see black
    forward();
  }
  else if (L == LOW && R == HIGH) {
    // Left sensor sees black
    left();
  }
  else if (L == HIGH && R == LOW) {
    // Right sensor sees black
    right();
  }
  else {
    // Both sensors see white
    stopRobot();
  }
}
