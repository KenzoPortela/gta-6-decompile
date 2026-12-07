#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144481a50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/streaming/streaming_1419477f0.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/scene/scene_145bbcad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e51ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e51e90.h"

uint64_t sub_144481a50(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5, v13, v17;
    uint64_t v2, v3, v4, v6, v8, v11, v19, v20;
    void *v7, *v10, *v15;
    uint8_t v9, v12;
    bool v14;
    struct s_140d95680_0 *v16, *v18;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];
    uint64_t local_40;
    uint8_t local_28[16];

    local_88 = a1;
    local_80 = a2;
    sub_145e51ce0(local_78, &local_80, a3);
    if ((uint8_t)sub_141947800(a1, 1) == 0) {
        local_40 = 0;
        sub_145e51e90(local_60, &local_40);
    } else {
        sub_140004b40(&g_149dd7d20);
        v1 = *(uint32_u *)&g_149dd7d10;
        if (v1 != 0) {
            if (a1 != 0) {
                v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v3 = *(uint64_u *)&g_149dd7d18;
                v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
                v5 = v1 - 1;
                v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v5;
                v7 = (void *)(v3 + v6 * 24);
                v8 = *(uint64_u *)v7;
                v9 = v8 != 0;
                if (((v8 == a1) | (v8 == 0)) == 0) {
                    v10 = (void *)(v3 + 24);
                    for (;;) {
                        v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v3) >> 3) * 0xaaaaaaab) & v5;
                        v7 = (void *)(v3 + v6 * 24);
                        v11 = *(uint64_u *)v7;
                        v12 = v11 != 0;
                        v9 = v12;
                        if ((v12 & (v11 != a1)) == 0) break;
                    }
                }
                if (v9 != 0) {
                    v13 = (uint32_t)(((uint64_t)v7 - v3) >> 3) * 0xaaaaaaab;
                    for (;;) {
                        v14 = v1 == v13;
                        if (v14) break;
                        v15 = (void *)(v3 + (uint64_t)v13 * 24);
                        if (*(uint64_u *)v15 == 0) goto continue_144481c34;
                        if (v14) break;
                        sub_1458ed440(v15 + 8, local_60);
                        goto L_b11;
                    continue_144481c34:
                        v13 = v13 + 1;
                    }
                }
            }
        }
        *(uint128_t *)local_28 = 0;
        sub_1458ed440(local_28, local_60);
        sub_145bbcad0(&local_40, &local_88, local_28);
        v16 = *(ptr_u *)&local_28[8];
        v17 = *(uint32_u *)&local_28[4];
        if (v17 != 0) {
            v18 = v16;
            v19 = (uint64_t)v17 << 5;
            do {
                sub_140d95680(v18);
                v18 = (void *)v18 + 32;
                v19 = v19 - 32;
            } while (v19 != 0);
        }
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    L_b11:
        sub_144d9dab0(&g_149dd7d20);
    }
    v20 = *(uint64_u *)&local_78[16];
    sub_140d95680(local_60);
    if (*(uint64_u *)local_78 != 0) {
        sub_145171ef0(*(uint32_u *)&local_78[8]);
    }
    return v20;
}
