#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004330.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140064010.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140076f40.h"
#include "unsorted/1400915b0.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140117c90.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/140188d30.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14025f410.h"
#include "unsorted/14026adf0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140333c90.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/140432390.h"
#include "unsorted/140437210.h"
#include "unsorted/140445690.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140550b30.h"
#include "unsorted/1405c6480.h"
#include "unsorted/14066d030.h"
#include "unsorted/1406ca2d0.h"
#include "unsorted/1406ca770.h"
#include "unsorted/1406dea10.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140784170.h"
#include "unsorted/14087f680.h"
#include "unsorted/140890700.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1408afd00.h"
#include "unsorted/140901c60.h"
#include "unsorted/14094d340.h"
#include "unsorted/140a95d30.h"
#include "unsorted/140bb83a0.h"
#include "unsorted/140c29a10.h"
#include "unsorted/140c6b030.h"
#include "unsorted/140c8c650.h"
#include "unsorted/140c97620.h"
#include "unsorted/140fc6050.h"
#include "unsorted/141208480.h"
#include "unsorted/141215d60.h"
#include "unsorted/141310420.h"
#include "unsorted/14141de20.h"
#include "unsorted/141525020.h"
#include "unsorted/1416fe0a0.h"
#include "unsorted/1417caca0.h"
#include "unsorted/141994040.h"
#include "unsorted/141fd9bc0.h"
#include "unsorted/14207ad70.h"
#include "unsorted/142086190.h"
#include "unsorted/142995040.h"
#include "unsorted/143cb2460.h"
#include "unsorted/143d58f10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e29d60.h"
#include "unsorted/144e71070.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f21090.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd4750.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/145049640.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14512af20.h"
#include "unsorted/145206a00.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/1452efd90.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/1454b6730.h"
#include "unsorted/14558bf40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d1ec0.h"

