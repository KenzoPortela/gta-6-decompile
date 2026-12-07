#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b95e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int8_t class_146603f50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint128_t local_58;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    local_6c = 0;
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, local_68);
    v2 = sub_1407b96d0(local_68, &local_6c, 100.0f, 0, 1);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint32_u *)local_68;
        v4 = *(uint32_u *)&local_68[4];
        v5 = sub_144e7a380(v3, v4);
        v6 = ((float (*)(FD_ANYARGS))sub_144e78810)(v3, v4,   &v2);
        v7 = as_f32(local_6c);
        v8 = f32_fma(f32_min_x86(as_f32((uint32_t)v5), v7) + f32_min_x86(as_f32((uint32_t)v6), v7), -0.5f, v7);
    } else {
        v8 = 0.0f;
    }
    if (v8 > this->f0x14_f32) {
        return 1;
    }
    return 0;
}
