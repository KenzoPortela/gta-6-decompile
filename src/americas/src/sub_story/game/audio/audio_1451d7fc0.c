#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d7fc0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/task/ai_140ef42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d81f0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8210.h"

void sub_1451d7fc0(struct s_1451d7fc0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1451d7fc0_32 *v1;
    uint16_t v2, v20;
    struct s_1451d7fc0_33 *v3, *v18, *v21, *v35;
    uint32_t v4, v5, v6, v7, v22, v23, v28, v29;
    struct s_1451d7fc0_34 *v8;
    uint8_t v9;
    uint128_t v10, v11, v12, v26, v27;
    uint64_t v13, v14, v15, v17, v30, v31, v32, v34;
    struct s_1451d81f0_0 *v16, *v33;
    struct s_1451d7fc0_36 *v19;
    void *v24;
    v256_t v25;
    uint64_t local_90;
    uint8_t local_88[64];

    local_90 = a3;
    v1 = (struct s_1451d7fc0_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_1451d7fc0_34 *)local_90;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) && v4 != v5) {
                v13 = v7 + (v7 == 0);
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct s_1451d81f0_0 *)a1->f0x38_64;
                    if ((uint8_t)sub_1451d81f0(v16) == 0) {
                        return;
                    }
                    v17 = local_90;
                    v18 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v14;
                    *(uint64_u *)&local_88[8] = v17;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v15;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v16;
                    sub_1451d8210(v18, local_88);
                    v15 = v15 + 1;
                    v14 = v14 + 160;
                } while (v13 != v15);
            }
        }
    }
    v19 = (struct s_1451d7fc0_36 *)sub_1408e1630(a2);
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x8_16;
    if (v20 == 0) {
        return;
    }
    v21 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
    v22 = v21->f0x0_32;
    v23 = v21->f0x4_32;
    v24 = (void *)local_90;
    v25 = *(v256_u *)(v24 + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(v24 + 80);
    *(v256_u *)local_88 = v25;
    v26 = *(uint128_t *)(v24 + 112);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
    if ((uint32_t)sub_144edb5f0(local_88, 0.0) != 1) {
        return;
    }
    v28 = v22 - v23;
    if (v22 == v23) {
        return;
    }
    v29 = v20 < v28 ? (uint32_t)v20 : v28;
    v30 = v29 + (v29 == 0);
    v31 = 0;
    v32 = 0;
    do {
        v33 = (struct s_1451d81f0_0 *)a1->f0x38_64;
        if ((uint8_t)sub_1451d81f0(v33) == 0) {
            return;
        }
        v34 = local_90;
        v35 = (struct s_1451d7fc0_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v19->f0x0_64 + v31;
        *(uint64_u *)&local_88[8] = v34;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v32;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v33;
        sub_1451d8210(v35, local_88);
        v32 = v32 + 1;
        v31 = v31 + 160;
    } while (v30 != v32);
    return;
}
