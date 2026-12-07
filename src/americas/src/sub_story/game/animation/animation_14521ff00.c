#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521ff00.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"

void *sub_14521ff00(struct s_14521ff00_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x1d0_32;
    v2 = (uint32_t)a2 - v1;
    if (__builtin_expect(!!((int32_t)a2 >= v1), 0)) {
        v3 = (void *)a1 + 416;
        a2 = v2;
    } else {
        v3 = (void *)(a1->f0x18_64 + 48);
    }
    v4 = *(ptr_u *)v3;
    v5 = v4 + ((int64_t)(int32_t)a2 << 6);
    v6 = *(uint128_t *)(v5 + 16);
    v7 = *(uint128_t *)v5;
    v8 = *(uint128_t *)(v5 + 32);
    v9 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v11 = *(uint32_u *)(v5 + 52);
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v13 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v9, v10, 2, 6, 3, 7);
    v15 = *(uint32_u *)(v5 + 48);
    v16 = *(uint32_u *)(v5 + 56);
    *(uint128_t *)a3 = v13;
    *(uint128_t *)(a3 + 16) = v14;
    *(uint128_t *)(a3 + 32) = v12;
    *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0)))));
    return v4;
}
