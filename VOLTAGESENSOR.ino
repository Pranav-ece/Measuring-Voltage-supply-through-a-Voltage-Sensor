int val;

void setup() {
  pinMode(3, OUTPUT);// vcc
  pinMode(2, OUTPUT);// gnd
  pinMode(A0, INPUT); // from voltage sensor

  digitalWrite(3, HIGH); // 1
  digitalWrite(2, LOW); //0

  Serial.begin(9600); // uart
}

void loop() {
  val = analogRead(A0);

  float voltage = val * (5.0 / 1023.0) * 5.0;

  Serial.print("Voltage: ");
  Serial.println(voltage);

  delay(500);
}
