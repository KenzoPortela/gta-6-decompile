#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a6f30.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

float sub_1456a6f30(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint8_t local_68[36];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_68[32] = 0;
    sub_1456a6f80(local_68, a1, a2, a3);
    return as_f32((uint32_t)sub_1456a7540(local_68));
}

void sub_1456a6f80(struct s_1456a7040_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2;
    uint8_t local_a8[36];

    if (f32_lessgreater(as_f32((uint32_t)a4), 4.8f) || f32_unordered(as_f32((uint32_t)a4), 4.8f)) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a8[32] = 0;
        sub_1456a7040(local_a8, a2, a3, 0.0f);
        v1 = log2f(sub_1456a76e0(local_a8, a4));
        v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 2.473931f), 0, 32);
    } else {
        v2 = 0;
    }
    sub_1456a7040(a1, a2, a3, v2); return;
}

void sub_1456a7040(struct s_1456a7040_0 *a1, float a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v3;
    float v2;

    v1 = sub_1456a7180(a3);
    v2 = f32_max_x86(a2, 1e-5f);
    v3 = sub_1456a71f0(v2);
    a1->f0x0_32 = v3;
    a1->f0x4_f32 = v2;
    *(uint64_u *)((void *)a1 + 8) = 0x3e3851ec00000000;
    *(uint64_u *)((void *)a1 + 16) = 0x3fc666664099999a;
    a1->f0x18_32 = v1;
    a1->f0x1c_32 = a3;
    a1->f0x20_32 = 0;
    sub_1456a7260((void *)a1 + 36, a1, (void *)a1 + 12);
    sub_1456a73d0((void *)a1 + 60, (void *)a1 + 12, (void *)a1 + 24);
    a1->f0x0_32 = (uint32_t)sub_1456a7150(v3, a4);
    a1->f0xc_32 = (uint32_t)sub_1456a7150(0.18f, a4);
    a1->f0x18_32 = (uint32_t)sub_1456a7150(v1, a4);
    return;
}

float sub_1456a7150(uint128_t a1, float a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(log2f(a1))) - a2;
    return exp2f(v1);
}

float sub_1456a7180(uint128_t a1)
{
    float v1, v2;

    v1 = f32_fma(as_f32((uint32_t)as_u128(log10f(a1))), 0.43126523f, -0.72506094f);
    v2 = as_f32((uint32_t)as_u128(exp2f(v_select32x4(insert128(0x3edccecc, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x40d0000040d00000, 0x40d0000040d00000), insert128(0x41080000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 8.5f, 6.5f)), 0, 32))))) * 0.18f;
    return v2;
}

float sub_1456a71f0(uint128_t a1)
{
    float v1, v2;

    v1 = f32_fma(as_f32((uint32_t)as_u128(log10f(a1))), 0.43458796f, 1.7383518f);
    v2 = as_f32((uint32_t)as_u128(exp2f(v_select32x4(insert128(0x3ede8250, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0xc1700000c1700000, 0xc1700000c1700000), insert128(0x41080000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 8.5f, -15.0f)), 0, 32))))) * 0.18f;
    return v2;
}

void sub_1456a7260(struct s_1456a7260_0 *a1, struct s_1456a7260_1 *a2, struct s_1456a7260_2 *a3)
{
    uint128_t v1, v4, v6, v7, v15, v16;
    uint32_t v2, v9, v13;
    float v3, v5, v8, v10, v11, v12, v14;

    v1 = log10f(a3->f0x0_32);
    v2 = a2->f0x4_32;
    v3 = (as_f32((uint32_t)v1) - as_f32((uint32_t)as_u128(log10f(a2->f0x0_32)))) * 0.16666667f;
    v4 = log10f(v2);
    v5 = -v3;
    a1->f0x0_f32 = f32_fma(v5, a2->f0x8_f32, as_f32((uint32_t)v4));
    v6 = log10f(a2->f0x4_32);
    a1->f0x4_f32 = f32_fma(v3, a2->f0x8_f32, as_f32((uint32_t)v6));
    v7 = log10f(a3->f0x4_32);
    a1->f0xc_f32 = f32_fma(v5, a3->f0x8_f32, as_f32((uint32_t)v7));
    v8 = a3->f0x8_f32;
    v9 = a3->f0x4_32;
    v10 = as_f32((uint32_t)as_u128(log10f(a3->f0x0_32)));
    v11 = v3 + v10;
    v12 = f32_fma(v8, v11, -f32_fma(v8, v10, -as_f32((uint32_t)as_u128(log10f(v9)))));
    a1->f0x10_f32 = v12;
    v13 = a2->f0x4_32;
    v14 = f32_fma(as_f32((uint32_t)as_u128(log2f(a2->f0x0_f32 * 5.5555553f))), 0.11764706f, 1.7647059f);
    v15 = v_select32x4(insert128(0x3df0f0f1, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3e3851ec3e3851ec, 0x3e3851ec3e3851ec), insert128(0x3e2e147a, as_u32(f32_fma(f32_min_x86(1.0f, v14), 0.16999999f, 0.18f)), 0, 32));
    v16 = log10f(v13);
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v15), as_f32((uint32_t)as_u128(log10f(a3->f0x4_32))) - as_f32((uint32_t)v16), as_f32((uint32_t)v16));
    a1->f0x14_f32 = v12;
    return;
}

