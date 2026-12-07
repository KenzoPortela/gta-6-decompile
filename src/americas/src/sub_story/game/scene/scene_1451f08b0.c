#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"

void sub_1451f08b0(struct s_1451f08b0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;

    v1 = (void *)a1 + 272;
    v2 = *(uint128_t *)v1;
    v3 = a1->f0x11c_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 7, -1, -1, 3);
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v2, v2, -1, 7, -1, -1);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v2, v2, -1, -1, 7, -1);
    v5 = *(uint128_t *)((void *)a1 + 48);
    v6 = v_fmul32x4(v5, v4);
    v7 = v_fmuladd32x4(v_fneg32x4(v5), v4, u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v6, v7, -1, 6, -1, -1), v6, 0, 1, 5, 3);
    *(uint128_t *)(a2 + 64) = v_shuffle32x4(v_shuffle32x4(v6, 0, 2, 6, 3, 7), v7, 0, 1, 4, 3);
    *(uint128_t *)(a2 + 80) = v_shuffle32x4(v_shuffle32x4(v7, v7, 1, 1, 3, 3), v6, 0, 4, -1, -1);
    v8 = *(uint128_t *)((void *)a1 + 16);
    v9 = *(uint128_t *)a1;
    v10 = *(uint128_t *)((void *)a1 + 32);
    v11 = v_fadd32x4(v5, *(uint128_u *)a3);
    v12 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v14 = a1->f0x1c0_32;
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v1);
    v16 = v_fmul32x4(v11, v6);
    v17 = v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v11, v4 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v16);
    v19 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v20 = v_fmul32x4(v15, v_shuffle32x4(v13, v12, 0, 4, 1, 5));
    v21 = v_fmul32x4(v15, v_shuffle32x4(v13, v12, 2, 6, 3, 7));
    v22 = v_fmul32x4(v15, v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v23 = (uint32_t)v20;
    v24 = (uint32_t)v21;
    v25 = v_shuffle32x4(v18, v17, 4, 5, 2, 3);
    *(uint128_t *)(a2 + 96) = v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 0, 6, 4))));
    v26 = (uint32_t)v22;
    *(uint128_t *)(a2 + 112) = v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 2, 5, 4))));
    *(uint128_t *)(a2 + 128) = v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v17, insert128(v18, (uint64_t)v17, 64, 64), 2, 1, 4, 6))));
    return;
}
