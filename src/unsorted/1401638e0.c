#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401638e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14015bd30.h"
#include "unsorted/144d9a260.h"

void sub_1401638e0(struct s_1401638e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    sub_1401639e0(a1);
    a1->f0x6c_32 = 0;
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x5c_32 = 0;
    v2 = a1->f0x60_64;
    if (v2 != 0) {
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
    uint32_t v1, v5, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;

    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    sub_140163ad0((void *)a1 + 56);
    a1->f0x80_16 = 0xffff;
    a1->f0x7c_32 = 0xffffffff;
    a1->f0x82_8 = 0;
    a1->f0x84_8 = 0;
    a1->f0x2c_32 = 0;
    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    a1->f0x4c_32 = 0;
    v5 = a1->f0x6c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x70_64;
        v7 = 0;
        for (;;) {
            v8 = *(uint64_u *)(v6 + v7);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v7 = v7 + 8;
            if ((uint64_t)v5 << 3 == v7) break;
        }
    }
    a1->f0x6c_32 = 0;
    v9 = a1->f0x5c_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x60_64;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v10 + v11);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v11 + 8;
        } while ((uint64_t)v9 << 3 != v11);
    }
    a1->f0x5c_32 = 0;
    a1->f0x86_16 = 0;
    return;
}

void sub_140163ad0(struct s_140163ad0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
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
