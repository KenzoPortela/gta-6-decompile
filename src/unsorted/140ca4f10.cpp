#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca4f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140110880.h"
#include "unsorted/140140740.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196350.h"
#include "unsorted/140198950.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1404b3bf0.h"
#include "unsorted/1406b0990.h"
#include "unsorted/1406b0af0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144fb99d0.h"
#include "unsorted/145006470.h"
#include "unsorted/145046910.h"
#include "unsorted/14513cab0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1454b3370.h"

int32_t class_1465f7b50::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v12, v14;
    void *v2, *v4, *v6, *v10, *v15;
    uint32_t v3, v7, v13;
    struct s_1404b3bf0_0 *v8;
    uint8_t v9, v11;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_70;
    uint8_t local_68[28];

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    this->vt->vf23(this, a4);
    v2 = (void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64);
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 0;
    sub_140ca5140(((struct s_140088f00_0 *)(v2)), ((struct s_140198950_1 *)(local_68)));
    v3 = *(uint32_u *)&local_68[24];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)&local_68[16];
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v4)) + (v5 << 3);
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                v8 = (struct s_1404b3bf0_0 *)sub_145046be0(((struct s_1404a5170_0 *)(this)));
                if (v8 != NULL) {
                    sub_1404b3bf0(v8, v7, this, *(uint32_u *)(((char *)(v6)) + 4), 1);
                }
            }
            v5 = v5 + 1;
            if (v3 == v5) break;
        }
    }
    v9 = ((uint8_t)(this->f0x38_64 >> 38) & 3) - 1;
    this->f0x19d_8 = v9 < 2;
    if (v9 > 1) {
        return 0;
    }
    v10 = ((char *)((void *)this)) + 256;
    v11 = ~*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480);
    *(uint32_u *)local_90 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)&local_90[4] = 0xffffffff;
    v1 = sub_140ca5190(this, ((struct s_140196350_32 *)(local_90)), v10, v11 >> 7);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    if (this->f0x198_32 != -1) {
        return 0;
    }
    sub_145213ee0(((struct s_140196350_32 *)(local_90)), ((struct s_140196350_32 *)(local_80)));
    v12 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_80)), ((struct s_140196350_32 *)(local_88)));
    if (*(uint32_u *)local_88 - 1 > 0xfffffffc) {
        return 0;
    }
    *(uint64_u *)local_88 = v12 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(&local_70)));
    v13 = local_70;
    sub_145213ee0(((struct s_140196350_32 *)(local_80)), ((struct s_140196350_32 *)(&local_78)));
    if (v13 == local_78) {
        return 0;
    }
    v14 = sub_145006470(*(uint64_u *)local_90, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), ((struct s_1411a4eb0_3 *)(v10)), a5);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v14)));
    if (this->f0xb4_16 == 0xffff) {
        v1 = 1;
    } else {
        v15 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v15 != NULL && *(uint64_u *)(((char *)(v15)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0), 0)) {
            return 0;
        }
        v1 = 1;
    }
    return v1;
}

void sub_140ca5120(void *a1, struct s_144fb99d0_0 *a2)
{
    sub_144fb99d0(a2, ((struct s_140c3ccd0_3 *)(((char *)(a1)) + 256))); return;
}

void sub_140ca5140(struct s_140ca5140_0 *a1, struct s_140ca5140_1 *a2)
{
    void *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    a2->f0x20_64 = 4;
    v1 = ((char *)((void *)a1)) + 5;
    v2 = a1->f0x4_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 5;
    v4 = *(uint8_t *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 1);
    v6 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 3) + 1) - (uint64_t)a1;
    return;
}

