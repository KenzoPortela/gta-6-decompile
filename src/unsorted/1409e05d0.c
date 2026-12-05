#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e05d0.h"
#include "unsorted/140003340.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e720.h"
#include "unsorted/1401134d0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14031a940.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14052b870.h"
#include "unsorted/140645740.h"
#include "unsorted/14077edd0.h"
#include "unsorted/1411770a0.h"
#include "unsorted/141e1a880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1452f1760.h"
#include "unsorted/145443f70.h"
#include "unsorted/145444570.h"
#include "unsorted/145647140.h"

int32_t sub_1409e05d0(struct s_145443f70_0 *a1, void *a2, struct s_1409e05e0_2 *a3, struct s_145443f70_3 *a4)
{
    return sub_1409e05e0(a1, a2, a3, a4);
}

int32_t sub_1409e05e0(struct s_145443f70_0 *a1, void *a2, struct s_1409e05e0_2 *a3, struct s_145443f70_3 *a4)
{
    if (a3->f0x10_8 != 6) {
        return sub_145443f70(a1, a2, a3, a4);
    }
    return sub_1409e12f0(a1, a2, a3, a4);
}

int8_t sub_1409e05f0(void *a1, void *a2, struct s_1409e0620_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_1409e0620(a1, a2, a3, &local_18, v1);
}

int8_t sub_1409e0620(uint64_t a1, void *a2, struct s_1409e0620_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1409e0830_0 *v3;
    struct s_1409e0830_2 *v4;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = (struct s_1409e0830_0 *)sub_144febb80(a1);
    *(uint64_u *)local_88 = a1;
    *(ptr_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = (struct s_1409e0830_2 *)a3->f0x130_64;
    local_98 = *(uint128_t *)a2;
    sub_1409e06b0(v3, &local_98, v4, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_1409e06b0(struct s_1409e0830_0 *a1, void *a2, struct s_1409e0830_2 *a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1409e0830(a1, &local_18, a3, a4);
    return;
}

uint64_t sub_1409e06d0(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = 0xffff;
    } else {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v2 = 0xffff;
        } else if ((uint16_t)(a2 >> 32) == 0xfffe) {
            v2 = 0xfffe;
        } else {
            v2 = (uint16_t)sub_1403dc2f0(v3, a2 >> 32);
        }
    }
    v4 = (*(uint32_u *)(a1 + ((uint64_t)(v2 >> 4) << 2) + 116) >> ((uint8_t)(v2 << 1) & 0x1f)) & 3;
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 1);
}

int32_t sub_1409e0750(struct s_1409e0750_0 *a1, void *a2, struct s_1409e0750_2 *a3, void *a4)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2, v3;
    uint16_t local_aa;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x40_32;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_38 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_144fed6a0(&local_38, &local_28, a3, &local_98, &local_88, &local_a8, &local_aa) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = VCALL(a3, 10)(a3, local_aa);
        v4 = local_a8;
        v5 = local_88;
        local_48 = 0;
        local_58 = v4;
        v6 = local_98;
        local_68 = v5;
        local_78 = v6;
        v2 = sub_1452f2040(a1, &local_78, &local_68, &local_58, &local_48, v3, a4);
    }
    return v2;
}

void sub_1409e0830(struct s_1409e0830_0 *a1, void *a2, struct s_1409e0830_2 *a3, uint64_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    float v2, v3;
    uint8_t local_48[60];

    v1 = *(uint128_t *)a2;
    *(uint64_u *)local_48 = a4;
    *(ptr_u *)&local_48[8] = a3;
    v2 = a1->f0x40_f32;
    *(uint128_t *)&local_48[16] = v1;
    *(float_u *)&local_48[32] = v2;
    *(ptr_u *)&local_48[40] = (void *)a1 + 36;
    *(uint32_u *)&local_48[36] = 0x7f7fffff;
    v3 = a1->f0x24_f32;
    if (v3 != 3.4028235e38f) {
        *(float_u *)&local_48[36] = v3;
        v4 = *(uint128_t *)((void *)a3 + 32);
        v5 = *(uint128_t *)((void *)a3 + 48);
        v6 = (uint128_t)as_u32(f32_max_x86(v2 - v3, 0.0f));
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v7, v1), v4), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v1, v_fadd32x4(v7, v4)), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4)));
        v9 = v_ftosi_rtz32x4(v_shuffle32x4(v8, v8, 1, 2, 6, 7));
        *(uint32_u *)&local_48[56] = v_shuffle16x8(v9, v9, 0, 2, 2, 3, 4, 5, 6, 7);
    }
    sub_1409e0970(a3->f0x50_64, a3->f0x58_32, local_48);
    return;
}

