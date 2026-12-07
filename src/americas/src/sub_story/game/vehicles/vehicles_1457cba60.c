#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cba60.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1417840f0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1457cba60(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_149165a58;
    v2 = *(uint32_u *)&g_149165a50;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 208;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149165a58 = v5;
    *(uint32_u *)&g_149165a50 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 208;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 208 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + v10 * 12;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_149165a50 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = *(ptr_u *)&g_149165a58;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 208;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = v12 + 4;
            v25 = v20 + v23 * 12;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v12;
            sub_1417840f0(v25 + 20, v24);
            *(uint8_t *)v11 = 128;
            sub_1406b9940(v24);
            sub_144fefc30(v24);
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 208;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
