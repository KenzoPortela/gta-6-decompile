#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434018e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"

struct s_1434018e0_0 *sub_1434018e0(struct s_1434018e0_0 *a1, struct s_143401950_1 *a2)
{
    a1->f0x0_32 = 5;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    a1->f0x40_64 = 0x1ffff;
    a1->f0x48_8 = 3;
    a1->f0x4c_64 = 0;
    a1->f0x54_64 = 0x3f80000000020000;
    a1->f0x6c_8 = (a1->f0x6c_8 & 0xfc) | 2;
    sub_143401950(a1, a2);
    a1->f0x4c_8 = a1->f0x4c_8 | 0x20;
    return a1;
}

struct s_143401950_0 *sub_143401950(struct s_143401950_0 *a1, struct s_143401950_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v6, v7;
    struct s_143401950_32 *v3;
    uint8_t v4;
    struct s_143401950_33 *v5;
    int32_t v8;
    uint8_t local_28[16];

    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a2;
    v1 = *(uint128_t *)((void *)a2 + 16);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        *(uint64_u *)local_28 = v1;
        *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = 0x1ffff;
        } else {
            v3 = (struct s_143401950_32 *)sub_140350170(local_28);
            if (v3 == NULL) {
                v2 = 0x1ffff;
            } else {
                v4 = v3->f0x30_8;
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v2 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    a1->f0x40_32 = v2;
    v7 = a2->f0x20_32;
    a1->f0x44_32 = v7 != -1 ? v7 : 0;
    a1->f0x4c_64 = a2->f0x24_64;
    v8 = a2->f0x2c_32;
    a1->f0x54_16 = v8 > -1 ? v8 : -1;
    a1->f0x56_16 = a2->f0x30_16;
    a1->f0x5c_64 = v_shuffle32x4(pshufb(*(uint128_u *)((void *)a2 + 52), 0xc080400), pshufb(*(uint128_u *)((void *)a2 + 68), 0xc080400), 0, 4, 1, 5);
    a1->f0x64_8 = a2->f0x54_8;
    a1->f0x65_8 = a2->f0x58_8;
    a1->f0x66_8 = a2->f0x5c_8;
    a1->f0x67_8 = a2->f0x60_8;
    a1->f0x68_8 = a2->f0x64_8;
    a1->f0x69_8 = a2->f0x68_8;
    a1->f0x6a_8 = a2->f0x6c_8;
    a1->f0x6b_8 = a2->f0x70_8;
    return a1;
}
