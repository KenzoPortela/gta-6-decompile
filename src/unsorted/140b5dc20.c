#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b5dc20.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140437800.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/141fb8840.h"
#include "unsorted/142977810.h"
#include "unsorted/142d70550.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb70a0.h"
#include "unsorted/144fb8060.h"
#include "unsorted/145070510.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/14526e570.h"
#include "unsorted/145311e80.h"
#include "unsorted/1456f1430.h"

uint64_t sub_140b5dc20(struct s_140b5dc20_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v5;

    v1 = (void *)a1 + 64;
    v2 = sub_14526e570(v1);
    v3 = 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = a1->f0x296_8;
        if ((uint8_t)sub_144fb7750(a1->f0x295_8, v4) != 0) {
            v5 = 0xffffffff;
        } else {
            v6 = (v4 >> 4) & 1;
            v3 = v6;
            v5 = -(uint32_t)v6;
        }
    } else {
        v5 = 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 672) != 0), 0)) {
        v7 = a1->f0x4f6_8;
        if ((uint8_t)sub_144fb7750(a1->f0x4f5_8, v7) == 0) {
            if ((v7 & 0x10) == 0) {
                if (v3 != 0 || (int32_t)a1->f0x4e0_32 > *(int32_u *)(v1 + (int64_t)(int32_t)v5 * 608 + 576)) {
                    v5 = 1;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 1280) != 0), 0)) {
        v8 = a1->f0x756_8;
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(a1->f0x755_8, v8) == 0), 0)) {
            if ((v8 & 0x10) == 0) {
                if (v5 == -1 || (int32_t)a1->f0x740_32 > *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                    v5 = 2;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 1888) != 0), 0)) {
        v9 = a1->f0x9b6_8;
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(a1->f0x9b5_8, v9) == 0), 0)) {
            if ((v9 & 0x10) == 0) {
                if (v5 == -1 || (int32_t)a1->f0x9a0_32 > *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                    v5 = 3;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 2496) != 0), 0)) {
        v10 = a1->f0xc16_8;
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(a1->f0xc15_8, v10) == 0), 0)) {
            if ((v10 & 0x10) == 0) {
                if (v5 == -1 || (int32_t)a1->f0xc00_32 > *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                    v5 = 4;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 3104) != 0), 0)) {
        v11 = a1->f0xe76_8;
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(a1->f0xe75_8, v11) == 0), 0)) {
            if ((v11 & 0x10) == 0) {
                if (v5 == -1 || (int32_t)a1->f0xe60_32 > *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                    v5 = 5;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 3712) != 0), 0)) {
        v12 = a1->f0x10d6_8;
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(a1->f0x10d5_8, v12) == 0), 0)) {
            if ((v12 & 0x10) == 0) {
                if (v5 == -1 || (int32_t)a1->f0x10c0_32 > *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                    v5 = 6;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 4320) != 0), 0)) {
        v13 = a1->f0x1336_8;
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(a1->f0x1335_8, v13) == 0), 0)) {
            if ((v13 & 0x10) == 0) {
                if (v5 == -1 || (int32_t)a1->f0x1320_32 > *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                    v5 = 7;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 4928) != 0), 0)) {
        v14 = a1->f0x1596_8;
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(a1->f0x1595_8, v14) == 0), 0)) {
            if ((v14 & 0x10) == 0) {
                if (v5 == -1 || (int32_t)a1->f0x1580_32 > *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                    v5 = 8;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14526e570((void *)a1 + 5536) != 0), 0)) {
        v15 = a1->f0x17f6_8;
        if ((uint8_t)sub_144fb7750(a1->f0x17f5_8, v15) == 0 && (v15 & 0x10) == 0) {
            if (v5 != -1 && (int32_t)a1->f0x17e0_32 <= *(int32_u *)(v1 + (uint64_t)v5 * 608 + 576)) {
                sub_140b5e0a0(a1, (uint8_t)v5);
                return ((uint64_t)a2 << 1) + 1;
            }
            v5 = 9;
            sub_140b5e0a0(a1, (uint8_t)v5);
            return ((uint64_t)a2 << 1) + 1;
        }
    }
    if (__builtin_expect(!!(v5 == -1), 0)) {
        return (uint32_t)a2 << 1;
    }
    sub_140b5e0a0(a1, (uint8_t)v5);
    return ((uint64_t)a2 << 1) + 1;
}

