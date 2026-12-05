#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9a830.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f50c0.h"
#include "unsorted/14034fbf0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404e5d90.h"
#include "unsorted/1405489f0.h"
#include "unsorted/140548a60.h"
#include "unsorted/140551300.h"
#include "unsorted/14079e6b0.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140b71a50.h"
#include "unsorted/140ddcff0.h"
#include "unsorted/143b66fe0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dece80.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144f820f0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144fb8980.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450f80c0.h"
#include "unsorted/145235a60.h"

void sub_140b9a830(void)
{
    uint64_t v1;
    v256_t v2, v3, v4;
    struct s_140b9a830_32 *v5;
    float v6, v10;
    uint8_t v7;
    struct s_140b9a830_33 *v8;
    struct s_140b9a830_34 *v9;
    uint8_t local_b8[132];

    sub_140b9ab10(local_b8, *(uint8_t *)&g_14926abed == 0 ? 0 : (uint64_t)&g_14926ac00);
    v1 = *(uint64_u *)&local_b8[16];
    v2 = *(v256_u *)&local_b8[24];
    v3 = *(v256_u *)&local_b8[56];
    *(uint128_t *)&g_14926e810 = *(uint128_t *)local_b8;
    *(uint64_u *)&g_14926e820 = v1;
    *(v256_u *)&g_14926e828 = v2;
    *(v256_u *)&g_14926e848 = v3;
    v4 = *(v256_u *)&local_b8[100];
    v5 = *(ptr_u *)&g_14ab56e38;
    *(v256_u *)&g_14926e868 = *(v256_u *)&local_b8[88];
    *(v256_u *)&g_14926e874 = v4;
    v6 = *(float_u *)&g_14926e838;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_140b9a830_33 *)sub_144da6540(v5->f0x9c_32);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = (struct s_140b9a830_34 *)v8->f0x10a8_64;
            if (v9 == NULL) {
                v7 = 0;
            } else if (v9->f0xcb2_8 > 63) {
                v7 = (uint8_t)sub_143b69050(v5);
            } else {
                v7 = 0;
            }
        }
    }
    v10 = v6 * 0.025f;
    *(uint128_t *)&g_1492def50 = *(uint128_t *)&g_14926e810;
    *(uint8_t *)&g_1492def64 = (uint32_t)sub_144f86280() < 4;
    *(uint8_t *)&g_1492def65 = *(uint32_u *)&g_14926e83c != 0;
    *(uint8_t *)&g_1492def66 = v7;
    *(float_u *)&g_1492def60 = f32_max_x86(1.0f, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10) * 22.0f), 0, 32))));
    sub_140b9a9a0(&g_1492def50, 0x3fffff); return;
}

void sub_140b9a9a0(struct s_140b9a9a0_0 *a1, uint32_t a2)
{
    uint32_t local_1c;

    a1->f0x28_32 = a2;
    a1->f0x18_32 = (uint32_t)sub_140b9a9e0(a1->f0x15_8, a2);
    sub_140b9aa30(&local_1c, a2);
    a1->f0x2c_32 = local_1c;
    return;
}

int32_t sub_140b9a9e0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140b9a9e0_32 *v2;

    if ((a1 & 1) != 0) {
        v1 = 1;
    } else if ((~a2 & 0x3fffff) != 0) {
        v2 = (struct s_140b9a9e0_32 *)sub_144e929d0(a2);
        if (v2 == NULL) {
            v1 = 2;
        } else {
            v1 = v2->f0x1b0_32;
        }
    } else {
        v1 = 2;
    }
    return v1;
}

