#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d6bc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

uint64_t sub_1440d6bc0(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_1499a9ed0;
    v2 = *(ptr_u *)&g_1499a9ed8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8;
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v2 + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8;
}
