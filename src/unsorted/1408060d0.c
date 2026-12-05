#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408060d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140653e50.h"
#include "unsorted/143632e50.h"

void sub_1408060d0(struct s_1408060d0_0 *a1, struct s_1408060d0_1 *a2, void *a3)
{
    void *v1, *v5, *v6, *v7, *v9, *v16, *v18;
    uint32_t v2, v10, v14, v15, v20;
    struct s_1436332b0_0 *v3, *v11, *v21;
    uint64_t v4, v8, v12, v17, v19;
    struct s_1408060d0_1 *v13;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = (void *)a1->f0x308_64;
        if (v1 != NULL) {
            VCALL(v1, 3)(v1, 1);
        }
        a1->f0x308_64 = 0;
        v2 = a1->f0x314_32;
        if (v2 != 0) {
            v3 = (struct s_1436332b0_0 *)a1->f0x318_64;
            v4 = (uint64_t)v2 * 704;
            do {
                sub_1436332b0(v3);
                v3 = (void *)v3 + 704;
                v4 = v4 - 704;
            } while (v4 != 0);
        }
        a1->f0x314_32 = 0;
    } else {
        if (a3 == NULL) {
            return;
        }
        v5 = (void *)a2->f0x8_64;
        if (v5 != NULL) {
            v6 = (void *)VCALL(v5, 1)(v5, a3, a3);
            if (v6 != NULL) {
                v7 = *(ptr_u *)v6;
                v8 = VTCALL(v7, 3)(v6, v7, a3);
                v9 = (void *)a1->f0x308_64;
                if (v9 != NULL) {
                    VCALL(v9, 3)(v9, 1);
                }
                a1->f0x308_64 = v8;
            }
        }
        v10 = a1->f0x314_32;
        if (v10 != 0) {
            v11 = (struct s_1436332b0_0 *)a1->f0x318_64;
            v12 = (uint64_t)v10 * 704;
            for (;;) {
                sub_1436332b0(v11);
                if (v12 == 704) break;
                v11 = (void *)v11 + 704;
                v12 = v12 - 704;
            }
        }
        a1->f0x314_32 = 0;
        v13 = (struct s_1408060d0_1 *)a1->f0x0_64;
        v14 = v13->f0x14_32;
        if (a1->f0x310_32 < v14) {
            sub_1436334a0((void *)a1 + 784, v14);
            v13 = (struct s_1408060d0_1 *)a1->f0x0_64;
            v15 = v13->f0x14_32;
        } else {
            v15 = v14;
        }
        if (v15 == 0) {
            return;
        }
        v16 = (void *)v13->f0x18_64;
        v17 = (uint64_t)v15 << 5;
        for (;;) {
            if (*(uint64_u *)(v16 + 16) != 0) {
                v18 = *(ptr_u *)v16;
                if (v18 != NULL) {
                    v19 = VCALL(v18, 1)(v18, a3);
                    if (v19 != 0) {
                        v20 = a1->f0x314_32;
                        v21 = (struct s_1436332b0_0 *)a1->f0x318_64;
                        a1->f0x314_32 = v20 + 1;
                        if (v21 != NULL) {
                            sub_143633bb0((void *)v21 + (uint64_t)v20 * 704, v19, v16);
                        }
                    }
                }
            }
            if (v17 == 32) break;
            v16 = v16 + 32;
            v17 = v17 - 32;
        }
    }
    return;
}