int32_t class_146309280::vf16(void *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = a5;
    v2 = VCALL(a2, 12)(a2);
    if (__builtin_expect(!!((uint8_t)this->vt->vf6__purecall(this)   == 0 || (this->f0x122_8 & 0xc) == 4), 0)) {
        if (v2 != 0) {
            if (*(uint32_u *)(this->vt->vf5__purecall(this)   + 16) == 0) {
                sub_142997440(this);
            }
            return ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf16(a2, 0, 1, a5);
        }
    }
    if (__builtin_expect(!!((uint8_t)((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf16(a2, a3, (uint8_t)a4, v1) == 0), 0)) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (this->f0x48_64 == 0) {
            if (VCALL(a2, 5)(a2)   != 0) {
                v4 = (void *)VCALL(a2, 5)(a2);
                *(uint32_u *)(VCALL(v4, 2)(v4)   + 16) = 0;
            }
        }
    }
    return v3;
}

int8_t class_146309280::vf6()
{
    return (this->f0x122_8 & 4) >> 2;
}

uint64_t sub_140cb5c20(struct s_140cb5c20_0 *a1)
{
    struct s_140cb5c20_32 *v1;

    v1 = (struct s_140cb5c20_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xe0_64;
}

uint64_t sub_140cb5c40(struct s_140cb5c40_0 *a1)
{
    struct s_140cb5c40_32 *v1;

    v1 = (struct s_140cb5c40_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x40_64;
}

int32_t class_14618c2a0::vf16(void *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t r15;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v10, v13;
    struct s_140cb6030_1 *v5;
    struct s_14512af20_1 *v8;
    uint8_t v9;
    int32_t v11, v12;
    void *v14;
    uint128_t local_58;
    uint8_t local_48[20];

    if (__builtin_expect(!!(VCALL(a2, 5)(a2)   != 0), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 228;
        v4 = 0xf3f5153a;
    } else if (VCALL(a2, 7)(a2)   != 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 229;
        v4 = 0xa5f960ea;
    } else {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if ((uint8_t)this->vt->vf29(this)   == 0) {
                v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                v2 = 1;
                v3 = 230;
                v4 = 0x7e10015c;
                sub_1457d1ec0(v1, v2, v3, v4);
                return 0;
            }
        }
        v5 = (struct s_140cb6030_1 *)this->sub_140cb62c0();
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            sub_140784570(((struct s_140784570_0 *)(local_48)));
            local_58 = 0;
            v6 = VCALL(a2, 16)(a2);
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = VCALL(a2, 1)(a2);
                sub_140cb6420(((struct s_1404372d0_0 *)(&local_58)), (uint16_t)v7);
                v6 = r15;
            } else {
                v8 = (struct s_14512af20_1 *)sub_14026adf0(((void *)(v6)), 1);
                if (v8 == NULL) {
                    sub_140445690(((void *)(v6)), ((struct s_140007b80_0 *)(&local_58)));
                } else {
                    sub_14512af20(((struct s_140007b80_0 *)(&local_58)), v8);
                }
            }
            if (__builtin_expect(!!(a4 != 0), 0)) {
                if (__builtin_expect(!!(a3 == 0), 1)) {
                    v9 = a5;
                    sub_14512af20(((struct s_140007b80_0 *)(local_48)), ((struct s_1404372d0_0 *)(&local_58)));
                    *(uint8_t *)&local_48[18] = 2;
                    v10 = 0;
                } else {
                    v11 = this->f0x50_32;
                    v12 = v11 - 1 < 0xffff ? v11 + 1 : 1;
                    this->f0x50_32 = v12;
                    sub_14512af20(((struct s_140007b80_0 *)(local_48)), ((struct s_1404372d0_0 *)(&local_58)));
                    *(uint8_t *)&local_48[18] = 1;
                    v10 = v12;
                    v9 = 0;
                }
            } else {
                sub_14512af20(((struct s_140007b80_0 *)(local_48)), ((struct s_1404372d0_0 *)(&local_58)));
                *(uint8_t *)&local_48[18] = 3;
                v10 = 0;
                v9 = 0;
            }
            *(uint16_u *)&local_48[16] = v10;
            *(uint8_t *)&local_48[19] = v9;
            v13 = this->vt->vf5__purecall(this);
            VCALL(a2, 2)(a2, v13, local_48, 0, 0);
            this->vt->vf32(this, a2, 1);
            v14 = (void *)sub_140cb5f50(((struct s_140cb5f50_0 *)(this->f0x20_64)), ((struct s_1404b3460_1 *)(local_48)));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                if ((uint8_t)VCALL(v14, 20)(v14)   == 0) {
                    this->vt->vf35(this, v14, 0);
                }
            }
            this->sub_140cb6030(v5, a2);
            return (v10 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 233;
        v4 = 0x23e986b0;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void *sub_140cb5ef0(void *a1)
{
    return ((char *)(a1)) + 168;
}

void class_14618c2a0::vf32(void *a2, uint32_t a3)
{
    VCALL(a2, 6)(a2, this);
    VCALL(a2, 9)(a2, a3); return;
}

void sub_140cb5f30(struct s_140cb5f30_0 *a1)
{
    struct s_140cb5f30_32 *v1;

    v1 = (struct s_140cb5f30_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    sub_140522570(v1->f0x60_32); return;
}

void *sub_140cb5f50(struct s_140cb5f50_0 *a1, struct s_140cb5f50_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t local_38[24];

    if (a2->f0x12_8 == 0 || a1 == NULL) {
        return NULL;
    }
    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = VCALL(v1, 5)(v1);
        if (v2 == 0) goto continue_b5;
        sub_140cb5fd0(((struct s_1404b3460_1 *)(local_38)), ((struct s_1404b3460_1 *)(v2 + 8)));
        if (__builtin_expect(!!((uint8_t)sub_140cb6000(((struct s_1404b3460_1 *)(local_38)), a2) != 0), 0)) {
            v3 = (void *)a1->f0x8_64;
            break;
        }
    continue_b5:
        a1 = (struct s_140cb5f50_0 *)a1->f0x10_64;
        if (a1 == NULL) {
            v3 = NULL;
            break;
        }
    }
    return v3;
}

void *class_1466fe010::sub_140cb5fc0()
{
    return (void *)(this->f0x22_8 != 0 ? (uint64_t)this + 8 : 0);
}

struct s_140cb5fd0_0 *sub_140cb5fd0(struct s_140cb5fd0_0 *a1, struct s_140cb5fd0_1 *a2)
{
    sub_14512af20(((struct s_140007b80_0 *)(a1)), ((struct s_1404372d0_0 *)(a2)));
    a1->f0x10_16 = a2->f0x10_16;
    a1->f0x12_8 = a2->f0x12_8;
    a1->f0x13_8 = a2->f0x13_8;
    return a1;
}

int8_t sub_140cb6000(struct s_140cb6000_0 *a1, struct s_140cb6000_1 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!(*(uint128_u *)a2 == *(uint128_u *)a1 && a1->f0x12_8 == a2->f0x12_8), 0)) {
        v1 = a1->f0x10_16;
        if (v1 == a2->f0x10_16) {
            return a1->f0x13_8 == a2->f0x13_8;
        }
    }
    return 0;
}

void class_14618c2a0::sub_140cb6030(struct s_140003ab0_36 *a2, void *a3)
{
    void *v1;

    if (a2 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 831, 0x25a0cf3d); return;
    }
    v1 = ((char *)((void *)this)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a2->f0x8_64 = (uint64_t)a3;
    sub_141208480(((struct s_1411ccb40_0 *)(((char *)((void *)this)) + 32)), ((struct s_1412084b0_0 *)(a2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140cb60a0(struct s_140cb60a0_0 *a1, uint8_t a2)
{
    struct s_140cb60a0_32 *v1, *v2;
    uint32_t v3;
    struct s_140cb60a0_34 *v4;
    struct s_140cb63b0_2 *v5;

    v1 = (struct s_140cb60a0_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL || a2 == 0), 0)) {
        return;
    }
    VCALL(v1, 115)(v1);
    sub_141215fe0(((struct class_1462e68f0 *)(a1->f0x60_64)), 5);
    v2 = (struct s_140cb60a0_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v2->f0x30_8 != 3), 1)) {
        return;
    }
    v3 = *(uint32_u *)(a1->f0x58_64 + 28);
    if (v3 != 0) {
        v4 = (struct s_140cb60a0_34 *)sub_144f61f30(v3);
        if (v4 != NULL) {
            if (v4->f0x344_8 != 7) {
                v5 = (struct s_140cb63b0_2 *)sub_144f61f30(v3);
                sub_140cb63b0(v2->f0x9c_32, v2->f0xe8_32, v5); return;
            }
        }
    }
    return;
}

void class_1462f7170::vf115()
{
    sub_140cb65c0(this); return;
}

void class_1461f7650::vf115()
{
    sub_140cb64f0(this); return;
}

void class_1462e6510::vf115_thunk()
{
    this->vf115(); return;
}

void class_1466fe010::vf2(struct s_14076c8d0_32 *a2, struct s_1404b3460_1 *a3, uint16_t a4, uint32_t a5)
{
    struct class_1466fe010 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v4;
    uint8_t v3;
    uint128_t v6;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[33];

    v1 = a2->f0x18_64;
    v2 = a2->f0x10_32;
    v3 = a2->f0x20_8;
    v4 = a5;
    local_90 = (uint64_t)&g_1466fe100;
    v5 = a2->f0x8_64;
    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_88)), a3);
    *(uint16_u *)&local_88[24] = a4;
    *(uint32_u *)&local_88[28] = v4;
    *(uint64_u *)&local_68[8] = v5;
    *(uint32_u *)&local_68[16] = v2;
    *(uint64_u *)&local_68[24] = v1;
    *(uint8_t *)&local_68[32] = v3;
    *(ptr_u *)local_68 = (void *)&g_1466fe130;
    local_90 = (uint64_t)&g_1466fe0d0;
    VCALL(&self->f0x8_64, 4)(((char *)((void *)self)) + 8, &local_90);
    if ((void *)&self->f0x8_64 != &local_90) {
        VCALL(&self->f0x30_64, 6)(((char *)((void *)self)) + 48, local_68);
    }
    v6 = *(uint128_u *)&local_68[8];
    *(uint128_u *)(((char *)((void *)self)) + 65) = *(uint128_u *)&local_68[17];
    *(uint128_u *)(((char *)((void *)self)) + 56) = v6;
    return;
}

