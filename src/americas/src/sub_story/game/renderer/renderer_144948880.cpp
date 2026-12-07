#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144948880.h"
#include "americas/src/sub_story/game/renderer/renderer_1449486e0.h"

float class_1466a2170::vf3(void *a2)
{
    float v1, v2, v3, v4;
    uint32_t v5;

    v1 = *(float_u *)a2;
    if (0.0f >= v1) {
        return v1;
    }
    v2 = this->f0x18_f32;
    if (!(v2 >= 0.0f)) {
        return v1;
    }
    v3 = this->f0x1c_f32;
    v4 = as_f32((uint32_t)-(int32_t)!(v3 <= 0.0f) & as_u32(as_f32(as_u32(this->f0x8_f32 - this->f0xc_f32) & 0x7fffffff) / v3));
    if (!(v4 > 0.0f)) {
        v5 = 0x3f800000;
    } else {
        v5 = as_u32(f32_min_x86(v1 / v4 + v2, 1.0f));
    }
    this->f0x18_32 = v5;
    return as_f32(v5);
}
