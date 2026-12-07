#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"

uint128_t sub_145315a90(struct s_145315a90_0 *a1, struct s_145315a90_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a1->f0x0_32;
    v4 = a1->f0x10_32;
    v5 = a2->f0x8_32;
    v6 = a1->f0x20_32;
    v7 = a1->f0x24_32;
    v8 = a1->f0x28_32;
    v9 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1);
    v10 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&a1->f0x10_32);
    v11 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&a1->f0x20_32);
    v12 = a1->f0x4_32;
    v13 = a1->f0x14_32;
    v14 = a1->f0x8_32;
    v15 = a1->f0x18_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v11, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v9)));
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9)));
    v16 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9)));
    *(uint128_t *)(a3 + 32) = v16;
    return v16;
}
