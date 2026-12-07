#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142155720.h"
#include "americas/src/sub_story/game/peds/peds_14540e340.h"

void sub_142155720(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9;
    uint8_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a6;
    v1 = *(uint128_t *)a3;
    v4 = a5;
    local_38 = v1;
    local_28 = v2;
    v5 = v_fsub32x4(v3, v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    local_48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
    sub_14540e410(a1, &local_28, &local_38, a4, v4, &local_48);
    return;
}
