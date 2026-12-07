#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437edf80.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"

void sub_1437edf80(struct s_1437edf80_0 *a1)
{
    uint128_t xmm4;
    uint16_t v1;
    void *v2;
    uint128_t v3, v7, v9, v11, v12, v13, v18;
    uint64_t v4, v10, v14, v15, v20, v21, v22;
    v256_t v5, v6, v8, v16, v17, v19, v23, v24, v25, v26;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xd8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xd0_64;
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = (uint64_t)((uint32_t)((uint64_t)v1 + 7) >> 3 << 6) * 3;
    v5 = zext256_64((uint64_t)v1 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = u128(0x1, 0x0);
    v10 = 0;
    v11 = u128(0x3, 0x2);
    v12 = u128(0x5, 0x4);
    v13 = u128(0x7, 0x6);
    do {
        v14 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 8) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 32) = 0;
        }
        v16 = concat256_128(v11, v9);
        v17 = concat256_128(v13, v12);
        v18 = v_truncsats32to16x8(v17);
        v19 = concat256_128(v18, v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v20 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v20 & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 56) = 0;
        }
        if (((uint8_t)(v20 >> 16) & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 80) = 0;
        }
        v21 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v3);
        if (((uint8_t)(v22 >> 32) & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 104) = 0;
        }
        if (((uint8_t)(v22 >> 48) & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 128) = 0;
        }
        v23 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v24 = concat256_128(v_truncsats32to16x8(v23), v18);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 152) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(uint32_u *)(v2 + v10 + 176) = 0;
        }
        v25 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
        v26 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
        v10 = v10 + 192;
        v9 = trunc128_256(v25);
        v11 = extract128_256(v25, 128);
        v12 = trunc128_256(v26);
        v13 = extract128_256(v26, 128);
    } while (v4 != v10);
    return;
}
