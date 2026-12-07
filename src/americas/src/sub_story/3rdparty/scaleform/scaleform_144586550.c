#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586550.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"

void sub_144586550(struct s_144586580_0 *a1, void *a2)
{
    uint64_t local_20;

    sub_144586580(a1, &local_20);
    *(uint64_u *)a2 = local_20;
    return;
}

void sub_144586580(struct s_144586580_0 *a1, struct s_144586580_1 *a2)
{
    float v1, v2, v7, v8, v9, v10, v11, v13, v14;
    void *v3, *v4;
    v256_t v5;
    uint128_t v6, v12, v15;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[12];
    uint8_t local_148[16];
    uint8_t local_138[12];
    uint8_t local_128[48];
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = a1->f0x0_f32;
    if (v1 != 3.4028235e38f) {
        v2 = a1->f0x4_f32;
        if (v2 != 3.4028235e38f) {
            v3 = (void *)a1 + 16;
            v4 = (void *)a1 + 176;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_b8[20] = 0x3f800000;
            *(uint32_u *)&local_b8[40] = 0x3f800000;
            *(uint32_u *)&local_b8[60] = 0x3f800000;
            sub_144586820(v3, local_f8);
            v5 = *(v256_u *)local_f8;
            *(v256_u *)((void *)a1 + 208) = *(v256_u *)&local_f8[32];
            *(v256_u *)v4 = v5;
            sub_140624470(local_128, (void *)a1 + 80, (void *)a1 + 128);
            *(v256_u *)local_f8 = *(v256_u *)local_128;
            v6 = *(uint128_t *)&local_128[32];
            *(uint128_t *)&local_f8[32] = v6;
            *(uint64_u *)&local_f8[48] = 0;
            *(uint64_u *)&local_f8[56] = 0x3f80000000000000;
            sub_144586820(local_f8, local_b8);
            sub_144586cd0(local_168, v3, 0.0f, 0.0f, 0xbf000000, 0x3f800000);
            sub_144586cd0(local_178, v3, 0.0f, 0.0f, 0xc2c80000, 0x3f800000);
            v8 = a1->f0x0_f32;
            v7 = *(float_u *)&local_168[12];
            v9 = a1->f0x4_f32;
            sub_144586cd0(local_128, v4, v8 * v7, v9 * v7, v7 * *(float_u *)&local_168[8], v7);
            v10 = *(float_u *)&local_178[12];
            sub_144586cd0(local_148, v4, v10 * v8, v9 * v10, v10 * *(float_u *)&local_178[8], v10);
            sub_144586d50(local_128);
            sub_144586d50(local_148);
            sub_144586d80(local_138, local_b8, local_128);
            sub_144586d80(local_158, local_b8, local_148);
            v11 = *(float_u *)&local_138[8];
            v12 = *(uint64_u *)local_138;
            v13 = *(float_u *)&local_158[8] - v11;
            v14 = as_f32((uint32_t)-(int32_t)(v13 != 0.0f) & as_u32(as_f32(as_u32(v11) ^ 0x80000000) / v13));
            v15 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)local_158, v12), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v12);
            a1->f0x8_32 = v15;
            a2->f0x0_64 = v15;
            a1->f0xc_32 = (uint32_t)(v15 >> 32);
            a2->f0x8_f32 = f32_fma(v14, v13, v11);
        }
    }
    return;
}

