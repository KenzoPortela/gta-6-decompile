#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d198e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_145408b30.h"

uint64_t class_1463720d0__vf30(uint64_t a1, struct s_142d198e0_1 *a2, struct s_142d198e0_2 *a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2->f0x70_32 != a3->f0x50_32) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a3 + 48);
        local_28 = *(uint128_t *)((void *)a3 + 64);
        local_18 = v2;
        v1 = sub_145408b30((void *)a2 + 32, &local_18, &local_28, a4);
    }
    return v1;
}
