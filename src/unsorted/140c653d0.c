#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c653d0.h"

int8_t sub_140c653d0(float a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    float v1;
    uint64_t v2, v8, v19;
    v256_t v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24;
    uint128_t v12, v23;

    v1 = as_f32(a5);
    v2 = a6;
    if (a2 >= 2) {
        v3 = concat256_128(ymm5h, xmm5);
        v4 = zext256_64((uint64_t)a3 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = zext256_32(as_u32(1.0f / f32_min_x86(v1, a1)));
        v7 = v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = 0;
        for (;;) {
            v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
            v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v2,   v8,   trunc128_256(v7),   trunc128_256(v13),   extract128_256(v7, 128),   extract128_256(v13, 128));
            v8 = v8 + 8;
            if (((a3 + 7) & 0xfffffff8) == v8) {
                return a1 >= v1;
            }
        }
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = zext256_32(as_u32(f32_min_x86(a4, a1)));
    v16 = v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0);
    v17 = zext256_64((uint64_t)a3 - 1);
    v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v19 = 0;
    do {
        v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v2,   v19,   trunc128_256(v16),   trunc128_256(v24),   extract128_256(v16, 128),   extract128_256(v24, 128));
        v19 = v19 + 8;
    } while (((a3 + 7) & 0xfffffff8) != v19);
    return a1 >= a4;
}