void sub_140cb6220(struct s_140cb6220_0 *a1, struct s_140cb6220_1 *a2)
{
    uint128_t v1;
    uint8_t local_30[20];

    sub_140cb5fd0(((struct s_1404b3460_1 *)(local_30)), ((struct s_1404b3460_1 *)(((char *)((void *)a2)) + 8)));
    sub_14512af20(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1404372d0_0 *)(local_30)));
    a1->f0x18_32 = *(uint32_u *)&local_30[16];
    a1->f0x20_16 = a2->f0x20_16;
    a1->f0x24_32 = a2->f0x24_32;
    if ((void *)a1 != a2) {
        VCALL(&a1->f0x28_64, 6)(((char *)((void *)a1)) + 40, ((char *)((void *)a2)) + 40);
    }
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)(((char *)((void *)a1)) + 57) = *(uint128_u *)(((char *)((void *)a2)) + 57);
    *(uint128_u *)(((char *)((void *)a1)) + 48) = v1;
    return;
}

int8_t class_1466fe170::vf6(struct class_1466fe130 *a2)
{
    uint8_t v1;

    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    this->f0x18_64 = a2->f0x18_64;
    this->f0x10_32 = a2->f0x10_32;
    v1 = a2->f0x20_8;
    this->f0x20_8 = v1;
    return v1;
}

