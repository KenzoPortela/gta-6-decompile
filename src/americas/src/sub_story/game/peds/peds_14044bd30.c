#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044bd30.h"

void sub_14044bd30(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = rcpps(u128(0x4348000043480000, 0x4348000043480000));
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4348000043480000, 0x4348000043480000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2));
    return;
}
