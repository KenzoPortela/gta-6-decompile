#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140275110.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400bec80.h"
#include "unsorted/1400faaa0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011c030.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/1401d7580.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140cfb250.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dda370.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/14500dc40.h"
#include "unsorted/145140650.h"
#include "unsorted/145140cf0.h"
#include "unsorted/1452eccf0.h"
#include "unsorted/1454cb640.h"

void sub_140275110(struct s_140275110_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v6;
    struct s_140cfb550_0 *v4;
    struct s_140275110_33 *v5;
    struct s_14500e5b0_0 *v7;

    if (a1->f0xb2c_32 != 0) {
        memset(((void *)(a1->f0xb20_64)), 0, (uint64_t)a1->f0xb28_32 << 2);
    }
    v1 = a1->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x858_64;
        v3 = 0;
        do {
            sub_1402751f0(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v2)) + v3))), a1, a2);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_140275540(((struct s_140275540_0 *)(a1)));
    v4 = (struct s_140cfb550_0 *)sub_1454cb640(a1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_140275110_33 *)a1->f0x840_64;
        if (v5 != NULL) {
            v6 = sub_1435aab50(v5->f0xbc_32);
            sub_140cfb550(v4, (uint32_t)v6);
        }
    }
    v7 = (struct s_14500e5b0_0 *)sub_144e9dbe0(*(uint32_u *)(a1->f0x848_64 + 156));
    if (v7 == NULL) {
        return;
    }
    sub_14500e5b0(v7, 1); return;
}

void sub_1402751f0(struct s_1402751f0_0 *a1, struct s_1402751f0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1402751f0_32 *v3;

    if (a2->f0x848_64 == 0) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1402751f0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v2 + 24)));
        if (v3->f0x54_32 == -1) goto continue_b6;
        if ((uint8_t)VCALL(v3, 12)(v3)   != 0) {
            VCALL(v3, 22)(v3, a2, a3);
        }
    continue_b6:
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return;
}

void class_146515190::vf22(void *a2, uint64_t a3)
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3); return;
}

void class_146514a70::vf22(void *a2, uint64_t a3)
{
    struct s_140275280_32 *v1;
    struct s_140275280_33 *v2;

    if ((uint8_t)a3 != 0) {
        this->vt->vf38(this, a2, 1);
    }
    ((struct class_146514850 *)((struct class_146514850 *)this))->vf22(a2);
    if ((uint8_t)this->vt->vf12__purecall(this)   != 0) {
        v1 = (struct s_140275280_32 *)sub_144dda380(this);
        if (v1 != NULL) {
            sub_1452ed040(((char *)((void *)v1)) + 32, 3, ((struct class_1465f6d88 *)(v1->f0x10_64)), ((char *)(a2)) + 2848, 1, 0, 0);
        }
    }
    if ((uint8_t)this->vt->vf12__purecall(this)   != 0) {
        v2 = (struct s_140275280_33 *)sub_144dda370(this);
        if (v2 != NULL) {
            sub_1452ed040(((char *)((void *)v2)) + 32, 3, ((struct class_1465f6d88 *)(v2->f0x10_64)), ((char *)(a2)) + 2848, 1, 0, 0);
        }
    }
    return;
}

int32_t class_146514a70::vf24(void *a2, struct s_140275360_2 *a3)
{
    struct s_140275360_32 *v1;
    struct s_140275a50_0 *v2;
    struct s_140275360_33 *v3;
    uint32_t v4, v5;
    uint64_t v6;
    struct s_140275360_34 *v7;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140275360_32 *)a3->f0x10_64;
    if ((uint8_t)sub_1401d7580(((void *)(v1->f0x10_64)), v1->f0x18_16, 0xb8538785) == 0) {
        return 0;
    }
    v2 = (struct s_140275a50_0 *)sub_144ec1270(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140275360_33 *)this->f0x70_64;
    v4 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    v5 = v3->f0x4_32;
    if (v5 == 0) {
        return v4;
    }
    v6 = 0;
    do {
        v7 = ((struct s_140275360_34 *)(*(ptr_u *)(((char *)((void *)v3)) + v6 + 8)));
        if ((uint8_t)sub_144f48c60(v7->f0x8c_8) != 0) {
            sub_140275a50(v2, v7->f0x38_32, 0.0);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v5 << 3 != v6);
    return v4;
}