uint64_t sub_140b9aa30(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v8, v9;
    struct s_140b9aa30_32 *v3;
    uint64_t v5;
    struct s_144fb8980_0 *v6;
    struct s_140b9aa30_33 *v7;

    v1 = ~a2;
    if ((v1 & 0x3fffff) == 0) {
        v2 = 0x1adcbf33;
        v3 = (struct s_140b9aa30_32 *)(uint64_t)v1;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v3;
    }
    v3 = (struct s_140b9aa30_32 *)sub_144e929d0(a2);
    if (v3 == NULL) {
        v2 = 0x1adcbf33;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v3;
    }
    v4 = v3->f0x264_32;
    v5 = sub_144ead9f0(v4);
    if ((uint8_t)v5 == 0) {
        v2 = 0x1adcbf33;
        v3 = (struct s_140b9aa30_32 *)v5;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v3;
    }
    v6 = (struct s_144fb8980_0 *)sub_1450f80c0(v4);
    if (v6 == NULL) {
        if (v3->f0x1c8_32 != 0) {
            v2 = 0x75fa4d0c;
            v3 = (struct s_140b9aa30_32 *)v6;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v3;
        }
    } else {
        v7 = (struct s_140b9aa30_33 *)sub_144fb8980(v6, 0xffffffff, 0);
        v6 = (struct s_144fb8980_0 *)sub_144db6300(v7->f0x20_64, v7->f0x28_64);
        v8 = v3->f0x1c8_32;
        if (*(uint8_t *)((void *)v6 + 61) == 1) {
            if (v8 == 4) {
                v2 = 0x7f8bac0c;
                v3 = (struct s_140b9aa30_32 *)v6;
                *(uint32_u *)a1 = v2;
                return (uint64_t)v3;
            }
            v9 = v8 - 3;
            if (v9 < 2) {
                v2 = 0xff7121c9;
                v3 = (struct s_140b9aa30_32 *)(uint64_t)v9;
                *(uint32_u *)a1 = v2;
                return (uint64_t)v3;
            }
            v2 = v8 - 1 < 2 ? (uint32_t)0xbc6892d8 : 0x8d920bbe;
            v3 = (struct s_140b9aa30_32 *)0xbc6892d8;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v3;
        }
        if (v8 != 0) {
            if (*(uint8_t *)((void *)v6 + 55) != 1) {
                v2 = 0x75fa4d0c;
                v3 = (struct s_140b9aa30_32 *)v6;
                *(uint32_u *)a1 = v2;
                return (uint64_t)v3;
            }
            if (*(uint8_t *)((void *)v6 + 56) != 0) {
                v2 = 0x32cfaa55;
                v3 = (struct s_140b9aa30_32 *)v6;
                *(uint32_u *)a1 = v2;
                return (uint64_t)v3;
            }
            v2 = 0x75fa4d0c;
            v3 = (struct s_140b9aa30_32 *)v6;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v3;
        }
    }
    v2 = 0xa6423111;
    v3 = (struct s_140b9aa30_32 *)v6;
    *(uint32_u *)a1 = v2;
    return (uint64_t)v3;
}