void *class_14618c2a0::sub_140cb62c0()
{
    void *v1, *v8, *v9;
    struct s_140cb62c0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;

    v1 = ((char *)((void *)this)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147445e88));
    if (v2->f0xc_32 == v2->f0x10_32) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 4, 819, 0x529f3711);
        __trap("bp");
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            *(uint128_u *)(((char *)(v9)) + 16) = 0;
            *(ptr_u *)v9 = (void *)&g_14618d990;
            *(uint64_u *)(((char *)(v9)) + 8) = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_140cb63b0(uint32_t a1, uint32_t a2, struct s_140cb63b0_2 *a3)
{
    struct s_140cb63b0_32 *v1;
    uint8_t v2;

    if ((uint8_t)sub_14207ad70(a1, a2) == 0) {
        return;
    }
    v1 = (struct s_140cb63b0_32 *)sub_140bb8540(a1);
    sub_14094d5c0(((struct s_14094d5c0_0 *)(v1)), 1);
    v2 = a3->f0x3b2_8;
    if (v2 < a3->f0x3b1_8) {
        if (v1->f0x159_8 == 1) {
            if (v1->f0x154_32 == *(uint32_u *)&g_14abbef40) {
                return;
            }
        }
        sub_1417caf80(a3, (uint32_t)v2 + 1);
        *(uint32_u *)&g_14a9ec594 = *(uint32_u *)&g_14a9ec594 + 1;
    }
    return;
}

void sub_140cb6420(struct s_140cb6420_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v7;
    uint16_t v4, v5;
    bool v6;
    uint64_t local_28;

    sub_145206a00(&local_28, 2);
    v1 = local_28;
    v2 = (__clobbered_rcx & 0xffffffffffff0000) | *(uint16_u *)&g_147445e80;
    for (;;) {
        v3 = (uint32_t)v2;
        v4 = *(uint16_u *)&g_147445e80;
        v5 = (uint32_t)(v2 + 1) & 0x3ff;
        v6 = (uint16_t)v2 == v4;
        *(uint16_u *)&g_147445e80 = v6 ? v5 : v4;
        v7 = v6 ? v3 : (v3 & 0xffffffffffff0000) | v4;
        if ((uint16_t)v2 != (uint16_t)v7) {
            v2 = v7;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_147445e7c = v1;
    a1->f0x0_64 = sub_140cb6490();
    a1->f0x8_32 = v1;
    a1->f0xc_16 = v5;
    a1->f0xe_16 = a2;
    return;
}

uint64_t sub_140cb6490(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1499ffa88 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499ffa88);
        if (*(uint32_u *)&g_1499ffa88 == -1) {
            *(uint64_u *)&g_1499ffa80 = sub_141994040();
            sub_1455db934(&g_1499ffa88);
        }
    }
    return *(uint64_u *)&g_1499ffa80;
}