int32_t class_146514960::vf24(void *a2, struct s_140275400_2 *a3)
{
    uint64_t rbx;
    struct s_140275a50_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140275a50_0 *)sub_144ec1270(a2);
    v2 = (a3 != NULL) & (v1 != NULL);
    if (v2 == 1) {
        v3 = this->vt->vf15(this);
        sub_1402758a0(v1, ((struct s_1402758a0_1 *)(a3->f0x18_64)), (uint32_t)v3);
    }
    return (rbx & 0xffffffffffffff00) | v2;
}

void class_146514960::vf22(void *a2)
{
    struct s_140275460_33 *v1;
    struct s_140275460_35 *v2;

    ((struct class_146514850 *)((struct class_146514850 *)this))->vf22(a2);
    if ((uint8_t)this->vt->vf12__purecall(this)   != 0) {
        if (sub_144e51ee0(this) != 0) {
            v1 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(sub_144e51ee0(this) + 24)));
            if (v1 != NULL) {
                sub_1452ed040(((char *)((void *)v1)) + 32, 3, ((struct class_1465f6d88 *)(v1->f0x10_64)), ((char *)(a2)) + 2848, 1, 0, 0);
            }
        }
    }
    if ((uint8_t)this->vt->vf12__purecall(this)   != 0) {
        if (sub_144e51ed0(this) != 0) {
            v2 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(sub_144e51ed0(this) + 24)));
            if (v2 != NULL) {
                sub_1452ed040(((char *)((void *)v2)) + 32, 3, ((struct class_1465f6d88 *)(v2->f0x10_64)), ((char *)(a2)) + 2848, 1, 0, 0);
            }
        }
    }
    return;
}

void sub_140275540(struct s_140275540_0 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    a1->f0xb16_8 = a1->f0xb16_8 & 0xfd;
    local_30 = (uint64_t)a1;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1435ab350;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402756a0(((struct s_1401cd020_0 *)(a1)), local_28);
    sub_1402755a0(((struct class_14646e7e0 *)(a1)));
    return;
}

int8_t sub_1402755a0(struct s_1402755a0_0 *a1)
{
    uint8_t v1, v2;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    local_21 = 0;
    local_22 = 0;
    local_23 = 0;
    VCALL(a1, 46)(a1, &local_21, &local_22, &local_23);
    a1->f0x12b_8 = (a1->f0x12b_8 & 0xf0) | (local_21 & 0xf);
    v1 = a1->f0x11a_8 & 0xfe;
    a1->f0x124_8 = (a1->f0x124_8 & 0xfe) | local_22;
    v2 = v1 | local_23;
    a1->f0x11a_8 = v2;
    return v2;
}

uint64_t class_14646e990::vf46(void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    v1 = this->f0x150_64;
    if (v1 != 0) {
        v2 = this->f0x150_64;
        *(uint8_t *)a2 = *(uint8_t *)(v2 + 60);
        v3 = (void *)(v2 + 61);
        *(uint8_t *)a3 = (*(uint8_t *)v3 >> 3) & 1;
        v4 = (*(uint8_t *)v3 >> 6) & 1;
        *(uint8_t *)a4 = v4;
        v1 = (v2 & 0xffffffffffffff00) | v4;
    }
    return v1;
}

void sub_140275650(struct s_1402756a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a2;
    *(uint64_u *)&local_30[8] = a3;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1435a9130;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402756a0(a1, local_20);
    return;
}

