#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142efba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/animation/animation_142efba10.h"

void class_1463a2210::vf1(struct s_140163360_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint32_t local_5c;

    v1 = this->f0xc_32;
    local_5c = 0x34a84ef7;
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, &local_5c,   &v2);
    if (as_f32((uint32_t)v2) > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 20,   &v3);
        if (as_f32((uint32_t)v3) > 0.0f) {
            ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 24,   &v4);
            if (as_f32((uint32_t)v4) > 0.0f) {
                v5 = asinf(f32_min_x86(f32_max_x86((as_f32((uint32_t)v2) - as_f32((uint32_t)v3)) / as_f32((uint32_t)v4), 0.0f), 1.0f));
                v1 = insert128(v5, as_u32(f32_max_x86(f32_min_x86(f32_max_x86(as_f32((uint32_t)v5) * 0.63661975f, 0.0f), 1.0f), this->f0x10_f32)), 0, 32);
            }
        }
    }
    sub_1405e6e20(a2, ((char *)((void *)this)) + 8, v1); return;
}