void sub_140b5e0a0(struct s_140b5e0a0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v3, *v12, *v13;
    uint32_t v4, v5, v9, v10, v11;
    uint64_t v6, v7, v14;
    struct s_140b5e0a0_32 *v8;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    if (a2 > 9) {
        return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 608;
    v2 = v1 + 64;
    if ((uint8_t)sub_145070510(a1->f0x18c4_32) == a2) {
        a1->f0x18c4_32 = *(uint32_u *)(v1 + 652);
        return;
    }
    v3 = v1 + 656;
    v4 = *(uint32_u *)v3;
    if (*(uint64_u *)(v1 + 416) != 0) {
        sub_14048b1c0(v2, local_58);
        v5 = *(uint32_u *)(v1 + 104);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
            }
        }
        sub_140b5eb40(v1 + 576, a1->f0x8_64 & 0xfffffffffffffff0, v7, *(uint32_u *)local_58);
        sub_140b5e2f0(a1->f0x18cc_32, v2);
    }
    v11 = *(uint32_u *)(v1 + 648);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if ((uint8_t)sub_144db7770(v11) != 0) {
            v12 = v1 + 660;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfe;
        }
    }
    v13 = v1 + 660;
    *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if ((uint8_t)sub_145311e80(v2) == 0) {
            *(uint32_u *)v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x18c4_32 = *(uint32_u *)(v1 + 652);
            return;
        }
    } else {
        local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_48, local_58);
        *(uint128_t *)(v1 + 560) = *(uint128_t *)local_58;
        if ((uint8_t)sub_145311e80(v2) == 0) {
            *(uint32_u *)v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x18c4_32 = *(uint32_u *)(v1 + 652);
            return;
        }
        sub_144fa06a0(v2, local_58);
        *(uint128_t *)(v1 + 544) = *(uint128_t *)local_58;
    }
    sub_144fa06a0(v2, local_38);
    v14 = sub_140b5e7f0(a1->f0x8_64 & 0xfffffffffffffff0, local_38);
    sub_140b5e290((void *)a1 + 6152, (uint32_t)v14);
    *(uint32_u *)v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x18c4_32 = *(uint32_u *)(v1 + 652);
    return;
}

void sub_140b5e290(struct s_140b5e290_0 *a1, uint32_t a2)
{
    int32_t v1, v6;
    uint32_t v2, v3, v4, v5;
    void *v7;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v2 = a1->f0x24_32;
        a1->f0x24_32 = v2 != 3 ? v2 + 1 : 0;
        v3 = 3;
    } else {
        if (v1 > 3) {
            return;
        }
        v3 = v1;
    }
    v4 = a1->f0x20_32;
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = v4 != 3 ? v4 + 1 : 0;
    v7 = (void *)a1 + ((int64_t)v6 << 3);
    *(uint32_u *)v7 = a2;
    *(uint32_u *)(v7 + 4) = v5;
    a1->f0x20_32 = v6;
    a1->f0x28_32 = v3 + 1;
    return;
}

void sub_140b5e2f0(int32_t a1, struct s_140b5e2f0_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_140b5e2f0_32 *v3;
    struct s_140b5e380_1 *v8;
    void *v9;

    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = ((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4);
            v7 = v6;
            v8 = (struct s_140b5e380_1 *)(v6 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            v9 = (void *)a2 + 512;
            sub_140b5e380(v9, v8, (v7 & 0xffffffffffffff00) | (uint8_t)(a1 > -1)); return;
        }
    }
    v7 = v1;
    v8 = NULL;
    v9 = (void *)a2 + 512;
    sub_140b5e380(v9, v8, (v7 & 0xffffffffffffff00) | (uint8_t)(a1 > -1)); return;
}