void sub_1402756a0(struct s_1402756a0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140275710_0 *v4;
    uint8_t local_48[32];

    if (a1->f0xb14_16 == 16) {
        v1 = a1->f0x854_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x858_64;
            v3 = 0;
            do {
                v4 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v2)) + v3)));
                *(v256_u *)local_48 = *(v256_u *)a2;
                sub_140275710(v4, ((struct s_140007b80_0 *)(local_48)));
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
        }
    }
    return;
}

void sub_140275710(struct s_140275710_0 *a1, struct s_140275710_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8;
    void *v2;
    struct s_140275710_32 *v3;
    int8_t v4;
    uint64_t v9, v10, v11, v12, v13, v14;
    uint8_t local_148[40];
    uint8_t local_120[120];

    *(uint64_u *)&local_120[112] = 16;
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 24;
    do {
        v3 = ((struct s_140275710_32 *)(*(ptr_u *)v2));
        if ((v3->f0x5e_8 & 0x40) != 0 && v3->f0x54_32 == -1) goto continue_b9;
        *(uint64_u *)&local_120[24] = 16;
        *(uint32_u *)&local_120[96] = 0;
        *(uint64_u *)&local_120[8] = VCALL(v3, 17)(v3, 0);
        *(uint64_u *)&local_120[16] = VCALL(v3, 18)(v3, 0);
        v4 = v3->f0x5c_8;
        *(uint8_t *)&local_120[110] = v4 == 0;
        *(uint32_u *)&local_120[104] = v4;
        v5 = *(uint32_u *)&local_120[28];
        v6 = v3->f0x48_32;
        v7 = v5 + 1;
        *(uint32_u *)&local_120[28] = v7;
        *(uint32_u *)(local_148 + ((uint64_t)v5 << 2) + 72) = v6;
        *(uint32_u *)&local_120[96] = v3->f0x4c_32;
        *(uint32_u *)&local_120[100] = (uint32_t)VCALL(v3, 15)(v3, v7);
        *(uint8_t *)&local_120[109] = VCALL(v3, 16)(v3)   != 0;
        *(uint8_t *)&local_120[111] = v3->f0x5f_8 & 1;
        *(uint8_t *)&local_120[108] = v3->f0x5e_8 & 0xf;
        v8 = *(uint32_u *)&local_120[116];
        v9 = (uint64_t)v8 << 3;
        if (v8 != 0) {
            v10 = *(uint64_u *)&local_120[8];
            v11 = 0;
            for (;;) {
                if (*(uint64_u *)(local_148 + v11 + 160) == v10) goto continue_b9;
                v11 = v11 + 8;
                if (v9 == v11) {
                    if (v8 < 16) break;
                    return;
                }
            }
        } else {
            v10 = *(uint64_u *)&local_120[8];
        }
        *(uint32_u *)&local_120[116] = v8 + 1;
        *(uint64_u *)(local_148 + v9 + 160) = v10;
        v12 = a2->f0x0_64;
        v13 = a2->f0x8_64;
        if (v12 == 0) {
            v14 = ((fn_t)v13)(local_120, v10);
        } else {
            v14 = ((fn_t)v13)(v12, local_120);
        }
        if ((uint8_t)v14 == 0) break;
    continue_b9:
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 24);
    return;
}