void sub_1456a73d0(struct s_1456a73d0_0 *a1, struct s_1456a73d0_1 *a2, struct s_1456a73d0_2 *a3)
{
    uint128_t v1, v4, v6, v7, v15, v16;
    uint32_t v2, v9, v13;
    float v3, v5, v8, v10, v11, v12, v14;

    v1 = log10f(a3->f0x0_32);
    v2 = a2->f0x4_32;
    v3 = (as_f32((uint32_t)v1) - as_f32((uint32_t)as_u128(log10f(a2->f0x0_32)))) * 0.16666667f;
    v4 = log10f(v2);
    v5 = -v3;
    a1->f0x0_f32 = f32_fma(v5, a2->f0x8_f32, as_f32((uint32_t)v4));
    v6 = log10f(a2->f0x4_32);
    a1->f0x4_f32 = f32_fma(v3, a2->f0x8_f32, as_f32((uint32_t)v6));
    v7 = log10f(a3->f0x4_32);
    a1->f0xc_f32 = f32_fma(v5, a3->f0x8_f32, as_f32((uint32_t)v7));
    v8 = a3->f0x8_f32;
    v9 = a3->f0x4_32;
    v10 = as_f32((uint32_t)as_u128(log10f(a3->f0x0_32)));
    v11 = v3 + v10;
    v12 = f32_fma(v8, v11, -f32_fma(v8, v10, -as_f32((uint32_t)as_u128(log10f(v9)))));
    a1->f0x10_f32 = v12;
    v13 = a3->f0x4_32;
    v14 = f32_fma(as_f32((uint32_t)as_u128(log2f(a3->f0x0_f32 * 5.5555553f))), 0.11764706f, -0.7647059f);
    v15 = v_select32x4(insert128(0x3df0f0f1, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3f63d70a3f63d70a, 0x3f63d70a3f63d70a), insert128(0x3c23d700, as_u32(f32_fma(f32_min_x86(1.0f, v14), 0.00999999f, 0.89f)), 0, 32));
    v16 = log10f(a2->f0x4_32);
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v15), as_f32((uint32_t)as_u128(log10f(v13))) - as_f32((uint32_t)v16), as_f32((uint32_t)v16));
    a1->f0x14_f32 = v12;
    return;
}

float sub_1456a7540(void *a1)
{
    float v1, v5, v7, v8, v9, v10, v11, v12, v14;
    uint128_t v2, v3, v4, v13, v16;
    void *v6, *v15;

    v1 = as_f32((uint32_t)as_u128(log10f(*(uint32_u *)a1)));
    if (v1 >= 0.39918646f) {
        v2 = log10f(*(uint32_u *)(a1 + 4));
        v3 = insert128(0x3ecc622b, as_u32(f32_fma(0.39918646f - v1, *(float_u *)(a1 + 8), as_f32((uint32_t)v2))), 0, 32);
    } else {
        v4 = log10f(*(uint32_u *)(a1 + 12));
        if (0.39918646f > v1) {
            if (as_f32((uint32_t)v4) > 0.39918646f) {
                v5 = f32_fma(v1, -3.0f, 1.1975594f) / (as_f32((uint32_t)v4) - v1);
                v6 = a1 + ((int64_t)(int32_t)f32_to_i32_trunc(v5) << 2);
                v7 = *(float_u *)(v6 + 44);
                v8 = *(float_u *)(v6 + 40);
                v9 = *(float_u *)(v6 + 36);
                v10 = v5 - f32_round_trunc(v5);
                v11 = v7 * 0.0f;
                v12 = v9 * 0.5f;
                v3 = insert128(0x3f000000, as_u32(f32_fma(v10, f32_fma(v10, v12 + f32_fma(0.5f, v7, -v8), v11 + v8 - v9), f32_fma(v8, 0.5f, v11) + v12)), 0, 32);
                return powf(10.0f, v3);
            }
        }
        v13 = log10f(*(uint32_u *)(a1 + 24));
        if (0.39918646f >= as_f32((uint32_t)v4)) {
            if (as_f32((uint32_t)v13) > 0.39918646f) {
                v14 = f32_fma(as_f32((uint32_t)v4), -3.0f, 1.1975594f) / (as_f32((uint32_t)v13) - as_f32((uint32_t)v4));
                v15 = a1 + ((int64_t)(int32_t)f32_to_i32_trunc(v14) << 2);
                v7 = *(float_u *)(v15 + 68);
                v8 = *(float_u *)(v15 + 64);
                v9 = *(float_u *)(v15 + 60);
                v10 = v14 - f32_round_trunc(v14);
                v11 = v7 * 0.0f;
                v12 = v9 * 0.5f;
                v3 = insert128(0x3f000000, as_u32(f32_fma(v10, f32_fma(v10, v12 + f32_fma(0.5f, v7, -v8), v11 + v8 - v9), f32_fma(v8, 0.5f, v11) + v12)), 0, 32);
                return powf(10.0f, v3);
            }
        }
        v16 = log10f(*(uint32_u *)(a1 + 28));
        v3 = insert128(0x3ecc622b, as_u32(f32_fma(0.39918646f - as_f32((uint32_t)v13), *(float_u *)(a1 + 32), as_f32((uint32_t)v16))), 0, 32);
    }
    return powf(10.0f, v3);
}