void sub_140b5e380(struct s_140b5e380_0 *a1, struct s_140b5e380_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140b5e380_1 *v2;
    struct s_140b5e380_32 *v3;
    uint8_t v4, v6;
    uint32_t v5, v7, v8, v10, v11, v17;
    struct s_140b5e380_33 *v9, *v12, *v13, *v14;
    struct s_140b5e380_34 *v15;
    float v16;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v2 = a2->f0x30_8 == 3 ? a2 : NULL;
    }
    v3 = (struct s_140b5e380_32 *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = a1->f0x3c_8;
        if (((uint8_t)a3 & v4 & ((v4 & 2) == 0)) == 1) {
            a1->f0x3c_8 = v4 | 2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140b5e580(a1, a3) == 0), 0)) {
        sub_140b5e5c0(a1, v2); return;
    }
    a1->f0x18_64 = 0;
    v5 = a1->f0x24_32 + 1;
    a1->f0x24_32 = v5;
    v6 = a1->f0x3c_8;
    a1->f0x3c_8 = v6 & 0xf7;
    v7 = v3->f0x10_16;
    if (__builtin_expect(!!(v5 >= v7), 0)) {
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
        if ((v6 & 4) == 0) {
            v8 = v7 - 1;
            a1->f0x28_32 = 0xffffffff;
            a1->f0x24_32 = v8;
            v9 = (struct s_140b5e380_33 *)sub_140b5e970(v1, a2, *(uint64_u *)(v3->f0x8_64 + ((uint64_t)v8 << 4) + 8));
            a1->f0x18_64 = (uint64_t)v9;
            if ((uint8_t)VCALL(v9, 1)(v9)   == 0) {
                sub_140b5e5c0(a1, v2);
                goto L_b12;
            }
            a1->f0x3c_8 = a1->f0x3c_8 | 8;
            sub_140b5e5c0(a1, v2);
            goto L_b12;
        }
        v10 = v3->f0x18_32;
        a1->f0x24_32 = v10;
        v11 = v10;
    } else {
        v11 = v5;
    }
    a1->f0x18_64 = sub_140b5e970(v1, a2, *(uint64_u *)(v3->f0x8_64 + ((uint64_t)v11 << 4) + 8));
    a1->f0x3c_8 = a1->f0x3c_8 & 0xfc;
    sub_140b5e8b0(a1);
    v12 = (struct s_140b5e380_33 *)a1->f0x18_64;
    if ((uint8_t)VCALL(v12, 1)(v12)   != 0) {
        a1->f0x3c_8 = a1->f0x3c_8 | 8;
        a1->f0x10_64 = 0;
        a1->f0x20_32 = 0;
    } else {
        v13 = (struct s_140b5e380_33 *)a1->f0x18_64;
        if (v13 != NULL) {
            a1->f0x10_64 = sub_14048b060(v13->f0x1c_32);
            a1->f0x20_32 = v13->f0x18_32;
            sub_140b5e5c0(a1, v2);
        }
    }
L_b12:
    v14 = (struct s_140b5e380_33 *)a1->f0x18_64;
    v15 = (struct s_140b5e380_34 *)v14->f0x8_64;
    a1->f0x3d_8 = a1->f0x3d_8 & 0xfe;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        a1->f0x3c_8 = (a1->f0x3c_8 & 0x7f) | ((v15->f0x0_32 != 0) << 7);
        v16 = v15->f0x4c_f32;
        v17 = v16 > 0.0f ? (uint32_t)f32_to_i64_trunc(v16 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0;
    } else {
        a1->f0x3c_8 = a1->f0x3c_8 & 0x7f;
        v17 = 0;
    }
    a1->f0x38_32 = v17;
    if (__builtin_expect(!!(v14->f0x10_32 != 0), 0)) {
        sub_14297be30(a1->f0x0_64); return;
    }
    return;
}

