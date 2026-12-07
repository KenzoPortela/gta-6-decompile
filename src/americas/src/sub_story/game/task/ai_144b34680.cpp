#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b34680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_144b34720.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_144b34680(struct class_1466d7400 *a1)
{
    struct s_144b34680_32 *v1;
    struct class_1466d7820 *v2;
    uint128_t local_58;
    uint8_t local_48[8];
    uint8_t local_38[8];

    v1 = (struct s_144b34680_32 *)a1->f0x10_64;
    v2 = (struct class_1466d7820 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 255);
    if (v2 != NULL) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_38);
        ((struct class_1466d7820 *)(v2))->vf142(local_48);
        a1->f0x554_32 = (uint32_t)as_u128(atan2f(*(float_u *)local_38 - *(float_u *)local_48, *(float_u *)&local_48[4] - *(float_u *)&local_38[4]));
        if (a1->f0x570_8 == 0) {
            a1->f0x570_8 = 1;
        }
    }
    return;
}
