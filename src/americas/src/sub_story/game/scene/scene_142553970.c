#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142553970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"

void sub_142553970(struct s_142553970_0 *a1, struct s_142553970_1 *a2, struct s_142553970_2 *a3)
{
    uint8_t v1, v7;
    uint32_t v2, v5, v9, v11;
    struct s_142553970_32 *v3;
    void *v4;
    uint64_t v6, v8;
    float v10;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = 1;
    if (a3 == NULL) {
        v2 = 1000;
        v3 = NULL;
    } else {
        v4 = (void *)a3->f0x348_64;
        if (v4 == NULL) {
            v2 = 1000;
            v3 = NULL;
        } else {
            v3 = (struct s_142553970_32 *)VCALL(v4, 11)(v4);
            if (v3 == NULL) {
                v2 = 1000;
                v3 = NULL;
            } else {
                v2 = (uint8_t)sub_144e238f0(v3->f0x9c_32) != 0 ? (uint32_t)500 : 1000;
                v1 = 0;
            }
        }
    }
    v5 = *(uint32_u *)&g_14a943768;
    if (v5 - a1->f0x4_32 <= v2) {
        if ((a1->f0xc_8 & 1) != 0) {
            return;
        }
    } else {
        local_6c = 0;
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, local_58);
        v6 = sub_145362690(local_58, &local_6c);
        v7 = (as_f32(local_6c) > *(float_u *)&local_58[8]) & (uint8_t)v6;
        a1->f0xc_8 = v7;
        a1->f0x4_32 = v5;
        if (v7 != 0) {
            return;
        }
    }
    if (v5 - a1->f0x8_32 <= v2) {
        return;
    }
    if (v1 == 0) {
        v8 = sub_145347f80(v3, 0);
    } else if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v9 = a2->f0xa0_32;
        v8 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
    } else {
        v8 = 0;
    }
    v10 = *(float_u *)&g_14ab46204;
    if (!(v10 > 0.0f) || !(0.5f >= *(float_u *)&g_14ab49f70)) {
        a1->f0xd_8 = 0;
        v11 = 0;
    } else {
        a1->f0xd_8 = (uint8_t)v8 ^ 1;
        if ((uint8_t)v8 != 0) {
            v11 = 0;
        } else {
            v11 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        }
    }
    a1->f0x0_32 = v11;
    a1->f0x8_32 = v5;
    return;
}
