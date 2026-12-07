#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dbd30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1418dbd30(struct s_1418dbd30_0 *a1)
{
    uint16_t v1, v5, v13, v18;
    void *v2, *v3, *v6, *v8, *v9, *v11, *v14, *v16, *v20, *v22, *v23;
    uint64_t v4, v7, v10, v15, v17, v21;
    uint32_t v12, v19;
    v256_t v24, v25, v26, v27, v29, v30, v31, v33;
    uint128_t v28, v32;

    v1 = a1->f0x20_16;
    v2 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == a1->f0x22_16), 0)) {
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        if (v1 != 0) {
            memcpy(v3, v2, (uint32_t)v1 << 3);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(v2);
        }
        a1->f0x22_16 = v1 + 16;
        a1->f0x18_64 = (uint64_t)v3;
        v4 = a1->f0x20_16;
        v2 = v3;
    } else {
        v4 = v1;
    }
    a1->f0x20_16 = v4 + 1;
    *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v4 << 3)) = 0;
    v5 = a1->f0x10_16;
    if (__builtin_expect(!!(v5 == a1->f0x12_16), 0)) {
        v6 = (void *)a1->f0x8_64;
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, (v7 + 128) * 5);
        if (v5 != 0) {
            memcpy(v8, v6, v7 + ((uint64_t)v5 << 5));
        }
        v9 = v8 + (uint64_t)v5 * 40;
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (v11 != NULL) {
                *(v256_u *)v11 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
                *(uint32_u *)(v11 + 32) = 0;
                *(uint16_u *)(v11 + 36) = 0;
            }
            v10 = v10 + 40;
        } while (v10 != 640);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x12_16 = v5 + 16;
        a1->f0x8_64 = (uint64_t)v8;
        v12 = a1->f0x10_16;
    } else {
        v12 = v5;
    }
    a1->f0x10_16 = v12 + 1;
    v13 = a1->f0x30_16;
    v14 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v13 == a1->f0x32_16), 0)) {
        v15 = (uint64_t)v13 + 16;
        v16 = (void *)sub_144d9c140(1, v15);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            memcpy(v16, v14, v13);
        }
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            sub_144d9c130(v14);
        }
        a1->f0x32_16 = v15;
        a1->f0x28_64 = (uint64_t)v16;
        v17 = a1->f0x30_16;
        v14 = v16;
    } else {
        v17 = v13;
    }
    a1->f0x30_16 = v17 + 1;
    *(uint8_t *)(v14 + (uint16_t)v17) = 0;
    v18 = a1->f0x40_16;
    if (__builtin_expect(!!(v18 != a1->f0x42_16), 1)) {
        v19 = v18;
        a1->f0x40_16 = v19 + 1;
        return;
    }
    v20 = (void *)a1->f0x38_64;
    v21 = (uint64_t)v18 << 2;
    v22 = (void *)sub_144d9c140(4, v21 + 64);
    if (v18 != 0) {
        memcpy(v22, v20, v21);
    }
    v23 = v22 + v21;
    v24 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0));
    v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v24));
    v26 = v_eq32x8(v24, v24);
    v27 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v26);
    v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
    v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 56), (uint128_t)((uint64_t)v23 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 48), (uint128_t)((uint64_t)v23 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 40), (uint128_t)((uint64_t)v23 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 32), (uint128_t)((uint64_t)v23 + 36), 0, 2)), v256(0, 0, 0, 0))));
    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v26);
    v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
    __unknown("unlifted vpmaskmovd mem=rw",   v22,   v18,   trunc128_256(v29),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v29, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
    __unknown("unlifted vpmaskmovd mem=rw",   v22,   v18,   trunc128_256(v33),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v33, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0x42_16 = v18 + 16;
    a1->f0x38_64 = (uint64_t)v22;
    v19 = a1->f0x40_16;
    a1->f0x40_16 = v19 + 1;
    return;
}
