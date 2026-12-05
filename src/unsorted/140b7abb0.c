#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b7abb0.h"
#include "unsorted/14059f4a0.h"

int8_t sub_140b7abb0(struct s_140b7abb0_0 *a1, void *a2)
{
    float v1, v2, v3, v5;
    void *v4;

    if (__builtin_expect(!!(a1->f0x102_8 != 1 || a1->f0x230_32 == -1), 1)) {
        return 0;
    }
    v1 = a1->f0xb0_f32;
    v2 = a1->f0x220_f32;
    v3 = as_f32(as_u32(v1) ^ 0x80000000);
    if (__builtin_expect(!!(!(v3 > v1) || !(f32_max_x86(v3, v1) > 0.0f)), 1)) {
        if (v1 == 0.0f) {
            v2 = f32_max_x86(a1->f0x1fc_f32, v2 - a1->f0xc0_f32);
        }
        v4 = (void *)a1 + 512;
    } else {
        v4 = (void *)a1 + 508;
    }
    v5 = *(float_u *)v4 - v2;
    *(float_u *)a2 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5);
    return 1;
}
