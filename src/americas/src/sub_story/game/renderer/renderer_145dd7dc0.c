#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7dc0.h"
#include "americas/src/sub_story/game/scene/scene_143f0bb90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09a70.h"

int32_t sub_145dd7dc0(void)
{
    *(ptr_u *)&g_14995e9e0 = (void *)&g_14995e9e8;
    *(uint64_u *)&g_14995e9d8 = 8;
    *(ptr_u *)&g_14995ea70 = (void *)&g_14995ea78;
    *(uint64_u *)&g_14995ea68 = 8;
    *(ptr_u *)&g_14995eb00 = (void *)&g_14995eb08;
    *(uint64_u *)&g_14995eaf8 = 32;
    *(uint128_u *)&g_14995ed08 = 0;
    *(ptr_u *)&g_14995e9d0 = (void *)&g_1465653a0;
    return atexit(sub_143f0bb90);
}
