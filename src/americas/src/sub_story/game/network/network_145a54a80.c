#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a54a80.h"
#include "americas/src/sub_story/game/network/network_1417fe1c0.h"

void sub_145a54a80(struct s_145a54a80_0 *a1, struct s_145a54a80_1 *a2, void *a3, struct s_145a54a80_3 *a4)
{
    struct s_145a54a80_3 *v1, *v4, *v6;
    uint32_t v2, v3, v7, v9;
    uint64_t v5;
    uint8_t v8;

    v1 = (struct s_145a54a80_3 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x0_64 = (uint64_t)a4;
        if (a4 != NULL) goto L_b10;
    } else {
        v2 = *(uint32_u *)a3;
        do {
            v3 = v1->f0x18_32;
            if (__builtin_expect(!!(v2 < v3), 0)) {
                v4 = (struct s_145a54a80_3 *)v1->f0x8_64;
                if (v4 != NULL) {
                    v1 = v4;
                    continue;
                }
                v1->f0x8_64 = (uint64_t)a4;
            } else {
                if (v2 <= v3) break;
                v5 = v1->f0x0_64;
                v6 = (struct s_145a54a80_3 *)(v5 & 0xfffffffffffffffe);
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v1 = v6;
                    continue;
                }
                v1->f0x0_64 = v5 | (uint64_t)a4;
            }
            a4->f0x10_64 = (uint64_t)v1;
            goto L_b10;
        } while (v1 != NULL);
    }
    v7 = 0;
    a4 = NULL;
    v8 = 0;
    goto L_b11;
L_b10:
    a4->f0x0_8 = a4->f0x0_8 | 1;
    sub_145a54b20(a1, a4);
    v9 = *(uint32_u *)a3;
    a4->f0x18_32 = v9;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    v7 = v9;
    v8 = 1;
L_b11:
    a2->f0x0_32 = v7;
    a2->f0x8_64 = (uint64_t)a4;
    a2->f0x10_64 = (uint64_t)a1;
    a2->f0x18_8 = v8;
    return;
}

void sub_145a54b20(void *a1, struct s_145a54b20_1 *a2)
{
    void *v1, *v4, *v6;
    struct s_145a54b20_1 *v2, *v5, *v9, *v10, *v11, *v12, *v13, *v14;
    uint64_t v3, v7, v8;

    v1 = *(ptr_u *)a1;
    if (v1 == a2) {
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
        return;
    }
    v2 = (struct s_145a54b20_1 *)a2->f0x10_64;
    v3 = v2->f0x0_64;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
        return;
    }
    v4 = (void *)a2 + 16;
    for (;;) {
        v5 = (struct s_145a54b20_1 *)v2->f0x10_64;
        v6 = (void *)v5->f0x8_64;
        if (__builtin_expect(!!(v2 == v6), 0)) {
            v7 = v5->f0x0_64 & 0xfffffffffffffffe;
            if (__builtin_expect(!!(v7 == 0 || (*(uint8_t *)v7 & 1) == 0), 0)) {
                v8 = v3 & 0xfffffffffffffffe;
                if ((uint64_t)a2 != v8) {
                    v9 = v2;
                    v2 = a2;
                } else {
                    sub_145a54c70(a1, v2);
                    v9 = (struct s_145a54b20_1 *)v2->f0x10_64;
                    v8 = v9->f0x0_64 & 0xfffffffffffffffe;
                    a2 = v2;
                }
                v9->f0x0_64 = v8;
                v10 = *(ptr_u *)(v2->f0x10_64 + 16);
                v10->f0x0_64 = v10->f0x0_64 | 1;
                sub_145a54cd0(a1, *(uint64_u *)(v2->f0x10_64 + 16));
            } else {
                *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
                v2->f0x0_64 = v3 & 0xfffffffffffffffe;
                v11 = *(ptr_u *)(*(uint64_u *)v4 + 16);
                v11->f0x0_64 = v11->f0x0_64 | 1;
                a2 = *(ptr_u *)(*(uint64_u *)v4 + 16);
            }
        } else if (v6 == NULL || (*(uint8_t *)v6 & 1) == 0) {
            if ((uint64_t)a2 != v2->f0x8_64) {
                v12 = v2;
                v2 = a2;
            } else {
                sub_145a54cd0(a1, v2);
                v12 = (struct s_145a54b20_1 *)v2->f0x10_64;
                v3 = v12->f0x0_64;
                a2 = v2;
            }
            v12->f0x0_64 = v3 & 0xfffffffffffffffe;
            v13 = *(ptr_u *)(v2->f0x10_64 + 16);
            v13->f0x0_64 = v13->f0x0_64 | 1;
            sub_145a54c70(a1, *(uint64_u *)(v2->f0x10_64 + 16));
        } else {
            v2->f0x0_64 = v3 & 0xfffffffffffffffe;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
            v14 = *(ptr_u *)(*(uint64_u *)v4 + 16);
            v14->f0x0_64 = v14->f0x0_64 | 1;
            a2 = *(ptr_u *)(*(uint64_u *)v4 + 16);
        }
        v1 = *(ptr_u *)a1;
        if (a2 == v1) break;
        v2 = (struct s_145a54b20_1 *)a2->f0x10_64;
        v3 = v2->f0x0_64;
        if (((uint8_t)v3 & 1) == 0) break;
        v4 = (void *)a2 + 16;
    }
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    return;
}

void sub_145a54c70(void *a1, struct s_145a54c70_1 *a2)
{
    uint64_t v1;
    struct s_145a54c70_1 *v2, *v3, *v4;

    v1 = a2->f0x0_64;
    v2 = (struct s_145a54c70_1 *)(v1 & 0xfffffffffffffffe);
    a2->f0x0_64 = ((uint32_t)v1 & 1) | v2->f0x8_64;
    v3 = (struct s_145a54c70_1 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)a2;
    }
    v4 = (struct s_145a54c70_1 *)a2->f0x10_64;
    v2->f0x10_64 = (uint64_t)v4;
    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 1)) {
        *(ptr_u *)a1 = v2;
    } else if (v4->f0x8_64 != (uint64_t)a2) {
        v4->f0x0_64 = ((uint32_t)v4->f0x0_64 & 1) | (uint64_t)v2;
    } else {
        v4->f0x8_64 = (uint64_t)v2;
    }
    v2->f0x8_64 = (uint64_t)a2;
    a2->f0x10_64 = (uint64_t)v2;
    return;
}

void sub_145a54cd0(void *a1, struct s_145a54cd0_1 *a2)
{
    struct s_145a54cd0_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_145a54cd0_32 *)a2->f0x8_64;
    a2->f0x8_64 = v1->f0x0_64 & 0xfffffffffffffffe;
    v2 = v1->f0x0_64 & 0xfffffffffffffffe;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(ptr_u *)(v2 + 16) = a2;
    }
    v3 = (struct s_145a54cd0_32 *)a2->f0x10_64;
    v1->f0x10_64 = (uint64_t)v3;
    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        *(ptr_u *)a1 = v1;
    } else {
        v4 = v3->f0x0_64;
        if (__builtin_expect(!!((v4 & 0xfffffffffffffffe) != (uint64_t)a2), 0)) {
            v3->f0x8_64 = (uint64_t)v1;
        } else {
            v3->f0x0_64 = ((uint32_t)v4 & 1) | (uint64_t)v1;
        }
    }
    v1->f0x0_64 = ((uint32_t)v1->f0x0_64 & 1) | (uint64_t)a2;
    a2->f0x10_64 = (uint64_t)v1;
    return;
}
