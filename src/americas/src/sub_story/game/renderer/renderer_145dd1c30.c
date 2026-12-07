#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2bdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11770.h"

int32_t sub_145dd1c30(void)
{
    *(ptr_u *)&g_149930e28 = (void *)&g_149930e30;
    *(uint64_u *)&g_149930e20 = 8;
    *(ptr_u *)&g_149930eb8 = (void *)&g_149930ec0;
    *(uint64_u *)&g_149930eb0 = 8;
    *(ptr_u *)&g_149930f48 = (void *)&g_149930f50;
    *(uint64_u *)&g_149930f40 = 32;
    *(uint128_u *)&g_149931150 = 0;
    *(ptr_u *)&g_149930e18 = (void *)&g_1465609d0;
    return atexit(sub_143f2bdd0);
}
