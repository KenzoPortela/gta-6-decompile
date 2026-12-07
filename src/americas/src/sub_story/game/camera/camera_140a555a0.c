#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a555a0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"

void sub_140a555a0(struct s_140a555a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v20;
    void *v7, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18, v19;

    v1 = *(uint32_u *)&g_14a02e330;
    if (v1 == 0) {
        a1->f0x8_32 = a2;
        return;
    }
    v2 = a1->f0x4_32;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_14a02e338;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 464;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + ((uint64_t)v16 * 9 + (uint64_t)v16 * 18 + v16)) != v2) goto continue_140a55676;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    a1->f0x8_32 = a2;
                    return;
                }
                v18 = v16 & 0xf;
                v19 = (uint64_t)v7 + (uint64_t)(v17 >> 4) * 464 + (v18 * 9 + v18 * 18 + v18) + 24;
                *(uint32_u *)v19 = *(uint32_u *)v19 + (a2 - a1->f0x8_32);
                a1->f0x8_32 = a2;
                return;
            continue_140a55676:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    a1->f0x8_32 = a2;
    return;
}
