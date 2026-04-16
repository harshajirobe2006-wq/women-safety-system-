#define BUTTON 4
#define led 5

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(led, OUTPUT);

  Serial.begin(115200);
  Serial2.begin(9600, SERIAL_8N1, 16, 17); // RX, TX

  delay(3000);
  sendCommand("AT");
}

void loop() {
  if (digitalRead(BUTTON) == LOW) {
    digitalWrite(led, HIGH);
    sendSMS();
    makeCall();
    delay(10000);
    digitalWrite(led, LOW);
  }
}

void sendSMS() {
  sendCommand("AT+CMGF=1");
  sendCommand("AT+CMGS=\"+919972206733\"");
  Serial2.print("EMERGENCY! I need help immediately.");
  Serial2.write(26);
}

void makeCall() {
  sendCommand("ATD+919972206733;");
}

void sendCommand(String cmd) {
  Serial2.println(cmd);
  delay(1000);
}


arduino
