#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140590b00.h"

int8_t sub_140590b00(void *a1, void *a2, void *a3, struct s_140590b00_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v6;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)((void *)a4 + 48));
    if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)((void *)a4 + 16)), 0, 0, 1, 2, 7), v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))), 0)) {
        v6 = 0;
    } else {
        v7 = v2;
        v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
        v13 = a4->f0x44_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rcpps(v14);
        v16 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v12, v10), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
        v17 = a4->f0x4c_32;
        *(uint128_t *)v1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v12, v3)), v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v16, v16), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_shuffle32x4(v7, v7, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v6 = 1;
    }
    return v6;
}
