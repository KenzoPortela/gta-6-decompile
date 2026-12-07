#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6c40.h"
#include "americas/src/sub_story/game/frontend/frontend_143f10980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b07f50.h"

int32_t sub_145dd6c40(void)
{
    *(ptr_u *)&g_1499566a0 = (void *)&g_1499566a8;
    *(uint64_u *)&g_149956698 = 8;
    *(ptr_u *)&g_149956730 = (void *)&g_149956738;
    *(uint64_u *)&g_149956728 = 8;
    *(ptr_u *)&g_1499567c0 = (void *)&g_1499567c8;
    *(uint64_u *)&g_1499567b8 = 32;
    *(uint128_u *)&g_1499569c8 = 0;
    *(ptr_u *)&g_149956690 = (void *)&g_146564660;
    return atexit(sub_143f10980);
}