void sub_140cb64f0(struct class_1461f7650 *a1)
{
    uint32_t v1, v3;
    struct s_143d5b8b0_0 *v2;
    struct s_140cb64f0_32 *v4;
    uint8_t v5;
    struct s_140cb64f0_33 *v6;

    if (__builtin_expect(!!(a1->f0xc0_16 != 6), 0)) {
        sub_14014fb70(((struct s_1400016d0_33 *)(a1)), 6);
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143d5b8b0_0 *)sub_1406ca2d0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_143d5b8b0(v2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_140cb64f0_32 *)sub_1408a1820(v3);
    if (v4 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf115(); return;
    }
    v5 = v4->f0x1e0_8;
    sub_1416fe0a0(((struct s_1416fe050_0 *)(v4)), 7, 6, 5);
    if (__builtin_expect(!!(v5 == 10), 0)) {
        v6 = (struct s_140cb64f0_33 *)sub_144eb34d0(a1->f0x9c_32);
        if (v6 != NULL) {
            sub_140c8c650(v6, 1, 0xffffffff, v6->f0x104_32, 1, 0, 1);
        }
        a1->vt->vf63(a1, 3);
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf115(); return;
}

void sub_140cb65c0(struct class_1462f7170 *a1)
{
    uint16_t v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_140c97620_0 *v5;
    void *v7;
    struct s_140cb6740_0 *v8;
    struct s_140cb70d0_0 *v9;
    struct s_140fc64e0_0 *v10;

    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf115();
    sub_140cb6730(((struct s_1403f9cf0_32 *)(sub_140bb8540(a1->f0x9c_32))));
    sub_140cb6860(a1->f0x9c_32);
    v1 = a1->f0xc0_16;
    v2 = a1->f0x9c_32;
    v3 = sub_140cb6770(v2, v1);
    if (__builtin_expect(!!(v1 != (uint16_t)v3), 0)) {
        sub_14014fb70(((struct s_1400016d0_33 *)(a1)), (uint16_t)v3);
    } else if (sub_144fdf400(v2) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), v1, 0x2001a, 1, 1, 1, 1, 3);
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140c97620_0 *)sub_14501d140(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_140cb6750(v5);
        v6 = a1->f0x9c_32;
    }
    v7 = (void *)sub_144ef6280(v6);
    if (v7 != NULL) {
        sub_140cb6760(v7);
        v6 = a1->f0x9c_32;
    }
    v8 = (struct s_140cb6740_0 *)sub_144fdf400(v6);
    if (v8 != NULL) {
        sub_140cb6740(v8);
        v6 = a1->f0x9c_32;
    }
    v9 = (struct s_140cb70d0_0 *)sub_144fa1860(v6);
    if (v9 != NULL) {
        sub_140cb70d0(v9);
        v6 = a1->f0x9c_32;
    }
    v10 = (struct s_140fc64e0_0 *)sub_144edb7b0(v6);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_140fc64e0(v10);
        v6 = a1->f0x9c_32;
    }
    sub_140cb6830(v6);
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1308) != 0), 0)) {
        sub_142086190(a1->f0x9c_32); return;
    }
    return;
}

void sub_140cb6730(struct s_140cb6730_0 *a1)
{
    a1->f0x4e_8 = 0;
    return;
}

void sub_140cb6740(struct s_140cb6740_0 *a1)
{
    a1->f0x11_8 = a1->f0x11_8 & 0xfb;
    return;
}

void sub_140cb6750(struct s_140c97620_0 *a1)
{
    sub_140c97620(a1, 1, 0); return;
}

void sub_140cb6760(void *a1)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + 49;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = ((char *)(a1)) + 137;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfb;
    v3 = ((char *)(a1)) + 111;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x10;
    return;
}

uint64_t sub_140cb6770(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint16_t)a2 == 5), 0)) {
        v1 = ((uint64_t)(uint8_t)sub_144e71070(a1) << 2) + 1;
    } else {
        v1 = a2;
    }
    return v1;
}

void class_1462e6510::vf115()
{
    uint64_t v1;
    struct s_141525020_0 *v2;

    if (__builtin_expect(!!(this->f0x30_8 != 3), 0)) {
        v1 = 7;
    } else if ((uint8_t)sub_144da28f0(this->f0x9c_32) != 0) {
        v1 = 6;
    } else {
        v1 = 7;
    }
    this->vt->vf98(this, v1);
    v2 = (struct s_141525020_0 *)sub_144e29d60(this->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_141525020(v2); return;
}

void class_1462e6510::vf98(uint32_t a2)
{
    uint32_t v1;

    v1 = this->f0xe8_32;
    this->f0xe8_32 = ((a2 & 0xf) << 18) | (v1 & 0xfc03ffff) | ((v1 << 4) & 0x3c00000);
    return;
}

void sub_140cb6830(uint32_t a1)
{
    struct s_140cb6830_32 *v1;
    void *v2;

    v1 = (struct s_140cb6830_32 *)sub_145049640(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x20_64;
        VCALL(v2, 17)(v2, v1); return;
    }
    return;
}

void sub_140cb6860(uint32_t a1)
{
    uint16_t v1;
    struct s_140cb6860_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 52) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140a95df0_32 *)(*(ptr_u *)&g_14abbeee8));
        v3 = v2->f0x340_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 416);
            VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x348_64); return;
        }
    }
    return;
}

