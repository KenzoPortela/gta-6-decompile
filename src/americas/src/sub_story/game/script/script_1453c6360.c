#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c6360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141478120.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"

void sub_1453c6360(struct s_1453c6360_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18;
    void *v3, *v11, *v14;
    uint128_t v8, v12;

    if ((*(uint8_t *)sub_144da2350((void *)a1 + 3172) & 1) == 0 && a1->f0xbe0_16 != 0xffff) {
        return;
    }
    if ((*(uint8_t *)sub_144da2350((void *)a1 + 3174) & 1) != 0 || a1->f0xc68_64 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a1e78c0;
    if (v1 == 0) {
        sub_1453c6490(a1); return;
    }
    v2 = a1->f0xbe0_32;
    v3 = *(ptr_u *)&g_14a1e78c8;
    v4 = v1 - 1;
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != v2) goto continue_1453c6454;
                v17 = v16 | (v10 << 4);
                if (v17 != -1) {
                    sub_140794e90(&g_14a1e78c0, v17);
                }
                sub_1453c6490(a1); return;
            continue_1453c6454:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_1453c6490(a1); return;
}
