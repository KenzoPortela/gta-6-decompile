#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2af70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b113f0.h"

int32_t sub_145dd1f40(void)
{
    *(ptr_u *)&g_149932520 = (void *)&g_149932528;
    *(uint64_u *)&g_149932518 = 8;
    *(ptr_u *)&g_1499325b0 = (void *)&g_1499325b8;
    *(uint64_u *)&g_1499325a8 = 8;
    *(ptr_u *)&g_149932640 = (void *)&g_149932648;
    *(uint64_u *)&g_149932638 = 32;
    *(uint128_u *)&g_149932848 = 0;
    *(ptr_u *)&g_149932510 = (void *)&g_146560c40;
    return atexit(sub_143f2af70);
}
