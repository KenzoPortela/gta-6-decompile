#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3b060.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

void sub_144f3b060(struct s_144f3b060_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v8, *v10, *v12, *v14, *v15, *v16, *v17, *v19, *v20, *v21, *v29, *v33, *v35, *v36, *v37,
        *v38, *v39, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48;
    int32_t v2, v40, v49, v50;
    uint64_t v3, v4, v6, v9, v11, v13, v23, v24, v25, v26, v27, v28, v30, v31, v32, v34;
    int16_t v5, v7, v18, v22;
    uint64_t local_110;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a1->f0xc_32;
    local_104 = a4;
    v4 = (uint64_t)a1 + v3 + 32;
    v5 = a1->f0x18_16;
    v6 = a1->f0x16_16 * (uint64_t)v5 + v4;
    v7 = *(uint16_u *)v6;
    v8 = (void *)(v6 + 2);
    v9 = *(uint16_u *)v8;
    v10 = (void *)(v6 + 4);
    v11 = *(uint16_u *)v10;
    v12 = (void *)(v6 + 8);
    v13 = *(uint16_u *)v12;
    v14 = (void *)(v6 + 10);
    v15 = (void *)(v6 + 14);
    v16 = (void *)(v5 * a4 + v4);
    v17 = (void *)(v6 + 6);
    v18 = *(uint16_u *)v17;
    v19 = v16 + v5;
    v20 = (void *)(v6 + 16);
    v21 = (void *)(v6 + 18);
    v22 = *(uint16_u *)v21;
    v23 = (uint32_t)(v9 + 3) & 0xfffffffc;
    v24 = (uint32_t)(v11 + 3) & 0xfffffffc;
    v25 = (uint32_t)(v13 + 3) & 0xfffffffc;
    v26 = ((uint32_t)*(uint16_u *)(v6 + 12) + 3) & 0xfffffffc;
    v27 = ((uint32_t)*(uint16_u *)v15 + 3) & 0xfffffffc;
    v28 = ((uint32_t)*(uint16_u *)v20 + 3) & 0xfffffffc;
    v29 = (void *)(v6 + ((uint64_t)a1->f0x1e_8 << 1));
    v30 = (uint32_t)((uint64_t)v7 + 3) & 0xfffffffc;
    v31 = (uint32_t)((uint64_t)v18 + 3) & 0xfffffffc;
    v32 = ((uint32_t)*(uint16_u *)v14 + 3) & 0xfffffffc;
    v33 = (void *)a1 + 32;
    v34 = (uint32_t)sub_144f3b4c0(a1->f0x14_16, a1->f0x1a_16);
    v35 = v29 + (v30 << 1);
    v36 = v35 + (v23 << 1);
    v37 = v36 + (v24 << 1);
    v38 = v37 + (v31 << 1);
    v39 = v38 + (v25 << 1);
    v41 = v39 + (v32 << 1) + (v26 << 1);
    v40 = a1->f0x1c_16;
    v42 = (void *)a1 + (uint64_t)v7 * 12 + 32;
    local_110 = (uint64_t)v41;
    v44 = v42 + v9 * 12;
    v45 = v44 + (v11 << 2);
    v43 = v41 + (v27 << 1);
    v46 = v45 + v13 * 12;
    local_f0 = (uint64_t)v46;
    v48 = v43 + (v28 << 1);
    v47 = v46 + (v34 << 2) + ((uint64_t)a1->f0x8_32 << 2);
    local_100 = (uint64_t)v48;
    local_f8 = (uint64_t)v47;
    v49 = (uint32_t)v18 << 5;
    v50 = v40 + v49;
    sub_144f3bc60(v7, v33, v29, a2, v1);
    sub_144f3b4d0(*(uint16_u *)v8, v42, v35, a2, v1);
    sub_144f3b650(*(uint16_u *)v10, v44, v36, a2, v1);
    sub_144f3b840(*(uint16_u *)v17, v37, v2, a2, v16, v19, v1);
    sub_144f3b580(*(uint16_u *)v12, v45, v38, v49, v2, a2, v16, v19, v1);
    sub_144f3b730(*(uint16_u *)v14, v46, v39, v50, v2, a2, v16, v19, v1);
    if ((int16_t)a1->f0x14_16 < 0) {
        sub_1447ac4d0(*(uint16_u *)v21, v47, v48, v1, a4, v2, a2);
    } else {
        sub_144f3c590(*(uint16_u *)v21, v47, v48, a4, v2, a2, v1, a1->f0x16_16, a3);
        if (((uint32_t)a1->f0x14_16 & 0xffe) != 0) {
            sub_144f3c8c0(*(uint16_u *)(v6 + 20), v47, v48 + ((uint64_t)(((uint32_t)v22 + 3) & 0xfffffffc) << 1), a4, v2, a2, v1, a1->f0x16_16, a3);
        }
    }
    sub_144f3c090(*(uint16_u *)v15, v41, a2, v1);
    sub_144f3b990(*(uint16_u *)v20, v43, a2, v1); return;
}

int32_t sub_144f3b4c0(uint32_t a1, uint16_t a2)
{
    return ((a1 >> 12) & 7) + a2;
}

