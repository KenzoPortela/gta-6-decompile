#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e47e80.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"

void sub_142e47e80(struct s_142e47e80_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v7;
    int32_t v2, v21;
    uint64_t v3, v6, v8;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v5, v20;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = 16;
        v4 = *(uint128_t *)a2;
        v5 = 3.4028235e38f;
        v6 = 0;
        v7 = v1;
        do {
            v8 = a1->f0x18_64 + v3;
            v9 = *(uint128_t *)(v8 - 16);
            v10 = v_fsub32x4(*(uint128_t *)v8, v9);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(v4, v9)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = rcpps(v15);
            v17 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fsub32x4(v_fmuladd32x4(v17, v10, v9), v4);
            v19 = v_fmul32x4(v18, v18);
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (v5 > v20) {
                *(uint32_u *)a3 = v6;
                *(uint128_t *)a4 = v17;
                v4 = *(uint128_t *)a2;
                v7 = a1->f0x14_32;
                v5 = v20;
            }
            v6 = v6 + 1;
            v3 = v3 + 32;
        } while (v6 < v7);
        v2 = v7 - 1;
    }
    v21 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v21 > -1 ? (v21 < v2 ? v21 : v2) : 0;
    return;
}
