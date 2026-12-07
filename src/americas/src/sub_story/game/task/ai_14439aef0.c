#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439aef0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_14439aef0(void *a1, struct s_14439aef0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    void *v3, *v6, *v17;

    v1 = *(uint128_t *)a1;
    v2 = a2->f0x0_32;
    v3 = a1 + 16;
    v4 = *(uint128_t *)v3;
    v5 = a2->f0x4_32;
    v6 = a1 + 32;
    v7 = *(uint128_t *)v6;
    v8 = a2->f0x8_32;
    v9 = a2->f0x18_32;
    v10 = a2->f0x28_32;
    v11 = a2->f0x38_32;
    v12 = a2->f0x10_32;
    v13 = a2->f0x14_32;
    v14 = a2->f0x20_32;
    v15 = a2->f0x24_32;
    v16 = a2->f0x30_32;
    v17 = a1 + 48;
    v18 = v_fmuladd32x4(v1, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v17);
    v19 = a2->f0x34_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)v3 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)v6 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    *(uint128_t *)v17 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18));
    return;
}
