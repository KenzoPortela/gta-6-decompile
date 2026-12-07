#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bad10.h"
#include "americas/src/sub_story/game/peds/peds_1431f4540.h"

void sub_1455bad10(struct s_1455bad10_0 *a1, void *a2, void *a3, uint128_t a4)
{
    float v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0xae0_f32 > 0.0f) {
        v1 = 1.0f - a1->f0xaf0_f32;
        if (!(v1 > 0.0f)) {
            *(uint128_t *)a2 = *(uint128_t *)a3;
        } else {
            v2 = (void *)a1->f0x0_64;
            v3 = *(uint128_t *)a3;
            v4 = *(uint128_t *)(v2 + 64);
            v5 = *(uint128_t *)(v2 + 96);
            v6 = *(uint128_t *)(v2 + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v7, v9, 0, 2, 4, 6), v_shuffle32x4(v7, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
            local_98 = v13;
            sub_1431f4540((void *)a1 + 2752, &local_98, &local_88, a4, local_9c);
            v14 = v_fmuladd32x4(v_fsub32x4(local_88, v13), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v13);
            v15 = (uint32_t)v14;
            *(uint128_t *)a2 = v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    }
    return;
}
