#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dd9e00.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/stats/stats_141aaba70.h"

void sub_143dd9e00(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v10, v11, v12, v15, v16, v17, v18, v27, v28;
    uint64_t v5, v6, v7, v14, v19, v20, v21, v25, v29;
    void *v8, *v13, *v30, *v34;
    uint128_t v9, v26;
    v256_t v22, v23, v24, v31, v32, v33;

    v1 = *(uint32_u *)&g_1498b2c50;
    v2 = a1 >> 4;
    v3 = v2;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v2;
        v6 = v5 * 1808;
        v7 = v6 + (uint64_t)g_1498b2c60;
        v8 = (void *)&g_1498b2c70 + v6;
        v9 = *(uint128_t *)v7;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v2 != v3), 0)) {
            if (v11 == 0) break;
            v12 = v1 - 1;
            v13 = v8;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v1 : 0) + (v3 - v18) > (v2 < v18 ? v1 : 0) + (v2 - v18))) {
                v14 = v14 + 1;
                if (v11 == v14) {
                    v19 = v11;
                    goto L_b5;
                }
                v13 = v13 + 112;
            }
            v20 = v4;
            v21 = (uint64_t)v3 * 1808 + (uint64_t)g_1498ada90;
            *(uint8_t *)(v20 + v21 + 0x51d0) = *(uint8_t *)(v7 + v14);
            v22 = *(v256_u *)v13;
            v23 = *(v256_u *)(v13 + 32);
            v24 = *(v256_u *)(v13 + 64);
            v25 = v20 * 112 + v21;
            *(v256_u *)(v25 + 0x5230) = *(v256_u *)(v13 + 80);
            *(v256_u *)(v25 + 0x5220) = v24;
            *(v256_u *)(v25 + 0x5200) = v23;
            *(v256_u *)(v25 + 0x51e0) = v22;
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v19 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v19 = v11;
            v14 = v4;
        }
        v28 = v19 - 1;
        if (v28 != (uint32_t)v14) {
            v29 = (uint32_t)v14;
            *(uint8_t *)(v7 + v29) = *(uint8_t *)(v7 + v28);
            v30 = v8 + (uint64_t)v28 * 112;
            v31 = *(v256_u *)v30;
            v32 = *(v256_u *)(v30 + 32);
            v33 = *(v256_u *)(v30 + 64);
            v34 = v8 + v29 * 112;
            *(v256_u *)(v34 + 80) = *(v256_u *)(v30 + 80);
            *(v256_u *)(v34 + 64) = v33;
            *(v256_u *)(v34 + 32) = v32;
            *(v256_u *)v34 = v31;
            v3 = v5;
            v4 = v28;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v2 = (v2 + 1) & (v1 - 1);
    }
    *(uint8_t *)(g_1498ada90 + (uint64_t)v3 * 1808 + v4 + 0x51d0) = 128;
    *(uint32_u *)&g_1498b2c54 = *(uint32_u *)&g_1498b2c54 - 1;
    return;
}
