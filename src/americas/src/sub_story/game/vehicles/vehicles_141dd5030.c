#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e900.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/peds/peds_1420c6500.h"
#include "americas/src/sub_story/game/task/ai_14283ac40.h"
#include "americas/src/sub_story/game/peds/peds_1440e3930.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"

void sub_141dd5030(struct s_141dd5030_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141dd5030_32 *v1, *v7;
    uint8_t v2, v8, v13;
    float v3, v9;
    bool v4;
    uint128_t v5, v10;
    uint32_t v6, v12, v15;
    struct s_141dd5030_34 *v11;
    struct s_141dd5030_35 *v14;
    uint64_t local_80;
    uint8_t local_78[12];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141dd5030_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140c2ff20(v1) != 0) {
        return;
    }
    v2 = a1->f0x24_8;
    if ((v2 & 0x20) != 0) {
        return;
    }
    a1->f0x3c_32 = a3;
    a1->f0x24_8 = v2 & 0xde;
    if ((uint8_t)a4 != 0) {
        if ((uint8_t)sub_1440e3930(a1) != 0) {
            return;
        }
        v1 = (struct s_141dd5030_32 *)a1->f0x90_64;
    }
    local_80 = 0;
    v3 = a1->f0x18_f32;
    v4 = f32_unordered(v3, -1.0f);
    if (f32_lessgreater(v3, -1.0f) || v4) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        ((void (*)(FD_ANYARGS))sub_14167e900)(*(uint32_u *)(v1->f0x20_64 + 612),   &v5);
    }
    v6 = a1->f0xc_32;
    local_48 = *(uint128_t *)((void *)a1 + 112);
    if ((uint8_t)sub_140aaa870(v1, a1->f0x10_32, v5, &local_48, &local_68, a2, v6, &local_80, (void *)a1 + 128) == 0) {
        sub_1440e3930(a1);
    } else {
        v7 = (struct s_141dd5030_32 *)a1->f0x90_64;
        local_58 = *(uint128_t *)((void *)v7 + 112);
        sub_144dc3790(&local_58, local_78);
        if ((uint8_t)sub_141be07c0(v7->f0x9c_32) == 0) {
            v8 = a1->f0x24_8;
            v9 = a1->f0x4_f32 - *(float_u *)&local_78[8];
            if ((v8 & 0x10) == 0) {
                if ((uint8_t)sub_144e2c670(0x2741772) != 0) {
                    if (v9 > as_f32((uint32_t)sub_14283ac40())) {
                        a1->f0x24_8 = v8 | 0x10;
                        sub_14433db50(a1->f0x90_64, a1->f0x80_64);
                    }
                }
            }
            ((void (*)(FD_ANYARGS))sub_1420c6500)(a1->f0x90_64,   &v10);
            if (v9 > as_f32((uint32_t)v10)) {
                sub_1458fff20(*(uint32_u *)(a1->f0x90_64 + 156), 500, 0xffffffff, 64);
                a1->f0x24_8 = a1->f0x24_8 | 0x20;
                return;
            }
        }
        if ((uint8_t)sub_141d5eb60(a1->f0x90_64, *(uint32_u *)&g_149aa319c) != 0) {
            sub_1442e0970(a1->f0x90_64, 35, 2, *(uint32_u *)&g_149aa31a0);
            a1->f0x24_8 = a1->f0x24_8 | 0x20;
            return;
        }
        a1->f0x40_32 = 0;
        a1->f0x24_8 = a1->f0x24_8 | 1;
        *(uint128_t *)((void *)a1 + 80) = local_68;
        v11 = (struct s_141dd5030_34 *)local_80;
        if (v11 == NULL) {
            v12 = 0x1ffff;
        } else {
            v13 = v11->f0x30_8;
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
            v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x8c_32 = v12;
    }
    return;
}
