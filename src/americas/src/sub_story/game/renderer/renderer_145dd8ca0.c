#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f07180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8ca0(void)
{
    *(ptr_u *)&g_149965970 = (void *)&g_149965978;
    *(uint64_u *)&g_149965968 = 8;
    *(ptr_u *)&g_149965a00 = (void *)&g_149965a08;
    *(uint64_u *)&g_1499659f8 = 8;
    *(ptr_u *)&g_149965a90 = (void *)&g_149965a98;
    *(uint64_u *)&g_149965a88 = 32;
    *(uint128_u *)&g_149965c98 = 0;
    *(ptr_u *)&g_149965960 = (void *)&g_146565c80;
    return atexit(sub_143f07180);
}
