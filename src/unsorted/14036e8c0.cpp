#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140013790.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001bf60.h"
#include "unsorted/14002d460.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14013e1a0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401ef610.h"
#include "unsorted/140229110.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1402e5170.h"
#include "unsorted/1403714a0.h"
#include "unsorted/1403714b0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/1406bd310.h"
#include "unsorted/14093e810.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140a8d6a0.h"
#include "unsorted/140e52d10.h"
#include "unsorted/1412d2090.h"
#include "unsorted/1414e8d20.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/1417f6ef0.h"
#include "unsorted/141869060.h"
#include "unsorted/141b26270.h"
#include "unsorted/141b26280.h"
#include "unsorted/143198ec0.h"
#include "unsorted/143efb540.h"
#include "unsorted/1447921c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144f212e0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65410.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144fe4850.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/1451cc460.h"
#include "unsorted/1451d3090.h"
#include "unsorted/14521c9b0.h"
#include "unsorted/14521cca0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/145647140.h"

void class_1466984a0::vf22(struct s_14036e8c0_1 *a2)
{
    uint32_t v1, v14, v15;
    struct s_14036e8c0_33 *v2, *v9;
    uint128_t v3;
    struct s_144e4e3b0_0 *v4;
    struct s_14036e8c0_37 *v5;
    struct s_144e4df70_0 *v6;
    float v7;
    struct s_14036ed20_0 *v8;
    struct s_14036e8c0_35 *v10, *v11;
    struct s_14036e8c0_36 *v12, *v13;
    uint64_t v16, v17, v18;
    uint8_t local_29;
    uint8_t local_28;
    uint32_t local_24;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 > 6), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_14036e8c0_33 *)this->f0x120_64;
        if (v2->f0x33_8 != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_14036eed0)(v2,   &v3);
            this->f0x180_32 = v3;
        }
        sub_1403710b0(this);
        v4 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
        sub_144e4e170(v4, 0x2581328b, ((struct class_14667eb80 *)(sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), v2->f0x14_32, v2->f0x18_32))));
        sub_144ff7ca0(v4, 0xb9aead6);
        this->f0x190_32 = 0;
        this->f0x1c4_32 = this->f0x1c4_32 & 0xfffdfdff;
        break;
    case 1:
        v5 = (struct s_14036e8c0_37 *)this->f0x20_64;
        if (__builtin_expect(!!(v5->f0x78_8 == 1), 0)) {
            sub_14036f000(((struct s_14036ec00_0 *)(this->f0x10_64)), ((struct s_14036f000_1 *)(this->f0xc8_64)));
        }
        v6 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
        v7 = v5->f0x68_f32;
        sub_144e4df00(v6, 0x467e0b25, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v7), (uint128_t)this->f0x1a0_32, (uint128_t)as_u32(v7))); return;
    case 2:
        this->sub_14036ee80();
        v8 = (struct s_14036ed20_0 *)sub_14036ec40(((struct class_146695010 *)(this)));
        sub_14036ee00(v8, 0x60b16dc0, ((char *)((void *)this)) + 376);
        v9 = (struct s_14036e8c0_33 *)this->f0x120_64;
        v10 = (struct s_14036e8c0_35 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), v9->f0x14_32, v9->f0x18_32);
        v11 = (struct s_14036e8c0_35 *)this->f0x168_64;
        if (__builtin_expect(!!(v11 == v10), 0)) {
            v10 = v11;
        } else {
            if (v10 != NULL) {
                v10->f0x10_32 = v10->f0x10_32 + 1;
                v12 = (struct s_14036e8c0_36 *)v10->f0x18_64;
                if (v12 != NULL) {
                    v12->f0x10_32 = v12->f0x10_32 + 1;
                }
                v11 = (struct s_14036e8c0_35 *)this->f0x168_64;
            }
            if (v11 != NULL) {
                v13 = (struct s_14036e8c0_36 *)v11->f0x18_64;
                v14 = v11->f0x10_32;
                v11->f0x10_32 = v14 - 1;
                if (__builtin_expect(!!(v14 == 1), 0)) {
                    VCALL(v11, 0)(v11, 1);
                }
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    v15 = v13->f0x10_32;
                    v13->f0x10_32 = v15 - 1;
                    if (v15 == 1) {
                        VCALL(v13, 0)(v13, 1);
                    }
                }
            }
            this->f0x168_64 = (uint64_t)v10;
        }
        local_24 = 0x3e800000;
        if (v10 != NULL) {
            if (__builtin_expect(!!((uint8_t)this->vt->vf33(this, v10, this->f0x178_32, &local_24)   != 0), 0)) {
                sub_14036f360(this);
            }
        }
        v16 = this->vt->vf32(this);
        this->f0x1c4_32 = (this->f0x1c4_32 & 0xffffffef) | ((uint32_t)(uint8_t)v16 << 4);
        v17 = this->vt->vf35(this);
        this->f0x1c4_32 = (this->f0x1c4_32 & 0xffffff7f) | ((uint32_t)(uint8_t)v17 << 7);
        local_29 = 0;
        sub_14036ed20(v8, 0x9197959e, &local_29);
        if ((uint8_t)sub_14036ef20(this, local_29, &local_28) != 0) {
            this->f0x61_8 = local_28;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        break;
    case 4:
        sub_14036f1e0(this, ((struct s_14036f1e0_1 *)(*(uint64_u *)(a2->f0x8_64 + 8))));
        this->sub_14036fd10(((void *)(this->f0x168_64)), this->f0x178_32, this->f0x194_32, *(uint64_u *)(a2->f0x8_64 + 8));
        break;
    case 5:
        v18 = this->f0x168_64;
        if (v18 != 0) {
            this->vt->vf34(this, v18, this->f0x178_32); return;
        }
        break;
    case 6:
        this->f0x1c6_8 = this->f0x1c6_8 & 0xfd;
        this->f0x190_32 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}

void *sub_14036ec00(struct s_14036ec00_0 *a1)
{
    struct s_14036ec00_32 *v1;

    v1 = (struct s_14036ec00_32 *)a1->f0x8_64;
    return ((char *)((void *)v1)) + (uint64_t)v1->f0x648_32 * 48 + 1616;
}

uint64_t sub_14036ec20(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct class_1463ce850 *v1;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf12(v1, a1, a2, a3);
}

void *sub_14036ec40(struct class_146695010 *self)
{
    void *v1;
    struct s_14036ec40_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(self->f0x10_64 + 8);
    v2 = (struct s_14036ec40_33 *)VCALL(v1, 1)(v1);
    if (v2 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        v3 = v2->f0x10_64;
    }
    return (void *)(v2 != NULL ? v3 : (uint64_t)self + 104);
}

uint64_t class_14633ce90__vf1(struct class_14633ce90 *self)
{
    struct s_14036ec80_32 *v1;
    int32_t v2, v8;
    uint8_t v3;
    uint64_t v4, v5;
    struct s_14036ec80_33 *v6;
    uint32_t v7;

    v1 = (struct s_14036ec80_32 *)self->f0x710_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_32;
    v3 = v1->f0x15_8;
    v4 = *(uint64_u *)&g_149fe5f78;
    v5 = *(uint64_u *)&g_149fe64f0;
    v6 = (struct s_14036ec80_33 *)((v2 < 0 ? v5 : v4) + ((uint32_t)v2 & 0x7fffffff));
    if (v3 != 0) {
        v7 = v3;
        for (;;) {
            v8 = v6->f0x1c_32;
            v6 = (struct s_14036ec80_33 *)((v8 < 0 ? v5 : v4) + ((uint32_t)v8 & 0x7fffffff));
            if (v7 == 1) break;
            v7 = v7 - 1;
        }
    }
    return v6->f0x28_64;
}

