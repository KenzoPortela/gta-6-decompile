#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142373800.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_142372420.h"

void sub_142373800(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v11, v12, v18, v23, v24;
    uint64_t v6, v7, v8, v14, v15, v16, v17, v19, v20, v21, v25;
    void *v9, *v13;
    uint128_t v10, v22;

    v1 = *(uint32_u *)g_14751b180;
    v2 = a1 >> 4;
    v3 = v1 - 1;
    v4 = v2;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v2;
        v7 = v6 * 272;
        v8 = v7 + (uint64_t)g_14751b190;
        v9 = (void *)&g_14751b1a0 + v7;
        v10 = *(uint128_t *)v8;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (v2 != v4) {
            if (v12 == 0) break;
            v13 = v9;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v3, v4 - v18 + (v4 < v18 ? v1 : 0) > (v2 < v18 ? v1 : 0) + (v2 - v18))) {
                v14 = v14 + 1;
                if (v12 == v14) {
                    v19 = v12;
                    goto L_b12;
                }
                v13 = v13 + 16;
            }
            v20 = v5;
            v21 = (uint64_t)v4 * 272 + (uint64_t)g_14751b180;
            *(uint8_t *)(v20 + v21 + 16) = *(uint8_t *)(v8 + v14);
            *(uint128_t *)((v20 << 4) + v21 + 32) = *(uint128_t *)v13;
            v22 = *(uint128_t *)v8;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v12;
            v14 = v5;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v8 + v25) = *(uint8_t *)(v8 + v24);
            *(uint128_t *)(v9 + (v25 << 4)) = *(uint128_t *)(v9 + ((uint64_t)v24 << 4));
            v4 = v6;
            v5 = v24;
        } else {
            v4 = v6;
            v5 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) break;
        v2 = (v2 + 1) & v3;
    }
    *(uint8_t *)(g_14751b180 + (uint64_t)v4 * 272 + v5 + 16) = 128;
    *(uint32_u *)&g_14751b184 = *(uint32_u *)&g_14751b184 - 1;
    return;
}
