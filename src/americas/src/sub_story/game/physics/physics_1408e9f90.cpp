#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_1453b0e70.h"

uint64_t class_1465bcd70::vf2()
{
    uint8_t v1, v2, v3, v4, v7;
    uint128_t v5;
    float v6;
    uint64_t v8, v11, v12;
    uint32_t v9;
    void *v10, *v13;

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
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   != 0) {
        this->vt->vf9(this, 0.0);
    }
    v7 = this->f0x50_8;
    this->f0x4c_32 = 0;
    this->f0x50_8 = (v7 & 0x86) | 0x21;
    v8 = this->sub_1408ea0d0();
    v9 = this->f0x14_32;
    if (v9 != 0) {
        v10 = (void *)this->f0x18_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            v8 = VCALL(v13, 1)(v13);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return v8;
}

uint64_t class_1465bcd70::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (!(0.999999f >= as_f32((uint32_t)a2))) {
        return this->sub_1408ea090(a2);
    }
    this->f0x50_8 = this->f0x50_8 & 0xbf;
    return this->sub_1408ea090(a2);
}

int64_t class_1465bcd70::sub_1408ea090(float a2, uint64_t x1)
{
    struct class_146641680 *v1;
    float v2, v3;
    int64_t v4;

    v1 = (struct class_146641680 *)this->f0x8_64;
    if (__builtin_expect(!!((this->f0x50_8 & 1) == 0), 0)) {
        v2 = 1.0f - a2;
        v3 = (float)(int64_t)(uint64_t)v1->f0x38_32;
    } else {
        v2 = (float)(int64_t)(uint64_t)v1->f0x34_32;
        v3 = a2;
    }
    v4 = f32_to_i64_trunc(v2 * v3);
    this->f0x58_32 = v4;
    return v4;
}

uint64_t class_1465bcd70::sub_1408ea0d0()
{
    uint64_t v1, v3;
    struct class_146641680 *v2;

    this->f0x58_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v1);
    this->f0x5c_32 = v1;
    v2 = (struct class_146641680 *)this->f0x8_64;
    if (__builtin_expect(!!(v2->f0x80_8 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(v2->f0x30_32,   &v3);
        this->f0x5c_32 = this->f0x5c_32 - (uint32_t)v3;
    }
    this->f0x90_8 = 0;
    this->f0x93_8 = 0;
    return this->sub_1453b0fa0();
}
