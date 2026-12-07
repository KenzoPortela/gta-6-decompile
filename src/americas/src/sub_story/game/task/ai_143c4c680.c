#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4c680.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t sub_143c4c680(struct s_14004d4a0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    if (a2 > 7) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = a3;
        *(uint8_t *)a4 = 0;
        return sub_14004d4a0(a1, v1, a4);
    case 1:
        v1 = (uint64_t)a3 | 0x100000000;
        *(uint8_t *)a4 = 0;
        return sub_14004d4a0(a1, v1, a4);
    case 2:
        v1 = (uint64_t)a3 | 0x200000000;
        *(uint8_t *)a4 = 0;
        return sub_14004d4a0(a1, v1, a4);
    case 3:
        *(uint8_t *)a4 = 0;
        v2 = 0x300000000;
        v3 = a3;
        break;
    case 4:
        *(uint8_t *)a4 = 0;
        return sub_14004d6b0(a3, a4);
    case 5:
        *(uint8_t *)a4 = 0;
        v2 = 0x500000000;
        v3 = a3;
        break;
    case 6:
        *(uint8_t *)a4 = 0;
        v2 = 0x600000000;
        v3 = a3;
        break;
    case 7:
        *(uint8_t *)a4 = 0;
        v2 = 0x700000000;
        v3 = a3;
        break;
    default:
        __unreachable();
    }
    return sub_14004d4a0(a1, v2 | v3, a4);
}
