#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257f900.h"

void sub_14257f900(void *a1, uint64_t a2, int32_t a3)
{
    uint128_t xmm7;
    uint128_t xmm4;
    uint128_t ymm4h;
    v256_t v1, v4, v5, v6, v13, v14, v15, v18, v19, v22, v27, v31, v32, v33;
    uint128_t v2, v7, v8, v9, v10, v11, v16, v17, v21, v23, v24, v26;
    uint64_t v3, v12, v20, v25, v28, v29, v30;

    if (a3 < 1) {
        return;
    }
    v1 = concat256_128(ymm4h, xmm4);
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = (uint64_t)((uint32_t)(a3 + 7) >> 3) << 4;
    v4 = zext256_64((uint64_t)(uint32_t)a3 - 1);
    v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    v6 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = u128(0x1, 0x0);
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0x7, 0x6);
    v12 = 0;
    do {
        v13 = concat256_128(v9, v8);
        v14 = concat256_128(v11, v10);
        v15 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6);
        v16 = v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6));
        v17 = v_truncsats32to16x8(v15);
        v18 = concat256_128(v17, v16);
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v1, v1));
        v20 = v_truncsats32to16x4(trunc128_256(v19));
        v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v20;
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v12,   a2,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
        if (((uint8_t)v20 & 1) != 0) {
            *(uint16_u *)(a1 + v12) = v24;
        }
        v25 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2) >> 16) & 1) != 0) {
            *(uint16_u *)(a1 + v12 + 2) = (uint16_t)(v24 >> 32);
        }
        v26 = v_truncsats32to16x8(v14);
        v27 = concat256_128(v26, v16);
        v28 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint16_u *)(a1 + v12 + 4) = (uint16_t)(v24 >> 64);
        }
        if (((uint8_t)(v28 >> 16) & 1) != 0) {
            *(uint16_u *)(a1 + v12 + 6) = (uint16_t)(v24 >> 96);
        }
        v29 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v2);
        if (((uint8_t)(v30 >> 32) & 1) != 0) {
            *(uint16_u *)(a1 + v12 + 8) = v23;
        }
        if (((uint8_t)(v30 >> 48) & 1) != 0) {
            *(uint16_u *)(a1 + v12 + 10) = (uint16_t)(v23 >> 32);
        }
        v31 = concat256_128(v17, v26);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
            *(uint16_u *)(a1 + v12 + 12) = (uint16_t)(v23 >> 64);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v15, v15, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
            *(uint16_u *)(a1 + v12 + 14) = (uint16_t)(v23 >> 96);
        }
        v32 = v_add64x4(v13, v256(0x8, 0x8, 0x8, 0x8));
        v33 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
        v12 = v12 + 16;
        v8 = trunc128_256(v32);
        v9 = extract128_256(v32, 128);
        v10 = trunc128_256(v33);
        v11 = extract128_256(v33, 128);
    } while (v3 != v12);
    return;
}
