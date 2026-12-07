#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26bc0.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/physics/physics_144fd1160.h"

void sub_145a26bc0(void)
{
    *(uint64_u *)&g_1476b48d0 = 0;
    *(uint32_u *)&g_1476b48d8 = 0;
    *(uint64_u *)&g_1476b48e0 = 0;
    *(uint16_u *)&g_1476b48e8 = 0;
    *(uint64_u *)&g_1476b48b8 = 0;
    *(uint16_u *)&g_1476b48c0 = 0;
    sub_141d26950();
    sub_141cd3390(&g_1476b48d8);
    *(uint32_u *)&g_1476b48f0 = 0;
    *(uint64_u *)&g_1476b48f8 = 0;
    *(uint16_u *)&g_1476b4900 = 0;
    sub_141d26950();
    sub_141cd3390(&g_1476b48f0);
    *(uint16_u *)&g_1476b4908 = 0;
    return;
}
