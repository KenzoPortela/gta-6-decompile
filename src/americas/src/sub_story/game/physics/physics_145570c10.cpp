#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145570c10.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *class_14638d570::vf6(void *a2, void *a3)
{
    float v1;
    uint128_t local_58;
    uint8_t local_48[64];

    v1 = this->f0x288_f32;
    if (!(v1 >= 0.0f) || !(this->f0x28c_f32 > v1)) {
        *(uint128_t *)a2 = 0;
    } else {
        *(v256_u *)local_48 = *(v256_t *)&g_14615aee0;
        *(uint32_u *)&local_48[32] = 0x3f800000;
        *(uint128_t *)&local_48[48] = 0;
        local_58 = *(uint128_t *)a3;
        sub_144e8f840(a2, &local_58, 6, ((struct s_142371a90_2 *)(local_48)));
    }
    return a2;
}
