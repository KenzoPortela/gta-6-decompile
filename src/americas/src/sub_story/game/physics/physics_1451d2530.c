#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451d2530.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2670.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1451d2530(struct s_1451d2530_0 *a1, struct s_1451d2530_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v17, v18, v19, v20, v21;
    void *v9, *v10, *v11, *v12, *v13, *v14;
    uint64_t v15, v16, v22;
    uint8_t local_3278[48];
    uint8_t local_3248[6400];
    uint8_t local_1948[6400];

    __chkstk();
    v1 = a5;
    v2 = *(uint32_u *)((void *)a1 + ((uint64_t)a8 << 2) + 76);
    if (v2 >= 1) {
        v3 = *(uint128_t *)a3;
        v4 = a6;
        v5 = a7;
        v6 = a2->f0x0_32;
        v7 = a2->f0x4_32;
        v8 = a2->f0x8_32;
        v9 = (void *)a1->f0x18_64;
        v10 = (void *)a1->f0x20_64;
        v11 = (void *)a1->f0x28_64;
        v12 = (void *)a1->f0x40_64;
        v13 = (void *)a1->f0x30_64;
        v14 = (void *)a1->f0x38_64;
        v15 = 0;
        do {
            v16 = v15 << 2;
            v17 = v_fsub32x4(*(uint128_t *)(v9 + v16), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
            v18 = v_fsub32x4(*(uint128_t *)(v10 + v16), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
            v19 = v_fsub32x4(*(uint128_t *)(v11 + v16), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
            v20 = v_eq32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) & *(uint128_u *)(v12 + v16), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & v_fcmp_olt32x4(v_fmuladd32x4(v19, v19, v_fmuladd32x4(v18, v18, v_fmul32x4(v17, v17))), v_fmul32x4(v3, v3));
            v21 = v20 & *(uint128_u *)(v13 + v16);
            v22 = (uint64_t)local_3278 + v16;
            *(uint128_t *)(v22 + 48) = v20 & *(uint128_u *)(v14 + v16);
            *(uint128_t *)(v22 + 6448) = v21;
            v15 = v15 + 4;
        } while (v15 < (uint64_t)v2);
    }
    return sub_1451d2670(local_1948, local_3248, (uint32_t)v2, a4, v1);
}
