#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f585f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"

int8_t sub_140f585f0(struct s_140f585f0_0 *a1)
{
    uint8_t v1;
    int32_t v2;
    bool v3, v4;

    v1 = a1->f0x2b_8;
    if (__builtin_expect(!!(v1 >= 5), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)&g_146d82748 - 24;
    if (v2 > 4) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        return 1;
    case 1:
        v3 = v1 < 2;
        return v3;
    case 2:
        v4 = v1 < 2;
        break;
    case 3:
        v3 = v1 < 3;
        return v3;
    case 4:
        v4 = v1 < 3;
        break;
    default:
        __unreachable();
    }
    return !v4;
}
