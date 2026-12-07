#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd290.h"

void sub_144ebd290(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a2);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7))), *(uint128_u *)a3);
    return;
}
