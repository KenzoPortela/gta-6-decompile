#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f6190.h"
#include "unsorted/1400f5540.h"

float sub_1400f6190(struct s_1400f6190_0 *a1, uint128_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    float v2;

    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a2) || as_f32((uint32_t)a2) >= 150.0f), 0)) {
        v1 = -(int32_t)(as_f32((uint32_t)a2) < 0.0f);
        v2 = as_f32(~v1 & as_u32(f32_min_x86(10.0f, as_f32((uint32_t)a2))));
        v3 = v1;
    } else {
        v2 = as_f32((uint32_t)a2);
        v3 = 0;
    }
    a1->f0xb0_f32 = v2;
    a1->f0x330_f32 = v2;
    a1->f0x320_f32 = v2;
    a1->f0x324_32 = 0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x318_f32 = v2;
        a1->f0x308_f32 = v2;
        a1->f0x30c_32 = 0;
    }
    return as_f32(v3);
}