void sub_144f3b4d0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v7;
    uint32_t v2, v12;
    uint128_t v3, v4, v5, v8;
    uint64_t v9, v10, v11, v13, v14;

    v1 = (void *)a5;
    if (a1 >= 4) {
        v2 = a1 >> 2;
        for (;;) {
            v3 = *(uint128_u *)(a2 + 12);
            v4 = *(uint128_u *)(a2 + 24);
            v5 = *(uint128_u *)(a2 + 36);
            v6 = a2 + 48;
            v7 = a3 + 8;
            v8 = v_lshr16x8((uint128_t)*(uint64_u *)a3, 2);
            v9 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v8 >> 16) << 1));
            v10 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v8 >> 32) << 1));
            v11 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v8 >> 48) << 1));
            *(uint128_t *)(a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)(uint16_t)v8 << 1)) << 2)) = *(uint128_u *)a2;
            *(uint128_t *)(a4 + (v9 << 2)) = v3;
            *(uint128_t *)(a4 + (v10 << 2)) = v4;
            *(uint128_t *)(a4 + (v11 << 2)) = v5;
            if (v2 != 1) {
                a3 = v7;
                a2 = v6;
                v2 = v2 - 1;
            } else {
                a3 = v7;
                a2 = v6;
                break;
            }
        }
    }
    if (((uint8_t)a1 & 3) != 0) {
        v12 = a1 & 3;
        v13 = 0;
        do {
            v14 = v13 + 1;
            *(uint128_t *)(a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(a3 + (v13 << 1)) >> 2) << 1)) << 2)) = *(uint128_u *)a2;
            v13 = v14;
            a2 = a2 + 12;
        } while (v12 != (uint32_t)v13);
    }
    return;
}

void sub_144f3b580(uint32_t a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    float v5, v12;
    uint64_t v6, v9;
    uint32_t v7, v8, v11;
    uint8_t v10;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = as_f32(a5);
    if (a1 != 0) {
        v6 = 0;
        do {
            v7 = *(uint32_u *)a2 & 0x1f;
            v8 = *(uint32_u *)(g_14667a150 + ((uint64_t)v7 << 2));
            v10 = (uint8_t)a4 & 0x1f;
            v9 = (uint32_t)a4 >> 5 << 2;
            v11 = *(uint16_u *)(a3 + (v6 << 1));
            v6 = v6 + 1;
            v12 = (float)(int64_t)(uint64_t)((uint32_t)lshr64(*(uint64_u *)(v2 + v9), v10) & v8);
            *(float_u *)(v1 + ((uint64_t)*(uint16_u *)(v4 + ((uint64_t)(v11 >> 2) << 1)) << 2) + ((uint64_t)(v11 & 3) << 2)) = f32_fma(*(float_u *)(a2 + 4), f32_fma(v5, (float)(int64_t)(uint64_t)((uint32_t)lshr64(*(uint64_u *)(v3 + v9), v10) & v8) - v12, v12), *(float_u *)(a2 + 8));
            a2 = a2 + 12;
            a4 = v7 + (uint32_t)a4;
        } while (a1 != (uint32_t)v6);
    }
    return;
}

void sub_144f3b650(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v12, *v13, *v14;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;

    v1 = (void *)a5;
    if (a1 != 0) {
        v2 = (a1 + 3) >> 2;
        v3 = 0;
        do {
            v4 = a3 + (v3 << 3);
            v5 = *(uint16_u *)v4;
            v6 = *(uint16_u *)(v4 + 2);
            v7 = *(uint16_u *)(v4 + 4);
            v8 = *(uint16_u *)(v4 + 6);
            v9 = *(uint32_u *)(a2 + 4);
            v10 = *(uint32_u *)(a2 + 8);
            v11 = *(uint32_u *)(a2 + 12);
            v3 = v3 + 1;
            v12 = a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)(v6 >> 2) << 1)) << 2);
            v13 = a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)(v7 >> 2) << 1)) << 2);
            v14 = a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)(v8 >> 2) << 1)) << 2);
            *(uint32_u *)(a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)(v5 >> 2) << 1)) << 2) + ((uint64_t)(v5 & 3) << 2)) = *(uint32_u *)a2;
            *(uint32_u *)(v12 + ((uint64_t)(v6 & 3) << 2)) = v9;
            *(uint32_u *)(v13 + ((uint64_t)(v7 & 3) << 2)) = v10;
            *(uint32_u *)(v14 + ((uint64_t)(v8 & 3) << 2)) = v11;
            a2 = a2 + 16;
        } while (v2 != (uint32_t)v3);
    }
    return;
}

void sub_144f3b730(uint32_t a1, struct s_144f3b730_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    float v5, v15, v17;
    uint64_t v6, v9;
    uint32_t v7, v8, v11, v12, v13, v14, v16;
    uint8_t v10;
    struct s_144f3b730_1 *v18;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = as_f32(a5);
    if (a1 != 0) {
        v6 = 0;
        do {
            v7 = a2->f0x0_32;
            v8 = a2->f0x4_32;
            v9 = (uint32_t)a4 >> 5 << 2;
            v10 = (uint8_t)a4 & 0x1f;
            v11 = *(uint32_u *)(g_14667a150 + ((uint64_t)v7 << 2));
            v12 = ((uint32_t)lshr64(*(uint64_u *)(v2 + v9), v10) & v11) * v8;
            v13 = ((uint32_t)lshr64(*(uint64_u *)(v3 + v9), v10) & v11) * v8;
            v14 = *(uint32_u *)(g_14667a150 + ((uint64_t)v8 << 2));
            v15 = (float)(int64_t)(uint64_t)((uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)(v12 >> 5) << 2) + 20) >> ((uint8_t)v12 & 0x1f)) & v14);
            v16 = *(uint16_u *)(a3 + (v6 << 1));
            v6 = v6 + 1;
            v17 = f32_fma(v5, (float)(int64_t)(uint64_t)((uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)(v13 >> 5) << 2) + 20) >> ((uint8_t)v13 & 0x1f)) & v14) - v15, v15);
            v18 = (void *)a2 + ((uint64_t)(a2->f0x8_32 + 5) << 2);
            *(float_u *)(v1 + ((uint64_t)*(uint16_u *)(v4 + ((uint64_t)(v16 >> 2) << 1)) << 2) + ((uint64_t)(v16 & 3) << 2)) = f32_fma(a2->f0xc_f32, v17, a2->f0x10_f32);
            a4 = (uint32_t)a4 + v7;
            a2 = v18;
        } while (a1 != (uint32_t)v6);
    }
    return;
}

