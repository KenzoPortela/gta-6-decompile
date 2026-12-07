#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"

void sub_14523ced0(struct s_14523ced0_0 *a1, struct s_14523ced0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)a1;
    v2 = a2->f0x0_32;
    v3 = *(uint128_t *)&a1->f0x10_32;
    v4 = a2->f0x4_32;
    v5 = *(uint128_t *)&a1->f0x20_32;
    v6 = a2->f0x8_32;
    v7 = a2->f0x18_32;
    v8 = a2->f0x28_32;
    v9 = a2->f0x10_32;
    v10 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v11 = a2->f0x14_32;
    v12 = a2->f0x20_32;
    v13 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v14 = a2->f0x24_32;
    v15 = a1->f0x20_32;
    v16 = a1->f0x0_32;
    v17 = a1->f0x24_32;
    v18 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v19 = a1->f0x10_32;
    v20 = a1->f0x28_32;
    v21 = a1->f0x4_32;
    v22 = a1->f0x14_32;
    v23 = a1->f0x8_32;
    v24 = a1->f0x18_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    *(uint128_t *)(a3 + 32) = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    return;
}
