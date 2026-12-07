#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd64d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f12cf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c6f0.h"

int32_t sub_145dd64d0(void)
{
    *(ptr_u *)&g_149952ed8 = (void *)&g_149952ee0;
    *(uint64_u *)&g_149952ed0 = 8;
    *(ptr_u *)&g_149952f68 = (void *)&g_149952f70;
    *(uint64_u *)&g_149952f60 = 8;
    *(ptr_u *)&g_149952ff8 = (void *)&g_149953000;
    *(uint64_u *)&g_149952ff0 = 32;
    *(uint128_u *)&g_149953200 = 0;
    *(ptr_u *)&g_149952ec8 = (void *)&g_146564100;
    return atexit(sub_143f12cf0);
}