void sub_144586820(struct s_144586820_0 *a1, struct s_144586820_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v48;
    bool v29;
    v256_t v47;
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = a1->f0x28_f32;
    v2 = a1->f0x2c_f32;
    v3 = a1->f0x30_f32;
    v4 = a1->f0x34_f32;
    v6 = a1->f0x20_f32;
    v5 = a1->f0x24_f32;
    v7 = a1->f0x3c_f32;
    v8 = a1->f0x38_f32;
    v9 = a1->f0x18_f32;
    v10 = a1->f0x10_f32;
    v11 = a1->f0x14_f32;
    *(float_u *)local_e8 = v1;
    *(uint128_t *)local_f8 = (uint128_t)as_u32(v2);
    v12 = f32_fma(v7, v6, -(v3 * v2));
    v13 = f32_fma(v8, v5, -(v4 * v1));
    v14 = f32_fma(v7, v5, -(v4 * v2));
    v15 = f32_fma(v4, v6, -(v3 * v5));
    v16 = f32_fma(v8, v6, -(v3 * v1));
    v17 = f32_fma(v7, v1, -(v8 * v2));
    v18 = a1->f0x1c_f32;
    v19 = a1->f0x4_f32;
    v20 = -v17;
    v21 = f32_fma(v16, v18, -f32_fma(v20, v10, v12 * v9));
    v22 = f32_fma(v15, v18, -f32_fma(-v14, v10, v12 * v11));
    v23 = f32_fma(v13, v18, -f32_fma(v20, v11, v14 * v9));
    v24 = f32_fma(v15, v9, -f32_fma(-v13, v10, v11 * v16));
    v25 = a1->f0xc_f32;
    v26 = a1->f0x0_f32;
    v27 = a1->f0x8_f32;
    v28 = f32_fma(v23, v26, f32_fma(v22, v27, f32_fma(-v21, v19, -(v25 * v24))));
    v29 = f32_unordered(v28, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v28, 0.0f) || v29), 0)) {
        v30 = f32_fma(v4, v10, -(v11 * v3));
        v31 = f32_fma(v8, v10, -(v3 * v9));
        v32 = f32_fma(v7, v10, -(v3 * v18));
        v33 = f32_fma(v9, v7, -(v8 * v18));
        v34 = f32_fma(v7, v11, -(v4 * v18));
        v35 = f32_fma(v8, v11, -(v4 * v9));
        v36 = f32_fma(v5, v10, -(v6 * v11));
        v37 = *(float_u *)local_e8;
        v38 = f32_fma(v37, v10, -(v6 * v9));
        v39 = as_f32((uint32_t)*(uint128_t *)local_f8);
        v40 = f32_fma(v39, v10, -(v6 * v18));
        v41 = f32_fma(v37, v11, -(v5 * v9));
        v42 = f32_fma(v39, v9, -(v37 * v18));
        v43 = f32_fma(v39, v11, -(v5 * v18));
        *(uint128_t *)local_e8 = (uint128_t)as_u32(f32_fma(v14, v27, -f32_fma(v17, v19, v25 * v13)));
        *(float_u *)local_f8 = f32_fma(v19, v12, -f32_fma(v26, v14, v25 * v15));
        v44 = -v19;
        v45 = 1.0f / v28;
        v46 = v45 * *(float_u *)local_f8;
        v47 = v_shuffle32x8(zext256_32(as_u32(v45)), zext256_32(as_u32(v45)), 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)a2 = v_fmul32x8(v47, concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(f32_fma(-v12, v27, f32_fma(v26, v17, v25 * v16))), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v32, v27, -f32_fma(v26, v33, v25 * v31))), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma(-v40, v27, f32_fma(v26, v42, v25 * v38))), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)*(uint32_u *)local_e8, 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(-v34, v27, f32_fma(v33, v19, v25 * v35))), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma(v43, v27, -f32_fma(v42, v19, v41 * v25))), 0, 1, 2, 4)));
        a2->f0x20_f32 = v45 * v22;
        a2->f0x24_f32 = v46;
        a2->f0x28_f32 = f32_fma(v44, v32, f32_fma(v26, v34, v25 * v30)) * v45;
        *(uint128_t *)((void *)a2 + 48) = v_fmul32x4(trunc128_256(v47), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(f32_fma(v44, v16, f32_fma(v26, v13, v15 * v27))), 0, 4, -1, -1), (uint128_t)as_u32(f32_fma(v19, v31, -f32_fma(v26, v35, v30 * v27))), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma(v44, v38, f32_fma(v26, v41, v36 * v27))), 0, 1, 2, 4));
        v48 = f32_fma(v19, v40, -f32_fma(v26, v43, v25 * v36)) * v45;
    } else {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x20_32 = v256(0, 0, 0, 0);
        a2->f0x0_32 = 0x3f800000;
        a2->f0x14_32 = 0x3f800000;
        a2->f0x28_32 = 0x3f800000;
        a2->f0x3c_32 = 0x3f800000;
        a2->f0xc_32 = as_u32(v25) ^ 0x80000000;
        v48 = as_f32((uint32_t)(*(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000)));
        a2->f0x1c_32 = as_u32(v18) ^ 0x80000000;
    }
    a2->f0x2c_32 = as_u32(v48);
    return;
}

void sub_144586cd0(struct s_144586cd0_0 *a1, struct s_144586cd0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    a1->f0x0_f32 = f32_fma(v1, a2->f0xc_f32, f32_fma(v2, a2->f0x8_f32, f32_fma(a4, a2->f0x4_f32, a3 * a2->f0x0_f32)));
    a1->f0x4_f32 = f32_fma(v1, a2->f0x1c_f32, f32_fma(v2, a2->f0x18_f32, f32_fma(a4, a2->f0x14_f32, a3 * a2->f0x10_f32)));
    a1->f0x8_f32 = f32_fma(v1, a2->f0x2c_f32, f32_fma(v2, a2->f0x28_f32, f32_fma(a4, a2->f0x24_f32, a3 * a2->f0x20_f32)));
    a1->f0xc_f32 = f32_fma(v1, a2->f0x3c_f32, f32_fma(v2, a2->f0x38_f32, f32_fma(a4, a2->f0x34_f32, a3 * a2->f0x30_f32)));
    return;
}

void sub_144586d50(struct s_144586d50_0 *a1)
{
    uint128_t v1, v2;

    v1 = a1->f0xc_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    a1->f0x0_64 = v_fmul32x4((uint128_t)a1->f0x0_64, v2);
    a1->f0x8_f32 = as_f32((uint32_t)v2) * a1->f0x8_f32;
    a1->f0xc_32 = 0x3f800000;
    return;
}

void sub_144586d80(struct s_144586d80_0 *a1, struct s_144586d80_1 *a2, struct s_144586d80_2 *a3)
{
    a1->f0x0_f32 = f32_fma(a3->f0xc_f32, a2->f0xc_f32, f32_fma(a3->f0x8_f32, a2->f0x8_f32, f32_fma(a3->f0x4_f32, a2->f0x4_f32, a3->f0x0_f32 * a2->f0x0_f32)));
    a1->f0x4_f32 = f32_fma(a3->f0xc_f32, a2->f0x1c_f32, f32_fma(a3->f0x8_f32, a2->f0x18_f32, f32_fma(a3->f0x4_f32, a2->f0x14_f32, a3->f0x0_f32 * a2->f0x10_f32)));
    a1->f0x8_f32 = f32_fma(a3->f0xc_f32, a2->f0x2c_f32, f32_fma(a3->f0x8_f32, a2->f0x28_f32, f32_fma(a3->f0x4_f32, a2->f0x24_f32, a3->f0x0_f32 * a2->f0x20_f32)));
    a1->f0xc_f32 = f32_fma(a3->f0xc_f32, a2->f0x3c_f32, f32_fma(a3->f0x8_f32, a2->f0x38_f32, f32_fma(a3->f0x4_f32, a2->f0x34_f32, a3->f0x0_f32 * a2->f0x30_f32)));
    return;
}
