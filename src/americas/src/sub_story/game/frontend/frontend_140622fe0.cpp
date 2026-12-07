#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140622fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"

float class_14631a150::vf14(struct s_140622fe0_1 *a2)
{
    struct s_140622fe0_32 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_140622fe0_32 *)a2->f0x18_64;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 > 5), 0)) {
        v3 = as_f32(this->f0x8_32);
        v4 = v3 * a2->f0x20_f32;
        a2->f0x20_f32 = v4;
        return v4;
    }
    switch ((uint64_t)v2) {
    case 0: case 2:
        v3 = *(float_u *)(((char *)((void *)this)) + ((uint64_t)(v1->f0x8_8 == 3) << 3) + 8);
        v4 = v3 * a2->f0x20_f32;
        a2->f0x20_f32 = v4;
        return v4;
    case 1:
        v5 = this->f0xc_f32;
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
            v3 = v5;
            v4 = v3 * a2->f0x20_f32;
            a2->f0x20_f32 = v4;
            return v4;
        }
        v3 = as_f32(this->f0x8_32);
        v4 = v3 * a2->f0x20_f32;
        a2->f0x20_f32 = v4;
        return v4;
    case 3:
        v6 = this->f0x18_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
            v3 = 1.0f;
            v4 = v3 * a2->f0x20_f32;
            a2->f0x20_f32 = v4;
            return v4;
        }
        if (v1->f0x8_8 != 3) {
            v3 = v6;
            v4 = v3 * a2->f0x20_f32;
            a2->f0x20_f32 = v4;
            return v4;
        }
        v3 = as_f32(this->f0x1c_32);
        v4 = v3 * a2->f0x20_f32;
        a2->f0x20_f32 = v4;
        return v4;
    case 4:
        v3 = as_f32(this->f0x8_32);
        v4 = v3 * a2->f0x20_f32;
        a2->f0x20_f32 = v4;
        return v4;
    case 5:
        v7 = this->f0x14_f32;
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
            v3 = v7;
            v4 = v3 * a2->f0x20_f32;
            a2->f0x20_f32 = v4;
            return v4;
        }
        v3 = 1.0f;
        v4 = v3 * a2->f0x20_f32;
        a2->f0x20_f32 = v4;
        return v4;
    default:
        __unreachable();
    }
}
