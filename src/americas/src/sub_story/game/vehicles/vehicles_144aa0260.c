#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa0260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"

void sub_144aa0260(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18;
    void *v3, *v11;
    uint128_t v8, v12;
    uint64_t local_30;
    uint8_t local_28[17];

    v1 = ((uint64_t)a1 << 32) | a2;
    local_30 = v1;
    if (a3 == 0) {
        v2 = *(uint32_u *)&g_14a922eb8;
        if (v2 == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_14a922ec0;
        v4 = v2 - 1;
        v5 = ((a1 >> 1) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v3 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + ((uint64_t)v15 << 3) + 16) == v1) {
                        v16 = v15 | (v10 << 4);
                        if (v16 == -1) {
                            return;
                        }
                        sub_14260c2f0(&g_14a922eb8, v16); return;
                    }
                    v17 = (v14 - 1) & v14;
                    if (v17 == 0) break;
                    v14 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    } else {
        sub_141f903c0(&g_14a922eb8, local_28, &local_30);
        if (*(uint8_t *)&local_28[16] == 1) {
            v18 = *(uint32_u *)&local_28[12];
            *(uint64_u *)((uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v18 & 0xf) << 3) + 16) = v1;
        }
    }
    return;
}
