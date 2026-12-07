#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f1df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e1d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1440f1df0(struct s_1440f1df0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1440f1df0_32 *v2;
    void *v4, *v10, *v14, *v15;
    uint16_t v5;
    bool v6;
    uint64_t v7, v8, v9, v11, v12, v13;
    v256_t v16, v17, v18, v19, v21, v22, v23, v25;
    uint128_t v20, v24;

    sub_140004b40(&g_1499aa8e8);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = (void *)a1->f0x140_64;
    v5 = a1->f0x148_16;
    v6 = v5 == 0;
    if (!v6) {
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            if (*(uint32_u *)(v4 + v8) == v1) {
                sub_144d9dab0(&g_1499aa8e8); return;
            }
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    if (v5 != a1->f0x14a_16) {
        v9 = v5;
        v10 = v4;
        v11 = v5;
    } else {
        v12 = (uint64_t)v5 << 2;
        v10 = (void *)sub_144d9c140(4, v12 + 64);
        if (!v6) {
            v13 = 0;
            do {
                v14 = v10 + v13;
                if (v14 != NULL) {
                    *(uint32_u *)v14 = *(uint32_u *)(v4 + v13);
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
        v15 = v10 + v12;
        v16 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0));
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v16));
        v18 = v_eq32x8(v16, v16);
        v19 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v18);
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 56), (uint128_t)((uint64_t)v15 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 48), (uint128_t)((uint64_t)v15 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 40), (uint128_t)((uint64_t)v15 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 32), (uint128_t)((uint64_t)v15 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v18);
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v5,   trunc128_256(v21),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v21, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v5,   trunc128_256(v25),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v25, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a1->f0x14a_16 = v5 + 16;
        a1->f0x140_64 = (uint64_t)v10;
        v9 = a1->f0x148_16;
        v11 = v9;
    }
    a1->f0x148_16 = (uint32_t)v9 + 1;
    *(uint32_u *)(v10 + (v11 << 2)) = v1;
    sub_144d9dab0(&g_1499aa8e8); return;
}

void sub_1440f2080(struct s_1440f2080_0 *a1, void *a2)
{
    struct s_1440f2080_32 *v1;
    uint32_t v2, v4, v5;
    uint16_t v3, v10;
    void *v6, *v7;
    uint64_t v8, v9;

    sub_140004b40(&g_1499aa8e8);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x148_16;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499aa8e8); return;
    }
    v4 = v2 & 0x1ffff;
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = (void *)a1->f0x140_64;
    v7 = v6;
    v8 = (uint64_t)v3 << 2;
    while (*(uint32_u *)v7 != v5) {
        if (v8 == 4) {
            sub_144d9dab0(&g_1499aa8e8); return;
        }
        v7 = v7 + 4;
        v8 = v8 - 4;
    }
    v9 = (uint64_t)v7 - (uint64_t)v6;
    if ((uint32_t)(~v9 >> 2) != 0) {
        v10 = v3 - 1;
        a1->f0x148_16 = v10;
        *(uint32_u *)(v6 + ((uint32_t)v9 & 0x3fffc)) = *(uint32_u *)(v6 + ((uint64_t)v10 << 2));
    }
    sub_144d9dab0(&g_1499aa8e8); return;
}

float sub_1440f2130(struct s_1440f2130_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1;

    a1->f0x130_64 = v_fadd32x4((uint128_t)a1->f0x130_64, v_shuffle32x4(a2, a3, 0, 4, 2, 3));
    v1 = a4 + a1->f0x138_f32;
    a1->f0x138_f32 = v1;
    return v1;
}

void sub_1440f2160(struct s_1440f2160_0 *a1, struct s_1440f2160_1 *a2, float a3, float a4)
{
    struct s_1440f2160_32 *v1;

    v1 = (struct s_1440f2160_32 *)a1->f0x120_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        sub_1440f2080(a1, v1);
    }
    if (a2 != NULL && a2->f0x30_8 == 3) {
        sub_1440f1df0(a1, a2);
    }
    sub_140019720((void *)a1 + 280, a2);
    a1->f0x128_32 = as_u32(a3);
    a1->f0x12c_32 = as_u32(a4);
    return;
}
