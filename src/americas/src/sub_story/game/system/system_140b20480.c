#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b20480.h"
#include "americas/src/sub_story/game/system/system_140b202b0.h"

uint128_t sub_140b20480(struct s_140b20480_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(!(a1->f0x40_f32 > 0.0f)), 0)) {
        v2 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 16));
    } else {
        v3 = *(uint128_t *)((void *)a1 + 32);
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v3), v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v2 = v_fsub32x4(v_fmuladd32x4(v4, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3), v1);
    }
    v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
}
