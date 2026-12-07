#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142098190.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *class_14654c8e0__vf22(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_78[40];
    uint8_t local_50[35];
    uint8_t local_2d[37];

    *(uint64_u *)&local_50[18] = 0x2f15051871253128;
    *(uint64_u *)&local_50[26] = 0x6a1a0d0007161706;
    *(uint64_u *)&local_50[8] = 0x3d34383027362001;
    *(uint64_u *)&local_50[16] = 0x518712531283b77;
    *(uint8_t *)&local_50[34] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v2 + 75) = (uint8_t)(v1 + 81) ^ *(uint8_t *)(v2 + 48);
        v1 = v1 + 1;
    } while (v1 != 26);
    *(ptr_u *)local_50 = local_2d;
    sub_144dac8f0(a2, local_50, 128);
    if (*(uint8_t *)&local_50[34] == 1) {
        v3 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_78 + v3 + 101) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    return a2;
}
