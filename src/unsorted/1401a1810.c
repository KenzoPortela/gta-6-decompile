#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a1810.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400fa100.h"

void *sub_1401a1810(uint32_t a1)
{
    struct s_1401a1810_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v22, v23, v25, v26, v30;
    void *v3, *v4, *v9, *v10, *v18, *v19, *v24, *v27, *v28;
    uint64_t v5, v11, v12, v20, v21, v29;
    struct s_1401a1810_33 *v7;
    uint32_t v8, v17;
    struct s_1401a1810_34 *v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a922fc0;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x20_8 != 1 || v1->f0x21_8 == 1), 1)) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_1401a18ca;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(v3 + v5);
                v7 = v4 + v6;
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) goto L_1401a18ca;
            }
        } else {
            v8 = v1->f0x14_32 - 1;
            if (v8 < 0) goto L_1401a18ca;
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v8;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
                v7 = v10 + v14;
                v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
                if (v15 == a1) break;
                if (v15 > a1) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) goto L_1401a18ca;
            }
        }
        if (v7 != NULL) {
            return (void *)v7->f0x28_64;
        }
    }
L_1401a18ca:
    v16 = *(ptr_u *)&g_148568318;
    if (v16 == NULL) {
        return NULL;
    }
    if (v16->f0x20_8 == 1 && v16->f0x21_8 != 1) {
        v17 = v16->f0x14_32 - 1;
        if (v17 < 0) {
            return NULL;
        }
        v18 = (void *)v16->f0x18_64;
        v19 = *(ptr_u *)&g_14ab83ec0;
        v20 = 0;
        v21 = (uint32_t)v17;
        do {
            v22 = (uint32_t)(v20 + v21) >> 1;
            v23 = *(uint32_u *)(v18 + ((uint64_t)v22 << 2));
            v24 = v19 + v23;
            v25 = *(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32);
            if (v25 == a1) {
                return v24;
            }
            if (v25 > a1) {
                v21 = v22 - 1;
            } else {
                v20 = v22 + 1;
            }
        } while ((int32_t)v20 <= (int32_t)v21);
        return NULL;
    }
    v26 = v16->f0x14_32;
    if (v26 != 0) {
        v27 = (void *)v16->f0x18_64;
        v28 = *(ptr_u *)&g_14ab83ec0;
        v29 = 0;
        do {
            v30 = *(uint32_u *)(v27 + v29);
            v24 = v28 + v30;
            if (*(uint32_u *)((v30 != 0 ? (uint64_t)v24 : (uint64_t)v30) + 32) == a1) {
                return v24;
            }
            v29 = v29 + 4;
        } while ((uint64_t)v26 << 2 != v29);
    }
    return NULL;
}
