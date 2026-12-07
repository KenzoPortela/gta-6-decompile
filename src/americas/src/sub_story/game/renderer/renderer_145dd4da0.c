#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4da0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a5d0.h"

int32_t sub_145dd4da0(void)
{
    *(ptr_u *)&g_1499480f0 = (void *)&g_1499480f8;
    *(uint64_u *)&g_1499480e8 = 8;
    *(ptr_u *)&g_149948180 = (void *)&g_149948188;
    *(uint64_u *)&g_149948178 = 8;
    *(ptr_u *)&g_149948210 = (void *)&g_149948218;
    *(uint64_u *)&g_149948208 = 32;
    *(uint128_u *)&g_149948418 = 0;
    *(ptr_u *)&g_1499480e0 = (void *)&g_146562fa0;
    return atexit(sub_143f1a690);
}
