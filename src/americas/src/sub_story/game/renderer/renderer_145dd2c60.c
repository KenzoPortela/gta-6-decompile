#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f25c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f8d0.h"

int32_t sub_145dd2c60(void)
{
    *(ptr_u *)&g_149938790 = (void *)&g_149938798;
    *(uint64_u *)&g_149938788 = 8;
    *(ptr_u *)&g_149938820 = (void *)&g_149938828;
    *(uint64_u *)&g_149938818 = 8;
    *(ptr_u *)&g_1499388b0 = (void *)&g_1499388b8;
    *(uint64_u *)&g_1499388a8 = 32;
    *(uint128_u *)&g_149938ab8 = 0;
    *(ptr_u *)&g_149938780 = (void *)&g_146561620;
    return atexit(sub_143f25c40);
}
