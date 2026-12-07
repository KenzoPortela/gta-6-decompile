#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b8d0.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

int8_t sub_141d1b8d0(struct s_141d1b8d0_0 *a1, struct s_141d1b8d0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x120_64;
    if (v1 == 0) {
        sub_14402f0f0(a2, a1, a1->f0x38_32);
        if ((uint8_t)sub_14045e5d0(a2) == 0) {
            sub_14402f110(a2);
        }
    }
    return v1 == 0;
}
