#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef54c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_141e02df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"

int32_t sub_145ef54c0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v10, v11, v14, v15, v16, v17, v22, v24;
    void *v2, *v8, *v26, *v27, *v28;
    uint64_t v7, v13, v18, v19, v20, v23, v25, v29;
    uint128_t v9, v21;
    struct s_145ef54c0_32 *v12;

    v1 = *(uint32_u *)&g_149165b80;
    v2 = *(ptr_u *)&g_149165b88;
    v3 = a1 >> 4;
    v4 = v1 - 1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v2 + v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (v3 != v5) {
            if (v11 == 0) break;
            v12 = v8 + 16;
            v13 = 0;
            for (;;) {
                v14 = v12->f0x0_32;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & v4;
                if (v5 - v17 + (v5 < v17 ? v1 : 0) <= (v3 < v17 ? v1 : 0) + (v3 - v17)) {
                    v18 = v6;
                    v19 = (uint64_t)v5 * 912 + (uint64_t)v2;
                    *(uint8_t *)(v18 + v19) = *(uint8_t *)(v8 + v13);
                    v20 = v18 * 56 + v19;
                    *(uint32_u *)(v20 + 16) = v12->f0x0_32;
                    sub_1439cc540(v20 + 24, (void *)v12 + 8);
                    *(uint64_u *)(v20 + 64) = v12->f0x30_64;
                    v21 = *(uint128_t *)v8;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 != 0 ? ctz32(v22) : 16;
                    break;
                }
                v13 = v13 + 1;
                if (v11 == v13) {
                    v23 = v11;
                    goto L_b9;
                }
                v12 = (void *)v12 + 56;
            }
        } else {
            v23 = v11;
            v13 = v6;
        }
        v24 = v23 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v8 + v25) = *(uint8_t *)(v8 + v24);
            v26 = v8 + (uint64_t)v24 * 56;
            v27 = v8 + v25 * 56;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            sub_1439cc540(v27 + 24, v26 + 24);
            *(uint64_u *)(v27 + 64) = *(uint64_u *)(v26 + 64);
            v5 = v7;
            v6 = v24;
        } else {
            v5 = v7;
            v6 = v13;
        }
    L_b9:
        if ((uint32_t)v23 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    v28 = v2 + (uint64_t)v5 * 912;
    v29 = v6;
    *(uint8_t *)(v28 + v29) = 128;
    *(uint64_u *)(v28 + v29 * 56 + 24) = 4;
    *(uint32_u *)&g_149165b84 = *(uint32_u *)&g_149165b84 - 1;
    return v6;
}
