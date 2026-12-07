#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd81b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd81b0(void)
{
    *(ptr_u *)&g_149960768 = (void *)&g_149960770;
    *(uint64_u *)&g_149960760 = 8;
    *(ptr_u *)&g_1499607f8 = (void *)&g_149960800;
    *(uint64_u *)&g_1499607f0 = 8;
    *(ptr_u *)&g_149960888 = (void *)&g_149960890;
    *(uint64_u *)&g_149960880 = 32;
    *(uint128_u *)&g_149960a90 = 0;
    *(ptr_u *)&g_149960758 = (void *)&g_146565640;
    return atexit(sub_143f0a510);
}
