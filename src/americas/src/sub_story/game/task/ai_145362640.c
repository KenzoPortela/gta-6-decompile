#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"

int8_t sub_145362640(struct s_145362640_0 *a1, void *a2)
{
    uint64_t v1;
    float v2;
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = sub_145362690(&local_28, &local_2c);
    if ((uint8_t)v1 != 0) {
        v2 = f32_max_x86(0.0f, as_f32(local_2c) - a1->f0x8_f32);
    } else {
        v2 = 0.0f;
    }
    *(float_u *)a2 = v2;
    return v1;
}
