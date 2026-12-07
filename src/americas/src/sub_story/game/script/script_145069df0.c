#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145069df0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"

int8_t sub_145069df0(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    void *v2, *v6, *v9;
    uint128_t v7;

    v1 = *(uint32_u *)&g_14ab83cb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab83cc0;
    v3 = v1 - 1;
    v4 = 0x17e6289;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x2020202020202020, 0x2020202020202020)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (__builtin_expect(!!(*(uint32_u *)(v9 + (v11 << 4)) == 0xbf3144a0), 0)) {
                    return (v11 | (v5 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