int32_t sub_140b5e580(struct s_140b5e580_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v2;

    if (a1->f0x8_64 == 0) {
        v1 = 0;
    } else if ((uint8_t)a2 != 0 || (a1->f0x3c_8 & 2) == 0) {
        v2 = a1->f0x28_32;
        if (__builtin_expect(!!((int32_t)v2 < 0 || *(uint32_u *)&g_14abbef40 <= v2), 1)) {
            v1 = 0;
        } else {
            v1 = (a2 & 0xffffffffffffff00) | (((uint8_t)a2 & a1->f0x3c_8) ^ 1);
        }
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_140b5e5c0(struct s_140b5e5c0_0 *a1, struct s_144fb8060_0 *a2)
{
    struct s_140b5e5c0_32 *v1, *v2, *v4, *v6, *v8, *v10, *v12, *v13;
    uint64_t v3;
    uint8_t v5, v7, v11;
    uint32_t v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x0_64 != 0) {
        v1 = (struct s_140b5e5c0_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            if (v1->f0x10_16 != 0) {
                v2 = (struct s_140b5e5c0_32 *)a1->f0x18_64;
                if (v2 != NULL) {
                    v3 = VCALL(v2, 2)(v2);
                    a1->f0x3c_8 = (a1->f0x3c_8 & 0xdf) | ((uint8_t)v3 << 5);
                    v4 = (struct s_140b5e5c0_32 *)sub_140b5e7b0(a1, a2);
                    v5 = a1->f0x3c_8;
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
                        a1->f0x3c_8 = v5 | 0x10;
                        v6 = (struct s_140b5e5c0_32 *)a1->f0x18_64;
                        if (__builtin_expect(!!((uint8_t)VCALL(v6, 3)(v6)   != 0), 0)) {
                            v7 = a1->f0x3c_8;
                            v8 = (struct s_140b5e5c0_32 *)a1->f0x18_64;
                            if (__builtin_expect(!!((v7 & 0x20) != 0), 1)) {
                                a1->f0x3c_8 = (v7 & 0xbf) | (v8->f0x20_8 << 6);
                                local_48 = *(uint128_t *)(a1->f0x0_64 + 112);
                                if ((uint8_t)sub_1456f1430((void *)v8 + 40, &local_48, a2) == 0) {
                                    a1->f0x30_64 = 0;
                                    return;
                                }
                                a1->f0x30_32 = v8->f0x30_32;
                                a1->f0x34_32 = v8->f0x34_32;
                                return;
                            }
                            a1->f0x3c_8 = v7 | 0x40;
                            a1->f0x34_32 = 0;
                            local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
                            if ((uint8_t)sub_1456f1430((void *)v8 + 32, &local_58, a2) == 0) {
                                a1->f0x30_32 = 0;
                                return;
                            }
                            v9 = v8->f0x28_32;
                            a1->f0x30_32 = v9;
                            return;
                        }
                        v10 = (struct s_140b5e5c0_32 *)a1->f0x18_64;
                        if ((uint8_t)VCALL(v10, 4)(v10)   != 0) {
                            v11 = a1->f0x3c_8;
                            v12 = (struct s_140b5e5c0_32 *)a1->f0x18_64;
                            if ((v11 & 0x20) == 0) {
                                if (v12 != NULL) {
                                    a1->f0x34_32 = 0;
                                    a1->f0x3c_8 = v11 | 0x40;
                                    local_38 = *(uint128_t *)(a1->f0x0_64 + 112);
                                    sub_140b5f080((void *)v12 + 32, &local_5c, &local_38, a2);
                                    v9 = local_5c;
                                    a1->f0x30_32 = v9;
                                    return;
                                }
                            } else if (v12 != NULL) {
                                a1->f0x3c_8 = (v11 & 0xbf) | (v12->f0x20_8 << 6);
                                local_28 = *(uint128_t *)(a1->f0x0_64 + 112);
                                sub_140b5ea70((void *)v12 + 40, &local_28, a2, (void *)a1 + 48, (void *)a1 + 52);
                                return;
                            }
                        }
                    } else if ((v5 & 0x20) != 0) {
                        v13 = (struct s_140b5e5c0_32 *)a1->f0x18_64;
                        if (__builtin_expect(!!(v13 != NULL), 1)) {
                            a1->f0x3c_8 = v5 & 0xef;
                            a1->f0x30_32 = 0;
                            a1->f0x34_32 = v13->f0x28_32;
                            a1->f0x3c_8 = (v5 & 0xaf) | (v13->f0x20_8 << 6);
                            return;
                        }
                    }
                }
            }
        }
    }
    a1->f0x3c_8 = (a1->f0x3c_8 & 0xaf) | 0x40;
    a1->f0x30_64 = 0;
    return;
}

void *sub_140b5e7b0(struct s_140b5e7b0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return NULL;
    }
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 3)(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return (void *)((v2 & 0xffffffffffffff00) | 1);
        }
        v3 = (void *)a1->f0x18_64;
        return VCALL(v3, 4)(v3);
    }
    return NULL;
}

