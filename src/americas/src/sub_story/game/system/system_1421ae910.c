#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421ae910.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_1421ae910(struct s_1421ae910_0 *a1, void *a2, struct s_1421ae910_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_14217ac20_1 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v11;
    void *v4;
    v256_t v5, v10;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_80;
    uint8_t local_50[16];

    v1 = (struct s_14217ac20_1 *)a5;
    sub_14217a5f0(a1->f0x0_64 + a1->f0x8_64 * 48 - 48, &local_80);
    *(uint128_t *)local_b8 = local_80;
    sub_14217ac20(local_b8, v1);
    local_c8 = *(uint128_u *)sub_14217a900(sub_14217a580(local_b8), &g_145fc6fa0);
    if (a3->f0x8_64 < 2) {
        return;
    }
    if (a6 == 0) {
        v2 = 1;
        v3 = 48;
        for (;;) {
            sub_14217a6c0(local_50, &g_145fc6fa0, &local_c8, *(uint32_u *)(*(uint64_u *)a4 + (v2 << 2)));
            sub_14217ac20(a1->f0x0_64 + v3, local_50);
            v4 = (void *)(a1->f0x0_64 + v3);
            sub_142179cd0(v4 - 48, &local_80);
            sub_142179e10(v4, local_b8, &local_80);
            v5 = *(v256_u *)local_b8;
            v2 = v2 + 1;
            v6 = *(uint64_u *)a2 + v3;
            *(v256_u *)(v6 + 16) = *(v256_u *)&local_b8[16];
            *(v256_u *)v6 = v5;
            if (v2 >= a3->f0x8_64) {
                return;
            }
            v3 = v3 + 48;
        }
    }
    v7 = 1;
    v8 = 48;
    do {
        v9 = *(uint64_u *)a4 + (v7 << 2);
        sub_14217a6c0(&local_80, &g_145fc6fa0, &local_c8, *(float_u *)v9 - *(float_u *)(v9 - 4));
        sub_14217ac20(*(uint64_u *)a2 + v8, &local_80);
        sub_142179df0(*(uint64_u *)a2 + v8);
        sub_142179e10(*(uint64_u *)a2 + v8, local_b8, a1->f0x0_64 + v8 - 48);
        v10 = *(v256_u *)local_b8;
        v7 = v7 + 1;
        v11 = a1->f0x0_64 + v8;
        *(v256_u *)(v11 + 16) = *(v256_u *)&local_b8[16];
        *(v256_u *)v11 = v10;
        v8 = v8 + 48;
    } while (v7 < a3->f0x8_64);
    return;
}

void sub_1421aeb00(struct s_1421aeb00_0 *a1, void *a2, struct s_1421aeb00_2 *a3, struct s_1421aeb00_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v6, *v7, *v8, *v21, *v22;
    int64_t v2, v5;
    uint64_t v4, v13, v14, v15, v19, v20, v24;
    uint128_t v9, v10;
    float v11, v12, v16, v17, v18;
    v256_t v23;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (void *)a4->f0x0_64;
    v2 = a4->f0x8_64;
    if (v2 < 1) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        v5 = v2;
        do {
            v4 = v4 >> 1;
            v6 = v3 + (v4 << 2);
            if (1.0f > *(float_u *)v6) {
                v4 = ~v4 + v5;
                v3 = v6 + 4;
            }
            v5 = v4;
        } while (v5 > 0);
    }
    if ((uint64_t)v3 != (uint64_t)v1 + (v2 << 2)) {
        v7 = (void *)a1->f0x0_64;
        v8 = v7 + (((uint64_t)v3 - (uint64_t)v1) >> 2) * 48;
        local_a8 = *(uint128_u *)(v7 + 16);
        local_128 = *(uint128_u *)(v8 + 16);
        sub_142179cd0(v7 + a1->f0x8_64 * 48 - 48, local_98);
        sub_142179e10(v8, local_118, local_98);
        sub_142179e10(local_118, local_e8, a6);
        local_b8 = *(uint128_u *)&local_e8[16];
        v9 = sub_14217a4c0(&local_a8, &local_b8);
        v10 = sub_14217a4c0(&local_a8, &local_128);
        if (a3->f0x8_64 >= 2) {
            v11 = as_f32((uint32_t)v9) / as_f32((uint32_t)v10);
            v12 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v11 < 0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3fcccccd, as_u32(f32_min_x86(1.6f, v11) + -1.0f), 0, 32))) * as_f32(a5);
            v13 = 1;
            v14 = 0;
            do {
                v15 = a4->f0x0_64 + (v13 << 2);
                v16 = *(float_u *)v15 - *(float_u *)(v15 - 4);
                sub_14217a360(*(uint64_u *)a2 + v14 + 64, local_118);
                v17 = v12 * v16;
                v18 = *(float_u *)&local_118[8];
                v19 = v14 + 48;
                v20 = *(uint64_u *)a2 + v14;
                v21 = (void *)(v20 + 64);
                *(uint64_u *)v21 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_118, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), (uint128_t)*(uint64_u *)v21);
                v22 = (void *)(v20 + 72);
                *(float_u *)v22 = f32_fma(v17, v18, *(float_u *)v22);
                sub_142179e10(*(uint64_u *)a2 + v19, local_e8, a1->f0x0_64 + v14);
                v23 = *(v256_u *)local_e8;
                v13 = v13 + 1;
                v24 = v14 + a1->f0x0_64;
                *(v256_u *)(v24 + 64) = *(v256_u *)&local_e8[16];
                *(v256_u *)(v24 + 48) = v23;
                v14 = v19;
            } while (v13 < a3->f0x8_64);
        }
    }
    return;
}

