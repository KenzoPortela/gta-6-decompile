#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aaa9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/script/script_1408b2630.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/script/script_141fc08a0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_142aaa9e0(struct s_142aaa9e0_0 *a1, struct s_142aaa9e0_1 *a2)
{
    uint32_t v1, v2, v3, v9, v11, v14, v15;
    struct s_142aaa9e0_32 *v4;
    void *v5;
    uint64_t v6;
    int32_t v7;
    uint128_t v8;
    struct s_142aaa9e0_33 *v10;
    uint8_t v12;
    struct s_142aaa9e0_34 *v13;
    uint8_t local_20[16];

    v1 = a2->f0x14_32;
    if (v1 != 0) {
        sub_142a9e610(a1, v1);
    }
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        v3 = v2;
        a1->f0x130_32 = v3;
    } else {
        v4 = (struct s_142aaa9e0_32 *)a2->f0x0_64;
        if (v4 != NULL) {
            if ((v4->f0x14_8 & 4) != 0) {
                v5 = (void *)v4->f0x28_64;
            } else {
                v5 = (void *)v4 + 40;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, v5,   &v6);
            a1->f0x130_32 = v6;
        }
    }
    a1->f0x118_32 = a2->f0xc_32;
    a1->f0x8c_32 = a2->f0x18_32;
    a1->f0x94_32 = a2->f0x1c_32;
    a1->f0xb0_32 = a2->f0x20_32;
    a1->f0x104_8 = a2->f0x34_8;
    a1->f0x1a_8 = a2->f0x38_8;
    a1->f0x107_8 = a2->f0x3c_8;
    a1->f0x1a2_8 = a2->f0x3d_8;
    a1->f0x1be_8 = a2->f0x3e_8;
    v7 = a2->f0x10_32;
    if (v7 >= 1) {
        a1->f0x154_32 = v7;
        a1->f0x1a2_8 = 0;
        a1->f0x1a8_8 = 0;
    }
    v8 = *(uint128_u *)((void *)a2 + 36);
    if (v8 != 0) {
        *(uint64_u *)local_20 = v8;
        *(uint64_u *)&local_20[8] = (uint64_t)(v8 >> 64);
        if ((uint64_t)v8 == 0) {
            v9 = 0x1ffff;
            a1->f0x38_32 = v9;
        } else {
            v10 = (struct s_142aaa9e0_33 *)sub_140350170(local_20);
            if (v10 == NULL) {
                v11 = 0x1ffff;
            } else {
                v12 = v10->f0x30_8;
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
                v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
            }
            a1->f0x38_32 = v11;
        }
    }
    a1->f0x84_32 = a2->f0x40_32;
    a1->f0x19b_8 = 1;
    if (a2->f0x18_32 == 3) {
        sub_141fc08a0(a1);
    }
    v15 = a2->f0x44_32;
    if (v15 != 0) {
        *(uint32_u *)local_20 = v15;
        sub_1408b2630(a1, local_20);
    }
    if (a2->f0x3f_8 != 1) {
        return;
    }
    sub_141aa9b10(a1, 0xdef18325); return;
}
