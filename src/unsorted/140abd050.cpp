#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140abd050.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140260530.h"
#include "unsorted/140306b30.h"
#include "unsorted/14031c540.h"
#include "unsorted/140323580.h"
#include "unsorted/140350610.h"
#include "unsorted/1403d81d0.h"
#include "unsorted/1406046c0.h"
#include "unsorted/1406e2430.h"
#include "unsorted/1409cfa60.h"
#include "unsorted/140b79060.h"
#include "unsorted/140bec4d0.h"
#include "unsorted/140c737e0.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140ed5560.h"
#include "unsorted/140ed58d0.h"
#include "unsorted/140ed5ec0.h"
#include "unsorted/141100490.h"
#include "unsorted/1414d7220.h"
#include "unsorted/144211360.h"
#include "unsorted/144b94b90.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144f39050.h"
#include "unsorted/14545bf10.h"
#include "unsorted/1456ec090.h"
#include "unsorted/1456ec160.h"
#include "unsorted/145f05b50.h"

int8_t class_1465b8ce0::vf3()
{
    void *v1, *v2, *v29, *v30, *v31;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v32, v33, v39, v40, v41, v42, v43;
    struct s_140abd050_32 *v28;
    uint8_t v34;
    struct s_140abd050_33 *v35;
    uint32_t v36;
    v256_t v37, v38;
    bool v44;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[269];

    v1 = ((char *)((void *)this)) + 16;
    v2 = (void *)this->f0x28_64;
    v3 = this->f0x20_64 + 16;
    *(uint128_t *)v1 = *(uint128_t *)v3;
    v4 = *(uint128_t *)(((char *)(v2)) + 16);
    v5 = *(uint128_t *)v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v12, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v11, 0x3f800000)));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v12));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v_fmuladd32x4(v_fneg32x4(v21), v12, v_fmul32x4(v20, v11));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    sub_140abd5f0(this);
    sub_140abd370(((struct class_1465b8b40 *)(this->f0x48_64)), &local_188);
    v28 = (struct s_140abd050_32 *)sub_144eb9b00();
    v29 = (void *)this->f0x40_64;
    v30 = (void *)this->f0x60_64;
    v31 = (void *)this->f0x50_64;
    v32 = *(uint128_t *)(this->f0x38_64 + 2672);
    v33 = *(uint128_t *)(((char *)(v29)) + 544);
    v34 = ((int32_t)v28->f0x20_32 > 0) | ((v28->f0x24_8 & 2) >> 1);
    v35 = (struct s_140abd050_33 *)this->f0x30_64;
    v36 = v35->f0x1f0_32;
    *(uint128_t *)local_178 = v27;
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21)), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_178[32] = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_178[48] = v5;
    v37 = *(v256_u *)(((char *)((void *)v35)) + 48);
    *(v256_u *)&local_178[64] = *(v256_u *)(((char *)((void *)v35)) + 16);
    *(v256_u *)&local_178[96] = v37;
    v38 = *(v256_u *)(((char *)(v31)) + 48);
    *(v256_u *)&local_178[128] = *(v256_u *)(((char *)(v31)) + 16);
    *(v256_u *)&local_178[160] = v38;
    *(uint128_t *)&local_178[192] = v32;
    *(uint128_t *)&local_178[208] = *(uint128_t *)(((char *)(v29)) + 16);
    v39 = local_188;
    *(uint128_t *)&local_178[224] = v33;
    *(uint128_t *)&local_178[240] = v39;
    *(uint16_u *)&local_178[256] = *(uint16_u *)v30;
    *(uint32_u *)&local_178[260] = 0;
    *(uint32_u *)&local_178[264] = v36;
    *(uint8_t *)&local_178[268] = v34;
    v40 = *(uint128_t *)v1;
    sub_140abd500(((struct s_140350650_0 *)(this->f0x68_64)), ((struct s_1402cd330_0 *)(local_178)), ((struct s_1400044d0_32 *)(v1)));
    v41 = *(uint128_t *)v1;
    local_198 = v_sub16x8(v40, v41);
    v42 = v_shuffle32x4(v_fsub32x4(v40, v41), local_198, 0, 1, 2, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 7) != 0;
    this->f0x68c_8 = (this->f0x68c_8 & 0xfe) | v44;
    return v44;
}

