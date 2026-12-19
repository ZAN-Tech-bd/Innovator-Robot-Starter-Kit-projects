const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;

const int triggerDistanceCm = 15; // 15 cm ba er kom dure haat anle buzzer bajbe

long duration;
int distanceCm;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Ultrasonic trigger pulse pathano
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Echo return time porimap kora
  duration = pulseIn(echoPin, HIGH);

  // Distance (cm) hisab kora
  distanceCm = duration * 0.034 / 2;

  // Serial Monitor-e distance dekha
  Serial.print("Distance: ");
  Serial.print(distanceCm);
  Serial.println(" cm");

  // Kache haat anle buzzer sound kora
  if (distanceCm > 0 && distanceCm <= triggerDistanceCm) {
    tone(buzzerPin, 2000); // 2000 Hz sound
  } else {
    noTone(buzzerPin);
  }

  delay(100);
}