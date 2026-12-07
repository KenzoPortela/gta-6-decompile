#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb8220.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"

int32_t sub_145eb8220(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21;
    void *v4, *v14, *v17;
    bool v5;
    uint128_t v11, v15;

    v1 = *(uint32_u *)&g_1476d50a0;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a1 & 0x3fffff;
        v4 = *(ptr_u *)&g_1476d50a8;
        v5 = v3 != 0x3fffff;
        v6 = v5 ? v3 : 0xffffffff;
        v7 = v1 - 1;
        v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v7;
            v14 = v4 + (uint64_t)v13 * 2832;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                for (;;) {
                    v19 = ctz32(v18);
                    v20 = *(uint32_u *)(v17 + (uint64_t)v19 * 176) & 0x3fffff;
                    if ((uint8_t)(v20 != 0x3fffff ? (uint32_t)((v3 == v20) & v5) : (uint32_t)(v3 == 0x3fffff)) != 0) {
                        return v19 | (v13 << 4);
                    }
                    v21 = (v18 - 1) & v18;
                    if (v21 == 0) break;
                    v18 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
    return v2;
}
