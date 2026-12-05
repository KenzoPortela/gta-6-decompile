#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410946d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1416b69c0.h"
#include "unsorted/144d9a260.h"

void sub_1410946d0(struct s_1410946d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    struct s_1410946d0_32 *v2, *v3;
    struct s_1410946d0_33 *v4;
    void *v8;
    uint64_t v9;
    struct s_1410946d0_34 *v10;

    sub_1410947a0(a1, a2);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1410946d0_32 *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = (struct s_1410946d0_33 *)v3->f0x8_64;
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
        *(uint128_u *)v3 = 0;
        v7 = v3->f0x14_32;
        if (v7 == 0) goto continue_b4;
        v8 = (void *)v3->f0x18_64;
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
    continue_b4:
        v3->f0x14_32 = 0;
        v3 = (void *)v3 + 32;
    } while ((uint64_t)v3 != ((uint64_t)v1 << 5) + (uint64_t)v2);
    return;
}

void sub_1410947a0(struct s_1410947a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v9, v12, v13, v15, v16;
    uint64_t v3, v5, v10;
    void *v4, *v6, *v8;
    struct s_1410947a0_32 *v7;
    struct s_1410947a0_34 *v11;
    struct s_1410947a0_33 *v14;

    v1 = a1->f0x4_32;
    if (v1 < (uint32_t)a2) {
        if (a1->f0x0_32 >= (uint32_t)a2) {
            v2 = v1;
        } else {
            sub_1416b69c0(a1, (uint32_t)a2);
            v2 = a1->f0x4_32;
            a2 = (uint32_t)a2;
        }
        if (v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v3 = (uint64_t)v2 << 5;
        v4 = (void *)(a1->f0x8_64 + v3);
        v5 = ((uint64_t)(uint32_t)a2 << 5) - v3;
        do {
            if (v4 != NULL) {
                *(v256_u *)v4 = v256(0, 0, 0, 0);
            }
            v4 = v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    } else {
        if (v1 <= (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v6 = (void *)a1->f0x8_64;
        v7 = v6 + ((uint64_t)(uint32_t)a2 << 5);
        do {
            v8 = (void *)v7->f0x18_64;
            v9 = v7->f0x14_32;
            if (v9 != 0) {
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v8 + v10 + 8);
                    if (v11 == NULL) goto continue_b20;
                    v12 = v11->f0x8_32;
                    v11->f0x8_32 = v12 - 1;
                    if (v12 != 1) goto continue_b20;
                    VCALL(v11, 1)(v11);
                    v13 = v11->f0xc_32;
                    v11->f0xc_32 = v13 - 1;
                    a2 = (uint32_t)a2;
                    if (v13 == 1) {
                        VCALL(v11, 2)(v11, a2);
                    }
                continue_b20:
                    v10 = v10 + 16;
                } while ((uint64_t)v9 << 4 != v10);
                v8 = (void *)v7->f0x18_64;
            }
            v7->f0x14_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
                a2 = (uint32_t)a2;
            }
            v7->f0x10_32 = 0;
            v7->f0x18_64 = 0;
            v14 = (struct s_1410947a0_33 *)v7->f0x8_64;
            if (v14 == NULL) goto continue_b15;
            v15 = v14->f0x8_32;
            v14->f0x8_32 = v15 - 1;
            if (v15 != 1) goto continue_b15;
            VCALL(v14, 1)(v14);
            v16 = v14->f0xc_32;
            v14->f0xc_32 = v16 - 1;
            a2 = (uint32_t)a2;
            if (v16 == 1) {
                VCALL(v14, 2)(v14, a2);
            }
        continue_b15:
            v7 = (void *)v7 + 32;
        } while ((uint64_t)v7 != ((uint64_t)v1 << 5) + (uint64_t)v6);
    }
    a1->f0x4_32 = a2;
    return;
}
