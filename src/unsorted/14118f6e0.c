#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14118f6e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400525e0.h"

void sub_14118f6e0(struct s_14118f6e0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    void *v2, *v8, *v13;
    uint64_t v3, v9, v14;
    struct s_14118f6e0_38 *v4;
    struct s_14118f6e0_37 *v10;
    struct s_14118f6e0_35 *v15;
    struct s_14118f6e0_36 *v16;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3 + 24);
            if (v4 != NULL) {
                v5 = v4->f0x8_32;
                v4->f0x8_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = v4->f0xc_32;
                    v4->f0xc_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            v3 = v3 + 40;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) == v3) break;
        }
    }
    a1->f0x1c_32 = 0;
    v7 = a1->f0x2c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x30_64;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(v8 + v9 + 24);
            if (v10 != NULL) {
                v11 = v10->f0x8_32;
                v10->f0x8_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v10, 1)(v10);
                    v12 = v10->f0xc_32;
                    v10->f0xc_32 = v12 - 1;
                    if (v12 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                }
            }
            v9 = v9 + 40;
            if (((uint64_t)v7 << 3) + ((uint64_t)v7 << 5) == v9) break;
        }
    }
    a1->f0x2c_32 = 0;
    v13 = (void *)a1->f0x8_64;
    v14 = *(uint64_u *)(v13 + ((uint64_t)*(uint8_t *)(v13 + ((int8_t)a1->f0x10_8 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25) << 3) + 160) + 24;
    v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v14 + 8) + 1784);
    for (; v15 != NULL; v15 = v15->f0x28_64) {
        v16 = (struct s_14118f6e0_36 *)v15->f0x8_64;
        if (v16->f0x14_8 == 36) {
            sub_14118f810(v16);
        }
    }
    return;
}

void sub_14118f810(struct s_14118f810_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    void *v2, *v8;
    uint64_t v3, v9;
    struct s_14118f810_33 *v4;
    struct s_14118f810_32 *v10;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3 + 8);
            if (v4 != NULL) {
                v5 = v4->f0x8_32;
                v4->f0x8_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = v4->f0xc_32;
                    v4->f0xc_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) break;
        }
    }
    a1->f0x44_32 = 0;
    v7 = a1->f0x54_32;
    if (v7 == 0) {
        a1->f0x54_32 = 0;
        return;
    }
    v8 = (void *)a1->f0x58_64;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(v8 + v9 + 8);
        if (v10 != NULL) {
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v10, 1)(v10);
                v12 = v10->f0xc_32;
                v10->f0xc_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v10, 2)(v10);
                }
            }
        }
        v9 = v9 + 16;
        if ((uint64_t)v7 << 4 == v9) break;
    }
    a1->f0x54_32 = 0;
    return;
}
