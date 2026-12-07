#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140524960.h"

void sub_140524960(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a1;
    v2 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v1, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v1)), *(uint128_u *)a4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return;
}
