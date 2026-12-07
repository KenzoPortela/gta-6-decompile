#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145381a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

uint64_t sub_145381a40(struct s_145381a40_0 *a1, struct s_145381a40_1 *a2, void *a3)
{
    int32_t v1, v21;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v13, v14, v15, v16, v17, v19, v20, v23, v24, v26, v30, v31, v32,
        v33;
    void *v6, *v11;
    float v10, v18, v22, v28, v29;
    int64_t v12;
    uint32_t v25;
    struct s_145381a40_32 *v27;
    uint8_t local_2a8[560];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            return a1->f0x10_64;
        }
        v4 = a2->f0x0_64;
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = ((fn_t)v2)(v3);
        } else {
            v5 = ((fn_t)v2)(v4, v3);
        }
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        return a1->f0x10_64;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = (uint64_t)(uint32_t)v1 * 24 - 24;
    v8 = 0;
    v9 = 1;
    v10 = 0.0f;
    for (;;) {
        v11 = v6 + v8;
        v12 = *(uint32_u *)(v11 + 4);
        *(ptr_u *)(local_2a8 + (v9 << 3) + 40) = v11;
        v10 = v10 + (float)v12;
        if (v8 == 1512) break;
        if (v7 != v8) {
            v8 = v8 + 24;
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    for (;;) {
        if (__builtin_expect(!!(!(v10 > 0.0f)), 0)) {
            if (__builtin_expect(!!(a3 == NULL), 1)) {
                v13 = *(uint64_u *)&g_146df5b88;
                v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                *(uint64_u *)&g_146df5b88 = v14;
                v15 = f32_to_i32_trunc((float)(int32_t)v9 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
            } else {
                v16 = *(uint64_u *)a3;
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                *(uint64_u *)a3 = v17;
                v15 = ((uint32_t)v17 & 0x7fffffff) % (uint32_t)v9;
            }
            v18 = 0.0f;
        } else {
            if (a3 == NULL) {
                v19 = *(uint64_u *)&g_146df5b88;
                v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                v21 = (uint32_t)v20 & 0x7fff;
                *(uint64_u *)&g_146df5b88 = v20;
                v22 = 3.051851e-5f * v10;
            } else {
                v23 = *(uint64_u *)a3;
                v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                *(uint64_u *)a3 = v24;
                v22 = 1.1920929e-7f * v10;
                v21 = (uint32_t)v24 & 0x7fffff;
            }
            v15 = 0;
            v18 = v22 * (float)v21;
        }
        v25 = v9;
        for (;;) {
            v26 = (uint64_t)local_2a8 + ((uint64_t)(uint32_t)v15 << 3) + 48;
            v27 = *(ptr_u *)v26;
            v28 = (float)(int64_t)(uint64_t)v27->f0x4_32;
            v29 = v18 - v28;
            v18 = v29;
            if (0.0f >= v29) break;
            v15 = (uint32_t)((int32_t)((uint32_t)v15 + 1) % (int32_t)v9);
            if (v25 == 1) {
                return 0;
            }
            v25 = v25 - 1;
        }
        v30 = a2->f0x8_64;
        if (v30 == 0) {
            return (uint64_t)v27;
        }
        v31 = a2->f0x0_64;
        if (__builtin_expect(!!(v31 == 0), 0)) {
            v32 = ((fn_t)v30)(v27, v15);
        } else {
            v32 = ((fn_t)v30)(v31, v27);
        }
        if ((uint8_t)v32 != 0) {
            return (uint64_t)v27;
        }
        v33 = v9 - 1;
        if ((uint32_t)v15 != (uint32_t)v33) {
            *(uint64_u *)v26 = *(uint64_u *)(local_2a8 + ((uint64_t)(uint32_t)v33 << 3) + 48);
        }
        if ((uint32_t)v9 != 1) {
            v10 = v10 - v28;
            v9 = v33;
        } else {
            break;
        }
    }
    return 0;
}
