#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e6b2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

float sub_145e6b2c0(struct s_145e6b2c0_0 *a1, struct s_145e6b2c0_1 *a2, void *a3)
{
    uint128_t v1, v3, v7, v9, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v45, v46, v47, v48, v49,
        v50;
    struct s_145e6b2c0_32 *v2;
    struct s_144e40a00_0 *v4;
    uint32_t v5, v8, v44;
    struct s_144e40a00_0 *v6;
    struct s_145e6b2c0_33 *v12;
    float v14, v15, v43, v51, v52, v53, v54, v55;
    uint8_t v39;
    uint8_t local_c8[48];
    uint128_t local_98;

    sub_140eda8b0(local_c8, a1, a2, 0.0, 0);
    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = (struct s_145e6b2c0_32 *)sub_144de7c70(a2->f0x60_32);
    if (v2 == NULL) {
        v3 = 0;
    } else if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        v4 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v2->f0x9c_32, 28);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_144e40a00(v4, &local_98);
            v3 = local_98;
        }
    } else {
        v3 = 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_144e40a00_0 *)sub_1450bb780(v5);
    if (v6 == NULL) {
        v7 = 0;
        v8 = v5;
    } else {
        sub_144e40a00(v6, &local_98);
        v7 = local_98;
        v8 = a1->f0x9c_32;
    }
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (struct s_145e6b2c0_33 *)sub_144d9f7c0(v8);
    if (v12 == NULL) {
        v13 = *(uint128_t *)local_c8;
        v14 = as_f32((uint32_t)v11);
    } else {
        if (v12->f0x148c_8 != 0 || v12->f0x1476_8 == 1) {
            sub_14002fc40(v12);
        }
        if (v12->f0x1474_8 != 0) {
            v15 = v12->f0x1424_f32;
        } else {
            v15 = 0.0f;
        }
        v13 = *(uint128_t *)local_c8;
        v14 = v15 * v15;
        if (!(v14 > as_f32((uint32_t)v11))) {
            v14 = as_f32((uint32_t)v11);
        } else {
            *(uint128_t *)&local_c8[32] = v_sub16x8(v13, v1);
            v16 = v_shuffle32x4(v_fsub32x4(v13, v1), *(uint128_u *)&local_c8[32], 0, 1, 2, 7);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = (uint128_t)as_u32(f32_sqrt(v14));
            v7 = v_fmul32x4(v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            v24 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        }
    }
    *(uint128_t *)&local_c8[16] = v_sub16x8(v13, v1);
    v26 = v_shuffle32x4(v_fsub32x4(v13, v1), *(uint128_u *)&local_c8[16], 0, 1, 2, 7);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v7), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (v14 > 0.0f) {
        v32 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = rsqrtps(v11);
        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v7, v3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) >= 0.0f) {
            if (as_f32((uint32_t)v34) >= v14) {
                v39 = 0;
                goto L_b17;
            }
            if (!(0.0f >= as_f32((uint32_t)v31))) {
                v39 = 1;
                goto L_b17;
            }
            v39 = 0;
            goto L_b17;
        }
    }
    if (0.0f >= as_f32((uint32_t)v31)) {
        v39 = 0;
    } else {
        v39 = 1;
    }
L_b17:
    v40 = v_fsub32x4(v7, v3);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    if (0.0f >= v43 || v39 == 0) {
        v44 = 0xbf800000;
    } else {
        v45 = *(uint128_t *)a3;
        v46 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32(rsqrtss((uint32_t)v48));
        v52 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32) & insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v51 * v51 * as_f32((uint32_t)v48), 0.5f), v51, v51) * as_f32((uint32_t)v48)), 0, 32)));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v54 = as_f32(rsqrtss(as_u32(v53)));
        v55 = as_f32(rsqrtss(as_u32(v43)));
        v44 = as_u32((v52 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53))) * (v55 * -0.5f * f32_fma(v55, v43 * v55, -3.0f)));
    }
    return as_f32(v44);
}
