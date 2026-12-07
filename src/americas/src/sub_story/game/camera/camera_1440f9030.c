#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f9030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140a03eb0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1440f9030(struct s_1440f9030_0 *a1, struct s_1440f9030_1 *a2)
{
    uint16_t v1;
    void *v2, *v9, *v11, *v12, *v13;
    uint32_t v3, v4, v7;
    uint8_t v5;
    struct s_1440f9030_32 *v6;
    uint64_t v8, v10;
    v256_t v14, v15, v16, v17, v19, v20, v21, v23;
    uint128_t v18, v22;

    v1 = a1->f0x38_16;
    v2 = (void *)a1->f0x30_64;
    v3 = (uint32_t)sub_1440f8ed0(v2, v1, a2);
    if (v3 != -1) {
        return v3 == -1;
    }
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    if (v1 != a1->f0x3a_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v1 << 2;
        v9 = (void *)sub_144d9c140(4, v10 + 64);
        memcpy(v9, v2, v10);
        v11 = v9 + v10;
        v12 = v11 + 28;
        v13 = v11 + 60;
        v14 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0));
        v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v14));
        v16 = v_eq32x8(v14, v14);
        v17 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v16);
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 56), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 48), (uint128_t)((uint64_t)v11 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 40), (uint128_t)((uint64_t)v11 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v16);
        v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
        __unknown("unlifted vpmaskmovd mem=rw",   v12,   trunc128_256(v19),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v19, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v13,   trunc128_256(v23),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v23, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x3a_16 = v1 + 16;
        a1->f0x30_64 = (uint64_t)v9;
        v8 = a1->f0x38_16;
    }
    a1->f0x38_16 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint16_t)v8 << 2)) = v4;
    return v3 == -1;
}
