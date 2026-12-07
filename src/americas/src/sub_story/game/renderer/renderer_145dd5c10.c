#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5c10.h"
#include "americas/src/sub_story/game/frontend/frontend_143f160c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0bab0.h"

int32_t sub_145dd5c10(void)
{
    *(ptr_u *)&g_14994ed38 = (void *)&g_14994ed40;
    *(uint64_u *)&g_14994ed30 = 8;
    *(ptr_u *)&g_14994edc8 = (void *)&g_14994edd0;
    *(uint64_u *)&g_14994edc0 = 8;
    *(ptr_u *)&g_14994ee58 = (void *)&g_14994ee60;
    *(uint64_u *)&g_14994ee50 = 32;
    *(uint128_u *)&g_14994f060 = 0;
    *(ptr_u *)&g_14994ed28 = (void *)&g_146563a70;
    return atexit(sub_143f160c0);
}
