#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380acd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14380acd0(struct s_14380acd0_0 *a1, struct s_14380acd0_1 *a2, struct s_14380acd0_2 *a3, struct s_14380acd0_3 *a4)
{
    int32_t v1;
    uint64_t v2, v12, v13;
    struct s_14380acd0_33 *v3;
    struct s_14380acd0_35 *v4;
    struct s_14380acd0_36 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v34;
    float v29, v30, v31, v32, v33;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[8];

    if (a2 != NULL) {
        v1 = a2->f0x94_32;
        if (v1 >= 1) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(a2->f0x98_64 + (v2 << 3));
                if ((v3->f0x1198_8 & 0x10) != 0) {
                    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(&g_14a01fe50);
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v4 = (struct s_14380acd0_35 *)v3->f0x1188_64;
                    if (v4 == NULL) {
                        v4 = *(ptr_u *)&g_14a01fe40;
                    }
                    if (v4->f0x8_f32 > 0.0f) {
                        a3->f0x223_8 = a3->f0x223_8 & 0x7f;
                        goto continue_b18;
                    }
                }
                if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, v3->f0x110_64, 0) == 0) {
                    if ((uint8_t)sub_144fbcfc0(v3->f0x220_32, v3->f0x290_64, 0) == 0) goto continue_b18;
                    v5 = (struct s_14380acd0_36 *)v3->f0x290_64;
                    if (v5 == NULL) goto continue_b18;
                    if (v5->f0x30_8 != 2 || (int32_t)a3->f0x220_32 < 0) goto continue_b18;
                    if ((uint8_t)(v5->f0xfa_8 - 12) > 2) goto continue_b18;
                    if ((v5->f0xe8_32 & 0x380000) != 0x180000) goto continue_b18;
                    sub_144e40a00(a3, &local_c8);
                    v6 = local_c8;
                    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    sub_144e40a00(sub_1450bb780(v5->f0x9c_32), &local_d8);
                    v9 = local_d8;
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        a3->f0x223_8 = a3->f0x223_8 | 0x80;
                        v12 = *(uint64_u *)&g_146df5b88;
                        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                        *(uint64_u *)&g_146df5b88 = v13;
                        a4->f0x9c_f32 = f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v13 & 0x7fff), -0.2f);
                    }
                } else {
                    a3->f0x223_8 = a3->f0x223_8 & 0x7f;
                }
            continue_b18:
                v2 = v2 + 1;
            } while ((uint64_t)v1 != v2);
        }
    }
    if ((int32_t)a3->f0x220_32 <= -1) {
        v14 = *(uint128_t *)((void *)a1 + 80);
        v15 = *(uint128_t *)((void *)a1 + 64);
        v16 = v_fmul32x4(v14, v14);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
        v21 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 96), 0);
        v22 = v_select32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
        v23 = a1->f0x58_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = rcpps(v22);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v24);
        v27 = rcpps(v26);
        v28 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v29 = as_f32((uint32_t)v_select32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v26));
        v30 = v29 * v29;
        v31 = v30 * v30;
        v32 = f32_fma(v31 * v31 * v29, f32_fma(v30, f32_fma(v30, f32_fma(v30, f32_fma(v30, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v30 * v29, f32_fma(v30, f32_fma(v30, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v28 & (((uint32_t)v26 & 0x80000000) | 0x3fc90fdb)) + v29));
        v33 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v24)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v32 + as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v32), 0, 32)))) - a4->f0x9c_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_140577660)(a3->f0x8_64, local_a8);
        v34 = (uint128_t)as_u32(*(float_u *)&local_a8[4] * -100.0f * v33);
        local_b8 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v15);
        sub_1402c95e0(a3, &local_b8);
    }
    return;
}
