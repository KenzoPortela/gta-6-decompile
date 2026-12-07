#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4d350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143e4d350(uint32_t a1, struct s_140c4eb90_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18;
    void *v2, *v7, *v10, *v15, *v16;
    uint128_t v4, v8;
    uint64_t v14, v17;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498d45f8); return;
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 48) != a1) goto continue_143e4d3ce;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                v14 = (v12 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 784);
                v15 = (void *)(v14 + 40);
                if (v15 == a2) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                *(uint32_u *)(v14 + 44) = 0;
                v16 = (void *)(v14 + 48);
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint64_u *)v16 = 0;
                *(uint32_u *)v15 = 0;
                sub_140c4eb90(v15, a2);
                sub_144d9dab0(&g_1498d45f8); return;
            continue_143e4d3ce:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(&g_1498d45f8); return;
}
