#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200d680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145758240.h"

uint64_t sub_14200d680(uint32_t a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7, v8;
    struct s_14200d680_32 *v3;
    struct s_14200d680_33 *v9;

    v1 = *(uint32_u *)&g_1484a5a10;
    if (v1 == 0) {
        sub_141922710(&g_1484a5a08);
        v2 = *(uint32_u *)&g_1484a5a10;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1484a5a08 + ((uint64_t)(a1 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x8_64) {
            if (v3->f0x0_32 == a1) {
                return (uint64_t)v3;
            }
        }
        v2 = v1;
    }
    v4 = *(uint32_u *)&g_1484a5a18 + 1;
    *(uint32_u *)&g_1484a5a18 = v4;
    if (v4 == (uint32_t)v2 && *(uint8_t *)&g_1484a5a1f != 0) {
        v5 = sub_1400f6200(v2);
        sub_145758240(&g_1484a5a08, (uint32_t)v5);
        v2 = *(uint32_u *)&g_1484a5a10;
    }
    v6 = (uint64_t)(a1 % (uint32_t)v2) << 3;
    v7 = *(uint64_u *)&g_1484a5a08 + v6;
    v8 = *(uint64_u *)v7;
    v9 = (struct s_14200d680_33 *)sub_144f97130(16);
    if (v9 != NULL) {
        v9->f0x0_32 = a1;
        v9->f0x4_8 = 0;
        v9->f0x8_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    v3 = *(ptr_u *)(*(uint64_u *)&g_1484a5a08 + v6);
    *(uint8_t *)((void *)v3 + 4) = 1;
    return (uint64_t)v3;
}
