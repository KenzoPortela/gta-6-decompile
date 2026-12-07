#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bed90.h"

void sub_1455bed90(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a5), 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7))), 0, 0, 1, 2, 7);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    *(uint128_t *)(a1 + 48) = v3;
    return;
}
