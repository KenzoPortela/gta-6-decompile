#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_140804b20.h"

void sub_140804c50(struct s_140804c50_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0x18_32;
    v5 = a1->f0x28_32;
    v6 = v_shuffle32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0), 0, 1, 6, 7);
    v7 = a1->f0x10_32;
    v8 = a1->f0x14_32;
    v9 = a1->f0x20_32;
    v10 = a1->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x3f800000)));
    return;
}
