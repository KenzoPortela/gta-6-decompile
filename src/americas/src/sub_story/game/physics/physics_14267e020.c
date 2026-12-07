#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267e020.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

int32_t sub_14267e020(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t xmm4;
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v26, v27, v28, v29;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v24, *v25;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = a7;
    local_88 = v1;
    v3 = sub_1453532e0(a1, a2, &local_88, 0, v2);
    if ((uint32_t)v3 == -1) {
        v3 = 0xffffffff;
    } else {
        v4 = a1 + (uint64_t)(uint32_t)v3 * 80;
        v5 = *(uint128_t *)v4;
        if ((int32_t)v3 < 1) {
            v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v7 = __clobbered_xmm1;
        } else {
            v7 = *(uint128_t *)(v4 - 80);
            xmm4 = v_fsub32x4(v5, v7);
            v8 = v_shuffle32x4(v_fmul32x4(xmm4, xmm4), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v7), xmm4), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = rcpps(v12);
            v6 = v_fmuladd32x4(xmm4, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
        }
        if ((int32_t)v3 >= (int32_t)((uint32_t)a2 - 1)) {
            v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            xmm4 = *(uint128_t *)(a1 + (uint64_t)(uint32_t)(v3 + 1) * 80);
            v15 = v_fsub32x4(xmm4, v5);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v5), v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = rcpps(v20);
            v14 = v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
        }
        v22 = v_fsub32x4(v6, v1);
        v23 = v_fsub32x4(v14, v1);
        v24 = (void *)a6;
        v25 = (void *)a5;
        v26 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) {
            *(uint128_t *)a4 = v5;
            *(uint128_t *)v25 = xmm4;
            *(uint128_t *)v24 = v14;
        } else {
            *(uint128_t *)a4 = v7;
            *(uint128_t *)v25 = v5;
            *(uint128_t *)v24 = v6;
            v3 = (uint32_t)v3 - 1;
        }
    }
    return v3;
}
