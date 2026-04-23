  #pragma once

// WiFi credentials are intentionally NOT stored in git.
//
// Provide them using ONE of these options:
// 1) Create a local file next to the sketch:
//      ESP32_web_server/wifi_secrets.h
//    (and keep it uncommitted)
//
// 2) Define build flags:
//      -D WIFI_SSID="..."
//      -D WIFI_PASSWORD="..."

#if defined(__has_include)
#  if __has_include("wifi_secrets.h")
#    include "wifi_secrets.h"
#  endif
#endif

#ifndef WIFI_SSID
#  error "WIFI_SSID not set. Define -D WIFI_SSID=\"...\" or create wifi_secrets.h"
#endif

#ifndef WIFI_PASSWORD
#  error "WIFI_PASSWORD not set. Define -D WIFI_PASSWORD=\"...\" or create wifi_secrets.h"
#endif

static constexpr const char* kWifiSsid = WIFI_SSID;
static constexpr const char* kWifiPassword = WIFI_PASSWORD;

