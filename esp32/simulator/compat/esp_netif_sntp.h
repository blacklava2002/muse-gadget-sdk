/* Simulator stand-in for ESP-IDF's SNTP client. The host clock is already
 * right, so init does nothing and time() reads the real time. */
#pragma once
#include <stdbool.h>
#include "esp_err.h"

typedef struct {
    const char *server;
    bool wait_for_sync;
} esp_sntp_config_t;

#define ESP_NETIF_SNTP_DEFAULT_CONFIG(srv) { .server = (srv), .wait_for_sync = true }

static inline esp_err_t esp_netif_sntp_init(const esp_sntp_config_t *cfg)
{
    (void)cfg;
    return ESP_OK;
}
