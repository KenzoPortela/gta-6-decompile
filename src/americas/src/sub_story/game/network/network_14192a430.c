#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14192a430.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/peds/peds_140a597a0.h"
#include "americas/src/sub_story/game/physics/physics_145452560.h"

uint64_t sub_14192a430(struct s_14192a430_0 *a1, struct s_14192a430_1 *a2, uint32_t a3, struct s_140114e20_0 *a4, uint64_t a5)
{
    struct s_14192a430_32 *v1;
    uint32_t v2, v25;
    struct s_14192a430_33 *v3, *v31;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v33;
    uint64_t v17, v20, v22, v26;
    uint16_t v18;
    uint32_t v19, v24;
    void *v21, *v23, *v27, *v32, *v34;
    float v28, v29;
    struct s_140114e20_0 *v30;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14192a430_32 *)a5;
    sub_140114e20(a4);
    sub_140a58af0(a1, a3, a4);
    v2 = a1->f0x34_32;
    local_158 = (uint64_t)a4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_14192a430_33 *)a1->f0x0_64;
        v4 = v3->f0x4c_32;
        v5 = a2->f0x18_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint64_u *)(a1->f0x28_64 + ((uint64_t)(a1->f0x30_32 % a1->f0x38_32) << 3));
        v8 = a2->f0x0_64;
        local_a8 = 0;
        v9 = rcpps(v6);
        v10 = v_fsub32x4(v8, v7);
        local_b8 = u128(0x447a0000447a0000, 0x447a0000447a0000);
        local_c8 = 0;
        local_98 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 0, 1, 4, 4)));
        sub_140a59550(&local_88, &local_98, &local_a8, &local_b8, &local_c8);
        v11 = local_88;
        local_e8 = 0;
        local_d8 = v11;
        local_f8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
        local_108 = 0;
        sub_140a59550(&local_128, &local_d8, &local_e8, &local_f8, &local_108);
        v12 = local_128;
        a2->f0x10_64 = v12;
    } else {
        v3 = (struct s_14192a430_33 *)a1->f0x0_64;
        v13 = a2->f0x18_32;
        v12 = a2->f0x10_64;
        v8 = a2->f0x0_64;
        v6 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    }
    sub_140a58900(a2, &local_128);
    v14 = v3->f0x4c_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rcpps(v15);
    v17 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 1, 4, 4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v6), v_shuffle32x4(v8, v8, 0, 1, 4, 4));
    local_150 = v17;
    v18 = v3->f0x40_16;
    v19 = (uint64_t)v18 - 1;
    v20 = (uint32_t)(~(v19 >> 31) & v19);
    v21 = (void *)v3->f0x38_64;
    v22 = 0xffffffffffffffff;
    v23 = v21 + 168;
    while (v22 - v20 != -1) {
        v22 = v22 + 1;
        if (*(float_u *)v23 > as_f32((uint32_t)v6)) {
            v20 = (uint32_t)v22;
            break;
        }
        v23 = v23 + 88;
    }
    v24 = (int32_t)v20 < v19 ? (uint32_t)v20 : (uint32_t)v19;
    v25 = v24 + 1;
    if (v25 != v18) {
        v26 = (uint64_t)v25 * 88;
        v27 = v21 + (uint64_t)(uint32_t)v24 * 88;
        v28 = *(float_u *)(v27 + 80);
        v29 = (as_f32((uint32_t)v6) - v28) / (*(float_u *)(v21 + v26 + 80) - v28);
        if (v29 > 0.0f && !(0.001f > v29)) {
            v30 = (struct s_140114e20_0 *)local_158;
            sub_14192a7e0(&local_148, v27, v27 + 48, *(uint64_u *)(v27 + 64), v3->f0x50_16, &local_128, v30, local_138, &local_150);
            local_150 = v17;
            v31 = (struct s_14192a430_33 *)a1->f0x0_64;
            v32 = (void *)(v31->f0x38_64 + v26);
            sub_14192a7e0(&local_140, v32, v32 + 48, *(uint64_u *)(v32 + 64), v31->f0x50_16, &local_128, v30, local_138, &local_150);
            v33 = local_148;
            v1->f0x0_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)local_140, v33), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v33);
            return ((uint64_t (*)(FD_ANYARGS))sub_140114e20)(v30);
        }
    }
    v34 = v21 + (uint64_t)(uint32_t)v24 * 88;
    v30 = (struct s_140114e20_0 *)local_158;
    sub_14192a7e0(v1, v34, v34 + 48, *(uint64_u *)(v34 + 64), v3->f0x50_16, &local_128, v30, local_138, &local_150);
    return ((uint64_t (*)(FD_ANYARGS))sub_140114e20)(v30);
}

void sub_14192a7e0(struct s_145452630_0 *a1, struct s_140a597a0_1 *a2, struct s_14192a8d0_0 *a3, struct s_145452630_1 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14192a7e0_32 *v1;
    struct s_145452630_1 *v2;
    int16_t v3;
    struct s_140a597a0_0 *v4;
    uint64_t v5;

    v1 = (struct s_14192a7e0_32 *)a7;
    v2 = (struct s_145452630_1 *)a8;
    v3 = a5;
    v4 = (struct s_140a597a0_0 *)a9;
    sub_140a597a0(v4, a2, a6, 1.0f);
    if (v3 >= 1) {
        v5 = 0;
        do {
            sub_145452630(v4, a4, ((uint64_t)((v1->f0x8_32 + (uint32_t)v5) % v1->f0x10_32) << 3) + v1->f0x0_64, 1.0f, 0x3f800000);
            v5 = v5 + 1;
            a4 = (void *)a4 + 16;
        } while ((uint16_t)v3 != v5);
    }
    sub_14192a8d0(a3, v2);
    sub_145452630(a1, v2, v4, 1.0f, 0);
    return;
}

void sub_14192a8d0(struct s_14192a8d0_0 *a1, void *a2)
{
    uint64_t v1;
    float v2, v3, v4;
    uint128_t v5, v6;

    v1 = a1->f0x4_64;
    v2 = a1->f0x0_f32;
    v3 = a1->f0xc_f32;
    v4 = f32_fma(v3, v2, -(as_f32((uint32_t)(v1 >> 32)) * as_f32((uint32_t)v1)));
    if (v4 != 0.0f) {
        v5 = (uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = (uint128_t)as_u32(1.0f / v4);
        *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v3), (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), (uint128_t)as_u32(v2), 0, 1, 2, 4));
    }
    return;
}
