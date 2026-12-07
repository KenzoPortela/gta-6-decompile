#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7a40.h"
#include "americas/src/sub_story/game/physics/physics_143f0cde0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09450.h"

int32_t sub_145dd7a40(void)
{
    *(ptr_u *)&g_14995cfa0 = (void *)&g_14995cfa8;
    *(uint64_u *)&g_14995cf98 = 8;
    *(ptr_u *)&g_14995d030 = (void *)&g_14995d038;
    *(uint64_u *)&g_14995d028 = 8;
    *(ptr_u *)&g_14995d0c0 = (void *)&g_14995d0c8;
    *(uint64_u *)&g_14995d0b8 = 32;
    *(uint128_u *)&g_14995d2c8 = 0;
    *(ptr_u *)&g_14995cf90 = (void *)&g_1465650e0;
    return atexit(sub_143f0cde0);
}
