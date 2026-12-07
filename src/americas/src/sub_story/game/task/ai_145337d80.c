#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"

void sub_145337d80(struct s_145337d80_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    int8_t v2;
    uint128_t v3, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    uint8_t v4;
    bool v6;
    uint64_t v7;
    v256_t v8;
    uint8_t local_128[44];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    if (a1 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    v1 = (void *)sub_144dd0bd0(a2);
    v2 = a1->f0x85_8;
    v3 = v_shuffle32x4((uint128_t)a1->f0x6c_64, (uint128_t)a1->f0x6c_32, 0, 1, 5, 4);
    if ((a1->f0x83_8 & 2) != 0) {
        v4 = 0;
    } else {
        v4 = (a1->f0x99_8 & 2) == 0;
    }
    v5 = v_fadd32x4(v3, *(uint128_u *)((void *)a1 + 56));
    v6 = v2 < 0;
    if (v1 == NULL || (v6 | v4) == 0) {
        if (a4 != NULL) {
            *(uint64_u *)a4 = 0;
            *(uint64_u *)(a4 + 8) = 0x3f800000;
        }
        *(uint128_t *)a3 = v5;
        return;
    }
    v7 = sub_144edb590(v1);
    if ((uint32_t)v7 != 0) {
        v8 = *(v256_u *)(v1 + 64);
        *(v256_u *)&local_d8[16] = *(v256_u *)(v1 + 80);
        *(v256_u *)local_d8 = v8;
        v9 = *(uint128_t *)(v1 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_144f7b010((uint32_t)v7, local_d8, local_128);
        v11 = *(uint32_u *)local_128;
        v12 = *(uint128_t *)local_d8;
        v13 = *(uint32_u *)&local_128[16];
        v14 = *(uint128_t *)&local_d8[16];
        v15 = *(uint32_u *)&local_128[4];
        v16 = *(uint32_u *)&local_128[32];
        v17 = *(uint128_t *)&local_d8[32];
        v18 = *(uint32_u *)&local_128[8];
        v19 = (uint32_t)v5;
        v20 = *(uint32_u *)&local_128[20];
        v21 = v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        v22 = *(uint32_u *)&local_128[36];
        v23 = *(uint32_u *)&local_128[24];
        v24 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12)));
        v25 = *(uint32_u *)&local_128[40];
        local_f8 = v9;
        v26 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12)));
        sub_144dc3790(&local_f8, &local_e8);
        *(uint128_t *)a3 = v_fmuladd32x4(v26, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 0, 0, 0, 0), local_e8)));
        if (a4 == NULL) {
            return;
        }
        *(uint128_t *)a4 = v_fmuladd32x4(0, v24, v_fmuladd32x4(0, v21, v26));
        return;
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = 0;
        *(uint64_u *)(a4 + 8) = 0x3f800000;
    }
    *(uint128_t *)a3 = 0;
    return;
}
