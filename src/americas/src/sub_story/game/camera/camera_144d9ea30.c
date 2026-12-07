#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d9ea30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_144d9ea30(void)
{
    uint32_t v1, v3, v4, v5, v11, v13, v15, v16, v17, v22;
    void *v2, *v7, *v9, *v14, *v19, *v21;
    uint64_t v6, v10, v12, v18, v23;
    struct s_144d9ea30_32 *v8;
    struct s_144d9ea30_33 *v20;

    v1 = *(uint32_u *)&g_1477ae3d8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1477ae3e0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = *(ptr_u *)v7;
            v9 = (void *)v8->f0x28_64;
            if (v9 != NULL) {
                v10 = *(uint64_u *)(*(uint64_u *)v9 + 32);
                if (v10 != (uint64_t)sub_144e89130) {
                    ((fn_t)v10)(v9, v8, v6);
                }
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b15;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (__builtin_expect(!!(v11 == v3), 1)) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b15:
            v6 = (v11 & 0xf) << 4;
            v12 = v6 + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v2);
            v7 = (void *)(v12 + 16);
            v4 = v11;
        } while (v12 != (uint64_t)(*(uint32_u *)&g_1477ae3d8 & 0xfffffff) * 272 + *(uint64_u *)&g_1477ae3e0);
    }
    v13 = *(uint32_u *)&g_1477ae3e8;
    v15 = v13 << 4;
    v14 = *(ptr_u *)&g_1477ae3f0;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    if (__builtin_expect(!!(v18 == (uint64_t)(v13 & 0xfffffff) * 272), 1)) {
        return;
    }
    v19 = v14 + (v18 + 16);
    for (;;) {
        v20 = *(ptr_u *)v19;
        v21 = (void *)v20->f0x28_64;
        if (v21 != NULL) {
            VCALL(v21, 4)(v21, v20, v18);
        }
        if (__builtin_expect(!!(v16 == v15), 0)) {
            v22 = v15;
        } else {
            v22 = v16 + 1;
            for (;;) {
                if (__builtin_expect(!!(v22 >= v15), 0)) {
                    if (v22 == v15) {
                        v22 = v15;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                v22 = v22 + 1;
            }
        }
        v18 = (v22 & 0xf) << 4;
        v23 = v18 + ((uint64_t)(v22 >> 4) * 272 + (uint64_t)v14);
        v19 = (void *)(v23 + 16);
        if (v23 == (uint64_t)(*(uint32_u *)&g_1477ae3e8 & 0xfffffff) * 272 + *(uint64_u *)&g_1477ae3f0) break;
        v16 = v22;
    }
    return;
}
