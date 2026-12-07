#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14555faa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14555faa0(struct s_14555faa0_0 *a1, void *a2, struct s_14555faa0_2 *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    void *v3;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = (void *)a3 + 32;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)((void *)a3 + 16);
    v6 = a3->f0x30_32;
    v7 = a3->f0x34_32;
    v8 = a3->f0x38_32;
    v9 = v_shuffle32x4(v1, (uint128_t)a1->f0x90c_32, -1, -1, 4, -1);
    v10 = v_fsub32x4(v1, *(uint128_u *)&a3->f0x30_32);
    v11 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
    v16 = (uint32_t)v10;
    v17 = v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v18 = sub_14518e0c0(a1);
    v19 = (uint128_t)as_u32(a1->f0x1298_f32 * -0.5f);
    v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_shuffle32x4(insert128(v_shuffle32x4(v19, v20, 0, 4, 1, 5), (uint64_t)v20, 64, 64), v19, 0, 1, 2, 4);
    v22 = v_fadd32x4(v17, v21);
    v23 = v_fsub32x4(v17, v21);
    v24 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v6, v6, 0, 0, 0, 0)))));
    *(uint128_t *)a4 = v_fsub32x4(v_fmin_x86_32x4(v23, v_fmin_x86_32x4(v22, v_fsub32x4(v21, v9))), v24);
    *(uint128_t *)(a4 + 16) = v_fsub32x4(v_fmax_x86_32x4(v23, v_fmax_x86_32x4(v22, v_fadd32x4(v21, v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v24);
    v25 = *(uint128_t *)v3;
    *(v256_u *)(a4 + 32) = *(v256_u *)a3;
    *(uint128_t *)(a4 + 64) = v25;
    return;
}