int32_t sub_140ca5190(struct class_1465f7b50 *a1, struct s_140ca5190_1 *a2, void *a3, uint8_t a4)
{
    struct s_140ca5190_32 *v1;
    uint16_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v17;
    uint32_t v8, v10, v11, v14, v18, v23;
    uint64_t v9, v12, v13, v15, v16, v19, v20, v21, v22, v24, v27;
    int32_t v25, v26;
    uint8_t local_238[48];
    uint64_t local_208;
    uint8_t local_200[16];
    uint8_t local_1f0[40];
    uint8_t local_1c8[256];
    uint8_t local_c8[48];
    uint8_t local_98[8];
    uint8_t local_70[48];

    v1 = (struct s_140ca5190_32 *)sub_145046be0(((struct s_1404a5170_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 20;
    }
    v2 = v1->f0xd6_16;
    if (v2 == 0xffff) {
        return 11;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (v3 == NULL) {
        return 11;
    }
    v4 = ((char *)(v3)) + v2 * *(uint32_u *)&g_14ab73a8c;
    if ((*(uint8_t *)(((char *)(v4)) + 1594) & 0x20) != 0) {
        return 11;
    }
    v5 = *(ptr_u *)(((char *)(v4)) + 800);
    if (v5 == NULL) {
        return 11;
    }
    v6 = (void *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64);
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    *(uint128_u *)&local_70[32] = 0;
    sub_140ca5140(((struct s_140088f00_0 *)(v6)), ((struct s_140198950_1 *)(local_70)));
    v7 = *(ptr_u *)local_70;
    v8 = *(uint32_u *)&local_70[8];
    *(uint64_u *)local_98 = 8;
    sub_1454b3370(((struct s_140005030_32 *)(local_98)), v7, v8);
    sub_140ca54a0(((struct s_1409d8bb0_32 *)(local_200)), ((struct s_140001550_33 *)(local_98)), a1, 0, ((uint64_t)(a3)));
    if (__builtin_expect(!!(*(uint32_u *)&local_98[4] == 0 || a4 == 0), 0)) {
        VCALL(v5, 17)(v5, &local_208, local_200);
        a2->f0x0_64 = local_208;
        v9 = sub_1406b0af0(a1, a2);
        return v9;
    }
    do {
        v10 = *(uint32_u *)&g_149c60b78;
        if (__builtin_expect(!!(v10 > 191), 0)) {
            a1->f0x198_32 = 0xffffffff;
            return 20;
        }
        v11 = *(uint32_u *)&g_149c60b78;
        *(uint32_u *)&g_149c60b78 = v10 == v11 ? (uint32_t)*(uint16_u *)(g_149c60b80 + ((uint64_t)v10 << 1)) : v11;
    } while (v10 != v11);
    *(uint32_u *)&g_149c60b7c = *(uint32_u *)&g_149c60b7c + 1;
    mfence();
    a1->f0x198_32 = v10;
    *(uint8_t *)(g_149c4f2ec + (uint64_t)v10 * 376) = 1;
    v12 = (int64_t)(int32_t)a1->f0x198_32 * 376;
    v13 = v12 + (uint64_t)g_149c4f178;
    *(uint64_u *)v13 = *(uint64_u *)local_200;
    if ((uint64_t)local_200 != v13) {
        v14 = *(uint32_u *)&local_200[12];
        v15 = v12 + (uint64_t)g_149c4f184;
        *(uint32_u *)v15 = 0;
        if (v14 != 0) {
            v16 = v12 + (uint64_t)g_149c4f180;
            if (*(uint32_u *)v16 < v14) {
                *(uint32_u *)v16 = v14;
            }
            v17 = ((char *)((void *)g_149c4f188)) + v12;
            if (v14 == 4) {
                *(uint128_u *)v17 = *(uint128_u *)local_1f0;
            } else {
                memcpy(v17, local_1f0, (uint64_t)v14 << 2);
            }
            *(uint32_u *)v15 = v14;
        }
        v18 = *(uint32_u *)&local_1f0[36];
        v19 = v12 + (uint64_t)g_149c4f1ac;
        *(uint32_u *)v19 = 0;
        if (v18 != 0) {
            v20 = v12 + (uint64_t)g_149c4f1a8;
            if (*(uint32_u *)v20 < v18) {
                *(uint32_u *)v20 = v18;
            }
            v21 = 0;
            for (;;) {
                v22 = (uint64_t)local_238 + v21;
                v23 = *(uint32_u *)(v22 + 116);
                v24 = v12 + (uint64_t)&g_149c4f1b4 + v21;
                *(uint32_u *)(v24 - 4) = *(uint32_u *)(v22 + 112);
                *(uint32_u *)v24 = v23;
                if (v21 + (uint64_t)local_1c8 + 8 != (uint64_t)local_238 + ((uint64_t)v18 << 3) + 112) {
                    v21 = v21 + 8;
                } else {
                    break;
                }
            }
            *(uint32_u *)v19 = v18;
        }
        v25 = *(uint32_u *)&local_c8[40];
        *(uint32_u *)(g_149c4f2d8 + v12) = v25;
        if (v25 != 0) {
            memcpy(((char *)((void *)&g_149c4f2b0)) + v12, local_c8, (int64_t)v25 << 2);
        }
    }
    *(uint32_u *)(g_149c4f2dc + v12) = *(uint32_u *)&local_c8[44];
    v26 = a1->f0x198_32;
    v27 = (int64_t)v26 * 376;
    *(uint64_u *)(g_149c4f2e0 + v27) = 0xffffffffffffffff;
    *(uint32_u *)(g_149c4f2e8 + v27) = 1;
    return (uint64_t)(v26 != -1 ? (uint32_t)0 : 20);
}

struct s_140ca54a0_0 *sub_140ca54a0(struct s_140ca54a0_0 *a1, struct s_140ca54a0_1 *a2, struct class_1465f7b50 *a3, struct s_140ca54a0_3 *a4, uint64_t a5)
{
    struct s_140ca54a0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8;
    void *v4, *v5, *v7, *v10, *v11, *v12;
    struct s_14513ccb0_1 *v6;
    uint64_t v9, v14;
    int32_t v13;

    v1 = (struct s_140ca54a0_32 *)a5;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = a1->f0x4_16 | 0x7ff;
    v2 = a1->f0x6_8;
    a1->f0x6_8 = (v2 & 0xe0) | 0xf;
    a1->f0x8_64 = 8;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)a2)) + 8;
        if (__builtin_expect(!!(v3 > 8), 0)) {
            a1->f0x8_32 = v3;
            v5 = ((char *)((void *)a1)) + 16;
        } else {
            v5 = ((char *)((void *)a1)) + 16;
            if (__builtin_expect(!!(v3 == 4), 0)) {
                *(uint128_u *)v5 = *(uint128_u *)v4;
                goto L_b4;
            }
        }
        memcpy(v5, v4, (uint64_t)v3 << 2);
    L_b4:
        a1->f0xc_32 = v3;
    }
    a1->f0x30_64 = 32;
    a1->f0x160_64 = 0;
    a1->f0x6_8 = v2 | 0x1f;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v6 = NULL;
    } else {
        v6 = (struct s_14513ccb0_1 *)sub_145046be0(((struct s_1404a5170_0 *)(a3)));
    }
    v7 = ((char *)((void *)a1)) + 312;
    sub_14513ccb0(a1, v6);
    if (__builtin_expect(!!((((void *)&a1->f0x30_32 == a4) | (a4 == NULL)) == 0), 0)) {
        a1->f0x34_32 = 0;
        v8 = a4->f0x4_32;
        if (v8 != 0) {
            if (__builtin_expect(!!(a1->f0x30_32 < v8), 0)) {
                a1->f0x30_32 = v8;
            }
            v9 = 0;
            do {
                v10 = ((char *)((void *)a1)) + v9;
                v11 = ((char *)(v10)) + 56;
                *(uint32_u *)v11 = 0;
                v12 = ((char *)((void *)a4)) + v9;
                *(uint32_u *)v11 = *(uint32_u *)(((char *)(v12)) + 8);
                *(uint32_u *)(((char *)(v10)) + 60) = *(uint32_u *)(((char *)(v12)) + 12);
                v9 = v9 + 8;
            } while ((uint64_t)v8 << 3 != v9);
            a1->f0x34_32 = v8;
        }
    }
    if (((v7 == v1) | (v1 == NULL)) == 0) {
        v13 = v1->f0x28_32;
        a1->f0x160_32 = v13;
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint32_u *)(((char *)(v7)) + v14) = *(uint32_u *)(((char *)((void *)v1)) + v14);
                v14 = v14 + 4;
            } while ((uint64_t)((int64_t)v13 << 2) != v14);
        }
    }
    return a1;
}
