#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"

uint64_t sub_145073c20(void)
{
    if ((uint8_t)sub_145073cd0() == 0) {
        return 0;
    }
    return sub_145073c40();
}

uint64_t sub_145073c40(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x572bd4;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
        if (v6 == 0) goto continue_145073c60;
        v7 = v5 + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(v7 + (v9 << 4)) == 0x2b95ea5e) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_145073c60:
        v3 = v4 + 1;
    }
}

int8_t sub_145073cd0(void)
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
    v4 = 0x572bd4;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (v11 << 4)) == 0x2b95ea5e) {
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
