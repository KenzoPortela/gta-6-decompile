#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ce8c0.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

void *class_146622660::vf24(void *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a4);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7))), *(uint128_u *)(((char *)((void *)this)) + 208));
    return a2;
}
