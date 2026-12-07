#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142821c70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_142821c70(struct class_1462f70a0 *a1, struct s_142821c70_1 *a2)
{
    void *v1;
    struct s_142821c70_32 *v2;
    struct s_140f96080_1 *v3;
    v256_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v30, v31, v32, v33, v34, v35;
    uint64_t v16, v21;
    uint32_t v20;
    float v28, v29;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (void *)a2->f0x90_64;
    v2 = (struct s_142821c70_32 *)VCALL(v1, 1)(v1);
    v3 = (struct s_140f96080_1 *)sub_144fbbe70(v2->f0x9c_32);
    a2->f0x98_64 = (uint64_t)v3;
    sub_140f96080(local_b8, v3, 1);
    v4 = *(v256_u *)local_b8;
    *(v256_u *)((void *)a2 + 32) = *(v256_u *)&local_b8[32];
    *(v256_u *)a2 = v4;
    v5 = *(uint128_t *)((void *)a2 + 48);
    local_e8 = *(uint128_t *)(a1->f0xb0_64 + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v6 = v_fsub32x4(local_c8, v5);
    v7 = (uint64_t)v6;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    a2->f0xa0_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(rsqrtps(v12), v7);
    *(uint128_t *)((void *)a2 + 80) = v13;
    v14 = *(uint128_t *)((void *)a2 + 16);
    v15 = *(uint128_t *)(a1->f0xb0_64 + 112);
    local_108 = v14;
    local_f8 = v15;
    local_118 = v5;
    v16 = sub_14106c890(&local_f8, &local_108, &local_118);
    a2->f0xac_8 = v16;
    if ((uint8_t)v16 != 0) {
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)((void *)a2 + 96) = v14;
    v17 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v19) > -1.0f)) {
        v20 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v19))) {
        v20 = 0;
    } else {
        v20 = (uint32_t)as_u128(acosf(v19));
        v16 = (uint32_t)v16;
    }
    a2->f0xa4_32 = v20;
    v21 = *(uint128_t *)a2;
    if ((uint8_t)v16 != 0) {
        v21 = v21 ^ 0x8000000080000000;
    }
    v22 = v_shuffle32x4(v_fmul32x4((uint128_t)v21, (uint128_t)v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(rsqrtps(v24), (uint128_t)v21);
    *(uint128_t *)((void *)a2 + 112) = v25;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v13), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    a2->f0xad_8 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    class_1462e6510__vf70((struct class_1462e6510 *)v2, local_b8);
    v28 = *(float_u *)&local_b8[16] - *(float_u *)local_b8;
    v29 = f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28);
    local_128 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_128, local_d8);
    *(uint32_u *)&local_d8[8] = (uint32_t)(v5 >> 64);
    v30 = *(uint128_t *)local_d8;
    v31 = v_fsub32x4(v5, v30);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = (uint128_t)as_u32(v29 * 0.75f);
    *(uint128_t *)((void *)a2 + 128) = v_fmuladd32x4(v_fcmp_olt32x4(0, v34) & v_fmul32x4(rsqrtps(v34), v31), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v30);
    *(uint128_t *)((void *)a2 + 64) = v5;
    a2->f0xa8_f32 = v29;
    return;
}
