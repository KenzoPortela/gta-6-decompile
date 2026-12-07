#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b98fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e6b0.h"
#include "americas/src/sub_story/game/peds/peds_143b98f70.h"

uint64_t class_146534ed0::vf2(struct s_14041e6b0_0 *a2)
{
    uint128_t xmm1;
    uint128_t v1;
    int32_t v2;

    v1 = sub_14041e6b0(a2, xmm1);
    v2 = this->f0x10_32;
    return f32_to_i32_trunc(((float)(int32_t)this->f0x14_32 - (float)v2) * as_f32((uint32_t)v1)) + v2;
}
