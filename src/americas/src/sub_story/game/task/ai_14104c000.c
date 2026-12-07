#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14104c000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/system/system_1454e8bd0.h"

int32_t sub_14104c000(struct s_14104c000_0 *a1, struct s_144e9fea0_0 *a2, struct s_14104c000_2 *a3, struct s_144e9fea0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v5;
    struct s_14104c000_32 *v3;
    void *v4;
    uint64_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49;
    float v24, v25;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = a1->f0x8_32;
    v2 = a1->f0x18_32;
    v3 = *(ptr_u *)a6;
    v4 = (void *)v3 + 440;
    if ((uint8_t)sub_1454e8bd0(v4, v1, v2) == 0) {
        if ((uint8_t)sub_1454e8bd0(v4, (uint8_t)a3->f0x8_32, a3->f0x18_32) != 0) {
            return 0;
        }
    }
    if (((uint8_t)((v2 >> 13) & 1) & v3->f0x1cd_8) == 1 && (v1 & 4) == 0) {
        return 0;
    }
    if (v3->f0x1cf_8 == 1 && !((v2 >> 25) & 1) && (a3->f0x1b_8 & 2) != 0) {
        return 0;
    }
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (!(v3->f0x19c_f32 > 0.0f)) {
        return v5;
    }
    sub_144e9fea0(a4, a3, local_108);
    sub_144e9fea0(a2, a1, &local_118);
    v6 = v3->f0x164_64;
    v7 = v3->f0x16c_64;
    v8 = v_shuffle32x4(insert128((uint128_t)v3->f0x160_32, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7);
    v9 = v_shuffle32x4(v7, (uint128_t)v3->f0x174_32, 0, 1, 4, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        v10 = *(uint128_t *)local_108;
        v11 = v_fsub32x4(local_118, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v8, v10)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v_fsub32x4(v_fmuladd32x4(v11, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10), v8);
        v19 = v_fmul32x4(v18, v18);
        if (v3->f0x19c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
            if (v3->f0x1a0_f32 > as_f32((uint32_t)(v_shuffle64x2(v18, v18, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (v3->f0x9dd_8 == 0) {
                    return v5;
                }
                v3->f0x9dc_8 = 1;
                return 0;
            }
        }
        v3->f0x9dd_8 = 1;
        return v5;
    }
    v20 = *(uint128_t *)local_108;
    v21 = local_118;
    v22 = v3->f0x184_64;
    v23 = v3->f0x178_64;
    v24 = v3->f0x19c_f32;
    v25 = v3->f0x1a0_f32;
    v26 = v_shuffle32x4(v22, (uint128_t)v3->f0x18c_32, 0, 1, 4, 3);
    v27 = v_fsub32x4(v20, v8);
    v28 = v_fsub32x4(v21, v8);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v23, (uint128_t)v3->f0x180_32, 0, 1, 4, 3);
    v29 = v_fmul32x4(v27, v7);
    v30 = v_fmul32x4(v28, v7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v32) ^ (uint32_t)v_fcmp_uge32x4(0, v31)) & 1) == 0) {
        v33 = (uint128_t)as_u32(as_f32((uint32_t)v32) / (as_f32((uint32_t)v32) - as_f32((uint32_t)v31)));
        v34 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fsub32x4(v20, v21), v_fsub32x4(v8, v20));
        v35 = v_fmul32x4(v34, v34);
        if (v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) && v25 > as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2) & 0x7fffffff)) {
            if (as_f32((uint32_t)v32) > 0.0f || ((uint8_t)movemask32x4(v_fcmp_ord32x4(0, v9)) & 7) == 7) {
                v3->f0x9dc_8 = 1;
                return 0;
            }
            if (as_f32((uint32_t)v31) > 0.0f) {
                v3->f0x9dc_8 = 1;
                return 0;
            }
        }
    }
    v36 = v_fmul32x4(v27, v22);
    v37 = v_fmul32x4(v28, v22);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v39) ^ (uint32_t)v_fcmp_uge32x4(0, v38)) & 1) == 0) {
        v40 = (uint128_t)as_u32(as_f32((uint32_t)v39) / (as_f32((uint32_t)v39) - as_f32((uint32_t)v38)));
        v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(v20, v21), v_fsub32x4(v8, v20));
        v42 = v_fmul32x4(v41, v41);
        if (v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) && v25 > as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2) & 0x7fffffff) && (as_f32((uint32_t)v32) > 0.0f || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, v9)) & 7) == 7 || as_f32((uint32_t)v31) > 0.0f)) {
            v3->f0x9dc_8 = 1;
            return 0;
        }
    }
    v43 = v_fmul32x4(v27, v23);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fmul32x4(v28, v23);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0, v46) ^ (uint32_t)v_fcmp_olt32x4(0, v44)) & 1) != 0) {
        return v5;
    }
    v47 = (uint128_t)as_u32(as_f32((uint32_t)v44) / (as_f32((uint32_t)v44) - as_f32((uint32_t)v46)));
    v48 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fsub32x4(v20, v21), v_fsub32x4(v8, v20));
    v49 = v_fmul32x4(v48, v48);
    if (!(v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))))) {
        return v5;
    }
    if (!(v25 > as_f32((uint32_t)(v_shuffle64x2(v48, v48, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return v5;
    }
    if (!(as_f32((uint32_t)v32) > 0.0f)) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, *(uint128_u *)&local_108[16])) & 7) != 7) {
            if (!(as_f32((uint32_t)v31) > 0.0f)) {
                return v5;
            }
        }
    }
    v3->f0x9dc_8 = 1;
    return 0;
}
