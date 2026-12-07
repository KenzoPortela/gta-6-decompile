#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334570.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_140334570(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    local_18 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    local_38 = v1;
    local_28 = v2;
    sub_1403345b0(a1, &local_18, &local_28, &local_38);
    return;
}

void sub_1403345b0(void *a1, struct s_1403345b0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    v6 = a2->f0x8_32;
    v7 = v_fmuladd32x4(v_fneg32x4(v2), v1, u128(0x8000000080000000, 0x8000000080000000));
    v8 = v_fmul32x4(v2, v1);
    v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3);
    v10 = v_shuffle32x4(v8, v7, 0, 5, 2, 3);
    *(uint128_t *)a1 = v_fmuladd32x4(v9, v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2), v_shuffle32x4(v_shuffle32x4(v7, v8, 0, 2, 5, 4), v3, 4, 1, 2, 3));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v9, v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a2), v_shuffle32x4(v_shuffle32x4(v8, insert128(v7, (uint64_t)v8, 64, 64), 2, 1, 4, 6), v3, 0, 5, 2, 3));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v9, v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2), v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 0, 6, 4), v3, 0, 1, 6, 3));
    return;
}
