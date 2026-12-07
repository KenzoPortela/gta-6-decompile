#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140a000b0.h"

__regs_t class_1463935d0::vf4()
{
    uint64_t rax;
    void *v1, *v3, *v5, *v8;
    uint128_t v2, v4, v7, v9, v11, v13;
    float v6, v10, v12;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        rax = VCALL(v1, 4)(v1,   &v2);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = 0xff7fffff;
    } else {
        rax = VCALL(v3, 4)(v3,   &v4);
    }
    v5 = (void *)this->f0x18_64;
    if (v5 == NULL) {
        v6 = 3.4028235e38f;
    } else {
        rax = VCALL(v5, 4)(v5,   &v7);
        v6 = as_f32((uint32_t)v7);
    }
    v8 = (void *)this->f0x20_64;
    if (v8 == NULL) {
        v9 = 0x3f800000;
    } else {
        rax = VCALL(v8, 4)(v8,   &v9);
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v4) > as_f32((uint32_t)v2)), 0)) {
        v10 = as_f32((uint32_t)v9) * this->f0x2c_f32;
        ((float (*)(FD_ANYARGS))logf)(as_f32((uint32_t)v4) - as_f32((uint32_t)v2) + this->f0x28_f32,   &v11);
        rax = __clobbered_rax;
        v9 = insert128(v9, as_u32(v10 / as_f32((uint32_t)v11)), 0, 32);
    } else if (as_f32((uint32_t)v2) > v6) {
        v12 = as_f32((uint32_t)v9) * this->f0x2c_f32;
        ((float (*)(FD_ANYARGS))logf)(as_f32((uint32_t)v2) - v6 + this->f0x28_f32,   &v13);
        rax = __clobbered_rax;
        v9 = insert128(v9, as_u32(v12 / as_f32((uint32_t)v13)), 0, 32);
    }
    return __regs(  rax,   v9);
}
