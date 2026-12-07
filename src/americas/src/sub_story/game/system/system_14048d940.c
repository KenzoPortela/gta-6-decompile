#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048d940.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

struct s_14048d940_16 *sub_14048d940(struct s_14048d940_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    struct s_14048d940_16 *v1;
    uint16_t v2;
    uint128_t v3, v8;
    uint32_t v4;
    uint64_t v5, v6, v10, v13, v14, v16, v18, v19;
    v256_t v7, v9, v11, v12, v15, v17, v20, v21;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1->f0x12_16 << 3) - 8);
    v2 = v1->f0x80_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = *(uint32_u *)(g_1461e0760 + ((uint64_t)(a2 & 0x3f) << 2)) | 0x10000000;
    v5 = (uint64_t)((uint32_t)((uint64_t)v2 * 3) << 5) - 8;
    v6 = ((v5 >> 3) + 8) & 0xfffffffffffffff8;
    v7 = v_lshr64x4(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), 3);
    v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
    v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 132) = v4;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 140) = v4;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 148) = v4;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 156) = v4;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v3);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 164) = v4;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 172) = v4;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 180) = v4;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v1 + (v10 << 3) + 188) = v4;
        }
        v10 = v10 + 8;
    } while (v6 != v10);
    return v1;
}
