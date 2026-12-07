#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5acb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_144d5acb0(uint64_t a1, struct s_144d5acb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v12, v13;
    struct s_144d5acb0_32 *v3;
    struct s_144d5acb0_33 *v4;
    struct s_144d5acb0_34 *v5;
    uint128_t v6, v7;
    uint64_t v8, v11;
    struct s_144d5acb0_35 *v9;
    struct s_144d5acb0_36 *v10;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_38;
    uint128_t local_28;

    local_60 = (uint64_t)a2;
    local_58 = a4;
    local_50 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        v3 = (struct s_144d5acb0_32 *)a6;
        v4 = (struct s_144d5acb0_33 *)v3->f0x10_64;
        v5 = (struct s_144d5acb0_34 *)v3->f0x30_64;
        v6 = *(uint128_u *)((void *)v4 + 64);
        v7 = v4->f0x50_64;
        v8 = v5->f0x50_64;
        local_38 = *(uint128_u *)((void *)v5 + 64);
        local_28 = v6;
        sub_144d5aea0(&local_50, &local_28, v7, &local_38, v8);
        v9 = (struct s_144d5acb0_35 *)local_60;
        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v10 = (struct s_144d5acb0_36 *)local_58;
    v11 = local_50;
    v12 = v10->f0x0_32;
    if (__builtin_expect(!!((v12 & 0x1e) > 9), 0)) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(v10);
        } else {
            sub_145282af0(v10);
        }
    }
    v13 = (v10->f0x0_32 & 0xffffffe0) | 4;
    v10->f0x0_32 = v13;
    v10->f0x10_64 = v11;
    return v13;
}

int32_t sub_144d5ad90(uint64_t a1, struct s_144d5ad90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v12, v13;
    struct s_144d5ad90_32 *v3;
    struct s_144d5ad90_33 *v4;
    struct s_144d5ad90_34 *v5;
    uint128_t v6, v7;
    int64_t v8, v11;
    struct s_144d5ad90_35 *v9;
    struct s_144d5ad90_36 *v10;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_38;
    uint128_t local_28;

    local_60 = (uint64_t)a2;
    local_58 = a4;
    local_50 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        v3 = (struct s_144d5ad90_32 *)a6;
        v4 = (struct s_144d5ad90_33 *)v3->f0x10_64;
        v5 = (struct s_144d5ad90_34 *)v3->f0x30_64;
        v6 = v4->f0x40_64;
        v7 = *(uint128_u *)((void *)v4 + 72);
        v8 = v5->f0x40_64;
        local_38 = *(uint128_u *)((void *)v5 + 72);
        local_28 = v7;
        sub_144d5ae70(&local_50, v6, &local_28, v8, &local_38);
        v9 = (struct s_144d5ad90_35 *)local_60;
        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v10 = (struct s_144d5ad90_36 *)local_58;
    v11 = local_50;
    v12 = v10->f0x0_32;
    if (__builtin_expect(!!((v12 & 0x1e) > 9), 0)) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(v10);
        } else {
            sub_145282af0(v10);
        }
    }
    v13 = (v10->f0x0_32 & 0xffffffe0) | 4;
    v10->f0x0_32 = v13;
    v10->f0x10_64 = v11;
    return v13;
}

void sub_144d5ae70(void *a1, double a2, void *a3, double a4, uint64_t a5)
{
    double v1;
    uint128_t v2, v3;

    v1 = a2 - a4;
    v2 = v_fsub64x2(*(uint128_t *)a3, *(uint128_u *)a5);
    v3 = v_fmul64x2(v2, v2);
    *(double_u *)a1 = f64_sqrt(f64_fma(v1, v1, as_f64((uint64_t)v3)) + as_f64((uint64_t)v_shuffle64x2(v3, v3, 1, 2)));
    return;
}

void sub_144d5aea0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    double v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = as_f64(a5);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = v_shuffle64x2(v3, v2, 0, 2);
    v5 = v_fmul64x2(v3, v2);
    v6 = v_shuffle64x2(v3, v2, 1, 3);
    v7 = v_shuffle64x2((uint128_t)as_u64(v1), a3, 0, 2);
    v8 = v_fsqrt64x2(v_fmuladd64x2(v7, v7, v_fmuladd64x2(v6, v6, v_fmul64x2(v4, v4))));
    *(uint64_u *)a1 = (uint64_t)as_u128(acos(f64_fma(v1, as_f64((uint64_t)a3), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v5, v5, 0, 2), v_shuffle64x2(v5, v5, 1, 3)))) / (as_f64((uint64_t)v8) * as_f64((uint64_t)v_shuffle64x2(v8, v8, 1, 2)))));
    return;
}
