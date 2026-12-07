#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db850.h"

void sub_1415db850(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a6;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v3 = rcpps(v2);
    v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v3, v_fneg32x4(v3)), v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4));
    *(uint128_t *)a5 = v4;
    *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v4), *(uint128_t *)a1, *(uint128_u *)a3);
    return;
}
