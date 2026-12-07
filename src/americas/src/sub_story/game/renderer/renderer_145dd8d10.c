#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8d10.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8d10(void)
{
    *(ptr_u *)&g_149965cb8 = (void *)&g_149965cc0;
    *(uint64_u *)&g_149965cb0 = 8;
    *(ptr_u *)&g_149965d48 = (void *)&g_149965d50;
    *(uint64_u *)&g_149965d40 = 8;
    *(ptr_u *)&g_149965dd8 = (void *)&g_149965de0;
    *(uint64_u *)&g_149965dd0 = 32;
    *(uint128_u *)&g_149965fe0 = 0;
    *(ptr_u *)&g_149965ca8 = (void *)&g_146565cc0;
    return atexit(sub_143f06f70);
}
