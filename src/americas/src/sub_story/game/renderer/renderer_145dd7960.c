#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7960.h"
#include "americas/src/sub_story/game/physics/physics_143f0d180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09370.h"

int32_t sub_145dd7960(void)
{
    *(ptr_u *)&g_14995c910 = (void *)&g_14995c918;
    *(uint64_u *)&g_14995c908 = 8;
    *(ptr_u *)&g_14995c9a0 = (void *)&g_14995c9a8;
    *(uint64_u *)&g_14995c998 = 8;
    *(ptr_u *)&g_14995ca30 = (void *)&g_14995ca38;
    *(uint64_u *)&g_14995ca28 = 32;
    *(uint128_u *)&g_14995cc38 = 0;
    *(ptr_u *)&g_14995c900 = (void *)&g_146565040;
    return atexit(sub_143f0d180);
}
