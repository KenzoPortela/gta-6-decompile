#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b88d90.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403e4590.h"

void sub_140b88d90(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2, *v4, *v6;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_38[16];

    v1 = sub_140b88eb0(a1, a2, a3);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a6;
    if ((*(uint32_u *)(v1 + ((uint64_t)(a4 >> 5) << 2)) >> (a4 & 0x1f)) & 1) {
        v3 = *(uint32_u *)v1;
        v4 = (void *)(v1 + 4);
        v5 = *(uint32_u *)v4;
        v6 = (void *)(v1 + 8);
        v7 = *(uint32_u *)v6;
        if (popcnt32(v7) + (popcnt32(v5) + popcnt32(v3)) != 1) {
            *(uint32_u *)local_38 = a4;
            *(ptr_u *)&local_38[8] = v2;
            if (v3 == 0) {
                if (v5 == 0) {
                    if (v7 != 0) goto L_140b88e6d;
                    return;
                }
                v8 = v5;
            } else {
                v9 = clz32(v3);
                v10 = v3;
                do {
                    sub_140b88fb0(local_38, 31 - v9);
                    v11 = ~((uint32_t)0x80000000 >> ((uint8_t)v9 & 0x1f)) & v10;
                    v9 = clz32(v11);
                    v10 = v11;
                } while (v10 != 0);
                v12 = *(uint32_u *)v4;
                if (v12 == 0) goto L_140b88e6d;
                v8 = v12;
            }
            v13 = clz32(v8);
            do {
                v14 = v13 ^ 0x3f;
                sub_140b88fb0(local_38, v14);
                v15 = v8 & ~((uint32_t)1 << (v14 & 0x1f));
                v13 = clz32(v15);
                v8 = v15;
            } while (v8 != 0);
        L_140b88e6d:
            v16 = *(uint32_u *)v6;
            if (v16 != 0) {
                v17 = clz32(v16);
                v18 = v16;
                for (;;) {
                    v19 = 95 - v17;
                    sub_140b88fb0(local_38, v19);
                    v20 = v18 & ~((uint32_t)1 << (v19 & 0x1f));
                    if (v20 == 0) break;
                    v17 = clz32(v20);
                    v18 = v20;
                }
            }
        } else {
            *(uint8_t *)a5 = 1;
        }
    } else {
        *(uint32_u *)v2 = 0;
    }
    return;
}

void *sub_140b88eb0(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v15;
    bool v2;
    uint128_t v6, v10;
    void *v9;
    uint64_t v14;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
    }
    if ((uint16_t)a3 == 0xffff) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
    }
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = a2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = (uint64_t)v9 + 16 + (v13 << 4);
                if (*(uint16_u *)v14 != 0xffff && *(uint32_u *)v14 == a3) {
                    v1 = v13 | (v8 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
                }
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
}

void sub_140b88fb0(struct s_140b88fb0_0 *a1, uint32_t a2)
{
    struct s_140b88fb0_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    if (a1->f0x0_32 != a2) {
        v1 = *(ptr_u *)&g_14a21b698;
        v2 = a2 & 0x1ffff;
        v3 = (void *)v1->f0x0_64;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v4 = (void *)a1->f0x8_64;
            *(uint32_u *)v4 = *(uint32_u *)v4 & ~*(uint32_u *)(v3 + v2 * v1->f0x8_32 + 40);
        }
    }
    return;
}
