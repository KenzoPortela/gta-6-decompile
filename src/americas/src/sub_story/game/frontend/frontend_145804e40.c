#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145804e40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/network/network_141de07d0.h"

void sub_145804e40(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    void *v2, *v7, *v21, *v22, *v27, *v28;
    uint64_t v5, v6, v14, v19, v20, v26;
    uint128_t v8, v23;
    struct s_145804e40_32 *v13;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149df7b10;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 208;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_149df7b08;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 12;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 208;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 12;
            *(uint32_u *)(v22 + 24) = v13->f0x8_32;
            *(uint64_u *)(v22 + 16) = v13->f0x0_64;
            v2 = *(ptr_u *)&g_149df7b10;
            v7 = v2 + v6;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 12;
            v28 = v7 + v26 * 12;
            *(uint32_u *)(v28 + 24) = *(uint32_u *)(v27 + 24);
            *(uint64_u *)(v28 + 16) = *(uint64_u *)(v27 + 16);
            v2 = *(ptr_u *)&g_149df7b10;
            v3 = v5;
            v4 = v25;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149df7b08 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 208 + v4) = 128;
    *(uint32_u *)&g_149df7b0c = *(uint32_u *)&g_149df7b0c - 1;
    return;
}
