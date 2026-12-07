#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e9d10.h"

void sub_1438e9d10(struct s_1438e9d10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(uint128_t *)(a3 + 96);
    v2 = *(uint128_t *)(a3 + 112);
    v3 = *(uint128_t *)(a3 + 64);
    v4 = *(uint128_t *)(a3 + 80);
    v5 = a1->f0x34_32;
    v6 = a1->f0x38_32;
    v7 = a1->f0x48_32;
    v8 = a1->f0x58_32;
    v9 = a1->f0x68_32;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = a1->f0x30_32;
    v12 = a1->f0x40_32;
    v13 = a1->f0x44_32;
    v14 = a1->f0x50_32;
    v15 = a1->f0x54_32;
    v16 = a1->f0x60_32;
    v17 = a1->f0x64_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v1, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v1, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v2))));
    return;
}
