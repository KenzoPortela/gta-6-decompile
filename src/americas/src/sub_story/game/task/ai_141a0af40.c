#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a0af40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/stats/stats_145ebfb60.h"

void sub_141a0af40(uint32_t a1, struct s_141a0af40_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v19, v20, v21, v23, v24;
    void *v2, *v10, *v22;
    uint128_t v7, v11;
    struct s_141a0b0b0_0 *v17;
    struct s_141a0af40_32 *v18;

    v1 = *(uint32_u *)&g_14ab76ce0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab76ce8;
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 80;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) == a1) {
                        v15 = v14 | (v9 << 4);
                        if (v15 == -1) goto break_b1;
                        sub_145ebfb60(&g_14ab76ce0, v15);
                        goto break_b1;
                    }
                    v16 = (v13 - 1) & v13;
                    if (v16 == 0) break;
                    v13 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v17 = (struct s_141a0b0b0_0 *)sub_141680e70(a2->f0x9c_32);
        if (v17 != NULL) {
            sub_141a0b0b0(v17, a1); return;
        }
    } else {
        v18 = *(ptr_u *)&g_1499ab1d0;
        v19 = v18->f0xc_32;
        if (v19 == 0) {
            return;
        }
        v20 = 0;
        v21 = v19;
        do {
            v22 = (void *)v18->f0x0_64;
            v23 = v20 & 0x1ffff;
            if (__builtin_expect(!!(((v22 == NULL) | ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v23 << 2)) & v18->f0x30_32) != 0)) == 0), 0)) {
                sub_141a0b0b0(v22 + v23 * v18->f0x8_32, a1);
                v21 = v18->f0xc_32;
            }
            v24 = v20 + 1;
            v20 = v24;
        } while (v20 < v21);
    }
    return;
}

void sub_141a0b0b0(struct s_141a0b0b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = a1->f0x240_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x248_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) == a2) {
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        return;
                    }
                    sub_145ebfb60((void *)a1 + 576, v15); return;
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
