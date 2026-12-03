
#include <BLEMidi.h>

const RELAY1_PIN 10
const RELAY2_PIN 8
const PEDAL_PIN 18
const DEBOUNCE_TIME 50

int lastSteadyState = LOW;
int lastFlickerableState = LOW;
int currentState;
bool togglePlayState = false;
bool toggleEffectsState = false;
unsigned long lastDebounceTime = 0;

void onControlChange(uint8_t channel, uint8_t controller, uint8_t value, uint16_t timestamp)
{
    Serial.printf("Received control change : channel %d, controller %d, value %d (timestamp %dms)\n", channel, controller, value, timestamp);

    if (condition) {
    statements
    }
}


void setup() {
  /Serial.begin(115200);

  pinMode(RELAY1_PIN, OUTPUT);
  pinMode(RELAY2_PIN, OUTPUT);
  pinMode(PEDAL_PIN,INPUT_PULLUP);

  Serial.println("Initializing bluetooth");
  BLEMidiServer.begin("PedalBoard");
  Serial.println("Waiting for connections...");
 
  BLEMidiServer.setControlChangeCallback(onControlChange);

}

void loop() {
  // put your main code here, to run repeatedly:
  if (BLEMidiServer.isConnected())

}
