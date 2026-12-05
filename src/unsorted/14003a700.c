#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003a700.h"

void sub_14003a700(uint32_t a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v5;
    v256_t v2, v3, v4, v6, v7, v8, v10;
    uint128_t v9;

    if (a1 != 0) {
        v1 = a1;
        v2 = concat256_128(ymm4h, xmm4);
        v3 = zext256_64(v1 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = 0;
        do {
            v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
            v7 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v6, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v6, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)));
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v9 = ((uint128_t)v_truncsats32to16x4(extract128_256(v8, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v8));
            v10 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v9, v9, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v5,   a2,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v10),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v10, 128));
            v5 = v5 + 8;
        } while (((v1 + 7) & 0xfffffffffffffff8) != v5);
    }
    return;
}
