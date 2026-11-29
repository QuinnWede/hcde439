void setup() {
  Serial.begin(9600);    // initialize serial communications
  Serial.setTimeout(10); // set the timeout for parseInt
  pinMode(11, OUTPUT);
}

int ledState = 1;

void loop() {
  if (Serial.available() > 0) {   // if there's serial data
    int inByte = Serial.read();   // read it
    Serial.println(inByte);       // send it back as raw binary data
    if (inByte == 300) {
      ledState++;
      if (ledState % 2) {
        analogWrite(11, 0);
      } else {
        analogWrite(11, inByte);       // use it to set the LED brightness
        // analogWrite(5,)
      }
    // } else if (!(ledState % 2)){
    }
  }
}