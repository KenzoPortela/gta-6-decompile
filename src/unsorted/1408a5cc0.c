#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408a5cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14016a500.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/1408a62f0.h"
#include "unsorted/14334f100.h"
#include "unsorted/143397ff0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/1452007c0.h"
#include "unsorted/145408670.h"

void sub_1408a5cc0(struct s_1408a5cc0_0 *a1)
{
    struct s_1408a5cc0_32 *v1;
    struct s_144ebbed0_0 *v2;
    struct s_1408a5cc0_33 *v3;
    struct s_1408a5cc0_34 *v4;
    float v5;
    uint32_t v6, v7, v10;
    uint64_t v8, v9, v11;
    uint8_t local_80[37];

    v1 = (struct s_1408a5cc0_32 *)a1->f0x8_64;
    v2 = (struct s_144ebbed0_0 *)a1->f0x0_64;
    v3 = (struct s_1408a5cc0_33 *)a1->f0x10_64;
    v4 = (struct s_1408a5cc0_34 *)sub_1408a62f0(v1->f0x4_32);
    if ((uint8_t)sub_144ebbed0(v2) == 0) {
        return;
    }
    v5 = a1->f0x18_f32;
    if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v2 && v5 > 10000.0f) {
        return;
    }
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_144e8f130(a1->f0x1c_32, v4->f0x4c_32, v4->f0x50_32);
    }
    v7 = v3->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    v10 = v7;
    do {
        v11 = v3->f0x8_64 + v8;
        if (*(uint8_t *)(v11 + 172) == 0) {
            *(ptr_u *)local_80 = v2;
            *(ptr_u *)&local_80[8] = v1;
            *(uint64_u *)&local_80[16] = v11;
            *(float_u *)&local_80[28] = v5;
            *(uint32_u *)&local_80[32] = v6;
            *(uint32_u *)&local_80[24] = v9;
            *(uint8_t *)&local_80[36] = a1->f0x20_8;
            sub_1408a5de0(local_80);
            v10 = v3->f0x4_32;
        }
        v9 = v9 + 1;
        v8 = v8 + 192;
    } while (v9 < v10);
    return;
}

void sub_1408a5de0(struct s_1408a5de0_0 *a1)
{
    struct s_1408a5de0_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v13, v15, v17, v48;
    uint32_t v4, v11, v12, v18, v20, v40, v46, v49;
    struct s_1408a5de0_33 *v5;
    float v7, v27, v50;
    uint8_t v9, v14, v23;
    uint128_t v16, v22, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v44,
        v45, v47;
    struct s_1408a5de0_34 *v19;
    struct s_1408a5de0_35 *v21;
    struct s_144e40a00_0 *v24;
    void *v41;
    v256_t v43;
    uint8_t local_1fd;
    uint8_t local_1fc[4];
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[105];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_1408a5de0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = sub_1408a62f0(v1->f0x4_32);
    v4 = v1->f0x24_32;
    v5 = (struct s_1408a5de0_33 *)a1->f0x10_64;
    local_1e0 = v3;
    v6 = sub_1408a6320(v4);
    v7 = a1->f0x1c_f32;
    local_1e8 = v6;
    v8 = ((uint64_t)v4 & 0xffffffffffffff00) | v5->f0x24_8;
    v9 = v5->f0x25_8;
    local_1ec = a1->f0x18_32;
    v10 = sub_145200c30(v8, v9);
    v11 = v5->f0xa8_32;
    v12 = v5->f0xa4_32;
    *(uint32_u *)local_1fc = v10;
    local_1fd = (uint8_t)sub_145200c60(v12, v11);
    v13 = sub_1407f5c70(v11);
    v14 = v13;
    v15 = sub_1408a62e0(v11);
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v16);
    v17 = *(uint64_u *)&g_14ab760c8;
    v18 = v1->f0x0_32;
    local_1f8 = v2;
    v19 = (struct s_1408a5de0_34 *)sub_1408a6300(v18);
    v20 = v1->f0xc_32;
    v21 = (struct s_1408a5de0_35 *)sub_1408a6310(v20);
    if (((v19 == NULL) | ((uint8_t)v10 ^ 1)) == 0) {
        v22 = v5->f0x18_32;
        *(uint32_u *)local_1fc = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))) > v19->f0x8_f32) {
            *(uint32_u *)local_1fc = 0;
        }
    }
    v23 = (uint8_t)v15 & (!(0.0f >= as_f32((uint32_t)v16)) | (v17 == v2));
    if ((((uint8_t)v13 ^ 1) | (v21 == NULL)) == 0) {
        if (!(as_f32((uint32_t)((uint128_t)v5->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000))) > v21->f0x8_f32)) {
            v14 = 1;
            goto L_b8;
        }
        v14 = 0;
    }
    if (((local_1fd | *(uint8_t *)local_1fc | v14 | v23) & 1) == 0) {
        return;
    }
