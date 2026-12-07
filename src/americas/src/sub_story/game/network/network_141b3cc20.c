#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3cc20.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_141b3cc20(void *a1, struct s_141b3cc20_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a1;
    v2 = a2->f0x0_32;
    v3 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = (uint32_t)v3;
    v5 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = a2->f0x4_32;
    v12 = a2->f0x8_32;
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1)));
    if (a4 != 0) {
        v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a3 = v13;
    return;
}
