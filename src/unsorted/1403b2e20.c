#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403b2e20.h"

void sub_1403b2e20(void *a1, uint16_t a2)
{
    uint128_t xmm4;
    uint128_t v1, v4, v6, v8, v9, v10, v15;
    v256_t v2, v3, v5, v13, v14, v16, v20, v21, v22, v23;
    uint64_t v7, v11, v12, v17, v18, v19;

    if (a2 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm4, xmm4);
    v2 = zext256_64((uint64_t)a2 - 1);
    v3 = v_shuffle64x4(v2, v2, 0, 0, 0, 0);
    v4 = trunc128_256(v3) ^ u128(0x8000000000000000, 0x8000000000000000);
    v5 = xor256(v3, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v6 = u128(0x1, 0x0);
    v7 = 0;
    v8 = u128(0x3, 0x2);
    v9 = u128(0x5, 0x4);
    v10 = u128(0x7, 0x6);
    do {
        v11 = v_truncsats32to16x4(v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), v4));
        v12 = v_truncsats32to16x4((((uint128_t)v11 << 64) | v11) ^ v1);
        if (((uint8_t)v12 & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 52) = 0;
        }
        if (((uint8_t)(v12 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 132) = 0;
        }
        v13 = concat256_128(v8, v6);
        v14 = concat256_128(v10, v9);
        v15 = v_truncsats32to16x8(v14);
        v16 = concat256_128(v15, v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 212) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 292) = 0;
        }
        v18 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v4));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v1);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 372) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 452) = 0;
        }
        v20 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5);
        v21 = concat256_128(v_truncsats32to16x8(v20), v15);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 532) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + v7 + 612) = 0;
        }
        v22 = v_add64x4(v13, v256(0x8, 0x8, 0x8, 0x8));
        v23 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
        v7 = v7 + 640;
        v6 = trunc128_256(v22);
        v8 = extract128_256(v22, 128);
        v9 = trunc128_256(v23);
        v10 = extract128_256(v23, 128);
    } while ((uint64_t)(((uint32_t)a2 + 7) >> 3 << 7) * 5 != v7);
    return;
}