int32_t sub_140b5e7f0(struct s_144fb8060_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_19;
    uint128_t local_18;

    local_19 = 0;
    local_18 = *(uint128_t *)a2;
    v1 = sub_144fb8060(a1, &local_18, &local_19);
    if (local_19 != 1) {
        return 2;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v1) >= 0.0f)), 0)) {
        if (as_f32((uint32_t)v1) >= -0.31415927f) {
            v2 = 2;
        } else if (as_f32((uint32_t)v1) >= -0.94247776f) {
            v2 = 1;
        } else if (as_f32((uint32_t)v1) >= -1.5707964f) {
            v2 = 0;
        } else {
            v2 = 7 - (uint32_t)!(as_f32((uint32_t)v1) >= -2.3561945f);
        }
    } else {
        if (__builtin_expect(!!(0.31415927f >= as_f32((uint32_t)v1)), 1)) {
            return 2;
        }
        if (!(1.5707964f >= as_f32((uint32_t)v1))) {
            if (__builtin_expect(!!(0.94247776f >= as_f32((uint32_t)v1)), 0)) {
                v2 = 4;
            } else {
                v2 = (uint32_t)!(2.3561945f >= as_f32((uint32_t)v1)) + 5;
            }
        } else {
            v2 = 3;
        }
    }
    return v2;
}

void sub_140b5e8b0(struct s_140b5e8b0_0 *a1)
{
    struct s_140b5e8b0_32 *v1;
    uint32_t v2, v7;
    struct s_140b5e8b0_33 *v3;
    uint64_t v4;
    float v5, v6;

    v1 = (struct s_140b5e8b0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
        a1->f0x28_32 = v2;
        return;
    }
    v3 = (struct s_140b5e8b0_33 *)a1->f0x8_64;
    if (v3 == NULL) {
        v2 = 0xffffffff;
    } else {
        v4 = v3->f0x8_64 + ((uint64_t)a1->f0x24_32 << 4);
        v5 = *(float_u *)v4;
        v6 = *(float_u *)(v4 + 4);
        if (!(0.0f >= v5) || !(0.0f >= v6)) {
            v7 = *(uint32_u *)&g_14abbef40;
            v2 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_140b5e930(v5, v6, v1->f0xf8_16, a1->f0x2c_32)) * 1000.0f) + v7;
        } else {
            v2 = 0xffffffff;
        }
    }
    a1->f0x28_32 = v2;
    return;
}

uint128_t sub_140b5e930(uint128_t a1, uint128_t a2, uint16_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)a1)) || !(0.0f >= as_f32((uint32_t)a2))), 1)) {
        if (!(0.0f > as_f32((uint32_t)a1))) {
            if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))) {
                return sub_1451e9e50(a3, a1, a2, a4);
            }
            a2 = a1;
        }
    } else {
        a2 = 0xbf800000;
    }
    return a2;
}

void *sub_140b5e970(uint64_t a1, void *a2, struct s_140b5e970_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a1);
    sub_144ed0120(local_128, 1, a2);
    if (a3 == NULL) {
        a3 = (struct s_140b5e970_2 *)&g_147bb9798;
        return (void *)a3;
    }
    for (;;) {
        if ((uint8_t)VCALL(a3, 5)(a3)   == 0) break;
        v1 = a3->f0x20_16;
        if (v1 == 0) {
            a3 = (struct s_140b5e970_2 *)&g_147bb9798;
            return (void *)a3;
        }
        v2 = (void *)a3->f0x18_64;
        v3 = (uint32_t)v1 << 4;
        for (;;) {
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) break;
            if ((uint8_t)sub_14519fae0(v4, local_128) != 0) break;
            if (v3 == 16) {
                a3 = (struct s_140b5e970_2 *)&g_147bb9798;
                return (void *)a3;
            }
            v2 = v2 + 16;
            v3 = v3 - 16;
        }
        a3 = *(ptr_u *)(v2 + 8);
        if (a3 == NULL) {
            a3 = (struct s_140b5e970_2 *)&g_147bb9798;
            return (void *)a3;
        }
    }
    return (void *)a3;
}

