#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b7b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

float sub_14458b7b0(struct s_14458b7b0_0 *a1)
{
    struct s_14458b7b0_33 *v1;
    float v2;
    uint32_t v3;

    v1 = (struct s_14458b7b0_33 *)a1->f0x0_64;
    v2 = (float)(int32_t)(uint32_t)*(uint16_u *)(a1->f0x198_64 + 72) * 0.05f * *(float_u *)(a1->f0x1a8_64 + 40);
    if (__builtin_expect(!!((v1->f0x153_8 & 4) != 0), 0)) {
        v3 = as_u32(v2 * 0.05f * (float)(int32_t)(uint32_t)v1->f0x14c_16);
    } else {
        v3 = as_u32(v2);
    }
    return as_f32(v3);
}
