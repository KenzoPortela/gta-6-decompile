#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4be0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b1e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abdb60.h"

int32_t sub_145dd4be0(void)
{
    *(ptr_u *)&g_1499473d0 = (void *)&g_1499473d8;
    *(uint64_u *)&g_1499473c8 = 8;
    *(ptr_u *)&g_149947460 = (void *)&g_149947468;
    *(uint64_u *)&g_149947458 = 8;
    *(ptr_u *)&g_1499474f0 = (void *)&g_1499474f8;
    *(uint64_u *)&g_1499474e8 = 32;
    *(uint128_u *)&g_1499476f8 = 0;
    *(ptr_u *)&g_1499473c0 = (void *)&g_146562e20;
    return atexit(sub_143f1b1e0);
}
