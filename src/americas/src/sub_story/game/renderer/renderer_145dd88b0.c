#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd88b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd88b0(void)
{
    *(ptr_u *)&g_149963be8 = (void *)&g_149963bf0;
    *(uint64_u *)&g_149963be0 = 8;
    *(ptr_u *)&g_149963c78 = (void *)&g_149963c80;
    *(uint64_u *)&g_149963c70 = 8;
    *(ptr_u *)&g_149963d08 = (void *)&g_149963d10;
    *(uint64_u *)&g_149963d00 = 32;
    *(uint128_u *)&g_149963f10 = 0;
    *(ptr_u *)&g_149963bd8 = (void *)&g_146565a40;
    return atexit(sub_143f08410);
}
