#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d4270.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"

void sub_1425d4270(struct s_1425d4270_0 *a1, void *a2, float a3, float a4, uint32_t a5)
{
    float v1;
    uint32_t v2, v5;
    void *v3;
    uint128_t v4;

    v1 = as_f32(a5);
    v2 = a1->f0x4c_32;
    if (((0.0f >= v1) | (v2 > 7)) != 0) {
        return;
    }
    v3 = (void *)a1 + (uint64_t)v2 * 80;
    *(uint128_t *)(v3 + 80) = *(uint128_t *)a2;
    v4 = (uint128_t)as_u32(a3);
    *(uint128_t *)(v3 + 96) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint32_u *)(v3 + 128) = 0;
    *(uint128_t *)(v3 + 112) = 0;
    *(float_u *)(v3 + 132) = a4;
    *(float_u *)(v3 + 136) = v1;
    *(uint8_t *)(v3 + 156) = 0;
    *(uint32_u *)(v3 + 152) = 0xffffffff;
    v5 = a1->f0x34_32;
    a1->f0x34_32 = v5 + 1;
    *(uint32_u *)(v3 + 148) = v5;
    *(uint8_t *)(v3 + 157) = 0;
    a1->f0x4c_32 = v2 + 1;
    sub_1425d3e90(a1); return;
}

uint64_t sub_1425d4320(struct s_1425d4320_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v2, v4, v7, v10, v11;
    uint8_t v3, v5;
    float v6;
    void *v8;
    bool v9;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = as_f32(a6);
    v7 = a1->f0x4c_32;
    if (__builtin_expect(!!(((0.0f >= v6) | (v7 > 7)) != 0), 0)) {
        return v7;
    }
    v8 = (void *)a1 + (uint64_t)v7 * 80;
    *(uint128_t *)(v8 + 80) = *(uint128_t *)a2;
    *(uint128_t *)(v8 + 96) = *(uint128_t *)a4;
    *(uint32_u *)(v8 + 128) = v2;
    *(uint128_t *)(v8 + 112) = *(uint128_t *)a3;
    *(uint32_u *)(v8 + 132) = v1;
    *(float_u *)(v8 + 136) = v6;
    *(uint8_t *)(v8 + 156) = v3;
    *(uint32_u *)(v8 + 152) = v4;
    v9 = v4 != -1;
    if (v9) {
        v10 = 0xffffffff;
    } else {
        v11 = a1->f0x34_32;
        a1->f0x34_32 = v11 + 1;
        v10 = v11;
    }
    *(uint32_u *)(v8 + 148) = v10;
    *(uint8_t *)(v8 + 157) = v9 & v5;
    a1->f0x4c_32 = v7 + 1;
    return ((uint64_t (*)(FD_ANYARGS))sub_1425d3e90)(a1, __noarg);
}

uint64_t sub_1425d43e0(struct s_1425d43e0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v5, v8, v9;
    uint8_t v3;
    float v4;
    void *v6;
    bool v7;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = as_f32(a6);
    v5 = a1->f0x2d0_32;
    if (__builtin_expect(!!(((0.0f >= v4) | (v5 > 7)) != 0), 0)) {
        return v5;
    }
    v6 = (void *)a1 + (uint64_t)v5 * 80;
    *(uint128_t *)(v6 + 736) = *(uint128_t *)a2;
    *(uint128_t *)(v6 + 752) = *(uint128_t *)a3;
    *(uint128_t *)(v6 + 768) = *(uint128_t *)a4;
    *(uint32_u *)(v6 + 784) = v1;
    *(float_u *)(v6 + 788) = v4;
    *(uint32_u *)(v6 + 804) = v2;
    v7 = v2 != -1;
    if (v7) {
        v8 = 0xffffffff;
    } else {
        v9 = a1->f0x34_32;
        a1->f0x34_32 = v9 + 1;
        v8 = v9;
    }
    *(uint32_u *)(v6 + 800) = v8;
    *(uint8_t *)(v6 + 808) = v7 & v3;
    a1->f0x2d0_32 = v5 + 1;
    return ((uint64_t (*)(FD_ANYARGS))sub_1425d3e90)(a1, __noarg);
}

