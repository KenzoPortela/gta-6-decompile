#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2b960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f9b0.h"

int32_t sub_145dd1d10(void)
{
    *(ptr_u *)&g_1499314b8 = (void *)&g_1499314c0;
    *(uint64_u *)&g_1499314b0 = 8;
    *(ptr_u *)&g_149931548 = (void *)&g_149931550;
    *(uint64_u *)&g_149931540 = 8;
    *(ptr_u *)&g_1499315d8 = (void *)&g_1499315e0;
    *(uint64_u *)&g_1499315d0 = 32;
    *(uint128_u *)&g_1499317e0 = 0;
    *(ptr_u *)&g_1499314a8 = (void *)&g_146560a70;
    return atexit(sub_143f2b960);
}
