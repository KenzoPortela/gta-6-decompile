#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011bd30.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"

void sub_14011bd30(struct s_14011bd30_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    void *v9;

    v1 = *(uint128_t *)a1->f0xc30_64;
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)a2 = v8;
    *(uint128_t *)(a2 + 16) = v1;
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = (void *)a1->f0xc28_64;
    if (a3 != 0) {
        v10 = 0;
    } else {
        v10 = a1->f0xc74_32;
    }
    *(uint128_t *)(a2 + 48) = v_fadd32x4(v_shuffle32x4(v10, v10, -1, -1, 4, -1), *(uint128_u *)v9);
    return;
}
