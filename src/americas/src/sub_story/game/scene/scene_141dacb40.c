#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dacb40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140151fc0.h"
#include "americas/src/sub_story/game/scene/scene_145b97fe0.h"

void sub_141dacb40(struct s_141dacb40_0 *a1)
{
    struct s_141dacb40_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v10, v11, v12, v13;
    uint64_t v3, v14, v15;
    void *v4, *v7, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32;

    v1 = *(ptr_u *)&g_1499aaf48;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) goto L_b5;
                v3 = v6;
            }
        }
        if ((uint32_t)v3 != v2) {
            v7 = (void *)v1->f0x0_64;
            v8 = v1->f0x8_32;
            for (;;) {
                *(uint32_u *)(v7 + v8 * (uint32_t)v3 + 24) = 0xffffffff;
                v9 = v3 + 1;
                v10 = v2 > v9 ? v2 : v9;
                v11 = v10 - 1;
                for (;;) {
                    if (v11 == (uint32_t)v3) {
                        v3 = v10;
                        break;
                    }
                    v12 = (uint32_t)v3 + 1;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                        v3 = v12;
                        break;
                    }
                    v3 = v12;
                }
                if ((uint32_t)v3 == v2) break;
            }
        }
    }
L_b5:
    sub_145b97fe0((void *)a1 + 4640);
    v13 = a1->f0x10_32;
    if (v13 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 7);
    v15 = 0;
    do {
        v16 = (void *)a1 + v15;
        v17 = v16 + 32;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v16 + 33;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v16 + 34;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v16 + 35;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v16 + 36;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v16 + 37;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v16 + 38;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v16 + 39;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v16 + 40;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v16 + 41;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v16 + 42;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v16 + 43;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v16 + 44;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v16 + 45;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v16 + 46;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v16 + 47;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v15 = v15 + 144;
    } while (v14 != v15);
    a1->f0x14_32 = 0;
    return;
}
