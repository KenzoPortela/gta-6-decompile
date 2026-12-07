#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1407b7000(uint32_t a1)
{
    struct s_1407b7000_33 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    v1 = *(ptr_u *)&g_14a4b9c50;
    v2 = v1->f0x2d0_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x2d8_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a1) goto continue_1407b7070;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 != -1 ? (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 16 : 0;
                    if (v14 == -1) goto break_b10;
                    return (void *)(v15 + 8);
                continue_1407b7070:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    if (*(int32_u *)&g_1478b1478 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (void *)&g_1478b1468;
    }
    sub_1455db8cc(&g_1478b1478);
    if (*(uint32_u *)&g_1478b1478 == -1) {
        *(uint128_u *)&g_1478b1468 = 0;
        atexit(sub_14285dd70);
        sub_1455db934(&g_1478b1478);
    }
    return (void *)&g_1478b1468;
}
