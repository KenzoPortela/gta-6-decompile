#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45790.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145d45790(uint32_t a1)
{
    void *v1, *v9, *v11, *v19;
    uint32_t v2, v3, v7, v16, v17, v18, v21;
    uint64_t v4, v5, v6, v8, v10, v12, v13, v14, v15, v22;
    uint128_t v20;

    v1 = *(ptr_u *)&g_148562538;
    v2 = *(uint32_u *)&g_148562530;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148562538 = v5;
    *(uint32_u *)&g_148562530 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (uint64_t)v9 + (v10 << 3) + 16;
            v13 = *(uint64_u *)v12;
            v14 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = v16 >> 7;
            for (;;) {
                v18 = v17 & v7;
                v19 = (void *)(v5 + (uint64_t)v18 * 144);
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v17 = v18 + 1;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(v19 + (v22 << 3) + 16) = *(uint64_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 144;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
