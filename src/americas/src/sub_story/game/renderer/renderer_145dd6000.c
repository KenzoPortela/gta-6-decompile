#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6000.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14d00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0bf10.h"

int32_t sub_145dd6000(void)
{
    *(ptr_u *)&g_149950ac0 = (void *)&g_149950ac8;
    *(uint64_u *)&g_149950ab8 = 8;
    *(ptr_u *)&g_149950b50 = (void *)&g_149950b58;
    *(uint64_u *)&g_149950b48 = 8;
    *(ptr_u *)&g_149950be0 = (void *)&g_149950be8;
    *(uint64_u *)&g_149950bd8 = 32;
    *(uint128_u *)&g_149950de8 = 0;
    *(ptr_u *)&g_149950ab0 = (void *)&g_146563d90;
    return atexit(sub_143f14d00);
}
