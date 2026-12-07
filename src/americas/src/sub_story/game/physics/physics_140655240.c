#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140655240.h"

void sub_140655240(uint64_t a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    v256_t v1, v3, v4, v6, v9;
    uint64_t v2, v5;
    uint128_t v7, v8;

    if (a2 >= 1) {
        v1 = concat256_128(ymm3h, a4);
        v2 = (uint32_t)(a2 + 3) & 0xfffffffc;
        v3 = zext256_64((uint64_t)(uint32_t)a2 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = 0;
        do {
            v6 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4), v_eq32x8(v1, v1));
            __unknown("unlifted vpmaskmovq mem=read",   v5,   a1,   trunc128_256(v6),   extract128_256(v6, 128),   &v7,   &v8);
            v9 = and256(concat256_128(v7, v8), v256(0xfffffffffffffffe, 0xfffffffffffffffe, 0xfffffffffffffffe, 0xfffffffffffffffe));
            __unknown("unlifted vpmaskmovq mem=rw",   v5,   a1,   trunc128_256(v6),   trunc128_256(v9),   extract128_256(v6, 128),   extract128_256(v9, 128));
            v5 = v5 + 4;
        } while (v2 != v5);
    }
    return;
}
