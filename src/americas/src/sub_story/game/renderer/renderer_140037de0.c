#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140037de0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    uint64_t v2;
    void *v7, *v11, *v14;
    uint128_t v8, v12;

    sub_140004b40(&g_14928d860);
    v1 = *(uint32_u *)&g_14928d840;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14928d860);
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_14928d848;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != a1) goto continue_140037eb2;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_14928d860);
                    return v2;
                }
                v2 = *(uint64_u *)(v7 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                sub_144d9dab0(&g_14928d860);
                return v2;
            continue_140037eb2:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_14928d860);
    return v2;
}
