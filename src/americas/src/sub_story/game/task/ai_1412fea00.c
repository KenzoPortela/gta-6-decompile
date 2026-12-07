#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fea00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/network/network_141a4ac60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1412fea00(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_147895a78);
    v1 = *(uint32_u *)&g_147895a10;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147895a78);
        return v2;
    }
    v3 = *(ptr_u *)&g_147895a18;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a1) goto continue_1412fea79;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_147895a78);
                    return v2;
                }
                if ((uint8_t)sub_141a4ac60(*(uint64_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)) != 0) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_147895a78);
                    return v2;
                }
                v2 = 0;
                sub_144d9dab0(&g_147895a78);
                return v2;
            continue_1412fea79:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_147895a78);
    return v2;
}
