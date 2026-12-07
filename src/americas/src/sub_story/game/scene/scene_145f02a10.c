#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f02a10.h"

void sub_145f02a10(void *a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v6;
    v256_t v2, v4, v5, v7, v8, v9, v11;
    uint128_t v10, v12, v13;

    if (a2 >= 4) {
        v1 = a2 >> 2;
        v2 = concat256_128(ymm4h, xmm4);
        v3 = (v1 + 7) & 0xfffffffffffffff8;
        v4 = zext256_64(v1 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        do {
            v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v8 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v10 = ((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9));
            v11 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v10, v10, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a1,   v6,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
            __unknown("unlifted vpmaskmovd mem=rw",   a1,   v6,   trunc128_256(v11),   pshufb(v13, u128(0xc0d0e0f08090a0b, 0x405060700010203)),   extract128_256(v11, 128),   pshufb(v12, u128(0xc0d0e0f08090a0b, 0x405060700010203)));
            v6 = v6 + 8;
        } while (v3 != v6);
    }
    return;
}
