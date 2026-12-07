#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143406530.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f63b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f63b80.h"
#include "americas/src/sub_story/game/peds/peds_144f65360.h"

void sub_143406530(struct class_146401e50 *a1, struct s_143406530_1 *a2, struct s_143406530_2 *a3, struct s_143406530_3 *a4, uint32_t a5)
{
    uint32_t v1, v4, v27;
    struct s_143406530_32 *v2;
    struct s_143406530_33 *v3, *v25;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v46, v47, v48,
        v49, v50;
    uint64_t v6, v29;
    void *v42;
    float v45;
    uint8_t local_1b8[96];
    uint8_t local_158[48];
    uint8_t local_108[48];
    uint8_t local_c8[64];

    v1 = a5 + 2;
    sub_144f65360(local_158);
    v2 = (struct s_143406530_32 *)sub_144f63b60((void *)a1 + 672, v1, 0);
    v3 = (struct s_143406530_33 *)a3->f0x8_64;
    v4 = a3->f0x10_32;
    if (v4 == (uint32_t)sub_144e05fa0(v3->f0x8_64)) {
        v5 = 0;
    } else {
        v6 = VCALL(v3, 30)(v3, v4, 0);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_108);
        v5 = *(uint128_t *)&local_108[16];
    }
    VCALL(v3, 17)(v3, local_108);
    v7 = *(uint128_t *)&local_108[16];
    v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    VCALL(v3, 17)(v3, local_c8);
    v9 = *(uint128_t *)&local_c8[48];
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_c8, v9)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = *(uint128_t *)a4;
    v18 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    *(uint128_t *)&local_1b8[80] = v_sub16x8(v17, v18);
    v19 = v_shuffle32x4(v_fsub32x4(v17, v18), *(uint128_u *)&local_1b8[80], 0, 1, 2, 7);
    if (v2 != NULL) {
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        v22 = v_fmul32x4(v21, v21);
        v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3de38e3a3de38e3a, 0x3de38e3a3de38e3a), v_shuffle32x4(v23, v23, 0, 0, 0, 0))) != 0 && v2->f0x20_32 == 4 && v2->f0x1e_16 != 0) {
            sub_1400cb830(a1, v2, local_158, a2, 0, 1, 0);
        }
    }
    if (*(uint32_u *)local_158 == -1) {
        if (a1->f0x380_32 == 0) {
            a4->f0xa8_8 = (a4->f0xa8_8 & 0xfe) | ((a2->f0x14d_8 >> 2) & 1);
        } else {
            a4->f0xa8_8 = a4->f0xa8_8 & 0xfe;
        }
    } else {
        a4->f0xa8_8 = a4->f0xa8_8 | 1;
        *(uint128_t *)local_1b8 = *(uint128_t *)&local_158[32];
        v24 = *(uint128_t *)local_1b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v24)) & 7) != 0) {
            if (0.0f > as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2))) {
                *(uint128_t *)local_1b8 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            sub_144f63b80(local_1b8, 0);
            *(uint128_t *)((void *)a3 + 192) = *(uint128_t *)local_1b8;
        }
        v25 = (struct s_143406530_33 *)a3->f0x8_64;
        v26 = *(uint128_t *)&local_158[16];
        v27 = a3->f0x10_32;
        if (v27 == (uint32_t)sub_144e05fa0(v25->f0x8_64)) {
            v28 = 0;
        } else {
            v29 = VCALL(v25, 30)(v25, v27);
            VCALL(v25, 33)(v25, (uint32_t)v29, local_108);
            v28 = *(uint128_t *)&local_108[16];
        }
        VCALL(v25, 17)(v25, local_108);
        v30 = *(uint128_t *)&local_108[16];
        v31 = v_fmul32x4(v28, v_fadd32x4(v_shuffle32x4(v30, v_shuffle32x4(v30, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v25, 17)(v25, local_c8);
        v32 = *(uint128_t *)&local_c8[48];
        v33 = (uint32_t)v31;
        v34 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_c8, v32)));
        v35 = v_shuffle32x4(v34, v32, 0, 1, 2, 7);
        v36 = v_fround_rtz32x4(v_fmul32x4(v35, v14));
        *(uint128_t *)&local_1b8[64] = 0;
        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v36, u128(0xc2000000c2000000, 0xc2000000c2000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32), 0, 1, 2, 7), *(uint128_u *)&local_1b8[64], 0, 1, 6, 3);
        *(uint128_t *)&local_1b8[48] = v_sub16x8(v26, v38);
        v39 = v_shuffle32x4(v_fsub32x4(v26, v38), *(uint128_u *)&local_1b8[48], 0, 1, 2, 7);
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = *(uint128_t *)((void *)a3 + 192);
        v42 = (void *)a3 + 176;
        v43 = *(uint128_t *)v42;
        v44 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39), v41), 0, 0, 1, 2, 7);
        v45 = a3->f0xc8_f32;
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        *(uint128_t *)&local_1b8[32] = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v43, *(uint128_u *)&local_1b8[32], 0, 1, 6, 3);
        *(uint128_t *)v42 = v47;
        if (v45 != 0.0f) {
            v48 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
            v49 = rcpps(v48);
            v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_shuffle32x4(v47, v47, 2, 2, 6, 6));
        } else {
            v50 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        }
        *(uint128_t *)&local_1b8[16] = v50;
        *(uint128_t *)v42 = v_shuffle32x4(v47, *(uint128_u *)&local_1b8[16], 0, 1, 6, 3);
    }
    return;
}
