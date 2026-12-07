#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d8af0.h"

void sub_1403d8af0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v10, v11, v17, v22, v23;
    void *v2, *v8, *v12;
    uint64_t v7, v13, v14, v15, v16, v18, v19, v20, v24;
    uint128_t v9, v21;

    v1 = *(uint32_u *)&g_148fc72a8;
    v2 = *(ptr_u *)&g_148fc72b0;
    v3 = a1 >> 4;
    v4 = v1 - 1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v2 + v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v3 != v5), 0)) {
            if (v11 == 0) break;
            v12 = v8 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & v4, (v5 < v17 ? v1 : 0) + (v5 - v17) > (v3 < v17 ? v1 : 0) + (v3 - v17))) {
                v13 = v13 + 1;
                if (__builtin_expect(!!(v11 == v13), 1)) {
                    v18 = v11;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v19 = v6;
            v20 = (uint64_t)v5 * 272 + (uint64_t)v2;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v8 + v13);
            *(uint128_u *)((v19 << 4) + v20 + 16) = *(uint128_u *)v12;
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v11;
            v13 = v6;
        }
        v23 = v18 - 1;
        if (__builtin_expect(!!(v23 == (uint32_t)v13), 1)) {
            v5 = v7;
            v6 = v13;
        } else {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v8 + v24) = *(uint8_t *)(v8 + v23);
            *(uint128_u *)(v8 + (v24 << 4) + 16) = *(uint128_u *)(v8 + ((uint64_t)v23 << 4) + 16);
            v5 = v7;
            v6 = v23;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(v2 + (uint64_t)v5 * 272 + v6) = 128;
    *(uint32_u *)&g_148fc72ac = *(uint32_u *)&g_148fc72ac - 1;
    return;
}
