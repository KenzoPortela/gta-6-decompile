#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144b85880.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/task/ai_143625c40.h"
#include "americas/src/sub_story/game/animation/animation_144b844f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_144b85880(struct s_144b85880_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_28[16];

    v1 = sub_144d9f7c0(a2);
    if (v1 != 0) {
        if (a1->f0x3c0_64 == 0) {
            v2 = (void *)(v1 + 8144);
            a1->f0x3c0_64 = 0;
            sub_144b85aa0(a1, (void *)a1 + 960);
            a1->f0x3b8_64 = (uint64_t)a1;
            v3 = a1->f0x3b8_64;
            *(uint64_u *)&local_28[8] = a1->f0x3c0_64;
            *(uint64_u *)local_28 = v3;
            v1 = sub_140d6b1e0(v2, local_28);
        }
    }
    return v1;
}

void sub_144b85900(struct s_144b85900_0 *a1, uint64_t a2, uint64_t a3, struct s_144b85900_3 *a4)
{
    struct s_142b8ac90_0 *v1;
    uint64_t local_d8;
    uint8_t local_c8[145];

    if (a4 == NULL) {
        return;
    }
    v1 = (struct s_142b8ac90_0 *)a1->f0x3b0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_143625c40(*(uint32_u *)(a4->f0x10_64 + 156)) != 0) {
        return;
    }
    if (a1->f0x10_32 == 0 || (a4->f0xd0_32 & 0x7ff) != 275) {
        sub_144b84750(a1, 0.5f); return;
    }
    *(uint64_u *)local_c8 = 0x3ca3d70a3dcccccd;
    *(uint8_t *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    *(uint16_u *)&local_c8[16] = 257;
    *(uint64_u *)&local_c8[20] = 0x100000141a00000;
    *(uint8_t *)&local_c8[28] = 0;
    *(uint64_u *)&local_c8[32] = 0x427000003f800000;
    *(uint32_u *)&local_c8[40] = 0x41700000;
    *(uint16_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[48] = 0x3dcccccd3f800000;
    *(uint32_u *)&local_c8[56] = 0x3e4ccccd;
    *(uint8_t *)&local_c8[60] = 0;
    *(uint32_u *)&local_c8[64] = 0x3e4ccccd;
    *(uint8_t *)&local_c8[68] = 1;
    *(uint64_u *)&local_c8[80] = 0x3f800000;
    *(uint64_u *)&local_c8[88] = 0;
    *(uint64_u *)&local_c8[96] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[104] = 0;
    *(uint64_u *)&local_c8[112] = 0;
    *(uint64_u *)&local_c8[120] = 0x3f800000;
    *(uint8_t *)&local_c8[144] = 0;
    *(uint128_t *)&local_c8[128] = 0;
    local_d8 = (uint64_t)&g_1466e1668;
    sub_141b73c90(local_c8);
    VCALL(&local_d8, 1)(&local_d8);
    sub_142b8ac90(v1, (void *)a1 + 976, a4, 2, 0, 0, &local_d8);
    return;
}

void *sub_144b85aa0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_144b85900;
    return a1;
}
