#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d67780.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"

int8_t sub_141d67780(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922d10;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) == a1) {
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    v14 = sub_142b2d320(*(uint64_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24), a2, 1);
                    return (uint32_t)v14 > 4;
                }
                v15 = (v11 - 1) & v11;
                if (v15 == 0) break;
                v11 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
