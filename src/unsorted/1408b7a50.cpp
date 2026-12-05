#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b7a50.h"
#include "unsorted/140004550.h"
#include "unsorted/140138e50.h"

int8_t class_14668baa0::vf2(struct s_140004550_0 *a2)
{
    uint32_t v1, v7, v10, v12;
    float v2, v5, v6;
    int32_t v3;
    uint64_t v4, v11;
    uint8_t v8, v9;
    uint16_t v13, v14;

    v1 = (uint32_t)this->vt->vf7(this);
    v2 = a2->f0xc_f32;
    v3 = 0;
    while (v1 != (uint32_t)v3) {
        v4 = (uint64_t)this + 64 + (int64_t)v3 * 24;
        v5 = *(float_u *)(v4 + 4);
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
            v6 = f32_fma(v2, v5, *(float_u *)v4);
            *(uint32_u *)v4 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        }
        v7 = v3 + 1;
        v3 = v7;
    }
    v8 = this->f0x108_8;
    v9 = v8 ^ 1;
    if (v1 > v8) {
        v10 = v8;
        do {
            if (__builtin_expect(!!(0.001f >= *(float_u *)(((char *)((void *)this)) + 64 + (int64_t)(int32_t)v10 * 24)), 0)) {
                v11 = this->vt->vf10(this, v10)   + 8;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
            } else {
                v9 = 0;
            }
            v12 = v10 + 1;
            v10 = v12;
        } while (v1 != v10);
    }
    v13 = this->f0x8_16;
    if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
        v14 = (uint32_t)v13 | 8;
    } else {
        v14 = (uint32_t)v13 & 0xfff7;
    }
    this->f0x8_16 = v14;
    return 1;
}
