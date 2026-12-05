#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014250.h"
#include "unsorted/140031a00.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400602a0.h"
#include "unsorted/14006bd30.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/140225b60.h"
#include "unsorted/140253370.h"
#include "unsorted/142094590.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144fde830.h"
#include "unsorted/145042d30.h"
#include "unsorted/145071210.h"
#include "unsorted/14509f480.h"
#include "unsorted/14509f520.h"
#include "unsorted/145162130.h"
#include "unsorted/1452c83e0.h"
#include "unsorted/145348210.h"

void sub_14061bec0(struct s_14061bec0_0 *a1, struct s_14061bec0_1 *a2)
{
    uint64_t r13;
    void *v1, *v7, *v11, *v18, *v19;
    uint32_t v2, v5, v10, v17, v21, v24, v29, v32;
    struct s_14061c320_1 *v3;
    struct s_14061bec0_32 *v4;
    float v6, v27;
    uint64_t v8, v12, v15, v22, v23, v26, v30, v31, v34, v35;
    struct s_14061bec0_37 *v9;
    struct s_14061bec0_33 *v13;
    struct s_14061bec0_34 *v14;
    uint8_t v16, v36;
    struct s_14061bec0_35 *v20, *v28;
    struct s_14061bec0_39 *v25;
    struct s_14061bec0_36 *v33;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v1, 18)(v1);
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_14061c320_1 *)sub_14509f480(v2);
    local_60 = (uint64_t)v3;
    v4 = (struct s_14061bec0_32 *)sub_144db7b80(v2);
    local_78 = (uint64_t)a1;
    local_70 = (uint64_t)a2;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!(v4->f0x70_f32 >= 1.0f), 0)) {
            a1->f0x62_8 = a1->f0x62_8 | 0xc;
            v5 = a2->f0x2c_32;
            if (v5 == 0) {
                r13 = (r13 & 0xffffffffffffff00) | 1;
                v6 = 0.0f;
                goto L_b4;
            }
            v7 = (void *)a2->f0x30_64;
            v8 = 0;
            v6 = 0.0f;
            do {
                v9 = *(ptr_u *)(v7 + v8);
                r13 = (r13 & 0xffffffffffffff00) | 1;
                v6 = f32_max_x86(v6, *(float_u *)(v9->f0xe0_64 + 12));
                sub_14061c290(v9, 1);
                sub_1450436f0(v9, 0);
                a1->f0x62_8 = a1->f0x62_8 | 8;
                sub_14061c2c0(v9, 0);
                v8 = v8 + 8;
                v9->f0xf8_32 = (v9->f0xf8_32 & 0xfffff7ff) | ((*(uint32_u *)(v9->f0xe0_64 + 160) >> 15) & 0x800);
            } while ((uint64_t)v5 << 3 != v8);
            goto L_b4;
        }
    }
    v10 = a2->f0x2c_32;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        r13 = 0;
        v6 = 0.0f;
    } else {
        v11 = (void *)a2->f0x30_64;
        local_68 = (uint64_t)v11;
        v12 = 0;
        v6 = 0.0f;
        do {
            v13 = *(ptr_u *)(v11 + v12);
            v14 = (struct s_14061bec0_34 *)v13->f0xe0_64;
            v6 = f32_max_x86(v6, v14->f0xc_f32);
            v15 = sub_14061c320(v4, v3, v14);
            sub_14061c290(v13, (uint8_t)v15);
            sub_1450436f0(v13, (uint8_t)v15 ^ 1);
            v16 = a1->f0x62_8;
            a1->f0x62_8 = (v16 & 0xf7) | ((((v16 & 8) >> 3) | (uint8_t)v15) << 3);
            sub_14061c2c0(v13, 0);
            v12 = v12 + 8;
            v13->f0xf8_32 = (v13->f0xf8_32 & 0xfffff7ff) | ((*(uint32_u *)(v13->f0xe0_64 + 160) >> 15) & 0x800);
        } while ((uint64_t)v10 << 3 != v12);
        r13 = 0;
    }
