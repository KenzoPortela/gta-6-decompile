#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba490.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/script/script_141ae2140.h"
#include "americas/src/sub_story/game/camera/camera_1424484b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fba490(struct s_141fba490_0 *a1, uint32_t a2)
{
    struct s_141fba490_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v21, v22;
    void *v7, *v11, *v14, *v20;
    uint128_t v8, v12;
    uint64_t v18, v19;
    uint8_t local_58[20];
    uint8_t local_40[32];

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_141fba490_32 *)sub_140ee3110(a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = a1->f0x130a0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x130a8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 336;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 20) != a2) goto continue_141fba602;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v7 + (uint64_t)(v17 >> 4) * 336 + (uint64_t)(v16 & 0xf) * 20;
                v19 = v17 != -1 ? v18 + 16 : 0;
                if (v17 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v20 = (void *)(v19 + 4);
                if (*(uint32_u *)v20 != 0 || *(uint32_u *)(v18 + 24) != 0 || *(uint32_u *)(v18 + 28) != 0 || *(uint32_u *)(v18 + 32) != 0) {
                    *(uint128_t *)local_58 = *(uint128_u *)v20;
                    v21 = v1->f0x40_32;
                    *(ptr_u *)local_40 = local_58;
                    *(ptr_u *)&local_40[8] = (void *)sub_14299b8a0;
                    *(ptr_u *)&local_40[16] = (void *)sub_1424484b0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_58[16] = v21;
                    sub_141a51120(local_40, ((uint64_t)local_58 & 0xffffffffffffff00) | 3, 0);
                    *(uint32_u *)v20 = 0;
                    *(uint64_u *)(v18 + 24) = 0;
                    *(uint32_u *)(v18 + 32) = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                sub_141ae2140((void *)a1 + 5616, a2);
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_141fba602:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
