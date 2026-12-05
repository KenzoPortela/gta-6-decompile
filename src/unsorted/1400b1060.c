#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401e85f0.h"

float sub_1400b1060(struct s_1400b1060_0 *a1, struct class_146300e48 *a2)
{
    void *v1, *v6;
    float v2, v4, v5, v9, v11;
    uint128_t v3, v8;
    struct s_1401e85f0_0 *v7;
    uint64_t v10;

    v1 = (void *)a2->f0x8_64;
    v2 = *(float_u *)(v1 + 104);
    if (v2 != 0.0f) {
        v3 = (uint128_t)as_u32(v2);
    } else {
        v4 = *(float_u *)(v1 + 108);
        if (v4 != 0.0f) {
            v3 = (uint128_t)as_u32(v4);
        } else {
            v5 = *(float_u *)(v1 + 112);
            if (v5 == 0.0f) {
                return *(float_u *)(v1 + 100);
            }
            v3 = 0;
        }
    }
    if (a1 == NULL) {
        return *(float_u *)(v1 + 100);
    }
    v6 = (void *)a1->f0x348_64;
    if (v6 == NULL) {
        return *(float_u *)(v1 + 100);
    }
    v7 = (struct s_1401e85f0_0 *)VCALL(v6, 11)(v6, v3);
    if (v7 == NULL) {
        v1 = (void *)a2->f0x8_64;
        return *(float_u *)(v1 + 100);
    }
    v8 = sub_1401e85f0(v7);
    v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)v8);
    v10 = a2->f0x8_64 + ((uint64_t)(as_f32((uint32_t)v8) >= 0.5f) << 2);
    v11 = *(float_u *)(v10 + 104);
    return f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)!(0.5f <= as_f32((uint32_t)v8)), 0, 32), insert128(v8, as_u32(v9), 0, 32), insert128(v8, as_u32(v9 + -1.0f), 0, 32))), *(float_u *)(v10 + 108) - v11, v11);
}
