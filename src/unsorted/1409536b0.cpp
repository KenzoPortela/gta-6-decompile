#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409536b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400fa0b0.h"
#include "unsorted/1400fa100.h"
#include "unsorted/1400faaa0.h"
#include "unsorted/1401d8360.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140953ca0.h"
#include "unsorted/140953f80.h"
#include "unsorted/140954460.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f29860.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f96310.h"
#include "unsorted/144f96890.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451fbe40.h"
#include "unsorted/145238060.h"
#include "unsorted/1456e0900.h"

void class_14646f9d0::vf43(struct class_1462e68f0 *a2)
{
    void *v1;
    uint64_t v2, v8, v10;
    struct s_140953ca0_0 *v3;
    struct s_144f66840_3 *v4;
    struct s_1409536b0_32 *v5;
    int8_t v6;
    struct s_1409536b0_33 *v7;
    float v9, v11;
    uint128_t v12, v13;
    uint8_t local_50[8];

    sub_145238060(((struct class_14646d8b0 *)(this)));
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_14999e8fc);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1401de5e0(a2, 0) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140953f80(a2) != 0), 0)) {
        return;
    }
    v3 = (struct s_140953ca0_0 *)sub_140953850(a2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f66840_3 *)sub_140953ca0(v3, 0);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_144f66840_3 *)sub_140953ca0(a2, 0);
    }
    if (*(uint8_t *)(v2 + 26) != 1) {
        return;
    }
    v5 = (struct s_1409536b0_32 *)sub_140953a00(((struct class_14646d8b0 *)(this)));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint8_t *)(v2 + 25);
    v7 = ((struct s_1400fa0b0_1 *)(*(ptr_u *)(v5->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 24) << 3))));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
    }
    if (v6 != 255) {
        v8 = *(uint64_u *)(*(uint64_u *)v7->f0x0_64 + 80) + ((uint32_t)(uint8_t)(v6 + 1) << 4);
        sub_144f66840(((struct s_140325270_0 *)(v7)), *(uint16_u *)(v8 - 8), *(uint8_t *)(v8 - 4), v4, 0);
    }
    v9 = as_f32((uint32_t)sub_1409538e0(a2));
    if (__builtin_expect(!!(v9 != 0.0f), 0)) {
        v10 = sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)v7->f0x0_64)), 0xaee83fa0, 3);
        if ((uint8_t)v10 != 0) {
            v11 = v9 * 0.017453292f;
            v12 = cosf(v11);
            v13 = sinf(v11);
            *(uint32_u *)local_50 = v12;
            *(uint32_u *)&local_50[4] = v13;
            sub_144f96890(v7, (uint8_t)v10, local_50, 8);
        }
    }
    return;
}

void *sub_140953850(struct s_140953850_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1409538b0(a1) == 0), 1)) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    if (v1 != 10) {
        if (v1 != 4 || (a1->f0xb4_32 & 0x3e) != 54) {
            return NULL;
        }
        a1 = (struct s_140953850_0 *)sub_1451fc050(a1->f0xd0_32);
        if (a1 == NULL) {
            return NULL;
        }
    }
    return (void *)a1->f0x100_64;
}

int8_t sub_1409538b0(struct s_1409538b0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if (__builtin_expect(!!(v1 == 10), 1)) {
            return 1;
        }
        if (v1 == 4) {
            v2 = a1->f0xb4_32 & 0x3e;
            return v2 == 54;
        }
    }
    return 0;
}

float sub_1409538e0(struct s_1409538e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20;
    int8_t v2;
    struct s_1409538e0_32 *v3;
    void *v9, *v13;
    uint128_t v10, v14;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_147661298;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0.0f;
    }
    v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = *(ptr_u *)&g_1476612a0;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v5 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = (uint16_t)v15;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v1) {
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        return 0.0f;
                    }
                    return *(float_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                }
                v19 = (v16 - 1) & v16;
                if (v19 == 0) break;
                v16 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v20 = 0;
            break;
        }
        v11 = v12 + 1;
    }
    return as_f32(v20);
}

void *sub_140953a00(struct s_140953a00_0 *a1)
{
    struct s_140953a00_32 *v1;
    uint64_t v2, v6, v7, v21, v32;
    struct s_140953a00_33 *v3;
    struct s_144f96310_1 *v4;
    struct class_1465f6d88 *v5;
    uint32_t v8, v10, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    uint8_t v9;
    void *v11, *v14;
    uint128_t v15;

    sub_145238060(a1);
    v1 = (struct s_140953a00_32 *)VCALL(a1, 44)(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a1->f0x11c_16 != 0xffff), 0)) {
        v2 = ((uint64_t)(sub_144e929d0(a1->f0x100_32)));
        v3 = (struct s_140953a00_33 *)sub_144e8f430(((void *)(v2 + 16)), *(uint32_u *)&g_14999ed44);
        v4 = (struct s_144f96310_1 *)sub_1401d8360(((void *)(v3->f0x58_64)), a1->f0x11c_16);
    } else {
        v4 = (struct s_144f96310_1 *)v1->f0x10_64;
    }
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct class_1465f6d88 *)sub_144f97130(56);
    if (v5 != NULL) {
        class_1465f6d88__ctor(v5, v4);
    }
    a1->f0x127_8 = a1->f0x127_8 | 0x10;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14876fe40)));
    v6 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    for (;;) {
        v10 = *(uint32_u *)&g_14876fe30;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = *(ptr_u *)&g_14876fe38;
            v12 = v10 - 1;
            v13 = (v8 >> 7) & v12;
            for (;;) {
                v14 = ((char *)(v11)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v14)) + 16 + (v18 << 4)) == (uint64_t)a1) {
                            v19 = v10 << 4;
                            v20 = v18 | (v13 << 4);
                            if (v20 == v19) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
                                return (void *)v5;
                            }
                            v21 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v21 >> 4) * 272 + ((uint32_t)v21 & 0xf)))) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
                                    return (void *)v5;
                                }
                                if (v19 - 1 != (uint32_t)v21) {
                                    v21 = (uint32_t)(v21 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
                            return (void *)v5;
                        }
                        v22 = (v17 - 1) & v17;
                        if (v22 == 0) break;
                        v17 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v23 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v24 = *(uint32_u *)&g_14876fe34;
            if (v24 == v10 * 1392 / 100) {
                v25 = v24;
                goto continue_b26;
            }
            v26 = ctz32(v23);
            v27 = v10 << 4;
            v28 = (v13 << 4) | v26;
            *(uint8_t *)(((char *)(v14)) + v26) = v9;
            *(uint32_u *)&g_14876fe34 = v24 + 1;
            if (__builtin_expect(!!(v28 == v27), 1)) {
                v29 = v27;
            } else {
                v30 = v28;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                        v29 = v30;
                        goto L_b16;
                    }
                    v31 = v30 + 1;
                    v30 = v31;
                } while (v27 != v30);
                v29 = v27;
            }
        L_b16:
            v32 = ((v29 & 0xf) << 4) + ((uint64_t)v11 + (uint64_t)(v29 >> 4) * 272);
            *(ptr_u *)(v32 + 16) = a1;
            *(ptr_u *)(v32 + 24) = v5;
            break;
        }
        v25 = 0;
    continue_b26:
        sub_1456e0900(v25 << 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
    return (void *)v5;
}
