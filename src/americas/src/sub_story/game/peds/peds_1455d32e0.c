#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d32e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

void sub_1455d32e0(struct s_1455d32e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a1->f0x10_32;
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = a1->f0x0_32;
    v4 = *(uint128_t *)((void *)a1 + 48);
    v5 = a1->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)((void *)a1 + 64);
    v8 = a1->f0x18_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a1->f0x14_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a1->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2);
    v15 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
    v16 = v_fmuladd32x4(v6, v4, v14);
    v17 = v_fmuladd32x4(v4, v6, v15);
    v18 = v_fmuladd32x4(v11, v4, v14);
    v19 = v_fmuladd32x4(v11, v4, v15);
    *(uint128_t *)a2 = v_fmuladd32x4(v9, v7, v16);
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v9, v7, v17);
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v9, v7, v18);
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v7, v9, v19);
    *(uint128_t *)(a2 + 64) = v_fmuladd32x4(v13, v7, v18);
    *(uint128_t *)(a2 + 80) = v_fmuladd32x4(v13, v7, v19);
    *(uint128_t *)(a2 + 96) = v_fmuladd32x4(v13, v7, v16);
    *(uint128_t *)(a2 + 112) = v_fmuladd32x4(v13, v7, v17);
    return;
}
