#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9100.h"
#include "americas/src/sub_story/game/renderer/renderer_143f05ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9100(void)
{
    *(ptr_u *)&g_149967a40 = (void *)&g_149967a48;
    *(uint64_u *)&g_149967a38 = 8;
    *(ptr_u *)&g_149967ad0 = (void *)&g_149967ad8;
    *(uint64_u *)&g_149967ac8 = 8;
    *(ptr_u *)&g_149967b60 = (void *)&g_149967b68;
    *(uint64_u *)&g_149967b58 = 32;
    *(uint128_u *)&g_149967d68 = 0;
    *(ptr_u *)&g_149967a30 = (void *)&g_146565f00;
    return atexit(sub_143f05ce0);
}
