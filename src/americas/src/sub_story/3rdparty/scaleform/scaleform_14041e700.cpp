#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e6b0.h"

float class_146534eb0::vf2(struct s_14041e6b0_0 *a2)
{
    uint128_t xmm1;
    uint128_t v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4;
    float v6, v9, v10, v11, v12, v13, v14;
    uint32_t v7;

    v1 = sub_14041e6b0(a2, xmm1);
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return 1.0f;
    }
    v3 = (void *)this->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v3)) + (v4 << 3);
        v6 = *(float_u *)v5;
        if (v6 >= as_f32((uint32_t)v1)) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return 1.0f;
        }
    }
    if (v4 == 0) {
        v7 = *(uint32_u *)(((char *)(v5)) + 4);
    } else {
        v8 = ((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 3);
        v9 = *(float_u *)(((char *)(v8)) - 8);
        v10 = v6 - v9;
        if (v10 != 0.0f) {
            v11 = as_f32((uint32_t)v1) - v9;
            if (v11 != 0.0f) {
                v12 = v11 / v10;
                v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
            } else {
                v13 = 0.0f;
            }
        } else {
            v13 = 0.0f;
        }
        v14 = *(float_u *)(((char *)(v8)) - 4);
        v7 = as_u32(f32_fma(v13, *(float_u *)(((char *)(v5)) + 4) - v14, v14));
    }
    return as_f32(v7);
}