float sub_1456a76e0(struct s_1456a76e0_0 *a1, float a2)
{
    float v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v31, v32, v33, v34;
    uint32_t v2;
    uint128_t v4, v15, v23, v30;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    v1 = as_f32((uint32_t)as_u128(log10f(a1->f0xc_32)));
    v2 = a1->f0x4_32;
    v3 = as_f32((uint32_t)as_u128(log10f(a1->f0x0_32)));
    local_b8 = as_u32(v3);
    v4 = log10f(a1->f0x18_32);
    v5 = a1->f0x24_f32;
    v6 = a1->f0x40_f32;
    v7 = a1->f0x44_f32;
    v8 = a1->f0x48_f32;
    v9 = a1->f0x4c_f32;
    local_bc = as_u32(v5);
    v10 = a1->f0x28_f32;
    local_c0 = as_u32(v10);
    v11 = a1->f0x2c_f32;
    local_c4 = as_u32(v11);
    v12 = a1->f0x30_f32;
    local_c8 = as_u32(v12);
    v13 = a1->f0x34_f32;
    v14 = a1->f0x3c_f32;
    v15 = log10f(f32_max_x86(a2, 1e-10f));
    v16 = as_f32((uint32_t)as_u128(log10f(v2)));
    if (v16 >= as_f32((uint32_t)v15)) {
        v4 = (uint128_t)as_u32(v3);
    } else {
        v17 = as_f32((uint32_t)as_u128(log10f(a1->f0x10_32)));
        v18 = as_f32((uint32_t)v15) - v17;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
            v4 = (uint128_t)as_u32(v1);
        } else if (!(as_f32((uint32_t)v15) > v16) || !(v17 >= as_f32((uint32_t)v15))) {
            v19 = as_f32((uint32_t)as_u128(log10f(a1->f0x1c_32)));
            v20 = as_f32((uint32_t)v15) - v19;
            if (1e-6f > f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) || !(as_f32((uint32_t)v15) > v17) || !(v19 > as_f32((uint32_t)v15))) {
                return powf(10.0f, v4);
            }
            v21 = (as_f32((uint32_t)v4) - v1) * 0.33333334f;
            v22 = 0.5f * (v8 + v7);
            if (!(as_f32((uint32_t)v15) > 0.5f * (v7 + v6)) || !(v22 >= as_f32((uint32_t)v15))) {
                if (!(as_f32((uint32_t)v15) > v22) || !(0.5f * (v9 + v8) >= as_f32((uint32_t)v15))) {
                    v23 = 0;
                } else {
                    v6 = v8;
                    v14 = v7;
                    v7 = v9;
                    v23 = 0x40000000;
                }
            } else {
                v14 = v6;
                v23 = 0x3f800000;
                v6 = v7;
                v7 = v8;
            }
            v24 = v14 * 0.5f;
            v25 = v7 * 0.0f;
            v26 = v6 - v14 + v25;
            v27 = f32_fma(v6, 0.5f, v25 - as_f32((uint32_t)v15)) + v24;
            v4 = insert128(v23, as_u32(f32_fma(v21, as_f32((uint32_t)v23) - (v27 + v27) / (f32_sqrt(f32_fma(v26, v26, (f32_fma(-0.5f, v7, v6) - v24) * 4.0f * v27)) + v26), v1)), 0, 32);
        } else {
            v28 = (v1 - v3) * 0.33333334f;
            v29 = (v11 + v12) * 0.5f;
            if (!(as_f32((uint32_t)v15) > (v11 + v10) * 0.5f) || !(v29 >= as_f32((uint32_t)v15))) {
                if (!(as_f32((uint32_t)v15) > v29) || !((v13 + v12) * 0.5f >= as_f32((uint32_t)v15))) {
                    v13 = v11;
                    v30 = 0;
                    v12 = v10;
                    v11 = v5;
                } else {
                    v30 = 0x40000000;
                }
                v10 = v11;
                v11 = v12;
                v12 = v13;
            } else {
                v30 = 0x3f800000;
            }
            v31 = v10 * 0.5f;
            v32 = v12 * 0.0f;
            v33 = v32 + (v11 - v10);
            v34 = f32_fma(v11, 0.5f, v31 - as_f32((uint32_t)v15)) + v32;
            v4 = insert128(v30, as_u32(f32_fma(v28, as_f32((uint32_t)v30) - (v34 + v34) / (f32_sqrt(f32_fma(v33, v33, f32_fma(0.5f, v12, -(v11 - v31)) * -4.0f * v34)) + v33), v3)), 0, 32);
        }
    }
    return powf(10.0f, v4);
}
