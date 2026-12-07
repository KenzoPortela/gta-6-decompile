#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08ab0.h"

int32_t sub_145dd7420(void)
{
    *(ptr_u *)&g_14995a1b0 = (void *)&g_14995a1b8;
    *(uint64_u *)&g_14995a1a8 = 8;
    *(ptr_u *)&g_14995a240 = (void *)&g_14995a248;
    *(uint64_u *)&g_14995a238 = 8;
    *(ptr_u *)&g_14995a2d0 = (void *)&g_14995a2d8;
    *(uint64_u *)&g_14995a2c8 = 32;
    *(uint128_u *)&g_14995a4d8 = 0;
    *(ptr_u *)&g_14995a1a0 = (void *)&g_146564c50;
    return atexit(sub_143f0e810);
}
