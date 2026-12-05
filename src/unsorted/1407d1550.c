#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407d1550.h"
#include "unsorted/1400049b0.h"

double sub_1407d1550(uint32_t a1, uint32_t a2)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint32_t v1, v2, v3, v4, v33, v34;
    uint64_t v5, v12, v13, v16, v29;
    int64_t v6, v28;
    v256_t v7, v8, v9, v10, v11, v17, v18, v19, v20, v22, v23, v24, v25;
    uint128_t v14, v15, v21, v26, v27, v31;
    void *v30;
    double v32;

    v1 = f64_to_i64_trunc((double)(float)(int64_t)(uint64_t)a1 * 0.2);
    v2 = v1 <= a1 ? v1 : 0;
    v3 = a1 - v2;
    *(uint32_u *)&g_149c3d7ec = v2;
    *(uint128_t *)&g_149c3d7f0 = 0;
    *(uint32_u *)&g_149c3d800 = 0;
    if (a2 == 0) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = a2;
        v7 = concat256_128(ymm6h, xmm6);
        v8 = zext256_64((uint64_t)(v6 - 1));
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = zext256_32((uint32_t)f64_to_i64_trunc((double)(int64_t)(uint64_t)v3 * 0.3 / (double)v6));
        v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = 0;
        v13 = (uint64_t)&g_149c3d7f0;
        v14 = v3;
        v15 = 0;
        do {
            v16 = v12 + 8;
            v17 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v19 = v_shuffle64x4(v18, v18, 0, 2, 1, 3);
            v20 = xor256(v19, v_eq32x8(v7, v7));
            v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v13,   trunc128_256(v11),   trunc128_256(v22),   extract128_256(v11, 128),   extract128_256(v22, 128));
            v23 = concat256_128(v15, v14);
            v24 = v_sub32x8(v23, v11);
            v12 = v16;
            v13 = v13 + 32;
            v14 = trunc128_256(v24);
            v15 = extract128_256(v24, 128);
        } while (((uint64_t)(v6 + 7) & 0xfffffffffffffff8) != v12);
        v25 = v_select32x8(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v23, v24);
        v26 = v_add32x4(v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 1, 3, 5, 7));
        v27 = v_add32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = (uint32_t)v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = 0;
        v4 = v28;
        v30 = (void *)&g_149c3d7f0;
        do {
            v31 = sub_1407d1730((uint32_t)v29, a2 < 12 ? a2 : 12);
            v32 = as_f64((uint64_t)v31) * (double)v28;
            v33 = f64_to_i64_trunc(v32);
            v34 = v4 < v33 ? v4 : v33;
            v29 = v29 + 1;
            *(uint32_u *)v30 = *(uint32_u *)v30 + v34;
            v4 = v4 - v34;
            v30 = v30 + 4;
        } while ((uint64_t)v6 != v29);
        v5 = as_u64(v32);
    }
    if (v4 != 0) {
        *(uint32_u *)&g_149c3d7ec = *(uint32_u *)&g_149c3d7ec + v4;
    }
    return as_f64(v5);
}

double sub_1407d1730(uint64_t a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a1 > 11), 0)) {
        return 0.0;
    }
    return *(double_u *)(g_1465f6880 + ((uint64_t)(uint32_t)(a1 + ((uint64_t)(uint32_t)(a2 * 3) << 2) - 12) << 3));
}
