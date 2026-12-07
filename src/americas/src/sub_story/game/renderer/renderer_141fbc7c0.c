#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbc7c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_145ebf620.h"

void *sub_141fbc7c0(struct s_141fbc7c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v19, v21;
    void *v6, *v10, *v13, *v18, *v20;
    uint128_t v7, v11;
    uint64_t v17;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13070_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a1->f0x13078_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v6 + (uint64_t)v9 * 1296;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + v15 * 80) != a2) goto continue_141fbc89e;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) goto break_b11;
                    v17 = (v15 & 0xf) * 80 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 1296) + 48;
                    v18 = *(ptr_u *)v17;
                    sub_144d9dab0(&g_149df78b0);
                    return v18;
                continue_141fbc89e:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    v20 = (void *)a1->f0x13098_64;
    v21 = (uint32_t)sub_145ebf620(a1->f0x13090_32, v20, a2);
    if (v21 == -1) {
        v18 = NULL;
        sub_144d9dab0(&g_149df78b0);
        return v18;
    }
    v17 = ((v21 & 0xf) << 6) + ((uint64_t)v20 + (uint64_t)(v21 >> 4) * 1040) + 56;
    v18 = *(ptr_u *)v17;
    sub_144d9dab0(&g_149df78b0);
    return v18;
}
