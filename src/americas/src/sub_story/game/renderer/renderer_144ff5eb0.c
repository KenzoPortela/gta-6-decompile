#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d770.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_144ff5eb0(float a1, struct s_144ff5eb0_1 *a2, struct s_144ff5eb0_2 *a3, uint8_t a4)
{
    float v1;
    struct s_144ff5eb0_33 *v2;
    uint32_t v3, v4, v7, v8, v10;
    struct s_144ff5eb0_37 *v5;
    uint64_t v6, v9, v11;
    uint8_t v12;
    uint128_t v13, v14;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = a1;
    } else {
        v2 = (struct s_144ff5eb0_33 *)a2->f0xe8_64;
        if (v2 == NULL) {
            v1 = a1;
        } else if (((uint8_t)a3->f0x7c_32 & 1) != 0 || a4 != 0 || a3->f0x360_8 != 0 || (a3->f0x82_8 & 0x40) != 0) {
            v1 = f32_min_x86(a1, a3->f0x370_f32);
            if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
                v3 = v2->f0xa0_32;
                v4 = v3 >> 16;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v4) != 0) {
                    if (((uint8_t)(v3 >> 16) & 2) == 0) {
                        if (v4 == 0xfffc || (v4 & 1) != 0) goto L_b7;
                        sub_144d9d8a0((uint16_t)v4, &local_7c);
                        if (local_7c != 0) goto L_b7;
                    }
                    v5 = (struct s_144ff5eb0_37 *)sub_144f57850(v3);
                    if (__builtin_expect(!!(v5 == NULL), 0)) {
                        v6 = 0;
                    } else {
                        v6 = v5->f0x90_8;
                    }
                    v1 = f32_min_x86(a1, *(float_u *)(g_146521450 + (v6 << 2)));
                }
            }
        } else {
            v1 = a1;
        }
    }
L_b7:
    v7 = a3->f0x358_32;
    v8 = a3->f0x35c_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v10 = *(uint32_u *)v9;
    if (((uint8_t)v10 & 6) != 0) {
        v11 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint32_u *)v9;
        } else {
            v12 = v10;
        }
        if ((v12 & 0x20) == 0) {
            v11 = 88;
        } else {
            v11 = 92;
        }
    }
    v13 = *(uint128_t *)a3;
    local_78 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v11) * 1840);
    local_68 = v13;
    v14 = sub_144ff60d0(&local_68, &local_78, v8, v7);
    return sub_144d9d770(insert128(v14, as_u32(as_f32((uint32_t)v14) * v1), 0, 32), 0);
}

float sub_144ff60d0(void *a1, void *a2, float a3, float a4)
{
    uint128_t v1, v2, v5, v6, v7, v10;
    bool v3, v4;
    float v8, v9, v11, v12;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = f32_unordered(a3, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a3, 0.0f) && !v3), 0)) {
        v4 = f32_unordered(a4, 0.0f);
        if (!f32_lessgreater(a4, 0.0f) && !v4) {
            return 1.0f;
        }
    }
    v5 = v_fsub32x4(v2, v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    v11 = (as_f32((uint32_t)v10) - a3) / (a4 - a3);
    v12 = as_f32((uint32_t)(~insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32)));
    return v12 * v12 * v12;
}
