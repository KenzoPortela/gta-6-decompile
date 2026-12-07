#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0fdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ab1920.h"

int32_t sub_145dd6ee0(void)
{
    *(ptr_u *)&g_149957a50 = (void *)&g_149957a58;
    *(uint64_u *)&g_149957a48 = 8;
    *(ptr_u *)&g_149957ae0 = (void *)&g_149957ae8;
    *(uint64_u *)&g_149957ad8 = 8;
    *(ptr_u *)&g_149957b70 = (void *)&g_149957b78;
    *(uint64_u *)&g_149957b68 = 32;
    *(uint128_u *)&g_149957d78 = 0;
    *(ptr_u *)&g_149957a40 = (void *)&g_146564890;
    return atexit(sub_143f0fdd0);
}