uint64_t sub_1409e0930(struct s_1409e0930_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (uint64_t)a1 + v2 + 24;
    v4 = (void *)a1 + 24;
    while ((*(uint64_u *)v4 & 0xffffffffffff) != (a2 & 0xffffffffffff)) {
        if (v2 == 8) {
            v4 = (void *)v3;
            break;
        }
        v4 = v4 + 8;
        v2 = v2 - 8;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v4 != v3);
}

void sub_1409e0970(struct s_1409e0970_0 *a1, int32_t a2, struct s_1409e0970_2 *a3)
{
    struct s_1409e0970_0 *v1, *v2;
    uint8_t v3, v4, v6;
    int16_t v5;
    uint32_t v7, v13;
    struct s_1409e0970_32 *v8;
    struct s_1409e0bd0_0 *v9;
    uint64_t v10, v12;
    uint16_t v11;
    void *v14, *v17, *v21, *v22;
    float v15, v16, v27;
    uint128_t v18, v19, v20, v23, v24, v25, v26;
    uint128_t local_88;

    if (a1 == NULL) {
        return;
    }
    v1 = a1;
    v2 = a1;
    do {
        if ((int16_t)a3->f0x30_16 > (int16_t)v1->f0x6_16) {
            v3 = 0;
        } else {
            v3 = (int16_t)v1->f0x0_16 <= (int16_t)a3->f0x36_16;
        }
        if ((int16_t)a3->f0x32_16 > (int16_t)v1->f0x8_16) {
            v4 = 0;
        } else {
            v5 = v1->f0x2_16;
            v4 = v5 <= (int16_t)a3->f0x38_16;
        }
        if (__builtin_expect(!!((int16_t)a3->f0x34_16 > (int16_t)v1->f0xa_16), 1)) {
            v6 = 0;
        } else if ((v3 & v4) != 1) {
            v6 = 0;
        } else if ((int16_t)v1->f0x4_16 > (int16_t)a3->f0x3a_16) {
            v6 = 0;
        } else {
            if (v1->f0xe_8 != 0) {
                v7 = 0;
                for (;;) {
                    v8 = (struct s_1409e0970_32 *)a3->f0x0_64;
                    v9 = (struct s_1409e0bd0_0 *)v8->f0x0_64;
                    v10 = v8->f0x20_64;
                    v11 = v1->f0xc_16 + v7;
                    local_88 = *(uint128_t *)((void *)v8 + 48);
                    v12 = sub_1409e0bd0(v9, v8->f0x8_64, v8->f0x10_64, v11, v8->f0x18_64, &local_88, v10);
                    v8->f0x40_8 = v8->f0x40_8 | (uint8_t)v12;
                    v13 = v7 + 1;
                    if (v13 >= v1->f0xe_8) break;
                    v7 = v13;
                }
            }
            v14 = (void *)a3->f0x28_64;
            v15 = a3->f0x24_f32;
            v16 = *(float_u *)v14;
            v6 = 1;
            if (v15 != v16) {
                a3->f0x24_f32 = v16;
                v17 = (void *)a3->f0x8_64;
                v18 = *(uint128_t *)((void *)a3 + 16);
                v19 = (uint128_t)as_u32(f32_max_x86(a3->f0x20_f32 - v16, 0.0f));
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v17 + 32;
                v22 = v17 + 48;
                v23 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v18, v_fadd32x4(v20, *(uint128_u *)v21)), *(uint128_u *)v22), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v24 = v_ftosi_rtz32x4(v23);
                a3->f0x30_32 = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
                a3->f0x34_16 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)));
                v25 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v20, v18), *(uint128_u *)v21), *(uint128_u *)v22), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v26 = v_ftosi_rtz32x4(v25);
                a3->f0x36_32 = v_shuffle16x8(v26, v26, 0, 2, 2, 3, 4, 5, 6, 7);
                a3->f0x3a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)));
            }
        }
        v2 = (struct s_1409e0970_0 *)(uint64_t)((v1->f0xe_8 != 0 ? 1 : (v6 != 0 ? 1 : (uint32_t)v1->f0xc_16)) << 4);
        v1 = (void *)v1 + (uint64_t)v2;
        if ((uint64_t)v1 >= ((int64_t)a2 << 4) + (uint64_t)a1) {
            return;
        }
        v27 = *(float_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 36);
    } while (v27 != 3.4028235e38f);
    return;
}

