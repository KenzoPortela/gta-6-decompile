#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd79d0.h"
#include "americas/src/sub_story/game/physics/physics_143f0cfb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ab1aa0.h"

int32_t sub_145dd79d0(void)
{
    *(ptr_u *)&g_14995cc58 = (void *)&g_14995cc60;
    *(uint64_u *)&g_14995cc50 = 8;
    *(ptr_u *)&g_14995cce8 = (void *)&g_14995ccf0;
    *(uint64_u *)&g_14995cce0 = 8;
    *(ptr_u *)&g_14995cd78 = (void *)&g_14995cd80;
    *(uint64_u *)&g_14995cd70 = 32;
    *(uint128_u *)&g_14995cf80 = 0;
    *(ptr_u *)&g_14995cc48 = (void *)&g_146565090;
    return atexit(sub_143f0cfb0);
}
