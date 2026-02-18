BLE Eddystone-UID Broadcaster
A lightweight implementation of the Google Eddystone-UID protocol using NimBLE for ESP32.

Overview
This project demonstrates how to manually construct and broadcast BLE advertisement packets according to the Eddystone specification. Instead of using high-level abstractions, this implementation crafts the Service Data payload bit-by-bit to minimize memory footprint and understand packet structure.

Packet Structure (Implemented)
The code manually builds the following 16-byte UID frame:
0	0x00	Frame Type (UID)
1	0x09	TX Power (Calibrated at 0m)
2-11	EDDYTESTLL	Namespace ID (10 bytes)
12-17	Silviu	Instance ID (6 bytes)
Key Features
NimBLE Integration: Optimized for low power and reduced Flash/RAM usage compared to the standard BLE stack.

Manual Payload Construction: Demonstrates low-level protocol manipulation using std::string concatenation for service data.

No-Connectable Advertising: Configured as a pure broadcaster (Beacon) for maximum efficiency.
