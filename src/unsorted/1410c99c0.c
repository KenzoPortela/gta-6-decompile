#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c99c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1407e0980.h"
#include "unsorted/145973140.h"

void sub_1410c99c0(uint32_t a1)
{
    struct s_1410c99c0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_1499ab120;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b3:
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_1410c9a60(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64, a1);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        for (;;) {
            if (v9 - 1 == (uint32_t)v3) break;
            v10 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v10;
                goto continue_b3;
            }
            v3 = v10;
        }
        v3 = v9;
    }
}

void sub_1410c9a60(struct s_1410c9a60_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17;
    void *v2, *v9;
    uint128_t v6, v10;

    v1 = a1->f0xb8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1410c9af7;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = *(uint32_u *)&g_14abbef40;
                v16 = *(uint32_u *)(v2 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20);
                sub_145973140(a1, a2);
                if (v15 > v16) {
                    return;
                }
                sub_140439150(a1, 0, 0, -1.0f, 0);
                return;
            continue_1410c9af7:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
