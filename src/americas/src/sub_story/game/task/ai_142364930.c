#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142364930.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"

void sub_142364930(uint32_t a1)
{
    uint32_t v1, v2, v3, v5, v6, v9, v11, v12, v13, v14, v17;
    uint128_t v4, v8;
    uint64_t v7, v10, v15;
    uint16_t v16;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    sub_1400fd6e0(g_1474fc280);
    v2 = *(uint32_u *)&g_1474fc2b0;
    if (v2 == 0) {
        sub_142362c00(); return;
    }
    v3 = v2 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = (uint64_t)v6 * 272;
        v8 = *(uint128_t *)(g_1474fc2c0 + v7);
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + (uint64_t)&g_1474fc2d0;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                v13 = *(uint32_u *)(v10 + (v12 << 4)) & 0x3fffff;
                if (v13 == 0x3fffff || v1 != v13) goto continue_1423649ca;
                v14 = (v6 << 4) | v12;
                if (v14 == -1) {
                    sub_142362c00(); return;
                }
                v15 = *(uint64_u *)(g_1474fc280 + (uint64_t)(v14 >> 4) * 272 + ((v12 & 0xf) << 4) + 88) + 24;
                v16 = *(uint16_u *)v15;
                if (v16 < 2) {
                    sub_142362c00(); return;
                }
                *(uint16_u *)v15 = (uint32_t)v16 - 1;
                sub_142362c00(); return;
            continue_1423649ca:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_142362c00(); return;
}
