#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145519a80.h"

void sub_145519a80(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a6;
    v2 = *(uint128_t *)a5;
    v3 = *(uint128_t *)a7;
    v4 = v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)a10, *(uint128_u *)a4), v_fmuladd32x4(v1, v_fsub32x4(*(uint128_t *)a9, *(uint128_u *)a3), v_fmul32x4(v_fsub32x4(*(uint128_t *)a8, *(uint128_u *)a2), v2)));
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v4) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(rcpps(v_fmuladd32x4(v3, v3, v_fmuladd32x4(v1, v1, v_fmul32x4(v2, v2)))), v4));
    return;
}
