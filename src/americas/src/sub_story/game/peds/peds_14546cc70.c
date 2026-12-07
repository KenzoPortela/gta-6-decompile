#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546cc70.h"

float sub_14546cc70(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v4;
    uint64_t v6;

    if (a1 == 0) {
        v1 = 0x7f7fffff;
    } else {
        v2 = a1 - 1;
        if (v2 < 2) {
            v1 = 0x7f7fffff;
        } else {
            v3 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
            v4 = a2 + 32;
            v5 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
            v6 = (uint64_t)v2 - 1;
            v1 = 0x7f7fffff;
            do {
                v7 = v_shuffle32x4(0, *(uint128_u *)v4, 4, 5, 2, 7);
                v8 = v_fsub32x4(v7, v5);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v5), v8), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v14 = rcpps(v13);
                v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v8), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v5)), v3);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v1 = as_u32(f32_min_x86(as_f32(v1), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))));
                v4 = v4 + 32;
                v5 = v7;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    }
    return as_f32(v1);
}
