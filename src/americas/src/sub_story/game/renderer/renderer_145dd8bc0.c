#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f075a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8bc0(void)
{
    *(ptr_u *)&g_1499652e0 = (void *)&g_1499652e8;
    *(uint64_u *)&g_1499652d8 = 8;
    *(ptr_u *)&g_149965370 = (void *)&g_149965378;
    *(uint64_u *)&g_149965368 = 8;
    *(ptr_u *)&g_149965400 = (void *)&g_149965408;
    *(uint64_u *)&g_1499653f8 = 32;
    *(uint128_u *)&g_149965608 = 0;
    *(ptr_u *)&g_1499652d0 = (void *)&g_146565c00;
    return atexit(sub_143f075a0);
}
