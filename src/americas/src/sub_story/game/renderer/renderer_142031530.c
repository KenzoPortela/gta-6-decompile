#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031530.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1ff0.h"

void sub_142031530(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab60;
    if (v1 == 0) {
        v2 = sub_144f97130(368);
        v3 = *(uint32_u *)&g_148d52b6c;
        if (v3 == *(uint32_u *)&g_148d52b68) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d52b68, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d52b6c;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d52b70;
        *(uint32_u *)&g_148d52b6c = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    } else {
        *(uint32_u *)&g_148d7ab60 = v1 - 1;
    }
    return;
}
