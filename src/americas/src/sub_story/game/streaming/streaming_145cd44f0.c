#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd44f0.h"
#include "americas/src/sub_story/game/network/network_14025d550.h"
#include "americas/src/sub_story/game/scene/scene_1404a5490.h"
#include "americas/src/sub_story/game/physics/physics_141e0e650.h"
#include "americas/src/sub_story/game/physics/TurbulentDisplace.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a210.h"
#include "americas/src/sub_story/game/network/network_1451189a0.h"

void sub_145cd44f0(void)
{
    uint128_t v1, v2;

    sub_1451189a0(&g_149164a80);
    sub_1451189a0(&g_149164af0);
    sub_1451189a0(&g_149164b60);
    sub_1451189a0(&g_149164bd0);
    sub_1451189a0(&g_149164c50);
    sub_1451189a0(&g_149164cc0);
    sub_1451189a0(&g_149164d30);
    ((void (*)(FD_ANYARGS))sub_1451189a0)(&g_149164da0,   &v1);
    v2 = v_eq32x4(v1, v1);
    *(uint64_u *)&g_149164e10 = 0;
    *(uint64_u *)&g_149164e40 = 0;
    *(uint32_u *)&g_149164a70 = 0;
    *(uint32_u *)&g_149164c40 = 0;
    *(uint64_u *)&g_149164e34 = 0;
    *(uint128_u *)&g_149164e18 = v2;
    *(uint128_u *)&g_149164e24 = v2;
    return;
}