void sub_140b5ea70(struct s_140b5ea70_0 *a1, void *a2, struct s_144fb8060_0 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v7;
    uint16_t v3;
    void *v4;
    struct s_140b5ea70_32 *v5;
    uint64_t v6;
    float v8;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[16];

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = *(uint128_t *)a2;
    local_49 = 0;
    local_48 = v1;
    sub_144dc3790(&local_48, local_38);
    v2 = sub_144fb8060(a3, local_38, &local_49);
    if (local_49 != 1) {
        return;
    }
    v3 = a1->f0x8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a5;
    v5 = (struct s_140b5ea70_32 *)a1->f0x0_64;
    v6 = (uint32_t)v3 << 4;
    do {
        v7 = v_fmul32x4((uint128_t)v5->f0x0_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        if (!(v8 > as_f32((uint32_t)v7))) {
            if (as_f32((uint32_t)v7) >= as_f32((uint32_t)v2) && as_f32((uint32_t)v2) >= v8) goto continue_140b5eb12;
        } else if (!(as_f32((uint32_t)v2) >= as_f32((uint32_t)v7)) || !(v8 >= as_f32((uint32_t)v2))) goto continue_140b5eb12;
        *(uint32_u *)a4 = v5->f0x8_32;
        *(uint32_u *)v4 = v5->f0xc_32;
        return;
    continue_140b5eb12:
        v5 = (void *)v5 + 16;
        v6 = v6 - 16;
    } while (v6 != 0);
    return;
}

uint64_t sub_140b5eb40(struct s_140b5eb40_0 *a1, struct s_140b5eb40_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_141fb8840_2 *v1;
    struct s_140b5eb40_32 *v2;
    uint64_t v3, v4, v37, v38, v40;
    uint32_t v5, v36, v42;
    uint8_t v6, v13, v16, v21, v31, v43;
    uint16_t v7, v35, v39;
    struct s_140b5eb40_33 *v8;
    struct s_140b5eb40_34 *v9, *v10, *v12, *v20, *v25, *v26, *v30;
    uint32_t v11, v14, v15, v18, v23, v28, v33;
    struct s_140b5eb40_35 *v17, *v22, *v27, *v32;
    float v19, v24, v29, v34;
    void *v41;
    uint8_t local_150[258];

    v1 = (struct s_141fb8840_2 *)sub_142d74eb0(a4);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b5eb40_32 *)sub_141fb8840(a2, a3, v1);
    }
    a1->f0x0_64 = (uint64_t)a2;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * -3.0517578e-5f);
    a1->f0x2c_32 = v5;
    a1->f0x3c_8 = a1->f0x3c_8 & 0xf8;
    v6 = a1->f0x3d_8;
    a1->f0x3d_8 = v6 & 0xfd;
    if (v2 != NULL) {
        a1->f0x8_64 = (uint64_t)v2;
        if (v2->f0x0_64 != 0) {
            *(uint16_u *)local_150 = 0;
            *(uint8_t *)&local_150[2] = 1;
            *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_150[72] = 0;
            *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_150[112] = 0;
            *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_150, 0, a2);
            sub_144ed0120(local_150, 1, a3);
            if ((uint8_t)sub_14519fae0(v2->f0x0_64, local_150) != 0) {
                a1->f0x3d_8 = a1->f0x3d_8 | 2;
            }
        }
        a1->f0x24_32 = 0;
        sub_140b5e8b0(a1);
        v7 = v2->f0x10_16;
        if (__builtin_expect(!!(v7 == 1), 0)) {
            v8 = *(ptr_u *)(a1->f0x8_64 + 8);
            v9 = (struct s_140b5eb40_34 *)sub_140b5e970(a2, a3, v8->f0x8_64);
            a1->f0x18_64 = (uint64_t)v9;
            if ((uint8_t)VCALL(v9, 1)(v9)   == 0) {
                v10 = (struct s_140b5eb40_34 *)a1->f0x18_64;
                if (v10 == NULL) goto L_b10;
                if ((uint8_t)VCALL(v10, 2)(v10)   == 0) {
                    v11 = 0xffffffff;
                    a1->f0x28_32 = v11;
                } else {
                    v12 = (struct s_140b5eb40_34 *)a1->f0x18_64;
                    if (v12 != NULL) {
                        if (v12->f0x20_8 == 0) {
                            v13 = (v2->f0x18_32 == 0) << 2;
                        } else {
                            v13 = 0;
                        }
                        a1->f0x3c_8 = (a1->f0x3c_8 & 0xfb) | v13;
                        v14 = *(uint32_u *)&g_14abbef40;
                        v15 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_140b5e930(v8->f0x0_32, v8->f0x4_32, *(uint16_u *)(a1->f0x0_64 + 248), a1->f0x2c_32)) * 1000.0f) + v14;
                        a1->f0x28_32 = v15;
                    }
                }
                v16 = a1->f0x3c_8;
                a1->f0x3c_8 = v16 & 0xf7;
                a1->f0x10_64 = sub_14048b060(v10->f0x1c_32);
                a1->f0x20_32 = v10->f0x18_32;
                v17 = (struct s_140b5eb40_35 *)v10->f0x8_64;
                a1->f0x3d_8 = a1->f0x3d_8 & 0xfe;
                if (!(v17 == NULL)) {
                    a1->f0x3c_8 = (v16 & 0x77) | ((v17->f0x0_32 != 0) << 7);
                    v19 = v17->f0x4c_f32;
                    v18 = v19 > 0.0f ? (uint32_t)f32_to_i64_trunc(v19 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0;
                } else {
                    a1->f0x3c_8 = v16 & 0x77;
                    v18 = 0;
                }
                a1->f0x38_32 = v18;
                v20 = (struct s_140b5eb40_34 *)a1->f0x18_64;
            } else {
                a1->f0x28_32 = 0xffffffff;
                v21 = a1->f0x3c_8 | 8;
                a1->f0x3c_8 = v21;
                v20 = (struct s_140b5eb40_34 *)a1->f0x18_64;
                v22 = (struct s_140b5eb40_35 *)v20->f0x8_64;
                a1->f0x3d_8 = a1->f0x3d_8 & 0xfe;
                if (__builtin_expect(!!(v22 == NULL), 0)) {
                    a1->f0x3c_8 = v21 & 0x7f;
                    v23 = 0;
                } else {
                    a1->f0x3c_8 = (v21 & 0x7f) | ((v22->f0x0_32 != 0) << 7);
                    v24 = v22->f0x4c_f32;
                    v23 = v24 > 0.0f ? (uint32_t)f32_to_i64_trunc(v24 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0;
                }
                a1->f0x38_32 = v23;
            }
            if (v20->f0x10_32 == 0) {
                return (uint64_t)v20;
            }
            v20 = (struct s_140b5eb40_34 *)sub_14297be30(a2);
            return (uint64_t)v20;
        }
        if (__builtin_expect(!!(v7 == 0), 0)) {
            a1->f0x28_32 = 0xffffffff;
        }
    L_b10:
        a1->f0x3c_8 = (a1->f0x3c_8 & 0x87) | 0x40;
        v25 = (struct s_140b5eb40_34 *)sub_140b5e970(a2, a3, *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 8));
        a1->f0x18_64 = (uint64_t)v25;
        if ((uint8_t)VCALL(v25, 1)(v25)   == 0) {
            v26 = (struct s_140b5eb40_34 *)a1->f0x18_64;
            if (v26 == NULL) goto L_b36;
            a1->f0x10_64 = sub_14048b060(v26->f0x1c_32);
            a1->f0x20_32 = v26->f0x18_32;
            if ((uint8_t)VCALL(v26, 3)(v26)   != 0) {
                a1->f0x3c_8 = a1->f0x3c_8 | 0x10;
            } else if ((uint8_t)VCALL(v26, 4)(v26)   != 0) {
                a1->f0x3c_8 = a1->f0x3c_8 | 0x10;
            }
            if ((uint8_t)VCALL(v26, 2)(v26)   != 0) {
                a1->f0x3c_8 = a1->f0x3c_8 | 0x20;
            }
            v27 = (struct s_140b5eb40_35 *)v26->f0x8_64;
            a1->f0x3d_8 = a1->f0x3d_8 & 0xfe;
            if (v27 == NULL) {
                a1->f0x3c_8 = a1->f0x3c_8 & 0x7f;
                v28 = 0;
            } else {
                a1->f0x3c_8 = (a1->f0x3c_8 & 0x7f) | ((v27->f0x0_32 != 0) << 7);
                v29 = v27->f0x4c_f32;
                v28 = v29 > 0.0f ? (uint32_t)f32_to_i64_trunc(v29 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0;
            }
            a1->f0x38_32 = v28;
            v30 = (struct s_140b5eb40_34 *)a1->f0x18_64;
        } else {
            v31 = a1->f0x3c_8 | 8;
            a1->f0x3c_8 = v31;
            v30 = (struct s_140b5eb40_34 *)a1->f0x18_64;
            v32 = (struct s_140b5eb40_35 *)v30->f0x8_64;
            a1->f0x3d_8 = a1->f0x3d_8 & 0xfe;
            if (v32 == NULL) {
                a1->f0x3c_8 = v31 & 0x7f;
                v33 = 0;
            } else {
                a1->f0x3c_8 = (v31 & 0x7f) | ((v32->f0x0_32 != 0) << 7);
                v34 = v32->f0x4c_f32;
                v33 = v34 > 0.0f ? (uint32_t)f32_to_i64_trunc(v34 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0;
            }
            a1->f0x38_32 = v33;
        }
        if (v30->f0x10_32 != 0) {
            sub_14297be30(a2);
        }
    L_b36:
        v35 = v2->f0x10_16;
        if (v35 == 0) {
            v36 = 0xffffffff;
        } else {
            v37 = 8;
            v38 = 0;
            v39 = v35;
            do {
                v40 = *(uint64_u *)(a1->f0x8_64 + 8) + v37;
                if (!(0.0f >= *(float_u *)(v40 - 8)) || !(0.0f >= *(float_u *)(v40 - 4))) goto continue_b43;
                v41 = *(ptr_u *)v40;
                if (v41 == NULL) {
                    v20 = NULL;
                    a1->f0x3c_8 = (a1->f0x3c_8 & 0xfb) | (uint8_t)(uint64_t)v20;
                    return (uint64_t)v20;
                }
                if ((uint8_t)VCALL(v41, 2)(v41)   == 0) {
                    v20 = NULL;
                    a1->f0x3c_8 = (a1->f0x3c_8 & 0xfb) | (uint8_t)(uint64_t)v20;
                    return (uint64_t)v20;
                }
                v39 = v2->f0x10_16;
            continue_b43:
                v38 = v38 + 1;
                v37 = v37 + 16;
            } while (v38 < v39);
            v36 = (uint32_t)v39 - 1;
        }
        v42 = v2->f0x18_32;
        if (v42 < 0) {
            v20 = NULL;
            a1->f0x3c_8 = (a1->f0x3c_8 & 0xfb) | (uint8_t)(uint64_t)v20;
            return (uint64_t)v20;
        }
        v20 = (struct s_140b5eb40_34 *)(((uint64_t)(uint32_t)v42 & 0xffffffffffffff00) | (uint8_t)((v42 < v36) << 2));
        a1->f0x3c_8 = (a1->f0x3c_8 & 0xfb) | (uint8_t)(uint64_t)v20;
        return (uint64_t)v20;
    }
    v43 = v6 & 0xfc;
    a1->f0x24_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x3c_8 = 64;
    a1->f0x3d_8 = v43;
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | v43;
}

