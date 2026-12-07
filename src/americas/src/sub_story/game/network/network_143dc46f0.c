#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc46f0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14654bb60__vf22(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_88[40];
    uint8_t local_60[48];
    uint8_t local_30[40];

    *(v256_u *)&local_60[8] = *(v256_u *)&g_14654f8e0;
    *(uint64_u *)&local_60[39] = 0x51a098bbbcbe91b9;
    *(uint8_t *)&local_60[47] = 1;
    v1 = 0;
    v2 = 213;
    do {
        v3 = (uint64_t)local_88 + v1;
        *(uint8_t *)(v3 + 88) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 39);
    *(ptr_u *)local_60 = local_30;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[47] == 1) {
        v4 = 0xffffffffffffffd9;
        do {
            *(uint8_t *)(local_88 + v4 + 127) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}
