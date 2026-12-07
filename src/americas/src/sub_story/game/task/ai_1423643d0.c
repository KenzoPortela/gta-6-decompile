#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423643d0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_1423643d0(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v18;
    struct s_1423643d0_32 *v2;
    uint128_t v5, v9;
    uint64_t v8, v11, v16;
    uint16_t v17;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = (struct s_1423643d0_32 *)sub_144e929d0(a1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x99_8 & 7) != 5) {
        return;
    }
    sub_1400fd6e0(g_1474fc280);
    v3 = *(uint32_u *)&g_1474fc2b0;
    if (v3 == 0) {
        sub_142362c00(); return;
    }
    v4 = v3 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = (uint64_t)v7 * 272;
        v9 = *(uint128_t *)(g_1474fc2c0 + v8);
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + (uint64_t)&g_1474fc2d0;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(v11 + (v13 << 4)) & 0x3fffff;
                if (v14 == 0x3fffff || v1 != v14) goto continue_142364488;
                v15 = (v7 << 4) | v13;
                if (v15 == -1) {
                    sub_142362c00(); return;
                }
                v16 = *(uint64_u *)(g_1474fc280 + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 88) + 24;
                v17 = *(uint16_u *)v16;
                if (v17 < 2) {
                    sub_142362c00(); return;
                }
                *(uint16_u *)v16 = (uint32_t)v17 - 1;
                sub_142362c00(); return;
            continue_142364488:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_142362c00(); return;
}
