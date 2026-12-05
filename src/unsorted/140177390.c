#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140177390.h"
#include "unsorted/1401765f0.h"

int32_t sub_140177390(struct s_140177390_0 *a1, struct s_140177390_1 *a2)
{
    int32_t v1, v2;
    uint8_t v3, v5;
    uint32_t v4;

    v1 = a2->f0xc_32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        a1->f0x0_f32 = f32_fma(a2->f0x0_f32, a2->f0x14_f32, a1->f0x0_f32);
        v3 = a2->f0x10_8;
        a1->f0x10_8 = a1->f0x10_8 | v3;
        return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v3;
    }
    if (v1 <= v2) {
        v4 = v1;
    } else {
        a1->f0x0_f32 = a2->f0x14_f32 * a2->f0x0_f32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = v1;
        v5 = a2->f0x10_8;
        a1->f0x10_8 = v5;
        v4 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v5;
    }
    return v4;
}
