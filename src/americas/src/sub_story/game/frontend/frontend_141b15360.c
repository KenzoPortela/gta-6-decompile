#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141b15360(struct s_141b15360_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm6;
    uint64_t v1, v2, v3, v6, v17;
    v256_t v4, v5, v7, v8, v9, v10, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30;
    uint128_t v11, v12, v13, v14, v15, v16, v23;
    uint64_t local_b0;

    a1->f0x0_64 = a2;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = a3;
    v1 = a3;
    a1->f0x20_64 = 0;
    v2 = v1 << 2;
    sub_144fc9930(&local_b0, 5);
    v3 = sub_144d9c140(4, v2);
    sub_144fd9d80(local_b0);
    a1->f0x28_64 = v3;
    a1->f0x30_32 = 0xffffff;
    a1->f0x14_32 = 0;
    if (a3 != 0) {
        v4 = concat256_128(__clobbered_ymm6h, xmm6);
        v5 = v_eq32x8(v4, v4);
        v6 = (v1 + 7) >> 3 << 5;
        v7 = zext256_64(v1 - 1);
        v8 = zext256_32(a3);
        v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
        v10 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = u128(0x1, 0x0);
        v12 = u128(0x3, 0x2);
        v13 = u128(0x5, 0x4);
        v14 = u128(0x7, 0x6);
        v15 = u128(0x300000002, 0x100000000);
        v16 = u128(0x700000006, 0x500000004);
        v17 = 0;
        do {
            v18 = concat256_128(v12, v11);
            v19 = concat256_128(v14, v13);
            v20 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v5);
            v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
            v24 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(v_sub64x4(v19, v5), v9)), v_truncsats32to16x8(v_eq64x4(v_sub64x4(v18, v5), v9)));
            v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
            v27 = concat256_128(v16, v15);
            v28 = v_add32x8(v27, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v29 = v_select32x8(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v256(0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe), v_add32x8(v27, v256(0x100000101000001, 0x100000101000001, 0x100000101000001, 0x100000101000001)));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v17,   v3,   trunc128_256(v30),   trunc128_256(v29),   extract128_256(v30, 128),   extract128_256(v29, 128));
            v17 = v17 + 32;
            v11 = trunc128_256(v20);
            v12 = extract128_256(v20, 128);
            v13 = trunc128_256(v24);
            v14 = extract128_256(v24, 128);
            v15 = trunc128_256(v28);
            v16 = extract128_256(v28, 128);
        } while (v6 != v17);
    }
    a1->f0x10_32 = 0;
    return;
}
