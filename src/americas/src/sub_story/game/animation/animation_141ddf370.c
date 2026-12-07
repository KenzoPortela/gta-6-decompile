#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ddf370.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"

void sub_141ddf370(struct s_141ddf370_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    v256_t v3, v4, v8, v18, v19, v20, v21, v22;
    uint64_t v5, v6, v7, v9, v10;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint128_t v23, v24;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1457b7230(a1, a2);
        v2 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = concat256_128(ymm4h, xmm4);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v2 << 3;
    v6 = ((uint64_t)a2 << 3) - v5 - 8;
    v7 = ((v6 >> 3) + 8) & 0xfffffffffffffff8;
    v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = a1->f0x8_64 + v5;
    v10 = 0;
    do {
        v11 = (void *)(v9 + 16);
        v12 = (void *)(v9 + 24);
        v13 = (void *)(v9 + 8);
        v14 = (void *)(v9 + 48);
        v15 = (void *)(v9 + 56);
        v16 = (void *)(v9 + 32);
        v17 = (void *)(v9 + 40);
        v18 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v4);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v4);
        v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)v9 = 0x1ffff;
        }
        v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
        if (((uint8_t)(v24 >> 16) & 1) != 0) {
            *(uint32_u *)v13 = 0x1ffff;
        }
        if (((uint8_t)(v24 >> 32) & 1) != 0) {
            *(uint32_u *)v11 = 0x1ffff;
        }
        if (((uint8_t)(v24 >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0x1ffff;
        }
        if (((uint8_t)(v24 >> 64) & 1) != 0) {
            *(uint32_u *)v16 = 0x1ffff;
        }
        if (((uint8_t)(v24 >> 80) & 1) != 0) {
            *(uint32_u *)v17 = 0x1ffff;
        }
        if (((uint8_t)(v24 >> 96) & 1) != 0) {
            *(uint32_u *)v14 = 0x1ffff;
        }
        if (((uint8_t)(v24 >> 112) & 1) != 0) {
            *(uint32_u *)v15 = 0x1ffff;
        }
        v10 = v10 + 8;
        v9 = v9 + 64;
    } while (v7 != v10);
    a1->f0x4_32 = a2;
    return;
}
