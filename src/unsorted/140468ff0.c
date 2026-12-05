#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140468ff0.h"
#include "unsorted/140049600.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/144d9a260.h"

void sub_140468ff0(struct s_140468ff0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v12, *v13;
    uint32_t v2, v5, v9, v16, v17, v18, v20, v21;
    uint64_t v3, v8, v14, v15, v19, v22;
    struct s_140468ff0_33 *v4;
    struct s_140468ff0_34 *v10;
    int32_t v11;

    v1 = (void *)a1->f0x3c8_64;
    v2 = a1->f0x3c4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(v1 + v3) + 32) == a2) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    v4 = *(ptr_u *)&g_14a922f40;
    if (((a2 == 0) | (v4 == NULL)) != 0) {
        return;
    }
    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
        v5 = v4->f0x14_32;
        if (v5 == 0) {
            return;
        }
        v6 = (void *)v4->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8);
            v10 = v7 + v9;
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == a2) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) {
                return;
            }
        }
    } else {
        v11 = v4->f0x14_32 - 1;
        if (v11 < 0) {
            return;
        }
        v12 = (void *)v4->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == a2) break;
            if (v18 > a2) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return;
    }
    if (v2 != a1->f0x3c0_32) {
        v19 = v2;
    } else {
        v20 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
        v21 = a1->f0x3c4_32;
        if (v21 != 0) {
            memcpy(v1, a1->f0x3c8_64, (uint64_t)v21 << 3);
        }
        v22 = a1->f0x3c8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x3c8_64 = (uint64_t)v1;
        a1->f0x3c0_32 = v20;
        v19 = a1->f0x3c4_32;
    }
    a1->f0x3c4_32 = (uint32_t)v19 + 1;
    *(ptr_u *)(v1 + (v19 << 3)) = v10;
    return;
}
