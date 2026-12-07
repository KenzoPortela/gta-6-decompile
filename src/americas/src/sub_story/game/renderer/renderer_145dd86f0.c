#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd86f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd86f0(void)
{
    *(ptr_u *)&g_149962ec8 = (void *)&g_149962ed0;
    *(uint64_u *)&g_149962ec0 = 8;
    *(ptr_u *)&g_149962f58 = (void *)&g_149962f60;
    *(uint64_u *)&g_149962f50 = 8;
    *(ptr_u *)&g_149962fe8 = (void *)&g_149962ff0;
    *(uint64_u *)&g_149962fe0 = 32;
    *(uint128_u *)&g_1499631f0 = 0;
    *(ptr_u *)&g_149962eb8 = (void *)&g_146565940;
    return atexit(sub_143f08c50);
}
