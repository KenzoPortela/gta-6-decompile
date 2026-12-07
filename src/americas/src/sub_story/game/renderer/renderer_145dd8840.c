#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8840.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8840(void)
{
    *(ptr_u *)&g_1499638a0 = (void *)&g_1499638a8;
    *(uint64_u *)&g_149963898 = 8;
    *(ptr_u *)&g_149963930 = (void *)&g_149963938;
    *(uint64_u *)&g_149963928 = 8;
    *(ptr_u *)&g_1499639c0 = (void *)&g_1499639c8;
    *(uint64_u *)&g_1499639b8 = 32;
    *(uint128_u *)&g_149963bc8 = 0;
    *(ptr_u *)&g_149963890 = (void *)&g_146565a00;
    return atexit(sub_143f08620);
}