void sub_140abd370(struct s_140abd390_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_140abd390(a1, &local_18, a2);
    return;
}

void sub_140abd390(struct s_140abd390_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v10, v11;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a1->f0x20_64 + 32);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)), 0)) {
        v11 = 1.0f;
        v12 = *(uint128_t *)(a1->f0x38_64 + 16);
    } else {
        v12 = *(uint128_t *)(a1->f0x38_64 + 16);
        v13 = *(uint128_t *)(a1->f0x28_64 + 16);
        v14 = v_shuffle32x4(v_fsub32x4(v13, v12), v_sub16x8(v13, v12), 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14), v7), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) / v10;
    }
    v18 = (uint128_t)as_u32(f32_max_x86(v11, 0.01f));
    v19 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v1, v12), v12, 0, 1, 2, 7);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v19));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    return;
}

void sub_140abd500(struct s_140abd500_0 *a1, struct s_140ed6610_1 *a2, struct s_140ed5900_1 *a3)
{
    uint8_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x12e1_8;
    v2 = (v1 & 0xf7) | ((v1 >> 1) & 8);
    a1->f0x12e1_8 = v2;
    a1->f0x12e1_8 = (v2 & 0xef) | ((uint8_t)sub_140ed6170(a1->f0x1234_32, ((void *)(a1->f0x1238_64))) << 4);
    sub_1414d7220(a1);
    sub_1406e2430(a1);
    v3 = (void *)a1->f0x20_64;
    if (VCALL(v3, 4)(v3)   != 0 && (a1->f0x12e1_8 & 0x10) != 0) {
        sub_140b79060(a1);
        sub_144b94b90(a1);
        sub_140bec4d0(a1, a2);
        v4 = (void *)a1->f0x20_64;
        sub_141100490(a1, ((struct s_1400016d0_33 *)(VCALL(v4, 4)(v4))));
        sub_140350610(a1, a2, a3);
        sub_140e146d0(a1, a2);
        sub_140ed58d0(a1, a3);
        sub_140ed5ec0(a1, a2, a3, 0);
        a1->f0x12dc_32 = a1->f0x12dc_32 + 1;
    }
    return;
}

