#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414e9b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/stats/stats_1414e9e90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

void sub_1414e9b80(struct s_1414e9b80_0 *a1, struct s_1414e9b80_1 *a2, struct s_1414e9b80_2 *a3, struct class_14641c978 *a4)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v8;
    struct s_1414e9b80_32 *v3;
    uint128_t v4, v6, v9, v10, v12, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    struct s_1414e9b80_33 *v11;
    float v13, v24;
    struct s_14026db50_1 *v17;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];

    a1->f0x0_32 = 0;
    sub_1453752a0(a4, local_100);
    v1 = *(uint32_u *)local_100;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (v3->f0x156_8 == 1) {
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
                sub_1406b8080(a4, local_98);
                v5 = (uint32_t)(uint16_t)v4 | 0x10000;
                sub_14026e850(&local_f8, v3, *(uint64_u *)local_100, local_98, v5);
                v6 = VCALL(v3, 8)(v3, *(uint64_u *)local_100, 1, 0);
                sub_1406b7ae0(a4, local_108);
                v7 = *(uint32_u *)local_108;
                v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
                if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                    v9 = 0;
                    v10 = 0;
                } else {
                    v11 = *(ptr_u *)v8;
                    if (v11 == NULL) {
                        v9 = 0;
                        v10 = 0;
                    } else {
                        sub_1414e9e90(a4, local_b8);
                        sub_14026e850(&local_a8, v11, *(uint64_u *)local_108, local_b8, v5);
                        v9 = local_a8;
                        v10 = VCALL(v11, 8)(v11, *(uint64_u *)local_108, 1, 0);
                    }
                }
                v12 = v_fsub32x4(v9, local_f8);
                v13 = as_f32((uint32_t)v10) + as_f32((uint32_t)v6);
                sub_1406b7e20(a4, &local_c8);
                v14 = (uint128_t)as_u32(as_f32((uint32_t)v6) / v13);
                v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, local_c8), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                a1->f0x0_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)) & 0x7fffffff;
            }
        }
    }
    if (a3 != NULL && ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_f8);
        v17 = (struct s_14026db50_1 *)a3->f0x38_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
        sub_14026db50(&local_d8, v17, (uint32_t)(uint16_t)v18 | 0x10000);
        v19 = v_fsub32x4(local_f8, local_d8);
    } else {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_f8);
        v19 = local_f8;
    }
    sub_1406b7e20(a4, &local_e8);
    v20 = v_shuffle32x4(v_fmul32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), local_e8), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    a1->f0x4_f32 = v24;
    a1->f0x8_f32 = f32_fma(-v24, v24, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
    return;
}
