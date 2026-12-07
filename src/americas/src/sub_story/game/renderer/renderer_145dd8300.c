#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8300.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8300(void)
{
    *(ptr_u *)&g_149961140 = (void *)&g_149961148;
    *(uint64_u *)&g_149961138 = 8;
    *(ptr_u *)&g_1499611d0 = (void *)&g_1499611d8;
    *(uint64_u *)&g_1499611c8 = 8;
    *(ptr_u *)&g_149961260 = (void *)&g_149961268;
    *(uint64_u *)&g_149961258 = 32;
    *(uint128_u *)&g_149961468 = 0;
    *(ptr_u *)&g_149961130 = (void *)&g_146565700;
    return atexit(sub_143f09ee0);
}