void sub_144f3b840(uint32_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v7, *v9, *v12, *v20, *v21, *v22;
    uint64_t v4, v6;
    uint32_t v5, v13, v14, v15, v18, v19;
    float v8, v10, v11, v16, v17, v23, v24;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v4 = 0;
        v5 = (a1 + 3) >> 2;
        for (;;) {
            v6 = v4 << 1;
            v7 = v1 + v6;
            v8 = *(float_u *)(v7 + 4);
            v9 = v2 + v6;
            v10 = *(float_u *)v7;
            v11 = *(float_u *)(v7 + 8);
            v12 = a2 + v4;
            v13 = *(uint16_u *)v12;
            v14 = *(uint16_u *)(v12 + 2);
            v15 = *(uint16_u *)(v12 + 4);
            v16 = *(float_u *)(v7 + 12);
            v17 = *(float_u *)(v9 + 12);
            v18 = *(uint16_u *)(v12 + 6);
            v4 = v4 + 8;
            v19 = v5 - 1;
            v20 = a4 + ((uint64_t)*(uint16_u *)(v3 + ((uint64_t)(v14 >> 2) << 1)) << 2);
            v21 = a4 + ((uint64_t)*(uint16_u *)(v3 + ((uint64_t)(v15 >> 2) << 1)) << 2);
            v22 = a4 + ((uint64_t)*(uint16_u *)(v3 + ((uint64_t)(v18 >> 2) << 1)) << 2);
            v23 = f32_fma(a3, *(float_u *)(v9 + 4) - v8, v8);
            v24 = f32_fma(a3, *(float_u *)(v9 + 8) - v11, v11);
            *(float_u *)(a4 + ((uint64_t)*(uint16_u *)(v3 + ((uint64_t)(v13 >> 2) << 1)) << 2) + ((uint64_t)(v13 & 3) << 2)) = f32_fma(a3, *(float_u *)v9 - v10, v10);
            *(float_u *)(v20 + ((uint64_t)(v14 & 3) << 2)) = v23;
            *(float_u *)(v21 + ((uint64_t)(v15 & 3) << 2)) = v24;
            *(float_u *)(v22 + ((uint64_t)(v18 & 3) << 2)) = f32_fma(a3, v17 - v16, v16);
            if (v5 == 1) break;
            v5 = v19;
        }
    }
    return;
}

void sub_144f3b990(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v16;
    uint128_t v4;
    v256_t v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39;

    if (__builtin_expect(!!(a1 > 7), 0)) {
        v1 = a1 >> 3;
        for (;;) {
            v2 = a2 + 16;
            v3 = v1 - 1;
            v4 = v_lshr16x8(*(uint128_u *)a2, 2);
            v5 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)v4 << 1)) << 2);
            v6 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 32) << 1)) << 2);
            v7 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 16) << 1)) << 2);
            v8 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 48) << 1)) << 2);
            v9 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 64) << 1)) << 2);
            v10 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 96) << 1)) << 2);
            v11 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 80) << 1)) << 2);
            v12 = concat256_128(*(uint128_u *)v9, *(uint128_t *)v5);
            v13 = concat256_128(*(uint128_u *)v10, *(uint128_t *)v6);
            v14 = v_shuffle32x8(v12, v13, 0, 8, 1, 9, 4, 12, 5, 13);
            v15 = v_shuffle32x8(v12, v13, 2, 10, 3, 11, 6, 14, 7, 15);
            v16 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 112) << 1)) << 2);
            v17 = concat256_128(*(uint128_u *)v11, *(uint128_t *)v7);
            v18 = concat256_128(*(uint128_u *)v16, *(uint128_t *)v8);
            v19 = v_shuffle32x8(v17, v18, 0, 8, 1, 9, 4, 12, 5, 13);
            v20 = v_shuffle32x8(v17, v18, 2, 10, 3, 11, 6, 14, 7, 15);
            v21 = v_shuffle32x8(v15, v20, 2, 10, 3, 11, 6, 14, 7, 15);
            v22 = v_shuffle32x8(v15, v20, 0, 8, 1, 9, 4, 12, 5, 13);
            v23 = v_shuffle32x8(v14, v19, 2, 10, 3, 11, 6, 14, 7, 15);
            v24 = v_shuffle32x8(v14, v19, 0, 8, 1, 9, 4, 12, 5, 13);
            v25 = v_fmuladd32x8(v24, v24, v_fmuladd32x8(v23, v23, v_fmuladd32x8(v22, v22, v_fmul32x8(v21, v21))));
            v26 = concat256_128(rsqrtps(extract128_256(v25, 128)), rsqrtps(trunc128_256(v25)));
            v27 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v26, v26), v25), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
            v28 = v_fmul32x8(v27, v24);
            v29 = v_fmul32x8(v27, v22);
            v30 = v_fmul32x8(v27, v23);
            v31 = v_fmul32x8(v27, v21);
            v32 = v_shuffle32x8(v28, v29, 0, 8, 1, 9, 4, 12, 5, 13);
            v33 = v_shuffle32x8(v30, v31, 0, 8, 1, 9, 4, 12, 5, 13);
            v34 = v_shuffle32x8(v30, v31, 2, 10, 3, 11, 6, 14, 7, 15);
            v35 = v_shuffle32x8(v28, v29, 2, 10, 3, 11, 6, 14, 7, 15);
            v36 = v_shuffle32x8(v32, v33, 0, 8, 1, 9, 4, 12, 5, 13);
            v37 = v_shuffle32x8(v35, v34, 0, 8, 1, 9, 4, 12, 5, 13);
            v38 = v_shuffle32x8(v32, v33, 2, 10, 3, 11, 6, 14, 7, 15);
            v39 = v_shuffle32x8(v35, v34, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)v5 = trunc128_256(v36);
            *(uint128_t *)v7 = trunc128_256(v38);
            *(uint128_t *)v6 = trunc128_256(v37);
            *(uint128_t *)v8 = trunc128_256(v39);
            *(uint128_u *)v9 = extract128_256(v36, 128);
            *(uint128_u *)v11 = extract128_256(v38, 128);
            *(uint128_u *)v10 = extract128_256(v37, 128);
            *(uint128_u *)v16 = extract128_256(v39, 128);
            if (v1 == 1) {
                a2 = v2;
                break;
            }
            a2 = v2;
            v1 = v3;
        }
    }
    sub_144f3bb30(a1 & 7, a2, a3, a4); return;
}

