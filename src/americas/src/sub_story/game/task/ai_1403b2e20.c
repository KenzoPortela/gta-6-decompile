#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b2e20.h"

void sub_1403b2e20(void *a1, uint16_t a2)
{
    uint128_t xmm4;
    uint128_t v1, v5, v7, v9, v10, v11, v16;
    uint64_t v2, v8, v12, v13, v18, v19, v20;
    v256_t v3, v4, v6, v14, v15, v17, v21, v22, v23, v24;

    if (a2 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm4, xmm4);
    v2 = (uint64_t)(((uint32_t)a2 + 7) >> 3 << 7) * 5;
    v3 = zext256_64((uint64_t)a2 - 1);
    v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    v5 = trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000);
    v6 = xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = u128(0x1, 0x0);
    v8 = 0;
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0x7, 0x6);
    do {
        v12 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v5));
        v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v1);
        if (((uint8_t)v13 & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 52) = 0;
        }
        if (((uint8_t)(v13 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 132) = 0;
        }
        v14 = concat256_128(v9, v7);
        v15 = concat256_128(v11, v10);
        v16 = v_truncsats32to16x8(v15);
        v17 = concat256_128(v16, v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 212) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 292) = 0;
        }
        v19 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v5));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v1);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 372) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 452) = 0;
        }
        v21 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6);
        v22 = concat256_128(v_truncsats32to16x8(v21), v16);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 532) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + v8 + 612) = 0;
        }
        v23 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
        v24 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
        v8 = v8 + 640;
        v7 = trunc128_256(v23);
        v9 = extract128_256(v23, 128);
        v10 = trunc128_256(v24);
        v11 = extract128_256(v24, 128);
    } while (v2 != v8);
    return;
}
