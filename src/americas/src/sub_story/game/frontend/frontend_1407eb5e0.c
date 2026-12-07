#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407eb5e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1453e3eb0.h"

void sub_1407eb5e0(struct s_1407eb5e0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6, v7;
    uint8_t local_58[17];

    sub_1407eb7d0(a1);
    sub_1407eb6a0(a1);
    v1 = a1->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = (void *)a1 + 20;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = (uint64_t)*(uint8_t *)v5 * 296;
        v7 = v6 + (uint64_t)g_14ab5d6d8;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        if (*(uint8_t *)(g_14ab76d48 + (uint64_t)*(uint8_t *)v5 * 12) != 1) goto continue_b5;
        sub_1453e3eb0(v6 + 0x14ab5d5b8, local_58, v3);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = a1;
        }
    continue_b5:
        v4 = v4 + 1;
    } while (v1 != v4);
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
    void *v2, *v16, *v19, *v23;
    uint64_t v3, v4, v5, v6, v7, v13, v14, v15, v20, v26, v27, v31, v32, v36;
    uint32_t v8, v9, v10, v11, v12, v17, v21, v24, v25, v28, v29, v30, v33, v34, v35;
    uint8_t v18, v22;

    v1 = a1->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = v1 + (uint64_t)v2;
    do {
        v4 = (uint64_t)*(uint8_t *)v2 * 296 + (uint64_t)g_14ab5d6d8;
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        v5 = *(uint8_t *)v2;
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
        v18 = v17 != 0;
        if (__builtin_expect(!!(((v17 == v9) | (v17 == 0)) == 0), 0)) {
            v19 = (void *)(v14 + 16);
            for (;;) {
                v15 = (uint32_t)(((v15 << 4) + (uint64_t)v19 - v14) >> 4) & v10;
                v20 = v15 << 4;
                v16 = (void *)(v14 + v20);
                v21 = *(uint32_u *)v16;
                v22 = v21 != 0;
                if ((v22 & (v21 != v9)) == 0) {
                    v18 = v22;
                    break;
                }
            }
        }
        if (v18 == 0) goto continue_b21;
        v23 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v16 - v14 + 16) >> 4) & v10) << 4));
        v24 = *(uint32_u *)v23;
        v25 = v24;
        v26 = v8;
        while (v25 != 0) {
            v27 = (uint32_t)v26;
            v28 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = v26 - 1;
            v31 = ((uint64_t)(((v29 >> 16) ^ v29) & v30) << 4) + v14;
            if ((uint64_t)v16 < v31) {
                v32 = v27;
            } else {
                v32 = 0;
            }
            if ((uint64_t)v23 >= v31) {
                v27 = 0;
            }
            if ((uint32_t)(((v32 << 4) + (uint64_t)v16 - v31) >> 4) < (uint32_t)(((v27 << 4) + (uint64_t)v23 - v31) >> 4)) {
                *(uint128_u *)v16 = *(uint128_u *)v23;
                v33 = *(uint32_u *)v7;
                v14 = *(uint64_u *)v13;
                v34 = v33 - 1;
                v26 = v33;
                v16 = v23;
            } else {
                v34 = v30;
            }
            v23 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v23 - v14 + 16) >> 4) & v34) << 4));
            v35 = *(uint32_u *)v23;
            v25 = v35;
        }
        *(uint32_u *)v16 = 0;
        v36 = v6 + (uint64_t)g_14ab5d5bc;
        *(uint32_u *)v36 = *(uint32_u *)v36 - 1;
    continue_b21:
        v2 = v2 + 1;
    } while ((uint64_t)v2 != v3);
    return;
}
