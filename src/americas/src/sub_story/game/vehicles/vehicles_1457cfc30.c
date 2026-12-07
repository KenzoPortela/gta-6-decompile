#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfc30.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_1457cfc30(uint32_t a1)
{
    void *v1, *v7, *v8, *v10, *v11, *v12, *v19, *v22, *v24, *v25;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v21;
    uint64_t v4, v5, v6, v9, v18, v23;
    uint128_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1474f92b8;
    v2 = *(uint32_u *)&g_1474f92b0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 336;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    *(uint64_u *)&g_1474f92b8 = v5;
    *(uint32_u *)&g_1474f92b0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 336;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    local_50 = (uint64_t)v2 * 336 + (uint64_t)v1;
    v7 = v1;
    for (;;) {
        v8 = v7 + 16;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
            v11 = *(ptr_u *)&g_1474f92b8;
            v12 = v8 + v9 * 20;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_1474f92b0 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            for (;;) {
                v19 = v11 + v18 * 336;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v14;
            }
            v22 = v12 + 4;
            v23 = ctz32(v21);
            *(uint8_t *)(v19 + v23) = (uint8_t)v17 & 0x7f;
            v24 = v19 + v23 * 20;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v12;
            sub_144036090(v24 + 20, v22);
            v25 = v12 + 12;
            sub_144036090(v24 + 28, v25);
            *(uint8_t *)v10 = 128;
            sub_14131d9b0(v22);
            sub_14131d9b0(v25);
            sub_14131d9b0(v25);
            sub_14131d9b0(v22);
        continue_b12:
            v9 = v9 + 1;
        } while (v9 != 16);
        v7 = v7 + 336;
        if ((uint64_t)v7 == local_50) break;
    }
    sub_145507240(v1);
    return;
}
