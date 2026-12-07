#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_14045ed90(struct class_1461ffe40 *a1)
{
    uint64_t v1, v12;
    float v2, v3, v4, v7, v8, v15, v16;
    uint32_t v5, v6, v9, v10, v14, v17;
    uint16_t v11;
    void *v13;

    v1 = a1->f0x258_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x258_64 = 0;
    a1->f0x260_32 = 0;
    v2 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
    v3 = f32_fma(v2, 0.5f, a1->f0x124_f32) / v2;
    v4 = f32_round_ceil(v3) + f32_round_floor(v3);
    v5 = f32_to_i64_trunc(f32_max_x86(2.0f, v4));
    v6 = v5 * v5;
    if (v6 != 0) {
        sub_14045f130((void *)a1 + 600, v6, 0);
        v7 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
        v8 = f32_fma(v7, 0.5f, a1->f0x124_f32) / v7;
        v4 = f32_round_ceil(v8) + f32_round_floor(v8);
    }
    v9 = f32_to_i64_trunc(f32_max_x86(2.0f, v4));
    if (v9 * v9 == 0) {
        return;
    }
    v10 = 0;
    do {
        v11 = a1->f0x260_16;
        if (v11 == a1->f0x262_16) {
            sub_14045f130((void *)a1 + 600, (uint64_t)v11 + 16, v11);
            v12 = a1->f0x260_16;
        } else {
            v12 = v11;
        }
        v13 = (void *)a1->f0x258_64;
        v14 = v10 + 1;
        a1->f0x260_16 = v12 + 1;
        *(uint32_u *)(v13 + ((uint64_t)(uint16_t)v12 << 2)) = 0x3fffff;
        v15 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
        v16 = f32_fma(v15, 0.5f, a1->f0x124_f32) / v15;
        v17 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v16) + f32_round_floor(v16)));
        v10 = v14;
    } while (v10 < v17 * v17);
    return;
}

void sub_14045ef10(struct class_1461ffe40 *a1, uint32_t a2)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v8, v10, v11;
    uint8_t v3, v7;
    struct s_14045ef10_32 *v6;
    void *v9;
    uint8_t local_68[54];
    uint8_t local_32[26];

    if ((a2 & 0xfffffffe) != 2) {
        return;
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x90d09ff0cf80205;
    *(uint64_u *)&local_68[40] = 0x160806020812cdd7;
    *(uint64_u *)&local_68[45] = 0xa9da1dd518160806;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 107;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147651288 = sub_141adcc20("volume_atlas_utils", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_147651288;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v6->f0xcf8_16, a2 == 2 ? (uint32_t)0x95492842 : 0xbbe8f661);
    a1->f0x1d8_8 = v7;
    if (v7 == 255) {
        a1->f0x1c8_64 = 0;
        v8 = 0;
    } else {
        v9 = (void *)v6->f0xc70_64;
        v10 = v6->f0xc68_64 + ((uint64_t)v7 << 2);
        v11 = *(uint64_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v9 + (uint64_t)(((*(uint32_u *)v10 >> 15) & 0x1ff) + a1->f0x173_8) * 24 + 5) << 3));
        a1->f0x1c8_64 = v11;
        v8 = *(uint64_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v9 + (uint64_t)((*(uint32_u *)v10 >> 15) & 0x1ff) * 24 + 53) << 3));
    }
    a1->f0x1d0_64 = v8;
    a1->f0x1e2_16 = (uint16_t)sub_1408e8930(0x4bf1a880, 3);
    a1->f0x1da_16 = (uint16_t)sub_1408e8930(0xe1234581, 0);
    a1->f0x1dc_16 = (uint16_t)sub_1408e8930(0x322a77b6, 0);
    a1->f0x1de_16 = (uint16_t)sub_1408e8930(0x9e40ca61, 1);
    a1->f0x1e0_16 = (uint16_t)sub_1408e8930(0x9ca7c5eb, 1);
    return;
}

void sub_14045f0d0(struct s_14045f0d0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_14045f130(struct s_14045f130_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v3, *v10;
    uint64_t v2, v4, v7, v8, v11, v12;
    v256_t v5, v6, v9, v13, v14, v15, v16, v17, v19;
    uint128_t v18;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 2;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 2;
    memcpy(v3, v1, v4);
    if (a3 != (uint32_t)a2) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 4;
        v8 = ((v7 >> 2) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = v3 + v4;
        v11 = 0;
        do {
            v12 = v11 + 8;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)((uint64_t)v10 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v6);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v10,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v19),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v19, 128));
            v10 = v10 + 32;
            v11 = v12;
        } while (v8 != v11);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
