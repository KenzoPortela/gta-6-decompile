#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f6e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"

void sub_14118f6e0(struct s_14118f6e0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v13, v14;
    void *v2, *v9, *v15;
    uint64_t v3, v4, v10, v11, v16;
    struct s_14118f6e0_38 *v5;
    struct s_14118f6e0_37 *v12;
    struct s_14118f6e0_35 *v17;
    struct s_14118f6e0_36 *v18;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v2 = (void *)a1->f0x20_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4 + 24);
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (__builtin_expect(!!(v6 == 1), 0)) {
                    VCALL(v5, 1)(v5);
                    v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            v4 = v4 + 40;
            if (v3 == v4) break;
        }
    }
    a1->f0x1c_32 = 0;
    v8 = a1->f0x2c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a1->f0x30_64;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(v9 + v11 + 24);
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 1)(v12);
                    v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            v11 = v11 + 40;
            if (v10 == v11) break;
        }
    }
    a1->f0x2c_32 = 0;
    v15 = (void *)a1->f0x8_64;
    v16 = *(uint64_u *)(v15 + ((uint64_t)*(uint8_t *)(v15 + ((int8_t)a1->f0x10_8 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25) << 3) + 160) + 24;
    v17 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v16 + 8) + 1784);
    for (; v17 != NULL; v17 = v17->f0x28_64) {
        v18 = (struct s_14118f6e0_36 *)v17->f0x8_64;
        if (v18->f0x14_8 == 36) {
            sub_14118f810(v18);
        }
    }
    return;
}

void sub_14118f810(struct s_14118f810_0 *a1)
{
    uint32_t v1, v6, v7, v8, v13, v14;
    void *v2, *v9;
    uint64_t v3, v4, v10, v11;
    struct s_14118f810_33 *v5;
    struct s_14118f810_32 *v12;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x48_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4 + 8);
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 1)(v5);
                    v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    a1->f0x44_32 = 0;
    v8 = a1->f0x54_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        a1->f0x54_32 = 0;
        return;
    }
    v9 = (void *)a1->f0x58_64;
    v10 = (uint64_t)v8 << 4;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v9 + v11 + 8);
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v12, 1)(v12);
                v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 2)(v12);
                }
            }
        }
        v11 = v11 + 16;
        if (v10 == v11) break;
    }
    a1->f0x54_32 = 0;
    return;
}
