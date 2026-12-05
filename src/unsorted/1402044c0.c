#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402044c0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140065780.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/143281c20.h"
#include "unsorted/144e7d500.h"
#include "unsorted/144e7d5e0.h"
#include "unsorted/1451a27c0.h"
#include "unsorted/14534f0a0.h"
#include "unsorted/1455bbfd0.h"

float sub_1402044c0(struct s_1402044c0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v7, v16, v29;
    void *v4;
    uint128_t v5, v15, v18, v21, v23, v24, v25, v26, v27, v28, v32;
    uint32_t v6, v17, v22, v31, v33, v34, v35;
    float v8, v9, v10, v11, v20, v30, v36, v37, v38;
    struct s_1402044c0_35 *v12;
    uint8_t v13, v19;
    bool v14;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint64_t local_88;

    v1 = sub_1451a27c0(a4);
    v2 = sub_144e7d500(a4, a1->f0x0_32);
    v3 = *(uint64_u *)&g_14a943aa8;
    if (a3 > 19 || (*(uint8_t *)&g_148d59c29 & 1) == 0) {
        v4 = (void *)&g_149f361d0;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_u *)(sub_143281c20(a4, a1->f0x0_32) + 56) + 8);
    }
    v5 = *(uint128_u *)((void *)a1 + 4);
    v6 = a1->f0x0_32;
    v7 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v4 + 40) + 24);
    sub_14534f0a0(local_a0, (uint8_t)v1, v6);
    v8 = a1->f0xdc_f32;
    if (v8 != 0.0f) {
        if ((a1->f0x11d_8 & 1) != 0) {
            v9 = 17.0f / *(float_u *)&g_146b524f0;
        } else {
            v9 = 1.0f;
        }
        v10 = v9 * v8;
    } else {
        v10 = -1.0f;
    }
    v11 = a1->f0xe0_f32;
    v12 = (struct s_1402044c0_35 *)a7;
    v13 = a5;
    v14 = v11 > 0.0f;
    if (v14) {
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 1.0f), u128(0x4070000040700000, 0x4070000040700000), u128(0x4020000040200000, 0x4020000040200000));
    } else {
        v15 = 0x40200000;
    }
    v16 = (uint64_t)(uint8_t)v1 << 2;
    v17 = *(uint32_u *)&local_a0[4];
    v18 = *(uint32_u *)local_a0;
    v19 = a6;
    v20 = as_f32((uint32_t)v15) * *(float_u *)(g_146348800 + v16);
    v21 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 64));
    v22 = *(uint32_u *)local_a0;
    v12->f0x34_64 = v21;
    v12->f0x3c_32 = (uint32_t)(v21 >> 64);
    v23 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v6 == 3)), v14 & v13, 32, 8), 31), v_shuffle32x4(v5, insert128(v15, as_u32(v20 * 0.78431374f), 0, 32), 0, 4, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f48c8c9, as_u32(f32_fma(-v20, 0.78431374f, -0.0f)), 0, 32), 0, 4, 2, 3));
    v24 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v23));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fmul32x4(v25, *(uint128_u *)((void *)a1 + 32));
    v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)a1 + 16)), v26, 0, 1, 2, 4);
    v28 = *(uint128_u *)((void *)a1 + 48);
    v12->f0x30_32 = a1->f0x38_32;
    v29 = v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(v22 < v17 ? v22 : v17), v18, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v30 = v10 / as_f32((uint32_t)(v29 >> 32));
    *(v256_u *)((void *)v12 + 16) = v_shuffle64x4(concat256_128(v_shuffle32x4(v26, v26, 1, 2, 6, 7), v27), concat256_128(v28, v27), 0, 5, 2, 6);
    v12->f0x5c_f32 = 1.0f / a1->f0xc_f32;
    v12->f0x64_32 = a1->f0xd4_32;
    if (v13 != 0) {
        v31 = a1->f0xe0_32;
    } else {
        v31 = 0;
    }
    v12->f0x68_32 = v31;
    v32 = v_fdiv32x4(v23, (uint128_t)v29);
    v12->f0x4c_64 = a1->f0xe8_64;
    v12->f0x54_32 = a1->f0xd0_32;
    v33 = a1->f0xf8_32;
    v12->f0x40_64 = a1->f0xf0_64;
    v12->f0x48_32 = v33;
    v12->f0x58_32 = a1->f0x100_32;
    v12->f0x6c_64 = v32;
    v12->f0x60_f32 = v30;
    v34 = ((uint32_t)(((uint32_t)(v30 > 0.0f) << 2) + ((uint64_t)(as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)) > 0.0f) << 3)) | (a1->f0x0_32 & 3) | (v12->f0x0_32 & 0xffffffe0)) + ((uint64_t)((uint32_t)a1->f0x11d_8 & 2) << 3);
    v12->f0x0_32 = v34;
    v35 = ((*(uint32_u *)(g_1463dd3d0 + v16) & 0xf) << 26) | (((uint32_t)(uint8_t)v1 << 24) | ((uint32_t)(((v17 << 9) & 0xff0000) + ((uint64_t)(v22 & 0x7f80) << 1)) | (((uint32_t)a1->f0x11d_8 << 5) & 0x20) | (v34 & 0xc00000df)));
    v12->f0x0_32 = v35;
    v12->f0x0_32 = ((uint32_t)v19 << 7) | ((uint32_t)(uint8_t)sub_144e7d5e0(a1->f0x0_32) << 6) | (v35 & 0xffffff3f);
    v12->f0x4_32 = v2;
    v12->f0x8_32 = 0;
    v12->f0xc_32 = (uint32_t)((v7 - v3) >> 5);
    local_98 = *(uint128_t *)a2;
    sub_1455bbfd0(&local_88, &local_98);
    v12->f0x74_32 = a1->f0x104_32;
    v12->f0x78_64 = local_88;
    v36 = a1->f0x110_f32;
    v37 = 1.0f / (a1->f0x114_f32 - v36);
    v38 = v37 * as_f32(as_u32(v36) ^ 0x80000000);
    v12->f0x80_f32 = v37;
    v12->f0x84_f32 = v38;
    return v38;
}
