#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b002f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"
#include "americas/src/sub_story/game/network/network_141dfe640.h"

void sub_142b002f0(uint32_t a1)
{
    void *v1, *v7, *v12;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v17, v22, v23;
    uint64_t v6, v13, v14, v15, v16, v18, v19, v20, v24;
    uint128_t v8, v21;

    v1 = *(ptr_u *)&g_147bd6138;
    v2 = *(uint32_u *)&g_147bd6130;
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
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & v11, (v4 < v17 ? v2 : 0) + (v4 - v17) > v3 - v17 + (v3 < v17 ? v2 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 272 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)((v19 << 4) + v20 + 16) = *(uint128_u *)v12;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v5;
        }
        v23 = v18 - 1;
        if (v23 == (uint32_t)v13) {
            v4 = v6;
            v5 = v13;
        } else {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_u *)(v7 + (v24 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v23 << 4) + 16);
            v4 = v6;
            v5 = v23;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 272 + v5) = 128;
    *(uint32_u *)&g_147bd6134 = *(uint32_u *)&g_147bd6134 - 1;
    return;
}