int8_t class_1463d2340::vf35()
{
    struct s_14036ed20_0 *v1;
    uint8_t local_9;

    v1 = (struct s_14036ed20_0 *)sub_14036ec40(((struct class_146695010 *)(this)));
    local_9 = 0;
    sub_14036ed20(v1, 0xeb0f32c7, &local_9);
    return local_9;
}

int8_t sub_14036ed20(struct s_14036ed20_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_14036ed20_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (__builtin_expect(!!(v1 == 0 || (a1->f0x9_8 & 0x20) == 0), 1)) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xd00000000;
    v3 = (struct s_14036ed20_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_14036ed20_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint8_t *)a3 = v5->f0x0_8;
        return 1;
    }
    return 0;
}

int32_t class_1463d2340::vf32()
{
    uint32_t v1;
    struct s_14036edb0_35 *v2;
    struct s_14036edb0_36 *v3;

    v1 = *(uint32_u *)(((char *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 156);
    v2 = (struct s_14036edb0_35 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14036edb0_36 *)v2->f0x1710_64;
        if (v3 != NULL) {
            return sub_14093e810(((struct s_14093e7b0_34 *)(v3->f0x20_64)));
        }
    }
    return 0;
}

int8_t sub_14036ee00(struct s_14036ee00_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8, v9;
    struct s_14036ee00_32 *v2, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 0x10) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14036ee00_32 *)a1->f0x0_64;
    v3 = (uint64_t)a2 | 0x400000000;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_14036ee00_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v2 + v9 && v5->f0x18_64 == v3) {
        *(uint32_u *)a3 = v5->f0x0_32;
        return 1;
    }
    return 0;
}

void class_1466984a0::sub_14036ee80()
{
    struct class_1466598c0 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_1466598c0 *)this->f0xb8_64;
    v2 = v1->f0x18_64;
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_144d9c130(v2);
        v3 = (struct class_1466598c0 *)this->f0xb8_64;
    }
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    this->vt->vf27(this, v3); return;
}

int8_t sub_14036eed0(void *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = VCALL(a1, 85)(a1);
    v2 = (uint8_t)v1 - 1;
    if (v2 > 18) {
        v3 = v2;
    } else {
        v3 = v2;
    }
    return v3;
}

int8_t sub_14036ef10(struct s_14036ef10_0 *a1)
{
    return a1->f0x33_8;
}

int8_t sub_14036ef20(struct class_1466984a0 *a1, uint8_t a2, void *a3)
{
    struct s_14036ee00_0 *v1;
    struct s_14036ef20_32 *v2;
    uint128_t v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint32_t local_2c;

    v1 = (struct s_14036ee00_0 *)sub_14036ec40(((struct class_146695010 *)(a1)));
    local_2c = 0;
    v2 = (struct s_14036ef20_32 *)a1->f0x120_64;
    v3 = sub_141b26280(v2->f0x36_8);
    v4 = a1->f0x1c4_32;
    if (__builtin_expect(!!((((uint8_t)(v_fcmp_ole32x4(0, v3) & v_fcmp_ole32x4(v3, (uint128_t)a1->f0x48_32)) | a2) & 1) == 0), 1)) {
        if (!((v4 >> 9) & 1)) {
            if (((uint8_t)v4 & 0x10) == 0) {
                return 0;
            }
            if ((uint8_t)sub_14036ee00(v1, 0x60b16dc0, &local_2c) == 0) {
                return 0;
            }
            if (!(as_f32(local_2c) >= 1.0f)) {
                return 0;
            }
            a1->f0x1b0_32 = 0x144cf6da;
            *(uint32_u *)a3 = 5;
            v5 = 0;
            return 1;
        }
        v6 = a1->f0x1c0_32;
    } else {
        v6 = ((int32_t)(v4 << 22) >> 31) & a1->f0x1c0_32;
    }
    v5 = sub_141869070(a1, v2, v6);
    *(uint32_u *)a3 = v5;
    a1->f0x1c5_8 = a1->f0x1c5_8 & 0xfd;
    return 1;
}

void sub_14036f000(struct s_14036ec00_0 *a1, struct s_14036f000_1 *a2)
{
    if (__builtin_expect(!!(a2 == NULL || (a2->f0x20_8 & 0x40) == 0), 0)) {
        return;
    }
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_14036ec00(a1))), 0xb5efced1, 1); return;
}

int32_t class_1463d2340::vf33(struct s_140241f40_2 *a2, float a3, void *a4)
{
    struct s_14036f030_34 *v1;
    void *v2, *v9, *v13;
    struct s_14036f030_35 *v3;
    int32_t v4, v5;
    bool v6;
    uint64_t v7, v8, v12;
    uint64_t v10, v11;
    float v14, v15;
    uint8_t local_58[44];

    v1 = (struct s_14036f030_34 *)sub_144edcc30(((struct s_1400016d0_33 *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))), 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)v1->f0x10_64;
    if (((*(uint8_t *)(((char *)(v2)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v2)) + 844) & 0x20) == 0) || a2 == NULL) {
        return 0;
    }
    *(uint64_u *)local_58 = a2->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint32_u *)&local_58[40] = 0xc69950e0;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
    v4 = *(uint32_u *)&local_58[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    v6 = v4 < v5;
    if (((v4 >= *(int32_u *)&local_58[16]) & v6) == 0) {
        return 0;
    }
    v7 = v3->f0x20_64;
    if (v7 == 1) {
        return 0;
    }
    v8 = v7 + (uint64_t)v3;
    v9 = (void *)(v8 + 32);
    if (v8 == -32) {
        return 0;
    }
    v10 = (int32_t)(v4 + *(uint32_u *)&local_58[12]);
    v11 = v10 / (uint32_t)v5;
    if ((int32_t)v11 != v11) __trap("de");
    v12 = (uint32_t)(v10 % (uint32_t)v5);
    v13 = ((char *)(v9)) + v12 * 80;
    v14 = *(float_u *)(((char *)(v13)) + 72);
    if (!(a3 >= v14)) {
        return 0;
    }
    v15 = *(float_u *)(((char *)(v13)) + 76);
    if (!(v15 >= v14)) {
        return 0;
    }
    *(float_u *)a4 = as_f32((uint32_t)VCALL(a2, 4)(a2, v12, v9, v6)) * (v15 - v14);
    return 1;
}

void *sub_14036f160(void *a1)
{
    struct s_14036f160_33 *v1;
    void *v2;

    v1 = (struct s_14036f160_33 *)sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if (v1 == NULL || (v1->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x48_64;
    }
    return v2;
}

uint64_t sub_14036f1a0(void *a1)
{
    void *v1;

    v1 = (void *)sub_14036f1c0(a1);
    return VCALL(v1, 14)(v1);
}

void *sub_14036f1c0(void *a1)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
}