L_b8:
    v24 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(local_1f8 + 156));
    if (v24 == NULL) {
        v25 = 0;
    } else {
        sub_144e40a00(v24, local_1d8);
        v25 = *(uint128_t *)local_1d8;
    }
    v26 = v_shuffle32x4(v25, 0, 0, 1, 6, 3);
    v27 = as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2));
    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
    local_138 = *(uint128_t *)v5;
    sub_14016b380(&local_168, &local_138);
    v33 = *(uint32_u *)&g_1492e1a7c;
    local_168 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), local_168);
    sub_144e75fe0(&local_148);
    v34 = v_fsub32x4(*(uint128_t *)v5, local_148);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
    if (local_1e8 == 0) {
        v40 = 0x3f800000;
    } else {
        v41 = (void *)local_1f8;
        v42 = *(uint128_t *)((void *)v5 + 16);
        v43 = *(v256_u *)(v41 + 64);
        *(v256_u *)&local_128[16] = *(v256_u *)(v41 + 80);
        *(v256_u *)local_128 = v43;
        v44 = *(uint128_t *)(v41 + 112);
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        local_158 = v42;
        v46 = (uint32_t)sub_143354d80(local_128, &local_158);
        if (v46 == 4 || v46 == 1) {
            v40 = *(uint32_u *)(local_1e8 + 32);
        } else {
            v40 = 0x3f800000;
        }
    }
    v47 = local_168;
    v48 = local_1e0;
    *(uint64_u *)local_1d8 = local_1f8;
    v49 = local_1ec;
    *(ptr_u *)&local_1d8[8] = v5;
    *(ptr_u *)&local_1d8[16] = v1;
    *(uint32_u *)&local_1d8[24] = v49;
    *(float_u *)&local_1d8[28] = v7;
    *(uint32_u *)&local_1d8[32] = a1->f0x20_32;
    *(uint128_t *)&local_1d8[48] = v47;
    *(uint128_t *)&local_1d8[64] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v32, v26), 0x3f800000);
    *(uint32_u *)&local_1d8[80] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v32, as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v30)), 0, 32);
    *(float_u *)&local_1d8[84] = f32_max_x86(0.0f, as_f32(as_u32(v27) ^ 0x80000000));
    *(float_u *)&local_1d8[88] = f32_max_x86(0.0f, v27);
    *(uint32_u *)&local_1d8[92] = v16;
    *(uint32_u *)&local_1d8[96] = v_shuffle32x4(v39, v39, 2, 3, 4, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_1d8[100] = v40;
    *(uint8_t *)&local_1d8[104] = a1->f0x24_8;
    if (v48 == 0) {
        return;
    }
    v50 = *(float_u *)(local_1e0 + 68);
    if (v7 > v50 * v50) {
        return;
    }
    if (*(uint8_t *)local_1fc != 0) {
        sub_143397ff0(local_1d8);
        return;
    }
    if (local_1fd != 0) {
        sub_143398640(local_1d8);
        return;
    }
    if (v14 != 0) {
        sub_143398920(local_1d8);
        return;
    }
    if (v23 == 0) {
        return;
    }
    sub_143398ff0(local_1d8);
    return;
}