int32_t sub_1409e0bd0(struct s_1409e0bd0_0 *a1, struct s_1409e0bd0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm15;
    struct s_1409e0bd0_32 *v1;
    struct s_1409e0bd0_35 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v66;
    struct s_1409e0bd0_33 *v7;
    struct s_1409e0bd0_34 *v8;
    uint64_t v9, v10, v11, v12, v13, v14, v41, v53, v60, v67, v68, v69, v70;
    v256_t v15, v17, v57, v58, v59, v65;
    void *v16, *v42, *v45, *v46, *v54, *v61, *v71;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v43, v44, v50, v51, v52, v56, v62, v63, v64, v72, v73;
    double v47, v48, v49, v55;
    uint128_t local_2b78;
    uint8_t local_2b68[16];
    uint8_t local_2b58[80];
    uint8_t local_2ae8[6296];
    uint8_t local_2a8[132];
    uint8_t local_218[26];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[104];
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint128_t local_108;
    uint8_t local_f8[24];
    uint16_t local_da;

    __chkstk();
    local_da = a4;
    v1 = (struct s_1409e0bd0_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_1409e0bd0_35 *)a1->f0x10_64;
        if (__builtin_expect(!!((int32_t)v2->f0x0_32 >= 2), 0)) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_da, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_1409e0bd0_33 *)a7;
    v8 = (struct s_1409e0bd0_34 *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        *(ptr_u *)&local_f8[16] = v8;
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (v11 == 0) {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v8 = *(ptr_u *)&local_f8[16];
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_1d8[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_1d8[32] = v17;
    *(v256_u *)local_1d8 = v15;
    *(uint16_u *)&local_1d8[78] = a4;
    *(uint64_u *)&local_1d8[96] = v9;
    if (__builtin_expect(!!((v8->f0x3_8 & 7) != 0), 0)) {
        sub_14010e720(v1, v8, local_2b68, local_2a8);
        *(uint32_u *)&local_2b58[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b58[60] = v9;
        __chkstk();
        v18 = *(uint128_t *)local_2a8;
        v19 = *(uint128_t *)&local_2a8[32];
        v20 = *(uint128_t *)&local_2a8[16];
        v21 = *(uint32_u *)&local_2a8[48];
        v22 = *(uint32_u *)&local_2a8[32];
        v23 = *(uint32_u *)&local_2a8[36];
        v24 = *(uint32_u *)&local_2a8[52];
        v25 = *(uint32_u *)&local_2a8[40];
        v26 = *(uint32_u *)&local_2a8[56];
        v27 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_2a8[48]);
        v28 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v30 = *(uint32_u *)&local_2a8[20];
        v31 = *(uint32_u *)&local_2a8[24];
        v32 = (uint32_t)v27;
        v33 = *(uint32_u *)&local_2a8[4];
        v34 = *(uint32_u *)&local_2a8[8];
        v35 = *(uint32_u *)local_2a8;
        v36 = *(uint32_u *)&local_2a8[16];
        local_2b78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        v37 = *(uint128_t *)v7;
        v38 = *(uint128_t *)((void *)v7 + 16);
        v39 = *(uint128_t *)v16;
        v40 = v_fmuladd32x4(v39, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48))));
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v39, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[32] = v_fmuladd32x4(v39, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[48] = v40;
        v41 = sub_1409e0750(a2, &local_2b78, local_2b68, local_1d8);
    } else {
        v42 = (void *)v1->f0xb0_64;
        v43 = *(uint128_t *)((void *)v1 + 144);
        v44 = *(uint128_t *)((void *)v1 + 160);
        v45 = (void *)a6;
        v46 = v42 + (uint64_t)v8->f0x4_16 * 6;
        v47 = (double)as_f32((uint32_t)v43);
        v48 = (double)as_f32((uint32_t)v44);
        v49 = f64_fma(v47, (double)(int32_t)*(int16_u *)v46, v48);
        v50 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v43, v43, 1, 2, 6, 7));
        v51 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v44, v44, 1, 2, 6, 7));
        v52 = insert128(insert128(xmm4, as_u64(v49), 0, 64), as_u32((float)v49), 0, 32);
        v53 = v_fconvert64to32x2(v_fmuladd64x2(v50, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v46 + 2))), v51));
        *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(insert128(v52, v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7), v52, 0, 1, 2, 4);
        v54 = v42 + (uint64_t)v8->f0x6_16 * 6;
        v55 = f64_fma(v47, (double)(int32_t)*(int16_u *)v54, v48);
        v56 = insert128(insert128(xmm15, as_u64(v55), 0, 64), as_u32((float)v55), 0, 32);
        v57 = v_shuffle64x4(zext256_128(v50), zext256_128(v50), 0, 0, 1, 3);
        v58 = v_shuffle64x4(v57, zext256_128(insert128(v43, as_u64(v47), 0, 64)), 4, 1, 2, 3);
        v59 = v_shuffle64x4(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 0, 0, 1, 3), zext256_128(insert128(v44, as_u64(v48), 0, 64)), 4, 1, 2, 3);
        v60 = v_fconvert64to32x2(v_fmuladd64x2(v50, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v54 + 2))), v51));
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(insert128(v56, v60, 64, 64), (uint128_t)v60, 0, 2, 5, 7), v56, 0, 1, 2, 4);
        v61 = v42 + (uint64_t)v8->f0x8_16 * 6;
        v62 = insert128((uint128_t)*(uint32_u *)v61, *(uint16_u *)(v61 + 4), 32, 16);
        *(uint128_t *)&local_168[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v62, v62, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v58, v58, 0, 1, 2, 0), v_shuffle64x4(v59, v59, 0, 1, 2, 0)));
        if (__builtin_expect(!!(a1->f0x48d_8 == 1 && v1->f0x143_8 == 1), 0)) {
            v63 = *(uint128_t *)a3;
            v64 = a2->f0x40_32;
            *(ptr_u *)&local_f8[16] = a3;
            *(uint32_u *)&local_2a8[128] = 0;
            *(ptr_u *)local_218 = v1;
            *(uint64_u *)&local_2ae8[6288] = 250;
            *(ptr_u *)&local_218[8] = local_1d8;
            *(ptr_u *)&local_218[16] = local_2a8;
            *(uint16_u *)&local_218[24] = a4;
            *(uint128_t *)local_2a8 = v63;
            v65 = *(v256_u *)&g_149e4ec88;
            *(uint128_t *)&local_2a8[16] = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            *(v256_u *)local_138 = v65;
            if ((uint8_t)((fn_t)*(uint64_u *)&local_138[24])(local_138, local_218, local_2b68, trunc128_256(v57), 400)   != 0) {
                v66 = *(uint32_u *)&local_2ae8[6292];
                if (v66 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v67 = 0;
                v14 = 0;
                do {
                    v68 = (uint64_t)local_2ae8 + v67;
                    v69 = (uint32_t)*(uint16_u *)(v68 + 6302) << 4;
                    *(uint128_t *)local_138 = *(uint128_t *)(local_2b58 + ((uint32_t)*(uint16_u *)(v68 + 6300) << 4));
                    v70 = (uint32_t)*(uint16_u *)(v68 + 6304) << 4;
                    *(uint128_t *)&local_138[16] = *(uint128_t *)(local_2b58 + v69);
                    v71 = *(ptr_u *)&local_f8[16];
                    *(uint128_t *)&local_138[32] = *(uint128_t *)(local_2b58 + v70);
                    v72 = *(uint128_t *)v71;
                    *(uint128_t *)local_f8 = *(uint128_t *)v45;
                    local_108 = v72;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_145444570(a2, &local_108, local_138, local_f8, local_1d8));
                    v67 = v67 + 16;
                } while ((uint64_t)v66 << 4 != v67);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
            a3 = *(ptr_u *)&local_f8[16];
        }
        v73 = *(uint128_t *)a3;
        local_1e8 = *(uint128_t *)v45;
        local_1f8 = v73;
        v41 = sub_145444570(a2, &local_1f8, local_168, &local_1e8, local_1d8);
    }
    v14 = (uint32_t)v41;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

