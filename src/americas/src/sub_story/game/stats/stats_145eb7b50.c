#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb7b50.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"

void sub_145eb7b50(void)
{
    uint32_t v1, v3, v4;
    uint128_t v2;

    v1 = *(uint32_u *)&g_1476cfab8;
    v2 = *(uint128_t *)&g_1476cfac0;
    v3 = *(uint32_u *)&g_1476cfb50;
    *(float_u *)&g_1476cfd04 = *(float_u *)&g_1476cfd04 + *(float_u *)&g_1476cfab4;
    *(uint32_u *)&g_1476cfd08 = *(uint32_u *)&g_1476cfd08 + v1;
    v4 = *(uint32_u *)&g_1476cfad0;
    *(uint128_t *)&g_1476cfd10 = v2;
    *(uint32_u *)&g_1476cfd20 = v4;
    *(uint32_u *)&g_1476cfda0 = *(uint32_u *)&g_1476cfda0 | v3;
    return;
}
