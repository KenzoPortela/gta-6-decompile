#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d8d90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/animation/animation_14522f510.h"
#include "americas/src/sub_story/game/task/ai_14524b1a0.h"
#include "americas/src/sub_story/game/task/ai_14524b230.h"

void sub_1403d8d90(struct s_1403d8d90_0 *a1, struct s_1403d8d90_1 *a2)
{
    void *v1, *v2, *v3, *v16, *v17, *v18;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x190_8 != 0), 0)) {
        memcpy(a2, (void *)a1 + 96, 304);
        sub_1403d9110(a2, a1);
        sub_1403d9110((void *)a2 + 96, a1);
        sub_1403d9110((void *)a2 + 192, a1);
        v1 = (void *)a2 + 32;
        local_68 = *(uint128_u *)v1;
        sub_1403d9070(&local_98, &local_68);
        *(uint128_u *)v1 = local_98;
        v2 = (void *)a2 + 128;
        local_78 = *(uint128_u *)v2;
        sub_1403d9070(&local_98, &local_78);
        *(uint128_u *)v2 = local_98;
        v3 = (void *)a2 + 224;
        local_88 = *(uint128_u *)v3;
        sub_1403d9070(&local_98, &local_88);
        *(uint128_u *)v3 = local_98;
        v4 = as_f32((uint32_t)as_u128(exp2f(a2->f0x120_32))) * 0.18f;
        a2->f0x120_32 = (uint32_t)sub_14524b1a0(v4);
        v5 = as_f32((uint32_t)as_u128(exp2f(a2->f0x124_32))) * 0.18f;
        a2->f0x124_32 = (uint32_t)sub_14524b1a0(v5);
        v6 = as_f32((uint32_t)as_u128(exp2f(a2->f0x128_32))) * 0.18f;
        a2->f0x128_32 = (uint32_t)sub_14524b1a0(v6);
        v7 = as_f32((uint32_t)as_u128(exp2f(a2->f0x50_32))) * 0.18f;
        a2->f0x50_32 = (uint32_t)sub_14524b1a0(v7);
        v8 = as_f32((uint32_t)as_u128(exp2f(a2->f0xb0_32))) * 0.18f;
        a2->f0xb0_32 = (uint32_t)sub_14524b1a0(v8);
        v9 = as_f32((uint32_t)as_u128(exp2f(a2->f0x110_32))) * 0.18f;
        a2->f0x110_32 = (uint32_t)sub_14524b1a0(v9);
    } else {
        sub_1403d90c0(a2);
        v10 = as_f32((uint32_t)as_u128(exp2f(a2->f0x120_32))) * 0.18f;
        a2->f0x120_32 = (uint32_t)sub_14524b1a0(v10);
        v11 = as_f32((uint32_t)as_u128(exp2f(a2->f0x124_32))) * 0.18f;
        a2->f0x124_32 = (uint32_t)sub_14524b1a0(v11);
        v12 = as_f32((uint32_t)as_u128(exp2f(a2->f0x128_32))) * 0.18f;
        a2->f0x128_32 = (uint32_t)sub_14524b1a0(v12);
        v13 = as_f32((uint32_t)as_u128(exp2f(a2->f0x50_32))) * 0.18f;
        a2->f0x50_32 = (uint32_t)sub_14524b1a0(v13);
        v14 = as_f32((uint32_t)as_u128(exp2f(a2->f0xb0_32))) * 0.18f;
        a2->f0xb0_32 = (uint32_t)sub_14524b1a0(v14);
        v15 = as_f32((uint32_t)as_u128(exp2f(a2->f0x110_32))) * 0.18f;
        a2->f0x110_32 = (uint32_t)sub_14524b1a0(v15);
        v16 = (void *)a2 + 32;
        local_38 = *(uint128_u *)v16;
        sub_1403d9070(&local_98, &local_38);
        *(uint128_u *)v16 = local_98;
        v17 = (void *)a2 + 128;
        local_48 = *(uint128_u *)v17;
        sub_1403d9070(&local_98, &local_48);
        *(uint128_u *)v17 = local_98;
        v18 = (void *)a2 + 224;
        local_58 = *(uint128_u *)v18;
        sub_1403d9070(&local_98, &local_58);
        *(uint128_u *)v18 = local_98;
    }
    return;
}

void sub_1403d9070(struct s_1403d9070_0 *a1, struct s_1403d9070_1 *a2)
{
    a1->f0x0_32 = (uint32_t)sub_14524b230(a2->f0x0_32);
    a1->f0x4_32 = (uint32_t)sub_14524b230(a2->f0x4_32);
    a1->f0x8_32 = (uint32_t)sub_14524b230(a2->f0x8_32);
    a1->f0xc_32 = (uint32_t)sub_14524b230(a2->f0xc_32);
    return;
}

void sub_1403d90c0(struct s_1403d90c0_0 *a1)
{
    sub_14522f510(a1);
    sub_14522f510((void *)a1 + 96);
    sub_14522f510((void *)a1 + 192);
    a1->f0x120_64 = 0x3f800000bf800000;
    a1->f0x128_32 = 0x40400000;
    return;
}

void sub_1403d9110(void *a1, void *a2)
{
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    sub_1403d91b0(a1, &local_28);
    local_38 = *(uint128_u *)(a2 + 16);
    sub_1403d91a0(a1 + 16, &local_38);
    local_48 = *(uint128_u *)(a2 + 32);
    sub_1403d91a0(a1 + 32, &local_48);
    local_58 = *(uint128_u *)(a2 + 48);
    sub_1403d91a0(a1 + 48, &local_58);
    local_68 = *(uint128_u *)(a2 + 64);
    sub_1403d91a0(a1 + 64, &local_68);
    return;
}

void sub_1403d91a0(void *a1, void *a2)
{
    *(uint128_u *)a1 = v_fmul32x4(*(uint128_u *)a1, *(uint128_u *)a2);
    return;
}

void sub_1403d91b0(void *a1, void *a2)
{
    *(uint128_u *)a1 = v_fadd32x4(*(uint128_u *)a1, *(uint128_u *)a2);
    return;
}
