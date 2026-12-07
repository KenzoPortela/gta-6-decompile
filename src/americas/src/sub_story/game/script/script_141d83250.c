#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141d83250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void *sub_141d83250(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    void *v7, *v11, *v14, *v19;
    uint128_t v8, v12;

    v1 = sub_144fc21d0(a1, 0);
    v2 = *(uint32_u *)&g_149ab7d18;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_149ab7d20;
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
                if (*(uint32_u *)(v14 + (v16 << 4)) != (uint32_t)v1) goto continue_141d8331a;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v7 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
            continue_141d8331a:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v19 = NULL;
            break;
        }
        v9 = v10 + 1;
    }
    return v19;
}
