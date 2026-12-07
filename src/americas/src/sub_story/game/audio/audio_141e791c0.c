#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e791c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980210.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_145c58170.h"

float sub_141e791c0(struct s_141e791c0_0 *a1)
{
    uint128_t v1, v3, v12, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v41, v42;
    uint32_t v2, v13;
    bool v4, v20;
    struct s_141e791c0_33 *v5;
    uint64_t v6, v9, v11;
    struct s_141e791c0_34 *v7;
    float v8, v10, v36, v37, v38, v39, v40, v43, v44;
    struct s_141e791c0_32 *v14;
    struct s_145025b00_1 *v21;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x80_32;
    v2 = a1->f0x5c_32;
    if (v2 - 6 >= 4) {
        return as_f32((uint32_t)v1);
    }
    sub_144e523e0(&local_90, a1->f0x114_32);
    if (a1->f0xd8_32 == 0) {
        v3 = 0x7f7fffff;
    } else {
        v3 = v1;
    }
    if (a1->f0xd0_64 != 0) {
        v3 = v1;
    }
    v4 = v2 == 6;
    if (v4 || v2 == 10) {
        v5 = *(ptr_u *)&g_14a9b33c0;
        v6 = v5->f0x10_64 & a1->f0x68_64;
        if (v6 >= v5->f0x18_32) {
            v6 = 0;
        }
        v7 = (struct s_141e791c0_34 *)sub_1404e1500(*(uint32_u *)(v5->f0x20_64 + v5->f0x1c_32 * v6 + 64));
        if (v7 != NULL) {
            v8 = v7->f0x2c_f32;
            v9 = local_90;
            v10 = (v7->f0x30_f32 - v8) * 1.1920929e-7f;
            v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            local_90 = v11;
            v3 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), v10, v8));
        }
    }
    if (v4) {
        if ((uint8_t)sub_144d9d7a0(a1->f0x138_16, a1->f0x13a_16) == 0) {
            v12 = sub_1452155b0();
            v3 = insert128(v3, as_u32(f32_fma(-(as_f32((uint32_t)v12) * as_f32((uint32_t)v3)), *(float_u *)&g_1499a3bb8, as_f32((uint32_t)v3))), 0, 32);
        }
    }
    v13 = a1->f0x108_32;
    if (v13 == 0) {
        return as_f32((uint32_t)v3);
    }
    v14 = (struct s_141e791c0_32 *)sub_1410cc6e0(v13);
    if (v14 == NULL) {
        v15 = a1->f0x84_32;
    } else {
        v16 = *(uint128_t *)((void *)a1 + 32);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v15 = *(uint32_u *)((void *)v14 + ((uint64_t)(v2 != 6) << 3) + 8);
        } else {
            v20 = v2 != 6;
            if (v20) {
                v21 = (struct s_145025b00_1 *)a1->f0x40_64;
                if (v21 != NULL) {
                    v22 = rsqrtps(v19);
                    local_88 = 0;
                    local_78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v16);
                    if ((uint8_t)sub_145c58170(v21, a1->f0x58_32, &local_78, &local_88) != 0) {
                        v16 = local_88;
                    }
                    v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                }
            }
            v25 = *(uint128_t *)((void *)a1 + 48);
            v26 = a1->f0x3c_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = v_fadd32x4(v25, v25);
            v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
            v33 = rsqrtps(v19);
            v34 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v27)), v_fmuladd32x4(v_fneg32x4(v27), v32, v_fmul32x4(v29, v28)), 0, 5, 2, 3), 4, 5, 2, 3), v16), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v37 = as_f32(as_u32(v36) & 0x7fffffff);
            v38 = v36 * v36;
            v39 = 1.0f - v37;
            v40 = as_f32(rsqrtss(as_u32(v39)));
            v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
            v42 = sub_144e8f130(insert128(v41, as_u32(f32_fma(f32_fma(f32_fma(v37, f32_fma(v37, f32_fma(v37, 0.0012624911f, -0.00667009f), 0.017088126f), -0.03089188f), v38 * v38, f32_fma(v37, f32_fma(v37, f32_fma(v37, 0.050174303f, -0.08897899f), 0.2145988f), -1.5707963f)), as_f32((uint32_t)v41), 1.5707964f)), 0, 32), 0.017453292f * *(float_u *)&g_14abb3308, 0.017453292f * *(float_u *)&g_14abb330c);
            if (v20) {
                v43 = v14->f0x10_f32;
                v44 = v14->f0x14_f32;
            } else {
                v43 = v14->f0x8_f32;
                v44 = v14->f0xc_f32;
            }
            v15 = insert128(v42, as_u32(f32_fma(v43 - v44, as_f32((uint32_t)v42), v44)), 0, 32);
        }
        a1->f0x84_32 = v15;
    }
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v15) & (uint32_t)v_fcmp_olt32x4(v3, v15)) & 1) == 0) {
        v15 = v3;
    }
    v3 = v15;
    return as_f32((uint32_t)v3);
}