int8_t sub_1409e1290(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;

    v1 = a5;
    if (*(uint32_u *)&g_14abb3284 <= v1) {
        return 0;
    }
    return *(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v1 << 2)) > 0.0f;
}

int8_t sub_1409e12c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;

    v1 = a5;
    if (__builtin_expect(!!(*(uint32_u *)&g_14abb3284 <= v1), 0)) {
        return 1;
    }
    return 0.0f >= *(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v1 << 2));
}

int8_t sub_1409e12f0(void *a1, void *a2, struct s_1409e12f0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    struct s_1411770a0_2 *v1;
    uint16_t v2, v55, v67;
    uint64_t v3, v4, v5, v13, v14, v17, v18, v19, v22, v23, v24, v27, v35, v37, v38, v39, v42, v43, v44,
        v47, v54, v56, v64, v72, v79, v80, v100;
    uint128_t v6, v11, v21, v26, v29, v41, v46, v70, v73, v74, v75, v76, v82, v83, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v98, v99;
    v256_t v7, v8, v9, v10, v12, v15, v16, v20, v25, v28, v30, v31, v32, v33, v34, v36, v40, v45, v48,
        v49, v50, v51, v52, v53, v58, v59;
    void *v57, *v62, *v63, *v69, *v71, *v84, *v85;
    struct s_1409e12f0_32 *v60;
    struct s_1409e12f0_33 *v61;
    float v65;
    uint32_t v66, v78, v97, v101;
    struct s_145443f70_2 *v68;
    struct s_1409e12f0_35 *v77, *v81;
    uint128_t local_1c8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1411770a0_2 *)a3->f0xa0_64;
    *(ptr_u *)&local_178[112] = a4;
    v2 = a3->f0x9a_16;
    v3 = (uint64_t)v2 << 1;
    __chkstk();
    v4 = (uint64_t)&local_1c8 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v4;
    if (v1 == NULL) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            *(uint32_u *)&local_178[140] = 0;
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v5 = v4 + v3 - 2;
        v6 = v_eq32x4(xmm7, xmm7);
        v7 = concat256_128(ymm11h, xmm11);
        v8 = v_eq32x8(v7, v7);
        v9 = zext256_64((uint64_t)v2 - 1);
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v6);
            v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1)) = v2 + v14 - 1;
            }
            if (((uint8_t)(v19 >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 2) = v2 + v14 - 2;
            }
            v20 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 4) = v2 + v14 - 3;
            }
            v23 = v_truncsats32to16x4(extract128_256(v20, 128));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 6) = v2 + v14 - 4;
            }
            v25 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v27 = v_truncsats32to16x4(v26);
            v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v6);
            v29 = v_truncsats32to16x8(v10);
            v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 8) = v2 + v14 - 5;
            }
            v31 = zext256_128(v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v32 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 10) = v2 + v14 - 6;
            }
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v34 = concat256_128(v29, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v8)));
            v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 12) = v2 + v14 - 7;
            }
            if (((uint8_t)(v35 >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 14) = v2 + v14 - 8;
            }
            v36 = or256(v15, v256(0xb, 0xa, 0x9, 0x8));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v6);
            v39 = v_truncsats16to8x8(((uint128_t)v38 << 64) | v38);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 16) = v2 + v14 - 9;
            }
            if (((uint8_t)(v39 >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 18) = v2 + v14 - 10;
            }
            v40 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v41 = extract32_256(v_shuffle16x16(v40, v40, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v42 = v_truncsats32to16x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 20) = v2 + v14 - 11;
            }
            v43 = v_truncsats32to16x4(extract128_256(v40, 128));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 22) = v2 + v14 - 12;
            }
            v45 = or256(v15, v256(0xf, 0xe, 0xd, 0xc));
            v46 = v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v47 = v_truncsats32to16x4(v46);
            v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v6);
            v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 24) = v2 + v14 - 13;
            }
            v50 = zext256_128(v_shuffle16x8(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 26) = v2 + v14 - 14;
            }
            v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v53 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v8)), v29);
            v54 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128));
            if (((uint8_t)(v54 >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 28) = v2 + v14 - 15;
            }
            if (((uint8_t)(v54 >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 30) = v2 + v14 - 16;
            }
            v14 = v14 - 16;
            v13 = v13 + 16;
        } while (-(uint64_t)((uint32_t)((uint64_t)v2 + 15) & 0xfffffff0) != v14);
        v55 = v2;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v4;
        *(uint16_u *)&local_178[8] = v2;
        local_1b0 = (uint64_t)local_178;
        local_1c8 = *(uint128_t *)a2;
        sub_1411770a0(a1 + 1184, &local_1c8, v1, &local_1b0);
        v55 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v56 = *(uint64_u *)local_178;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v57 = *(ptr_u *)&local_178[112];
    v58 = *(v256_u *)v57;
    v59 = *(v256_u *)(v57 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v57 + 64);
    *(v256_u *)&local_178[32] = v59;
    *(v256_u *)local_178 = v58;
    __chkstk();
    if (v55 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return (uint8_t)*(uint32_u *)&local_178[140] & 1;
    }
    *(ptr_u *)&local_178[96] = a2;
    *(uint64_u *)&local_178[104] = v4 - 16;
    v60 = (struct s_1409e12f0_32 *)sub_144febb80(a1);
    v61 = *(ptr_u *)&local_178[128];
    v62 = *(ptr_u *)&local_178[120];
    v63 = *(ptr_u *)&local_178[104];
    *(uint32_u *)&local_178[140] = 0;
    v64 = 0;
    do {
        if ((v60->f0x1f_8 & 3) != 1) {
            v65 = as_f32(v60->f0x24_32);
        } else {
            v66 = v60->f0x20_32;
            v60->f0x24_32 = v66;
            v60->f0x1c_16 = 0xffff;
            v65 = as_f32(v66);
        }
        if (v65 == 3.4028235e38f) {
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v67 = *(uint16_u *)(v62 + (v64 << 1));
        v68 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v67 << 3));
        if (v68 == NULL) goto continue_b62;
        v69 = (void *)a3->f0x88_64;
        if (v69 != NULL) {
            v70 = *(uint128_u *)(v69 + ((uint32_t)v67 << 4));
            v71 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v71 != NULL) {
                v70 = v70 & *(uint128_u *)(v71 + 248);
            }
            if ((v_eq64x2(v70 & *(uint128_u *)((void *)v61 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v61->f0x480_64 & (uint64_t)v70) != 0) goto continue_b62;
        }
        v72 = a3->f0x78_64 + ((uint32_t)v67 << 6);
        v73 = *(uint128_t *)v72;
        v74 = *(uint128_t *)(v72 + 16);
        v75 = *(uint128_t *)(v72 + 32);
        v76 = *(uint128_t *)(v72 + 48);
        v77 = *(ptr_u *)&local_178[64];
        if (v77 == NULL) {
            v78 = *(uint32_u *)&local_178[72];
            v79 = ((uint64_t)v78 & 0xffffffffffff0000) | 0xffff;
            v80 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
            if (*(uint16_u *)(v80 + 8) == (uint16_t)(v78 >> 16)) {
                v81 = *(ptr_u *)v80;
                if (v81 != NULL && v81->f0x10_32 != 0) {
                    if (v67 != 0xfffe) {
                        v79 = sub_1401c0010(v81, v67);
                        v61 = *(ptr_u *)&local_178[128];
                    } else {
                        v79 = ((uint64_t)v78 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v79 = sub_1401c0010(v77, v67);
            v61 = *(ptr_u *)&local_178[128];
        }
        v82 = (uint32_t)v73;
        v83 = (uint32_t)v76;
        v84 = *(ptr_u *)&local_178[112];
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v79 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v85 = *(ptr_u *)&local_178[96];
        v86 = *(uint128_t *)v84;
        v87 = *(uint128_t *)(v84 + 16);
        v88 = *(uint128_t *)(v84 + 32);
        v89 = v_fmuladd32x4(v86, v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)(v84 + 48));
        v90 = (uint32_t)v74;
        v91 = (uint32_t)v75;
        v92 = v_shuffle32x4(v73, v75, 0, 4, 1, 5);
        *(uint128_t *)local_178 = v_fmuladd32x4(v88, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v88, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
        v93 = v_shuffle32x4(v74, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v88, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v88, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v89));
        v94 = v_fsub32x4(*(uint128_t *)v85, v76);
        v95 = (uint32_t)v94;
        v96 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v73, v75, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v92, v93, 2, 6, 3, 7), v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v92, v93, 0, 4, 1, 5))));
        *(uint128_t *)v63 = v96;
        v97 = v61->f0x4c4_32;
        v98 = v61->f0x4e0_32;
        v99 = *(uint128_t *)((void *)v68 + 48);
        local_198 = *(uint128_t *)((void *)v68 + 32);
        local_1a8 = v96;
        local_188 = v99;
        *(ptr_u *)(v4 - 32) = &local_188;
        if ((uint8_t)sub_141e1a880(v97, v98, &local_1a8, &local_198, __unset(stack_28)) == 0) {
            v100 = sub_145443f70(v61, v63, v68, local_178);
            v101 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v101 & 0xffffffffffffff00) | ((uint8_t)v101 | (uint8_t)v100);
        }
        v62 = *(ptr_u *)&local_178[120];
    continue_b62:
        v64 = v64 + 1;
    } while (v55 != v64);
    return (uint8_t)*(uint32_u *)&local_178[140] & 1;
}