void sub_144f3bb30(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v6, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31;
    void *v5, *v7, *v9, *v11;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (a1 + 3) >> 2;
        v2 = 0;
        for (;;) {
            v3 = v2 + 1;
            v4 = v_lshr16x8((uint128_t)*(uint64_u *)(a2 + (v2 << 3)), 2);
            v5 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)v4 << 1)) << 2);
            v6 = *(uint128_t *)v5;
            v7 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 32) << 1)) << 2);
            v8 = *(uint128_t *)v7;
            v9 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 16) << 1)) << 2);
            v10 = *(uint128_t *)v9;
            v11 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(uint16_t)(v4 >> 48) << 1)) << 2);
            v12 = *(uint128_t *)v11;
            v13 = v_shuffle32x4(v6, v8, 0, 4, 1, 5);
            v14 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v6, v8, 2, 6, 3, 7);
            v16 = v_shuffle32x4(v10, v12, 2, 6, 3, 7);
            v17 = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
            v18 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
            v19 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
            v20 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v21 = v_fmuladd32x4(v20, v20, v_fmuladd32x4(v19, v19, v_fmuladd32x4(v18, v18, v_fmul32x4(v17, v17))));
            v22 = rsqrtps(v21);
            v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
            v24 = v_fmul32x4(v23, v20);
            v25 = v_fmul32x4(v23, v19);
            v26 = v_fmul32x4(v23, v18);
            v27 = v_fmul32x4(v23, v17);
            v28 = v_shuffle32x4(v24, v26, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v25, v27, 0, 4, 1, 5);
            v30 = v_shuffle32x4(v24, v26, 2, 6, 3, 7);
            v31 = v_shuffle32x4(v25, v27, 2, 6, 3, 7);
            *(uint128_t *)v5 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
            *(uint128_t *)v9 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
            *(uint128_t *)v7 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
            *(uint128_t *)v11 = v_shuffle32x4(v30, v31, 2, 6, 3, 7);
            if (v1 == (uint32_t)v3) break;
            v2 = v3;
        }
    }
    return;
}

void sub_144f3bc60(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v22;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v23;
    v256_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24;
    uint64_t v25, v26, v27, v28, v29, v30, v31;

    v1 = (void *)a5;
    if (a1 >= 8) {
        v2 = a1 >> 3;
        for (;;) {
            v3 = *(uint128_u *)a2;
            v4 = *(uint128_u *)(a2 + 48);
            v5 = *(uint128_u *)(a2 + 24);
            v6 = *(uint128_u *)(a2 + 72);
            v7 = *(uint128_u *)(a2 + 12);
            v8 = *(uint128_u *)(a2 + 36);
            v9 = *(uint128_u *)(a2 + 84);
            v10 = *(uint128_u *)(a2 + 60);
            a2 = a2 + 96;
            v11 = concat256_128(v4, v3);
            v12 = concat256_128(v6, v5);
            v13 = v_shuffle32x8(v11, v12, 0, 8, 1, 9, 4, 12, 5, 13);
            v14 = concat256_128(v10, v7);
            v15 = concat256_128(v9, v8);
            v16 = v_shuffle32x8(v14, v15, 0, 8, 1, 9, 4, 12, 5, 13);
            v17 = v_shuffle32x8(v_shuffle32x8(v11, v12, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v14, v15, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
            v18 = v_shuffle32x8(v13, v16, 0, 8, 1, 9, 4, 12, 5, 13);
            v19 = v_shuffle32x8(v13, v16, 2, 10, 3, 11, 6, 14, 7, 15);
            v20 = v_fadd32x8(v_fmuladd32x8(v_fneg32x8(v19), v19, v_fneg32x8(v_fmuladd32x8(v17, v17, v_fmul32x8(v18, v18)))), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v21 = concat256_128(rsqrtps(extract128_256(v20, 128)), rsqrtps(trunc128_256(v20)));
            v22 = a3 + 16;
            v23 = v_lshr16x8(*(uint128_u *)a3, 2);
            v24 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v20), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v21, v21), v20), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20));
            v25 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v23 >> 16) << 1));
            v26 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v23 >> 32) << 1));
            v27 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v23 >> 48) << 1));
            v28 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v23 >> 64) << 1));
            v29 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v23 >> 80) << 1));
            v30 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v23 >> 96) << 1));
            v31 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v23 >> 112) << 1));
            *(uint128_t *)(a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)(uint16_t)v23 << 1)) << 2)) = v_shuffle32x4(v3, trunc128_256(v24), 0, 1, 2, 4);
            *(uint128_t *)(a4 + (v25 << 2)) = v_shuffle32x4(v7, trunc128_256(v24), 0, 1, 2, 5);
            *(uint128_t *)(a4 + (v26 << 2)) = v_shuffle32x4(v5, trunc128_256(v24), 0, 1, 2, 6);
            *(uint128_t *)(a4 + (v27 << 2)) = v_shuffle32x4(v8, trunc128_256(v24), 0, 1, 2, 7);
            *(uint128_t *)(a4 + (v28 << 2)) = v_shuffle32x4(v4, extract128_256(v24, 128), 0, 1, 2, 4);
            *(uint128_t *)(a4 + (v29 << 2)) = v_shuffle32x4(v10, extract128_256(v24, 128), 0, 1, 2, 5);
            *(uint128_t *)(a4 + (v30 << 2)) = v_shuffle32x4(v6, extract128_256(v24, 128), 0, 1, 2, 6);
            *(uint128_t *)(a4 + (v31 << 2)) = v_shuffle32x4(v9, extract128_256(v24, 128), 0, 1, 2, 7);
            if (v2 != 1) {
                a3 = v22;
                v2 = v2 - 1;
            } else {
                a3 = v22;
                break;
            }
        }
    }
    sub_144f3bec0(a1 & 7, a2, a3, a4, v1); return;
}

