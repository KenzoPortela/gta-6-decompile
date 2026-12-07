#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1e00.h"
#include "americas/src/sub_story/game/peds/peds_1407bf500.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"

void sub_1453d1e00(struct s_1407bf500_0 *a1, struct s_1453d1e00_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3, *v5;
    int32_t v2, v6;
    int64_t v4;
    v256_t v7;
    uint64_t v8, v24;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25;
    uint8_t local_b8[64];

    v1 = (void *)a8;
    v2 = a2->f0x3c00_32;
    if (v2 >= 1) {
        v3 = (void *)a5;
        v4 = 0;
        v5 = (void *)a2 + 16;
        v6 = v2;
        do {
            if ((*(uint32_u *)(a3 + ((int64_t)(int32_t)(((uint32_t)v4 >> 5) + a4) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1) {
                v7 = *(v256_u *)(v5 + 32);
                v8 = a7;
                *(v256_u *)local_b8 = *(v256_u *)v5;
                *(v256_u *)&local_b8[32] = v7;
                v9 = *(uint32_u *)local_b8;
                v10 = *(uint128_t *)v3;
                v11 = *(uint32_u *)&local_b8[4];
                v12 = *(uint128_t *)(v3 + 16);
                v13 = *(uint32_u *)&local_b8[8];
                v14 = *(uint128_t *)(v3 + 32);
                v15 = *(uint32_u *)&local_b8[24];
                v16 = *(uint32_u *)&local_b8[40];
                v17 = *(uint32_u *)&local_b8[56];
                v18 = *(uint32_u *)&local_b8[16];
                v19 = *(uint32_u *)&local_b8[20];
                v20 = *(uint32_u *)&local_b8[32];
                v21 = *(uint32_u *)&local_b8[36];
                v22 = *(uint32_u *)&local_b8[48];
                v23 = v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v3 + 48));
                v24 = a6;
                v25 = *(uint32_u *)&local_b8[52];
                *(uint128_t *)local_b8 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v10)));
                *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10)));
                *(uint128_t *)&local_b8[32] = v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v10)));
                *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23));
                sub_1407bf500(a1, a2, (uint32_t)v4, local_b8, v24, v8, v1);
                v6 = a2->f0x3c00_32;
            }
            v4 = v4 + 1;
            v5 = v5 + 96;
        } while (v4 < v6);
    }
    if (*(int32_u *)v1 >= 1) {
        sub_1453d2170(a1, a6, a7, v1, 1, local_b8);
    }
    return;
}
