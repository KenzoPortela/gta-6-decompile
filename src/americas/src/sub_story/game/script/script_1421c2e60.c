#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c2e60.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"

void sub_1421c2e60(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v7, v9, v11, v12, v15;
    uint64_t v4, v10;
    v256_t v5, v6, v8, v13, v14, v16;

    v1 = *(uint32_u *)&g_1471277cc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1471277d0;
    v3 = v_eq32x4(a4, a4);
    v4 = ((uint64_t)v1 + 3) >> 2 << 5;
    v5 = zext256_64((uint64_t)v1 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = u128(0x1, 0x0);
    v10 = 0;
    v11 = u128(0x3, 0x2);
    do {
        v12 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)~(uint32_t)v12 & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v10) + 1147) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v10 + 8) + 1147) = 0;
        }
        v13 = concat256_128(v11, v9);
        v14 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v10 + 16) + 1147) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v10 + 24) + 1147) = 0;
        }
        v16 = v_add64x4(v13, v256(0x4, 0x4, 0x4, 0x4));
        v10 = v10 + 32;
        v9 = trunc128_256(v16);
        v11 = extract128_256(v16, 128);
    } while (v4 != v10);
    return;
}
