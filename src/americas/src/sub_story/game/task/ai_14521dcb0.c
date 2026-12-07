#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14521dcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_1403719f0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/streaming/streaming_14521e900.h"

void sub_14521dcb0(struct s_14521dcb0_0 *a1, struct s_14521dcb0_1 *a2, uint8_t a3)
{
    struct s_14521dcb0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27,
        v28, v29, v30, v31, v32, v33, v36;
    struct s_140372140_0 *v3;
    float v12, v13, v14, v23, v24, v25, v34, v35;
    uint8_t local_1e8[80];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[12];
    uint8_t local_158[104];
    uint8_t local_e8[32];

    local_178 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_178, local_168);
    a1->f0x0_64 = *(uint64_u *)local_168;
    a1->f0x8_32 = *(uint32_u *)&local_168[8];
    v1 = (struct s_14521dcb0_32 *)a2->f0x20_64;
    if (v1 == NULL || v1->f0x60_64 != 0x813b4b530e463889) {
        v2 = 0x3e800000;
    } else {
        v2 = 0x3e19999a;
    }
    if (a3 != 0) {
        sub_1405d4270(a2->f0x9c_32);
    }
    *(uint128_t *)&local_158[80] = 0;
    if (a2->f0x30_8 == 4) {
        if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) {
            v3 = (struct s_140372140_0 *)sub_144fbbe70(a2->f0x9c_32);
            if (v3 != NULL) {
                sub_140372140(v3, local_e8);
                sub_144fbdf60(v3, local_1e8);
                v4 = *(uint128_t *)local_e8;
                local_198 = *(uint128_t *)&local_e8[16];
                local_188 = v4;
                sub_1403719f0(local_158, &local_188, &local_198, local_1e8, (void *)a1 + 8, (uint32_t)v2, 1);
                goto L_b5;
            }
        }
    }
    *(uint64_u *)&local_1e8[24] = 0;
    *(uint32_u *)&local_1e8[32] = 0;
    *(uint64_u *)&local_1e8[40] = 0;
    *(uint32_u *)&local_1e8[48] = 0;
    *(uint64_u *)&local_1e8[56] = 0;
    *(uint32_u *)&local_1e8[64] = 0x40000000;
    *(ptr_u *)local_1e8 = a2;
    *(uint32_u *)&local_1e8[8] = a1->f0x8_32;
    *(uint32_u *)&local_1e8[12] = v2;
    *(uint8_t *)&local_1e8[16] = 1;
    *(uint64_u *)&local_1e8[72] = 0xffffffffffffffff;
    sub_14521e460(local_158, local_1e8, sub_14521e1f0(a2->f0x9c_32));
L_b5:
    sub_14521e210(local_158, local_1e8);
    v5 = *(uint128_t *)local_1e8;
    v6 = *(uint128_t *)&local_1e8[16];
    v7 = *(uint128_t *)&local_1e8[32];
    v8 = *(uint128_t *)&local_1e8[48];
    v9 = v_fsub32x4(v5, v6);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v5, v6), v_fadd32x4(v7, v8)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    a1->f0x10_64 = v11;
    a1->f0x18_32 = (uint32_t)(v11 >> 64);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12) & (uint32_t)-(int32_t)(1.1754944e-38f <= v12));
    if (0.25f > v14) {
        v15 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = (uint128_t)as_u32(f32_fma(-0.5f, v14, 0.125f));
        v19 = rsqrtps(v17);
        v20 = v_fmul32x4(v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v9), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v5 = v_fadd32x4(v20, v5);
        v8 = v_fadd32x4(v20, v8);
        v6 = v_fsub32x4(v6, v20);
        v7 = v_fsub32x4(v7, v20);
        *(uint128_t *)local_1e8 = v5;
        *(uint128_t *)&local_1e8[48] = v8;
        *(uint128_t *)&local_1e8[16] = v6;
        *(uint128_t *)&local_1e8[32] = v7;
    }
    v21 = v_fsub32x4(v8, v5);
    v22 = v_fmul32x4(v21, v21);
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = as_f32(rsqrtss(as_u32(v23)));
    v25 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23));
    if (0.25f > v25) {
        v26 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = (uint128_t)as_u32(f32_fma(v25, -0.5f, 0.125f));
        v30 = rsqrtps(v28);
        v31 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v21) & v_fcmp_olt32x4(0, v28), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
        v7 = v_fadd32x4(v31, v7);
        v6 = v_fsub32x4(v6, v31);
        *(uint128_t *)&local_1e8[48] = v_fadd32x4(v31, v8);
        *(uint128_t *)&local_1e8[32] = v7;
        *(uint128_t *)local_1e8 = v_fsub32x4(v5, v31);
        *(uint128_t *)&local_1e8[16] = v6;
    }
    if (a2->f0x30_8 == 2 && (uint8_t)(a2->f0xfa_8 - 7) < 2) {
        v32 = v_fsub32x4(v7, v6);
        v33 = v_fmul32x4(v32, v32);
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34)) > 0.5f) {
            v36 = v_fmul32x4(v32, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
            *(uint128_t *)&local_1e8[32] = v_fsub32x4(v7, v36);
            *(uint128_t *)&local_1e8[16] = v_fadd32x4(v36, v6);
        }
    }
    a1->f0xc_32 = *(uint32_u *)&local_158[96];
    a1->f0x1c_32 = *(uint32_u *)&local_158[100];
    sub_14521e1e0(a1, local_1e8, 4);
    if (a2->f0x30_8 == 2) {
        if ((uint8_t)sub_14521e900(a1, insert128(v2, as_u32(as_f32((uint32_t)v2) + 0.25f), 0, 32)) != 0) {
            return;
        }
    }
    sub_14521e900(a1, v2);
    return;
}
