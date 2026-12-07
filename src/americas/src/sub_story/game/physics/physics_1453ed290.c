#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

uint64_t sub_1453ed290(struct s_1453ed290_0 *a1, struct s_1453ed290_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v50;
    uint64_t v2, v4, v8, v10;
    struct s_1453ed290_32 *v3;
    struct s_1453ed290_33 *v9;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t v49;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a2->f0x40_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v4 != v10 || a1->f0x48_32 != a2->f0x48_32 || a1->f0x4c_8 != a2->f0x4c_8) {
        return 0;
    }
    v13 = *(uint128_t *)a1;
    v14 = a1->f0xc_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)((void *)a1 + 32);
    v17 = a2->f0xc_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_fadd32x4(v13, v13);
    v20 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v15));
    v25 = v_fmuladd32x4(v_fneg32x4(v15), v23, v_fmul32x4(v20, v19));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v27 = *(uint128_t *)((void *)a2 + 32);
    v28 = v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3), v16);
    v29 = *(uint128_t *)a2;
    v30 = v_fadd32x4(v29, v29);
    v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v35 = v_fmuladd32x4(v32, v30, v_fmul32x4(v33, v18));
    v36 = v_fmuladd32x4(v_fneg32x4(v18), v34, v_fmul32x4(v31, v30));
    v37 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v38 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v35, 0, 5, 2, 3), 4, 5, 2, 3), v27);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v28, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v38) & v_fcmp_ole32x4(v38, v_fadd32x4(v28, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        v39 = *(uint128_t *)((void *)a1 + 16);
        v40 = *(uint128_t *)((void *)a2 + 16);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v39);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v40);
        v45 = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3), v16);
        v46 = v_fmul32x4(v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3), v27);
        v47 = v_fmul32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v16);
        v48 = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v27);
        v49 = ~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(v47, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v48) & v_fcmp_ole32x4(v48, v_fadd32x4(v47, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & (v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v46) & v_fcmp_ole32x4(v46, v_fadd32x4(v45, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))), 31)) & 7;
        if (v49 == 0 || v49 == 0) {
            v50 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v44) & v_fcmp_ole32x4(v44, v_fadd32x4(v42, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
            return ((uint64_t)v50 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v50 & 7) == 0);
        }
    }
    return 0;
}
