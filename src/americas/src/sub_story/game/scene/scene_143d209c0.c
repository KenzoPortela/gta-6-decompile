#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d209c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1408b1670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143d209c0_0 *sub_143d209c0(struct s_143d209c0_0 *a1, struct s_143d209c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;

    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = 16;
    a1->f0x110_8 = a2->f0x110_8;
    a1->f0x111_8 = a2->f0x111_8;
    a1->f0x112_8 = a2->f0x112_8;
    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (uint64_t)v1 << 4;
    if (v1 >= 17) {
        a1->f0x8_32 = v1;
    }
    v3 = (uint64_t)a2 + v2 + 16;
    v4 = 16;
    do {
        v5 = (void *)a1 + v4;
        *(uint64_u *)v5 = 0x3fffff00000000;
        *(uint64_u *)(v5 + 8) = 0;
        v6 = (void *)a2 + v4;
        *(uint32_u *)v5 = *(uint32_u *)v6;
        *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
        *(uint32_u *)(v5 + 8) = *(uint32_u *)(v6 + 8);
        *(uint32_u *)(v5 + 12) = *(uint32_u *)(v6 + 12);
        v4 = v4 + 16;
    } while ((uint64_t)v6 + 16 != v3);
    a1->f0xc_32 = v1;
    return a1;
}
