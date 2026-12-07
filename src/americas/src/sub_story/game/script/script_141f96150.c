#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f96150.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_141f96150(void *a1, uint16_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30;
    int32_t v4;
    void *v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a5;
    v2 = a6;
    v3 = *(uint128_t *)a4;
    local_88 = v3;
    v4 = (uint32_t)sub_1453532e0(a1, a2, &local_88, v1, v2);
    if (v4 == -1) {
        v5 = *(uint128_t *)a4;
    } else {
        v6 = a1 + (uint64_t)(uint32_t)v4 * 80;
        v7 = *(uint128_t *)v6;
        local_98 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_a8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        if (v4 < 1) {
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v9 = *(uint128_t *)(v6 - 80);
            v10 = v_fsub32x4(v7, v9);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v9), v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = rcpps(v15);
            v8 = v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
            local_98 = v8;
        }
        if (v4 >= (int32_t)((uint32_t)a2 - 1)) {
            v17 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v18 = v_fsub32x4(*(uint128_t *)(a1 + (uint64_t)(uint32_t)(v4 + 1) * 80), v7);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v7), v18), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = rcpps(v23);
            v17 = v_fmuladd32x4(v18, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v23) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
            local_a8 = v17;
        }
        v25 = v_fsub32x4(v8, v3);
        v26 = v_fsub32x4(v17, v3);
        v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v5 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) ? (uint64_t)&local_98 : (uint64_t)&local_a8);
    }
    *(uint128_t *)a3 = v5;
    return;
}
