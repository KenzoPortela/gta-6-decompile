#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"

void sub_140c80e30(struct s_140c80e30_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    void *v2;
    v256_t v3;
    uint64_t v6;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[44];

    v1 = *(uint128_t *)a3;
    v2 = (void *)sub_144dd0bd0(a2);
    if (v2 != NULL) {
        if ((a1->f0x83_8 & 2) == 0 && (a1->f0x99_8 & 2) == 0) {
            v3 = *(v256_u *)(v2 + 64);
            *(v256_u *)&local_d8[16] = *(v256_u *)(v2 + 80);
            *(v256_u *)local_d8 = v3;
            v4 = *(uint128_t *)(v2 + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            v6 = sub_144edb590(v2);
            if ((uint32_t)v6 != 0) {
                sub_144f7b010((uint32_t)v6, local_d8, local_98);
                v7 = *(uint32_u *)local_98;
                v8 = *(uint128_t *)local_d8;
                v9 = *(uint32_u *)&local_98[16];
                v10 = *(uint128_t *)&local_d8[16];
                v11 = *(uint128_t *)&local_d8[32];
                v12 = *(uint32_u *)&local_98[32];
                v13 = *(uint32_u *)&local_98[36];
                v14 = *(uint32_u *)&local_98[40];
                v15 = *(uint32_u *)&local_98[4];
                v16 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
                v17 = *(uint32_u *)&local_98[20];
                v18 = *(uint32_u *)&local_98[8];
                v19 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
                v20 = *(uint32_u *)&local_98[24];
                local_f8 = v4;
                v21 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
                v22 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
                v23 = v_shuffle32x4(v16, v21, 0, 4, 1, 5);
                sub_144dc3790(&local_f8, &local_e8);
                v24 = v_fsub32x4(v1, local_e8);
                v25 = (uint32_t)v24;
                v26 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v21, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v22, 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
                a1->f0x38_64 = v26;
                a1->f0x40_32 = (uint32_t)(v26 >> 64);
                return;
            }
        }
    }
    a1->f0x38_64 = v1;
    a1->f0x40_32 = (uint32_t)(v1 >> 64);
    return;
}
