#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"

int8_t sub_140dd7e00(struct s_140dd7e00_0 *a1)
{
    struct s_140dd7e00_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_140dd7e00_32 *)sub_140dd7e40();
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x81_8 & 1) == 0), 1)) {
        v2 = 0;
    } else {
        v3 = v1->f0x50_64;
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            v4 = 0;
        } else {
            v4 = a1->f0x60_64;
        }
        v2 = v3 == v4;
    }
    return v2;
}

uint64_t sub_140dd7e40(void)
{
    if ((uint8_t)sub_140dd7e60() == 0) {
        return 0;
    }
    return sub_1453159e0();
}

int8_t sub_140dd7e60(void)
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
    v4 = 0x19af86d;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x1717171717171717, 0x1717171717171717)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (__builtin_expect(!!(*(uint32_u *)(v9 + (v11 << 4)) == 0xcd7c3697), 0)) {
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