uint64_t sub_1425d4490(struct s_1425d4490_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v5, v8, v9;
    uint8_t v3;
    float v4;
    void *v6;
    bool v7;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = as_f32(a6);
    v5 = a1->f0x560_32;
    if (((0.0f >= v4) | (v5 > 7)) != 0) {
        return v5;
    }
    v6 = (void *)a1 + ((uint64_t)v5 << 6);
    *(uint128_t *)(v6 + 1392) = *(uint128_t *)a2;
    *(uint128_t *)(v6 + 1408) = *(uint128_t *)a3;
    *(float_u *)(v6 + 1424) = a4;
    *(uint32_u *)(v6 + 1428) = v1;
    *(float_u *)(v6 + 1432) = v4;
    *(uint32_u *)(v6 + 1448) = v2;
    v7 = v2 != -1;
    if (v7) {
        v8 = 0xffffffff;
    } else {
        v9 = a1->f0x34_32;
        a1->f0x34_32 = v9 + 1;
        v8 = v9;
    }
    *(uint32_u *)(v6 + 1444) = v8;
    *(uint8_t *)(v6 + 1452) = v7 & v3;
    a1->f0x560_32 = v5 + 1;
    return ((uint64_t (*)(FD_ANYARGS))sub_1425d3e90)(a1, __noarg);
}

void sub_1425d4540(struct s_1425d4270_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a2;
    sub_1425d4270(a1, &local_18, a3, a4, v1);
    return;
}

uint64_t sub_1425d4570(struct s_1425d4320_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    return sub_1425d4320(a1, &local_38, &local_28, &local_18, v1, 0x3f800000, 0, 0, v2, v3);
}

void sub_1425d45f0(struct s_1425d4320_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v5;
    uint8_t v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_1425d4320(a1, &local_38, &local_28, &local_18, v1, v2, v3, v4, v5, 0);
    return;
}

uint64_t sub_1425d4680(struct s_1425d43e0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    return sub_1425d43e0(a1, &local_38, &local_28, &local_18, v1, 0x3f800000, v2, v3);
}

void sub_1425d46f0(struct s_1425d43e0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_1425d43e0(a1, &local_38, &local_28, &local_18, v1, v2, 0xffffffff, 0);
    return;
}

uint64_t sub_1425d4760(struct s_1425d4490_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return sub_1425d4490(a1, &local_28, &local_18, a4, v1, 0x3f800000, v2, v3);
}

void sub_1425d47c0(struct s_1425d4490_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_1425d4490(a1, &local_28, &local_18, a4, v1, v2, 0xffffffff, 0);
    return;
}

void sub_1425d4820(struct s_1425d3e90_0 *a1, uint32_t a2)
{
    sub_1425d4840(a1, a2);
    sub_1425d3e90(a1); return;
}

