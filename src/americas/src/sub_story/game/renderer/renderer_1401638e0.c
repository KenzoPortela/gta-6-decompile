#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401638e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1401638e0(struct s_1401638e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    sub_1401639e0(a1);
    a1->f0x6c_32 = 0;
    v1 = a1->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x5c_32 = 0;
    v2 = a1->f0x60_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v3 = a1->f0x50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_140163ad0((void *)a1 + 56);
    v4 = a1->f0x40_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v5 = a1->f0x30_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1401639e0(struct s_1401639e0_0 *a1)
{
    uint32_t v1, v6, v11;
    void *v2, *v7, *v12;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15;

    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    sub_140163ad0((void *)a1 + 56);
    a1->f0x80_16 = 0xffff;
    a1->f0x7c_32 = 0xffffffff;
    a1->f0x82_8 = 0;
    a1->f0x84_8 = 0;
    a1->f0x2c_32 = 0;
    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x50_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x4c_32 = 0;
    v6 = a1->f0x6c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x70_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(v7 + v9);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    a1->f0x6c_32 = 0;
    v11 = a1->f0x5c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x60_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(v12 + v14);
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    a1->f0x5c_32 = 0;
    a1->f0x86_16 = 0;
    return;
}

void sub_140163ad0(struct s_140163ad0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