void sub_1402758a0(struct s_140275a50_0 *a1, struct s_1402758a0_1 *a2, uint32_t a3)
{
    struct s_1402758a0_32 *v1;
    uint64_t v2, v3, v5, v9, v10, v12, v13, v14;
    struct s_1402758a0_33 *v4;
    struct s_1402758a0_34 *v6, *v7;
    struct s_1402758a0_35 *v8;
    uint128_t v11;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = (struct s_1402758a0_32 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x20_64;
    v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = (struct s_1402758a0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v5 = (v3 << 3) + (v3 << 6);
    while (v4->f0x40_32 != 0xdb82b1cc) {
        if (__builtin_expect(!!(v5 == 72), 0)) {
            return;
        }
        v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
        v5 = v5 - 72;
    }
    if (((v4->f0x24_32 | v4->f0x14_32) & 0x7fffffff) == 0) {
        return;
    }
    v6 = (struct s_1402758a0_34 *)sub_144d9e2f0(v4, 0xfae1878f);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = v6->f0x4_8 == 23 ? v6 : NULL;
    }
    v8 = (struct s_1402758a0_35 *)sub_144d9e2f0(v4, 0xdb82b1cc);
    if (__builtin_expect(!!(v8->f0x4_8 != 24), 0)) {
        return;
    }
    if (__builtin_expect(!!((v8->f0x14_32 & 0x7fffffff) == 0), 1)) {
        sub_145140cf0(((struct s_145140cf0_0 *)(a1)), a2, a3, ((char *)((void *)a1)) + 72); return;
    }
    if (v7 != NULL) {
        v9 = 0;
        for (;;) {
            v10 = v8->f0x18_64;
            if (__builtin_expect(!!(v9 >= (v7->f0x14_32 & 0x7fffffff)), 0)) {
                v11 = 0;
            } else {
                v12 = v7->f0x18_64;
                v11 = *(uint32_u *)((v12 != 1 ? v12 + (uint64_t)&v7->f0x18_64 : 0) + (v9 << 2));
            }
            sub_140275a50(a1, *(uint32_u *)((v10 != 1 ? v10 + (uint64_t)&v8->f0x18_64 : 0) + (v9 << 2)) + a3, v11);
            v9 = v9 + 1;
            if (v9 >= (v8->f0x14_32 & 0x7fffffff)) {
                sub_145140cf0(((struct s_145140cf0_0 *)(a1)), a2, a3, ((char *)((void *)a1)) + 72); return;
            }
        }
    }
    v13 = 0;
    do {
        v14 = v8->f0x18_64;
        sub_140275a50(a1, *(uint32_u *)((v14 != 1 ? v14 + (uint64_t)&v8->f0x18_64 : 0) + (v13 << 2)) + a3, 0.0);
        v13 = v13 + 1;
    } while (v13 < (v8->f0x14_32 & 0x7fffffff));
    sub_145140cf0(((struct s_145140cf0_0 *)(a1)), a2, a3, ((char *)((void *)a1)) + 72); return;
}

void sub_140275a50(struct s_140275a50_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1, v6, v7, v8, v14, v15;
    uint32_t v2, v3, v5, v10, v11, v13;
    void *v4, *v9, *v12;

    if (a1->f0x3c_32 <= a2) {
        return;
    }
    v1 = a1->f0x40_64 + ((uint64_t)a2 << 1);
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0xffff), 1)) {
        return;
    }
    v2 = a1->f0x2c_32;
    *(uint16_u *)v1 = v2;
    if (v2 == a1->f0x28_32) {
        v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3);
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x30_64)), (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5);
        }
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = (uint64_t)v4;
        a1->f0x28_32 = v3;
        v7 = a1->f0x2c_32;
    } else {
        v7 = v2;
        v4 = (void *)a1->f0x30_64;
    }
    v8 = (uint32_t)v7;
    a1->f0x2c_32 = v7 + 1;
    v9 = ((char *)(v4)) + (v8 * 9 + v8 * 18 + v8);
    *(uint64_u *)v9 = 0xffffffff00000000;
    *(uint128_u *)(((char *)(v9)) + 8) = 0;
    *(uint32_u *)(((char *)(v9)) + 24) = 0;
    v10 = a1->f0x4c_32;
    if (v10 == a1->f0x48_32) {
        v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v13 = a1->f0x4c_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(a1->f0x50_64)), (uint64_t)v13 << 2);
        }
        v14 = a1->f0x50_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x50_64 = (uint64_t)v12;
        a1->f0x48_32 = v11;
        v15 = a1->f0x4c_32;
    } else {
        v15 = v10;
        v12 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = v15 + 1;
    *(float_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v15 << 2)) = a3;
    return;
}
