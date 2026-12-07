#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8220.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"

void class_1463a2170::vf1(struct s_140163360_0 *a2)
{
    void *v1;
    uint128_t v2, v3;
    float v4, v5;

    v1 = ((char *)((void *)this)) + 8;
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, v1,   &v2);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 16,   &v3);
    v4 = this->f0x14_f32;
    v5 = as_f32((uint32_t)v3) + as_f32((uint32_t)v2);
    sub_1405e6e20(a2, v1, v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v5 < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(this->f0x18_f32, v5)))); return;
}
