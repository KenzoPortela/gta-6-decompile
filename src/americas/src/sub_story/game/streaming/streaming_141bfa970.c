#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141bfa970(struct s_141bfa970_0 *a1)
{
    uint64_t rsi;
    int32_t v1, v4;
    uint32_t v2, v3;

    sub_140004b40(&g_1478ccc80);
    if (a1 != NULL) {
        a1->f0x8_32 = 2;
        v1 = *(uint32_u *)&g_1478ccd68;
        if (v1 != 24) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            a1->f0x8_32 = 1;
            if (v1 > 23) {
                sub_144d9dab0(&g_1478ccc80);
                return v2;
            }
            v3 = *(uint32_u *)&g_1478ccd60;
            v4 = v3 != 23 ? v3 + 1 : 0;
            *(ptr_u *)(g_1478ccca0 + ((int64_t)v4 << 3)) = a1;
            *(uint32_u *)&g_1478ccd60 = v4;
            *(uint32_u *)&g_1478ccd68 = v1 + 1;
            sub_144d9dab0(&g_1478ccc80);
            return v2;
        }
    }
    v2 = 0;
    sub_144d9dab0(&g_1478ccc80);
    return v2;
}
