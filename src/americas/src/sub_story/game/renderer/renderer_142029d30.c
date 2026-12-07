#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142029d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_142029d30(struct s_142029d30_0 *a1, struct s_142029d30_1 *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint64_t v46;
    void *v47;
    bool v49;

    v1 = a1->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v1, a1->f0x1010_8) == 0) {
        return;
    }
    if (sub_144de7c70(v1) != (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_14123ece0((void *)a1 + 4848) != 0) {
        v2 = a1->f0x12f0_32;
        v3 = *(uint128_t *)(a3 + 48);
        v4 = a1->f0x12f4_32;
        v5 = a1->f0x12f8_32;
        v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3, v3)));
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
        v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
        v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&a1->f0x12f0_32 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    }
    if ((uint8_t)sub_14123ece0((void *)a1 + 4896) != 0) {
        v13 = a1->f0x1320_32;
        v14 = *(uint128_t *)(a3 + 48);
        v15 = a1->f0x1324_32;
        v16 = a1->f0x1328_32;
        v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)a3, v14)));
        v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v19 = v_shuffle32x4(v17, v14, 0, 1, 2, 7);
        v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v19));
        v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        v22 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14), 0, 1, 2, 7);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&a1->f0x1320_32 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    }
    if (a1->f0x1481_8 == 1) {
        if ((uint8_t)sub_14123ece0((void *)a1 + 4864) != 0) {
            v24 = a1->f0x1300_32;
            v25 = *(uint128_t *)(a3 + 48);
            v26 = a1->f0x1304_32;
            v27 = a1->f0x1308_32;
            v28 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)a3, v25)));
            v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v30 = v_shuffle32x4(v28, v25, 0, 1, 2, 7);
            v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v30));
            v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v25), 0, 1, 2, 7);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&a1->f0x1300_32 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
        }
        if ((uint8_t)sub_14123ece0((void *)a1 + 4912) != 0) {
            v35 = a1->f0x1330_32;
            v36 = *(uint128_t *)(a3 + 48);
            v37 = a1->f0x1334_32;
            v38 = a1->f0x1338_32;
            v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)a3, v36)));
            v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v41 = v_shuffle32x4(v39, v36, 0, 1, 2, 7);
            v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v41));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v36), 0, 1, 2, 7);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&a1->f0x1330_32 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        }
    }
    if ((int8_t)a1->f0x16b0_8 <= -1) {
        v46 = sub_144fa0d70(a2->f0x9c_32);
        if (v46 != 0) {
            v47 = (void *)(v46 + 96);
            v48 = *(uint128_t *)v47;
            v49 = v48 == 0;
            *(uint128_t *)v47 = v49 ? 0 : v48;
            v50 = v_shuffle64x2((uint128_t)(v49 ? 0 : (uint64_t)v48), (uint128_t)(v49 ? 0 : (uint64_t)(v48 >> 64)), 0, 2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) != 0) {
                v51 = *(uint128_t *)(a3 + 48);
                v52 = (uint32_t)v50;
                v53 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)a3, v51)));
                v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v55 = v_shuffle32x4(v53, v51, 0, 1, 2, 7);
                v56 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54), v55));
                v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
                v58 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v51), 0, 1, 2, 7);
                v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v47 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
            }
        }
    }
    return;
}