void sub_1421aed50(void *a1, void *a2, struct s_1421aed50_2 *a3, float a4, uint64_t a5)
{
    uint64_t v1, v11, v12, v17;
    void *v2, *v13, *v18, *v19, *v20, *v21, *v23;
    struct s_1421aed50_32 *v3;
    struct s_1421aed50_33 *v4, *v15;
    float v5, v6, v7, v8, v9, v14;
    uint128_t v10, v16;
    v256_t v22;
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = a3->f0x8_64;
    if (v1 < 2) {
        return;
    }
    v2 = (void *)a3->f0x0_64;
    v3 = (struct s_1421aed50_32 *)a5;
    v4 = *(ptr_u *)a1;
    v5 = f32_min_x86(*(float_u *)(v2 + (v1 << 2) - 4), f32_max_x86(0.0f, a4));
    v6 = 1.0f / v5;
    v7 = 1.0f / (*(float_u *)(v2 + 4) - *(float_u *)v2);
    v8 = f32_fma(v7, v4->f0x18_f32 - v4->f0x48_f32, v3->f0x8_f32);
    v9 = v8 * 0.5f;
    v10 = v_fmuladd32x4(v_fsub32x4((uint128_t)v4->f0x10_64, (uint128_t)v4->f0x40_64), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), (uint128_t)v3->f0x0_64);
    v11 = 1;
    v12 = 0;
    do {
        v13 = (void *)a3->f0x0_64;
        v14 = *(float_u *)(v13 + (v11 << 2)) - *(float_u *)v13;
        if (!(v5 > v14)) {
            sub_142179e10(*(uint64_u *)a2 + v12 + 48, local_118, *(uint64_u *)a1 + v12);
            v15 = *(ptr_u *)a1;
        } else {
            v16 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
            v17 = *(uint64_u *)a1 + v12;
            v18 = (void *)(v17 + 64);
            *(uint64_u *)v18 = v_fmuladd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)), v_fmul32x4(v_fmul32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000)), v16), v10), (uint128_t)*(uint64_u *)v18);
            v19 = (void *)(v17 + 72);
            *(float_u *)v19 = f32_fma(-v14, f32_fma(v6, v9 * v14, -v8), *(float_u *)v19);
            v20 = (void *)(*(uint64_u *)a1 + v12);
            v21 = v20 + 48;
            sub_142179cd0(v20, local_e8);
            sub_142179e10(v21, local_118, local_e8);
            v15 = *(ptr_u *)a2;
        }
        v22 = *(v256_u *)local_118;
        v11 = v11 + 1;
        v23 = (void *)v15 + v12;
        *(v256_u *)(v23 + 64) = *(v256_u *)&local_118[16];
        *(v256_u *)(v23 + 48) = v22;
        v12 = v12 + 48;
    } while (v11 < a3->f0x8_64);
    return;
}

