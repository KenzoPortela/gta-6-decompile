#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144234d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9b30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_144234d40(struct class_1465bdf50 *a1, struct s_144234d40_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v5;
    struct s_144234d40_32 *v2;
    uint128_t v3, v7, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v53, v54, v55, v56, v57, v58, v59, v60;
    uint8_t v4, v32;
    struct s_144234d40_33 *v6;
    void *v8, *v12, *v13, *v14;
    struct class_1466468f0 *v31;
    float v52;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144234d40_32 *)sub_1450f21c0(v1);
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            return;
        }
    }
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = a1->f0x341_8;
    if ((a4 & v4) != 1) {
        if (v4 == 0) goto L_b13;
    } else {
        v5 = a1->f0x30_32;
        a1->f0x341_8 = v5 == 0;
        if (v5 != 0) goto L_b13;
    }
    v6 = (struct s_144234d40_33 *)a1->f0x240_64;
    if (v6 == NULL) {
        v6 = (struct s_144234d40_33 *)sub_1420b9b30(a1->f0x48_64, a2->f0x9c_32);
        if (v6 == NULL) {
            a1->f0x341_8 = 0;
            goto L_b13;
        }
    }
    if ((v6->f0xed_8 & 0x10) == 0) {
        v7 = a1->f0x250_32;
        v8 = (void *)v6 + 112;
        v9 = *(uint128_t *)v8;
        v10 = a1->f0x254_32;
        v11 = a1->f0x258_32;
        v12 = (void *)v6 + 64;
        v13 = (void *)v6 + 80;
        v14 = (void *)v6 + 96;
        v15 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v12, v9)));
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_shuffle32x4(v15, v9, 0, 1, 2, 7);
        v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
        v19 = v_fround_rtz32x4(v_fmul32x4(v18, v17));
        v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        v21 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        *(uint128_t *)a3 = v21;
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v3);
        v25 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21), v24);
        v26 = v_shuffle32x4(v_fmul32x4(v25, 0x3f80000000000000), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v25, 0x3f800000), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v_fmul32x4(v25, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v26, 0, 2, 4, 6), v_shuffle32x4(v29, v26, 1, 3, 5, 7));
        *(uint128_t *)&a1->f0x260_32 = v_fadd32x4(v_shuffle32x4(v28, v30, 0, 2, 4, 6), v_shuffle32x4(v28, v30, 1, 3, 5, 7));
        v31 = (struct class_1466468f0 *)a1->f0x48_64;
        if (v31->f0x1c_32 != 2) {
            return;
        }
        v32 = sub_1420b9b30(v31, a2->f0x9c_32) != 0;
        a1->f0x341_8 = v32;
        if (v31->f0x40_8 != 1) {
            return;
        }
        v33 = a1->f0x2a0_32;
        v34 = *(uint128_t *)v8;
        v35 = a1->f0x2a4_32;
        v36 = a1->f0x2a8_32;
        v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v12, v34)));
        v38 = v_shuffle32x4(v37, v34, 0, 1, 2, 7);
        v39 = v_fround_rtz32x4(v_fmul32x4(v18, v38));
        v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
        v41 = *(uint128_t *)a3;
        v42 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v39, u128(0xc2000000c2000000, 0xc2000000c2000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), 0, 1, 2, 7);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
        v45 = v_fsub32x4(v24, v44);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v49 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v41), v44);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
        a1->f0x341_8 = (v52 + v52 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) & v32;
        return;
    }
    a1->f0x341_8 = 0;
L_b13:
    v53 = a1->f0x260_32;
    v54 = a1->f0x264_32;
    v55 = a1->f0x268_32;
    v56 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0x3f80000000000000, v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), 0x3f800000, v3)));
    v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v58 = v_shuffle32x4(v56, v3, 0, 1, 2, 7);
    v59 = v_fround_rtz32x4(v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57)));
    v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    return;
}
