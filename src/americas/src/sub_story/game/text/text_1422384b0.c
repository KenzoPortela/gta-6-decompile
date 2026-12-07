#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422384b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_1422384b0(struct s_1422384b0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    uint128_t v2, v7, v12, v14;
    uint64_t v3, v4, v5, v9;
    v256_t v6, v8, v10, v11, v13;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(a4, a4);
    v3 = (int64_t)v1 + 2305843009213693951;
    v4 = v3 & 0x1fffffffffffffff;
    v5 = v4 - ((uint32_t)v3 & 3) + 4;
    v6 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
    v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
    v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v7) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v9 << 3)) + 3032) = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v9 << 3) + 8) + 3032) = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v2) >> 64) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v9 << 3) + 16) + 3032) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v9 << 3) + 24) + 3032) = 0;
        }
        v9 = v9 + 4;
    } while (v5 != v9);
    return;
}
