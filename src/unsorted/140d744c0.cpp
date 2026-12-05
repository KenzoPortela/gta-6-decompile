#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d744c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140034db0.h"
#include "unsorted/140047d40.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070340.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402f0770.h"
#include "unsorted/140315760.h"
#include "unsorted/1403dde50.h"
#include "unsorted/140682190.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140865b90.h"
#include "unsorted/1408bb260.h"
#include "unsorted/14094ec70.h"
#include "unsorted/140a6c450.h"
#include "unsorted/140b98ee0.h"
#include "unsorted/140b98f20.h"
#include "unsorted/140bdd510.h"
#include "unsorted/1416cc310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14523f890.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453e5d50.h"
#include "unsorted/1454bf620.h"
#include "unsorted/145506a00.h"

void class_1466a5a40::vf6(uint64_t a2)
{
    struct s_140d744c0_32 *v1, *v6, *v27;
    uint32_t v2, v7, v20, v22, v23, v29;
    struct s_140d744c0_34 *v3;
    void *v4, *v30;
    struct s_140d744c0_35 *v5;
    struct s_140d744c0_36 *v8;
    uint8_t v9, v11;
    struct s_140d744c0_37 *v10;
    uint64_t v12, v13, v21, v24, v25, v31;
    uint128_t v14;
    struct s_140d744c0_38 *v15, *v17, *v18;
    struct s_1407f7fd0_1 *v16;
    struct s_140d744c0_39 *v19;
    bool v26;
    struct s_140d744c0_40 *v28;
    struct s_140d744c0_41 *v32;
    struct s_140d748f0_0 *v33;
    uint32_t local_5c;

    sub_14094ecb0(this, (a2 & 0xffffffffffffff00) | 1);
    sub_145506a00(((struct s_1403ddef0_0 *)(((char *)((void *)this)) + 288)));
    v1 = (struct s_140d744c0_32 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(v1))))) + 156);
    v3 = (struct s_140d744c0_34 *)sub_144d9f7c0(v2);
    v4 = (void *)v3->f0x1eb0_64;
    if (v4 != NULL && *(uint32_u *)(((char *)(v4)) + ((uint64_t)(this->f0x1a4_32 != 0x12110fe4) << 2) + 1144) != 1) {
        v5 = (struct s_140d744c0_35 *)sub_1403dde50(v1);
        if (v5 != NULL) {
            sub_14025cea0(((struct s_1400199d0_0 *)(v5->f0x50_64)), 0x8d51be5e, 0);
            sub_14025cea0(((struct s_1400199d0_0 *)(v5->f0x50_64)), 0xc68329cf, 0);
            sub_14025cea0(((struct s_1400199d0_0 *)(v5->f0x50_64)), 0xac16079b, 0);
        }
    }
    v6 = (struct s_140d744c0_32 *)this->f0x10_64;
    v7 = this->f0x1a4_32;
    v8 = (struct s_140d744c0_36 *)sub_1453e5d50(((struct s_140214df0_32 *)(v6)), v7, &local_5c);
    if (v8 == NULL) {
        v9 = 1;
    } else {
        v9 = v8->f0x2c0_64 == 0;
    }
    v10 = (struct s_140d744c0_37 *)v3->f0x6e68_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        if (__builtin_expect(!!(v7 != 0x12110fe4), 0)) {
            if (__builtin_expect(!!(v7 != 0xc9b4499c), 1)) {
                v11 = 0;
                goto L_b10;
            }
            v12 = 0xe257dec2;
        } else {
            v12 = 0x759b8fb3;
        }
        v13 = sub_140315760(v10->f0x44_32, ((void *)(v10->f0x48_64)), v12);
        v11 = v13;
        if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
            if ((v9 & this->f0x1be_8) != 0) {
                v14 = local_5c;
                v15 = (struct s_140d744c0_38 *)this->f0x160_64;
                v16 = (struct s_1407f7fd0_1 *)sub_1403dde50(v6);
                sub_1407f7fd0(v15->f0x18_64, v16, v14);
                v11 = 1;
            }
        }
    }