void sub_140abd5f0(struct class_1465b8ce0 *a1)
{
    void *v1, *v6, *v7, *v8, *v13, *v14, *v15, *v18, *v23, *v24, *v25, *v28, *v31, *v34, *v35, *v40, *v41,
        *v42, *v43, *v50, *v51, *v52;
    struct s_140abd5f0_32 *v2, *v9, *v19, *v36, *v46;
    uint32_t v3, v4, v10, v11, v16, v20, v21, v38, v48;
    uint64_t v5, v12, v22, v39, v49;
    struct class_146505670 *v17;
    float v26, v29, v32, v53;
    struct class_146505670 *v27;
    struct class_146505670 *v30;
    struct class_146505670 *v33;
    uint128_t v37, v44, v45, v47;
    struct class_146505670 *v54;
    uint128_t local_38;

    ((struct class_1465c0b30 *)((struct class_1465c0b30 *)((uint64_t)a1 + 112)))->vf10();
    v1 = ((char *)((void *)a1)) + 240;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v1))->vf10();
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v1))->vf6() != 0), 0)) {
        v2 = (struct s_140abd5f0_32 *)a1->f0x68_64;
        v3 = a1->f0x660_32;
        v4 = v2->f0x534_32;
        if (v4 == v2->f0x530_32) {
            sub_1456ec090(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 1328)), (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = v2->f0x534_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)v2->f0x538_64;
        v2->f0x534_32 = v5 + 1;
        v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 24;
        *(uint32_u *)(((char *)(v7)) + 8) = v3;
        *(uint8_t *)(((char *)(v7)) + 12) = 0;
        *(ptr_u *)v7 = (void *)&g_146505670;
        *(uint32_u *)(((char *)(v7)) + 16) = 0x3f800000;
    }
    v8 = ((char *)((void *)a1)) + 368;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v8))->vf10();
    if ((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v8))->vf6() != 0) {
        v9 = (struct s_140abd5f0_32 *)a1->f0x68_64;
        v10 = a1->f0x664_32;
        v11 = v9->f0x524_32;
        if (__builtin_expect(!!(v11 == v9->f0x520_32), 0)) {
            sub_1456ec090(((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 1312)), (v11 > 1 ? v11 >> 1 : 1) + v11);
            v12 = v9->f0x524_32;
        } else {
            v12 = v11;
        }
        v13 = (void *)v9->f0x528_64;
        v9->f0x524_32 = v12 + 1;
        v14 = ((char *)(v13)) + (uint64_t)(uint32_t)v12 * 24;
        *(uint32_u *)(((char *)(v14)) + 8) = v10;
        *(uint8_t *)(((char *)(v14)) + 12) = 0;
        *(ptr_u *)v14 = (void *)&g_146505670;
        *(uint32_u *)(((char *)(v14)) + 16) = 0x3f800000;
    }
    v15 = ((char *)((void *)a1)) + 496;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v15))->vf10();
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v15))->vf6() != 0), 0)) {
        v16 = a1->f0x668_32;
        v17 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 1312)));
        v17->f0x8_32 = v16;
        v17->f0xc_8 = 1;
        v17->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
        v17->f0x10_32 = 0x3f800000;
    }
    v18 = ((char *)((void *)a1)) + 1328;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v18))->vf10();
    if ((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v18))->vf6() != 0) {
        v19 = (struct s_140abd5f0_32 *)a1->f0x68_64;
        v20 = a1->f0x684_32;
        v21 = v19->f0x544_32;
        if (__builtin_expect(!!(v21 == v19->f0x540_32), 0)) {
            sub_1456ec090(((struct s_140003fc0_0 *)(((char *)((void *)v19)) + 1344)), (v21 > 1 ? v21 >> 1 : 1) + v21);
            v22 = v19->f0x544_32;
        } else {
            v22 = v21;
        }
        v23 = (void *)v19->f0x548_64;
        v19->f0x544_32 = v22 + 1;
        v24 = ((char *)(v23)) + (uint64_t)(uint32_t)v22 * 24;
        *(uint32_u *)(((char *)(v24)) + 8) = v20;
        *(uint8_t *)(((char *)(v24)) + 12) = 0;
        *(ptr_u *)v24 = (void *)&g_146505670;
        *(uint32_u *)(((char *)(v24)) + 16) = 0x3f800000;
    }
    v25 = ((char *)((void *)a1)) + 624;
    a1->f0x66c_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 688) + 4);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v25))->vf10();
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v25))->vf6() != 0), 0)) {
        v26 = a1->f0x670_f32;
        if (a1->f0x66c_f32 + -1e-6f >= v26) {
            v27 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 712)));
            v27->f0x8_f32 = v26;
            v27->f0xc_8 = 0;
            v27->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v27->f0x10_32 = 0x3f800000;
        }
    }
    v28 = ((char *)((void *)a1)) + 752;
    a1->f0x674_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 688) + 8);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v28))->vf10();
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v28))->vf6() != 0), 0)) {
        v29 = a1->f0x678_f32;
        if (a1->f0x674_f32 + -1e-6f >= v29) {
            v30 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 728)));
            v30->f0x8_f32 = v29;
            v30->f0xc_8 = 0;
            v30->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v30->f0x10_32 = 0x3f800000;
        }
    }
    v31 = ((char *)((void *)a1)) + 880;
    a1->f0x67c_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + 688) + 4);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v31))->vf10();
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v31))->vf6() != 0), 0)) {
        v32 = a1->f0x680_f32;
        if (a1->f0x67c_f32 + -1e-6f >= v32) {
            v33 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 744)));
            v33->f0x8_f32 = v32;
            v33->f0xc_8 = 0;
            v33->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v33->f0x10_32 = 0x3f800000;
        }
    }
    v34 = ((char *)((void *)a1)) + 1008;
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)v34))->vf10(0);
    if (__builtin_expect(!!((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v34))) != 0), 0)) {
        v35 = ((char *)((void *)a1)) + 1616;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v36 = (struct s_140abd5f0_32 *)a1->f0x68_64;
            v37 = *(uint128_u *)v35;
            local_38 = v37;
            v38 = v36->f0x36c_32;
            if (v38 == v36->f0x368_32) {
                sub_1456ec160(((struct s_140003fc0_0 *)(((char *)((void *)v36)) + 872)), (v38 > 1 ? v38 >> 1 : 1) + v38);
                v39 = v36->f0x36c_32;
            } else {
                v39 = v38;
            }
            v40 = (void *)v36->f0x370_64;
            v36->f0x36c_32 = v39 + 1;
            v41 = ((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 6);
            *(uint128_u *)(((char *)(v41)) + 16) = v37;
            *(uint8_t *)(((char *)(v41)) + 32) = 0;
            *(ptr_u *)v41 = (void *)&g_1465c1160;
            *(uint32_u *)(((char *)(v41)) + 48) = 0x3f800000;
        }
    }
    v42 = ((char *)((void *)a1)) + 1168;
    *(uint128_t *)(((char *)((void *)a1)) + 1600) = *(uint128_t *)(a1->f0x30_64 + 64);
    ((struct class_1465bbc30 *)((struct class_1465bbc30 *)v42))->vf10(0);
    if ((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v42))) != 0) {
        v43 = ((char *)((void *)a1)) + 1584;
        v44 = *(uint128_t *)v43;
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v46 = (struct s_140abd5f0_32 *)a1->f0x68_64;
            v47 = *(uint128_u *)v43;
            local_38 = v47;
            v48 = v46->f0x35c_32;
            if (v48 == v46->f0x358_32) {
                sub_1456ec160(((struct s_140003fc0_0 *)(((char *)((void *)v46)) + 856)), (v48 > 1 ? v48 >> 1 : 1) + v48);
                v49 = v46->f0x35c_32;
            } else {
                v49 = v48;
            }
            v50 = (void *)v46->f0x360_64;
            v46->f0x35c_32 = v49 + 1;
            v51 = ((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 6);
            *(uint128_u *)(((char *)(v51)) + 16) = v47;
            *(uint8_t *)(((char *)(v51)) + 32) = 0;
            *(ptr_u *)v51 = (void *)&g_1465c1160;
            *(uint32_u *)(((char *)(v51)) + 48) = 0x3f800000;
        }
    }
    ((struct class_1465c0ac0 *)((struct class_1465c0ac0 *)((uint64_t)a1 + 176)))->vf10();
    v52 = ((char *)((void *)a1)) + 1456;
    a1->f0x688_32 = 0;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v52))->vf10();
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v52))->vf6() != 0), 0)) {
        v53 = a1->f0x688_f32;
        if (v53 > 0.0f) {
            v54 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x68_64 + 2824)));
            v54->f0x8_f32 = v53;
            v54->f0xc_8 = 0;
            v54->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v54->f0x10_32 = 0x3f800000;
        }
    }
    return;
}

