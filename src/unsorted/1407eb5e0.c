#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407eb5e0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140eec590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453e3eb0.h"

void sub_1407eb5e0(struct s_1407eb5e0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;
    uint8_t local_58[17];

    sub_1407eb7d0(a1);
    sub_1407eb6a0(a1);
    v1 = a1->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = (uint64_t)*(uint8_t *)v4 * 296;
        v6 = v5 + (uint64_t)g_14ab5d6d8;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        if (*(uint8_t *)(g_14ab76d48 + (uint64_t)*(uint8_t *)v4 * 12) != 1) goto continue_b5;
        sub_1453e3eb0(v5 + 0x14ab5d5b8, local_58, (void *)a1 + 20);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = a1;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

uint64_t sub_1407eb6a0(struct s_1407eb6a0_0 *a1)
{
    uint32_t v1, v3;
    int16_t v2, v11;
    uint64_t v4, v5, v8, v10, v12;
    void *v6, *v7, *v9, *v13;

    a1->f0x78_16 = 0;
    *(uint128_u *)&a1->f0x54_8 = 0;
    *(uint128_u *)((void *)a1 + 96) = 0;
    v1 = a1->f0x24_32;
    v2 = a1->f0x7a_16;
    if (v1 <= v2) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x70_64;
        v4 = sub_144d9c140(1, (int64_t)(int32_t)v1);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x7a_16 = v1;
        a1->f0x70_64 = v4;
        v3 = a1->f0x24_32;
    }
    if (v3 == 0) {
        a1->f0x54_8 = a1->f0x54_8 | 1;
        return v4;
    }
    v6 = (void *)a1->f0x28_64;
    v4 = v3;
    v7 = v6 + (v4 << 3);
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)v6;
        if (v9 != NULL) {
            v4 = VCALL(v9, 4)(v9);
            if (__builtin_expect(!!((uint32_t)v4 <= 208), 1)) {
                v10 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 84;
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
                v11 = a1->f0x78_16;
                if (v11 == a1->f0x7a_16) {
                    v8 = (uint32_t)v4;
                    sub_140eee710((void *)a1 + 112, (uint64_t)v11 + 16, v11);
                    v12 = a1->f0x78_16;
                    v4 = v8;
                } else {
                    v12 = v11;
                }
                v13 = (void *)a1->f0x70_64;
                v6 = v6 + 8;
                a1->f0x78_16 = v12 + 1;
                *(uint8_t *)(v13 + (uint16_t)v12) = v4;
                if (v6 != v7) {
                    v8 = (v8 & 0xffffffffffffff00) | 1;
                    continue;
                }
                return v4;
            }
        }
        v6 = v6 + 8;
        if (v6 == v7) {
            if (((uint8_t)v8 & 1) == 0) break;
            return v4;
        }
    }
    a1->f0x54_8 = a1->f0x54_8 | 1;
    return v4;
}

int32_t sub_1407eb7b0(void)
{
    return 113;
}

int32_t sub_1407eb7c0(void)
{
    return 179;
}

void sub_1407eb7d0(struct s_1407eb7d0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v16, *v22;
    uint64_t v4, v5, v6, v7, v13, v14, v15, v19, v25, v26, v30, v31, v35;
    uint32_t v8, v9, v10, v11, v12, v17, v20, v23, v24, v27, v28, v29, v32, v33, v34;
    uint8_t v18, v21;

    v1 = a1->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = v2;
    do {
        v4 = (uint64_t)*(uint8_t *)v3 * 296 + (uint64_t)g_14ab5d6d8;
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        v5 = *(uint8_t *)v3;
        if (*(uint8_t *)(g_14ab76d48 + v5 * 12) != 1) goto continue_b21;
        v6 = v5 * 296;
        v7 = v6 + (uint64_t)g_14ab5d5b8;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b21;
        v9 = a1->f0x14_32;
        if (v9 == 0) goto continue_b21;
        v10 = v8 - 1;
        v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = v6 + (uint64_t)g_14ab5d5c0;
        v14 = *(uint64_u *)v13;
        v15 = ((v12 >> 16) ^ v12) & v10;
        v16 = (void *)(v14 + (v15 << 4));
        v17 = *(uint32_u *)v16;
        if (__builtin_expect(!!(((v17 == v9) | (v17 == 0)) != 0), 0)) {
            v18 = v17 != 0;
        } else {
            for (;;) {
                v15 = (uint32_t)(((v15 << 4) + (v14 + 16) - v14) >> 4) & v10;
                v19 = v15 << 4;
                v16 = (void *)(v14 + v19);
                v20 = *(uint32_u *)v16;
                v21 = v20 != 0;
                if ((v21 & (v20 != v9)) == 0) {
                    v18 = v21;
                    break;
                }
            }
        }
        if (v18 == 0) goto continue_b21;
        v22 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v16 - v14 + 16) >> 4) & v10) << 4));
        v23 = *(uint32_u *)v22;
        v24 = v23;
        v25 = v8;
        while (v24 != 0) {
            v26 = (uint32_t)v25;
            v27 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = v25 - 1;
            v30 = ((uint64_t)(((v28 >> 16) ^ v28) & v29) << 4) + v14;
            if ((uint64_t)v16 < v30) {
                v31 = v26;
            } else {
                v31 = 0;
            }
            if (__builtin_expect(!!((uint64_t)v22 >= v30), 0)) {
                v26 = 0;
            }
            if ((uint32_t)(((v31 << 4) + (uint64_t)v16 - v30) >> 4) < (uint32_t)(((v26 << 4) + (uint64_t)v22 - v30) >> 4)) {
                *(uint128_u *)v16 = *(uint128_u *)v22;
                v32 = *(uint32_u *)v7;
                v14 = *(uint64_u *)v13;
                v33 = v32 - 1;
                v25 = v32;
                v16 = v22;
            } else {
                v33 = v29;
            }
            v22 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v22 - v14 + 16) >> 4) & v33) << 4));
            v34 = *(uint32_u *)v22;
            v24 = v34;
        }
        *(uint32_u *)v16 = 0;
        v35 = v6 + (uint64_t)g_14ab5d5bc;
        *(uint32_u *)v35 = *(uint32_u *)v35 - 1;
    continue_b21:
        v3 = v3 + 1;
    } while ((uint64_t)v3 != v1 + (uint64_t)v2);
    return;
}
