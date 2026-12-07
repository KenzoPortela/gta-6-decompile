#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a50fe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141a50fe0(struct s_141a50fe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v19;
    void *v2, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v17, v18;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13080_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = (void *)a1->f0x13088_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 208;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 12) != a2) goto continue_141a510f7;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v17 = (uint64_t)v2 + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v15 & 0xf) * 12 + 20;
                v18 = *(uint64_u *)v17;
                *(ptr_u *)local_30 = &local_38;
                *(ptr_u *)&local_30[8] = (void *)sub_14299ba30;
                *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                local_38 = v18;
                sub_141a51120(local_30, ((uint64_t)&local_38 & 0xffffffffffffff00) | 15, 0);
                *(uint64_u *)v17 = 0xffffffff;
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_141a510f7:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
