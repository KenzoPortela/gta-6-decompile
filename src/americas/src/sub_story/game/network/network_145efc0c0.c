#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc0c0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/task/ai_143166ae0.h"

void sub_145efc0c0(uint32_t a1)
{
    void *v1, *v7, *v12;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v14, v19, v20;
    uint64_t v6, v13, v15, v16, v17, v21;
    uint128_t v8, v18;

    v1 = *(ptr_u *)&g_1492d7c78;
    v2 = *(uint32_u *)&g_1492d7c70;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & v11, v4 - v14 + (v4 < v14 ? v2 : 0) > (v3 < v14 ? v2 : 0) + (v3 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v16 = v5;
            v17 = (uint64_t)v4 * 272 + (uint64_t)v1;
            *(uint8_t *)(v16 + v17) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)((v16 << 4) + v17 + 16) = *(uint128_u *)v12;
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v15 = v19 != 0 ? ctz32(v19) : 16;
        } else {
            v15 = v10;
            v13 = v5;
        }
        v20 = v15 - 1;
        if (v20 != (uint32_t)v13) {
            v21 = (uint32_t)v13;
            *(uint8_t *)(v7 + v21) = *(uint8_t *)(v7 + v20);
            *(uint128_u *)(v7 + (v21 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v20 << 4) + 16);
            v4 = v6;
            v5 = v20;
        } else {
            v4 = v6;
            v5 = v13;
        }
    L_b5:
        if ((uint32_t)v15 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 272 + v5) = 128;
    *(uint32_u *)&g_1492d7c74 = *(uint32_u *)&g_1492d7c74 - 1;
    return;
}
