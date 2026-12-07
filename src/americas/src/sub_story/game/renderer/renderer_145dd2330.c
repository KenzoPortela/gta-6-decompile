#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f29800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aa28a0.h"

int32_t sub_145dd2330(void)
{
    *(ptr_u *)&g_1499342a8 = (void *)&g_1499342b0;
    *(uint64_u *)&g_1499342a0 = 8;
    *(ptr_u *)&g_149934338 = (void *)&g_149934340;
    *(uint64_u *)&g_149934330 = 8;
    *(ptr_u *)&g_1499343c8 = (void *)&g_1499343d0;
    *(uint64_u *)&g_1499343c0 = 32;
    *(uint128_u *)&g_1499345d0 = 0;
    *(ptr_u *)&g_149934298 = (void *)&g_146560f30;
    return atexit(sub_143f29800);
}
