#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e6b0.h"

float class_146534e70::vf2(struct s_14041e6b0_0 *a2)
{
    uint128_t xmm1;
    uint128_t v1;
    float v2;

    v1 = sub_14041e6b0(a2, xmm1);
    v2 = this->f0x10_f32;
    return f32_fma(this->f0x14_f32 - v2, as_f32((uint32_t)v1), v2);
}
