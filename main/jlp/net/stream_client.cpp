// SPDX-License-Identifier: Apache-2.0
// ESP32-S3 has no hardware JPEG decoder: the `stream` widget is not offered.
#include "stream_client.h"

namespace jlp {
bool stream_client_start(const char*, uint16_t, uint32_t, uint32_t, StreamFrameCb) { return false; }
void stream_client_stop() {}
void stream_client_set_paused(bool) {}
bool stream_client_stop_diagnostic() { return true; }
bool stream_client_peer(uint32_t*) { return false; }
StreamStats stream_client_stats() { return {}; }
}  // namespace jlp
