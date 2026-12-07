#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c3e180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

void sub_143c3e180(struct s_140264ac0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_1;

    local_1 = a4;
    if (((a3 == 0) | (a1 == NULL)) != 0) {
        return;
    }
    if (a2 > 7) {
        return;
    }
    v1 = a5;
    switch ((uint64_t)a2) {
    case 0:
        v2 = a3;
        sub_140264ac0(a1, v2, &local_1, v1);
        return;
    case 1:
        v2 = (uint64_t)a3 | 0x100000000;
        sub_140264ac0(a1, v2, &local_1, v1);
        return;
    case 2:
        v2 = (uint64_t)a3 | 0x200000000;
        sub_140264ac0(a1, v2, &local_1, v1);
        return;
    case 3:
        v3 = 0x300000000;
        v4 = a3;
        break;
    case 4:
        sub_1431d2ff0((uint64_t)a3 | 0x400000000, &local_1, v1);
        return;
    case 5:
        v3 = 0x500000000;
        v4 = a3;
        break;
    case 6:
        v3 = 0x600000000;
        v4 = a3;
        break;
    case 7:
        v3 = 0x700000000;
        v4 = a3;
        break;
    default:
        __unreachable();
    }
    v2 = v3 | v4;
    sub_140264ac0(a1, v2, &local_1, v1);
    return;
}
