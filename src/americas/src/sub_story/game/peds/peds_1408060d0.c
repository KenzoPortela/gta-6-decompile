#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408060d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"

void sub_1408060d0(struct s_1408060d0_0 *a1, struct s_1408060d0_1 *a2, void *a3)
{
    void *v1, *v5, *v6, *v7, *v9, *v17, *v19;
    uint32_t v2, v10, v15, v16, v21;
    struct s_1436332b0_0 *v3, *v11, *v22;
    uint64_t v4, v8, v12, v13, v18, v20, v23;
    struct s_1408060d0_1 *v14;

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
                v11 = (void *)v11 + 704;
                v13 = v12 - 704;
                if (v12 == 704) break;
                v12 = v13;
            }
        }
        a1->f0x314_32 = 0;
        v14 = (struct s_1408060d0_1 *)a1->f0x0_64;
        v15 = v14->f0x14_32;
        if (a1->f0x310_32 < v15) {
            sub_1436334a0((void *)a1 + 784, v15);
            v14 = (struct s_1408060d0_1 *)a1->f0x0_64;
            v16 = v14->f0x14_32;
        } else {
            v16 = v15;
        }
        if (v16 == 0) {
            return;
        }
        v17 = (void *)v14->f0x18_64;
        v18 = (uint64_t)v16 << 5;
        for (;;) {
            if (*(uint64_u *)(v17 + 16) != 0) {
                v19 = *(ptr_u *)v17;
                if (v19 != NULL) {
                    v20 = VCALL(v19, 1)(v19, a3);
                    if (v20 != 0) {
                        v21 = a1->f0x314_32;
                        v22 = (struct s_1436332b0_0 *)a1->f0x318_64;
                        a1->f0x314_32 = v21 + 1;
                        if (v22 != NULL) {
                            sub_143633bb0((void *)v22 + (uint64_t)v21 * 704, v20, v17);
                        }
                    }
                }
            }
            v17 = v17 + 32;
            v23 = v18 - 32;
            if (v18 == 32) break;
            v18 = v23;
        }
    }
    return;
}
