#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142005ba0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402f08d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

int8_t sub_142005ba0(struct s_142005ba0_0 *a1, uint32_t a2)
{
    bool v1;
    uint8_t local_18[8];

    if (a2 != 0) {
        v1 = *(uint64_u *)((void *)a1 + ((uint32_t)(uint8_t)(a2 - 1) << 5) + 184) == 0;
    } else {
        sub_1402f08d0(local_18);
        v1 = sub_1451b9bb0(a1->f0xc_32, a1->f0x10_64, *(uint32_u *)local_18, *(uint32_u *)&local_18[4]) == 0;
    }
    return !v1;
}
