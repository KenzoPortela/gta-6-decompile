#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452514a0.h"

int8_t sub_1452514a0(void *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    v256_t v1, v5, v9, v10, v11, v12, v14, v17, v18, v19, v25, v27, v28, v29, v31, v34;
    uint64_t v2, v3, v4, v6, v26;
    uint128_t v7, v8, v13, v15, v16, v20, v21, v30, v32, v33;
    float v22, v23;
    uint8_t v24;

    if (a2 == 0) {
        return 0;
    }
    v1 = concat256_128(ymm5h, xmm5);
    v2 = (uint64_t)a2 + 0x3fffffffffffffff;
    v3 = v2 & 0x3fffffffffffffff;
    v4 = v3 - ((uint32_t)v2 & 7) + 8;
    v5 = or256(v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
        v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v12 = xor256(v11, v_eq32x8(v1, v1));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v6,   a1,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
        v6 = v6 + 8;
        v17 = concat256_128(v8, v7);
        v18 = v_fadd32x8(concat256_128(v15, v16), v17);
        v7 = trunc128_256(v18);
        v8 = extract128_256(v18, 128);
    } while (v4 != v6);
    v19 = v_select32x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v17, v18);
    v20 = v_fadd32x4(v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    if (!(v22 > 0.0f)) {
        return 0;
    }
    v23 = v22 + -1.0f;
    v24 = 1;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) {
        return v24;
    }
    v25 = zext256_32(as_u32(1.0f / v22));
    v26 = 0;
    do {
        v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
        v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
        v29 = not256(v_shuffle64x4(v28, v28, 0, 2, 1, 3));
        v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
        v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   a1,   v26,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
        v34 = v_fmul32x8(concat256_128(v32, v33), v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0));
        __unknown("unlifted vmaskmovps mem=rw",   a1,   v26,   trunc128_256(v31),   trunc128_256(v34),   extract128_256(v31, 128),   extract128_256(v34, 128));
        v26 = v26 + 8;
    } while (v4 != v26);
    return v24;
}
