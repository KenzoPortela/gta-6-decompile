#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

float sub_14399b700(struct s_140083970_0 *a1, void *a2, float a3)
{
    float v1, v2;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    v1 = as_f32((uint32_t)sub_140083970(a1, &local_28, 0));
    if (v1 > 3600.0f || v1 > 100.0f) {
        v2 = 60.0f;
    } else {
        v2 = 16.0f;
    }
    return v2 * f32_max_x86(0.0f, 1.0f - a3);
}