L_b4:
    v17 = a2->f0x3c_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (void *)a2->f0x40_64;
        v19 = v18 + ((uint64_t)v17 << 3);
        local_68 = (uint64_t)v19;
        if (__builtin_expect(!!((uint8_t)r13 != 0), 1)) {
            for (;;) {
                v20 = *(ptr_u *)v18;
                v21 = v20->f0xf4_32;
                if (v21 != 0) {
                    v22 = 0;
                    v23 = 68;
                    v24 = v21;
                    do {
                        v25 = (struct s_14061bec0_39 *)sub_144fdebb0(v20->f0xe4_32, v20->f0xe8_64, (uint32_t)v22);
                        if (v25 == NULL) goto continue_b29;
                        if (__builtin_expect(!!((uint8_t)sub_14509f520(v25->f0xf0_32) != 0), 0)) {
                            v6 = f32_max_x86(v6, v25->f0xc_f32);
                            v26 = v20->f0xf8_64 + v23;
                            *(uint8_t *)v26 = *(uint8_t *)v26 | 1;
                            a1->f0x62_8 = a1->f0x62_8 | 8;
                            v24 = v20->f0xf4_32;
                        }
                    continue_b29:
                        v22 = v22 + 1;
                        v23 = v23 + 80;
                    } while (v22 < v24);
                }
                v18 = v18 + 8;
                if (v18 == v19) {
                    v27 = v6;
                    break;
                }
            }
        } else {
            local_70 = (uint64_t)v4;
            for (;;) {
                v28 = *(ptr_u *)v18;
                v29 = v28->f0xf4_32;
                if (v29 != 0) {
                    v30 = 0;
                    v31 = 68;
                    v32 = v29;
                    do {
                        v33 = (struct s_14061bec0_36 *)sub_144fdebb0(v28->f0xe4_32, v28->f0xe8_64, (uint32_t)v30);
                        if (v33 == NULL) goto continue_b13;
                        if ((uint8_t)sub_14509f520(v33->f0xf0_32) != 0) {
                            v6 = f32_max_x86(v6, v33->f0xc_f32);
                            v34 = sub_14061c320(v4, v3, v33);
                            v35 = v28->f0xf8_64 + v31;
                            *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xfe) | (uint8_t)v34;
                            v36 = a1->f0x62_8;
                            a1->f0x62_8 = (v36 & 0xf7) | ((((v36 & 8) >> 3) | (uint8_t)v34) << 3);
                            v32 = v28->f0xf4_32;
                        }
                    continue_b13:
                        v30 = v30 + 1;
                        v31 = v31 + 80;
                    } while (v30 < v32);
                }
                v18 = v18 + 8;
                if (__builtin_expect(!!(v18 == v19), 0)) {
                    v27 = v6;
                    break;
                }
            }
        }
    } else {
        v27 = v6;
    }
    sub_145071240(a1->f0x8_64 & 0xfffffffffffffff0, v27 > 0.0f ? (uint32_t)f32_to_i64_trunc(v27) : 20);
    sub_144fcfa70(a1);
    sub_14061c3e0(a1);
    sub_145348210(a1); return;
}

uint64_t sub_14061c290(struct s_14061c290_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14061c290_16 *v2;

    if (__builtin_expect(!!((a1->f0xf9_8 & 1) == 0), 0)) {
        v1 = (a1->f0xf0_8 & 0xfe) | a2;
        a1->f0xf0_8 = v1;
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_14061c290_16 *)a1->f0xf0_64;
    v2->f0x1_8 = (v2->f0x1_8 & 0xfe) | a2;
    return (uint64_t)v2;
}

void sub_14061c2c0(struct s_14061c2c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_14061c2c0_32 *v2;

    v1 = a1->f0xf8_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0xf8_32 = v1 | 0x20000;
        v2 = *(ptr_u *)&g_14a9ec958;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x11c_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        return;
    }
    a1->f0xf8_32 = v1 & 0xfffdffff;
    return;
}

