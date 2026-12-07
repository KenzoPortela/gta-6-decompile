#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cde40.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void *sub_1420cde40(void *a1)
{
    void *v1, *v4, *v14, *v17;
    uint64_t v2;
    uint32_t v3, v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20;
    bool v6;
    uint128_t v11, v15;
    uint64_t local_120;
    uint8_t local_118[264];

    local_120 = (uint64_t)a1;
    v1 = (void *)strchr(a1, 92);
    if (v1 == NULL) {
        v1 = (void *)strchr(a1, 47);
        if (v1 == NULL) {
            return NULL;
        }
    }
    sub_144dac8f0(local_118, &local_120, v1 - (uint64_t)a1 + 1);
    v2 = sub_144fc21d0(local_118, 0);
    v3 = *(uint32_u *)&g_149ab7d70;
    v4 = *(ptr_u *)&g_149ab7d78;
    if (v3 == 0) {
        v5 = 0xffffffff;
        v6 = v5 == -1;
        return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 8);
    }
    v7 = v3 - 1;
    v8 = (((uint32_t)v2 >> 16) ^ (uint32_t)v2) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v7;
        v14 = v4 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + (v19 << 4)) == (uint32_t)v2) {
                    v5 = v19 | (v13 << 4);
                    v6 = v5 == -1;
                    return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 8);
                }
                v20 = (v18 - 1) & v18;
                v18 = v20;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v5 = 0xffffffff;
            break;
        }
        v12 = v13 + 1;
    }
    v6 = v5 == -1;
    return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 8);
}
