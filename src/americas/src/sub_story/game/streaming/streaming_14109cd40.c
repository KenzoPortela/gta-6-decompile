#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109cd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e8000.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14109cd40(struct s_14109cd40_0 *a1)
{
    struct s_14109cd40_33 *v1;
    uint32_t v2, v4, v11, v19, v20, v22, v31;
    uint64_t v3, v5, v8, v14, v16;
    uint8_t v6;
    uint128_t v7, v9, v10, v13, v15, v25, v26, v27, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v46, v47;
    struct s_14109cd40_40 *v12;
    float v17, v24, v28, v29, v44, v45, v48, v49, v50;
    struct s_14109cd40_44 *v18;
    struct s_14109cd40_46 *v21;
    void *v23;
    struct s_14109cd40_47 *v30;
    int32_t v51, v52;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (struct s_14109cd40_33 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x3fc_8 & 2) != 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + 48) + ((uint64_t)a1->f0x120_32 << 2));
    sub_1451a2770(v1->f0x134_32, v1->f0x138_64, local_108, v2);
    *(uint64_u *)local_198 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_198[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_198[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_198[24] = 0xff7fffffff7fffff;
    sub_1450e8000(local_108, local_198);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
        v6 = v4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) != 0) {
            v5 = 92;
        } else {
            v5 = 88;
        }
    }
    v7 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v5) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)v3;
    }
    if ((v6 & 6) != 0) {
        v8 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        }
        if ((v6 & 0x20) != 0) {
            v8 = 92;
        } else {
            v8 = 88;
        }
    }
    v9 = *(uint128_t *)local_198;
    v10 = *(uint128_t *)&local_198[16];
    v11 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v8) << 4));
    v12 = *(ptr_u *)&g_14928e5e0;
    v13 = v12->f0x1d30_32;
    *(uint128_t *)local_1b8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)local_1c8 = *(uint128_t *)((void *)v12 + 7456);
    local_1a8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)v3;
    }
    if ((v6 & 6) != 0) {
        v14 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        }
        if ((v6 & 0x20) == 0) {
            v14 = 88;
        } else {
            v14 = 92;
        }
    }
    v15 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v14) * 1840);
    v16 = sub_144dd4320(0);
    local_118 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    local_168 = v10;
    local_158 = v9;
    local_148 = v15;
    sub_144835f10(local_c8, 0, &g_1492d7950, &local_118, v11, v16, &local_148, &local_158, &local_168, &local_1a8, local_1c8, local_1b8);
    if ((v_fcmp_uge32x4(0, *(uint128_u *)local_c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    *(uint32_u *)local_1b8 = 0xffffffff;
    *(uint32_u *)local_1c8 = 0xffffffff;
    sub_144f578f0(*(uint64_u *)(v1->f0x20_64 + 224), v2, local_1b8, local_1c8, &local_1a8);
    v17 = as_f32((uint32_t)sub_145371c70(local_108, &g_14765ee90));
    if (v17 > *(float_u *)&g_14765f5c0) {
        v18 = *(ptr_u *)&g_149e576c8;
        *(float_u *)&g_14765f5c0 = v17;
        *(uint32_u *)&g_146cd979c = (v1->f0x188_64 - v18->f0x0_64) / v18->f0x8_32;
    }
    if (v17 > *(float_u *)&g_14765f5c4) {
        v19 = *(uint32_u *)local_1b8;
        v20 = *(uint32_u *)local_1c8;
        if ((v19 == 0) ^ (v20 == 0) && v2 <= 255 && (int32_t)v1->f0x134_32 > (int32_t)v2 && (*(uint8_t *)(*(uint64_u *)(v1->f0x138_64 + ((uint64_t)v2 << 3)) + 124) & 0xe4) == 4) {
            v21 = *(ptr_u *)&g_149e576c8;
            *(float_u *)&g_14765f5c4 = v17;
            v22 = (v1->f0x188_64 - v21->f0x0_64) / v21->f0x8_32;
            *(uint32_u *)&g_146b55c6c = v19 != 0 ? v19 : v20;
            *(uint32_u *)&g_146b55c68 = v22;
        }
    }
    v23 = *(ptr_u *)&g_14ab56e38;
    if (v23 == NULL) {
        v24 = 3.4028235e38f;
    } else {
        local_178 = *(uint128_t *)(v23 + 112);
        sub_144dc3790(&local_178, &local_128);
        v25 = v_fmuladd32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(local_128));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v24 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28));
    }
    if (*(float_u *)&g_146948678 > v24) {
        if (*(uint32_u *)local_1b8 == 0 || *(uint32_u *)local_1c8 == 0) {
            v30 = *(ptr_u *)&g_149e576c8;
            v31 = (v1->f0x188_64 - v30->f0x0_64) / v30->f0x8_32;
            *(uint32_u *)&g_146948674 = v2;
            *(float_u *)&g_146948678 = v24;
            *(uint32_u *)&g_146948670 = v31;
        }
    }
    sub_145241d20(local_108, &local_138);
    v32 = local_138;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), v32), *(uint128_u *)&g_14765ef70), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0f && a1->f0x118_64 == 0) {
        v37 = v_fadd32x4(v10, v9);
        v38 = v_fmuladd32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_t *)&g_14765ef80));
        sub_14022eca0(&g_14765ee90, local_c8);
        v39 = v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_c8, v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), *(uint128_t *)&local_c8[16], *(uint128_u *)&local_c8[48])));
        v42 = v_fmul32x4(v41, v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v41, v41, 3, 3, 7, 7)));
        v43 = v_fmul32x4(v42, v42);
        v44 = f32_fma(-0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))), 1.0f);
        v45 = v44 * v17;
        if (v45 > *(float_u *)&g_14765f5c8) {
            v46 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            v49 = as_f32(rsqrtss(as_u32(v48)));
            v50 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48)) / v44;
            if (*(float_u *)&g_14765f5cc > v50) {
                v51 = *(uint32_u *)local_1c8;
                v52 = *(uint32_u *)local_1b8;
                *(float_u *)&g_14765f5c8 = v45;
                *(float_u *)&g_14765f5cc = v50;
                sub_1404994b0(v1->f0x114_32, v1->f0x118_64, (uint32_t)(v52 > v51 ? v52 : v51), &g_146cd97a0, &g_146cd97a4);
            }
        }
    }
    return;
}
