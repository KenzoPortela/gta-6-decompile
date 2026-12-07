#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108a7d0.h"

void sub_14108a7d0(struct s_14108a7d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm6;
    uint128_t ymm3h;
    uint16_t v1;
    void *v2, *v6, *v7;
    v256_t v3, v10, v11, v12, v19, v20, v21, v24, v25, v28, v32, v35, v39, v40, v41;
    uint128_t v4, v13, v14, v15, v16, v17, v22, v23, v27, v31, v34, v38;
    uint64_t v5, v9, v18, v26, v29, v30, v33, v36, v37;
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
        v9 = (uint32_t)(v8 + 7) & 0xfffffff8;
        v10 = zext256_64((uint64_t)((int64_t)v8 - 1));
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = u128(0x1, 0x0);
        v15 = u128(0x3, 0x2);
        v16 = u128(0x5, 0x4);
        v17 = u128(0x7, 0x6);
        v18 = 0;
        do {
            v19 = concat256_128(v15, v14);
            v20 = concat256_128(v17, v16);
            v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v22 = v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12));
            v23 = v_truncsats32to16x8(v21);
            v24 = concat256_128(v23, v22);
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v26 = v_truncsats32to16x4(trunc128_256(v25));
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v26;
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v18,   0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
            if (((uint8_t)v26 & 1) != 0) {
                *(uint8_t *)(v7 + v18 - 7) = 0;
            }
            v29 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v4);
            v31 = ((uint128_t)v30 << 64) | v30;
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint8_t *)(v7 + v18 - 6) = 0;
            }
            v32 = concat256_128(v_truncsats32to16x8(zext256_128(v31)), v22);
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v4);
            v34 = ((uint128_t)v33 << 64) | v33;
            if (((uint8_t)v33 & 1) != 0) {
                *(uint8_t *)(v7 + v18 - 5) = 0;
            }
            v35 = concat256_128(v_truncsats32to16x8(zext256_128(v34)), v22);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v4) >> 16) & 1) != 0) {
                *(uint8_t *)(v7 + v18 - 4) = 0;
            }
            v36 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v4);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint8_t *)(v7 + v18 - 3) = 0;
            }
            v38 = ((uint128_t)v37 << 64) | v37;
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint8_t *)(v7 + v18 - 2) = 0;
            }
            v39 = concat256_128(v23, v_truncsats32to16x8(zext256_128(v38)));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                *(uint8_t *)(v7 + v18 - 1) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                *(uint8_t *)(v7 + v18) = 0;
            }
            v18 = v18 + 8;
            v40 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
            v41 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
            v14 = trunc128_256(v40);
            v15 = extract128_256(v40, 128);
            v16 = trunc128_256(v41);
            v17 = extract128_256(v41, 128);
        } while (v9 != v18);
    continue_b21:
        v5 = v5 + 1;
        v6 = v6 + 604;
        v7 = v7 + 156;
    } while (v5 != v1);
    return;
}
