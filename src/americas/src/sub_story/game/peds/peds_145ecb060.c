#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecb060.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int8_t sub_145ecb060(uint8_t a1)
{
    uint64_t v1, v2, v3;
    float v4;
    uint8_t v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = v1 >> 32;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
        *(uint64_u *)&g_146df5b88 = v3;
        v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f;
        if (0.2f > v4) {
            v5 = 4;
        } else if (0.6f > v4) {
            v5 = 3;
        } else {
            v5 = 2 - (0.7f > v4);
        }
    } else {
        v5 = 0;
    }
    return v5;
}
