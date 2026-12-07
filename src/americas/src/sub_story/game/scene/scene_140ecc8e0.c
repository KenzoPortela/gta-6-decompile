#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecc8e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ea130.h"

uint64_t sub_140ecc8e0(struct s_140ecc8e0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v3, v4, v5, v6;
    uint128_t v7;
    uint64_t v8, v11, v12;
    uint32_t v9;
    void *v10, *v13;

    v1 = a1->f0x50_8;
    v2 = v1 & 3;
    v3 = (v2 != 0) << 1;
    v4 = (v1 & 0xfd) | v3;
    v5 = v4;
    a1->f0x50_8 = v4;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v6 = 0;
    } else {
        v7 = VCALL(a1, 7)(a1, v3);
        v5 = a1->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7))) << 2;
    }
    a1->f0x50_8 = (v5 & 0xfb) | v6;
    a1->f0x44_32 = a1->f0x40_32;
    v8 = VCALL(a1, 29)(a1);
    if ((uint8_t)v8 != 0) {
        v8 = VCALL(a1, 9)(a1, 1.0f);
    }
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x50_8 = a1->f0x50_8 & 0x8e;
    v9 = a1->f0x14_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)a1->f0x18_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(v10 + v12);
            v8 = VCALL(v13, 2)(v13);
            v12 = v12 + 8;
            if (v11 == v12) break;
        }
    }
    return v8;
}
