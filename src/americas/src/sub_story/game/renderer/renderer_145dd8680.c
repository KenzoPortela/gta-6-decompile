#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8680.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08e60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8680(void)
{
    *(ptr_u *)&g_149962b80 = (void *)&g_149962b88;
    *(uint64_u *)&g_149962b78 = 8;
    *(ptr_u *)&g_149962c10 = (void *)&g_149962c18;
    *(uint64_u *)&g_149962c08 = 8;
    *(ptr_u *)&g_149962ca0 = (void *)&g_149962ca8;
    *(uint64_u *)&g_149962c98 = 32;
    *(uint128_u *)&g_149962ea8 = 0;
    *(ptr_u *)&g_149962b70 = (void *)&g_146565900;
    return atexit(sub_143f08e60);
}
