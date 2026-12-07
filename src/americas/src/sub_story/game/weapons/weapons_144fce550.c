#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

uint64_t sub_144fce550(void)
{
    return sub_144fce570();
}

int8_t sub_144fce560(void *a1)
{
    if (a1 != NULL) {
        return sub_1451ed070();
    }
    return 1;
}

void *sub_144fce570(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x3d5c3;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x4141414141414141, 0x4141414141414141)));
        if (v6 == 0) goto continue_144fce590;
        v7 = v5 + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(v7 + (v9 << 4)) == 0x1eae1c1) {
                return *(ptr_u *)(v1 + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_144fce590:
        v3 = v4 + 1;
    }
}
