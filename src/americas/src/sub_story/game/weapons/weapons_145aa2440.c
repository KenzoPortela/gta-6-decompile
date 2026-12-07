#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d310.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145aa2440(void)
{
    int32_t v1, v2, v3;

    sub_140004b40(&g_1477e6f68);
    v1 = *(uint32_u *)&g_1477e6fd0;
    *(uint32_u *)&g_1477e6fd0 = v1 + 1;
    sub_141d1d310(g_1477e6f88 + (int64_t)v1 * 24);
    v2 = *(uint32_u *)&g_1477e6fd0;
    *(uint32_u *)&g_1477e6fd0 = v2 + 1;
    sub_141d1d310(g_1477e6f88 + (int64_t)v2 * 24);
    v3 = *(uint32_u *)&g_1477e6fd0;
    *(uint32_u *)&g_1477e6fd0 = v3 + 1;
    sub_141d1d310(g_1477e6f88 + (int64_t)v3 * 24);
    *(uint32_u *)&g_1478873a0 = 20;
    sub_144d9dab0(&g_1477e6f68); return;
}
