#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd63f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c530.h"

int32_t sub_145dd63f0(void)
{
    *(ptr_u *)&g_149952848 = (void *)&g_149952850;
    *(uint64_u *)&g_149952840 = 8;
    *(ptr_u *)&g_1499528d8 = (void *)&g_1499528e0;
    *(uint64_u *)&g_1499528d0 = 8;
    *(ptr_u *)&g_149952968 = (void *)&g_149952970;
    *(uint64_u *)&g_149952960 = 32;
    *(uint128_u *)&g_149952b70 = 0;
    *(ptr_u *)&g_149952838 = (void *)&g_146564060;
    return atexit(sub_143f13720);
}
