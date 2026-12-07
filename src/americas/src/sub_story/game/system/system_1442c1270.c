#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/system/system_1442c12d0.h"

void sub_1442c1270(struct s_1442c1270_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)((void *)a1 + 176);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2), *(uint128_u *)((void *)a1 + 160)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    sub_1442c12d0(a1->f0x38_32, a1->f0xdc_32, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), a3); return;
}
