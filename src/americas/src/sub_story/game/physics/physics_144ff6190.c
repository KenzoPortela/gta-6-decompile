#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/camera/camera_14013b580.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_142009be0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ff6190(struct s_144ff6190_0 *a1, void *a2, struct s_144ff6190_2 *a3, void *a4)
{
    uint128_t v1, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v34, v35, v36, v37, v38, v39;
    uint32_t v2;
    uint8_t v3, v4, v5, v8, v32;
    bool v7;
    float v30, v33;
    uint64_t local_b0;

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x7c_32;
    v3 = a1->f0x80_32;
    v4 = a1->f0x361_8;
    v5 = a1->f0x364_8;
    local_b0 = (uint64_t)a3;
    v6 = v_fsub32x4(v1, *(uint128_u *)a2);
    v7 = (uint8_t)sub_14013b580(v2, v3) != 0;
    if (!v7) {
        v5 = v4;
    }
    v8 = a1->f0x360_8;
    v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)v8 << 2)), (uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)v5 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)a1->f0x362_8 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)a1->f0x363_8 << 2)), 0, 1, 2, 4);
    *(uint32_u *)a4 = 0x3f800000;
    if ((v3 & 0x20) != 0) {
        *(uint128_t *)a3 = v9;
    } else {
        v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        if (a1->f0x84_32 != 2) {
            v15 = v14;
        } else {
            v16 = (uint128_t)as_u32(a1->f0x40_f32 * 0.5f);
            v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), *(uint128_u *)((void *)a1 + 32), v_fneg32x4(v1)), *(uint128_u *)a2);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
        }
        v22 = *(uint128_t *)&g_1488cd900;
        v23 = v_fmul32x4(v9, u128(0x437f0000437f0000, 0x437f0000437f0000));
        if (a1->f0x365_8 == 1) {
            if (((v8 != 0) | (((v2 & 0x6000018) != 0) | (uint8_t)sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16))) == 0) {
                v22 = v_shuffle32x4(v22, (uint128_t)*(uint32_u *)&g_146b520b0, 4, 1, 2, 3);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = v_select32x4(v_fcmp_olt32x4(0, v23), v23, v22);
        v25 = (uint32_t)v14;
        v26 = *(uint128_t *)(((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_1498e6440 : (uint64_t)&g_148fdbd80) + 1856);
        if (*(uint8_t *)&g_14aaec155 == 1 && (a1->f0x7f_8 & 2) == 0) {
            v24 = v_fmul32x4(v26, v24);
        } else if ((uint8_t)sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16) == 0) {
            v24 = v_fmul32x4(v26, v24);
        }
        if (v7) {
            v27 = u128(0x4120000041200000, 0x4080000041200000);
        } else {
            v27 = u128(0x4120000041200000, 0x4120000041200000);
        }
        v28 = rcpps(v27);
        v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 0, 4, 1, 5), 0, 4, 1, 5), v24)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a3 = v29;
        if ((uint8_t)sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16) == 0) {
            if ((a1->f0x7c_32 & 0x6000018) == 0 && a1->f0x361_8 == 0) {
                v30 = f32_fma(a1->f0x370_f32, -2.0f, 1.5f);
                v31 = v_select32x4(insert128(0xc0000000, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v30)), 0, 32));
                v29 = v_fmul32x4(v_shuffle32x4(insert128(v_shuffle32x4(0x3f800000, v31, 0, 4, 1, 5), (uint64_t)v31, 64, 64), 0x3f800000, 0, 1, 2, 4), v29);
                *(uint128_t *)a3 = v29;
            }
        }
        if ((a1->f0x82_8 & 0x40) != 0) {
            v32 = a1->f0x360_8;
            if (v32 != 0) {
                v33 = (float)(int32_t)(uint32_t)v32;
            } else {
                v33 = a1->f0x36c_f32;
            }
            v34 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            v35 = rcpps(v34);
            v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v14), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v37 = (uint32_t)v36;
            v29 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(0x3f800000, v36, 0, 4, 1, 5), 0, 4, 1, 5), v29);
            *(uint128_t *)a3 = v29;
        }
        v38 = a1->f0x37c_32;
        v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v29);
        *(uint128_t *)a3 = v_shuffle32x4(v29, v39, 0, 5, 2, 3);
        a3->f0x0_f32 = f32_min_x86(as_f32((uint32_t)v29), a1->f0x370_f32);
        a3->f0x8_f32 = f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)), a1->f0x370_f32);
        *(float_u *)a4 = f32_max_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)));
    }
    return;
}
