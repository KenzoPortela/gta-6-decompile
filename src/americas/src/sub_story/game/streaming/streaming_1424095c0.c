#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424095c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"

void sub_1424095c0(uint32_t a1, float a2)
{
    uint64_t v1;
    v256_t v2;
    void *v3;
    uint32_t v4;
    uint128_t v5, v6;
    uint8_t local_68[56];

    v1 = sub_144dd30d0(a1);
    if (v1 == 0) {
        return;
    }
    v2 = *(v256_u *)&g_14759fde8;
    *(v256_u *)&local_68[24] = *(v256_u *)&g_14759fe00;
    *(v256_u *)local_68 = v2;
    if (*(uint8_t *)(v1 + 21) == 0) {
        if (*(uint8_t *)(v1 + 20) == 0) {
            if (*(uint8_t *)(v1 + 22) == 0) {
                return;
            }
            v3 = (void *)&g_14650f540;
        } else {
            v3 = (void *)&g_14650f538;
        }
    } else {
        v3 = (void *)&g_14650f53c;
    }
    v4 = *(uint32_u *)v3;
    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14759fd28, v4,   &v5);
    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_14759fd30, v4,   &v6);
    sub_144f1a900(local_68, 0.0f, v5, 0.0f, (uint32_t)v6, a2);
    return;
}
