#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283af00.h"
#include "americas/src/sub_story/game/system/system_140c929a0.h"

void sub_14283af00(uint64_t a1, float a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v4, v9;
    v256_t v3, v5, v6, v7, v8, v10, v11, v12, v14;
    uint128_t v13;

    v1 = *(uint32_u *)&g_14909951c;
    if (v1 != 0) {
        v2 = a1 + 300;
        v3 = concat256_128(ymm5h, xmm5);
        v4 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = zext256_32(as_u32(a2));
        v7 = v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v2,   v9,   trunc128_256(v7),   trunc128_256(v14),   extract128_256(v7, 128),   extract128_256(v14, 128));
            v9 = v9 + 8;
        } while (v4 != v9);
    }
    return;
}
