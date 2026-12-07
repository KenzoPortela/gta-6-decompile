#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"

void sub_14010a690(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = *(uint128_t *)a2;
    v6 = (uint32_t)v4;
    v7 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a2 + 48));
    local_78 = v_fsub32x4(v1, v4);
    *(uint128_t *)local_68 = v5;
    *(uint128_t *)&local_68[16] = v2;
    *(uint128_t *)&local_68[32] = v3;
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v7));
    sub_14010a730(a1, local_68, &local_78);
    return;
}
