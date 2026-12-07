#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e4a0.h"

void sub_14257e4a0(struct s_14257e4a0_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v26, v27, v28, v30, v34, v42, v43, v44, v45, v47, v48, v49, v50, v51;
    float v24, v25, v29, v31, v33;
    uint32_t v32, v41;
    uint8_t v35, v36, v37, v38, v39;
    bool v40;
    void *v46;

    if ((a2 & 0xf) != 3) {
        return;
    }
    v1 = v_shuffle32x4((uint128_t)a1->f0x0_64, (uint128_t)a1->f0x0_32, 0, 1, 5, 4);
    v2 = v_shuffle32x4((uint128_t)a1->f0x10_64, (uint128_t)a1->f0x10_32, 0, 1, 5, 4);
    v3 = v_shuffle32x4((uint128_t)a1->f0x20_64, (uint128_t)a1->f0x20_32, 0, 1, 5, 4);
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fsub32x4(v3, v1);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_fmul32x4(v5, v5);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v11 = v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5, v4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v1), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v2, v16), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v3, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v23) - as_f32((uint32_t)v23);
    v25 = f32_max_x86(v24, -3.4028235e38f);
    v26 = insert128(v23, as_u32(v25), 0, 32);
    v27 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v23);
    v28 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v23);
    v29 = f32_min_x86(v24, 3.4028235e38f);
    v30 = insert128(v23, as_u32(v29), 0, 32);
    v31 = f32_min_x86(as_f32((uint32_t)v27), v29);
    v32 = v_fcmp_uge32x4(v28, insert128(v27, as_u32(v31), 0, 32));
    v33 = f32_max_x86(as_f32((uint32_t)v27), v25);
    v34 = insert128(v27, as_u32(v33), 0, 32);
    v35 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v27, v30) & v32) & (3.4028235e38f > v24);
    v36 = !(as_f32((uint32_t)v28) > v33) & (as_f32((uint32_t)v27) > v25);
    if (v35 != 1 || v36 == 0) {
        v37 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v26, v27) & (uint32_t)v_fcmp_uge32x4(v34, v28)) & (v24 > -3.4028235e38f);
        v38 = (uint32_t)v_fcmp_olt32x4(v27, v30) & v32;
        if ((v38 & 1) == 0 || v37 == 0) {
            v39 = as_f32((uint32_t)v28) > v33;
            v40 = v31 > as_f32((uint32_t)v28);
            if ((v35 & v39) != 0) {
                v41 = 1;
            } else if ((v40 & v37) != 0) {
                v41 = 1;
            } else {
                if (__builtin_expect(!!((v38 & v39) == 0 && (v40 & v36) == 0), 0)) {
                    return;
                }
                v41 = 0;
            }
        } else {
            v41 = 2;
        }
    } else {
        v41 = 2;
    }
    v42 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v16, 1, 1, 3, 3), v16 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v16, 0, 1, -1, 5);
    *(uint128_t *)((void *)a1 + 0x60190) = v42;
    v43 = v_shuffle32x4(v_fmul32x4(v42, v1), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    a1->f0x6019c_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)) ^ 0x80000000;
    v45 = v_fmul32x4(v42, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v46 = (void *)a1 + (v41 << 4);
    v47 = *(uint128_t *)v46;
    *(uint128_t *)v46 = v_fadd32x4(v47, v45);
    v48 = *(uint128_t *)&a1->f0x20_32;
    v49 = v_fsub32x4(v48, *(uint128_u *)&a1->f0x10_32);
    v50 = v_fsub32x4(v48, *(uint128_u *)a1);
    v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2))), 0)) {
        *(uint128_t *)v46 = v_fsub32x4(v47, v45);
    }
    return;
}