void sub_1421aef60(void *a1, struct s_1421aef60_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v10, v11, v13, v14, v16, v19, v35, v43;
    void *v2, *v12, *v15, *v18, *v20, *v21, *v24, *v25, *v26, *v36;
    float v3, v4, v5, v6, v7, v8, v17, v22, v23, v27, v30, v32, v33;
    uint128_t v9, v28, v29, v34, v37, v38, v39, v40, v41, v42;
    uint32_t v31;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint128_t local_168;
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;

    *(uint64_u *)&local_1b8[24] = a3;
    local_1d8 = u128(0x3f80000000000000, 0x0);
    v1 = a2->f0x8_64;
    if (v1 < 2) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = f32_max_x86(0.0f, as_f32(a5));
    v4 = f32_max_x86(0.0f, a4);
    v5 = f32_max_x86(0.0f, as_f32(a7));
    *(ptr_u *)&local_1b8[16] = a2;
    v6 = f32_min_x86(v5, (*(float_u *)(v2 + (v1 << 2) - 4) - *(float_u *)v2) * 0.5f);
    v7 = f32_max_x86(v3, as_f32(a6));
    v8 = v3 - v7;
    v9 = (uint128_t)as_u32(1.0f / v6);
    local_1e0 = as_u32(1.0f / (v7 - v3));
    v10 = 1;
    v11 = 0;
    do {
        v12 = (void *)a2->f0x0_64;
        v13 = v10 + 1;
        v14 = v1 - 1;
        v15 = *(ptr_u *)&local_1b8[24];
        *(uint64_u *)&local_1b8[32] = v10;
        *(uint64_u *)&local_1b8[40] = v13;
        v16 = v13 < v14 ? v13 : v14;
        v17 = *(float_u *)(v12 + (v16 << 2)) - *(float_u *)(v12 + (v10 << 2) - 4);
        v18 = *(ptr_u *)v15;
        v19 = (v16 << 4) + (v16 << 5);
        v20 = v18 + v19;
        v21 = v18 + v11;
        v22 = 1.0f / v17;
        *(uint64_u *)local_178 = v_fsub32x4((uint128_t)*(uint64_u *)(v20 + 16), (uint128_t)*(uint64_u *)(v21 + 16));
        *(float_u *)&local_178[8] = *(float_u *)(v20 + 24) - *(float_u *)(v21 + 24);
        v23 = v22 * as_f32((uint32_t)sub_14217a2d0(local_178));
        sub_142179cd0(*(uint64_u *)v15 + v11 + 48, &local_118);
        sub_142179db0(&local_118, local_148, local_178);
        *(uint32_u *)&local_148[8] = 0;
        v24 = *(ptr_u *)a1;
        v25 = v24 + v19;
        v26 = v24 + v11;
        *(uint64_u *)local_188 = v_fsub32x4((uint128_t)*(uint64_u *)(v25 + 16), (uint128_t)*(uint64_u *)(v26 + 16));
        *(float_u *)&local_188[8] = *(float_u *)(v25 + 24) - *(float_u *)(v26 + 24);
        v27 = f32_min_x86(v23, v22 * as_f32((uint32_t)sub_14217a2d0(local_188)));
        sub_142179cd0(*(uint64_u *)a1 + v11 + 48, &local_118);
        sub_142179db0(&local_118, local_158, local_188);
        v28 = local_1d8;
        *(uint32_u *)&local_158[8] = 0;
        local_118 = v28;
        if (v27 > v3) {
            sub_14217a950(&local_128, local_148, local_158);
            sub_14217a5f0(&local_1d8, &local_168);
            local_1c8 = local_168;
            sub_14217ac20(&local_1c8, &local_128);
            sub_14217a5b0(&local_1c8, local_138);
            *(uint128_t *)local_1b8 = *(uint128_u *)sub_14217a900(local_138, &g_145fc6fa0);
            v29 = ((float (*)(FD_ANYARGS))sub_14217abe0)(local_1b8, 160);
            if (!(1e-7f > as_f32(as_u32(v8) & 0x7fffffff))) {
                v30 = (v27 - v3) * as_f32(local_1e0);
                v31 = -(int32_t)(v30 < 0.0f);
                v32 = f32_min_x86(1.0f, v30);
            } else {
                v31 = -(int32_t)(v27 < v3);
                v32 = 1.0f;
            }
            v33 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 == 0.0f) & as_u32(as_f32(~v31 & as_u32(v32)) * v4));
            if (!(v22 * as_f32((uint32_t)v29) > v33)) {
                local_118 = local_128;
            } else {
                sub_14217ab00(local_1b8, local_138, &local_1dc);
                sub_14217aa80(&local_168, local_138, v17 * f32_min_x86(v22 * as_f32(local_1dc), v33));
                local_1c8 = local_1d8;
                sub_14217ac20(&local_1c8, &local_168);
                sub_14217a5b0(&local_1c8, &local_118);
            }
        }
        v34 = local_118;
        local_1d8 = v34;
        v35 = *(uint64_u *)a1;
        *(uint128_t *)local_1b8 = v34;
        sub_14217ac20(local_1b8, v35 + v11 + 48);
        sub_14217a5b0(local_1b8, &local_128);
        a2 = *(ptr_u *)&local_1b8[16];
        v36 = (void *)a2->f0x0_64;
        v37 = *(uint32_u *)(v36 + (*(uint64_u *)&local_1b8[32] << 2));
        v38 = *(uint32_u *)(v36 + (a2->f0x8_64 << 2) - 4);
        if (!(1e-7f > as_f32(as_u32(v6) & 0x7fffffff))) {
            v39 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v38, v37, 0, 4, 2, 3), v_shuffle32x4(v37, (uint128_t)*(uint32_u *)v36, 0, 4, 2, 3)));
            v40 = v_fcmp_uge32x4(v39, 0);
            v41 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
        } else {
            v40 = v_fcmp_uge32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v38, (uint128_t)*(uint32_u *)v36, 0, 4, 2, 3));
            v41 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v42 = v40 & v41;
        v43 = v11 + 48;
        sub_14217a6c0(local_1b8, *(uint64_u *)a1 + v43, &local_128, f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)), as_f32((uint32_t)v42)));
        v10 = *(uint64_u *)&local_1b8[40];
        *(uint128_u *)(*(uint64_u *)a1 + v11 + 48) = *(uint128_u *)local_1b8;
        v1 = a2->f0x8_64;
        v11 = v43;
    } while (v10 < v1);
    return;
}
