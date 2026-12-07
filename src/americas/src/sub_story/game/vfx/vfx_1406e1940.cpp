#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1406e1940.h"

float class_1466838d0::vf9()
{
    float v1, v3, v4, v5;
    bool v2;
    uint32_t v6;

    v1 = this->f0x8f0_f32;
    v2 = this->f0x9a8_8 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1 > 0.0f && this->f0x950_32 <= 0xfffffffd && this->f0x980_64 == 0) {
            return v1;
        }
        v3 = this->f0x8f4_f32;
        if (v3 > 0.0f && this->f0x954_32 <= 0xfffffffd && this->f0x988_64 == 0) {
            return v1;
        }
        v4 = this->f0x8f8_f32;
        if (v4 > 0.0f && this->f0x958_32 <= 0xfffffffd && this->f0x990_64 == 0) {
            return v1;
        }
        v5 = this->f0x8fc_f32;
        if (v5 > 0.0f && this->f0x95c_32 <= 0xfffffffd && this->f0x998_64 == 0) {
            return v1;
        }
        v6 = as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v1), v3), v4), v5));
    } else {
        v6 = as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v1), this->f0x8f4_f32), this->f0x8f8_f32), this->f0x8fc_f32));
    }
    if (as_f32(v6) > 0.0f && ((this->f0x8eb_8 == 1 && this->f0x6c8_64 == 0) || (!v2 && this->f0x950_32 <= 0xfffffffd && this->f0x980_64 == 0))) {
        return as_f32(v6);
    }
    return as_f32(v6);
}
