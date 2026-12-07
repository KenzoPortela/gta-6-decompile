#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408ea130.h"

uint64_t sub_1408ea130(struct s_1408ea130_0 *a1)
{
    uint8_t v1, v2, v3, v4, v8, v9;
    uint128_t v5;
    float v6;
    uint64_t v7, v12, v13, v15;
    uint32_t v10;
    void *v11, *v14;

    v1 = a1->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    v3 = v2;
    a1->f0x50_8 = v2;
    if ((v2 & 2) == 0) {
        v4 = 0;
    } else {
        v5 = VCALL(a1, 7)(a1);
        v6 = as_f32((uint32_t)v5) + -1.0f;
        v3 = a1->f0x50_8;
        v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) << 2;
    }
    a1->f0x50_8 = (v3 & 0xfb) | v4;
    a1->f0x44_32 = a1->f0x40_32;
    v7 = VCALL(a1, 28)(a1);
    if ((uint8_t)v7 != 0) {
        v7 = VCALL(a1, 9)(a1, 0.0);
    }
    v8 = a1->f0x50_8;
    a1->f0x4c_32 = 0;
    v9 = (v8 & 0x86) | 0x21;
    a1->f0x50_8 = v9;
    v10 = a1->f0x14_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)a1->f0x18_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(v11 + v13);
            v15 = VCALL(v14, 1)(v14);
            v13 = v13 + 8;
            if (v12 == v13) break;
        }
    } else {
        v15 = (v7 & 0xffffffffffffff00) | v9;
    }
    return v15;
}
