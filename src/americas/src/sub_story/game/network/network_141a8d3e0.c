#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8d3e0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"

void sub_141a8d3e0(struct s_141a8d3e0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_141a8d3e0_32 *v4;

    v1 = a1->f0x10_8;
    a1->f0x10_8 = v1 - 1;
    if (v1 == 1) {
        a1->f0x4_32 = 0;
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    } else {
        v3 = a1->f0x4_32;
        if (v3 == 0) {
            return;
        }
        v4 = (struct s_141a8d3e0_32 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        do {
            if (v4->f0x0_64 == *(uint64_u *)a2) {
                sub_141a8d460(v4);
            }
            v4 = (void *)v4 + 160;
            v5 = v5 - 160;
        } while (v5 != 0);
    }
    return;
}

void sub_141a8d460(struct s_141a8d460_0 *a1)
{
    v256_t v1, v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_b0[154];

    sub_144f00e80(local_b0);
    v1 = *(v256_u *)&local_b0[24];
    *(v256_u *)a1 = *(v256_u *)local_b0;
    *(v256_u *)((void *)a1 + 24) = v1;
    a1->f0x38_64 = *(uint64_u *)&local_b0[56];
    a1->f0x40_32 = *(uint32_u *)&local_b0[64];
    v2 = *(v256_u *)&local_b0[68];
    *(v256_u *)((void *)a1 + 88) = *(v256_u *)&local_b0[88];
    *(v256_u *)((void *)a1 + 68) = v2;
    a1->f0x78_8 = *(uint8_t *)&local_b0[120];
    v3 = *(uint32_u *)&local_b0[124];
    a1->f0x79_32 = *(uint32_u *)&local_b0[121];
    a1->f0x7c_32 = v3;
    a1->f0x80_8 = *(uint8_t *)&local_b0[128];
    v4 = *(uint32_u *)&local_b0[129];
    a1->f0x84_32 = *(uint32_u *)&local_b0[132];
    a1->f0x81_32 = v4;
    a1->f0x88_8 = *(uint8_t *)&local_b0[136];
    v5 = *(uint32_u *)&local_b0[137];
    a1->f0x8c_32 = *(uint32_u *)&local_b0[140];
    a1->f0x89_32 = v5;
    a1->f0x92_8 = *(uint8_t *)&local_b0[146];
    a1->f0x90_16 = *(uint16_u *)&local_b0[144];
    v6 = *(uint32_u *)&local_b0[147];
    a1->f0x96_32 = *(uint32_u *)&local_b0[150];
    a1->f0x93_32 = v6;
    return;
}
