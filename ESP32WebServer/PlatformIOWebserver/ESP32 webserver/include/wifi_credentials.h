#pragma once

// WiFi credentials are intentionally NOT stored in git.
//
// Preferred (PlatformIO): set env vars before build/upload:
//   export WIFI_SSID="..."
//   export WIFI_PASSWORD="..."
//
// `platformio.ini` maps those env vars into build flags.
//
// Alternative: create `include/wifi_secrets.h` locally (uncommitted).

#if defined(__has_include)
#  if __has_include("wifi_secrets.h")
#    include "wifi_secrets.h"
#  endif
#endif

#ifndef WIFI_SSID
#  error "WIFI_SSID not set. Set env WIFI_SSID or create wifi_secrets.h"
#endif

#ifndef WIFI_PASSWORD
#  error "WIFI_PASSWORD not set. Set env WIFI_PASSWORD or create wifi_secrets.h"
#endif

static constexpr const char* kWifiSsid = WIFI_SSID;
static constexpr const char* kWifiPassword = WIFI_PASSWORD;

