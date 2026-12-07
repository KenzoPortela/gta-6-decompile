#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416725e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_1416725e0(struct s_1416725f0_0 *a1)
{
    return sub_1416725f0(a1, 1.0f);
}

int32_t sub_1416725f0(struct s_1416725f0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    struct s_1416725f0_32 *v2;
    uint8_t v3;
    uint128_t local_88;
    uint8_t local_58[12];
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_1416725f0_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x10_8;
    if ((v3 & 2) != 0 || (v3 & 1) != 0) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, local_58);
        sub_145362750(local_40);
        local_88 = 0;
        if ((uint32_t)sub_144f413e0(local_58, (void *)a1 + 716, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_40, 0) == 0) {
            return 0;
        }
        if (a1->f0x2cc_f32 - *(float_u *)&local_58[8] > as_f32((uint32_t)a2)) {
            return 1;
        }
    }
    return 0;
}