void sub_14036f1e0(struct class_1466984a0 *a1, struct s_14036f1e0_1 *a2)
{
    void *v1, *v7;
    uint64_t v2;
    struct s_14036f1e0_36 *v3;
    float v4, v5;
    struct s_144f62a80_2 *v6;
    struct s_1414e8d20_0 *v8;
    uint128_t v9;
    struct s_14036f1e0_38 *v10;
    uint8_t local_3b80[8];
    uint64_t local_3b78;
    uint8_t local_3b68[15168];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32) + 121;
    if (*(uint8_t *)v2 == 255) {
        return;
    }
    v3 = (struct s_14036f1e0_36 *)a1->f0xc8_64;
    if (v3 == NULL) {
        return;
    }
    if (!((v3->f0x21_8 & 1) != 0)) {
        v5 = *(float_u *)(a1->f0x20_64 + 100);
        if (v5 != 0.0f) {
            if ((a1->f0x1c5_8 & 4) != 0) {
                v4 = f32_min_x86(f32_fma(a1->f0x40_f32, v5, a1->f0x19c_f32), 1.0f);
            } else {
                v6 = (struct s_144f62a80_2 *)sub_14037bcb0(v1);
                v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
                v8 = (struct s_1414e8d20_0 *)((void * (*)(FD_ANYARGS))sub_14036ec40)(a1,   &v9);
                if (v_eq32x4(v9, v9) != 0) {
                    a1->f0x1c5_8 = a1->f0x1c5_8 | 4;
                } else if ((uint8_t)sub_1414e8d20(v8, 0xd56454b0, local_3b80) != 0) {
                    a1->f0x1c5_8 = a1->f0x1c5_8 | 4;
                }
                local_3b78 = (uint64_t)&g_146696f80;
                sub_144e2aa90(local_3b68);
                v4 = 0.0f;
            }
        } else {
            v4 = 0.0f;
        }
    } else {
        v4 = 0.0f;
    }
    a1->f0x19c_f32 = v4;
    v10 = (struct s_14036f1e0_38 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v10->f0x0_64)), v10->f0x30_32, 0x2deefadd, 0x8236cee8, v4);
    return;
}

void sub_14036f360(struct class_1466984a0 *a1)
{
    a1->f0x1c4_8 = a1->f0x1c4_8 | 0x20;
    return;
}

void class_1463d2340::vf34(struct class_14655f2f0 *a2, uint128_t a3)
{
    uint32_t v1, v3, v6, v7, v11, v14, v15, v16, v20, v26, v27, v28, v32;
    void *v2, *v13, *v23, *v40;
    uint64_t v4, v8, v9, v12, v18, v21, v22, v24, v25, v30, v37, v38, v39, v41, v42;
    struct s_14036f370_35 *v5;
    float v10;
    struct s_14036f370_36 *v17;
    bool v19, v31;
    struct s_14036f370_37 *v29;
    struct s_14036f370_38 *v33;
    int32_t v34;
    int64_t v35, v36;
    uint8_t local_cc[4];
    uint8_t local_c8[96];

    v1 = *(uint32_u *)(((char *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 156);
    if (__builtin_expect(!!(sub_1451cc460(v1) == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_c8[88] = this;
    if (a2 != NULL) {
        v2 = ((char *)((void *)this)) + 496;
        *(ptr_u *)&local_c8[64] = v2;
        *(ptr_u *)&local_c8[72] = a2;
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v4 = 0;
        for (;;) {
            *(uint32_u *)local_cc = v3;
            v5 = (struct s_14036f370_35 *)a2->f0x40_64;
            *(uint64_u *)&local_c8[80] = v4;
            v6 = *(uint32_u *)(g_1463d1500 + (v4 << 2));
            *(ptr_u *)local_c8 = v5;
            *(uint32_u *)&local_c8[16] = 0xffffffff;
            *(uint32_u *)&local_c8[32] = a3;
            *(uint64_u *)&local_c8[36] = 0x7ea9dfc43f800000;
            *(uint32_u *)&local_c8[44] = 0x7ea9dfc4;
            *(uint32_u *)&local_c8[48] = v6;
            v7 = v5->f0x1c_32 & 0x7fffffff;
            if (!(as_f32((uint32_t)a3) > 0.0f)) {
                v8 = 0;
            } else {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v9 = 0;
                    v10 = as_f32((uint32_t)a3);
                    v11 = v7;
                    goto L_b19;
                }
                v12 = v5->f0x20_64;
                v13 = (void *)((v12 == 1 ? 0 : v12 + (uint64_t)v5 + 32) + 72);
                v8 = 0;
                while (!(*(float_u *)v13 >= as_f32((uint32_t)a3))) {
                    v8 = v8 + 1;
                    if (v7 == v8) {
                        v8 = 0;
                        break;
                    }
                    v13 = ((char *)(v13)) + 80;
                }
            }
            *(uint32_u *)&local_c8[12] = v8;
            *(uint32_u *)&local_c8[8] = 0xffffffff;
            *(uint32_u *)&local_c8[28] = 0;
            *(uint64_u *)&local_c8[20] = 0xffffffff;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v9 = 0;
                v10 = as_f32((uint32_t)a3);
                v11 = v7;
            } else {
                v9 = 0;
                v14 = 0;
                v15 = 0;
                for (;;) {
                    v16 = (int32_t)(v9 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                    if (__builtin_expect(!!((v16 & v14) == 0), 1)) {
                        v17 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c8));
                        v18 = v17->f0x20_64;
                        v19 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v8 + v9) % v7) * 80 + (v18 != 1 ? v18 + (uint64_t)v17 + 32 : 0)))) != 0;
                        if (v19) break;
                        v14 = v14 | v16;
                        v15 = v15 | (v19 ? v16 : 0);
                    } else if ((v16 & v15) != 0) break;
                    v20 = (uint32_t)v9 + 1;
                    if (v7 == v20) {
                        v9 = v7;
                        break;
                    }
                    v9 = v20;
                }
                v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
                v10 = *(float_u *)&local_c8[32];
                v11 = v5->f0x1c_32 & 0x7fffffff;
            }
        L_b19:
            *(uint32_u *)&local_c8[16] = v9;
            if (!(v10 > 0.0f)) {
                v21 = 0;
            } else {
                if (v11 == 0) {
                    a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                    *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                    goto continue_b36;
                }
                v22 = v5->f0x20_64;
                v23 = (void *)((v22 == 1 ? 0 : v22 + (uint64_t)v5 + 32) + 72);
                v24 = 0;
                for (;;) {
                    if (*(float_u *)v23 >= v10) break;
                    v24 = v24 + 1;
                    if (v11 == v24) {
                        v21 = 0;
                        goto L_b26;
                    }
                    v23 = ((char *)(v23)) + 80;
                }
                v21 = (uint32_t)v24;
            }
        L_b26:
            *(uint32_u *)&local_c8[12] = v21;
            *(uint32_u *)&local_c8[8] = 0xffffffff;
            *(uint32_u *)&local_c8[28] = 0;
            *(uint64_u *)&local_c8[20] = 0xffffffff;
            if (v11 == 0) {
                a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
            } else {
                v25 = 0;
                v26 = 0;
                v27 = 0;
                for (;;) {
                    v28 = (int32_t)(v25 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v25 & 0x1f);
                    if ((v28 & v26) == 0) {
                        v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c8));
                        v30 = v29->f0x20_64;
                        v31 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v21 + v25) % v11) * 80 + (v30 != 1 ? v30 + (uint64_t)v29 + 32 : 0)))) != 0;
                        if (v31) break;
                        v26 = v26 | v28;
                        v27 = v27 | (v31 ? v28 : 0);
                    } else if ((v28 & v27) != 0) break;
                    v32 = (uint32_t)v25 + 1;
                    if (v11 == v32) {
                        v25 = v11;
                        break;
                    }
                    v25 = v32;
                }
                v33 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
                v34 = v33->f0x1c_32 & 0x7fffffff;
                if ((int32_t)v25 < v34) {
                    v35 = (int32_t)((uint32_t)v25 + *(uint32_u *)&local_c8[12]);
                    v36 = v35 / (uint32_t)v34;
                    if ((int32_t)v36 != v36) __trap("de");
                    v37 = (uint32_t)(v35 % (uint32_t)v34);
                    v38 = v33->f0x20_64;
                    v39 = v38 != 1 ? v38 + (uint64_t)v33 + 32 : 0;
                    if (v39 == 0) {
                        a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                        *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                    } else {
                        v40 = (void *)(v39 + v37 * 80);
                        if (!(as_f32((uint32_t)a3) >= *(float_u *)(((char *)(v40)) + 72))) {
                            a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                            *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                        } else if (!(*(float_u *)(((char *)(v40)) + 76) >= as_f32((uint32_t)a3))) {
                            a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                            *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                        } else {
                            v41 = *(uint64_u *)&local_c8[80];
                            a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                            v42 = *(uint64_u *)&local_c8[64] + (v41 << 6);
                            *(uint8_t *)(v42 + 48) = 1;
                            sub_143efb7d0(local_c8, a2, __noarg, *(uint32_u *)(g_146401cb8 + (v41 << 2)));
                            *(uint128_t *)(v42 + 32) = *(uint128_t *)local_c8;
                        }
                    }
                } else {
                    a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                    *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                }
            }
        continue_b36:
            if ((*(uint8_t *)local_cc & 1) == 0) {
                sub_1403707c0(((struct class_1463d2340 *)(*(uint64_u *)&local_c8[88]))); return;
            }
            v3 = 0;
            v4 = 1;
        }
    }
    this->f0x220_8 = 0;
    this->f0x260_8 = 0;
    sub_1403707c0(((struct class_1463d2340 *)(*(uint64_u *)&local_c8[88]))); return;
}

