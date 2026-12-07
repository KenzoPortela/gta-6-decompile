#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140874e00.h"

void sub_140874e00(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    void *v7;

    v1 = *(uint128_t *)a3;
    if (a2 == 0) {
        v2 = v1;
    } else {
        v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = a1 + 64;
    *(uint128_t *)v7 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), u128(0x3f800000, 0x0)), *(uint128_u *)v7, 0, 1, 2, 7);
    return;
}
