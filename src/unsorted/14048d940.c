#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048d940.h"
#include "unsorted/140032520.h"
#include "unsorted/1401083f0.h"

struct s_14048d940_16 *sub_14048d940(struct s_14048d940_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    struct s_14048d940_16 *v1;
    uint16_t v2;
    uint128_t v3, v7;
    uint32_t v4;
    uint64_t v5, v9, v12, v13, v15, v17, v18;
    v256_t v6, v8, v10, v11, v14, v16, v19, v20;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1->f0x12_16 << 3) - 8);
    v2 = v1->f0x80_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = *(uint32_u *)(g_1461e0760 + ((uint64_t)(a2 & 0x3f) << 2)) | 0x10000000;
    v5 = (uint64_t)((uint32_t)((uint64_t)v2 * 3) << 5) - 8;
    v6 = v_lshr64x4(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), 3);
    v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
    v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v3);
        if (((uint8_t)v13 & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 132) = v4;
        }
        if (((uint8_t)(v13 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 140) = v4;
        }
        v14 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 148) = v4;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 156) = v4;
        }
        v16 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
        v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v3);
        if (((uint8_t)(v18 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 164) = v4;
        }
        if (((uint8_t)(v18 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 172) = v4;
        }
        v19 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v20 = concat256_128(v_truncsats32to16x8(v19), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 180) = v4;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v9 << 3) + 188) = v4;
        }
        v9 = v9 + 8;
    } while ((((v5 >> 3) + 8) & 0xfffffffffffffff8) != v9);
    return v1;
}
