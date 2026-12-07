#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143096d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_143096d20(struct s_143096d20_0 *a1)
{
    uint64_t v1, v10, v11, v24;
    struct s_143096d20_33 *v2;
    uint32_t v3, v5, v7, v9, v17;
    struct s_143096d20_34 *v4;
    float v6, v8, v12, v15, v16, v18, v19, v20, v21, v22, v23;
    struct s_143096d20_35 *v13;
    uint128_t v14;
    struct s_14017c310_0 *v25;
    uint32_t local_5c;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_143096d20_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_143096d20_34 *)v2->f0x2688_64;
        if (((v4 != NULL) & ((v2->f0x2680_64 != 0) & (v2->f0x2678_64 != 0))) == 1) {
            v5 = v4->f0x30_32;
            if (v5 == 32) {
                v6 = 0.2f;
            } else {
                if (v5 != 64) {
                    v3 = v5;
                    goto L_b5;
                }
                v6 = -0.2f;
            }
            a1->f0x524_f32 = v6;
            v7 = *(uint32_u *)&g_14abbef40;
            v3 = v5;
            goto L_b11;
        }
        v3 = 0;
    }
L_b5:
    v8 = a1->f0x524_f32;
    v9 = *(uint32_u *)&g_14abbef40;
    if (v8 != 0.0f && !((float)(int64_t)(uint64_t)(v9 - a1->f0x51c_32) * 0.001f > 5.0f)) {
        v6 = v8;
    } else {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), 1.2207404e-5f, -0.2f);
        a1->f0x524_f32 = v12;
        v7 = v9;
        v6 = v12;
    L_b11:
        a1->f0x51c_32 = v7;
    }
    v13 = (struct s_143096d20_35 *)sub_144e371c0(*(uint32_u *)v1);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x54_32;
    }
    v15 = f32_max_x86(as_f32((uint32_t)v14), 0.0f);
    v16 = a1->f0x528_f32;
    v17 = f32_to_i64_trunc(f32_round_floor(v15 * 14.999999f));
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = 0.0f;
        v19 = v16;
    } else {
        v20 = 0.0f;
        do {
            v18 = v20 + 0.06666667f;
            v21 = 0.06666667f / (3.0f - v20);
            v16 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), v6 - v16, v16);
            v19 = v16;
            v20 = v18;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v22 = v15 - v18;
    if (v22 > 0.0f) {
        v23 = v22 / (3.0f - v15);
        v19 = f32_fma(as_f32((uint32_t)(~insert128(v14, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32))), v6 - v19, v19);
    }
    a1->f0x528_f32 = v19;
    v24 = sub_144e6ea40(*(uint32_u *)v1);
    if (v24 != 0) {
        v25 = (struct s_14017c310_0 *)sub_144e6e9f0(v24);
        if (v3 == 16) {
            sub_14017c310(v25, 0x22a10524, (void *)a1 + 1320, 0x8000); return;
        }
        local_5c = 0;
        sub_14017c310(v25, 0x22a10524, &local_5c, 0x8000);
    }
    return;
}
