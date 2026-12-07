#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457649d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1434773c0.h"

void class_14640da50::sub_1457649d0(void *a2, struct s_1434773c0_35 *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf167)(this, &local_18)   != 0) {
        a3->f0x3d8_32 = a3->f0x3d8_32 | 0x40008;
        a3->f0x360_32 = 0x41f00000;
    }
    return;
}
