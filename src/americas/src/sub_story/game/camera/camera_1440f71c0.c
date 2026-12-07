#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f71c0.h"

void sub_1440f71c0(struct s_1440f71c0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if (__builtin_expect(!!(a1->f0x10b0_8 == 1 && a1->f0xf70_64 == (uint64_t)a2), 0)) {
        v1 = a1->f0x1080_32;
        v2 = *(uint128_t *)(a3 + 48);
        v3 = a1->f0x1084_32;
        v4 = a1->f0x1088_32;
        v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, v2)));
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_shuffle32x4(v5, v2, 0, 1, 2, 7);
        v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v7));
        v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
        v10 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&a1->f0x1080_32 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    }
    return;
}
