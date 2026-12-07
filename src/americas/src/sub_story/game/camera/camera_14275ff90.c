#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14275ff90.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"

void sub_14275ff90(void *a1, void *a2, int32_t a3)
{
    if (*(int32_u *)&g_14ab56f70 <= a3) {
        *(uint32_u *)&g_14ab56f70 = a3;
        *(uint128_t *)&g_14ab56f50 = *(uint128_t *)a1;
        *(uint128_t *)&g_14ab56f60 = *(uint128_t *)a2;
    }
    return;
}