int32_t class_1465bb960::vf6()
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = this->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 0)) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = sub_144f39050(this->f0xc_32, ((struct s_140040480_32 *)(this->f0x38_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = this->f0x20_32;
            v7 = v1 == v6;
            this->f0x20_32 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v9 = this->f0x28_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = this->f0x28_64;
                } else {
                    v11 = this->f0x28_64;
                    v12 = v9 == v11;
                    this->f0x28_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = this->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b16;
                }
                v15 = this->f0x28_64;
                v16 = v14 == v15;
                this->f0x28_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

void class_1465c0b30::vf10()
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if (__builtin_expect(!!((uint8_t)this->vt->vf5(this, v4)   == 0), 0)) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 0)) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_14545bf10();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = this->f0x28_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = this->f0x28_64;
                    } else {
                        v14 = this->f0x28_64;
                        v15 = v12 == v14;
                        this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b23;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = this->f0x28_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b23:
            v5 = v8;
        }
    }
}

void class_1465c0ac0::vf10()
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if (__builtin_expect(!!((uint8_t)this->vt->vf5(this, v4)   == 0), 0)) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 0)) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_144211360();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v12 = this->f0x28_64;
            v13 = v11;
            while (v13 != 0) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = this->f0x28_64;
                } else {
                    v14 = this->f0x28_64;
                    v15 = v12 == v14;
                    this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b22;
                    v12 = v16;
                }
                v13 = v13 - 1;
            }
            v17 = this->f0x28_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b22;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b22:
            v5 = v8;
        }
    }
}
