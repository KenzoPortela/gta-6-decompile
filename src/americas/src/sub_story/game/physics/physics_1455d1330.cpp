#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455d1330.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"

void class_14667b510::vf12(uint64_t a2, uint32_t a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int8_t v1;
    uint64_t v2, v4, v8;
    v256_t v3, v5, v6, v7, v9;

    v1 = this->f0x120_8;
    if ((int32_t)a3 < 0 || v1 <= a3) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = this->f0xf0_64;
            v3 = concat256_128(ymm4h, xmm4);
            v4 = (uint32_t)((uint64_t)v1 + 3) & 0xfffffffc;
            v5 = zext256_64((uint64_t)v1 - 1);
            v6 = v_shuffle64x4(zext256_64(a2), zext256_64(a2), 0, 0, 0, 0);
            v7 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v3, v3));
                __unknown("unlifted vpmaskmovq mem=rw",   v2,   v8,   trunc128_256(v6),   trunc128_256(v9),   extract128_256(v6, 128),   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v4 != v8);
        }
    } else {
        *(uint64_u *)(this->f0xf0_64 + ((uint64_t)a3 << 3)) = a2;
    }
    return;
}
