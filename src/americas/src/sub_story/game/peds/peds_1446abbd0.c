#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446abbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e50.h"

void sub_1446abbd0(struct s_1446abbd0_0 *a1, struct s_1446abbd0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v32, v34, v43, v44, v49, v51;
    uint64_t v3;
    float v14, v15, v17, v18, v28, v29, v30, v31, v33, v35, v36, v37, v38, v41, v45, v46, v47, v48, v50,
        v52, v53, v54, v56, v57;
    uint32_t v39, v42, v55;
    uint8_t v40;

    v1 = *(uint128_t *)((void *)a2 + 32);
    v2 = *(uint128_t *)a2;
    v3 = *(uint64_u *)atan2f;
    v4 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9);
    v12 = v_fmuladd32x4(v4, v11 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    v13 = ((fn_t)v3)(*(uint128_u *)((void *)a2 + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32, v11, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc));
    v14 = as_f32((uint32_t)v13) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = a2->f0x44_f32 + a2->f0x40_f32;
    v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    v20 = v_fsub32x4(v12, v2);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = (uint128_t)as_u32(v18 * 0.5f);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (__builtin_expect(!!(a1->f0x34_8 == 0), 0)) {
        v26 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)a1->f0x8_64, v23), 0);
        v27 = v_fmul32x4(v26, v26);
        v28 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        if (v28 != 0.0f) {
            v29 = as_f32((uint32_t)v25) - as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
            if (v29 != 0.0f) {
                v30 = v29 / v28;
                v31 = as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30)));
            } else {
                v31 = 0.0f;
            }
        } else {
            v31 = 0.0f;
        }
        v32 = v_fmul32x4((uint128_t)a1->f0x18_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v33 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        if (v33 != 0.0f) {
            v34 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v35 = f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v19)) - as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3));
            if (v35 != 0.0f) {
                v36 = v35 / v33;
                v37 = as_f32((uint32_t)(~insert128(v34, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32)));
            } else {
                v37 = 0.0f;
            }
        } else {
            v37 = 0.0f;
        }
        v38 = v37 * v31;
        if (__builtin_expect(!!(a1->f0x28_f32 >= v38), 0)) {
            v39 = 0;
            v40 = 0;
            a1->f0x30_32 = v39;
            a1->f0x34_8 = v40;
            return;
        }
        v41 = f32_fma(a2->f0x48_f32, v38, a1->f0x30_f32);
        a1->f0x30_f32 = v41;
        if (a1->f0x0_f32 > v41) {
            v40 = 0;
            a1->f0x34_8 = v40;
            return;
        }
        v42 = a1->f0x4_32;
        v40 = 1;
    } else {
        v43 = v_fadd32x4((uint128_t)a1->f0x10_64, v23);
        v44 = v_fmul32x4(v43, v43);
        v45 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) - as_f32((uint32_t)v44);
        if (v45 != 0.0f) {
            v46 = as_f32((uint32_t)v25) - as_f32((uint32_t)v44);
            if (v46 != 0.0f) {
                v47 = v46 / v45;
                v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47)));
            } else {
                v48 = 0.0f;
            }
        } else {
            v48 = 0.0f;
        }
        v49 = v_fmul32x4((uint128_t)a1->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v50 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)) - as_f32((uint32_t)v49);
        if (v50 != 0.0f) {
            v51 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v52 = f32_max_x86(as_f32((uint32_t)v51), as_f32((uint32_t)v19)) - as_f32((uint32_t)v49);
            if (v52 != 0.0f) {
                v53 = v52 / v50;
                v54 = as_f32((uint32_t)(~insert128(v51, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32)));
            } else {
                v54 = 0.0f;
            }
        } else {
            v54 = 0.0f;
        }
        if (v18 * v18 > as_f32((uint32_t)v25)) {
            v55 = a1->f0x4_32;
            v40 = 1;
            a1->f0x30_32 = v55;
            a1->f0x34_8 = v40;
            return;
        }
        v56 = (v54 + v48) * 0.5f;
        if (a1->f0x2c_f32 >= v56) {
            v42 = a1->f0x4_32;
            v40 = 1;
        } else {
            v57 = f32_fma(-a2->f0x48_f32, v56, a1->f0x30_f32);
            a1->f0x30_f32 = v57;
            if (!(0.0f >= v57)) {
                v40 = 1;
                a1->f0x34_8 = v40;
                return;
            }
            v42 = 0;
            v40 = 0;
        }
    }
    a1->f0x30_32 = v42;
    a1->f0x34_8 = v40;
    return;
}
