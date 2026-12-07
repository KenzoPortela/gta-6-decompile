#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140735c10.h"

void sub_140735c10(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (void *)a5;
    if (a1 == 0) {
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v5 = *(uint32_u *)a2;
        v6 = *(uint32_u *)v3;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if ((v_fcmp_uge32x4(v8, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v9 = rcpps(v7);
            v4 = v_fmuladd32x4(v_fneg32x4(v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
    }
    v10 = *(uint32_u *)a3;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v11, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v12 = v_fsub32x4(v4, v11);
        v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = rcpps(v13);
        v15 = (uint128_t)as_u32(v2 * v1);
        v11 = v_fmuladd32x4(v12, v_fmin_x86_32x4(v_fmul32x4(v_fcmp_une32x4(v12, 0) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11);
    }
    v16 = *(uint128_t *)a4;
    *(uint128_t *)a4 = v_shuffle32x4(v16, v_fmul32x4(v16, v11), 0, 5, 2, 3);
    v17 = *(uint128_t *)v3;
    *(uint128_t *)v3 = v_shuffle32x4(v17, v_fmul32x4(v17, v11), 0, 5, 2, 3);
    *(uint32_u *)a3 = v11;
    return;
}
