#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145217dc0.h"
#include "americas/src/sub_story/game/task/ai_1406abcf0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/network/network_14512a220.h"

uint64_t sub_145217dc0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_40[32];

    sub_145217e20(local_40);
    v1 = (uint32_t)sub_145217e40(local_40, a1, a2, a3);
    if (v1 != 3 && v1 != 0) {
        v2 = 0;
    } else {
        v2 = sub_14512a2a0(local_40, 0, __noarg, __noarg);
    }
    return v2;
}

void *sub_145217e20(void *a1)
{
    *(uint128_u *)(a1 + 9) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

uint64_t sub_145217e40(struct s_145217e40_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_145217e40_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    uint64_t v5;

    v1 = (struct s_145217e40_32 *)sub_144dd3390(sub_144ddb100(1), a4);
    if (v1 == NULL) {
        return 10;
    }
    if (a3 != 0) {
        v2 = v1->f0x9_32;
        v3 = v1->f0x12_32;
        v4 = a2 + 4;
        v5 = a3;
        do {
            v6 = *(uint32_u *)(v4 - 4);
            if (v6 == v3) {
                a1->f0x8_64 = (uint64_t)v4;
            }
            if (v6 == v2) {
                a1->f0x0_64 = (uint64_t)v4;
            }
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = sub_144f22cb0(v1->f0x12_32);
    }
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = sub_144f22cb0(v1->f0x9_32);
    }
    return sub_145217ef0(a1, v1);
}

uint64_t sub_145217ef0(struct s_145217ef0_0 *a1, struct s_145217ef0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x14_8 = a2->f0xd_8;
    a1->f0x17_8 = a2->f0x1a_8 == 1;
    a1->f0x18_8 = a2->f0x1b_8 == 1;
    if (a1->f0x8_64 != 0) {
        a1->f0x15_8 = 0;
    } else {
        if (a2->f0x12_32 != 0) {
            return 3;
        }
        v1 = a2->f0x16_32;
        if (v1 != 0) {
            a1->f0x15_8 = 1;
            a1->f0x10_32 = v1;
        } else {
            a1->f0x15_8 = 0;
            a1->f0x10_32 = a2->f0xe_32;
        }
    }
    if (a1->f0x0_64 != 0) {
        return 0;
    }
    v2 = sub_144f22cb0(a2->f0x5_32);
    a1->f0x0_64 = v2 != 0 ? v2 : (uint64_t)&g_149ce105c;
    return (uint64_t)(v2 == 0) * 3;
}
