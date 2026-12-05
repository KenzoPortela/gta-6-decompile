#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14108a7d0.h"

void sub_14108a7d0(struct s_14108a7d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm6;
    uint128_t ymm3h;
    uint16_t v1;
    void *v2, *v6, *v7;
    v256_t v3, v9, v10, v11, v18, v19, v20, v23, v24, v27, v30, v32, v35, v36, v37;
    uint128_t v4, v12, v13, v14, v15, v16, v21, v22, v26;
    uint64_t v5, v17, v25, v28, v29, v31, v33, v34;
    int32_t v8;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = concat256_128(ymm3h, a4);
    v4 = v_eq32x4(xmm6, xmm6);
    v5 = 0;
    v6 = v2;
    v7 = (void *)(a1->f0x10_64 + 7);
    do {
        v8 = *(uint32_u *)(v2 + v5 * 604 + 600);
        if (v8 < 1) goto continue_b21;
        v9 = zext256_64((uint64_t)((int64_t)v8 - 1));
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v13 = u128(0x1, 0x0);
        v14 = u128(0x3, 0x2);
        v15 = u128(0x5, 0x4);
        v16 = u128(0x7, 0x6);
        v17 = 0;
        do {
            v18 = concat256_128(v14, v13);
            v19 = concat256_128(v16, v15);
            v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
            v21 = v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11));
            v22 = v_truncsats32to16x8(v20);
            v23 = concat256_128(v22, v21);
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v25 = v_truncsats32to16x4(trunc128_256(v24));
            v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v25;
            v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v17,   0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
            if (((uint8_t)v25 & 1) != 0) {
                *(uint8_t *)(v7 + v17 - 7) = 0;
            }
            v28 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v4);
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint8_t *)(v7 + v17 - 6) = 0;
            }
            v30 = concat256_128(v_truncsats32to16x8(zext256_128(((uint128_t)v29 << 64) | v29)), v21);
            v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v4);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint8_t *)(v7 + v17 - 5) = 0;
            }
            v32 = concat256_128(v_truncsats32to16x8(zext256_128(((uint128_t)v31 << 64) | v31)), v21);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v4) >> 16) & 1) != 0) {
                *(uint8_t *)(v7 + v17 - 4) = 0;
            }
            v33 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v4);
            if (((uint8_t)(v34 >> 32) & 1) != 0) {
                *(uint8_t *)(v7 + v17 - 3) = 0;
            }
            if (((uint8_t)(v34 >> 48) & 1) != 0) {
                *(uint8_t *)(v7 + v17 - 2) = 0;
            }
            v35 = concat256_128(v22, v_truncsats32to16x8(zext256_128(((uint128_t)v34 << 64) | v34)));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                *(uint8_t *)(v7 + v17 - 1) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                *(uint8_t *)(v7 + v17) = 0;
            }
            v17 = v17 + 8;
            v36 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
            v37 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
            v13 = trunc128_256(v36);
            v14 = extract128_256(v36, 128);
            v15 = trunc128_256(v37);
            v16 = extract128_256(v37, 128);
        } while (((uint32_t)(v8 + 7) & 0xfffffff8) != v17);
    continue_b21:
        v5 = v5 + 1;
        v6 = v6 + 604;
        v7 = v7 + 156;
    } while (v5 != v1);
    return;
}
