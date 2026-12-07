#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1b50.h"
#include "americas/src/sub_story/game/network/network_141e393c0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14655da90::vf22(void *a2)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_a8[40];
    uint8_t local_80[57];
    uint8_t local_47[63];

    v1 = *(v256_u *)&g_14655db80;
    *(v256_u *)&local_80[24] = *(v256_u *)&g_14655db90;
    *(v256_u *)&local_80[8] = v1;
    *(uint8_t *)&local_80[56] = 1;
    v2 = 0;
    v3 = 213;
    do {
        v4 = (uint64_t)local_a8 + v2;
        *(uint8_t *)(v4 + 97) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 48);
    *(ptr_u *)local_80 = local_47;
    sub_144dac8f0(a2, local_80, 128);
    if (*(uint8_t *)&local_80[56] == 1) {
        v5 = 0xffffffffffffffd0;
        do {
            *(uint8_t *)(local_a8 + v5 + 145) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return a2;
}
