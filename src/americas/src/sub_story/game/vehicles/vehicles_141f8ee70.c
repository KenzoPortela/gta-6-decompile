#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ee70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_140804b20.h"
#include "americas/src/sub_story/game/peds/peds_140804c50.h"

void sub_141f8ee70(struct s_141f8ee70_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    sub_140804c50(a1, &local_48);
    v1 = *(uint128_t *)a2;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_32;
    v5 = a1->f0x18_32;
    v6 = a1->f0x28_32;
    v7 = v_shuffle32x4(v1, v1, 0, -1, -1, 4);
    v8 = v_shuffle32x4(v1, 0, 4, 1, 6, 7);
    v9 = a1->f0x10_32;
    v10 = a1->f0x14_32;
    v11 = a1->f0x20_32;
    v12 = a1->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v7)));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v7)));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7)));
    local_58 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_140804c50(a1, &local_58);
    return;
}
