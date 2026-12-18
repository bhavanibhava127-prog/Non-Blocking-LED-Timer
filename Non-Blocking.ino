const int led1 = 12;
const int led2 = 13;

unsigned long previousTime1 = 0;
unsigned long previousTime2 = 0;

bool state1 = LOW;
bool state2 = LOW;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop() {
  unsigned long currentTime = millis();

  if (currentTime - previousTime1 >= 1000) {
    previousTime1 = currentTime;
    state1 = !state1;
    digitalWrite(led1, state1);
  }

  if (currentTime - previousTime2 >= 500) {
    previousTime2 = currentTime;
    state2 = !state2;
    digitalWrite(led2, state2);
  }
}
