#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"

void sub_144f4f860(void *a1, void *a2, int32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v7, v9, v10, v11, v12, v13, v14;
    struct s_144f4f860_32 *v5;
    uint16_t v6;
    void *v8;
    uint16_t v15;

    if (a1 == NULL) {
        v1 = 0x3f800000;
        v2 = 0x3f80000000000000;
        v3 = u128(0x3f800000, 0x0);
        v4 = 0;
    } else {
        v5 = a1 + (int64_t)a3 * 80;
        v1 = 0x3f800000;
        v2 = 0x3f80000000000000;
        v3 = u128(0x3f800000, 0x0);
        v4 = 0;
        for (;;) {
            v6 = v5->f0x48_16;
            v7 = (uint32_t)v1;
            v8 = a2 + ((uint32_t)v6 << 6);
            v9 = *(uint128_t *)v8;
            v10 = *(uint128_t *)(v8 + 16);
            v11 = *(uint128_t *)(v8 + 32);
            v12 = (uint32_t)v2;
            v1 = v_fmuladd32x4(v11, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
            v13 = (uint32_t)v3;
            v2 = v_fmuladd32x4(v11, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
            v3 = v_fmuladd32x4(v11, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            v14 = (uint32_t)v4;
            v15 = v5->f0x46_16;
            v4 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v8 + 48))));
            if (v15 < 0) break;
            if (v5 != NULL) {
                v5 = (void *)v5 + (v15 - (uint64_t)v6) * 80;
            } else {
                break;
            }
        }
    }
    *(uint128_t *)a4 = v1;
    *(uint128_t *)(a4 + 16) = v2;
    *(uint128_t *)(a4 + 32) = v3;
    *(uint128_t *)(a4 + 48) = v4;
    return;
}
