#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ecc8e0.h"
#include "unsorted/1408ea130.h"

void sub_140ecc8e0(struct s_140ecc8e0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v3, v4, v5, v6;
    uint128_t v7;
    uint32_t v8;
    void *v9, *v11;
    uint64_t v10;

    v1 = a1->f0x50_8;
    v2 = v1 & 3;
    v3 = (v2 != 0) << 1;
    v4 = (v1 & 0xfd) | v3;
    a1->f0x50_8 = v4;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v5 = v4;
        v6 = 0;
    } else {
        v7 = VCALL(a1, 7)(a1, v3);
        v5 = a1->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7))) << 2;
    }
    a1->f0x50_8 = (v5 & 0xfb) | v6;
    a1->f0x44_32 = a1->f0x40_32;
    if ((uint8_t)VCALL(a1, 29)(a1)   != 0) {
        VCALL(a1, 9)(a1, 1.0f);
    }
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x50_8 = a1->f0x50_8 & 0x8e;
    v8 = a1->f0x14_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a1->f0x18_64;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(v9 + v10);
            VCALL(v11, 2)(v11);
            v10 = v10 + 8;
            if ((uint64_t)v8 << 3 == v10) break;
        }
    }
    return;
}