void sub_144f3bec0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v20, v22, v23, v24, v25;
    uint64_t v15, v16, v17, v19, v21;
    uint32_t v18;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 > 3), 0)) {
        v2 = *(uint128_u *)a2;
        v3 = *(uint128_u *)(a2 + 24);
        v4 = *(uint128_u *)(a2 + 12);
        v5 = *(uint128_u *)(a2 + 36);
        v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, v5, 2, 6, 3, 7), 0, 4, 1, 5);
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
        v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v10), v10, v_fneg32x4(v_fmuladd32x4(v8, v8, v_fmul32x4(v9, v9)))), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_fcmp_olt32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        v14 = v_lshr16x8((uint128_t)*(uint64_u *)a3, 2);
        v15 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v14 >> 16) << 1));
        v16 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v14 >> 32) << 1));
        v17 = *(uint16_u *)(v1 + ((uint64_t)(uint16_t)(v14 >> 48) << 1));
        *(uint128_t *)(a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)(uint16_t)v14 << 1)) << 2)) = v_shuffle32x4(v2, v13, 0, 1, 2, 4);
        *(uint128_t *)(a4 + (v15 << 2)) = v_shuffle32x4(v4, v13, 0, 1, 2, 5);
        *(uint128_t *)(a4 + (v16 << 2)) = v_shuffle32x4(v3, v13, 0, 1, 2, 6);
        *(uint128_t *)(a4 + (v17 << 2)) = v_shuffle32x4(v5, v13, 0, 1, 2, 7);
        if (((uint8_t)a1 & 3) == 0) {
            return;
        }
        a2 = a2 + 48;
        a3 = a3 + 8;
    } else if (((uint8_t)a1 & 3) == 0) {
        return;
    }
    v18 = a1 & 3;
    v19 = 0;
    for (;;) {
        v20 = *(uint128_u *)a2;
        v21 = v19 + 1;
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = rsqrtps(v24);
        *(uint128_t *)(a4 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(a3 + (v19 << 1)) >> 2) << 1)) << 2)) = v_shuffle32x4(v20, v_fcmp_olt32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 1, 2, 4);
        if (v18 == (uint32_t)v21) {
            return;
        }
        a2 = a2 + 12;
        v19 = v21;
    }
}