void sub_140cb68c0(struct s_140cb68c0_0 *a1, uint32_t a2, struct s_140cb6a80_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_140cb68c0_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 52) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 151);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_140cb6a80(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab198));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_140cb6a20(struct s_140cb6a20_0 *a1, struct s_140cb6a20_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    sub_140cb6a70(((struct class_14650f240 *)(a2)));
    a2->f0x8_64 = 0;
    return;
}

void sub_140cb6a70(struct s_140cb6a70_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x8_8 & 1) == 0), 0)) {
        VCALL(a1, 4)(a1); return;
    }
    return;
}

void sub_140cb6a80(struct s_140cb6a80_0 *a1)
{
    struct s_140cb6b30_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (struct s_140cb6b30_0 *)a1->f0x148_64;
    if (v1 != NULL) {
        sub_140cb6b10(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x148_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x130_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 304);
    }
    a1->f0x130_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x88_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 136);
    }
    a1->f0x88_64 = 0;
    return;
}

void sub_140cb6b10(struct s_140cb6b30_0 *a1)
{
    sub_140cb6b30(a1);
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 38))); return;
}

void sub_140cb6b30(struct s_140cb6b30_0 *a1)
{
    uint16_t v1;
    struct s_140cb6c30_0 *v2;

    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = (struct s_140cb6c30_0 *)sub_144fd4840(v1);
        if (v2 != NULL) {
            sub_140cb6c30(v2, 0xffffffff);
        }
        a1->f0x28_16 = 0xffff;
    }
    return;
}

void sub_140cb6b70(struct s_140cb6b70_0 *a1, uint64_t a2)
{
    struct s_140cb6b70_33 *v1;
    struct s_140cb6b70_34 *v2;
    struct s_140cb6b70_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 152) {
        return;
    }
    v1 = ((struct s_140cb6b70_33 *)(*(ptr_u *)(a1->f0x8_64 + 1208)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140cb6b70_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab198));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140cb6b70_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140cb6c30(struct s_140cb6c30_0 *a1, uint32_t a2)
{
    struct s_140cb6c30_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    if (a1 == NULL || a1->f0x44_32 != a2) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1484055b0));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_140cb6d00(struct s_140cb6d00_0 *a1, uint64_t a2)
{
    struct s_140cb6d00_33 *v1;
    struct s_140cb6d00_34 *v2;
    struct s_140cb6d00_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 137) {
        return;
    }
    v1 = ((struct s_140cb6d00_33 *)(*(ptr_u *)(a1->f0x8_64 + 1088)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140cb6d00_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab140));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140cb6d00_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140cb6dc0(struct s_140cb6dc0_0 *a1, uint64_t a2)
{
    struct s_140cb6dc0_33 *v1;
    struct s_140cb6dc0_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 135) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 1072)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fd280));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_140cb6e00(struct s_140cb6e00_0 *a1, uint64_t a2)
{
    struct s_140cb6e00_33 *v1;
    struct s_140cb6e00_34 *v2;
    struct s_140cb6e00_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 44) {
        return;
    }
    v1 = ((struct s_140cb6e00_33 *)(*(ptr_u *)(a1->f0x8_64 + 344)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140cb6e00_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafe0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140cb6e00_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_140cb6ec0(struct s_140cb6ec0_0 *a1, uint64_t a2)
{
    struct s_140cb6ec0_33 *v1;
    struct s_140cb6ec0_34 *v2;
    struct s_140cb6ec0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 169) {
        return;
    }
    v1 = ((struct s_140cb6ec0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1344)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140cb6ec0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab210));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140cb6ec0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void class_1461f7650::vf98(int32_t a2)
{
    uint32_t v1, v2, v5;
    bool v3, v7;
    uint64_t v4, v6;

    v1 = this->f0xe8_32;
    v2 = (v1 >> 18) & 0xf;
    if (v2 != (uint32_t)a2) {
        v3 = (v1 & 0x380000) == 0x180000;
        v4 = ((uint64_t)v2 << 2) + (uint64_t)g_14a4aca34;
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        v5 = this->f0xe8_32;
        this->f0xe8_32 = (((uint32_t)a2 & 0xf) << 18) | (v5 & 0xfc03ffff) | ((v5 << 4) & 0x3c00000);
        v6 = ((int64_t)a2 << 2) + (uint64_t)g_14a4aca34;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        v7 = (this->f0xe8_32 & 0x380000) == 0x180000;
        if (v3 ^ v7) {
            sub_140890700(((struct s_1401dfa60_33 *)(sub_144db6340(this->f0x9c_32))), 32, v7);
            sub_140cb7070(this, v3, v7); return;
        }
    }
    return;
}

void sub_140cb7070(struct s_140cb7070_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a4aca60)));
    if (a2 != 0) {
        sub_140432a70(((struct s_140005030_32 *)(&g_14a4ac190)), a1->f0x9c_32);
    }
    if (a3 != 0) {
        sub_1401e0300(((struct s_140005030_32 *)(&g_14a4ac190)), a1->f0x9c_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4aca60))); return;
}

