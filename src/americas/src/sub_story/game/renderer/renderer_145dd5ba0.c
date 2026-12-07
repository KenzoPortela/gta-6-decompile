#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f163f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b046f0.h"

int32_t sub_145dd5ba0(void)
{
    *(ptr_u *)&g_14994e9f0 = (void *)&g_14994e9f8;
    *(uint64_u *)&g_14994e9e8 = 8;
    *(ptr_u *)&g_14994ea80 = (void *)&g_14994ea88;
    *(uint64_u *)&g_14994ea78 = 8;
    *(ptr_u *)&g_14994eb10 = (void *)&g_14994eb18;
    *(uint64_u *)&g_14994eb08 = 32;
    *(uint128_u *)&g_14994ed18 = 0;
    *(ptr_u *)&g_14994e9e0 = (void *)&g_146563a20;
    return atexit(sub_143f163f0);
}
