#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142840930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_142840930(struct s_140082c90_2 *a1, struct s_142840930_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_140082c90(a2, 1, a1);
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = (uint32_t)sub_144dc06c0((uint32_t)v2);
    if (v3 <= *(uint32_u *)&g_14a9ae154) {
        v4 = sub_14068e100(v1 + 1232, 48);
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 48);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)v5 < v3) {
                return 1;
            }
        }
    }
    return 0;
}
