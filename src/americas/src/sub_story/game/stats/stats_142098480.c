#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142098480.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14654e7d0__vf22(uint64_t a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_98[40];
    uint8_t local_70[49];
    uint8_t local_3f[55];

    v1 = *(v256_u *)&g_14654e8c0;
    *(uint64_u *)&local_70[40] = 0xa9cfcec0cbcbe0d6;
    *(v256_u *)&local_70[8] = v1;
    *(uint8_t *)&local_70[48] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_98 + v2;
        *(uint8_t *)(v3 + 89) = (uint8_t)(v2 - 126) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 40);
    *(ptr_u *)local_70 = local_3f;
    sub_144dac8f0(a2, local_70, 128);
    if (*(uint8_t *)&local_70[48] == 1) {
        v4 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_98 + v4 + 129) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}