void sub_140cb70d0(struct s_140cb70d0_0 *a1)
{
    uint64_t v1, v5, v11, v14;
    void *v2;
    struct s_140cb70d0_32 *v3;
    uint32_t v4, v10, v12;
    struct s_140cb70d0_33 *v6;
    struct s_141310420_0 *v7;
    struct class_1463fbe50 *v8;
    struct s_140cb70d0_35 *v9;
    struct s_140cb70d0_36 *v13;
    struct s_140cb70d0_34 *v15;
    uint8_t local_40[16];
    uint8_t local_30[8];
    uint8_t local_28[8];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = (struct s_140cb70d0_32 *)sub_144da10f0(*(uint32_u *)v2);
    a1->f0xe46_8 = a1->f0xe46_8 | 0x80;
    if (v3 == NULL) {
        return;
    }
    v3->f0x60_8 = v3->f0x60_8 | 1;
    v4 = *(uint32_u *)v2;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 32) & 0x20) != 0 || (*(uint8_t *)(v5 + 172) & 0x20) != 0) {
            return;
        }
    }
    v6 = (struct s_140cb70d0_33 *)sub_144e23c00(v4);
    if (v6 != NULL) {
        v7 = (struct s_141310420_0 *)sub_1452efd90(v6->f0x48_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_141310420(v7) == 254) {
                return;
            }
        }
    }
    v8 = (struct class_1463fbe50 *)sub_144eb7510(((struct s_14019bd30_0 *)(v3->f0x650_64)), 114);
    if (v8 != NULL) {
        v9 = (struct s_140cb70d0_35 *)((struct class_1463fbe50 *)(v8))->vf67(0);
        if (v9 != NULL) {
            v10 = v9->f0x48_32;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(((char *)((void *)v9)) + (v11 << 2) + 40);
                    if ((v12 & 0x3f8000) != 0x48000) goto continue_140cb719c;
                    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                    if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) & v13->f0x30_32) != 0 || v13->f0x0_64 == 0) break;
                    if (sub_14141de20(v9->f0x10_64, local_28, local_30) == 0) break;
                    *(uint32_u *)local_40 = 0;
                    *(uint64_u *)&local_40[8] = 0;
                    sub_1453b7790(((struct s_14075cca0_32 *)(local_40)));
                    sub_1454b6730(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                    if (*(uint32_u *)local_40 == 0) break;
                    do {
                        sub_1453b77c0(((struct s_14075cca0_32 *)(local_40)));
                    } while (*(uint32_u *)local_40 != 0);
                    break;
                continue_140cb719c:
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
        }
    }
    if ((uint8_t)sub_141fd9bc0(((struct class_1463e5de0 *)(*(uint64_u *)(v1 + 32))), *(uint32_u *)v2) == 0) {
        v14 = ((uint64_t)(sub_14044cb70(v3)));
        v15 = (struct s_140cb70d0_34 *)v3->f0x650_64;
        VCALL(v15, 8)(v15, v14, 5);
        VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600); return;
    }
    return;
}