void sub_144f3c090(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v11;
    void *v7, *v9, *v12, *v13, *v14, *v15, *v16, *v17;
    v256_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44;

    if (a1 >= 8) {
        v1 = a1 >> 3;
        do {
            v2 = *(uint16_u *)a2;
            v3 = *(uint16_u *)(a2 + 2);
            v4 = *(uint16_u *)(a2 + 4);
            v5 = *(uint16_u *)(a2 + 10);
            v6 = *(uint16_u *)(a2 + 6);
            v7 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v4 >> 2) << 1)) << 2);
            v8 = *(uint16_u *)(a2 + 8);
            v9 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v6 >> 2) << 1)) << 2);
            v10 = *(uint16_u *)(a2 + 14);
            v11 = *(uint16_u *)(a2 + 12);
            a2 = a2 + 16;
            v12 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v2 >> 2) << 1)) << 2);
            v13 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v11 >> 2) << 1)) << 2);
            v14 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v10 >> 2) << 1)) << 2);
            v15 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v3 >> 2) << 1)) << 2);
            v16 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v8 >> 2) << 1)) << 2);
            v17 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v5 >> 2) << 1)) << 2);
            v18 = concat256_128(*(uint128_u *)v16, *(uint128_t *)v12);
            v19 = concat256_128(*(uint128_u *)v13, *(uint128_t *)v7);
            v20 = v_shuffle32x8(v18, v19, 0, 8, 1, 9, 4, 12, 5, 13);
            v21 = concat256_128(*(uint128_u *)v17, *(uint128_t *)v15);
            v22 = concat256_128(*(uint128_u *)v14, *(uint128_t *)v9);
            v23 = v_shuffle32x8(v21, v22, 0, 8, 1, 9, 4, 12, 5, 13);
            v24 = v_shuffle32x8(v_shuffle32x8(v18, v19, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v21, v22, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
            v25 = v_shuffle32x8(v20, v23, 0, 8, 1, 9, 4, 12, 5, 13);
            v26 = v_shuffle32x8(v20, v23, 2, 10, 3, 11, 6, 14, 7, 15);
            v27 = v_fmuladd32x8(v25, v25, v_fmuladd32x8(v26, v26, v_fmul32x8(v24, v24)));
            v28 = v_fmax_x86_32x8(v27, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v29 = concat256_128(rsqrtps(extract128_256(v28, 128)), rsqrtps(trunc128_256(v28)));
            v30 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v29, v29), v28), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
            v31 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v27);
            v32 = v_fmul32x8(v30, v26);
            v33 = v_fmul32x8(v30, v25);
            v34 = v_fmul32x8(v30, v24);
            v35 = concat256_128(rsqrtps(extract128_256(v31, 128)), rsqrtps(trunc128_256(v31)));
            v36 = v_shuffle32x8(v33, v34, 0, 8, 1, 9, 4, 12, 5, 13);
            v37 = v_shuffle32x8(v33, v34, 2, 10, 3, 11, 6, 14, 7, 15);
            v38 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v31), v_fmul32x8(v31, v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v35, v35), v31), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)));
            v39 = v_shuffle32x8(v32, v38, 0, 8, 1, 9, 4, 12, 5, 13);
            v40 = v_shuffle32x8(v32, v38, 2, 10, 3, 11, 6, 14, 7, 15);
            v41 = v_shuffle32x8(v36, v39, 0, 8, 1, 9, 4, 12, 5, 13);
            v42 = v_shuffle32x8(v36, v39, 2, 10, 3, 11, 6, 14, 7, 15);
            v43 = v_shuffle32x8(v37, v40, 0, 8, 1, 9, 4, 12, 5, 13);
            v44 = v_shuffle32x8(v37, v40, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)v12 = pshufb(trunc128_256(v41), *(uint128_u *)(g_14667a1e0 + ((v2 & 3) << 4)));
            *(uint128_t *)v15 = pshufb(trunc128_256(v42), *(uint128_u *)(g_14667a1e0 + ((v3 & 3) << 4)));
            *(uint128_t *)v7 = pshufb(trunc128_256(v43), *(uint128_u *)(g_14667a1e0 + ((v4 & 3) << 4)));
            *(uint128_t *)v9 = pshufb(trunc128_256(v44), *(uint128_u *)(g_14667a1e0 + ((v6 & 3) << 4)));
            *(uint128_t *)v16 = pshufb(extract128_256(v41, 128), *(uint128_u *)(g_14667a1e0 + ((v8 & 3) << 4)));
            *(uint128_t *)v17 = pshufb(extract128_256(v42, 128), *(uint128_u *)(g_14667a1e0 + ((v5 & 3) << 4)));
            *(uint128_t *)v13 = pshufb(extract128_256(v43, 128), *(uint128_u *)(g_14667a1e0 + ((v11 & 3) << 4)));
            *(uint128_t *)v14 = pshufb(extract128_256(v44, 128), *(uint128_u *)(g_14667a1e0 + ((v10 & 3) << 4)));
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    sub_144f3c3c0(a1 & 7, a2, a3, a4); return;
}

void sub_144f3c3c0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    void *v3, *v8, *v10, *v12, *v14;
    uint128_t v9, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;

    if (a1 != 0) {
        v1 = (a1 + 3) >> 2;
        v2 = 0;
        do {
            v3 = a2 + (v2 << 3);
            v4 = *(uint16_u *)v3;
            v5 = *(uint16_u *)(v3 + 2);
            v6 = *(uint16_u *)(v3 + 4);
            v7 = *(uint16_u *)(v3 + 6);
            v2 = v2 + 1;
            v8 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v4 >> 2) << 1)) << 2);
            v9 = *(uint128_t *)v8;
            v10 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v6 >> 2) << 1)) << 2);
            v11 = *(uint128_t *)v10;
            v12 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v5 >> 2) << 1)) << 2);
            v13 = *(uint128_t *)v12;
            v14 = a3 + ((uint64_t)*(uint16_u *)(a4 + ((uint64_t)(v7 >> 2) << 1)) << 2);
            v15 = *(uint128_t *)v14;
            v16 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
            v17 = v_shuffle32x4(v13, v15, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v13, v15, 2, 6, 3, 7), 0, 4, 1, 5);
            v19 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
            v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
            v21 = v_fmuladd32x4(v20, v20, v_fmuladd32x4(v19, v19, v_fmul32x4(v18, v18)));
            v22 = v_fmax_x86_32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
            v24 = rsqrtps(v22);
            v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
            v26 = rsqrtps(v23);
            v27 = v_fmul32x4(v25, v20);
            v28 = v_fmul32x4(v25, v19);
            v29 = v_fmul32x4(v25, v18);
            v30 = v_shuffle32x4(v27, v29, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v27, v29, 2, 6, 3, 7);
            v32 = v_fcmp_olt32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v23);
            v33 = v_shuffle32x4(v28, v32, 0, 4, 1, 5);
            v34 = v_shuffle32x4(v28, v32, 2, 6, 3, 7);
            *(uint128_t *)v8 = pshufb(v_shuffle32x4(v30, v33, 0, 4, 1, 5), *(uint128_u *)(g_14667a1e0 + ((v4 & 3) << 4)));
            *(uint128_t *)v12 = pshufb(v_shuffle32x4(v30, v33, 2, 6, 3, 7), *(uint128_u *)(g_14667a1e0 + ((v5 & 3) << 4)));
            *(uint128_t *)v10 = pshufb(v_shuffle32x4(v31, v34, 0, 4, 1, 5), *(uint128_u *)(g_14667a1e0 + ((v6 & 3) << 4)));
            *(uint128_t *)v14 = pshufb(v_shuffle32x4(v31, v34, 2, 6, 3, 7), *(uint128_u *)(g_14667a1e0 + ((v7 & 3) << 4)));
        } while (v1 != (uint32_t)v2);
    }
    return;
}

