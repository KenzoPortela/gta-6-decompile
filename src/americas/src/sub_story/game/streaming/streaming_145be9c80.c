#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9c80.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/network/network_141de2dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

struct s_145be9c80_0 *sub_145be9c80(struct s_145be9c80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_14a1f22b4 - 1;
    v2 = v1 * 2504;
    v3 = v2 + (uint64_t)g_14a1f22b8;
    if (v3 != (uint64_t)a1) {
        v4 = *(uint64_u *)v3;
        a1->f0x6_64 = *(uint64_u *)(g_14a1f22be + v2);
        a1->f0x0_64 = v4;
        sub_1452578f0((void *)a1 + 16, g_14a1f22c8 + v2);
        sub_141de2dd0((void *)a1 + 2432, g_14a1f2c38 + v2);
        v1 = *(uint32_u *)&g_14a1f22b4 - 1;
    }
    *(uint32_u *)&g_14a1f22b4 = v1;
    v5 = v1 * 2504;
    *(uint64_u *)(g_14a1f2c38 + v5) = 16;
    *(uint32_u *)(g_14a1f22cc + v5) = 0;
    v6 = v5 + (uint64_t)g_14a1f22d0;
    v7 = *(uint64_u *)v6;
    if (v5 + (uint64_t)&g_14a1f22d8 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)(g_14a1f22c8 + v5) = 300;
    *(uint64_u *)v6 = 0;
    return a1;
}
