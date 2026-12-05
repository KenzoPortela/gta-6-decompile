#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14066d670.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140328320.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14053bac0.h"
#include "unsorted/140762580.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/1420aaa60.h"
#include "unsorted/1420aabf0.h"
#include "unsorted/142680800.h"
#include "unsorted/1427518c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ed7ea0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fcba90.h"
#include "unsorted/1450007a0.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/1451256d0.h"
#include "unsorted/1451ec740.h"
#include "unsorted/145290580.h"

void sub_14066d670(struct s_14066d670_0 *a1, struct s_14066d670_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14066d670_32 *v3;

    v1 = a6;
    v2 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999e698)));
    sub_14066d780(((struct s_14066d780_0 *)(((char *)((void *)a1)) + 8)), a2, 0, 0xffffffff, a3, a4, v2, 1, v1);
    if (a2->f0x8_32 != -1) {
        v3 = (struct s_14066d670_32 *)a1->f0x58_64;
        a2->f0x0_64 = (uint64_t)v3;
        sub_144ed8230(v3->f0x5c_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e698))); return;
}

void *sub_14066d700(uint32_t a1)
{
    uint32_t v1, v3, v5;
    struct s_14066d700_32 *v2;
    void *v4, *v6, *v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (__builtin_expect(!!(((v3 >> 17) & 0x3ff) != a1 >> 22), 1)) {
        v4 = NULL;
    } else {
        v5 = v2->f0x30_32;
        if ((v3 & v5) != v5) {
            v4 = NULL;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v1 * v2->f0x8_32;
                v4 = *(uint8_t *)(((char *)(v7)) + 48) == 2 ? v7 : NULL;
            } else {
                v4 = NULL;
            }
        }
    }
    return v4;
}

void sub_14066d780(struct s_14066d780_0 *a1, struct s_14066da60_1 *a2, struct s_14066d780_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    void *v3;
    uint32_t v4, v5, v14;
    uint64_t v6, v13;
    struct s_14066d780_34 *v7;
    v256_t v8, v12;
    uint128_t v9, v10, v11;
    uint8_t local_99;
    uint8_t local_98[64];

    v1 = a9;
    local_99 = a8;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a5;
    sub_14066df40(a1, 1, 0);
    if (a1->f0x38_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a4 != -1), 0)) {
        v5 = a4;
    } else {
        v6 = sub_14066da60(a1, a2, a3, 0.0);
        v7 = (struct s_14066d780_34 *)sub_144d9d700(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 272) + 144))), (uint32_t)v6);
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            v8 = *(v256_u *)(((char *)((void *)a3)) + 64);
            *(v256_u *)&local_98[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
            *(v256_u *)local_98 = v8;
            v9 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            sub_144f14830(v7, ((struct s_144f14830_1 *)(local_98)));
            v7->f0x37_8 = a3->f0xb7_8 & 0x7f;
            v11 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a3->f0x88_16), 0, 32);
        } else {
            v12 = *(v256_u *)v3;
            *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v3)) + 32);
            *(v256_u *)local_98 = v12;
            sub_144f14830(v7, ((struct s_144f14830_1 *)(local_98)));
            v7->f0x37_8 = v2;
            v11 = 0;
        }
        sub_14066d9f0((uint32_t)v6, a1, v11);
        sub_144fcba90(((void *)(a1->f0x38_64)));
        v5 = v6;
    }
    if (v4 != -1) {
        v13 = a1->f0x38_64 + 232;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 > v4 ? v14 : v4;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_14066d9f0(v5, a1, insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)a3->f0x88_16), 0, 32));
        *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v5 << 3)) = a3;
        sub_140762580(a3, ((struct s_1400016d0_33 *)(a1->f0x38_64)), (uint16_t)v5);
        sub_1401ddd40(((struct s_1400016d0_33 *)(a1->f0x38_64)), 0, v5, (a3->f0x34_8 & 1) == 0, 0, 1);
        if (local_99 != 0) {
            sub_1401ddd40(((struct s_1400016d0_33 *)(a1->f0x38_64)), 1, v5, (a3->f0xa4_32 & 0xfffe) == 0x7ffe, 0, 1);
        }
        VCALL(a3, 52)(a3); return;
    }
    sub_1401ddd40(((struct s_1400016d0_33 *)(a1->f0x38_64)), 0, v5, v1 ^ 1, 0, 1);
    return;
}

