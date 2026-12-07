#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd94f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f04a50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd94f0(void)
{
    *(ptr_u *)&g_1499697c8 = (void *)&g_1499697d0;
    *(uint64_u *)&g_1499697c0 = 8;
    *(ptr_u *)&g_149969858 = (void *)&g_149969860;
    *(uint64_u *)&g_149969850 = 8;
    *(ptr_u *)&g_1499698e8 = (void *)&g_1499698f0;
    *(uint64_u *)&g_1499698e0 = 32;
    *(uint128_u *)&g_149969af0 = 0;
    *(ptr_u *)&g_1499697b8 = (void *)&g_146566140;
    return atexit(sub_143f04a50);
}