L_b10:
    sub_140d74930(this->f0x1a8_32);
    sub_140d74a60(this);
    v17 = (struct s_140d744c0_38 *)this->f0x160_64;
    if (v17 != NULL) {
        sub_140d74990(((struct s_140d74840_0 *)(v17)), 0);
        v18 = (struct s_140d744c0_38 *)this->f0x160_64;
        if (v18 != NULL) {
            sub_140d74840(((struct s_140d74840_0 *)(v18)));
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
            v20 = ((uint64_t)v18 - v19->f0x0_64) / v19->f0x8_32;
            v21 = v19->f0x20_64;
            v22 = ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0x7f000000) | v20) + 0x1000000;
            v23 = (v22 & 0x7f000000) != 0 ? v22 : (v20 & 0xffffff) | 0x1000000;
            v19->f0x10_32 = v19->f0x10_32 - 1;
            v24 = v23 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v21 & 0xffffff) | (v23 & 0x7f000000);
                v25 = v19->f0x20_64;
                v26 = v21 == v25;
                v19->f0x20_64 = v26 ? ((v21 & 0xffffffff00000000) | v24) + 0x100000000 : v25;
                if (v21 != v25) {
                    v21 = v26 ? v21 : v25;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v19->f0x18_64 != 0), 0)) {
                sub_140189080(v19, v18);
            }
        }
        this->f0x160_64 = 0;
    }
    v27 = (struct s_140d744c0_32 *)this->f0x10_64;
    if (v27 == NULL) {
        sub_1454bf620(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feef00); return;
    }
    v28 = (struct s_140d744c0_40 *)v27->f0x20_64;
    do {
        v29 = v28->f0xc_32;
        if (v29 == 0) goto continue_b30;
        v30 = (void *)v28->f0x10_64;
        v31 = 0;
        do {
            v32 = ((struct s_140d744c0_41 *)(*(ptr_u *)(((char *)(v30)) + v31)));
            if (v32 == NULL) goto continue_b29;
            if ((uint8_t)VCALL(v32, 0)(v32, 0x9a60256d)   == 0) goto continue_b29;
            sub_140d748a0(((struct s_140051d40_34 *)(v32->f0x8_64)), ((struct s_140683690_44 *)(v32->f0xb8_64)));
            if (v11 == 0) {
                v33 = (struct s_140d748f0_0 *)v32->f0xb8_64;
                sub_140d74b60(((struct s_140d74b60_0 *)(v33)), ((struct s_1402018a0_1 *)(sub_14523f890(((void *)(this->f0x10_64))))), 1);
            }
            sub_140d74810(((struct s_14002fbc0_0 *)(v32)), this->f0x1a4_32);
            sub_1454bf620(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feef00); return;
        continue_b29:
            v31 = v31 + 8;
        } while ((uint64_t)v29 << 3 != v31);
    continue_b30:
        v28 = (struct s_140d744c0_40 *)v28->f0x28_64;
    } while (v28 != NULL);
    sub_1454bf620(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feef00); return;
}

void sub_140d74810(struct s_140d74830_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0x12110fe4), 1)) {
        sub_140d74830(a1); return;
    }
    if (a2 == 0xc9b4499c) {
        sub_1416ccd00(((struct s_140221a80_32 *)(a1))); return;
    }
    return;
}

void sub_140d74830(struct s_140d74830_0 *a1)
{
    a1->f0xc0_64 = 0;
    return;
}

void sub_140d74840(struct s_140d74840_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)a1 + 688)))->ctor_6();
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)a1 + 240)))->ctor_6();
    v1 = (struct s_1452e2b10_0 *)a1->f0xe8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0xe0_16);
    }
    a1->f0xe8_64 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 72)))->dtor(); return;
}

