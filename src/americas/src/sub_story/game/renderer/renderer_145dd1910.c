#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1910.h"
#include "americas/src/sub_story/game/network/network_1420a1c50.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145dd1910(uint32_t a1)
{
    void *v1, *v8, *v10, *v16, *v20;
    uint32_t v2, v3, v12, v13, v14, v15, v17, v22;
    uint64_t v4, v5, v6, v7, v9, v11, v18, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_149930418;
    v2 = *(uint32_u *)&g_149930410;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149930418 = v5;
    *(uint32_u *)&g_149930410 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 48;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 48 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = (uint64_t)v8 + (v9 << 1) + 16;
            v12 = (uint32_t)*(uint8_t *)v11 * 0x85ebca6b;
            v13 = *(uint32_u *)&g_149930410 - 1;
            v14 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_149930418;
            v17 = (v15 >> 7) & v13;
            v18 = v17 * 48;
            v19 = v17;
            for (;;) {
                v20 = v16 + v18;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v13;
                v18 = v19 * 48;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v15 & 0x7f;
            *(uint16_u *)(v20 + (v23 << 1) + 16) = *(uint16_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 48;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
