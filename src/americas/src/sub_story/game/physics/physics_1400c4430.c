#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4430.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1400c4430(uint64_t a1, struct s_1400c4430_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1;
    uint64_t v2, v4, v7;
    v256_t v3, v5, v6, v8, v9, v10, v12;
    uint128_t v11;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = concat256_128(ymm4h, xmm4);
        v4 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v2,   v7,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v12),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v12, 128));
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    return;
}
