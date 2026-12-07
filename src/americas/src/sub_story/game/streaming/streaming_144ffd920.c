#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd920.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

int32_t sub_144ffd920(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v7;
    uint8_t v4, v6;
    uint32_t v8;

    v1 = *(uint64_u *)&g_149e1dac0;
    v2 = *(uint64_u *)&g_149e1dac8;
    v3 = v2 + v1;
    if (v1 <= a1) {
        v4 = v3 > a1;
    } else {
        v4 = 0;
    }
    if (v4 == 0) {
        v1 = *(uint64_u *)&g_149e1dad0;
        v5 = v2 + v1;
        if (v1 > a1) {
            v6 = 0;
        } else {
            v6 = v5 > a1;
        }
        if (v6 == 0) {
            return 0;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    v7 = sub_144da2350((a1 - v1) >> 16);
    v8 = (((uint32_t)sub_144da2350((~v1 + (a2 + a1)) >> 16) - (uint32_t)v7) << 21) + (uint64_t)((uint32_t)v7 & 0x1fffff) + 0x200000;
    return v8;
}
