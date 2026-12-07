#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7d50.h"
#include "americas/src/sub_story/game/scene/scene_143f0be30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09990.h"

int32_t sub_145dd7d50(void)
{
    *(ptr_u *)&g_14995e698 = (void *)&g_14995e6a0;
    *(uint64_u *)&g_14995e690 = 8;
    *(ptr_u *)&g_14995e728 = (void *)&g_14995e730;
    *(uint64_u *)&g_14995e720 = 8;
    *(ptr_u *)&g_14995e7b8 = (void *)&g_14995e7c0;
    *(uint64_u *)&g_14995e7b0 = 32;
    *(uint128_u *)&g_14995e9c0 = 0;
    *(ptr_u *)&g_14995e688 = (void *)&g_146565350;
    return atexit(sub_143f0be30);
}