void sub_1425d4840(struct s_1425d4840_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v10, v11, v13, v14, v20, v21, v23, v24, v29;
    void *v2, *v5, *v7, *v12, *v15, *v17, *v22, *v25, *v27;
    int32_t v6, v16, v26;
    v256_t v8, v9, v18, v19, v28;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 80;
        v3 = 0;
        v4 = v1;
        do {
            v5 = v2 + (int64_t)(int32_t)v3 * 80;
            if (*(uint32_u *)(v5 + 72) != a2) goto continue_b5;
            v6 = v4 - 1;
            a1->f0x4c_32 = v6;
            if (__builtin_expect(!!((int32_t)v3 >= v6), 1)) {
                v4 = v6;
            } else {
                v7 = v2 + (int64_t)v6 * 80;
                v8 = *(v256_u *)v7;
                v9 = *(v256_u *)(v7 + 32);
                *(v256_u *)(v5 + 48) = *(v256_u *)(v7 + 48);
                *(v256_u *)(v5 + 32) = v9;
                *(v256_u *)v5 = v8;
                v3 = v3 - 1;
                v4 = a1->f0x4c_32;
            }
        continue_b5:
            v10 = v3 + 1;
            v3 = v10;
        } while (v3 < v4);
    }
    v11 = a1->f0x2d0_32;
    if (v11 != 0) {
        v12 = (void *)a1 + 736;
        v13 = 0;
        v14 = v11;
        do {
            v15 = v12 + (int64_t)(int32_t)v13 * 80;
            if (*(uint32_u *)(v15 + 68) != a2) goto continue_b11;
            v16 = v14 - 1;
            a1->f0x2d0_32 = v16;
            if ((int32_t)v13 >= v16) {
                v14 = v16;
            } else {
                v17 = v12 + (int64_t)v16 * 80;
                v18 = *(v256_u *)v17;
                v19 = *(v256_u *)(v17 + 32);
                *(v256_u *)(v15 + 48) = *(v256_u *)(v17 + 48);
                *(v256_u *)(v15 + 32) = v19;
                *(v256_u *)v15 = v18;
                v13 = v13 - 1;
                v14 = a1->f0x2d0_32;
            }
        continue_b11:
            v20 = v13 + 1;
            v13 = v20;
        } while (v13 < v14);
    }
    v21 = a1->f0x560_32;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)a1 + 1392;
    v23 = 0;
    v24 = v21;
    do {
        v25 = v22 + ((int64_t)(int32_t)v23 << 6);
        if (*(uint32_u *)(v25 + 56) != a2) goto continue_b17;
        v26 = v24 - 1;
        a1->f0x560_32 = v26;
        if ((int32_t)v23 >= v26) {
            v24 = v26;
        } else {
            v27 = v22 + ((int64_t)v26 << 6);
            v28 = *(v256_u *)v27;
            *(v256_u *)(v25 + 32) = *(v256_u *)(v27 + 32);
            *(v256_u *)v25 = v28;
            v23 = v23 - 1;
            v24 = a1->f0x560_32;
        }
    continue_b17:
        v29 = v23 + 1;
        v23 = v29;
    } while (v23 < v24);
    return;
}

