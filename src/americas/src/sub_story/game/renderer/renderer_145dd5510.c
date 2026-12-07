#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5510.h"
#include "americas/src/sub_story/game/scene/scene_143f18260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0afd0.h"

int32_t sub_145dd5510(void)
{
    *(ptr_u *)&g_14994b8b8 = (void *)&g_14994b8c0;
    *(uint64_u *)&g_14994b8b0 = 8;
    *(ptr_u *)&g_14994b948 = (void *)&g_14994b950;
    *(uint64_u *)&g_14994b940 = 8;
    *(ptr_u *)&g_14994b9d8 = (void *)&g_14994b9e0;
    *(uint64_u *)&g_14994b9d0 = 32;
    *(uint128_u *)&g_14994bbe0 = 0;
    *(ptr_u *)&g_14994b8a8 = (void *)&g_146563550;
    return atexit(sub_143f18260);
}