float sub_140b9ab10(struct s_140b9ab10_0 *a1, struct s_140b9ab10_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v11, v12, v20, v22, v23, v24, v26, v28, v29, v31, v32, v35, v38, v48, v49, v54,
        v60;
    float v7, v8, v25, v33, v50, v51, v55, v56, v57, v58, v59;
    uint64_t v9, v14, v15, v16, v18, v21, v34, v36, v43, v53;
    uint32_t v10, v13, v27, v37, v39, v41, v45, v46, v47;
    struct s_140b9ab10_32 *v17, *v19;
    struct s_140b9ab10_35 *v30;
    struct s_140b9ab10_33 *v40;
    struct s_140b9b080_1 *v42;
    int64_t v44;
    uint8_t v52;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[12];
    uint128_t local_98;

    v1 = (void *)a1 + 48;
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_8 = 0;
    a1->f0x60_8 = 0;
    v2 = (void *)a1 + 80;
    *(uint128_t *)v2 = 0;
    v3 = (void *)a1 + 112;
    *(uint128_t *)v3 = 0;
    a1->f0x80_32 = 0;
    if (a2 != NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0x2c_32 = a2->f0x2c_32;
        v4 = (void *)a2 + 48;
        *(uint128_t *)v1 = *(uint128_t *)v4;
        v5 = *(uint128_t *)v4;
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        a1->f0x28_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
        v9 = a2->f0x18_64;
        a1->f0x18_64 = v9;
        v10 = a2->f0x20_32;
        a1->f0x20_32 = v10;
        *(uint128_t *)v3 = *(uint128_t *)((void *)a2 + 112);
        a1->f0x80_32 = a2->f0x80_32;
        v11 = v9;
        v12 = v10;
    } else {
        sub_14034fbf0(local_a8);
        v13 = *(uint32_u *)&local_a8[8];
        if (v13 == 0) {
            v14 = (uint64_t)local_a8;
        } else {
            v15 = *(uint64_u *)local_a8;
            v16 = sub_145235a60();
            v14 = 0;
            v17 = NULL;
            do {
                v18 = v15 + v14;
                v19 = *(ptr_u *)v18;
                if ((uint64_t)v19 != v16 && *(float_u *)(v18 + 8) > 1e-6f) {
                    v17 = v19;
                }
                v14 = v14 + 16;
            } while ((uint64_t)v13 << 4 != v14);
            if (v17 != NULL) {
                v20 = *(uint128_t *)((void *)v17 + 432);
                v21 = *(uint64_u *)atan2f;
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
                v23 = v17->f0x180_32;
                v24 = v17->f0x1a0_32;
                v25 = v17->f0x198_f32;
                v26 = ((fn_t)v21)(v14, v19);
                v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) + -1.0f), ((fn_t)v21)(v24, v23), v26);
                a1->f0x18_32 = v11;
                v27 = v17->f0x1d0_32;
                goto L_b9;
            }
        }
        v28 = *(uint128_t *)(sub_145073c10() + 432);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
        v30 = (struct s_140b9ab10_35 *)sub_145073c10();
        v31 = v30->f0x180_32;
        v32 = v30->f0x1a0_32;
        v33 = v30->f0x198_f32;
        v34 = *(uint64_u *)atan2f;
        v35 = ((fn_t)v34)(v14, v30->f0x194_32);
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33) + -1.0f), ((fn_t)v34)(v32, v31), v35);
        a1->f0x18_32 = v11;
        v27 = *(uint32_u *)(sub_145073c10() + 464);
    L_b9:
        v36 = *(uint64_u *)&g_14a94d9f0;
        a1->f0x1c_32 = v27;
        if (v36 == 0) {
            v12 = 0x3f800000;
        } else {
            ((void (*)(FD_ANYARGS))sub_140b9b060)(  &v12);
        }
        a1->f0x20_32 = v12;
        sub_144f8c5c0(a1);
        v37 = *(uint32_u *)&g_14ab56f70;
        a1->f0x2c_32 = 0;
        if (v37 != 0) {
            v38 = *(uint128_t *)&g_14ab56f50;
            v39 = *(uint32_u *)&g_14926abf4;
        } else {
            v38 = 0;
            v39 = 0;
        }
        *(uint128_t *)v3 = v38;
        a1->f0x80_32 = v39;
        v40 = (struct s_140b9ab10_33 *)sub_144f8c620();
        if (v40 == NULL) {
            local_98 = *(uint128_t *)a1;
            sub_144dece80(local_b8, &local_98, 0);
            v41 = *(uint32_u *)local_b8;
            v42 = (struct s_140b9b080_1 *)sub_144f57850(v41);
            sub_144d9d8a0((uint16_t)(v41 >> 16), &local_bc);
            v43 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v44 = local_bc;
        } else {
            if ((~v40->f0xa4_32 & 0x7ffe) == 0) goto L_140b9ad10;
            v45 = v40->f0xa0_32;
            v46 = v45 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v45, v46) == 0 || !(((uint32_t)28 >> (v40->f0x30_32 & 0x1f)) & 1)) goto L_140b9ad10;
            v42 = (struct s_140b9b080_1 *)sub_144f57850(v45);
            sub_144d9d8a0((uint16_t)v46, local_b8);
            v43 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v44 = *(uint32_u *)local_b8;
        }
        a1->f0x2c_32 = (uint32_t)sub_140b9b080(v43, v42, v44);
    L_140b9ad10:
        sub_140548a60(local_b8);
        v47 = *(uint32_u *)&g_14ab56f20;
        *(uint128_t *)v1 = *(uint128_t *)local_b8;
        v48 = *(uint128_t *)v1;
        v49 = v_fmul32x4(v48, v48);
        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
        v51 = as_f32(rsqrtss(as_u32(v50)));
        a1->f0x28_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50);
        if (v47 == 0) {
            v52 = *(uint8_t *)(sub_144f820f0() + 824);
            v53 = *(uint64_u *)&g_14ab760c8;
            a1->f0x40_8 = ((uint8_t)(v52 << 5) >> 7) & v52;
            a1->f0x60_8 = v53 != 0;
        }
    }
    v54 = sinf(v11);
    v55 = as_f32((uint32_t)as_u128(cosf(v11)));
    v56 = f32_fma(as_f32((uint32_t)v54), as_f32((uint32_t)v54), v55 * v55);
    v57 = as_f32(rsqrtss(as_u32(v56)));
    v58 = v57 * -0.5f * f32_fma(v57, v56 * v57, -3.0f);
    if (v56 > 0.0f) {
        v59 = v58 * v55;
    } else {
        v59 = 0.0f;
    }
    a1->f0x10_32 = (uint32_t)-(int32_t)(0.0f < v56) & as_u32(v58 * as_f32((uint32_t)v54 ^ 0x80000000));
    a1->f0x14_f32 = v59;
    v60 = cosf(atan2f(v12, 1.0f));
    a1->f0x24_32 = v60;
    return as_f32((uint32_t)v60);
}

void sub_140b9b060(void)
{
    sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    return;
}

int32_t sub_140b9b080(uint8_t a1, struct s_140b9b080_1 *a2, int32_t a3)
{
    uint32_t v1;
    struct s_140b9b080_32 *v2;
    struct s_140b9b080_33 *v3;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 < 1) {
        return 0;
    }
    if (a1 == 0) {
        v1 = (uint32_t)((uint32_t)sub_144ee6450(a2->f0x164_32, a2->f0x168_64, (uint32_t)a3) == 0) + 1;
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 != NULL) {
        v3 = (struct s_140b9b080_33 *)sub_144e63d10(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1400cbe90(v3->f0x8_64) != 0) {
                return 1;
            }
        }
    }
    v1 = (uint32_t)((uint32_t)sub_144ee6450(a2->f0x164_32, a2->f0x168_64, (uint32_t)a3) == 0) + 1;
    return v1;
}
