#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408ea240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"

uint64_t class_1465bc470::vf2()
{
    uint8_t v1, v2, v3, v4, v8, v9;
    uint128_t v5;
    float v6;
    uint64_t v7, v11, v13, v14;
    uint32_t v10;
    void *v12, *v15;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    v3 = v2;
    this->f0x50_8 = v2;
    if (__builtin_expect(!!((v2 & 2) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = this->vt->vf7(this);
        v6 = as_f32((uint32_t)v5) + -1.0f;
        v3 = this->f0x50_8;
        v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) << 2;
    }
    this->f0x50_8 = (v3 & 0xfb) | v4;
    this->f0x44_32 = this->f0x40_32;
    v7 = this->vt->vf28(this);
    if ((uint8_t)v7 != 0) {
        v7 = this->vt->vf9(this, 0.0);
    }
    v8 = this->f0x50_8;
    this->f0x4c_32 = 0;
    v9 = (v8 & 0x86) | 0x21;
    this->f0x50_8 = v9;
    v10 = this->f0x14_32;
    if (v10 == 0) {
        v11 = (v7 & 0xffffffffffffff00) | v9;
    } else {
        v12 = (void *)this->f0x18_64;
        v13 = (uint64_t)v10 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v12)) + v14);
            v11 = VCALL(v15, 1)(v15);
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    return v11;
}
