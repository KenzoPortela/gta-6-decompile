#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142097e50.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14654d6e0__vf22(uint64_t a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_88[40];
    uint8_t local_60[45];
    uint8_t local_33[43];

    v1 = *(v256_u *)&g_14654fa64;
    *(uint32_u *)&local_60[40] = 0x791c1205;
    *(v256_u *)&local_60[8] = v1;
    *(uint8_t *)&local_60[44] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v3 + 85) = (uint8_t)(v2 + 86) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 36);
    *(ptr_u *)local_60 = local_33;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[44] == 1) {
        v4 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_88 + v4 + 121) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}
