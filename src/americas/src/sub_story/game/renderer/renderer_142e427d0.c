#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e427d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"

int8_t sub_142e427d0(struct s_140613f30_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142e427d0_32 *v1;
    uint16_t v2, v6;
    uint64_t v3, v5, v8;
    float v4, v20;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (struct s_142e427d0_32 *)sub_140613f30(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = 32;
    v4 = 10000.0f;
    v5 = 0;
    v6 = v2;
    do {
        v7 = *(uint128_t *)a2;
        v8 = v1->f0x20_64 + v3;
        v9 = *(uint128_t *)(v8 - 16);
        v10 = *(uint128_t *)v8;
        v11 = v_fsub32x4(v10, v9);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v9), v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v11), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v9)), v7);
        v19 = v_fmul32x4(v18, v18);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (v4 > v20) {
            *(uint128_t *)a3 = v9;
            *(uint128_t *)a4 = v10;
            v6 = v1->f0x28_16;
            v4 = v20;
        }
        v5 = v5 + 1;
        v3 = v3 + 96;
    } while (v5 < v6);
    return 10000.0f > v4;
}
