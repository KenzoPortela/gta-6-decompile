#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf140.h"

void *sub_1455bf140(void *a1, void *a2)
{
    void *v1, *v5, *v8;
    uint128_t v2, v3, v6, v7;
    v256_t v4;

    v1 = a1 + 80;
    v2 = *(uint128_t *)v1;
    v3 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)(a1 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = *(v256_u *)(a1 + 64);
    v5 = a2 + 16;
    *(v256_u *)v5 = *(v256_u *)v1;
    *(v256_u *)a2 = v4;
    v6 = *(uint128_t *)(a1 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    *(uint128_t *)v5 = v_fmul32x4(v3, *(uint128_u *)v5);
    v8 = a2 + 32;
    *(uint128_t *)v8 = v_fmul32x4(v3, *(uint128_u *)v8);
    return a2;
}
