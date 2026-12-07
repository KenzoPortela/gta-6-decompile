#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4f60.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b044b0.h"

int32_t sub_145dd4f60(void)
{
    *(ptr_u *)&g_149948e10 = (void *)&g_149948e18;
    *(uint64_u *)&g_149948e08 = 8;
    *(ptr_u *)&g_149948ea0 = (void *)&g_149948ea8;
    *(uint64_u *)&g_149948e98 = 8;
    *(ptr_u *)&g_149948f30 = (void *)&g_149948f38;
    *(uint64_u *)&g_149948f28 = 32;
    *(uint128_u *)&g_149949138 = 0;
    *(ptr_u *)&g_149948e00 = (void *)&g_146563110;
    return atexit(sub_143f19f50);
}
