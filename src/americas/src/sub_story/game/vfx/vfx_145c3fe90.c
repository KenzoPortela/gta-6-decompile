#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3fe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37860.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145c3fe90(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v17;
    uint32_t v2, v3, v7, v14, v15, v16, v19;
    uint64_t v4, v5, v6, v8, v11, v20;
    uint128_t v18;

    v1 = *(ptr_u *)&g_147bd79b8;
    v2 = *(uint32_u *)&g_147bd79b0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1168;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147bd79b8 = v5;
    *(uint32_u *)&g_147bd79b0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1168;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 1168 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b13;
            v13 = v10 + v11 * 72;
            v14 = *(uint64_u *)(v13 + 16);
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & v7;
                v17 = (void *)(v5 + (uint64_t)v16 * 1168);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            sub_142b38110(v17 + v20 * 72 + 16, v13);
            *(uint8_t *)v12 = 128;
            *(uint64_u *)(v13 + 40) = 5;
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 1168;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