void class_1463d2340::vf27(struct class_1466598c0 *a2)
{
    struct class_1463d2340 *self = this;
    struct s_14036ee00_0 *v1;
    struct s_14036f780_32 *v2;
    uint32_t v3, v14;
    uint64_t v4, v8, v10, v20, v22, v26, v28, v32, v34, v38, v40;
    struct s_144d9e2f0_0 *v5;
    uint16_t v6, v13, v18, v24, v30, v36;
    void *v7, *v9, *v11, *v12, *v15, *v16, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37,
        *v39, *v41;
    float v17;
    uint8_t local_7c[20];
    uint8_t local_68[12];

    v1 = (struct s_14036ee00_0 *)sub_14036ec40(((struct class_146695010 *)(self)));
    sub_144792990(v1, ((struct s_144792990_1 *)(local_68)));
    v2 = ((struct s_1401ef610_36 *)(*(ptr_u *)local_68));
    if (v2 != NULL) {
        v3 = *(uint32_u *)&local_68[8];
        if (v3 < v2->f0x10_16) {
            *(ptr_u *)&local_7c[12] = self;
            *(ptr_u *)&local_7c[4] = v1;
            v4 = v3;
            do {
                v5 = ((struct s_1400525e0_35 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(uint32_t)v4 << 5) + 24)));
                if (v5 != NULL) {
                    v6 = a2->f0x20_16;
                    v7 = (void *)a2->f0x18_64;
                    if (__builtin_expect(!!(v6 != a2->f0x22_16), 0)) {
                        v8 = v6;
                        v9 = v7;
                    } else {
                        v10 = (uint64_t)v6 << 3;
                        v9 = (void *)sub_144d9c140(4, v10 + 128);
                        if (__builtin_expect(!!(v6 != 0), 0)) {
                            memcpy(v9, v7, v10);
                        }
                        if (v9 != NULL) {
                            *(uint64_u *)(((char *)(v9)) + v10) = 0;
                        }
                        v11 = ((char *)(v9)) + v10;
                        *(v256_u *)(((char *)(v11)) + 8) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v11)) + 40) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v11)) + 72) = v256(0, 0, 0, 0);
                        *(uint128_u *)(((char *)(v11)) + 104) = 0;
                        *(uint64_u *)(((char *)(v11)) + 120) = 0;
                        if (__builtin_expect(!!(v7 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v7)));
                        }
                        a2->f0x22_16 = v6 + 16;
                        a2->f0x18_64 = (uint64_t)v9;
                        v8 = a2->f0x20_16;
                    }
                    a2->f0x20_16 = v8 + 1;
                    sub_1431a13d0(v5, local_7c);
                    v12 = ((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3);
                    *(uint32_u *)v12 = *(uint32_u *)local_7c;
                    sub_1431a1410(v5, local_7c);
                    v1 = ((struct s_14036ed20_0 *)(*(ptr_u *)&local_7c[4]));
                    *(uint32_u *)(((char *)(v12)) + 4) = *(uint32_u *)local_7c;
                    self = ((struct class_1463d2340 *)(*(ptr_u *)&local_7c[12]));
                }
                v13 = v2->f0x10_16;
                v14 = (uint32_t)v4 + 1;
                if (v14 >= v13) {
                    v4 = v14;
                    continue;
                }
                v15 = (void *)(v2->f0x0_64 + ((uint64_t)v14 << 5) + 24);
                v4 = v14;
                while (*(uint64_u *)v15 == 0) {
                    v4 = v4 + 1;
                    if (v13 == v4) goto L_b21;
                    v15 = ((char *)(v15)) + 32;
                }
            } while ((uint32_t)v4 < v13);
        }
    }
