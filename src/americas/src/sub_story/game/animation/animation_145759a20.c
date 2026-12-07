#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145759a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e18b0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

void sub_145759a20(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v18, v23, v24;
    void *v2, *v7, *v13, *v21;
    uint64_t v5, v6, v14, v15, v16, v17, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149e40d60;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_149e40d58;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 16;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 272;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            *(uint128_u *)(v21 + (v20 << 4) + 16) = *(uint128_u *)v13;
            v2 = *(ptr_u *)&g_149e40d60;
            v7 = v2 + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint128_u *)(v7 + (v25 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v24 << 4) + 16);
            v2 = *(ptr_u *)&g_149e40d60;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149e40d58 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_149e40d5c = *(uint32_u *)&g_149e40d5c - 1;
    return;
}
