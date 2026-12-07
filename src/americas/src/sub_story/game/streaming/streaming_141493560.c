#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141493560.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"

int32_t sub_141493560(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    bool v3;

    v1 = *(uint32_u *)&g_1478b22a4;
    if ((a2 & (v1 <= (uint32_t)a1)) != 0) {
        v2 = 0;
    } else {
        v3 = a2 != 0;
        if (__builtin_expect(!!(v3 || *(uint32_u *)&g_1478b22a8 > (uint32_t)a1), 0)) {
            v2 = a1 + (v3 ? 0 : v1) + 1;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