void sub_140d748a0(struct s_144ecff10_0 *a1, struct s_140d748f0_0 *a2)
{
    uint32_t v1;
    struct s_140d748a0_34 *v2;

    if (a2 != NULL) {
        v1 = *(uint32_u *)(((char *)(sub_144ecff10(a1))) + 156);
        v2 = ((struct s_1401cc010_0 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
        if (__builtin_expect(!!(v2 != NULL && v2->f0x370_64 == 0), 1)) {
            sub_140d748f0(a2, 2); return;
        }
    }
    return;
}

void sub_140d748f0(struct s_140d748f0_0 *a1, uint32_t a2)
{
    struct s_140b98f20_0 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0xb4_8 = 0;
        v1 = ((struct s_1408bb260_34 *)(((char *)((void *)a1)) + 16));
    } else {
        v1 = ((struct s_1408bb260_34 *)(((char *)((void *)a1)) + ((uint64_t)a2 << 4) + 16));
    }
    sub_140b98ee0(v1);
    sub_140b98f20(v1); return;
}

void sub_140d74930(uint32_t a1)
{
    struct s_140d74930_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v6)) + 3088) != 0), 0)) {
                *(uint128_u *)(((char *)(v6)) + 3080) = 0;
            }
        }
    }
    return;
}

uint64_t sub_140d74990(struct s_140d74990_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140d74990_32 *v2;
    struct s_140d74990_33 *v3;
    uint8_t v4;

    a1->f0xc5_8 = 1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0xa8_32;
        if (v1 != 0) {
            sub_14025cea0(((struct s_1400199d0_0 *)(*(uint64_u *)(a1->f0x38_64 + 80))), v1, 0);
        }
    }
    v2 = (struct s_140d74990_32 *)a1->f0xe8_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140d74990_33 *)sub_144d9f7c0(v2->f0x9c_32);
    v2 = (struct s_140d74990_32 *)sub_140d74a50(v3->f0x1ea8_32, v3->f0x1eb0_64);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    if (a1->f0xc2_8 == 1) {
        *(uint128_t *)(((char *)((void *)v2)) + 656) = 0;
    }
    if (a1->f0xc1_8 == 1) {
        *(uint128_t *)(((char *)((void *)v2)) + 640) = 0;
    }
    if (a1->f0xc3_8 == 1) {
        *(uint128_t *)(((char *)((void *)v2)) + 672) = 0;
    }
    v4 = *(uint8_t *)(((char *)((void *)v2)) + 1157);
    a1->f0xcb_8 = v4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | v4;
}

void *sub_140d74a50(int32_t a1, uint64_t a2)
{
    return (void *)(a1 > 0 ? a2 : 0);
}

void sub_140d74a60(struct class_1466a5a40 *a1)
{
    struct s_140d74a60_32 *v1;
    struct s_140d74a60_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_140d74a60_34 *v6;
    struct s_140d74b60_0 *v7;

    if ((uint8_t)sub_140d74b10(((struct class_1462e6510 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))))) == 0) {
        return;
    }
    v1 = (struct s_140d74a60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d74a60_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_140d74a60_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x9a60256d)   != 0) {
                v7 = (struct s_140d74b60_0 *)v6->f0xb8_64;
                sub_140d74b60(v7, ((struct s_1402018a0_1 *)(sub_14523f890(((void *)(a1->f0x10_64))))), 0); return;
            }
        continue_b8:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b9:
        v2 = (struct s_140d74a60_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

int32_t sub_140d74b10(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140d74b10_32 *v3;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                return sub_140a6c450(((struct s_1401ea720_1 *)(v3->f0x20_64)), 0x2cc4ceb8);
            }
        }
    }
    return 0;
}

void sub_140d74b60(struct s_140d74b60_0 *a1, struct s_140d74b60_1 *a2, uint64_t a3)
{
    struct s_140d74b60_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d74b60_32 *)a1->f0xd8_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (__builtin_expect(!!(v2 == 1), 0)) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
            a3 = (uint32_t)a3;
        }
        a1->f0xd8_64 = 0;
    }
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        return;
    }
    sub_1402f0770(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0x6b434992, 0);
    sub_14025cea0(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0x29092957, 0); return;
}
