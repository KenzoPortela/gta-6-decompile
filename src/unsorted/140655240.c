#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140655240.h"

void sub_140655240(uint64_t a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    v256_t v1, v2, v4, v7;
    uint64_t v3;
    uint128_t v5, v6;

    if (a2 >= 1) {
        v1 = concat256_128(ymm3h, a4);
        v2 = zext256_64((uint64_t)(uint32_t)a2 - 1);
        v3 = 0;
        do {
            v4 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v2, v2, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v1, v1));
            __unknown("unlifted vpmaskmovq mem=read",   v3,   a1,   trunc128_256(v4),   extract128_256(v4, 128),   &v5,   &v6);
            v7 = and256(concat256_128(v5, v6), v256(0xfffffffffffffffe, 0xfffffffffffffffe, 0xfffffffffffffffe, 0xfffffffffffffffe));
            __unknown("unlifted vpmaskmovq mem=rw",   v3,   a1,   trunc128_256(v4),   trunc128_256(v7),   extract128_256(v4, 128),   extract128_256(v7, 128));
            v3 = v3 + 4;
        } while (((uint32_t)(a2 + 3) & 0xfffffffc) != v3);
    }
    return;
}
