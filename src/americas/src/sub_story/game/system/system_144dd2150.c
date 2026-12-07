#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd2150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144dd2150(struct s_144dd2150_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_144dd2150_32 *v3;
    void *v6;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v10;
    float v17, v18;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xc_32;
    v2 = v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        local_48 = *(uint128_t *)(v6 + v2 * v3->f0x8_32 + 112);
                        sub_144dc3790(&local_48, &local_58);
                        v7 = a1->f0x2c_32;
                        v8 = local_58;
                        goto L_b2;
                    }
                }
            }
        }
    }
    v8 = *(uint128_t *)((void *)a1 + 32);
    v7 = a1->f0x2c_32;
    local_58 = v8;
L_b2:
    v9 = ((float (*)(FD_ANYARGS))sub_144dd2290)(a1->f0x10_32, &local_58, v7,   &v10);
    *(float_u *)a3 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9);
    v11 = v_fsub32x4(v8, *(uint128_u *)&g_1498d79e0);
    v12 = v_fsub32x4(v8, *(uint128_u *)&g_1498d79d0);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (!(v17 > v18)) {
        v18 = v17;
    }
    *(float_u *)a2 = v18;
    return v10;
}

float sub_144dd2290(float a1, struct s_144dd2290_1 *a2, uint128_t a3)
{
    uint8_t v1, v3;
    void *v2;
    uint64_t v4, v6, v11, v14;
    uint32_t v5, v7, v17;
    struct s_144dd2290_38 *v8;
    float v9, v13, v15, v16;
    struct s_144dd2290_37 *v10;
    struct s_144dd2290_39 *v12;
    uint128_t local_68;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v3 = v1;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 284;
        v7 = v5;
    } else {
        if (v3 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(uint32_u *)v4;
            v3 = v8->f0x8_8;
        } else {
            v7 = v5;
        }
        v6 = (uint64_t)((v7 & 0x20) >> 5 << 7) + 156;
    }
    v9 = *(float_u *)(g_14a15e080 + v6);
    if (v3 == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = *(uint32_u *)v4;
        v3 = v10->f0x8_8;
    }
    if (((uint8_t)v7 & 6) != 0) {
        v11 = 256;
    } else {
        if (v3 == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(uint32_u *)v4;
            v3 = v12->f0x8_8;
        }
        v11 = (uint64_t)((v7 & 0x20) >> 5 << 7) + 128;
    }
    v13 = v9 * *(float_u *)(g_14a15e080 + v11);
    if (v3 == 0) {
        sub_1455db994();
        v7 = *(uint32_u *)v4;
    }
    if (((uint8_t)v7 & 6) != 0) {
        v14 = 292;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        }
        if (((uint8_t)v7 & 0x20) != 0) {
            v14 = 292;
        } else {
            v14 = 164;
        }
    }
    v15 = v13 * *(float_u *)(g_14a15e080 + v14);
    v16 = *(float_u *)&g_146c69808;
    if (!(1.0f >= v15)) {
        v17 = a2->f0x0_32;
        local_68 = a2->f0x4_64;
        if ((uint8_t)sub_144e3bf50(v17, &local_68, a3) == 0) {
            v15 = 1.0f;
        }
    }
    return f32_fma(v15, a1, v16 + 20.0f);
}
