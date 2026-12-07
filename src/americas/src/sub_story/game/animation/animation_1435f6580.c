#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f6580.h"

uint64_t sub_1435f6580(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t v8;
    uint8_t local_48[64];

    v1 = *(ptr_u *)a1;
    v2 = *(v256_u *)(v1 + 64);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(v256_u *)&local_48[32] = *(v256_u *)(v1 + 96);
    *(v256_u *)local_48 = v2;
    *(uint128_t *)local_48 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 64);
    v5 = *(uint128_t *)(a1 + 32);
    v6 = *(uint128_t *)(a1 + 48);
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v4));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v5, *(uint128_u *)&local_48[16], 0, 1, 2, 7);
    *(uint128_t *)&local_48[32] = v_shuffle32x4(v6, *(uint128_u *)&local_48[32], 0, 1, 2, 7);
    return VCALL(v1, 46)(v1, local_48, 1, 1, 0);
}
