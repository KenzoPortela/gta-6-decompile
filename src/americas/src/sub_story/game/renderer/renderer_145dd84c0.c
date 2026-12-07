#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd84c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f096a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd84c0(void)
{
    *(ptr_u *)&g_149961e60 = (void *)&g_149961e68;
    *(uint64_u *)&g_149961e58 = 8;
    *(ptr_u *)&g_149961ef0 = (void *)&g_149961ef8;
    *(uint64_u *)&g_149961ee8 = 8;
    *(ptr_u *)&g_149961f80 = (void *)&g_149961f88;
    *(uint64_u *)&g_149961f78 = 32;
    *(uint128_u *)&g_149962188 = 0;
    *(ptr_u *)&g_149961e50 = (void *)&g_146565800;
    return atexit(sub_143f096a0);
}
