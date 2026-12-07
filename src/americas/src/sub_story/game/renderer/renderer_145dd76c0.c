#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd76c0.h"
#include "americas/src/sub_story/game/physics/physics_143f0dc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08e30.h"

int32_t sub_145dd76c0(void)
{
    *(ptr_u *)&g_14995b560 = (void *)&g_14995b568;
    *(uint64_u *)&g_14995b558 = 8;
    *(ptr_u *)&g_14995b5f0 = (void *)&g_14995b5f8;
    *(uint64_u *)&g_14995b5e8 = 8;
    *(ptr_u *)&g_14995b680 = (void *)&g_14995b688;
    *(uint64_u *)&g_14995b678 = 32;
    *(uint128_u *)&g_14995b888 = 0;
    *(ptr_u *)&g_14995b550 = (void *)&g_146564e60;
    return atexit(sub_143f0dc60);
}
