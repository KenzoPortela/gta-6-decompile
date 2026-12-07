#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7ce0.h"
#include "americas/src/sub_story/game/scene/scene_143f0c000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b098b0.h"

int32_t sub_145dd7ce0(void)
{
    *(ptr_u *)&g_14995e350 = (void *)&g_14995e358;
    *(uint64_u *)&g_14995e348 = 8;
    *(ptr_u *)&g_14995e3e0 = (void *)&g_14995e3e8;
    *(uint64_u *)&g_14995e3d8 = 8;
    *(ptr_u *)&g_14995e470 = (void *)&g_14995e478;
    *(uint64_u *)&g_14995e468 = 32;
    *(uint128_u *)&g_14995e678 = 0;
    *(ptr_u *)&g_14995e340 = (void *)&g_146565300;
    return atexit(sub_143f0c000);
}
