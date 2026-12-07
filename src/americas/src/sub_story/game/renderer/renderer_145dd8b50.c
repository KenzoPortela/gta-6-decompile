#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_143f077b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8b50(void)
{
    *(ptr_u *)&g_149964f98 = (void *)&g_149964fa0;
    *(uint64_u *)&g_149964f90 = 8;
    *(ptr_u *)&g_149965028 = (void *)&g_149965030;
    *(uint64_u *)&g_149965020 = 8;
    *(ptr_u *)&g_1499650b8 = (void *)&g_1499650c0;
    *(uint64_u *)&g_1499650b0 = 32;
    *(uint128_u *)&g_1499652c0 = 0;
    *(ptr_u *)&g_149964f88 = (void *)&g_146565bc0;
    return atexit(sub_143f077b0);
}
