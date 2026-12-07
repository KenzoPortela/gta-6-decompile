#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14021d000(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v4, *v11;
    bool v5;
    uint128_t v8, v12;

    sub_140004b40(&g_147128880);
    v1 = *(uint32_u *)&g_1471288d0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147128880);
        return v2;
    }
    v3 = a1 & 0xfffffff;
    v4 = *(ptr_u *)&g_1471288d8;
    v5 = v3 != 0xfffffff;
    v6 = v5 ? v3 : 0xffffffff;
    v7 = v1 - 1;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v4 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) & 0xfffffff;
                if ((uint8_t)(v16 != 0xfffffff ? (uint32_t)((v3 == v16) & v5) : (uint32_t)(v3 == 0xfffffff)) != 0) {
                    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v15 | (v10 << 4)) != -1);
                    sub_144d9dab0(&g_147128880);
                    return v2;
                }
                v17 = (v14 - 1) & v14;
                if (v17 == 0) break;
                v14 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_147128880);
    return v2;
}
