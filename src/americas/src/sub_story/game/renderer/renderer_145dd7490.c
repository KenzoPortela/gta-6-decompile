#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08b90.h"

int32_t sub_145dd7490(void)
{
    *(ptr_u *)&g_14995a4f8 = (void *)&g_14995a500;
    *(uint64_u *)&g_14995a4f0 = 8;
    *(ptr_u *)&g_14995a588 = (void *)&g_14995a590;
    *(uint64_u *)&g_14995a580 = 8;
    *(ptr_u *)&g_14995a618 = (void *)&g_14995a620;
    *(uint64_u *)&g_14995a610 = 32;
    *(uint128_u *)&g_14995a820 = 0;
    *(ptr_u *)&g_14995a4e8 = (void *)&g_146564ca0;
    return atexit(sub_143f0e640);
}
