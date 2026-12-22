#define TRIG 9
#define ECHO 10
#define PUMP 7
#define RED_LED 5
#define GREEN_LED 6

long duration;
int distance;

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  pinMode(PUMP, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);

  Serial.begin(9600);

  digitalWrite(PUMP, LOW);
}

void loop() {

  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG, LOW);

  duration = pulseIn(ECHO, HIGH);
  distance = duration * 0.034 / 2;

  Serial.print("Water Level Distance: ");
  Serial.println(distance);

  if (distance > 15) {

    // Low water level
    digitalWrite(PUMP, HIGH);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);

  }
  else if (distance <= 5) {

    // Tank full
    digitalWrite(PUMP, LOW);
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);

  }

  delay(1000);
}
