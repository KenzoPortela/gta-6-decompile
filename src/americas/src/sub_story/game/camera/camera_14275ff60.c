#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"

void sub_14275ff60(void *a1, void *a2)
{
    *(uint32_u *)&g_14ab56f20 = 2;
    *(uint128_t *)&g_14ab56f30 = *(uint128_t *)a1;
    *(uint128_t *)&g_14ab56f40 = *(uint128_t *)a2;
    return;
}