void sub_14066d9f0(uint32_t a1, struct s_14066d9f0_1 *a2, uint128_t a3)
{
    struct s_14066d9f0_32 *v1;
    uint128_t v2;

    if (__builtin_expect(!!(a1 == -1), 1)) {
        return;
    }
    if (a2 != NULL) {
        v1 = (struct s_14066d9f0_32 *)sub_1450007a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), a1);
        if (v1 != NULL) {
            v1->f0xc_32 = a3;
        } else {
            __unknown("unlifted vcvtps2ph",   a3,   &v2);
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x38_64 + 272) + 144) + ((uint64_t)a1 << 6) + 60) = v2;
        }
    }
    return;
}

int32_t sub_14066da60(struct s_14066da60_0 *a1, struct s_14066da60_1 *a2, void *a3, float a4)
{
    uint64_t v1, v4, v8, v11, v17, v20, v23, v29, v30, v31, v32, v33;
    int16_t v2, v6;
    void *v3, *v5, *v7, *v9, *v19, *v21, *v22, *v24, *v27, *v38, *v41;
    struct s_14066da60_33 *v10;
    uint32_t v12, v14, v15, v16, v18, v25, v26, v28, v34, v36, v37, v39, v40, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_14066da60_34 *v13;
    uint8_t v35;
    uint128_t v42;

    v1 = sub_142751bd0(((struct s_142751bd0_0 *)(a1->f0x38_64)));
    v2 = a1->f0x18_16;
    v3 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != a1->f0x1a_16), 0)) {
        v4 = v2;
        v5 = v3;
    } else {
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + 128);
        if (v2 != 0) {
            memcpy(v5, v3, (uint32_t)v2 << 3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x1a_16 = v2 + 16;
        a1->f0x10_64 = (uint64_t)v5;
        v4 = a1->f0x18_16;
    }
    a1->f0x18_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = a3;
    v6 = a1->f0x28_16;
    v7 = (void *)a1->f0x20_64;
    if (v6 != a1->f0x2a_16) {
        v8 = v6;
        v9 = v7;
    } else {
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + 128);
        if (v6 != 0) {
            memcpy(v9, v7, (uint32_t)v6 << 3);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x2a_16 = v6 + 16;
        a1->f0x20_64 = (uint64_t)v9;
        v8 = a1->f0x28_16;
    }
    a1->f0x28_16 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
    }
    v10 = ((struct class_14646f650 *)(*(ptr_u *)(a1->f0x38_64 + 40)));
    if (v10 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14999e5a0)));
        v11 = a1->f0x38_64;
        if (v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
            v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        v15 = *(uint32_u *)&g_14999e594;
        if (__builtin_expect(!!(v15 == *(uint32_u *)&g_14999e590), 0)) {
            v16 = (v15 > 1 ? v15 >> 1 : 1) + v15;
            v17 = sub_144d9c140(4, (uint64_t)v16 << 3);
            v18 = *(uint32_u *)&g_14999e594;
            v19 = *(ptr_u *)&g_14999e598;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v20 = 0;
                do {
                    v21 = (void *)(v17 + v20);
                    if (v21 != NULL) {
                        v22 = ((char *)(v19)) + v20;
                        *(uint32_u *)v21 = *(uint32_u *)v22;
                        *(uint32_u *)(((char *)(v21)) + 4) = *(uint32_u *)(((char *)(v22)) + 4);
                    }
                    v20 = v20 + 8;
                } while ((uint64_t)v18 << 3 != v20);
            }
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                v23 = v18;
            } else {
                sub_144d9c130(((uint64_t)(v19)));
                v23 = *(uint32_u *)&g_14999e594;
            }
            *(uint64_u *)&g_14999e598 = v17;
            *(uint32_u *)&g_14999e590 = v16;
        } else {
            v23 = v15;
            v17 = *(uint64_u *)&g_14999e598;
        }
        *(uint32_u *)&g_14999e594 = v23 + 1;
        if (v17 != 0) {
            v24 = (void *)(v17 + ((uint64_t)(uint32_t)v23 << 3));
            *(uint32_u *)v24 = v12;
            *(uint32_u *)(((char *)(v24)) + 4) = v1;
        }
        v10->f0x33d_8 = v10->f0x33d_8 | 0x20;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5a0)));
    }
    if (!(a4 > 0.0f)) {
        return v1;
    }
    if (*(uint8_t *)(a1->f0x38_64 + 144) == 0) {
        return v1;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return v1;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return v1;
    }
    if ((uint8_t)sub_1451ed070() != 0) {
        return v1;
    }
    v25 = a1->f0x4_32;
    if (__builtin_expect(!!(v25 == a1->f0x0_32), 0)) {
        v26 = (v25 > 1 ? v25 >> 1 : 1) + v25;
        v27 = (void *)sub_144d9c140(4, (uint64_t)v26 << 4);
        v28 = a1->f0x4_32;
        if (v28 != 0) {
            memcpy(v27, ((void *)(a1->f0x8_64)), (uint64_t)v28 << 4);
        }
        v29 = a1->f0x8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        a1->f0x8_64 = (uint64_t)v27;
        a1->f0x0_32 = v26;
        v30 = a1->f0x4_32;
    } else {
        v30 = v25;
        v27 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v30 + 1;
    v31 = ((uint64_t)(uint32_t)v30 << 4) + (uint64_t)v27;
    if (v27 != NULL) {
        *(uint32_u *)(v31 + 12) = 0;
    }
    *(uint32_u *)v31 = v1;
    *(float_u *)(v31 + 8) = a4;
    *(uint32_u *)(v31 + 4) = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999e5d0)));
    v32 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
    v34 = (v33 >> 33) ^ v33;
    v35 = (uint8_t)v34 & 0x7f;
    for (;;) {
        v36 = *(uint32_u *)&g_14999e5c0;
        if (__builtin_expect(!!(v36 == 0), 0)) {
            v37 = 0;
        } else {
            v38 = *(ptr_u *)&g_14999e5c8;
            v39 = v36 - 1;
            v40 = (v34 >> 7) & v39;
            for (;;) {
                v41 = ((char *)(v38)) + (uint64_t)v40 * 144;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v43 != 0) {
                    v44 = (uint16_t)v43;
                    do {
                        v45 = ctz32(v44);
                        if (*(uint64_u *)(((char *)(v41)) + ((uint64_t)v45 << 3) + 16) != (uint64_t)a1) goto continue_14066dd3d;
                        v46 = v36 << 4;
                        v47 = v45 | (v40 << 4);
                        if (v47 == v46) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                            return v1;
                        }
                        v48 = v47;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v48 >> 4) * 144 + (v48 & 0xf)))) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                                return v1;
                            }
                            v49 = v48 + 1;
                            v48 = v49;
                        } while (v46 != v48);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                        return v1;
                    continue_14066dd3d:
                        v50 = (v44 - 1) & v44;
                        v44 = v50;
                    } while (v44 != 0);
                }
                v51 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                if (v51 != 0) break;
                v40 = (v40 + 1) & v39;
            }
            v52 = *(uint32_u *)&g_14999e5c4;
            if (__builtin_expect(!!(v52 != v36 * 1392 / 100), 1)) {
                v53 = ctz32(v51);
                v54 = v36 << 4;
                v55 = (v40 << 4) | v53;
                *(uint8_t *)(((char *)(v41)) + v53) = v35;
                *(uint32_u *)&g_14999e5c4 = v52 + 1;
                if (v55 == v54) {
                    v56 = v54;
                    *(ptr_u *)(((char *)(v38)) + (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3) + 16) = a1;
                    break;
                }
                v57 = v55;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v57 >> 4) * 144 + (v57 & 0xf)))) goto continue_14066de06;
                    v58 = v57;
                    *(ptr_u *)(((char *)(v38)) + (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 16) = a1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                    return v1;
                continue_14066de06:
                    v59 = v57 + 1;
                    v57 = v59;
                } while (v54 != v57);
                v60 = v54;
                *(ptr_u *)(((char *)(v38)) + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 16) = a1;
                break;
            }
            v37 = v52;
        }
        sub_1420aabf0(v37 << 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
    return v1;
}