L_b21:
    *(uint32_u *)local_7c = 0;
    sub_14036ee00(v1, 0x60b16dc0, local_7c);
    v16 = (void *)self->f0xc8_64;
    v17 = *(float_u *)local_7c;
    if (v17 >= as_f32((uint32_t)sub_141b26270(*(uint8_t *)(((char *)(v16)) + 56)))) {
        v18 = a2->f0x20_16;
        v19 = (void *)a2->f0x18_64;
        if (v18 != a2->f0x22_16) {
            v20 = v18;
            v21 = v19;
        } else {
            v22 = (uint64_t)v18 << 3;
            v21 = (void *)sub_144d9c140(4, v22 + 128);
            if (__builtin_expect(!!(v18 != 0), 0)) {
                memcpy(v21, v19, v22);
            }
            if (v21 != NULL) {
                *(uint64_u *)(((char *)(v21)) + v22) = 0;
            }
            v23 = ((char *)(v21)) + v22;
            *(v256_u *)(((char *)(v23)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v23)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v23)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v23)) + 104) = 0;
            *(uint64_u *)(((char *)(v23)) + 120) = 0;
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            a2->f0x22_16 = v18 + 16;
            a2->f0x18_64 = (uint64_t)v21;
            v20 = a2->f0x20_16;
        }
        a2->f0x20_16 = v20 + 1;
        *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = 0x7e6beadc;
    }
    if (v17 >= as_f32((uint32_t)sub_141b26270(*(uint8_t *)(((char *)(v16)) + 57)))) {
        v24 = a2->f0x20_16;
        v25 = (void *)a2->f0x18_64;
        if (v24 != a2->f0x22_16) {
            v26 = v24;
            v27 = v25;
        } else {
            v28 = (uint64_t)v24 << 3;
            v27 = (void *)sub_144d9c140(4, v28 + 128);
            if (__builtin_expect(!!(v24 != 0), 0)) {
                memcpy(v27, v25, v28);
            }
            if (v27 != NULL) {
                *(uint64_u *)(((char *)(v27)) + v28) = 0;
            }
            v29 = ((char *)(v27)) + v28;
            *(v256_u *)(((char *)(v29)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v29)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v29)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v29)) + 104) = 0;
            *(uint64_u *)(((char *)(v29)) + 120) = 0;
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v25)));
            }
            a2->f0x22_16 = v24 + 16;
            a2->f0x18_64 = (uint64_t)v27;
            v26 = a2->f0x20_16;
        }
        a2->f0x20_16 = v26 + 1;
        *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 3)) = 0x649b82d8;
    }
    if (v17 >= as_f32((uint32_t)sub_141b26270(*(uint8_t *)(((char *)(v16)) + 58)))) {
        v30 = a2->f0x20_16;
        v31 = (void *)a2->f0x18_64;
        if (v30 != a2->f0x22_16) {
            v32 = v30;
            v33 = v31;
        } else {
            v34 = (uint64_t)v30 << 3;
            v33 = (void *)sub_144d9c140(4, v34 + 128);
            if (__builtin_expect(!!(v30 != 0), 0)) {
                memcpy(v33, v31, v34);
            }
            if (v33 != NULL) {
                *(uint64_u *)(((char *)(v33)) + v34) = 0;
            }
            v35 = ((char *)(v33)) + v34;
            *(v256_u *)(((char *)(v35)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v35)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v35)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v35)) + 104) = 0;
            *(uint64_u *)(((char *)(v35)) + 120) = 0;
            if (__builtin_expect(!!(v31 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v31)));
            }
            a2->f0x22_16 = v30 + 16;
            a2->f0x18_64 = (uint64_t)v33;
            v32 = a2->f0x20_16;
        }
        a2->f0x20_16 = v32 + 1;
        *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 3)) = 0x7f6fc699;
    }
    if (!(v17 >= as_f32((uint32_t)sub_141b26270(*(uint8_t *)(((char *)(v16)) + 59))))) {
        return;
    }
    v36 = a2->f0x20_16;
    v37 = (void *)a2->f0x18_64;
    if (v36 != a2->f0x22_16) {
        v38 = v36;
        v39 = v37;
    } else {
        v40 = (uint64_t)v36 << 3;
        v39 = (void *)sub_144d9c140(4, v40 + 128);
        if (__builtin_expect(!!(v36 != 0), 0)) {
            memcpy(v39, v37, v40);
        }
        if (v39 != NULL) {
            *(uint64_u *)(((char *)(v39)) + v40) = 0;
        }
        v41 = ((char *)(v39)) + v40;
        *(v256_u *)(((char *)(v41)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v41)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v41)) + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)(v41)) + 104) = 0;
        *(uint64_u *)(((char *)(v41)) + 120) = 0;
        if (__builtin_expect(!!(v37 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        a2->f0x22_16 = v36 + 16;
        a2->f0x18_64 = (uint64_t)v39;
        v38 = a2->f0x20_16;
    }
    a2->f0x20_16 = v38 + 1;
    *(uint32_u *)(((char *)(v39)) + ((uint64_t)(uint16_t)v38 << 3)) = 0xf89461f5;
    return;
}

float class_1466984a0::sub_14036fd10(void *a2, float a3, float a4, uint64_t a5)
{
    uint32_t v1, v3;
    uint8_t v2;
    float v4, v5, v6, v7, v9, v11, v12, v14, v15, v16, v17, v18;
    uint128_t v8, v10, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_14013e1a0_0 *v19;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[64];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        this->f0x1c6_8 = this->f0x1c6_8 & 0xfd;
        this->f0x190_32 = 0;
        v1 = 0;
    } else {
        local_fc = 0;
        local_100 = 0x3f800000;
        local_104 = 0;
        v2 = (uint8_t)this->vt->vf28(this, a2, &local_fc, &local_100, &local_104);
        v3 = (this->f0x1c4_32 & 0xfffdffff) | ((uint32_t)v2 << 17);
        this->f0x1c4_32 = v3;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            this->f0x190_32 = 0;
        } else if (a3 > as_f32(local_fc)) {
            v4 = as_f32(local_100) - a3;
            v5 = as_f32((uint32_t)VCALL(a2, 4)(a2, v3)) * v4;
            v6 = as_f32((uint32_t)sub_1403714b0(this->f0x198_32)) - a4;
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
            if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)v10 ^ 0x80000000), as_f32((uint32_t)v10)) > 1.5707964f)), 1)) {
                v11 = as_f32((uint32_t)v10);
            } else {
                v12 = as_f32(local_104);
                if (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > 1.5707964f) {
                    if (as_f32((uint32_t)v10) >= 0.0f) {
                        v13 = insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32);
                    } else {
                        v13 = v10;
                    }
                    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 * as_f32((uint32_t)v13)), v13, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32))));
                } else {
                    v11 = as_f32((uint32_t)v10);
                }
            }
            if (!(v5 > 0.0001f)) {
                this->f0x190_32 = 0;
            } else {
                v14 = this->f0x40_f32;
                v15 = v14 * v11 / v5;
                if (v15 != 0.0f) {
                    v16 = this->f0x190_f32;
                    v17 = v14 * *(float_u *)(this->f0x20_64 + 92);
                    if (v16 > v15) {
                        v18 = f32_max_x86(v16 - v17, v15);
                    } else {
                        v18 = f32_min_x86(v16 + v17, v15);
                    }
                    this->f0x190_f32 = v18;
                    if ((0.0f > v11 && v11 > v18) || (v11 > 0.0f && v18 > v11)) {
                        this->f0x190_f32 = v11;
                    }
                }
            }
        } else {
            this->f0x190_32 = 0;
        }
        if ((this->f0x1c6_8 & 2) != 0) {
            v19 = (struct s_14013e1a0_0 *)a5;
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            if ((uint8_t)sub_14013e1a0(v19, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_f8)), 1) != 0) {
                v20 = *(uint32_u *)&local_f8[8];
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = *(uint32_u *)&local_f8[16];
                v23 = *(uint32_u *)&local_f8[32];
                v24 = *(uint128_t *)local_f8;
                v25 = *(uint32_u *)&local_f8[40];
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = rcpps(v21);
                v28 = v_fmuladd32x4(v_fmuladd32x4(v21, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
                v29 = (uint128_t)as_u32(as_f32((uint32_t)v21) * -1.5707964f);
                v30 = v_fmuladd32x4(v_fneg32x4(v24), v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v31 = rsqrtps(v30);
                v32 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v33 = v_fcmp_ugt32x4(v_fadd32x4(v32, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v32));
                v34 = v_select32x4(v33, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, *(uint128_u *)&local_f8[16], 1, 3), v24, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v28, v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
                v35 = v_select32x4(v33, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30), v26, 1, 2), insert128(v26, (uint64_t)v24, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v28));
                v36 = rcpps(v35);
                v37 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v34);
                v39 = rcpps(v38);
                v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v41 = v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38);
                v42 = v_fmul32x4(v41, v41);
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v40 & ((v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v41)));
                v45 = v_select32x4(v_fcmp_oeq32x4(v37, v35), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fadd32x4(v44, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44));
                v46 = v_shuffle32x4(v45, v_select32x4(v33, v45, v_shuffle32x4(v29, v29, 0, 0, 0, 0)), 0, 5, -1, -1);
                v47 = v_fmul32x4(v46, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v48 = (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, v48));
                v50 = v_sitof32x4(v49);
                v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v46));
                v52 = v_fmul32x4(v51, v51);
                v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v54 = v49 & u128(0x100000001, 0x100000001);
                v55 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
                v56 = v_select32x4(v_eq32x4(v54, 0), v55, v53);
                v57 = v_select32x4(v_sub32x4(0, v54), v55, v53);
                v58 = v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
                v59 = v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
                v60 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                v61 = v_shuffle32x4(v59, v58, 2, 6, 3, 7);
                v62 = v_shuffle32x4(v_shuffle32x4(v60, v59, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v63 = (uint32_t)v58;
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = (uint32_t)v59;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_fmul32x4(v61, v_shuffle32x4(v58, v59, 1, 1, 5, 4));
                *(uint128_t *)local_f8 = v_fmul32x4(v61, v_shuffle32x4(v59, v60, 1, 1, 5, 4));
                *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v62, v66, v_fmul32x4(v67, v64));
                *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fmul32x4(v67, v66));
                sub_140229110(v19, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_f8)), 1);
            }
        }
        v1 = this->f0x190_32;
    }
    return as_f32(v1);
}

