#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1bcc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0a090.h"

int32_t sub_145dd4940(void)
{
    *(ptr_u *)&g_149946020 = (void *)&g_149946028;
    *(uint64_u *)&g_149946018 = 8;
    *(ptr_u *)&g_1499460b0 = (void *)&g_1499460b8;
    *(uint64_u *)&g_1499460a8 = 8;
    *(ptr_u *)&g_149946140 = (void *)&g_149946148;
    *(uint64_u *)&g_149946138 = 32;
    *(uint128_u *)&g_149946348 = 0;
    *(ptr_u *)&g_149946010 = (void *)&g_146562c20;
    return atexit(sub_143f1bcc0);
}
