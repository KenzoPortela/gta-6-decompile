#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434284e0.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"

int32_t sub_1434284e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_1487604c0;
    if (v1 == 0) {
        return 20;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = *(ptr_u *)&g_1487604c8;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 912;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 56) != a1) goto continue_14342856c;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 20;
                }
                return sub_1434285c0(v6 + (uint64_t)(v16 >> 4) * 912 + (uint64_t)(v15 & 0xf) * 56 + 24, a2, a3);
            continue_14342856c:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 20;
}

int32_t sub_1434285c0(struct s_1434285c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    struct s_1434285c0_32 *v6;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return a1->f0x0_32;
    }
    v2 = a3;
    v3 = (void *)a1->f0x18_64;
    v4 = (uint64_t)a2 << 32;
    v5 = v4 + v2;
    v6 = *(ptr_u *)(v3 + ((v5 % v1) << 3));
    for (;;) {
        if (v6 == NULL) {
            v6 = *(ptr_u *)(v3 + ((v4 % v1) << 3));
            for (; v6 != NULL; v6 = v6->f0x10_64) {
                if (v4 == v6->f0x0_64) {
                    a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
                    return a1->f0x0_32;
                }
            }
            v6 = *(ptr_u *)(v3 + ((uint64_t)(a3 % v1) << 3));
            for (; v6 != NULL; v6 = v6->f0x10_64) {
                if (v6->f0x0_64 == v2) {
                    a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
                    return a1->f0x0_32;
                }
            }
            v6 = *(ptr_u *)v3;
            for (;;) {
                if (v6 == NULL) {
                    return a1->f0x0_32;
                }
                if (v6->f0x0_64 == 0) {
                    a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
                    return a1->f0x0_32;
                }
                v6 = (struct s_1434285c0_32 *)v6->f0x10_64;
            }
        }
        if (v5 != v6->f0x0_64) goto continue_1434285f6;
        a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
        return a1->f0x0_32;
    continue_1434285f6:
        v6 = (struct s_1434285c0_32 *)v6->f0x10_64;
    }
}
