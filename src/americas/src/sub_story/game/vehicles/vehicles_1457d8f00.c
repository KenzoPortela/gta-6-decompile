#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f00.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_1418e2fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f50.h"

void sub_1457d8f00(struct class_146405970 *a1)
{
    *(uint128_t *)((void *)a1 + 592) = 0;
    sub_1457d8f50((void *)a1 + 416);
    *(uint128_t *)((void *)a1 + 544) = 0;
    a1->f0x230_8 = 0;
    sub_1418e2fd0(a1); return;
}
