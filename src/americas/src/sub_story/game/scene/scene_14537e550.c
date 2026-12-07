#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537e550.h"
#include "americas/src/sub_story/game/network/network_1406d6ca0.h"
#include "americas/src/sub_story/game/task/ai_142365cf0.h"
#include "americas/src/sub_story/game/scene/scene_14537e620.h"

int8_t sub_14537e550(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16;
    void *v7, *v11;
    uint128_t v8, v12;

    if (a2 != 0) {
        if ((uint8_t)sub_14537e620() != 0) {
            v1 = sub_142365cf0(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    v2 = *(uint32_u *)&g_14751aa70;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_14751aa78;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == a1) {
                    return (v15 | (v10 << 4)) != -1;
                }
                v16 = (v14 - 1) & v14;
                if (v16 == 0) break;
                v14 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
