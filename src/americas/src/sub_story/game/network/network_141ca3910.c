#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/script/script_1459b03a0.h"

void sub_141ca3910(struct s_141ca3910_0 *a1, struct s_141ca3910_1 *a2, struct s_1459b03a0_0 *a3)
{
    uint128_t v1;

    if (a3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1459b03a0)(a3, a2->f0x9c_32,   &v1);
        if (as_f32((uint32_t)v1) >= 0.0f) {
            return;
        }
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        if (a1->f0x20_f32 >= 0.0f) {
            return;
        }
    }
    if (a1->f0x1c_f32 >= 0.0f) {
        return;
    }
    return;
}