int32_t class_1463d2340__vf28(uint64_t a1, struct class_14655f2f0 *a2, void *a3, void *a4, uint64_t a5)
{
    float v1, v2;
    void *v3, *v25;
    struct s_1403703f0_32 *v4;
    int32_t v5, v6;
    uint64_t v7, v12, v15, v16, v17, v18, v21, v24;
    uint128_t v8;
    uint32_t v9, v26;
    int64_t v10, v11, v13, v14, v19, v20, v22, v23;
    uint8_t local_78[49];

    v1 = *(float_u *)a3;
    if (__builtin_expect(!!(0.0f > v1), 0)) {
        *(uint32_u *)a3 = 0;
        v1 = 0.0f;
    }
    v2 = *(float_u *)a4;
    if (__builtin_expect(!!(0.0f > v2), 0)) {
        *(uint32_u *)a4 = 0x3f800000;
        v1 = *(float_u *)a3;
        v2 = 1.0f;
    }
    v3 = (void *)a5;
    *(uint64_u *)local_78 = a2->f0x40_64;
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(float_u *)&local_78[32] = v1;
    *(float_u *)&local_78[36] = v2;
    *(uint64_u *)&local_78[40] = 0x77dd40105b76264c;
    *(uint8_t *)&local_78[48] = 1;
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_78)));
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_78)));
    v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
    v5 = *(uint32_u *)&local_78[8];
    v6 = v4->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v5 >= v6) | (v5 < *(int32_u *)&local_78[16])) == 0), 0)) {
        v7 = v4->f0x20_64;
        if (v7 == 1) {
            v8 = *(uint32_u *)a4;
            v9 = 0;
        } else if (v7 == 0xffffffffffffffe0 - (uint64_t)v4) {
            v8 = *(uint32_u *)a4;
            v9 = 0;
        } else {
            v10 = (int32_t)(v5 + *(uint32_u *)&local_78[12]);
            v11 = v10 / (uint32_t)v6;
            if ((int32_t)v11 != v11) __trap("de");
            v12 = sub_140e571b0(((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 32 + v7 + (uint64_t)(uint32_t)(v10 % (uint32_t)v6) * 80)));
            v13 = v4->f0x1c_32 & 0x7fffffff;
            v14 = v10 / v13;
            if ((int32_t)v14 != v14) __trap("de");
            v15 = (uint32_t)(v10 % v13);
            v16 = v4->f0x20_64;
            v17 = v16 != 1 ? v16 + (uint64_t)&v4->f0x20_64 : 0;
            if ((uint8_t)v12 == 0) {
                v18 = sub_140e571e0(((struct s_1400525e0_35 *)(v17 + v15 * 80)));
                v19 = v4->f0x1c_32 & 0x7fffffff;
                v20 = v10 / v19;
                if ((int32_t)v20 != v20) __trap("de");
                v15 = (uint32_t)(v10 % v19);
                v21 = v4->f0x20_64;
                v17 = v21 != 1 ? v21 + (uint64_t)&v4->f0x20_64 : 0;
                if ((uint8_t)v18 == 0) {
                    sub_140e57210(((struct s_1400525e0_35 *)(v17 + v15 * 80)));
                    v22 = v4->f0x1c_32 & 0x7fffffff;
                    v23 = v10 / v22;
                    if ((int32_t)v23 != v23) __trap("de");
                    v15 = (uint32_t)(v10 % v22);
                    v24 = v4->f0x20_64;
                    v17 = v24 != 1 ? (uint64_t)&v4->f0x20_64 + v24 : 0;
                }
            }
            v25 = (void *)(v17 + v15 * 80);
            *(uint32_u *)a3 = *(uint32_u *)(((char *)(v25)) + 72);
            v26 = *(uint32_u *)(((char *)(v25)) + 76);
            *(uint32_u *)a4 = v26;
            v8 = v26;
            v9 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
    } else {
        v8 = *(uint32_u *)a4;
        v9 = 0;
    }
    sub_14521cca0(local_78, a2, *(uint32_u *)a3, v8);
    *(uint32_u *)v3 = *(uint32_u *)&local_78[8];
    return v9;
}

