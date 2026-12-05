#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c6830.h"

float sub_1400c6830(struct s_1400c6830_0 *a1, struct s_1400c6830_1 *a2)
{
    float v1, v2, v3, v5, v6;
    uint32_t v4;

    v1 = a1->f0x8_f32;
    if (a2->f0x1a_8 != a2->f0x1c_8) {
        v2 = a1->f0xc_f32;
        v3 = v2 + a1->f0x18_f32;
        v4 = as_u32(v1);
    } else {
        v2 = a1->f0xc_f32;
        v3 = v2;
        v4 = as_u32(v1 - a1->f0x18_f32);
    }
    v5 = a2->f0x0_f32;
    v6 = a2->f0x4_f32;
    if (v1 != v2) {
        if (!(v5 >= v3) || !(v6 >= v3)) {
            if (!(as_f32(v4) > v5)) {
                return as_f32(v4);
            }
            return as_f32(v4);
        }
    } else if (!(v5 > v3) || !(v6 > v3)) {
        if (!(as_f32(v4) > v5)) {
            return as_f32(v4);
        }
        return as_f32(v4);
    }
    return as_f32(v4);
}
