#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"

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
                    if (v7 != 0) goto L_b12;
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
                if (v12 == 0) goto L_b12;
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
        L_b12:
            v16 = *(uint32_u *)v6;
            if (v16 != 0) {
                v17 = clz32(v16);
                v18 = v16;
                for (;;) {
                    v19 = 95 - v17;
                    sub_140b88fb0(local_38, v19);
                    v20 = v18 & ~((uint32_t)1 << (v19 & 0x1f));
                    v17 = clz32(v20);
                    if (v20 == 0) break;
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
    int32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v17;
    bool v2;
    uint128_t v7, v11;
    void *v10, *v13, *v16;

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
    v3 = a1 - 1;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = a2 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = v13 + (v15 << 4);
                if (*(uint16_u *)v16 != 0xffff && *(uint32_u *)v16 == a3) {
                    v1 = v15 | (v9 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4);
                }
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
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
