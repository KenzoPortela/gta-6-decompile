#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140177400.h"
#include "unsorted/1401765f0.h"
#include "unsorted/140177390.h"

int32_t sub_140177400(struct s_140177400_0 *a1, struct s_140177400_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = a2->f0xc_32;
    if (v1 <= (int32_t)a1->f0xc_32) {
        v2 = v1;
    } else {
        a1->f0x0_f32 = f32_fma(a2->f0x14_f32, a2->f0x0_f32 + -1.0f, 1.0f);
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = v1;
        v3 = a2->f0x10_8;
        a1->f0x10_8 = v3;
        v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v3;
    }
    return v2;
}
