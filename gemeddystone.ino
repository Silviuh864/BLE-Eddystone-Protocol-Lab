#include "NimBLEDevice.h"
#include "NimBLEClient.h"
#include "NimBLEServer.h"
#include "NimBLEAdvertisementData.h"
#include "string.h"
#define EDDYSTONE_SERVICE_UUID (uint16_t)0xFEAA
#define EDDYSTONE_FRAME_TYPE 0x00 
#define EDDYSTONE_URL_BODY "google" 
#define EDDYSTONE_URL_PREFIX 0x01 
#define EDDYSTONE_URL_SUFFIX 0x00
#define EDDYSTONE_NAMESPACE "EDDYTESTLL"
#define EDDYSTONE_INSTANCE "Silviu"
#define EDDYSTONE_TX_POWER 9
std::string buildPacket(){
  std::string serviceData = "";
  serviceData += (char)EDDYSTONE_FRAME_TYPE;
  serviceData += (char)EDDYSTONE_TX_POWER;
  serviceData += EDDYSTONE_NAMESPACE;
  serviceData += EDDYSTONE_INSTANCE;
  return serviceData;
}
void setup(){
    Serial.begin(9600);
    Serial.println("Incepere Eddystone-URL Broadcaster...");
    NimBLEDevice::init("Silviu");
    NimBLEDevice::setPower(EDDYSTONE_TX_POWER);
    std::string eddystonePayload = buildPacket();
    NimBLEAdvertisementData advData;
    advData.setServiceData(EDDYSTONE_SERVICE_UUID, eddystonePayload);
    NimBLEAdvertising *pAdvertising = NimBLEDevice::getAdvertising();
    advData.setFlags(0x06);
    pAdvertising->setAdvertisementData(advData);
    pAdvertising->addServiceUUID(EDDYSTONE_SERVICE_UUID);
   pAdvertising->start();
}
void loop(){
   
}