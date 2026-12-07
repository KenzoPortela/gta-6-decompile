#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8c30.h"
#include "americas/src/sub_story/game/renderer/renderer_143f07390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8c30(void)
{
    *(ptr_u *)&g_149965628 = (void *)&g_149965630;
    *(uint64_u *)&g_149965620 = 8;
    *(ptr_u *)&g_1499656b8 = (void *)&g_1499656c0;
    *(uint64_u *)&g_1499656b0 = 8;
    *(ptr_u *)&g_149965748 = (void *)&g_149965750;
    *(uint64_u *)&g_149965740 = 32;
    *(uint128_u *)&g_149965950 = 0;
    *(ptr_u *)&g_149965618 = (void *)&g_146565c40;
    return atexit(sub_143f07390);
}
