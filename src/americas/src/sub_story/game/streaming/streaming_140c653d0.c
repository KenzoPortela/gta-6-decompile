#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c653d0.h"

int8_t sub_140c653d0(float a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    float v1;
    uint64_t v2, v5, v10, v19, v22;
    v256_t v3, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v20, v21, v23, v24, v25, v27;
    uint8_t v4;
    uint128_t v14, v26;

    v1 = as_f32(a5);
    v2 = a6;
    if (a2 >= 2) {
        v3 = concat256_128(ymm5h, xmm5);
        v4 = a1 >= v1;
        v5 = (a3 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)a3 - 1);
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = zext256_32(as_u32(1.0f / f32_min_x86(v1, a1)));
        v9 = v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = 0;
        for (;;) {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v2,   v10,   trunc128_256(v9),   trunc128_256(v15),   extract128_256(v9, 128),   extract128_256(v15, 128));
            v10 = v10 + 8;
            if (v5 == v10) {
                return v4;
            }
        }
    }
    v16 = concat256_128(ymm5h, xmm5);
    v17 = zext256_32(as_u32(f32_min_x86(a4, a1)));
    v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
    v4 = a1 >= a4;
    v19 = (a3 + 7) & 0xfffffff8;
    v20 = zext256_64((uint64_t)a3 - 1);
    v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v22 = 0;
    do {
        v23 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
        v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v_eq32x8(v16, v16));
        v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
        v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v2,   v22,   trunc128_256(v18),   trunc128_256(v27),   extract128_256(v18, 128),   extract128_256(v27, 128));
        v22 = v22 + 8;
    } while (v19 != v22);
    return v4;
}
