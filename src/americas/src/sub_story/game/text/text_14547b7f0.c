#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547b7f0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"

void sub_14547b7f0(struct s_14547b7f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    uint128_t v2, v4, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27;
    void *v5;
    uint64_t v6, v10;
    float v7, v21, v28, v29;

    a1->f0x80_32 = 0x7f7fffff;
    a1->f0x8c_32 = 0xffffffff;
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = a1->f0x80_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return;
    }
    v3 = v1 - 1;
    if (v1 == 1) {
        v2 = a1->f0x80_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return;
    }
    v4 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
    v5 = (void *)(a1->f0x18_64 + 32);
    v6 = 0;
    v7 = 3.4028235e38f;
    do {
        v8 = v_shuffle32x4(0, *(uint128_u *)(v5 - 32), 4, 5, 2, 7);
        v9 = v_shuffle32x4(0, *(uint128_u *)v5, 4, 5, 2, 7);
        v10 = v6 + 1;
        v11 = v_fsub32x4(v9, v8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v8), v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v_fsub32x4(v_fmuladd32x4(v11, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8), v4);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (v7 > v21) {
            v22 = v_fsub32x4(v8, v4);
            v23 = v_fsub32x4(v9, v4);
            v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            a1->f0x80_f32 = f32_min_x86(v29, v28);
            a1->f0x8c_32 = !(v28 > v29) ? (uint32_t)v10 : (uint32_t)v6;
            v7 = v21;
        }
        v5 = v5 + 32;
        v6 = v10;
    } while (v3 != v6);
    v2 = a1->f0x80_32;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return;
}
