#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f079c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8ae0(void)
{
    *(ptr_u *)&g_149964c50 = (void *)&g_149964c58;
    *(uint64_u *)&g_149964c48 = 8;
    *(ptr_u *)&g_149964ce0 = (void *)&g_149964ce8;
    *(uint64_u *)&g_149964cd8 = 8;
    *(ptr_u *)&g_149964d70 = (void *)&g_149964d78;
    *(uint64_u *)&g_149964d68 = 32;
    *(uint128_u *)&g_149964f78 = 0;
    *(ptr_u *)&g_149964c40 = (void *)&g_146565b80;
    return atexit(sub_143f079c0);
}