int32_t sub_14061c320(struct s_14061c510_0 *a1, struct s_14061c320_1 *a2, struct s_14061c320_2 *a3)
{
    struct s_14061c320_32 *v1;
    float v2, v4;
    uint64_t v3;
    uint128_t v5;
    struct s_14061c320_34 *v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_14061c320_32 *)sub_14061c510(a1, a3->f0x110_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_f32;
    v3 = v1->f0x8_64;
    if (v3 == 0) {
        v3 = *(uint64_u *)(v1->f0x0_64 + 16) + 8;
    }
    v4 = v2 / *(float_u *)v3;
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    if (a2 != NULL) {
        v6 = (struct s_14061c320_34 *)sub_144e9db80(a2->f0x14_32, a2->f0x18_64, a3->f0xa0_32);
        if (v6 != NULL) {
            sub_14061c450(v6, v5);
            v6->f0x1e_16 = a3->f0x121_8;
        }
    }
    return (uint32_t)(as_f32((uint32_t)v5) == 1.0f);
}

void sub_14061c3e0(struct s_14061c3e0_0 *a1)
{
    struct s_14061c3e0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_14061c3e0_32 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x61_8;
    a1->f0x61_8 = v2 & 0xfb;
    v3 = v1->f0x2c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v1->f0x30_64;
    v5 = 0;
    while ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v4 + v5) + 224) + 240) & 8) == 0) {
        v5 = v5 + 8;
        if (__builtin_expect(!!((uint64_t)v3 << 3 == v5), 1)) {
            return;
        }
    }
    a1->f0x61_8 = v2 | 4;
    return;
}

uint64_t sub_14061c450(struct s_14061c460_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    return ((uint64_t (*)(FD_ANYARGS))sub_14061c460)(a1, (uint16_t)(uint32_t)v1);
}

void sub_14061c460(struct s_14061c460_0 *a1, uint16_t a2)
{
    a1->f0x24_16 = a2;
    return;
}

void sub_14061c470(struct s_14061c470_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    struct s_14061c470_32 *v2;
    struct s_14061c470_33 *v3;
    uint64_t v6;
    uint32_t local_24;

    v1 = a3 & 0x7f;
    if (v1 != 64) {
        sub_1400602a0(&local_24, v1);
        v2 = (struct s_14061c470_32 *)sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, local_24);
        if (v2 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v3 = (struct s_14061c470_33 *)v2->f0x8_64;
        v4 = (a3 >> 7) & 0x7f;
        if (v4 >= v3->f0x94_32) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)(v3->f0x98_64 + (uint64_t)v4 * 24);
        }
    } else {
        v6 = sub_142094590(a1->f0x88_32, a1->f0x90_64, (a3 >> 7) & 0x7f);
        if (v6 == 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v5 = *(uint32_u *)v6;
    }
    *(uint32_u *)a2 = v5;
    return;
}

void *sub_14061c510(struct s_14061c510_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v12;
    void *v2, *v3;
    struct s_14061c510_32 *v4;
    struct s_14061c510_33 *v5;
    struct s_14061c510_34 *v6;
    uint64_t v7, v10;
    int32_t v9, v11;

    v1 = a1->f0x14c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x150_64;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        v5 = *(ptr_u *)(v3 + 8);
        v6 = (struct s_14061c510_34 *)v4->f0x8_64;
        if (v5 == NULL) {
            v7 = *(uint32_u *)(v4->f0x10_64 + 12);
        } else {
            v7 = v5->f0x4_32;
        }
        v8 = *(uint32_u *)(v6->f0x30_64 + v7 * 24);
        if (v8 != 0x6897f5c3 && v8 != 0xa8cb8331) goto continue_b9;
        v9 = *(uint32_u *)(v4->f0x10_64 + 28);
        if (v9 == 0 || (v4->f0x18_8 & 1) == 0) goto continue_b9;
        v10 = 0;
        do {
            if (*(uint32_u *)(sub_1452c83e0(v4, (uint32_t)v10) + 4) == a2) {
                return v3;
            }
            v11 = (uint32_t)v10 + 1;
            if (v11 >= v9) {
                v10 = (uint32_t)v11;
                continue;
            }
            v10 = (uint32_t)v11;
            while ((int32_t)(v10 - 1) > 30 || !((*(uint32_u *)((void *)v4 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 24) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                v12 = (uint32_t)v10 + 1;
                if ((uint32_t)v9 == v12) goto continue_b9;
                v10 = v12;
            }
        } while ((uint32_t)v10 != (uint32_t)v9);
    continue_b9:
        v3 = v3 + 32;
    } while ((uint64_t)v3 != ((uint64_t)v1 << 5) + (uint64_t)v2);
    return NULL;
}
