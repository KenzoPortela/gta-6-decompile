#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14211dc70.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"

void sub_14211dc70(struct s_14211dc70_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (uint32_t)a1->f0x24_8 >> 6;
    if (v1 - 1 < 2) {
        sub_1404f0530(a1, a2); return;
    }
    if (v1 != 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)((void *)a1 + 16));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    *(uint128_t *)a2 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    return;
}
