#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143bb4e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aefcb0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb4e0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"

void sub_143bb4e00(struct s_143bb4e00_0 *a1, struct s_143bb4e00_1 *a2)
{
    uint64_t v1, v5, v13, v15, v20;
    uint8_t v2, v3, v4, v6, v7, v9, v10, v11, v21;
    struct s_143bb4e00_32 *v8;
    void *v12, *v14, *v16;
    uint32_t v17, v19;
    struct s_143bb4e00_33 *v18;
    struct s_143bb4e00_34 *v22;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    a1->f0x4_32 = a2->f0x5d2c_32;
    a1->f0x0_32 = a2->f0x5dc4_32;
    a1->f0x8_32 = a2->f0x5f84_32;
    a1->f0xc_64 = a2->f0x5f2c_64;
    v1 = sub_14095c500(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = (a1->f0x14_8 & 0xfb) | ((uint8_t)v1 << 2);
    a1->f0x14_8 = v2;
    v3 = (v2 & 0xfd) | ((a2->f0x10_8 >> 5) & 2);
    a1->f0x14_8 = v3;
    v4 = (v3 & 0x7f) | (((a2->f0x10_32 & 0x1840) != 0) << 7);
    a1->f0x14_8 = v4;
    v5 = sub_1400ea540(a2, 0);
    a1->f0x15_8 = (a1->f0x15_8 & 0xfe) | (uint8_t)v5;
    v6 = (v4 & 0xdf) | ((a2->f0x10_8 << 5) & 0x20);
    a1->f0x14_8 = v6;
    v7 = (v6 & 0xbf) | ((uint8_t)(a2->f0x10_32 >> 4) & 0x40);
    a1->f0x14_8 = v7;
    v8 = (struct s_143bb4e00_32 *)sub_14550f150(a2, 0);
    v9 = (v7 & 0xf7) | ((uint8_t)sub_143020ba0(v8) << 3);
    a1->f0x14_8 = v9;
    v10 = v8->f0x1_8;
    v11 = (v9 & 0xef) | ((v10 != (uint8_t)sub_140887bf0(v8)) << 4);
    a1->f0x14_8 = v11;
    a1->f0x14_8 = (v11 & 0xfe) | (a2->f0x5590_f32 >= *(float_u *)&g_1498f7fe8);
    v12 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    sub_140019da0(a2->f0xcc00_32, &local_2c);
    v13 = sub_143bb5050(local_2c, v12);
    a1->f0x15_8 = (a1->f0x15_8 & 0xfd) | ((uint8_t)v13 << 1);
    v14 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    sub_140019da0(a2->f0xcc00_32, &local_30);
    v15 = sub_140bf2a70(local_30, *(uint32_u *)(v14 + 156), v14);
    a1->f0x15_8 = (a1->f0x15_8 & 0xfb) | ((uint8_t)v15 << 2);
    v16 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v16 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = *(ptr_u *)&g_14abb6918;
        v19 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    sub_140019da0(a2->f0xcc00_32, &local_34);
    v20 = sub_140c28fd0(local_34, v16, v17);
    v21 = (a1->f0x15_8 & 0xf7) | ((uint8_t)v20 << 3);
    a1->f0x15_8 = v21;
    a1->f0x15_8 = (v21 & 0xef) | ((uint8_t)sub_141fdb4e0(a2->f0x58a4_32, a2->f0x58a8_32) << 4);
    v22 = (struct s_143bb4e00_34 *)sub_1452fb8a0(a2->f0x56f0_32, 0);
    if (v22 == NULL) {
        sub_141af0350(a1); return;
    }
    a1->f0x0_32 = v22->f0xb1dc_32;
    a1->f0x8_32 = v22->f0xb268_32;
    return;
}

int32_t sub_143bb5050(uint32_t a1, struct s_143bb5050_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v5;
    struct s_142af3830_1 *v3;
    uint32_t v4;
    struct s_142af3830_1 *v6;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = sub_142af3830(a1, a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_142af3830_1 *)sub_144e58980(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_142af3830(a1, v3) != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v4 = (uint32_t)sub_14522cfc0(a2, local_58, 6);
    if (v4 == 0) {
        v2 = 0;
    } else {
        v5 = 1;
        for (;;) {
            v6 = *(ptr_u *)(local_78 + (v5 << 3) + 24);
            if (v6 != NULL) {
                if ((uint8_t)sub_142af3830(a1, v6) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v4);
            if (v5 != v4) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
