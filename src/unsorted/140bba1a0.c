#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bba1a0.h"

uint128_t sub_140bba1a0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)(a1 + 112);
    v2 = *(uint128_t *)(a1 + 176);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
    v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7), *(uint128_u *)(a1 + 160)));
    *(uint128_t *)a2 = v5;
    return v5;
}
