#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423642a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_142362640.h"
#include "americas/src/sub_story/game/text/text_14547ce30.h"

int32_t sub_1423642a0(uint32_t a1, struct s_142362640_2 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15, v17;
    uint128_t v5, v9;
    uint64_t v8, v11;
    struct s_1423642a0_32 *v16;
    uint32_t local_24;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    sub_142362640(&local_24, a1, a2, a3, 0);
    if (local_24 == 0) {
        return 0;
    }
    sub_1406fd720();
    v2 = *(uint32_u *)&g_1474fc2b0;
    if (v2 == 0) {
        v3 = 0;
        sub_1406fd8c0();
        return v3;
    }
    v4 = v2 - 1;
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
                if (v14 == 0x3fffff || v1 != v14) goto continue_142364359;
                v15 = (v7 << 4) | v13;
                if (v15 == -1) {
                    v3 = 0;
                    sub_1406fd8c0();
                    return v3;
                }
                v16 = *(ptr_u *)(g_1474fc280 + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 88);
                if ((uint8_t)sub_14547ce30(v16->f0x4_32, v16->f0x8_64, &local_24) == 0) {
                    v3 = 0;
                    sub_1406fd8c0();
                    return v3;
                }
                v3 = (uint32_t)sub_140369730(&local_24);
                sub_1406fd8c0();
                return v3;
            continue_142364359:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v3 = 0;
    sub_1406fd8c0();
    return v3;
}
