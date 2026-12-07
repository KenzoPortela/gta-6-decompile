#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fd10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0d410.h"

int32_t sub_145dd3de0(void)
{
    *(ptr_u *)&g_149940ad0 = (void *)&g_149940ad8;
    *(uint64_u *)&g_149940ac8 = 8;
    *(ptr_u *)&g_149940b60 = (void *)&g_149940b68;
    *(uint64_u *)&g_149940b58 = 8;
    *(ptr_u *)&g_149940bf0 = (void *)&g_149940bf8;
    *(uint64_u *)&g_149940be8 = 32;
    *(uint128_u *)&g_149940df8 = 0;
    *(ptr_u *)&g_149940ac0 = (void *)&g_146562390;
    return atexit(sub_143f1fd10);
}