void sub_14066df40(struct s_14066df40_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14066df40_32 *v1;
    struct class_14659d760 *v2;
    struct s_14066df40_33 *v3, *v4;
    uint128_t v5, v6, v7, v38;
    uint64_t v8, v13, v25, v44, v55;
    uint8_t v9, v32;
    uint32_t v10, v11, v14, v16, v18, v26, v28, v29, v30, v31, v33, v35, v36, v39, v40, v41, v42, v43,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    bool v12, v15, v20, v24;
    int64_t v17, v19, v21, v22, v23;
    struct s_14066df40_34 *v27;
    void *v34, *v37;
    uint64_t local_78;
    uint32_t local_6c;

    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        return;
    }
    local_6c = 0x3fffff;
    v1 = (struct s_14066df40_32 *)sub_1400bf810(a1->f0x30_64, &local_6c, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_14659d760 *)sub_144f97130(368);
    *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 88) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)v2)) + 120) = 0;
    v2->vt = ((struct class_14659d760_vtbl *)((void *)&g_14659d760));
    v2->f0x88_32 = 0;
    v2->f0x90_64 = 0;
    v2->f0x98_32 = 0;
    *(uint64_u *)(((char *)((void *)v2)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v2)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v2)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v2)) + 184) = 0xff7fffffff7fffff;
    v2->f0x148_64 = 0;
    v2->f0x150_32 = 0;
    v2->f0x158_64 = 0;
    v2->f0x143_32 = 0;
    v2->f0x140_32 = 0;
    v2->f0x160_64 = 0x3f8000003f800000;
    v2->f0x16c_16 = 0;
    v2->f0x44_32 = v1->f0x68_32;
    v2->f0x20_64 = v1->f0x60_64;
    v2->f0x48_32 = 0x180804;
    v2->f0x60_32 = 0x47000000;
    v2->f0x7e_8 = 1;
    v2->f0x54_64 = 0x3f8000003f800000;
    v2->f0x50_16 = a3;
    v2->f0x168_32 = v1->f0x3c_32;
    v3 = (struct s_14066df40_33 *)VCALL(v1, 5)(v1, 4, v2);
    a1->f0x38_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v3->f0x96_16 = ((uint32_t)v3->f0x96_16 & 0xffffff8f) | ((a2 << 4) & 0x70);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1->f0x38_64))->vf9(local_6c);
    ((struct class_1462e6bf0 *)((struct class_1462e6bf0 *)a1->f0x38_64))->vf6(v2, v1, 0x3fffff);
    v4 = (struct s_14066df40_33 *)a1->f0x38_64;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), 0));
    v7 = v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)(((char *)((void *)v4)) + 112) = v_shuffle32x4(v7, ((uint128_t)v8 << 64) | v8, 0, 1, -1, 4);
    VCALL(v4, 52)(v4, v7);
    class_1462e68f0__vf60((struct class_1462e68f0 *)a1->f0x38_64, 19, 0, 0);
    if (a2 == 1) {
        sub_145290d00(((struct class_1462e6bf0 *)(a1->f0x38_64)), 0, 0);
    }
    sub_14509c0b0(((void *)(a1->f0x38_64)), *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    v9 = *(uint8_t *)&g_146c72cd8;
    if (v9 == 1) {
        v10 = *(uint32_u *)&g_14999e568;
        for (;;) {
            if (__builtin_expect(!!((v10 & 0x10000ff) == 0), 0)) {
                v11 = *(uint32_u *)&g_14999e568;
                v12 = v10 == v11;
                *(uint32_u *)&g_14999e568 = v12 ? v10 | 0x1000000 : v11;
                if (v10 == v11) break;
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
            } else {
                v13 = v10;
                v14 = *(uint32_u *)&g_14999e568;
                v15 = v10 == v14;
                *(uint32_u *)&g_14999e568 = v15 ? v10 + 0x10000 : v14;
                if (v10 != v14) {
                    v10 = v15 ? v13 : (uint64_t)v14;
                    continue;
                }
                v16 = ((uint32_t)*(uint64_u *)&g_14999e578 >> 7) & 0xffffff;
                v17 = *(uint64_u *)&g_14999e578;
                v18 = v16;
                while (v18 != 0) {
                    if (v17 < 4294967296) {
                        pause();
                        v17 = *(uint64_u *)&g_14999e578;
                    } else {
                        v19 = *(uint64_u *)&g_14999e578;
                        v20 = v17 == v19;
                        *(uint64_u *)&g_14999e578 = v20 ? v17 + -4294967296 : v19;
                        v21 = v20 ? v17 : v19;
                        if (v17 == v21) goto L_b22;
                        v17 = v21;
                    }
                    v18 = v18 - 1;
                }
                v22 = *(uint64_u *)&g_14999e578;
                do {
                    local_78 = v22;
                    for (; v22 <= 4294967295; v22 = local_78) {
                        if ((uint8_t)sub_140006180(&g_14999e578, 1, &local_78) != 0) goto L_b22;
                    }
                    v23 = *(uint64_u *)&g_14999e578;
                    v24 = v22 == v23;
                    *(uint64_u *)&g_14999e578 = v24 ? v22 + -4294967296 : v23;
                    v22 = v24 ? v22 : v23;
                } while (local_78 != (uint64_t)v22);
            L_b22:
                v10 = v13;
            }
        }
    }
    v25 = a1->f0x38_64;
    if (v25 == 0) {
        v26 = 0x1ffff;
    } else {
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
        v28 = (uint32_t)((v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
    }
    v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
    v31 = (v30 >> 16) ^ v30;
    v32 = (uint8_t)v31 & 0x7f;
    for (;;) {
        v33 = *(uint32_u *)&g_14999e580;
        if (__builtin_expect(!!(v33 != 0), 0)) {
            v34 = *(ptr_u *)&g_14999e588;
            v35 = v33 - 1;
            v36 = (v31 >> 7) & v35;
            for (;;) {
                v37 = ((char *)(v34)) + (uint64_t)v36 * 272;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = (uint16_t)v39;
                    for (;;) {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(((char *)(v37)) + 16 + (v41 << 4)) == v26) {
                            v42 = v33 << 4;
                            v43 = v41 | (v36 << 4);
                            if (v43 == v42) {
                                sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
                                return;
                            }
                            v44 = v43;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)((uint32_t)v44 >> 4) * 272 + ((uint32_t)v44 & 0xf)))) {
                                    sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
                                    return;
                                }
                                if (v42 - 1 != (uint32_t)v44) {
                                    v44 = (uint32_t)(v44 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
                            return;
                        }
                        v45 = (v40 - 1) & v40;
                        if (v45 == 0) break;
                        v40 = v45;
                    }
                }
                v46 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                if (v46 != 0) break;
                v36 = (v36 + 1) & v35;
            }
            v47 = *(uint32_u *)&g_14999e584;
            if (v47 == v33 * 1392 / 100) {
                v48 = v47;
                goto continue_b37;
            }
            v49 = ctz32(v46);
            v50 = v33 << 4;
            v51 = (v36 << 4) | v49;
            *(uint8_t *)(((char *)(v37)) + v49) = v32;
            *(uint32_u *)&g_14999e584 = v47 + 1;
            if (v51 == v50) {
                v52 = v50;
            } else {
                v53 = v51;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) {
                        v52 = v53;
                        goto L_b45;
                    }
                    v54 = v53 + 1;
                    v53 = v54;
                } while (v50 != v53);
                v52 = v50;
            }
        L_b45:
            v55 = ((v52 & 0xf) << 4) + ((uint64_t)v34 + (uint64_t)(v52 >> 4) * 272);
            *(uint32_u *)(v55 + 16) = v26;
            *(ptr_u *)(v55 + 24) = a1;
            break;
        }
        v48 = 0;
    continue_b37:
        sub_1420aaa60(v48 << 1);
    }
    sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
    return;
}
