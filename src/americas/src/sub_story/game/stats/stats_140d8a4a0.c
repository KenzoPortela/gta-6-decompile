#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8a4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

uint128_t sub_140d8a4a0(struct class_146411980 *a1)
{
    uint32_t v1, v4, v5, v6, v8;
    struct s_140d8a4a0_33 *v2;
    struct s_14089e730_0 *v3;
    float v7, v9, v10, v11, v12, v16, v18;
    uint128_t v13, v14, v15, v17;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140d8a4a0_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        sub_140d8a650(v1);
    } else {
        v3 = (struct s_14089e730_0 *)v2->f0x10a8_64;
        if (((v3 == NULL) | ((uint8_t)sub_140d8a650(v1) ^ 1)) != 0) {
            return a1->f0x490_32;
        }
        if ((uint8_t)sub_14089e730(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
            return a1->f0x490_32;
        }
        if (a1->f0x494_f32 > 1e-6f) {
            v4 = a1->f0x2ac_32;
            v5 = *(uint32_u *)&g_14abbef40;
            if (v4 != 0) {
                v6 = v4;
            } else {
                a1->f0x2ac_32 = v5;
                v6 = v5;
            }
            v7 = a1->f0x490_f32;
            v8 = v5 - v6;
            if (v8 > 299) {
                return (uint128_t)as_u32(v7);
            }
            v9 = f32_min_x86(1.0f, (float)(int32_t)v8 * 0.0033333334f);
            v10 = as_f32(as_u32(v7) & 0x7fffffff);
            if (!(0.5f > v10)) {
                if (!(v10 > 2.6415927f)) {
                    return (uint128_t)as_u32(v7);
                }
                v11 = 3.1415927f - v10;
                v12 = 3.1415927f - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), insert128(0x40490fdb, as_u32(f32_fma(-v9, v11, -0.0f)), 0, 32), insert128(0x3f800000, as_u32(v9 * v11), 0, 32)));
                v13 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
                v14 = 0x40490fdb;
                v15 = (uint32_t)-(int32_t)(0.0f <= v12);
            } else {
                v12 = v9 * v7;
                v13 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
                v14 = 0x40490fdb;
                v15 = (uint32_t)-(int32_t)(0.0f <= v12);
            }
            v16 = as_f32((uint32_t)v_select32x4(v15, v14, v13));
            v17 = fmodf(v16 + v12, 6.2831855f);
            v18 = as_f32((uint32_t)v17) - v16;
            return v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), v14, insert128(v17, as_u32(v18), 0, 32));
        }
        a1->f0x2ac_32 = 0;
    }
    return a1->f0x490_32;
}

int8_t sub_140d8a650(uint32_t a1)
{
    struct s_1450a1410_0 *v1;
    struct s_140d8a650_32 *v2, *v3;

    v1 = (struct s_1450a1410_0 *)sub_144d9f7c0(a1);
    v2 = (struct s_140d8a650_32 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_140d8a650_32 *)sub_1450a1410(v1);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 1;
        }
    }
    if (v2 == NULL) {
        return 0;
    }
    return (v2->f0xe6d_8 & 0x40) >> 6;
}
