#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f25a70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0fa90.h"

int32_t sub_145dd2cd0(void)
{
    *(ptr_u *)&g_149938ad8 = (void *)&g_149938ae0;
    *(uint64_u *)&g_149938ad0 = 8;
    *(ptr_u *)&g_149938b68 = (void *)&g_149938b70;
    *(uint64_u *)&g_149938b60 = 8;
    *(ptr_u *)&g_149938bf8 = (void *)&g_149938c00;
    *(uint64_u *)&g_149938bf0 = 32;
    *(uint128_u *)&g_149938e00 = 0;
    *(ptr_u *)&g_149938ac8 = (void *)&g_146561670;
    return atexit(sub_143f25a70);
}
