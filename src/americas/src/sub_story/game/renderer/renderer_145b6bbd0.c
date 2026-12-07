#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/stats/stats_143ddbe60.h"
#include "americas/src/sub_story/game/stats/stats_143ddbe70.h"
#include "americas/src/sub_story/game/stats/stats_143ddbea0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbed0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf00.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf30.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf60.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf90.h"
#include "americas/src/sub_story/game/stats/stats_143ddbfc0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbff0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc020.h"
#include "americas/src/sub_story/game/stats/stats_143ddc050.h"
#include "americas/src/sub_story/game/stats/stats_143ddc080.h"
#include "americas/src/sub_story/game/stats/stats_143ddc0b0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc0e0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145975410.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bd50.h"

int32_t sub_145b6bbd0(void)
{
    *(uint64_u *)&g_1498c13c8 = 4;
    *(uint32_u *)&g_1498c1440 = 0xffffffff;
    sub_145b6bd50(&g_1498c1438);
    *(uint32_u *)&g_1498c1450 = 0xffffffff;
    sub_145b6bd50(&g_1498c1448);
    ((void (*)(FD_ANYARGS))sub_145b6bd70)(72);
    atexit(sub_143ddbe60);
    sub_140809010(&g_14a02cf40);
    *(uint64_u *)&g_1498c1470 = 0;
    atexit(sub_143ddbe70);
    *(uint64_u *)&g_1498c1478 = 0;
    atexit(sub_143ddbea0);
    *(uint64_u *)&g_1498c1480 = 0;
    atexit(sub_143ddbed0);
    *(uint64_u *)&g_1498c1488 = 0;
    atexit(sub_143ddbf00);
    *(uint64_u *)&g_1499fece8 = 0;
    atexit(sub_143ddbf30);
    *(uint64_u *)&g_1498c1490 = 0;
    atexit(sub_143ddbf60);
    *(uint64_u *)&g_1499fecf0 = 0;
    atexit(sub_143ddbf90);
    *(uint64_u *)&g_1498c1498 = 0;
    atexit(sub_143ddbfc0);
    *(uint64_u *)&g_1498c14a0 = 0;
    atexit(sub_143ddbff0);
    *(uint64_u *)&g_1498c14a8 = 0;
    atexit(sub_143ddc020);
    *(uint64_u *)&g_1498c14b0 = 0;
    atexit(sub_143ddc050);
    *(uint64_u *)&g_1498c14b8 = 0;
    atexit(sub_143ddc080);
    *(uint64_u *)&g_1498c14c0 = 0;
    atexit(sub_143ddc0b0);
    *(uint64_u *)&g_1498c14c8 = 0;
    atexit(sub_143ddc0e0);
    *(uint64_u *)&g_1498c14d8 = 0;
    return atexit(sub_143ddc110);
}
