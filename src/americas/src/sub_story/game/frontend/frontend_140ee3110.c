#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_140ee3110(struct s_140ee3110_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v19;
    void *v3, *v11, *v14, *v18;
    uint128_t v8, v12;
    bool v17;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13060_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x13068_64;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = (void *)a1->f0x13068_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v3 + (uint64_t)v10 * 1424;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 88) == a2) {
                        v2 = v16 | (v10 << 4);
                        v17 = v2 == -1;
                        v18 = (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 & 0xf) * 88 + ((uint64_t)(v2 >> 4) * 1424 + (uint64_t)v3) + 16) + 8);
                        sub_144d9dab0(&g_149df78b0);
                        return v18;
                    }
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v17 = v2 == -1;
    v18 = (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 & 0xf) * 88 + ((uint64_t)(v2 >> 4) * 1424 + (uint64_t)v3) + 16) + 8);
    sub_144d9dab0(&g_149df78b0);
    return v18;
}
