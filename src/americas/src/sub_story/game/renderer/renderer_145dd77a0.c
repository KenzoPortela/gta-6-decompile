#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd77a0.h"
#include "americas/src/sub_story/game/physics/physics_143f0d8c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08ff0.h"

int32_t sub_145dd77a0(void)
{
    *(ptr_u *)&g_14995bbf0 = (void *)&g_14995bbf8;
    *(uint64_u *)&g_14995bbe8 = 8;
    *(ptr_u *)&g_14995bc80 = (void *)&g_14995bc88;
    *(uint64_u *)&g_14995bc78 = 8;
    *(ptr_u *)&g_14995bd10 = (void *)&g_14995bd18;
    *(uint64_u *)&g_14995bd08 = 32;
    *(uint128_u *)&g_14995bf18 = 0;
    *(ptr_u *)&g_14995bbe0 = (void *)&g_146564f00;
    return atexit(sub_143f0d8c0);
}
