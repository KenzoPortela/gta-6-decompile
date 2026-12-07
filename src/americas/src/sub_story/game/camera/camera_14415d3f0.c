#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415d3f0.h"

void sub_14415d3f0(struct s_14415d3f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)((void *)a1 + 400);
    v2 = a1->f0x384_32;
    v3 = *(uint128_t *)((void *)a1 + 432);
    v4 = a1->f0x38c_32;
    v5 = *(uint128_t *)((void *)a1 + 384);
    v6 = a1->f0x380_32;
    v7 = *(uint128_t *)((void *)a1 + 416);
    v8 = a1->f0x388_32;
    v9 = a1->f0x39c_32;
    v10 = a1->f0x3ac_32;
    v11 = a1->f0x3bc_32;
    v12 = a1->f0x398_32;
    v13 = a1->f0x390_32;
    v14 = a1->f0x394_32;
    v15 = a1->f0x3a8_32;
    v16 = a1->f0x3a0_32;
    v17 = a1->f0x3a4_32;
    v18 = a1->f0x3b8_32;
    v19 = a1->f0x3b0_32;
    v20 = a1->f0x3b4_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v1))));
    return;
}
