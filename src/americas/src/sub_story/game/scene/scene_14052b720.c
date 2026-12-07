#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052b720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"

void sub_14052b720(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 32) = v1;
    local_18 = v1;
    sub_14052b760(&local_18, a1, a1 + 16);
    *(uint128_t *)(a1 + 48) = 0;
    return;
}

void sub_14052b760(struct s_14052b760_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)a1;
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_fcmp_olt32x4(v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1, 0, 4, 1, 5), v_shuffle32x4(v1, u128(0xbf000000bf000000, 0xbf000000bf000000), 0, 4, 1, 5));
    v4 = (uint32_t)v3;
    v5 = a1->f0x8_32;
    v6 = v_select32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) | v_shuffle32x4(v3, v3, 1, 1, 5, 5) | (v_shuffle32x4(v3, v3, 3, 3, 7, 7) | v_shuffle32x4(v3, v3, 2, 2, 6, 6)), v_shuffle32x4((uint128_t)a1->f0x4_32, v2, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(0, v2, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0), 2, 6, 3, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    *(uint128_t *)a2 = v11;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    *(uint128_t *)a3 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    return;
}
