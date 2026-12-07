#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd2650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145cd2650(uint64_t a1, void *a2)
{
    int32_t v1, v3, v4;
    uint32_t v2, v5, v7, v8;
    uint64_t v6;

    sub_140004b40(&g_1478ccc80);
    *(uint8_t *)a2 = 0;
    v1 = *(uint32_u *)&g_1478ccd68;
    if (v1 > 0) {
        v2 = *(uint32_u *)&g_1478ccd64;
        v3 = v2 + 1;
        v4 = v3;
        v5 = v1;
        for (;;) {
            v6 = (int64_t)v4 * 715827883;
            if (*(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v4 - ((uint32_t)(v6 >> 34) + (uint32_t)(v6 >> 63)) * 24) << 3)) == a1) break;
            v4 = v4 + 1;
            v7 = v5 - 1;
            if (v5 == 1) {
                v8 = 0;
                sub_144d9dab0(&g_1478ccc80);
                return v8;
            }
            v5 = v7;
        }
        if (*(uint64_u *)(g_1478ccca0 + ((int64_t)(v2 != 23 ? v3 : 0) << 3)) != a1) {
            v8 = 1;
        } else {
            *(uint8_t *)a2 = 1;
            v8 = 1;
        }
    } else {
        v8 = 0;
    }
    sub_144d9dab0(&g_1478ccc80);
    return v8;
}