void sub_144f3c590(uint64_t a1, struct s_144f3c590_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v2, *v13, *v33;
    uint32_t v3, v4, v6, v7, v9, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22, v28, v29, v30, v31,
        v32, v41;
    float v5, v40;
    uint128_t v8, v11, v23, v25, v34, v35, v36, v37, v38, v39;
    uint64_t v14, v26, v27;
    bool v24;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a9;
    v4 = a8;
    v5 = as_f32(a5);
    if (__builtin_expect(!!((uint32_t)a1 == 0), 1)) {
        return;
    }
    v6 = a4 >> 6;
    v7 = a4 & 0x3f;
    v8 = a4 & 3;
    v9 = v3 - 16;
    v10 = (v4 + 63) >> 6;
    v11 = v_sgt32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x200000001, 0xffffffff));
    for (;;) {
        v12 = *(uint16_u *)a3;
        v13 = v2 + ((uint64_t)(v12 >> 2) << 1);
        v14 = a2->f0x0_32;
        if (__builtin_expect(!!(v9 != *(uint16_u *)v13), 1)) {
            v15 = a2->f0x4_32;
            v16 = v15 & 0xff;
            v17 = v16 * v6;
            v18 = v17 + (uint64_t)v16 + 128;
            v19 = *(uint32_u *)(g_14667a150 + ((uint64_t)v16 << 2));
            v20 = (v15 >> 8) & 0xff;
            v21 = (uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)((v17 + 128) >> 5) << 2)) >> ((uint8_t)v17 & 0x1f)) & v19;
            v22 = v16 * v10 + 128 + v20 * v6;
            v23 = (uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)(v22 >> 5) << 2)) >> ((uint8_t)v22 & 0x1f)) & *(uint32_u *)(g_14667a150 + ((uint64_t)v20 << 2));
            v24 = ((((uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)(v18 >> 5) << 2)) >> ((uint8_t)v18 & 0x1f)) & v19) != v21) | (v6 == v10 - 1)) != 1;
            if (v24) {
                v25 = 0;
            } else {
                v26 = (uint64_t)a2 + (v14 << 2) - (v15 >> 16 << 4);
                v27 = (uint32_t)(v21 + (uint64_t)((v20 + v16) * v10 + ((a4 >> 2) & 0xfffffff0)) + 128);
                v28 = v21;
                v25 = 0;
                v29 = 0;
                do {
                    v23 = v_add32x4(v23, v25);
                    v30 = v29 + 4;
                    v31 = v28 & 0x1f;
                    v32 = ctz32((uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)((uint32_t)v27 >> 5) << 2)) >> ((uint8_t)v27 & 0x1f)));
                    v33 = (void *)(v26 + (v28 >> 5 << 4));
                    v34 = (v_shl32x4(*(uint128_u *)(v33 + 16), (uint64_t)(32 - v31)) | v_lshr32x4(*(uint128_u *)v33, (uint64_t)v31)) & v_lshr32x4(v_eq32x4(v8, v8), (uint64_t)(32 - v32));
                    v35 = v_lshr32x4(v34, 1) ^ v_sub32x4(0, v34 & u128(0x100000001, 0x100000001));
                    v25 = v_add32x4(v_add32x4(v_add32x4(v35, v_shuffle32x4(v25, v25, 3, 3, 3, 3)), v_shuffle8x16(v35, v35, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)), v_add32x4(v_shuffle8x16(v35, v35, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3), v_shuffle8x16(v35, v35, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7)));
                    v27 = (uint32_t)(v27 + v32 + 1);
                    v28 = v32 + v28;
                    v29 = v30;
                } while (v29 <= v7);
            }
            v36 = v_add32x4(v25 & v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1), v23);
            v37 = v_add32x4(v11 & v25, v23);
            v38 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_sitof32x4(v_add32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))));
            *(float_u *)(v1 + ((uint64_t)*(uint16_u *)v13 << 2) + ((uint64_t)(v12 & 3) << 2)) = f32_fma(a2->f0x8_f32, f32_fma(v5, as_f32((uint32_t)v_sitof32x4(v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) - v40, v40), a2->f0xc_f32);
        }
        v41 = (uint32_t)a1 - 1;
        a3 = a3 + 2;
        a2 = (void *)a2 + (v14 << 2);
        if ((uint32_t)a1 == 1) break;
        a1 = v41;
    }
    return;
}

