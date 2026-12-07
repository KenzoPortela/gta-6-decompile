#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142098700.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14654c350__vf22(uint64_t a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_98[40];
    uint8_t local_70[51];
    uint8_t local_3d[53];

    v1 = *(v256_u *)&g_14654f976;
    *(v256_u *)&local_70[18] = *(v256_u *)&g_14654f980;
    *(v256_u *)&local_70[8] = v1;
    *(uint8_t *)&local_70[50] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_98 + v2;
        *(uint8_t *)(v3 + 91) = (uint8_t)(v2 - 35) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 42);
    *(ptr_u *)local_70 = local_3d;
    sub_144dac8f0(a2, local_70, 128);
    if (*(uint8_t *)&local_70[50] == 1) {
        v4 = 0xffffffffffffffd6;
        do {
            *(uint8_t *)(local_98 + v4 + 133) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}
