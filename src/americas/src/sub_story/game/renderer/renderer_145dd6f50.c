#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fc00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b082d0.h"

int32_t sub_145dd6f50(void)
{
    *(ptr_u *)&g_149957d98 = (void *)&g_149957da0;
    *(uint64_u *)&g_149957d90 = 8;
    *(ptr_u *)&g_149957e28 = (void *)&g_149957e30;
    *(uint64_u *)&g_149957e20 = 8;
    *(ptr_u *)&g_149957eb8 = (void *)&g_149957ec0;
    *(uint64_u *)&g_149957eb0 = 32;
    *(uint128_u *)&g_1499580c0 = 0;
    *(ptr_u *)&g_149957d88 = (void *)&g_1465648e0;
    return atexit(sub_143f0fc00);
}
