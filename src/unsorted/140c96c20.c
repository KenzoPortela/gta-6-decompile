#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c96c20.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1437ee290.h"

int8_t sub_140c96c20(struct s_140c96c20_0 *a1, struct s_140c96c20_1 *a2)
{
    uint32_t v1, v3, v8, v14, v15, v19, v21, v25, v26;
    void *v2, *v5, *v7, *v9, *v12, *v17, *v20;
    bool v4;
    struct s_140c96c20_32 *v6;
    uint64_t v10, v16, v18, v22, v23, v27, v28;
    int64_t v11;
    uint16_t v13;
    struct s_140c96c20_33 *v24;

    v1 = a2->f0x10_32;
    v2 = (void *)a1->f0x78_64;
    v3 = a1->f0x74_32;
    v4 = v3 == 0;
    if (!v4) {
        v5 = v2;
        do {
            v6 = *(ptr_u *)v5;
            v7 = (void *)v6->f0x30_64;
            v8 = v6->f0x2c_32;
            if (v8 == 0) {
                v9 = v7;
            } else {
                v10 = v8;
                v9 = v7;
                v11 = v8;
                do {
                    v10 = v10 >> 1;
                    v12 = v9 + (v10 << 3);
                    v13 = *(uint16_u *)v12;
                    if ((uint8_t)(v13 == (uint16_t)v1 ? (uint32_t)(*(uint16_u *)(v12 + 2) < (uint16_t)(v1 >> 16)) : (uint32_t)(v13 < (uint16_t)v1)) != 0) {
                        v10 = ~v10 + v11;
                        v9 = v12 + 8;
                    }
                    v11 = v10;
                } while (v11 > 0);
            }
            if ((uint64_t)v9 != (uint64_t)v7 + ((uint64_t)v8 << 3) && *(uint32_u *)v9 == v1) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            v5 = v5 + 8;
        } while ((uint64_t)v5 != (uint64_t)v2 + ((uint64_t)v3 << 3));
    }
    v14 = a1->f0xa0_32;
    if (v14 == 0 || a1->f0xa9_8 != 1) {
        return 0;
    }
    v15 = a1->f0xa4_32;
    if (v15 >= *(uint32_u *)&g_148fe41d4) {
        return 0;
    }
    v16 = a1->f0x8_64;
    if (v15 >= *(uint32_u *)&g_148fe41d4) {
        return 0;
    }
    v17 = *(ptr_u *)&g_148fe41d8;
    v18 = v15;
    v19 = v14;
    do {
        v20 = v17 + (v18 << 3);
        v21 = *(uint32_u *)v20;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v23 = 0;
        } else {
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
                v26 = v24->f0x30_32;
                v23 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v26) ^ v26)) != 0 ? 0 : v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64;
            }
        }
        if (v23 != (v16 & 0xfffffffffffffff0)) goto continue_b22;
        if (*(uint32_u *)(v20 + 4) == v1) {
            if (v4) break;
            v27 = 0;
            for (;;) {
                v28 = sub_1437ee290(*(uint64_u *)(v2 + v27), a2, 0);
                if ((uint8_t)v28 != 0) {
                    return v28;
                }
                if (((uint64_t)v3 << 3) - 8 != v27) {
                    v27 = v27 + 8;
                } else {
                    break;
                }
            }
            return v28;
        }
        if (v19 == 1) break;
        v19 = v19 - 1;
    continue_b22:
        v18 = v18 + 1;
    } while (v18 < *(uint32_u *)&g_148fe41d4);
    return 0;
}
