#pragma once
/**
 * Shelly Hardware definition header file
 *
 * File: Shelly.h
 * Hardware: Other
 * Responsible: andrewagner86
 *
 * Identity of the Shelly devices with OpenKNX firmware (application OAM-Shelly, KNX-IP over WiFi).
 * The pins and functions are defined in include/hardware.h of OAM-Shelly, which includes this file
 * and defines DEVICE_ID and DEVICE_NAME identically.
 *
 * More info about the Hardware visit: https://github.com/OpenKNX/OAM-Shelly
 *
 * ATTENTION:
 *    Do not include this file directly.
 *    It will be included by the HardwareConfig.h file.
 */

#pragma region "Shelly"

#ifdef DEVICE_SHELLY_PLUS_1
    // Shelly Plus 1: flush-mounted, ESP32, 1 relay (potential-free), 1 switch input, no power metering
    #define DEVICE_ID "SHELLY-PLUS-1"
    #define DEVICE_NAME "Shelly Plus 1"
    #define DEVICE_NO 0x2500
#endif

#ifdef DEVICE_SHELLY_PLUS_1PM
    // Shelly Plus 1PM: flush-mounted, ESP32, 1 relay, 1 switch input, power metering (BL0937)
    #define DEVICE_ID "SHELLY-PLUS-1PM"
    #define DEVICE_NAME "Shelly Plus 1PM"
    #define DEVICE_NO 0x2501
#endif

#ifdef DEVICE_SHELLY_PLUS_I4
    // Shelly Plus i4: flush-mounted, ESP32, 4 switch inputs, no relay
    #define DEVICE_ID "SHELLY-PLUS-I4"
    #define DEVICE_NAME "Shelly Plus i4"
    #define DEVICE_NO 0x2504
#endif

#ifdef DEVICE_SHELLY_PLUS_PLUG_S
    // Shelly Plus Plug S: plug, ESP32, 1 relay, power metering (BL0937), button, 2 RGB LEDs
    #define DEVICE_ID "SHELLY-PLUS-PLUG-S"
    #define DEVICE_NAME "Shelly Plus Plug S"
    #define DEVICE_NO 0x2505
#endif

#ifdef DEVICE_SHELLY_2PM_GEN3
    // Shelly 2PM Gen3: flush-mounted, ESP32-C3, 2 relays or 1 cover, 2 switch inputs, power metering per relay (ADE7953)
    #define DEVICE_ID "SHELLY-2PM-GEN3"
    #define DEVICE_NAME "Shelly 2PM Gen3"
    #define DEVICE_NO 0x2510
#endif

#ifdef DEVICE_SHELLY_PLUG_S_GEN3
    // Shelly Plug S MTR Gen3: plug, ESP32-C3, 1 relay, power metering (BL0942), button, RGB LED ring
    #define DEVICE_ID "SHELLY-PLUG-S-GEN3"
    #define DEVICE_NAME "Shelly Plug S MTR Gen3"
    #define DEVICE_NO 0x2511
#endif

#ifdef DEVICE_SHELLY_MULTICOLOR_BULB_GEN3
    // Shelly Multicolor Bulb E27 Gen3: E27 lamp, ESP32-C3, RGB and warm white LEDs (KP18068), no relay, no input, no button
    #define DEVICE_ID "SHELLY-MULTICOLOR-BULB-GEN3"
    #define DEVICE_NAME "Shelly Multicolor Bulb E27 Gen3"
    #define DEVICE_NO 0x2513
#endif

#ifdef DEVICE_SHELLY_PM_MINI_GEN3
    // Shelly PM Mini Gen3: flush-mounted, ESP32-C3, power metering (BL0942) without relay and input
    #define DEVICE_ID "SHELLY-PM-MINI-GEN3"
    #define DEVICE_NAME "Shelly PM Mini Gen3"
    #define DEVICE_NO 0x2514
#endif

#ifdef DEVICE_SHELLY_PLUG_PM_GEN3
    // Shelly Plug PM Gen3: plug, ESP32-C3, power metering (BL0942) without relay, button, RGB LED ring
    #define DEVICE_ID "SHELLY-PLUG-PM-GEN3"
    #define DEVICE_NAME "Shelly Plug PM Gen3"
    #define DEVICE_NO 0x251A
#endif

#ifdef DEVICE_SHELLY_1_GEN4
    // Shelly 1 Gen4: flush-mounted, ESP32-C6, 1 relay (potential-free), 1 switch input, no power metering
    #define DEVICE_ID "SHELLY-1-GEN4"
    #define DEVICE_NAME "Shelly 1 Gen4"
    #define DEVICE_NO 0x2520
#endif

#pragma endregion
