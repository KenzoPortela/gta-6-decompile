#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3da0.h"

void sub_1452f3bc0(struct s_1452f3bc0_0 *a1, struct s_1452f3bc0_1 *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint128_t local_48;

    v1 = (void *)a1 + 16;
    memcpy(a2, v1, 512);
    sub_1452f3da0(v1, (void *)a2 + 224, (void *)a2 + 176, (void *)a2 + 500);
    v2 = (void *)a1->f0x0_64;
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, (void *)a2 + 16);
    v3 = a1->f0x30_32;
    v4 = *(uint128_t *)(v2 + 64);
    v5 = a1->f0x34_32;
    v6 = *(uint128_t *)(v2 + 80);
    v7 = a1->f0x38_32;
    v8 = *(uint128_t *)(v2 + 96);
    *(uint128_t *)((void *)a2 + 32) = v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v4)));
    v9 = a2->f0xb0_32;
    v10 = a2->f0xb4_32;
    v11 = a2->f0xb8_32;
    v12 = a2->f0xc8_32;
    v13 = a2->f0xd8_32;
    v14 = a2->f0xc0_32;
    v15 = a2->f0xc4_32;
    v16 = a2->f0xd0_32;
    v17 = a2->f0xd4_32;
    *(uint128_t *)&a2->f0xb0_32 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0xc0_32 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0xd0_32 = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4)));
    v18 = a2->f0xe0_32;
    v19 = a2->f0xe4_32;
    v20 = a2->f0xe8_32;
    v21 = a2->f0xf8_32;
    v22 = a2->f0x108_32;
    v23 = a2->f0xf0_32;
    v24 = a2->f0xf4_32;
    v25 = a2->f0x100_32;
    v26 = a2->f0x104_32;
    *(uint128_t *)&a2->f0xe0_32 = v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0xf0_32 = v_fmuladd32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0x100_32 = v_fmuladd32x4(v8, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v4)));
    return;
}
