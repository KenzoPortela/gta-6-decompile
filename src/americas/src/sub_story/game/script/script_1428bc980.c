#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bc980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1428bc980(void)
{
    uint64_t rsi;
    int32_t v1, v9;
    uint64_t v2, v4, v5, v6, v8, v10;
    uint32_t v3, v7;
    bool v11;

    sub_140004b40(&g_1478ccc80);
    v1 = *(uint32_u *)&g_1478ccd68;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1478ccd64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        v4 = (int64_t)(int32_t)(v3 + 1) * 715827883;
        v5 = *(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v3 + (uint64_t)(((uint32_t)(v4 >> 34) + (uint32_t)(v4 >> 63)) * 0xffffffe8) + 1) << 3)) + 12;
        if (*(uint32_u *)v5 - 11 < 2) {
            sub_144d9dab0(&g_1478ccc80);
            return v2;
        }
        v6 = v3 + 2;
        v7 = v1 - 1;
        v8 = 0;
        for (;;) {
            if (v7 == (uint32_t)v8) {
                v8 = (uint32_t)v1;
                break;
            }
            v9 = v6 + v8;
            v8 = (uint32_t)v8 + 1;
            v10 = (int64_t)v9 * 715827883;
            v2 = v10 >> 63;
            v11 = *(uint32_u *)(*(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v9 - ((uint32_t)(v10 >> 34) + (uint32_t)v2) * 24) << 3)) + 12) - 11 > 1;
            if (!v11) break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((int32_t)v8 < v1);
    }
    sub_144d9dab0(&g_1478ccc80);
    return v2;
}
