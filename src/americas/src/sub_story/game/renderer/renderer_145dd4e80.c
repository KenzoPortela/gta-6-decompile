#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4e80.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1a2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a790.h"

int32_t sub_145dd4e80(void)
{
    *(ptr_u *)&g_149948780 = (void *)&g_149948788;
    *(uint64_u *)&g_149948778 = 8;
    *(ptr_u *)&g_149948810 = (void *)&g_149948818;
    *(uint64_u *)&g_149948808 = 8;
    *(ptr_u *)&g_1499488a0 = (void *)&g_1499488a8;
    *(uint64_u *)&g_149948898 = 32;
    *(uint128_u *)&g_149948aa8 = 0;
    *(ptr_u *)&g_149948770 = (void *)&g_146563070;
    return atexit(sub_143f1a2f0);
}