uint64_t sub_1425d49a0(struct s_1425d49a0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v6, v7, v10, v11, v12, v13, v14, v15, v18, v19, v21, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70;
    struct s_1425d4490_0 *v3;
    uint8_t v4, v16, v72;
    uint32_t v5, v9, v17, v38, v71, v73;
    float v8, v20, v51;
    struct s_1425d4320_0 *v22;
    struct s_1425d43e0_0 *v69;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x9fde1ac6)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe63a0d71)   == 0) {
            v1 = VCALL(a2, 1)(a2, 0x27acc35b);
            if ((uint8_t)v1 != 0) {
                VCALL(a2, 17)(a2, local_198);
                VCALL(a2, 15)(a2, &local_168);
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
                *(uint32_u *)local_f8 = 0x3f800000;
                *(uint32_u *)&local_f8[20] = 0x3f800000;
                *(uint32_u *)&local_f8[40] = 0x3f800000;
                VCALL(a2, 20)(a2, local_f8);
                v2 = *(uint32_u *)&local_198[8];
                v3 = *(ptr_u *)&g_149aae570;
                v4 = a1->f0x10_8;
                v5 = a1->f0x8_32;
                v6 = local_168;
                v7 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_f8[32], v_fmuladd32x4(0, *(uint128_u *)&local_f8[16], v_fmul32x4(0, *(uint128_u *)local_f8)));
                v8 = f32_max_x86(*(float_u *)local_198, *(float_u *)&local_198[4]);
                v9 = a1->f0xc_32;
                local_178 = v_fsub32x4(v6, v7);
                local_188 = v_fadd32x4(v6, v7);
                v1 = sub_1425d4760(v3, &local_188, &local_178, v8, v9, v5, v4);
            }
        } else {
            VCALL(a2, 17)(a2, local_198);
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            VCALL(a2, 20)(a2, local_f8);
            v10 = *(uint32_u *)&local_f8[8];
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = *(uint32_u *)&local_f8[32];
            v13 = *(uint128_t *)local_f8;
            v14 = *(uint32_u *)&local_f8[40];
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = a1->f0x10_8;
            v17 = a1->f0x8_32;
            v18 = rcpps(v11);
            v19 = v_fmuladd32x4(v_fmuladd32x4(v11, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18));
            v20 = as_f32((uint32_t)v11) * -1.5707964f;
            v21 = *(uint32_u *)&local_f8[16];
            v22 = *(ptr_u *)&g_149aae570;
            v23 = v_fmuladd32x4(v_fneg32x4(v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = rsqrtps(v23);
            v25 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v26 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v25), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v25));
            v27 = v_select32x4(v26, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v13, *(uint128_u *)&local_f8[16], 1, 3), v13, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
            v28 = v_select32x4(v26, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v15, 1, 2), insert128(v15, (uint64_t)v13, 64, 64), 2, 0, 6, 4), v_fmul32x4(v19, v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
            v29 = rcpps(v28);
            v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v27);
            v32 = rcpps(v31);
            v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
            v35 = v_fmul32x4(v34, v34);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34, v33 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
            v38 = a1->f0xc_32;
            v39 = v_select32x4(v_fcmp_oeq32x4(v28, v30), v_select32x4(v_fcmp_olt32x4(0, v27), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v27, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37));
            v40 = *(uint128_t *)local_198;
            local_138 = v40;
            local_148 = v_fmul32x4(v_shuffle32x4(v_select32x4(v26, v39, (uint128_t)(((uint64_t)as_u32(v20) << 32) | as_u32(v20))), v39, 4, 1, 2, 3), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
            VCALL(a2, 15)(a2, local_158, v40, u128(0x42652ee042652ee0, 0x42652ee042652ee0));
            v1 = sub_1425d4570(v22, local_158, &local_148, &local_138, v38, v17, v16);
        }
    } else {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        VCALL(a2, 20)(a2, local_f8);
        v41 = *(uint32_u *)&local_f8[8];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = *(uint128_t *)local_f8;
        v44 = *(uint32_u *)&local_f8[32];
        v45 = *(uint32_u *)&local_f8[40];
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = rcpps(v42);
        v48 = v_fmuladd32x4(v_fneg32x4(v43), v43, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = rsqrtps(v48);
        v50 = v_fmuladd32x4(v_fmuladd32x4(v42, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47));
        v51 = as_f32((uint32_t)v42) * -1.5707964f;
        v52 = *(uint32_u *)&local_f8[16];
        v53 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v54 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v53), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v53));
        v55 = v_select32x4(v54, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v43, *(uint128_u *)&local_f8[16], 1, 3), v43, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
        v56 = v_select32x4(v54, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v48, v_fmul32x4(v49, v49)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48), v46, 1, 2), insert128(v46, (uint64_t)v43, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v50));
        v57 = rcpps(v56);
        v58 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v55);
        v60 = rcpps(v59);
        v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v62, v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v66 = v_select32x4(v_fcmp_olt32x4(v56, v58), v_fadd32x4(v65, v_select32x4(v_fcmp_olt32x4(v55, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v65);
        v67 = v_select32x4(v_fcmp_oeq32x4(v58, v56), v_select32x4(v_fcmp_olt32x4(0, v55), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v66);
        v68 = v_fmul32x4(v_shuffle32x4(v_select32x4(v54, v67, (uint128_t)(((uint64_t)as_u32(v51) << 32) | as_u32(v51))), v67, 4, 1, 2, 3), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
        VCALL(a2, 17)(a2, local_198, u128(0x42652ee042652ee0, 0x42652ee042652ee0), v66);
        v69 = *(ptr_u *)&g_149aae570;
        *(uint128_t *)local_198 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_198);
        v70 = *(uint128_t *)local_198;
        v72 = a1->f0x10_8;
        v71 = a1->f0xc_32;
        local_118 = v68;
        v73 = a1->f0x8_32;
        local_108 = v70;
        VCALL(a2, 15)(a2, local_128);
        v1 = sub_1425d4680(v69, local_128, &local_118, &local_108, v71, v73, v72);
    }
    return v1;
}
