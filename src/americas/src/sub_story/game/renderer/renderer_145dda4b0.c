#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dda4b0.h"
#include "americas/src/sub_story/game/network/network_143f00010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dda4b0(void)
{
    *(ptr_u *)&g_149970de8 = (void *)&g_149970df0;
    *(uint64_u *)&g_149970de0 = 8;
    *(ptr_u *)&g_149970e78 = (void *)&g_149970e80;
    *(uint64_u *)&g_149970e70 = 8;
    *(ptr_u *)&g_149970f08 = (void *)&g_149970f10;
    *(uint64_u *)&g_149970f00 = 32;
    *(uint128_u *)&g_149971110 = 0;
    *(ptr_u *)&g_149970dd8 = (void *)&g_146566a40;
    return atexit(sub_143f00010);
}
