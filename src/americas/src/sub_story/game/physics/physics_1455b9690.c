#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9690.h"
#include "americas/src/sub_story/game/scene/scene_141e45a90.h"

void *sub_1455b9690(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v18;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    bool v17;

    v1 = *(uint32_u *)&g_14a4a1470;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a4a1478;
    } else {
        v4 = v1 - 1;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = *(ptr_u *)&g_14a4a1478;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v3 + (uint64_t)v10 * 336;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 20) == a1) {
                        v2 = v16 | (v10 << 4);
                        v17 = v2 == -1;
                        return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 >> 4) * 336 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 20 + 16) + 4);
                    }
                    v18 = (v15 - 1) & v15;
                    if (v18 == 0) break;
                    v15 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v17 = v2 == -1;
    return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 >> 4) * 336 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 20 + 16) + 4);
}
