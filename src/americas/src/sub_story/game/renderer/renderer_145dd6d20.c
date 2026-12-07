#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6d20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f105e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03130.h"

int32_t sub_145dd6d20(void)
{
    *(ptr_u *)&g_149956d30 = (void *)&g_149956d38;
    *(uint64_u *)&g_149956d28 = 8;
    *(ptr_u *)&g_149956dc0 = (void *)&g_149956dc8;
    *(uint64_u *)&g_149956db8 = 8;
    *(ptr_u *)&g_149956e50 = (void *)&g_149956e58;
    *(uint64_u *)&g_149956e48 = 32;
    *(uint128_u *)&g_149957058 = 0;
    *(ptr_u *)&g_149956d20 = (void *)&g_146564720;
    return atexit(sub_143f105e0);
}