void sub_144f3c8c0(uint64_t a1, struct s_144f3c8c0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v2, *v18, *v44;
    uint32_t v3, v4, v6, v7, v12, v13, v14, v15, v16, v19, v20, v22, v23, v24, v25, v26, v27, v38, v39,
        v43, v45, v46;
    float v5, v60;
    v256_t v8, v9, v10, v11, v40, v41, v42, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint64_t v17, v21, v33, v34;
    uint128_t v28, v30, v31, v32, v35, v36, v37, v56, v57, v58, v59;
    bool v29;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a9;
    v4 = a8;
    v5 = as_f32(a5);
    if ((uint32_t)a1 == 0) {
        return;
    }
    v6 = a4 >> 6;
    v7 = a4 & 0x3f;
    v8 = zext256_32(a4 & 7);
    v9 = v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v_sgt32x8(v9, *(v256_u *)&g_145f43820);
    v11 = v_sgt32x8(v9, *(v256_u *)&g_146180c20);
    v12 = v3 - 16;
    v13 = (v4 + 63) >> 6;
    v14 = ((uint64_t)v6 << 3) + 128;
    v15 = v13 - 1;
    for (;;) {
        v16 = *(uint16_u *)a3;
        v17 = a2->f0x0_32;
        v18 = v2 + ((uint64_t)(v16 >> 2) << 1);
        if (v12 == *(uint16_u *)v18) goto continue_b7;
        v19 = a2->f0x4_32;
        v20 = (uint8_t)v19;
        v21 = (uint8_t)v19;
        v22 = (uint8_t)(v19 >> 8);
        v23 = v20 * v6;
        v24 = v23 + v21 + 128;
        v25 = v20 * v13 + (uint64_t)(v22 * v6) + 128;
        v26 = *(uint32_u *)(g_14667a150 + (v21 << 2));
        v27 = (uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)((v23 + 128) >> 5) << 2)) >> ((uint8_t)v23 & 0x1f)) & v26;
        v28 = (uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)(v25 >> 5) << 2)) >> ((uint8_t)v25 & 0x1f)) & *(uint32_u *)(g_14667a150 + ((uint64_t)(uint8_t)(v19 >> 8) << 2));
        v29 = ((((uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)(v24 >> 5) << 2)) >> ((uint8_t)v24 & 0x1f)) & v26) != v27) | (v6 == v15)) != 1;
        if (__builtin_expect(!!(v29), 0)) {
            v30 = 0;
            v31 = 0;
            v32 = 0;
        } else {
            v33 = (uint64_t)a2 + (v17 << 2) - (v19 >> 16 << 5);
            v34 = (v22 + v20) * v13 + v14 + v27;
            v35 = 0;
            v36 = 0;
            v37 = 0;
            v38 = 0;
            v39 = v27;
            for (;;) {
                v40 = concat256_128(v36, v35);
                v41 = v_add32x8(v40, concat256_128(v37, v28));
                v42 = v_shuffle32x8(v40, v40, 3, 3, 3, 3, 7, 7, 7, 7);
                v43 = v38 + 8;
                v44 = (void *)(v33 + (v39 & 0xffffffe0));
                v45 = ctz32((uint32_t)(*(uint64_u *)((void *)a2 + ((uint64_t)((uint32_t)v34 >> 5) << 2)) >> ((uint8_t)v34 & 0x1f)));
                v46 = v39 & 0x1f;
                v47 = and256(or256(v_shl32x8(*(v256_u *)(v44 + 32), (uint64_t)(32 - v46)), v_lshr32x8(*(v256_u *)v44, (uint64_t)v46)), v_lshr32x8(v_eq32x8(v8, v8), (uint64_t)(32 - v45)));
                v48 = xor256(v_lshr32x8(v47, 1), v_sub32x8(v256(0, 0, 0, 0), and256(v47, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001))));
                v49 = v_add32x8(v48, v_shuffle8x32(v48, v48, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, -1, -1, -1, -1, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27));
                v50 = v_add32x8(v49, v_shuffle8x32(v49, v49, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, -1, -1, -1, -1, -1, -1, -1, -1, 16, 17, 18, 19, 20, 21, 22, 23));
                v51 = v_add32x8(concat256_128(v_add32x4(extract128_256(v50, 128), v_shuffle32x4(trunc128_256(v50), trunc128_256(v50), 3, 3, 3, 3)), trunc128_256(v50)), v_shuffle64x4(v42, v42, 2, 2, 2, 2));
                if (__builtin_expect(!!(v43 <= v7), 0)) {
                    v34 = (uint32_t)(v34 + v45 + 1);
                    v35 = trunc128_256(v51);
                    v36 = extract128_256(v51, 128);
                    v28 = trunc128_256(v41);
                    v37 = extract128_256(v41, 128);
                    v38 = v43;
                    v39 = v45 + v39;
                } else {
                    v30 = trunc128_256(v51);
                    v31 = extract128_256(v51, 128);
                    v28 = trunc128_256(v41);
                    v32 = extract128_256(v41, 128);
                    break;
                }
            }
        }
        v52 = concat256_128(v31, v30);
        v53 = concat256_128(v32, v28);
        v54 = v_add32x8(and256(v10, v52), v53);
        v55 = v_add32x8(and256(v11, v52), v53);
        v56 = v_add32x4(v_shuffle32x4(trunc128_256(v54), extract128_256(v54, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v54), extract128_256(v54, 128), 1, 3, 5, 7));
        v57 = v_add32x4(v_shuffle32x4(trunc128_256(v55), extract128_256(v55, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v55), extract128_256(v55, 128), 1, 3, 5, 7));
        v58 = v_add32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v59 = v_add32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = as_f32((uint32_t)v_sitof32x4(v_add32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))));
        *(float_u *)(v1 + ((uint64_t)*(uint16_u *)v18 << 2) + ((uint64_t)(v16 & 3) << 2)) = f32_fma(a2->f0x8_f32, f32_fma(v5, as_f32((uint32_t)v_sitof32x4(v_add32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) - v60, v60), a2->f0xc_f32);
    continue_b7:
        if ((uint32_t)a1 != 1) {
            a3 = a3 + 2;
            a2 = (void *)a2 + (v17 << 2);
            a1 = (uint32_t)a1 - 1;
        } else {
            break;
        }
    }
    return;
}
