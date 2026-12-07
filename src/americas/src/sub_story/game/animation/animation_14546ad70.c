#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14546ad70.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/scene/scene_14411fa10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14546ad70(struct s_14546ad70_0 *a1)
{
    uint32_t v1, v7, v15;
    float v2;
    uint64_t v3, v6, v8, v10, v11, v14, v25;
    uint128_t v4;
    struct s_14546ad70_32 *v5;
    int32_t v9, v16, v17, v21, v22, v23, v24, v29, v30;
    void *v12, *v13;
    int64_t v18, v19, v20, v26, v27, v28;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 1.0f / (float)(int64_t)(uint64_t)v1;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
            if (v5 == NULL) goto continue_b7;
            v6 = sub_140007d70(v5->f0x40_64);
            if (v6 != 0) {
                local_78 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_78, &local_68);
                v4 = v_fadd32x4(v4, local_68);
            }
        continue_b7:
            v3 = v3 + 1;
        } while (v1 != v3);
        *(uint128_t *)a1 = v_fmul32x4(v4, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
        v7 = a1->f0x1c_32;
        if ((uint8_t)sub_1407cd910(v7) != 0) {
            a1->f0x1c_32 = v7 - *(uint32_u *)&g_14abbef50;
        }
        v8 = a1->f0x10_64;
        if (v8 != 0 && a1->f0x18_32 != 0) {
            return;
        }
        v9 = a1->f0x40_32;
        if (v9 < 1) {
            a1->f0x10_64 = a1->f0x20_64;
            v10 = *(uint64_u *)&g_14ab7ef38;
        } else {
            v11 = (int64_t)v9 << 3;
            v12 = (void *)a1 + v11 + 32;
            v13 = (void *)a1 + 32;
            v14 = v11;
            while (*(uint64_u *)v13 != v8) {
                if (__builtin_expect(!!(v14 == 8), 0)) {
                    v13 = v12;
                    break;
                }
                v13 = v13 + 8;
                v14 = v14 - 8;
            }
            if ((uint64_t)v13 == (uint64_t)&a1->f0x20_64 + v11) {
                v10 = *(uint64_u *)&g_14ab7ef38;
                a1->f0x10_64 = a1->f0x20_64;
            } else {
                v15 = (uint32_t)(((uint64_t)v13 - (uint64_t)&a1->f0x20_64) >> 3);
                if (v15 == -1) {
                    v10 = *(uint64_u *)&g_14ab7ef38;
                    a1->f0x10_64 = a1->f0x20_64;
                } else {
                    a1->f0x10_64 = *(uint64_u *)((void *)a1 + ((uint64_t)((v15 + 1) % v1) << 3) + 32);
                    v10 = *(uint64_u *)&g_14ab7ef38;
                    if (v1 == 1) {
                        v16 = f32_to_i32_trunc(*(float_u *)(g_1499fbd50 + ((uint64_t)*(uint8_t *)&g_1499fbd5c << 2)));
                        v17 = f32_to_i32_trunc(*(float_u *)(g_1499fbd40 + ((uint64_t)*(uint8_t *)&g_1499fbd4c << 2)));
                        v10 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                        v18 = (uint32_t)v10 & 0x7fffffff;
                        v19 = (int32_t)(((uint64_t)(uint32_t)v16 << 1) + 1);
                        v20 = v18 / v19;
                        if ((int32_t)v20 != v20) __trap("de");
                        v21 = v17 - v16 + (uint32_t)(v18 % v19);
                        v22 = -v21;
                        a1->f0x1c_32 = v22 < 0 ? v21 : v22;
                    }
                }
            }
        }
        v23 = f32_to_i32_trunc(*(float_u *)(g_1499fbd70 + ((uint64_t)*(uint8_t *)&g_1499fbd7c << 2)));
        v24 = f32_to_i32_trunc(*(float_u *)(g_1499fbd60 + ((uint64_t)*(uint8_t *)&g_1499fbd6c << 2)));
        v25 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v25;
        v26 = (uint32_t)v25 & 0x7fffffff;
        v27 = (int32_t)(((uint64_t)(uint32_t)v23 << 1) + 1);
        v28 = v26 / v27;
        if ((int32_t)v28 != v28) __trap("de");
        v29 = v24 - v23 + (uint32_t)(v26 % v27);
        v30 = -v29;
        a1->f0x18_32 = v30 < 0 ? v29 : v30;
    } else {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    return;
}