void sub_140b5f080(struct s_140b5f080_0 *a1, void *a2, void *a3, struct s_144fb8060_0 *a4)
{
    uint128_t v1, v2, v7;
    uint32_t v3;
    uint16_t v4;
    struct s_140b5f080_32 *v5;
    uint64_t v6;
    float v8;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[16];

    if (a1->f0x8_16 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        v1 = *(uint128_t *)a3;
        local_49 = 0;
        local_48 = v1;
        sub_144dc3790(&local_48, local_38);
        v2 = sub_144fb8060(a4, local_38, &local_49);
        if (local_49 != 1) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return;
        }
        v4 = a1->f0x8_16;
        if (v4 == 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return;
        }
        v5 = (struct s_140b5f080_32 *)a1->f0x0_64;
        v6 = (uint64_t)((uint32_t)v4 << 2) * 3;
        do {
            v7 = v_fmul32x4((uint128_t)v5->f0x0_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            if (!(v8 > as_f32((uint32_t)v7))) {
                if (as_f32((uint32_t)v7) >= as_f32((uint32_t)v2) && as_f32((uint32_t)v2) >= v8) goto continue_140b5f121;
            } else if (!(as_f32((uint32_t)v2) >= as_f32((uint32_t)v7)) || !(v8 >= as_f32((uint32_t)v2))) goto continue_140b5f121;
            v3 = v5->f0x8_32;
            *(uint32_u *)a2 = v3;
            return;
        continue_140b5f121:
            v5 = (void *)v5 + 12;
            v6 = v6 - 12;
        } while (v6 != 0);
        v3 = 0;
        *(uint32_u *)a2 = v3;
    }
    return;
}
