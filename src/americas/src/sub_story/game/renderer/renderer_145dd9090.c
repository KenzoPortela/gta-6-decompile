#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9090.h"
#include "americas/src/sub_story/game/renderer/renderer_143f05ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9090(void)
{
    *(ptr_u *)&g_1499676f8 = (void *)&g_149967700;
    *(uint64_u *)&g_1499676f0 = 8;
    *(ptr_u *)&g_149967788 = (void *)&g_149967790;
    *(uint64_u *)&g_149967780 = 8;
    *(ptr_u *)&g_149967818 = (void *)&g_149967820;
    *(uint64_u *)&g_149967810 = 32;
    *(uint128_u *)&g_149967a20 = 0;
    *(ptr_u *)&g_1499676e8 = (void *)&g_146565ec0;
    return atexit(sub_143f05ef0);
}
