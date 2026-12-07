#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7c70.h"
#include "americas/src/sub_story/game/physics/physics_143f0c1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abda30.h"

int32_t sub_145dd7c70(void)
{
    *(ptr_u *)&g_14995e008 = (void *)&g_14995e010;
    *(uint64_u *)&g_14995e000 = 8;
    *(ptr_u *)&g_14995e098 = (void *)&g_14995e0a0;
    *(uint64_u *)&g_14995e090 = 8;
    *(ptr_u *)&g_14995e128 = (void *)&g_14995e130;
    *(uint64_u *)&g_14995e120 = 32;
    *(uint128_u *)&g_14995e330 = 0;
    *(ptr_u *)&g_14995dff8 = (void *)&g_1465652b0;
    return atexit(sub_143f0c1d0);
}
