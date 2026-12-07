#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241f430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140341590.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/stats/stats_1414eaf40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"

void sub_14241f430(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v8, v9, v12, v14, v16;
    bool v3, v13, v18, v22;
    uint64_t v5, v7, v10, v11;
    void *v6;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_147596400;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147596400, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147596464;
            if (v4 != *(uint32_u *)&g_147596460) {
                v5 = (uint64_t)v4 * 112;
                *(uint32_u *)&g_147596464 = v4 + 1;
                v6 = (void *)g_147596470 + v5;
                sub_1404fe9a0(v6);
                *(uint128_t *)v6 = *(uint128_t *)a1;
                *(uint128_t *)(g_147596490 + v5) = *(uint128_t *)a2;
                *(uint32_u *)(g_1475964a0 + v5) = 3;
                sub_144f1a7f0(&local_44, 3);
                v7 = *(uint8_t *)&g_149d2725c;
                v8 = *(uint32_u *)&g_14abbef40 + 300;
                *(uint32_u *)(g_1475964a8 + v5) = local_44;
                v9 = *(uint32_u *)(g_149d27250 + (v7 << 2));
                v10 = v5 + (uint64_t)g_1475964d0;
                *(uint8_t *)v10 = ((a3 ^ 1) << 1) | (*(uint8_t *)v10 & 0xd1) | 0x2c;
                *(uint32_u *)(g_1475964c0 + v5) = v8;
                *(uint32_u *)(g_1475964b8 + v5) = v9;
            }
            sub_140465670(&g_147596400); return;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&g_147596400, v1, v1 + 0x10000);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_147596410 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = *(uint64_u *)&g_147596410;
            v16 = v14;
            for (;;) {
                if (v15 < 4294967296) {
                    pause();
                    v15 = *(uint64_u *)&g_147596410;
                } else {
                    v17 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = *(uint64_u *)&g_147596410;
        do {
            local_50 = v20;
            for (; v20 <= 4294967295; v20 = local_50) {
                if ((uint8_t)sub_140006180(&g_147596410, 1, &local_50) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_50 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}