int8_t sub_140370600(struct s_140370600_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f214a0(((struct s_140088f00_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x8_8 == a2;
    }
    return v2;
}

void sub_140370630(void *a1)
{
    void *v1;
    uint32_t v2, v3;
    struct s_1417f6fc0_0 *v4;
    uint64_t local_18;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    v1 = ((char *)(a1)) - 16;
    v2 = *(uint32_u *)v1;
    v3 = (v2 - 1) & 0xfffffff;
    *(uint32_u *)v1 = (v2 & 0xf0000000) | v3;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
        return;
    }
    v4 = ((struct s_1417f6ef0_32 *)(((char *)(a1)) - 32));
    if (*(uint64_u *)&g_149e4e9d8 > (uint64_t)v4 || *(uint64_u *)&g_149e4e9e0 <= (uint64_t)v4) {
        sub_144fc9930(&local_18, 0);
        if ((*(uint8_t *)(((char *)(a1)) - 13) & 0x10) != 0) {
            v4 = ((struct s_1417f6ef0_32 *)(((char *)(a1)) - 64));
            *(uint64_u *)&g_149e4ea60 = *(uint64_u *)&g_149e4ea60 - *(uint64_u *)(((char *)(a1)) - 56);
            sub_1417f6fc0(v4);
        }
        sub_144d9c130(((uint64_t)(v4)));
        sub_144fd9d80(local_18);
    } else {
        sub_144dd6500(((struct s_144dd5ae0_32 *)(&g_149e4e9d8)), v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    return;
}

int8_t sub_1403706f0(struct s_1403706f0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v5, *v7, *v8;
    uint32_t v2, v6;
    uint64_t v3, v9;
    bool v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x30_32;
    v3 = ((uint64_t)(sub_1401cfe60(v1, v2, a2, a3)));
    v4 = v3 == 0;
    if (v4) {
        v5 = (void *)sub_144db97c0(a1, v2 + 1, 0);
        v6 = a1->f0x30_32;
        v7 = (void *)a1->f0x0_64;
        a1->f0x30_32 = v6 + 1;
        v8 = ((char *)(v7)) + (uint64_t)v6 * 12;
        *(uint32_u *)(((char *)(v8)) + 4) = a2;
        *(uint32_u *)v8 = a3;
        *(uint8_t *)(((char *)(v8)) + 8) = a4;
        *(uint8_t *)(((char *)(v8)) + 9) = 31;
        sub_144db9ca0(a1);
        sub_144db9100(a1);
        sub_144db96e0(a1);
        sub_144db90a0(a1, v5);
    } else {
        v9 = (uint64_t)v1 + (uint64_t)((uint32_t)((v3 - (uint64_t)v1) >> 2) * 0xaaaaaaab) * 12 + 9;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x1f;
    }
    return v4;
}

void sub_1403707c0(struct class_1463d2340 *a1)
{
    struct s_1403707c0_34 *v1;
    uint64_t v2, v3, v5, v7, v9, v101;
    uint8_t v4, v14;
    struct s_1403707c0_35 *v6;
    uint32_t v8, v13, v17;
    float v10, v18, v19, v21, v22, v23;
    uint128_t v11, v16, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100;
    struct s_1403707c0_36 *v12;
    void *v15, *v20;
    bool v24;
    uint32_t local_a74;
    uint64_t local_a70;
    uint8_t local_a68[73];
    uint8_t local_a18[64];
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint8_t local_9a0[37];
    uint8_t local_978[64];
    uint8_t local_938[1584];
    uint8_t local_308[572];

    v1 = (struct s_1403707c0_34 *)sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = ((uint64_t)(sub_14531ddb0(v1->f0x9c_32)));
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = (uint64_t)a1 + 496 + (v3 << 6);
        if (*(uint8_t *)(v5 + 48) != 1) goto continue_b2;
        local_a70 = v2;
        *(v256_u *)&local_978[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_978 = v256(0, 0, 0, 0);
        v6 = (struct s_1403707c0_35 *)sub_144fa1050(v1->f0x9c_32);
        v7 = v3 << 2;
        v8 = *(uint32_u *)(g_14669f8d8 + v7);
        v9 = v6->f0x8_64;
        local_a74 = v8;
        if (__builtin_expect(!!((uint8_t)sub_140a8d6a0(v9, v8, ((struct s_140066da0_32 *)(local_978))) != 0), 1)) {
            v10 = *(float_u *)&local_978[56];
            v11 = *(uint128_t *)&local_978[48];
            *(uint32_u *)&local_938[1552] = 0;
            *(uint128_u *)&local_938[1560] = 0;
            *(ptr_u *)&local_938[1576] = local_308;
            *(uint32_u *)&local_938[1568] = 6;
            *(uint64_u *)&local_308[48] = 128;
            *(uint32_u *)&local_308[568] = 0;
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_938)));
            *(v256_u *)&local_a18[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_a18 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a18[32] = 0xffffffff00000000;
            *(ptr_u *)local_9a0 = local_a18;
            *(uint128_u *)&local_9a0[8] = 0;
            *(uint16_u *)&local_a18[40] = 0xffff;
            *(uint64_u *)&local_9a0[24] = 0x1ffffffff;
            *(uint32_u *)&local_9a0[32] = 0;
            *(uint8_t *)&local_9a0[36] = 0;
            v12 = (struct s_1403707c0_36 *)sub_144febb80(local_938);
            *(uint128_t *)local_a68 = v_shuffle32x4(v11, (uint128_t)as_u32(v10 + 0.3f), 0, 1, 4, 3);
            *(uint128_t *)&local_a68[16] = v_shuffle32x4(v11, (uint128_t)as_u32(v10 + -0.3f), 0, 1, 4, 3);
            local_9b8 = u128(0x3d99999a3d99999a, 0x3d99999a3d99999a);
            sub_1453159b0(v12, local_a68, &local_9b8);
            sub_144f65410(((struct s_140095710_0 *)(local_938)), ((struct s_1400cb5a0_34 *)(local_9a0)));
            v12->f0x60_8 = 1;
            *(uint64_u *)&local_938[1136] = 0x60020c4;
            sub_144f64030(((struct s_140095710_0 *)(local_938)), v1, 224);
            *(uint64_u *)&local_938[1144] = 2560;
            *(uint64_u *)&local_938[1152] = 0;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0) {
                v13 = local_a74;
                *(uint32_u *)local_a68 = 10;
                *(uint64_u *)&local_a68[12] = 0x1ffff;
                *(uint128_t *)&local_a68[32] = 0;
                *(uint64_u *)&local_a68[48] = 0;
                *(uint64_u *)&local_a68[56] = 0x3f80000000000000;
                v14 = *(uint8_t *)&local_a68[72];
                *(uint32_u *)&local_a68[4] = v13;
                *(uint32_u *)&local_a68[8] = *(uint32_u *)(g_146401cb8 + v7);
                *(uint8_t *)&local_a68[72] = (v14 & 0xf8) | 2;
                *(uint64_u *)&local_a68[64] = 0x3e0000003e000000;
                *(uint64_u *)v5 = v11;
                v15 = (void *)(v5 + 16);
                v16 = *(uint128_t *)v15;
                v17 = movemask32x4(v_fcmp_une32x4(v16, u128(0x3f80000000000000, 0x0)));
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    v18 = *(float_u *)&local_a18[8];
                    *(float_u *)(v5 + 8) = v18;
                } else {
                    v19 = *(float_u *)&local_a18[8];
                    v20 = (void *)(v5 + 8);
                    v21 = *(float_u *)v20;
                    v22 = *(float_u *)&g_14abbef4c;
                    if (__builtin_expect(!!(!(v19 > v21)), 0)) {
                        if (!(v21 > v19)) goto L_140370b17;
                        v23 = f32_fma(v22, -0.6f, v21);
                        v24 = !(v19 > v23);
                    } else {
                        v23 = f32_fma(v22, 0.6f, v21);
                        v24 = !(v23 > v19);
                    }
                    *(float_u *)v20 = v23;
                    if (__builtin_expect(!!(!v24), 0)) {
                        *(float_u *)(v5 + 8) = v19;
                    }
                }
            L_140370b17:
                local_9c8 = *(uint128_t *)v5;
                sub_1412d2560(local_a68, &local_9c8);
                v25 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                v26 = *(uint128_t *)&local_a18[48];
                v27 = *(uint32_u *)&local_a18[56];
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                v30 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v25);
                v35 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                v36 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v35));
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
                v42 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v29));
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                v47 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
                v48 = v_shuffle32x4(v26, v_shuffle32x4(v41, v47, 0, 5, 2, 3), 4, 5, 2, 3);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
                v50 = v_fadd32x4(v49, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
                v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v52 = rsqrtps(v51);
                v53 = v_shuffle32x4(v_shuffle32x4(v41, v47, 4, 5, 2, 3), v26, 0, 5, 2, 3);
                v54 = v_shuffle32x4(v_shuffle32x4(v47, v26, 4, 5, 2, 3), v41, 2, 0, 5, 4);
                v55 = v_shuffle32x4(v53, v53, 1, 2, 4, 4);
                v56 = v_fadd32x4(v54, v55);
                v57 = v_fsub32x4(v54, v55);
                v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v59 = v_shuffle32x4(v56, v57, 4, 1, 2, 3);
                v60 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
                v61 = (uint32_t)v58;
                v62 = (uint32_t)v41;
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v64 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
                v65 = (uint32_t)v_fcmp_olt32x4(0, v50);
                v66 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v_shuffle32x4(v57, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v64, v28) & v_fcmp_olt32x4(v63, v28), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v56, v57, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v63, v64), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v60, v60, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 2, 5, 4), v51, 4, 1, 2, 3)))));
                if ((uint8_t)v17 != 0) {
                    v67 = v_fmul32x4(v66, v16);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), 0), v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66);
                    v70 = v_fmul32x4(v69, v16);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = rcpps(v72);
                    v74 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v75 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v72), v72, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v76 = rsqrtps(v75);
                    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75);
                    v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v77);
                    v79 = rcpps(v78);
                    v80 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v81 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v82 = v_select32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v78);
                    v83 = v_fmul32x4(v82, v82);
                    v84 = v_fmul32x4(v83, v83);
                    v85 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v81 & ((v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v82)));
                    v86 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 6.2831855f);
                    v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v88 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v87), v87, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v74, v72), v_select32x4(v_fcmp_olt32x4(v80, v77), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v72, v74), v_fadd32x4(v85, v_select32x4(v_fcmp_olt32x4(v77, v80), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v85)));
                    v89 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v88));
                    v90 = v_fmuladd32x4(v89, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v88);
                    v91 = v_fmul32x4(v90, v90);
                    v92 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v93 = rcpps(v77);
                    v94 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v89) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v92, v90), v_fmuladd32x4(v_fneg32x4(v90), v92, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93));
                    v95 = (uint32_t)v94;
                    v96 = v_fmuladd32x4(v69, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v16));
                    v97 = v_fmul32x4(v96, v96);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = rsqrtps(v99);
                    v66 = v_select32x4(v_fcmp_oeq32x4(v77, v80), v16, v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100)));
                }
                *(uint128_t *)v15 = v66;
                local_9d8 = *(uint128_t *)v15;
                sub_1406becb0(local_a68, &local_9d8);
                sub_1451d3090(((struct class_146401200 *)(local_a70)), ((struct s_140315ed0_1 *)(local_a68)));
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_9a0)));
            *(uint64_u *)&local_308[48] = 128;
            *(uint32_u *)&local_938[1572] = 0;
            v101 = *(uint64_u *)&local_938[1576];
            if (__builtin_expect(!!((uint64_t)local_308 != v101 && v101 != 0), 1)) {
                sub_144d9c130(v101);
            }
            *(uint32_u *)&local_938[1568] = 6;
            *(uint64_u *)&local_938[1576] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_938)));
        }
        v2 = local_a70;
    continue_b2:
        if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
            v3 = 1;
            v4 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_1403710b0(struct class_1466984a0 *a1)
{
    void *v1, *v5;
    struct s_144e4df70_0 *v2;
    struct s_1403710b0_32 *v3;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44;
    uint8_t local_88[32];

    v1 = (void *)a1->f0x120_64;
    v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if ((a1->f0x1c4_8 & 8) != 0) {
        sub_144ff7ca0(v2, 0x69fb1240);
    }
    sub_144e4df00(v2, 0x7b132374, a1->f0x17c_32);
    a1->f0x1a0_32 = (uint32_t)sub_140371440(v1);
    v3 = (struct s_1403710b0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v3->f0x72_8 != 0), 0)) {
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        VCALL(v1, 22)(v1, local_88);
        v4 = ((uint32_t)*(uint16_u *)local_88 >> 13) & 1;
    }
    sub_144e4e150(v2, 0x5f04fff8, v4);
    sub_144e4df00(v2, 0x5e36f77f, a1->f0x180_32);
    if (__builtin_expect(!!(v3->f0x73_8 == 1), 0)) {
        sub_144e4e150(v2, 0x6c9dad2e, 1);
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152) + 128) + 64) + 8);
        *(uint128_t *)&local_88[16] = v_sub16x8(*(uint128_t *)(((char *)((void *)a1)) + 256), *(uint128_t *)(((char *)(v5)) + 48));
        v6 = *(uint128_t *)(((char *)(v5)) + 16);
        v7 = *(uint128_t *)v5;
        v8 = *(uint128_t *)(((char *)(v5)) + 32);
        v9 = a1->f0xf4_32;
        v10 = a1->f0xe8_32;
        v11 = a1->f0xf8_32;
        v12 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v15 = a1->f0xd0_32;
        v16 = a1->f0xd4_32;
        v17 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
        v19 = a1->f0xd8_32;
        v20 = a1->f0xe0_32;
        v21 = a1->f0xe4_32;
        v22 = a1->f0xf0_32;
        v23 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17)));
        v24 = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17)));
        v25 = v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17)));
    } else {
        v23 = 0x3f800000;
        v24 = 0x3f80000000000000;
        v25 = u128(0x3f800000, 0x0);
    }
    v26 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v25, 0, 5, 2, 3);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
    v30 = v_fadd32x4(v29, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
    v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    v34 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v35 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 2, 0, 5, 4);
    v36 = (uint32_t)v23;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_fadd32x4(v28, v35);
    v39 = v_fsub32x4(v35, v28);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
    v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v_fcmp_olt32x4(0, v30);
    *(uint128_t *)local_88 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v34) & v_fcmp_olt32x4(v33, v34), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v33), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v31, 0, 5, 2, 3), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
    sub_144fe4850(v2, 0x975131db, local_88);
    *(uint128_t *)local_88 = 0;
    sub_144fe4690(v2, 0x6106ee0b, local_88);
    sub_144e4df00(v2, 0xd4b36a3f, v3->f0x74_32);
    return;
}

float sub_140371440(void *a1)
{
    float v1, v3;
    uint128_t v2;

    v1 = (float)(int32_t)rand() * 3.051851e-5f;
    v2 = sub_1403714a0(*(uint8_t *)(((char *)(a1)) + 60));
    v3 = as_f32((uint32_t)sub_1403714a0(*(uint8_t *)(((char *)(a1)) + 55)));
    return f32_fma(v1, as_f32((uint32_t)v2) - v3, v3);
}
