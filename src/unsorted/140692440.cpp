#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140692440.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400317a0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400b1030.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1400.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140106fd0.h"
#include "unsorted/140117a50.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14026ae90.h"
#include "unsorted/14038d530.h"
#include "unsorted/14053aac0.h"
#include "unsorted/140694b10.h"
#include "unsorted/1407dad90.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140fc88d0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1411d3860.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/14254ad70.h"
#include "unsorted/142750af0.h"
#include "unsorted/142bb3880.h"
#include "unsorted/142bb3900.h"
#include "unsorted/142fe8fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da2360.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f3a9e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145050850.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451fb510.h"
#include "unsorted/145210360.h"
#include "unsorted/145350ed0.h"
#include "unsorted/145369610.h"
#include "unsorted/14550c740.h"
#include "unsorted/1455b56c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140692440(struct s_140692440_0 *a1, uint8_t a2)
{
    struct s_144fa4d10_0 *v1;
    struct s_140692440_32 *v2;
    struct s_140692440_33 *v3;
    struct s_140692440_35 *v4;
    void *v5;
    struct s_140692440_36 *v6;
    uint64_t v7;

    sub_1412e10d0(a1);
    sub_1406925b0(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 1872)));
    sub_140692f90(a1);
    v1 = (struct s_144fa4d10_0 *)a1->f0x340_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140692440_32 *)a1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_140692440_33 *)v2->f0x28_64;
            if (v3 != NULL && (*(uint8_t *)(v3->f0x10_64 + 868) & 2) == 0) goto L_b4;
        }
        v4 = (struct s_140692440_35 *)sub_1450ab140(a1, 0xffffffff, 0);
        if (v4 != NULL) {
            sub_142feb220(v1, v4->f0x20_32);
        }
    }
L_b4:
    sub_140692510(a1, 0);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v5 = (void *)a1->f0x348_64;
    if (v5 != NULL) {
        v6 = (struct s_140692440_36 *)VCALL(v5, 11)(v5);
        if (v6 != NULL) {
            v7 = ((uint64_t)(sub_1450e1520(v6->f0x9c_32)));
            if (v7 != 0) {
                sub_14254ad70(((struct s_14254ad70_0 *)(v7 + 88)), a1); return;
            }
        }
    }
    return;
}

void sub_140692510(struct s_140692510_0 *a1, uint32_t a2)
{
    struct s_140694b10_1 *v1;
    uint8_t local_30[32];

    sub_140692570(a1->f0x754_32, ((void *)(a1->f0x758_64)), a2);
    if (__builtin_expect(!!(a2 == 1), 0)) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_3();
        if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_30))) != 0) {
            v1 = (struct s_140694b10_1 *)a1->f0x340_64;
            if (v1 != NULL) {
                sub_140694b10(a1, v1);
            }
        }
    }
    return;
}

void sub_140692570(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a2)) + v1);
            VCALL(v2, 17)(v2, a3);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}

void sub_1406925b0(struct s_1406925b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_140692610(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 11)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void class_1461fb430::vf11()
{
    sub_140692c00(this); return;
}

void sub_140692610(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a2)) + v1);
            VCALL(v2, 15)(v2);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}

struct class_146300e48 *class_146300e48::ctor_3()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 20;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void class_1461fb7d0::vf17(uint32_t a2)
{
    uint32_t v1;
    uint32_t local_4c;
    uint8_t local_48[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_48)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    sub_140692730(((struct s_1400bf940_32 *)(*(uint64_u *)&local_48[8])), &local_4c);
    v1 = local_4c;
    sub_140692780(((struct s_140004850_16 *)(*(uint64_u *)&local_48[8])), &local_4c);
    if (__builtin_expect(!!((v1 >> (a2 & 0x1f)) & 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1400b0ec0(((struct s_1400b0ec0_0 *)(this->f0x20_64)), ((void *)(*(uint64_u *)&local_48[8])), 0, 0) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_48[8] + 120)) == 0), 1)) {
                sub_1406927d0(this);
                return;
            }
        }
        sub_140692890(this);
        return;
    }
    if ((local_4c & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) == 0) {
        return;
    }
    sub_1406927d0(this);
    return;
}

int32_t sub_140692730(struct s_140692730_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x58_32;
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_140692780(struct s_140692780_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = a1->f0x5c_32;
    return;
}

void sub_1406927d0(struct class_1461fb7d0 *a1)
{
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    a1->f0x30_32 = *(uint32_u *)(*(uint64_u *)&local_30[8] + 96);
    a1->f0x34_8 = 0;
    return;
}

void class_1465b0ac0::vf15()
{
    this->sub_1406949c0(); return;
}

void class_1461fb5e0::vf17(uint32_t a2)
{
    struct s_140692820_32 *v1;
    void *v2;
    struct s_140692820_33 *v3;

    if (a2 != 0) {
        return;
    }
    v1 = (struct s_140692820_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140692820_33 *)VCALL(v2, 11)(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
            if ((uint8_t)sub_1450e1330(((void *)(v1->f0x28_64)), 189) == 0) {
                sub_1400b1030(this, 1); return;
            }
        }
    }
    return;
}

void sub_140692890(struct class_1461fb7d0 *a1)
{
    uint8_t local_30[32];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    a1->f0x30_32 = (uint32_t)sub_1400b1060(((struct s_1400b0ec0_0 *)(a1->f0x20_64)), ((struct class_146300e48 *)(local_30)));
    a1->f0x34_8 = 1;
    return;
}

void class_1461fb4c0::vf11()
{
    struct s_1406928e0_32 *v1;
    void *v2;
    int64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1406928e0_32 *)this->f0x20_64;
    v2 = (void *)v1->f0x348_64;
    if (v2 != NULL) {
        VCALL(v2, 11)(v2);
    }
    if (__builtin_expect(!!((v1->f0x11ca_8 & 0x10) != 0), 1)) {
        sub_140692980(this); return;
    }
    if (__builtin_expect(!!((v1->f0x11cb_8 & 2) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v1->f0x338_32;
        v3 = *(uint32_u *)((v4 < v1->f0x330_16 ? (uint64_t)v4 * 20 + v1->f0x328_64 : 0) + 12);
    }
    sub_1411d3b70(this, v3);
    if (this->f0x70_32 == 0) {
        v5 = this->f0x28_32;
        if (this->f0x8c_32 > v5 && *(uint8_t *)(this->f0x90_64 + v5) == 1) {
            sub_140692b50(v1);
        }
    }
    sub_140692980(this); return;
}

void sub_140692980(struct class_1461fb4c0 *a1)
{
    struct s_140692980_32 *v1;
    struct s_140692980_33 *v2;
    uint16_t v3;
    void *v4, *v7, *v10;
    bool v5;
    uint64_t v6, v8, v9, v12;
    uint32_t v11;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_140692980_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140692980_33 *)v1->f0x780_64;
    if (v2 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_140692b40(a1, &local_48[8]);
    v3 = v2->f0x138_16;
    v4 = (void *)v2->f0x130_64;
    v5 = v3 != 0;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = *(uint64_u *)&local_48[8];
        v7 = v4;
        v8 = (uint32_t)v3 << 4;
        do {
            if (*(uint64_u *)v7 == (uint64_t)a1 && *(uint64_u *)(((char *)(v7)) + 8) == v6) {
                if ((((uint64_t)v7 - (uint64_t)v4) >> 35) & 1) break;
                return;
            }
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    *(uint64_u *)&local_38[8] = 0;
    sub_140692b40(a1, &local_38[8]);
    *(ptr_u *)local_38 = a1;
    if (v3 != v2->f0x13a_16) {
        v9 = v3;
        v10 = v4;
    } else {
        v11 = (uint64_t)v3 + 16;
        v10 = (void *)sub_144d9c140(8, v11 << 4);
        if (__builtin_expect(!!(v5), 0)) {
            memcpy(v10, v4, (uint32_t)v3 << 4);
        }
        v12 = ((uint32_t)v3 << 4) + (uint64_t)v10;
        if (v10 != NULL) {
            *(uint128_u *)v12 = 0;
        }
        *(v256_u *)(v12 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v12 + 208) = v256(0, 0, 0, 0);
        *(uint128_u *)(v12 + 240) = 0;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v2->f0x13a_16 = v11;
        v2->f0x130_64 = (uint64_t)v10;
        v9 = v2->f0x138_16;
    }
    v2->f0x138_16 = v9 + 1;
    *(uint128_u *)(((char *)(v10)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)local_38;
    sub_140fc88d0(((struct s_14047fa70_0 *)(v2)), ((struct s_140007b80_0 *)(local_38)));
    return;
}

void *sub_140692b40(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1411d3860;
    return a1;
}

uint128_t sub_140692b50(struct s_140692b50_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1, *v3;
    int8_t v2;
    uint8_t v4;
    struct s_140692bd0_0 *v5;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        xmm0 = VCALL(v1, 11)(v1,   &rax);
    }
    v2 = a1->f0x11c9_8;
    if (v2 < 0) {
        return xmm0;
    }
    v3 = (void *)a1->f0x348_64;
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 11)(v3);
        v4 = a1->f0x11c9_8;
    }
    a1->f0x11c9_8 = v4 | 0x80;
    v5 = (struct s_140692bd0_0 *)((void * (*)(FD_ANYARGS))sub_145050850)(a1->f0x754_32, a1->f0x758_64, 0x2efdde96,   &xmm0);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_140692bd0)(v5)));
    }
    return xmm0;
}

void sub_140692bd0(struct s_140692bd0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x70_32 == 1), 0)) {
        sub_14101a380(((struct class_1461fb4c0 *)(a1)), 1, a1->f0x48_f32 >= 0.0f); return;
    }
    return;
}

uint64_t sub_140692c00(struct s_140692c00_0 *a1)
{
    int32_t v1, v10, v12, v15, v16, v26, v27, v28, v29, v32, v36, v40, v41, v44;
    void *v2, *v4, *v5, *v17, *v22, *v23, *v25, *v33, *v35, *v37, *v39, *v42;
    uint64_t v3, v6, v13, v14, v18, v21, v24, v30, v31, v34, v38, v43;
    struct s_140692c00_33 *v7;
    struct s_140692c00_35 *v8;
    struct s_140692c00_37 *v9;
    struct s_140692c00_38 *v11;
    struct s_140c4eb90_0 *v19;
    struct s_140c4eb90_1 *v20;
    uint8_t local_9c[36];
    uint8_t local_78[16];

    v1 = a1->f0x34_32;
    *(ptr_u *)&local_9c[4] = a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x38_64;
        a1 = ((struct class_1461fb430 *)(*(ptr_u *)&local_9c[4]));
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) break;
        }
    }
    a1->f0x34_32 = 0;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_78))->ctor_9();
    sub_14505b690(((struct class_1465eac40 *)(local_78)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v7 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_78[8]));
    a1->f0x28_32 = v7->f0x20_32;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x20_64 + 832)));
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v8 = (struct s_140692c00_35 *)sub_144eaa5c0(v8->f0x9c_32);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = (struct s_140692c00_37 *)sub_1401ec990(v7);
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        return (uint64_t)v9;
    }
    v11 = (struct s_140692c00_38 *)v9->f0x8_64;
    *(ptr_u *)&local_9c[20] = ((char *)((void *)v8)) + 24;
    *(ptr_u *)&local_9c[28] = ((char *)((void *)v11)) + (uint64_t)v10 * 24;
    do {
        v12 = a1->f0x34_32;
        if (v12 != a1->f0x30_32) {
            v13 = v12;
            v14 = a1->f0x38_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = sub_144d9c140(8, ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4));
            v16 = a1->f0x34_32;
            v17 = (void *)a1->f0x38_64;
            if (v16 != 0) {
                v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
                *(uint64_u *)&local_9c[12] = v18;
                v19 = (struct s_140c4eb90_0 *)(v14 + 8);
                v20 = ((struct s_1409cd730_32 *)(((char *)(v17)) + 8));
                do {
                    if ((uint64_t)v19 != 8) {
                        *(uint64_u *)(((char *)((void *)v19)) - 8) = *(uint64_u *)(((char *)((void *)v20)) - 8);
                        *(uint128_u *)v19 = 0;
                        sub_140c4eb90(v19, v20);
                    }
                    v19 = ((struct s_1409cd730_32 *)(((char *)((void *)v19)) + 24));
                    v20 = ((struct s_1409cd730_32 *)(((char *)((void *)v20)) + 24));
                    v18 = v18 - 24;
                } while (v18 != 0);
                a1 = ((struct class_1461fb430 *)(*(ptr_u *)&local_9c[4]));
                v21 = 0;
                do {
                    v22 = ((char *)(v17)) + v21;
                    *(uint32_u *)(((char *)(v22)) + 12) = 0;
                    v23 = ((char *)(v22)) + 16;
                    v24 = *(uint64_u *)v23;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    *(uint32_u *)(((char *)(v22)) + 8) = 0;
                    *(uint64_u *)v23 = 0;
                    v21 = v21 + 24;
                } while (*(uint64_u *)&local_9c[12] != v21);
                v17 = (void *)a1->f0x38_64;
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            a1->f0x38_64 = v14;
            a1->f0x30_32 = v15;
            v13 = a1->f0x34_32;
        }
        a1->f0x34_32 = v13 + 1;
        v25 = (void *)(v14 + (uint64_t)(uint32_t)v13 * 24);
        if (v14 == 0) {
            v26 = *(uint32_u *)v25;
        } else {
            v27 = v11->f0x0_32;
            *(uint32_u *)v25 = v27;
            *(uint32_u *)(((char *)(v25)) + 4) = 0xffffffff;
            *(uint128_u *)(((char *)(v25)) + 8) = 0;
            v26 = v27;
        }
        v28 = *(uint32_u *)(((char *)((void *)v8)) + 20);
        if (v28 == 0) {
            v29 = 0xffffffff;
            v30 = v28;
        } else {
            v31 = 0;
            for (;;) {
                sub_140019da0(*(uint32_u *)(((char *)((void *)v8)) + v31 + 52), local_9c);
                if (*(uint32_u *)local_9c == v26) break;
                v31 = v31 + 264;
                if (((uint64_t)v28 << 8) + ((uint64_t)v28 << 3) == v31) {
                    v29 = 0xffffffff;
                    v30 = v28;
                    goto L_b27;
                }
            }
            v29 = (uint32_t)(v31 >> 3) * 0x3e0f83e1;
            v30 = *(uint64_u *)&local_9c[20];
        }
    L_b27:
        *(uint32_u *)(((char *)(v25)) + 4) = v29;
        v32 = v11->f0xc_32;
        if (v32 == 0) goto continue_b36;
        v33 = (void *)v11->f0x10_64;
        v34 = 0;
        do {
            *(uint32_u *)&local_9c[12] = *(uint32_u *)(((char *)(v33)) + v34);
            v35 = ((char *)(v25)) + 12;
            v36 = *(uint32_u *)v35;
            v37 = ((char *)(v25)) + 8;
            if (v36 != *(uint32_u *)v37) {
                v38 = v36;
                v39 = *(ptr_u *)(((char *)(v25)) + 16);
            } else {
                v40 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                v39 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                v41 = *(uint32_u *)v35;
                if (v41 != 0) {
                    memcpy(v39, ((void *)(*(uint64_u *)(((char *)(v25)) + 16))), (uint64_t)v41 << 2);
                }
                v42 = ((char *)(v25)) + 16;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(ptr_u *)v42 = v39;
                *(uint32_u *)v37 = v40;
                v38 = *(uint32_u *)v35;
            }
            v44 = *(uint32_u *)&local_9c[12];
            v30 = (uint32_t)v38;
            v34 = v34 + 4;
            *(uint32_u *)v35 = v38 + 1;
            *(uint32_u *)(((char *)(v39)) + (v30 << 2)) = v44;
        } while ((uint64_t)v32 << 2 != v34);
    continue_b36:
        v11 = ((struct s_1401808c0_33 *)(((char *)((void *)v11)) + 24));
        a1 = ((struct class_1461fb430 *)(*(ptr_u *)&local_9c[4]));
    } while ((uint64_t)v11 != *(uint64_u *)&local_9c[28]);
    return v30;
}

void sub_140692f90(struct s_140692f90_0 *a1)
{
    struct s_140692f90_32 *v1;
    struct s_140692f90_33 *v2;
    struct s_140692f90_34 *v3;
    uint32_t v4, v8, v9, v10, v11, v12, v20, v23, v25, v26, v27, v30;
    void *v5, *v7, *v17, *v18, *v19, *v21, *v29, *v35, *v36;
    struct s_140692f90_35 *v6;
    uint64_t v13, v14, v15, v22, v24, v31, v32, v34, v37;
    struct s_1407dad90_1 *v16;
    struct s_140692f90_37 *v28;
    struct s_140692f90_38 *v33;
    uint8_t local_168[128];
    uint8_t local_e8[8];
    uint8_t local_e0[44];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[16];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = (struct s_140692f90_32 *)a1->f0x340_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140692f90_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v3 = NULL;
            v5 = ((char *)((void *)v2)) + 24;
            do {
                if (v3 == NULL) {
                    v3 = (struct s_140692f90_34 *)sub_1406947a0(a1);
                    if (v3 == NULL) {
                        return;
                    }
                }
                *(uint64_u *)local_58 = 0xffffffff;
                *(uint8_t *)&local_58[8] = 255;
                *(uint8_t *)&local_58[9] = *(uint8_t *)&local_58[9] & 0xfc;
                sub_1406933e0(local_80, *(uint64_u *)(((char *)(v5)) + 16));
                v6 = (struct s_140692f90_35 *)sub_140694620(*(uint64_u *)local_80, 0);
                if (v6 == NULL) goto continue_b6;
                v7 = (void *)v6->f0x10_64;
                v8 = v3->f0x64_32;
                *(ptr_u *)&local_58[16] = a1;
                v9 = *(uint32_u *)v7;
                *(ptr_u *)&local_a0[8] = v7;
                *(uint64_u *)&local_70[16] = v9;
                v10 = (v9 >> 3) + (v9 & 7);
                v11 = v8 + v10;
                if (v3->f0x60_32 < v11) {
                    sub_1451fb510(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 96)), v11);
                }
                a1 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_58[16]));
                if (v10 == 0) goto continue_b6;
                v12 = *(uint64_u *)&local_70[16];
                *(uint64_u *)&local_a0[16] = (v12 & 0xfffffff8) + ((uint64_t)(v12 & 7) << 3);
                v13 = 0;
                for (;;) {
                    v14 = *(uint64_u *)&local_a0[8];
                    *(uint64_u *)&local_70[16] = v13;
                    v15 = *(uint64_u *)(v14 + v13 + 4);
                    *(uint64_u *)local_70 = v15;
                    sub_140694900(((struct s_140007b80_0 *)(local_e8)), v15);
                    v16 = ((struct s_140692f90_38 *)(*(ptr_u *)local_e8));
                    if (v16 != NULL) {
                        v17 = *(ptr_u *)local_e0;
                        local_b0 = (uint64_t)v17;
                        if (v17 != NULL) {
                            v18 = *(ptr_u *)v17;
                            *(ptr_u *)&local_a0[24] = v16;
                            VTCALL(v18, 1)(v17, v16);
                            v16 = ((struct s_140692f90_38 *)(*(ptr_u *)&local_a0[24]));
                        }
                        sub_1407dad90(v3, v16, local_70, ((struct s_1407a03d0_1 *)(local_58)), 0, 0, ((uint64_t)(&local_b0)), 0, 0x3fffff, 0);
                    }
                    v19 = *(ptr_u *)local_e0;
                    if (v19 != NULL) {
                        VCALL(v19, 2)(v19);
                    }
                    v13 = *(uint64_u *)&local_70[16] + 8;
                    if (*(uint64_u *)&local_a0[16] == v13) break;
                }
            continue_b6:
                v5 = ((char *)(v5)) + 264;
            } while ((uint64_t)v5 != (uint64_t)v2 + (((uint64_t)v4 << 8) + ((uint64_t)v4 << 3)) + 24);
            v1 = (struct s_140692f90_32 *)a1->f0x340_64;
        }
    }
    *(uint8_t *)local_e8 = 0;
    *(uint8_t *)&local_e8[2] = 0;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    *(uint64_u *)&local_e0[16] = 0;
    *(uint32_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[32] = 0;
    *(uint32_u *)&local_e0[40] = 0;
    sub_1406933f0(local_e0, ((struct class_1463e5de0 *)(v1->f0x20_64)));
    *(uint8_t *)&local_e8[1] = 1;
    __chkstk();
    *(ptr_u *)&local_58[8] = local_168;
    *(uint64_u *)local_58 = 16;
    sub_145369610(((uint64_t)(local_e8)), local_58);
    v20 = *(uint32_u *)&local_58[4];
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)&local_58[8];
    v22 = 0;
    v23 = 0;
    do {
        v24 = v22 + 8;
        v25 = v23 + (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v21)) + v22) + 16) >> 3);
        v22 = v24;
        v23 = v25;
    } while ((uint64_t)v20 << 3 != v22);
    if (v25 == 0) {
        return;
    }
    if (v3 == NULL) {
        v3 = (struct s_140692f90_34 *)sub_1406947a0(a1);
        if (v3 == NULL) {
            return;
        }
    }
    v26 = v25 + v3->f0x64_32;
    if (v3->f0x60_32 >= v26) {
        v27 = v20;
    } else {
        sub_1451fb510(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 96)), v26);
        v27 = *(uint32_u *)&local_58[4];
    }
    if (v27 == 0) {
        return;
    }
    *(uint64_u *)&local_58[16] = 0;
    do {
        v28 = ((struct s_1400317a0_0 *)(*(ptr_u *)(*(uint64_u *)&local_58[8] + (*(uint64_u *)&local_58[16] << 3))));
        v29 = (void *)v28->f0x10_64;
        v30 = *(uint32_u *)v29;
        if (v30 < 8) goto continue_b43;
        v31 = 0;
        do {
            v32 = *(uint64_u *)(((char *)(v29)) + ((uint64_t)(v30 & 7) << 3) + 4 + v31);
            local_a8 = v32;
            sub_140694900(((struct s_140007b80_0 *)(local_80)), v32);
            v33 = ((struct s_140692f90_38 *)(*(ptr_u *)local_80));
            if (v33 != NULL && (v33->f0x1a_8 & 0xfe) != 2) {
                v34 = v28->f0x8_64;
                v35 = *(ptr_u *)&local_80[8];
                *(uint64_u *)local_70 = 0xffffffff;
                *(uint8_t *)&local_70[8] = 255;
                *(uint8_t *)&local_70[9] = *(uint8_t *)&local_70[9] & 0xfc;
                *(ptr_u *)local_a0 = v35;
                if (v35 != NULL) {
                    VCALL(v35, 1)(v35);
                }
                sub_1407dad90(v3, v33, &local_a8, ((struct s_1407a03d0_1 *)(local_70)), 0, 0, ((uint64_t)(local_a0)), v34, 0x3fffff, 0);
            }
            v36 = *(ptr_u *)&local_80[8];
            if (v36 != NULL) {
                VCALL(v36, 2)(v36);
            }
            v31 = v31 + 8;
        } while ((v30 & 0xfffffff8) != v31);
        v27 = *(uint32_u *)&local_58[4];
    continue_b43:
        v37 = *(uint64_u *)&local_58[16] + 1;
        *(uint64_u *)&local_58[16] = v37;
    } while (v37 < v27);
    return;
}

void sub_1406933e0(void *a1, uint64_t a2)
{
    sub_1400f2130(a1, ((void *)(a2))); return;
}

void sub_1406933f0(void *a1, struct s_1406933f0_1 *a2)
{
    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_1406933e0(a1, a2->f0x60_64); return;
}

void sub_140693410(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v5, v7, v10, v12, v26, v28, v29, v34, v48, v49, v50, v64, v66, v67, v72, v88, v99,
        v101, v102, v107, v121, v125, v129, v139, v141, v142, v147, v161, v162, v167, v168, v172, v173,
        v174, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201;
    struct s_140693410_32 *v3;
    uint32_t v4, v6, v8, v9, v11, v14, v16, v18, v19, v22, v23, v24, v25, v27, v31, v32, v33, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v51, v53, v56, v57, v60, v61, v62, v63, v65,
        v69, v70, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v91, v92, v95,
        v96, v97, v98, v100, v104, v105, v106, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v122, v124, v127, v131, v132, v135, v136, v137, v138, v140, v144, v145, v146, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v163, v164, v165, v166, v169,
        v171, v176, v180, v182;
    struct s_140693410_36 *v13;
    void *v15, *v20, *v54, *v58, *v89, *v93, *v123, *v128, *v133, *v170, *v178, *v181;
    uint128_t v17, v21, v35, v55, v59, v73, v90, v94, v108, v130, v134, v148;
    uint8_t v30, v68, v103, v143;
    struct s_140693410_39 *v52;
    struct s_140693410_40 *v86;
    struct s_140693410_46 *v126;
    struct s_140693410_47 *v175;
    struct s_140693410_48 *v177;
    struct s_140693410_49 *v179;
    uint8_t local_9d8[8];
    uint128_t local_9c8;
    uint8_t local_958[2064];
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a4[76];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(uint32_u *)&g_1492510d8;
    *(uint64_u *)&local_a4[12] = a2;
    *(uint64_u *)&local_c0[16] = a3;
    *(uint64_u *)&local_a4[52] = a1;
    *(uint64_u *)local_9d8 = 16;
    local_9c8 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint64_u *)&local_958[32] = 0x8080808080808080;
    *(uint64_u *)&local_958[40] = 0x8080808080808080;
    *(uint64_u *)&local_958[176] = 0x8080808080808080;
    *(uint64_u *)&local_958[184] = 0x8080808080808080;
    *(uint64_u *)&local_958[320] = 0x8080808080808080;
    *(uint64_u *)&local_958[328] = 0x8080808080808080;
    *(uint64_u *)&local_958[464] = 0x8080808080808080;
    *(uint64_u *)&local_958[472] = 0x8080808080808080;
    *(uint64_u *)&local_958[608] = 0x8080808080808080;
    *(uint64_u *)&local_958[616] = 0x8080808080808080;
    *(uint64_u *)&local_958[752] = 0x8080808080808080;
    *(uint64_u *)&local_958[760] = 0x8080808080808080;
    *(uint64_u *)&local_958[896] = 0x8080808080808080;
    *(uint64_u *)&local_958[904] = 0x8080808080808080;
    *(uint64_u *)&local_958[1040] = 0x8080808080808080;
    *(uint64_u *)&local_958[1048] = 0x8080808080808080;
    *(uint64_u *)&local_958[1184] = 0x8080808080808080;
    *(uint64_u *)&local_958[1192] = 0x8080808080808080;
    *(uint64_u *)&local_958[1328] = 0x8080808080808080;
    *(uint64_u *)&local_958[1336] = 0x8080808080808080;
    *(uint64_u *)&local_958[1472] = 0x8080808080808080;
    *(uint64_u *)&local_958[1480] = 0x8080808080808080;
    *(uint64_u *)&local_958[1616] = 0x8080808080808080;
    *(uint64_u *)&local_958[1624] = 0x8080808080808080;
    *(uint64_u *)&local_958[1760] = 0x8080808080808080;
    *(uint64_u *)&local_958[1768] = 0x8080808080808080;
    *(uint64_u *)&local_958[1904] = 0x8080808080808080;
    *(uint64_u *)&local_958[1912] = 0x8080808080808080;
    *(uint64_u *)&local_958[2048] = 0x8080808080808080;
    *(uint64_u *)&local_958[2056] = 0x8080808080808080;
    __chkstk();
    v2 = (uint64_t)local_9d8 - (((v1 << 3) + 15) & 0xfffffffffffffff0);
    local_c8 = (uint64_t)&g_1492510c8;
    sub_145350ed0(&local_c8, ((struct s_145350ed0_1 *)(local_c0)));
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)local_c0));
    v4 = *(uint32_u *)&local_c0[8];
    if (__builtin_expect(!!(((v4 != -1) | (v3 != NULL)) == 1), 0)) {
        v5 = v4;
        v6 = 0;
        for (;;) {
            sub_144eaa740(v3->f0xc_32, v5, local_a4);
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_1492510c8)), *(uint32_u *)local_a4)));
            v8 = v6 + 1;
            *(uint64_u *)(v2 + ((uint64_t)v6 << 3)) = *(uint64_u *)v7;
            sub_144eaa760(((struct s_144eaa760_0 *)(local_c0)));
            v3 = ((struct s_140006c10_32 *)(*(ptr_u *)local_c0));
            v9 = *(uint32_u *)&local_c0[8];
            if (((v9 != -1) | (v3 != NULL)) != 0) {
                v5 = v9;
                v6 = v8;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_a4[40] = v8;
        *(uint64_u *)&local_a4[28] = v2;
        if (v6 != -1 && *(uint8_t *)*(uint64_u *)&local_a4[52] != 0) {
            v10 = *(uint32_u *)&local_a4[40];
            *(uint64_u *)&local_a4[60] = 0;
            *(uint64_u *)&local_a4[20] = v10;
            do {
                v11 = *(uint32_u *)(*(uint64_u *)&local_a4[52] + 32);
                if (v11 == 0) goto continue_b38;
                if (*(uint32_u *)(*(uint64_u *)(v2 + (*(uint64_u *)&local_a4[60] << 3)) + 48) == 0) goto continue_b38;
                v12 = *(uint64_u *)(*(uint64_u *)&local_a4[52] + 24);
                *(uint64_u *)&local_a4[68] = v12;
                *(uint64_u *)&local_a4[4] = v12 + ((uint64_t)v11 << 2);
                do {
                    v13 = ((struct s_140106fd0_42 *)(*(ptr_u *)(v2 + (*(uint64_u *)&local_a4[60] << 3))));
                    v14 = v13->f0x30_32;
                    if (v14 == 0) goto L_b37;
                    v15 = (void *)v13->f0x38_64;
                    v16 = *(uint32_u *)*(uint64_u *)&local_a4[68];
                    v17 = (uint8_t)v16 & 0x7f;
                    v18 = v16 >> 7;
                    for (;;) {
                        v19 = v18 & (v14 - 1);
                        v20 = ((char *)(v15)) + (uint64_t)v19 * 400;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v20)) + 16 + (uint64_t)v24 * 24) != v16) goto continue_1406936c1;
                                v25 = (v19 << 4) | v24;
                                if (v25 == -1) goto L_b37;
                                v26 = (uint64_t)v15 + (uint64_t)(v25 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24;
                                v27 = *(uint32_u *)(v26 + 28);
                                if (v27 == 0) goto L_b37;
                                v28 = *(uint64_u *)(v26 + 32);
                                *(uint64_u *)&local_a4[44] = v28 + ((uint64_t)v27 << 3);
                                for (;;) {
                                    v29 = *(uint64_u *)v28;
                                    v30 = (uint8_t)v29 & 0x7f;
                                    v31 = *(uint32_u *)local_9d8;
                                    if (v31 == 0) {
                                        __trap("bp");
                                    }
                                    v32 = (uint32_t)v29 >> 7;
                                    for (;;) {
                                        v33 = v32 & (v31 - 1);
                                        v34 = (uint64_t)&local_9c8 + (uint64_t)v33 * 144;
                                        v35 = *(uint128_t *)v34;
                                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v36 != 0) {
                                            v37 = (uint16_t)v36;
                                            do {
                                                if (*(uint64_u *)(v34 + ((uint64_t)ctz32(v37) << 3) + 16) == v29) goto continue_b36;
                                                v38 = (v37 - 1) & v37;
                                                v37 = v38;
                                            } while (v37 != 0);
                                        }
                                        v39 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                        if (v39 == 0) goto continue_140693790;
                                        v40 = *(uint32_u *)&local_9d8[4];
                                        if (v40 == v31 * 1392 / 100) break;
                                        v41 = ctz32(v39);
                                        v42 = v31 << 4;
                                        v43 = (v33 << 4) | v41;
                                        *(uint8_t *)(v34 + v41) = v30;
                                        *(uint32_u *)&local_9d8[4] = v40 + 1;
                                        if (v43 == v42) {
                                            v44 = v42;
                                        } else {
                                            v45 = v43;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v45 >> 4) * 144 + (v45 & 0xf)))) {
                                                    v44 = v45;
                                                    goto L_b35;
                                                }
                                                v46 = v45 + 1;
                                                v45 = v46;
                                            } while (v42 != v45);
                                            v44 = v42;
                                        }
                                    L_b35:
                                        *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 16) = v29;
                                        goto continue_b36;
                                    continue_140693790:
                                        v32 = v33 + 1;
                                    }
                                    __trap("bp");
                                continue_b36:
                                    v28 = v28 + 8;
                                    if (v28 == *(uint64_u *)&local_a4[44]) goto L_b37;
                                }
                            continue_1406936c1:
                                v47 = (v23 - 1) & v23;
                                v23 = v47;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                L_b37:
                    v2 = *(uint64_u *)&local_a4[28];
                    v48 = *(uint64_u *)&local_a4[68] + 4;
                    *(uint64_u *)&local_a4[68] = v48;
                } while (v48 != *(uint64_u *)&local_a4[4]);
            continue_b38:
                v49 = *(uint64_u *)&local_a4[60] + 1;
                *(uint64_u *)&local_a4[60] = v49;
            } while (v49 != *(uint64_u *)&local_a4[20]);
        }
        if (*(uint32_u *)&local_a4[40] != 0) {
            if (*(uint8_t *)(*(uint64_u *)&local_a4[52] + 1) != 0) {
                v50 = *(uint32_u *)&local_a4[40];
                *(uint64_u *)&local_a4[68] = 0;
                *(uint64_u *)&local_a4[60] = v50;
                do {
                    v51 = *(uint32_u *)(*(uint64_u *)&local_a4[52] + 16);
                    if (v51 != 0xf6a70676 && v51 != 0) {
                        v52 = ((struct s_140019090_34 *)(*(ptr_u *)(*(uint64_u *)&local_a4[28] + (*(uint64_u *)&local_a4[68] << 3))));
                        v53 = v52->f0x20_32;
                        if (v53 != 0) {
                            v54 = (void *)v52->f0x28_64;
                            v55 = (uint8_t)v51 & 0x7f;
                            v56 = v51 >> 7;
                            for (;;) {
                                v57 = v56 & (v53 - 1);
                                v58 = ((char *)(v54)) + (uint64_t)v57 * 400;
                                v59 = *(uint128_t *)v58;
                                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v60 != 0) {
                                    v61 = (uint16_t)v60;
                                    do {
                                        v62 = ctz32(v61);
                                        if (*(uint32_u *)(((char *)(v58)) + 16 + (uint64_t)v62 * 24) != v51) goto continue_140693a5b;
                                        v63 = (v57 << 4) | v62;
                                        if (v63 == -1) goto break_b72;
                                        v64 = (uint64_t)v54 + (uint64_t)(v63 >> 4) * 400 + (uint64_t)(v62 & 0xf) * 24;
                                        v65 = *(uint32_u *)(v64 + 28);
                                        if (v65 == 0) goto break_b72;
                                        v66 = *(uint64_u *)(v64 + 32);
                                        *(uint64_u *)&local_a4[44] = v66 + ((uint64_t)v65 << 3);
                                        for (;;) {
                                            v67 = *(uint64_u *)v66;
                                            v68 = (uint8_t)v67 & 0x7f;
                                            v69 = *(uint32_u *)local_9d8;
                                            if (v69 == 0) {
                                                __trap("bp");
                                            }
                                            v70 = (uint32_t)v67 >> 7;
                                            for (;;) {
                                                v71 = v70 & (v69 - 1);
                                                v72 = (uint64_t)&local_9c8 + (uint64_t)v71 * 144;
                                                v73 = *(uint128_t *)v72;
                                                v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16((uint128_t)v68, (uint128_t)v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v74 != 0) {
                                                    v75 = (uint16_t)v74;
                                                    do {
                                                        if (*(uint64_u *)(v72 + ((uint64_t)ctz32(v75) << 3) + 16) == v67) goto continue_b71;
                                                        v76 = (v75 - 1) & v75;
                                                        v75 = v76;
                                                    } while (v75 != 0);
                                                }
                                                v77 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                                if (v77 == 0) goto continue_140693b2b;
                                                v78 = *(uint32_u *)&local_9d8[4];
                                                if (v78 == v69 * 1392 / 100) break;
                                                v79 = ctz32(v77);
                                                v80 = v69 << 4;
                                                v81 = (v71 << 4) | v79;
                                                *(uint8_t *)(v72 + v79) = v68;
                                                *(uint32_u *)&local_9d8[4] = v78 + 1;
                                                if (v81 == v80) {
                                                    v82 = v80;
                                                } else {
                                                    v83 = v81;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v83 >> 4) * 144 + (v83 & 0xf)))) {
                                                            v82 = v83;
                                                            goto L_b70;
                                                        }
                                                        v84 = v83 + 1;
                                                        v83 = v84;
                                                    } while (v80 != v83);
                                                    v82 = v80;
                                                }
                                            L_b70:
                                                *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v82 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3) + 16) = v67;
                                                goto continue_b71;
                                            continue_140693b2b:
                                                v70 = v71 + 1;
                                            }
                                            __trap("bp");
                                        continue_b71:
                                            v66 = v66 + 8;
                                            if (v66 == *(uint64_u *)&local_a4[44]) goto break_b72;
                                        }
                                    continue_140693a5b:
                                        v85 = (v61 - 1) & v61;
                                        v61 = v85;
                                    } while (v61 != 0);
                                }
                                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                                v56 = v57 + 1;
                            }
                        }
                    }
                break_b72:
                    v86 = ((struct s_1402276f0_1 *)(*(ptr_u *)(*(uint64_u *)&local_a4[28] + (*(uint64_u *)&local_a4[68] << 3))));
                    v87 = v86->f0x40_32;
                    if (v87 == 0) goto L_b100;
                    v88 = *(uint64_u *)(*(uint64_u *)&local_a4[52] + 8);
                    v89 = (void *)v86->f0x48_64;
                    v90 = (uint8_t)v88 & 0x7f;
                    v91 = (uint32_t)v88 >> 7;
                    for (;;) {
                        v92 = v91 & (v87 - 1);
                        v93 = ((char *)(v89)) + (uint64_t)v92 * 400;
                        v94 = *(uint128_t *)v93;
                        v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v95 != 0) {
                            v96 = (uint16_t)v95;
                            do {
                                v97 = ctz32(v96);
                                if (*(uint64_u *)(((char *)(v93)) + 16 + (uint64_t)v97 * 24) != v88) goto continue_140693d5e;
                                v98 = (v92 << 4) | v97;
                                if (v98 == -1) goto L_b100;
                                v99 = (uint64_t)v89 + (uint64_t)(v98 >> 4) * 400 + (uint64_t)(v97 & 0xf) * 24;
                                v100 = *(uint32_u *)(v99 + 28);
                                if (v100 == 0) goto L_b100;
                                v101 = *(uint64_u *)(v99 + 32);
                                *(uint64_u *)&local_a4[44] = v101 + ((uint64_t)v100 << 3);
                                for (;;) {
                                    v102 = *(uint64_u *)v101;
                                    v103 = (uint8_t)v102 & 0x7f;
                                    v104 = *(uint32_u *)local_9d8;
                                    if (v104 == 0) {
                                        __trap("bp");
                                    }
                                    v105 = (uint32_t)v102 >> 7;
                                    for (;;) {
                                        v106 = v105 & (v104 - 1);
                                        v107 = (uint64_t)&local_9c8 + (uint64_t)v106 * 144;
                                        v108 = *(uint128_t *)v107;
                                        v109 = movemask8x16(v_eq8x16(v108, v_shuffle8x16((uint128_t)v103, (uint128_t)v103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v109 != 0) {
                                            v110 = (uint16_t)v109;
                                            do {
                                                if (*(uint64_u *)(v107 + ((uint64_t)ctz32(v110) << 3) + 16) == v102) goto continue_b99;
                                                v111 = (v110 - 1) & v110;
                                                v110 = v111;
                                            } while (v110 != 0);
                                        }
                                        v112 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                        if (v112 == 0) goto continue_140693e32;
                                        v113 = *(uint32_u *)&local_9d8[4];
                                        if (v113 == v104 * 1392 / 100) break;
                                        v114 = ctz32(v112);
                                        v115 = v104 << 4;
                                        v116 = (v106 << 4) | v114;
                                        *(uint8_t *)(v107 + v114) = v103;
                                        *(uint32_u *)&local_9d8[4] = v113 + 1;
                                        if (v116 == v115) {
                                            v117 = v115;
                                        } else {
                                            v118 = v116;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v118 >> 4) * 144 + (v118 & 0xf)))) {
                                                    v117 = v118;
                                                    goto L_b98;
                                                }
                                                v119 = v118 + 1;
                                                v118 = v119;
                                            } while (v115 != v118);
                                            v117 = v115;
                                        }
                                    L_b98:
                                        *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v117 >> 4) * 144 + ((uint64_t)(v117 & 0xf) << 3) + 16) = v102;
                                        goto continue_b99;
                                    continue_140693e32:
                                        v105 = v106 + 1;
                                    }
                                    __trap("bp");
                                continue_b99:
                                    v101 = v101 + 8;
                                    if (v101 == *(uint64_u *)&local_a4[44]) goto L_b100;
                                }
                            continue_140693d5e:
                                v120 = (v96 - 1) & v96;
                                v96 = v120;
                            } while (v96 != 0);
                        }
                        if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
                        v91 = v92 + 1;
                    }
                L_b100:
                    v121 = *(uint64_u *)&local_a4[68] + 1;
                    *(uint64_u *)&local_a4[68] = v121;
                } while (v121 != *(uint64_u *)&local_a4[60]);
            }
        }
        v122 = *(uint32_u *)&local_a4[40];
        v123 = *(ptr_u *)&local_a4[28];
        if (v122 != 0 && *(uint8_t *)(*(uint64_u *)&local_a4[52] + 2) != 0) {
            *(uint64_u *)&local_a4[60] = 0;
            *(uint64_u *)&local_a4[20] = v122;
            do {
                v124 = *(uint32_u *)(*(uint64_u *)&local_a4[52] + 48);
                if (v124 == 0) goto continue_b136;
                if (*(uint32_u *)(*(uint64_u *)(((char *)(v123)) + (*(uint64_u *)&local_a4[60] << 3)) + 80) == 0) goto continue_b136;
                v125 = *(uint64_u *)(*(uint64_u *)&local_a4[52] + 40);
                *(uint64_u *)&local_a4[68] = v125;
                *(uint64_u *)&local_a4[4] = v125 + ((uint64_t)v124 << 3);
                do {
                    v126 = ((struct s_140117a50_0 *)(*(ptr_u *)(((char *)(v123)) + (*(uint64_u *)&local_a4[60] << 3))));
                    v127 = v126->f0x50_32;
                    if (v127 == 0) goto L_b135;
                    v128 = (void *)v126->f0x58_64;
                    v129 = *(uint64_u *)*(uint64_u *)&local_a4[68];
                    v130 = (uint8_t)v129 & 0x7f;
                    v131 = (uint32_t)v129 >> 7;
                    for (;;) {
                        v132 = v131 & (v127 - 1);
                        v133 = ((char *)(v128)) + (uint64_t)v132 * 400;
                        v134 = *(uint128_t *)v133;
                        v135 = movemask8x16(v_eq8x16(v134, v_shuffle8x16(v130, v130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v135 != 0) {
                            v136 = (uint16_t)v135;
                            do {
                                v137 = ctz32(v136);
                                if (*(uint64_u *)(((char *)(v133)) + 16 + (uint64_t)v137 * 24) != v129) goto continue_1406940fa;
                                v138 = (v132 << 4) | v137;
                                if (v138 == -1) goto L_b135;
                                v139 = (uint64_t)v128 + (uint64_t)(v138 >> 4) * 400 + (uint64_t)(v137 & 0xf) * 24;
                                v140 = *(uint32_u *)(v139 + 28);
                                if (v140 == 0) goto L_b135;
                                v141 = *(uint64_u *)(v139 + 32);
                                *(uint64_u *)&local_a4[44] = v141 + ((uint64_t)v140 << 3);
                                for (;;) {
                                    v142 = *(uint64_u *)v141;
                                    v143 = (uint8_t)v142 & 0x7f;
                                    v144 = *(uint32_u *)local_9d8;
                                    if (v144 == 0) {
                                        __trap("bp");
                                    }
                                    v145 = (uint32_t)v142 >> 7;
                                    for (;;) {
                                        v146 = v145 & (v144 - 1);
                                        v147 = (uint64_t)&local_9c8 + (uint64_t)v146 * 144;
                                        v148 = *(uint128_t *)v147;
                                        v149 = movemask8x16(v_eq8x16(v148, v_shuffle8x16((uint128_t)v143, (uint128_t)v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v149 != 0) {
                                            v150 = (uint16_t)v149;
                                            do {
                                                if (*(uint64_u *)(v147 + ((uint64_t)ctz32(v150) << 3) + 16) == v142) goto continue_b134;
                                                v151 = (v150 - 1) & v150;
                                                v150 = v151;
                                            } while (v150 != 0);
                                        }
                                        v152 = movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0));
                                        if (v152 == 0) goto continue_1406941c9;
                                        v153 = *(uint32_u *)&local_9d8[4];
                                        if (v153 == v144 * 1392 / 100) break;
                                        v154 = ctz32(v152);
                                        v155 = v144 << 4;
                                        v156 = (v146 << 4) | v154;
                                        *(uint8_t *)(v147 + v154) = v143;
                                        *(uint32_u *)&local_9d8[4] = v153 + 1;
                                        if (v156 == v155) {
                                            v157 = v155;
                                        } else {
                                            v158 = v156;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v158 >> 4) * 144 + (v158 & 0xf)))) {
                                                    v157 = v158;
                                                    goto L_b133;
                                                }
                                                v159 = v158 + 1;
                                                v158 = v159;
                                            } while (v155 != v158);
                                            v157 = v155;
                                        }
                                    L_b133:
                                        *(uint64_u *)(((char *)((void *)&local_9c8)) + (uint64_t)(v157 >> 4) * 144 + ((uint64_t)(v157 & 0xf) << 3) + 16) = v142;
                                        goto continue_b134;
                                    continue_1406941c9:
                                        v145 = v146 + 1;
                                    }
                                    __trap("bp");
                                continue_b134:
                                    v141 = v141 + 8;
                                    if (v141 == *(uint64_u *)&local_a4[44]) goto L_b135;
                                }
                            continue_1406940fa:
                                v160 = (v136 - 1) & v136;
                                v136 = v160;
                            } while (v136 != 0);
                        }
                        if (movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0)) != 0) break;
                        v131 = v132 + 1;
                    }
                L_b135:
                    v123 = *(ptr_u *)&local_a4[28];
                    v161 = *(uint64_u *)&local_a4[68] + 8;
                    *(uint64_u *)&local_a4[68] = v161;
                } while (v161 != *(uint64_u *)&local_a4[4]);
            continue_b136:
                v162 = *(uint64_u *)&local_a4[60] + 1;
                *(uint64_u *)&local_a4[60] = v162;
            } while (v162 != *(uint64_u *)&local_a4[20]);
        }
    }
    v163 = *(uint32_u *)local_9d8;
    v164 = v163 << 4;
    if (v164 == 0) {
        v165 = 0;
    } else {
        v165 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v165 >> 4) * 144 + (v165 & 0xf)))) break;
            v166 = v165 + 1;
            if (v164 == v166) {
                v165 = v164;
                break;
            }
            v165 = v166;
        }
    }
    v167 = (uint64_t)v164 * 9;
    v168 = (uint64_t)(v165 >> 4) * 144 + ((uint64_t)(v165 & 0xf) << 3);
    if (v168 == v167) {
        v169 = v163;
    } else {
        v170 = *(ptr_u *)&local_a4[12];
        *(uint64_u *)&local_a4[68] = v167 + 16;
        v171 = *(uint32_u *)v170;
        *(uint32_u *)&local_a4[44] = *(uint32_u *)*(uint64_u *)&local_c0[16];
        v172 = v168 + 16;
        do {
            v173 = *(uint64_u *)(local_958 + v172 - 112);
            v174 = ((uint64_t)(sub_140694620(v173, 1)));
            if ((uint8_t)sub_1455b56c0(((struct s_1455b56c0_0 *)(*(uint64_u *)&local_a4[52])), ((struct s_1455b56c0_1 *)(*(uint64_u *)v174))) != 0) {
                v175 = ((struct s_140005030_32 *)(*(ptr_u *)&local_a4[12]));
                v176 = v175->f0x4_32;
                if (v176 < v175->f0x0_32) {
                    v177 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_a4[12]));
                    v178 = (void *)v177->f0x8_64;
                    v177->f0x4_32 = v176 + 1;
                    *(uint64_u *)(((char *)(v178)) + ((uint64_t)v176 << 3)) = v174;
                    if (*(uint32_u *)&local_a4[44] == v171) {
                        v179 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_c0[16]));
                        v180 = v179->f0x4_32;
                        v181 = (void *)v179->f0x8_64;
                        v179->f0x4_32 = v180 + 1;
                        *(uint64_u *)(((char *)(v181)) + ((uint64_t)v180 << 3)) = v173;
                    }
                    if (v171 == 1) break;
                }
            }
            if (v165 == v164) {
                v182 = v164;
                goto continue_b158;
            }
            v182 = v165 + 1;
            for (;;) {
                if (v182 >= v164) {
                    if (v182 == v164) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_9c8)) + (uint64_t)(v182 >> 4) * 144 + (v182 & 0xf)))) goto continue_b158;
                v182 = v182 + 1;
            }
            v182 = v164;
        continue_b158:
            v172 = (uint64_t)(v182 >> 4) * 144 + ((uint64_t)(v182 & 0xf) << 3) + 16;
            v165 = v182;
        } while (v172 != *(uint64_u *)&local_a4[68]);
        v169 = *(uint32_u *)local_9d8;
    }
    if (v169 == 0) {
        return;
    }
    v183 = v169;
    v184 = 0;
    do {
        v185 = (uint64_t)local_958 + v184;
        v186 = v185 - 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
            *(uint8_t *)v186 = 128;
        }
        v187 = v185 - 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
            *(uint8_t *)v187 = 128;
        }
        v188 = v185 - 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
            *(uint8_t *)v188 = 128;
        }
        v189 = v185 - 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
            *(uint8_t *)v189 = 128;
        }
        v190 = v185 - 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
            *(uint8_t *)v190 = 128;
        }
        v191 = v185 - 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
            *(uint8_t *)v191 = 128;
        }
        v192 = v185 - 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
            *(uint8_t *)v192 = 128;
        }
        v193 = v185 - 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
            *(uint8_t *)v193 = 128;
        }
        v194 = v185 - 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
            *(uint8_t *)v194 = 128;
        }
        v195 = v185 - 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
            *(uint8_t *)v195 = 128;
        }
        v196 = v185 - 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
            *(uint8_t *)v196 = 128;
        }
        v197 = v185 - 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
            *(uint8_t *)v197 = 128;
        }
        v198 = v185 - 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
            *(uint8_t *)v198 = 128;
        }
        v199 = v185 - 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
            *(uint8_t *)v199 = 128;
        }
        v200 = v185 - 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
            *(uint8_t *)v200 = 128;
        }
        v201 = v185 - 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
            *(uint8_t *)v201 = 128;
        }
        v184 = v184 + 144;
    } while ((v183 << 4) + (v183 << 7) != v184);
    return;
}

void *sub_140694620(uint64_t a1, uint8_t a2)
{
    struct s_140694620_32 *v1;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v17, v18;
    uint128_t v3, v11;
    uint64_t v4;
    struct s_140694620_33 *v5;
    void *v7, *v10, *v16;
    uint32_t local_64;
    uint8_t local_60[12];
    uint64_t local_50;

    local_50 = (uint64_t)&g_1492510c8;
    sub_145350ed0(&local_50, ((struct s_145350ed0_1 *)(local_60)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_60));
    v2 = *(uint32_u *)&local_60[8];
    if (((v1 == NULL) & (v2 == -1)) != 0) {
        return NULL;
    }
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v4, &local_64);
        v5 = ((struct s_140026830_32 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_1492510c8)), local_64)));
        v6 = v5->f0x10_32;
        if (v6 == 0) goto L_b15;
        v7 = (void *)v5->f0x18_64;
        v8 = (uint32_t)a1 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = ((char *)(v7)) + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 5)) != a1) goto continue_14069470a;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_b15;
                    v16 = (void *)((v15 != -1 ? ((v14 & 0xf) << 5) + ((uint64_t)v7 + (uint64_t)(v15 >> 4) * 528) + 16 : 0) + 8);
                    if (a2 == 0 && *(uint64_u *)v16 != 0) goto L_b15;
                    return v16;
                continue_14069470a:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_b15:
        sub_144eaa760(((struct s_144eaa760_0 *)(local_60)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_60));
        v18 = *(uint32_u *)&local_60[8];
        v4 = v18;
    } while (((v18 == -1) & (v1 == NULL)) != 1);
    return NULL;
}

void *sub_1406947a0(struct s_1406947a0_0 *a1)
{
    struct s_1406947a0_32 *v1, *v2;
    struct s_1406947a0_33 *v3;
    uint64_t v4, v16;
    void *v5, *v13, *v17;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v14, v15;

    v1 = (struct s_1406947a0_32 *)a1->f0x340_64;
    if ((uint8_t)VCALL(v1, 81)(v1)   == 0) {
        return NULL;
    }
    v2 = (struct s_1406947a0_32 *)a1->f0x340_64;
    v3 = (struct s_1406947a0_33 *)sub_144d9fa40(v2->f0x9c_32);
    if (v3 == NULL) {
        sub_142750af0(v2);
        v3 = (struct s_1406947a0_33 *)sub_144d9fa40(*(uint32_u *)(a1->f0x340_64 + 156));
        if (v3 == NULL) {
            return NULL;
        }
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v5 = ((char *)((void *)v3)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) goto L_140694857;
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v7 << 3) + 160);
    if (v13 != NULL) {
        return v13;
    }
L_140694857:
    sub_142bb3880(v3, 0x39958261, 0x5741de49);
    v14 = v3->f0x424_32;
    if (v14 == 0) {
    } else {
        v15 = v3->f0x420_32;
        if (v15 == 0 || (v3->f0x41c_32 == v14 && v15 == v3->f0x428_32)) {
        } else {
            sub_142bb3900(v3);
        }
    }
    v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v17 = ((char *)((void *)v3)) + v16;
    v18 = *(uint8_t *)(((char *)(v17)) + 24);
    if (v18 != 30) {
        v19 = v18;
        return *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v19 << 3) + 160);
    }
    v20 = *(uint8_t *)(((char *)(v17)) + 25);
    if (v20 != 30) {
        v19 = v20;
        return *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v19 << 3) + 160);
    }
    v21 = *(uint8_t *)(((char *)(v17)) + 26);
    if (v21 != 30) {
        v19 = v21;
    } else {
        v22 = *(uint8_t *)(((char *)(v17)) + 27);
        if (v22 != 30) {
            v19 = v22;
        } else {
            v23 = *(uint8_t *)(((char *)(v17)) + 28);
            if (v23 != 30) {
                v19 = v23;
            } else {
                v24 = *(uint8_t *)(((char *)(v17)) + 29);
                if (v24 == 30) {
                    return NULL;
                }
                v19 = v24;
            }
        }
    }
    return *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v19 << 3) + 160);
}

void sub_140694900(struct s_140694900_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v7, v8;
    uint64_t v2, v9;
    void *v3, *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        *(uint128_u *)a1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_149251208 + ((a2 % *(uint32_u *)&g_149251210) << 2));
        if (v1 == -1) {
            v2 = 0;
        } else {
            v3 = *(ptr_u *)&g_1492511f8;
            v4 = v1;
            for (;;) {
                v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
                if (*(uint64_u *)v5 == a2) break;
                v6 = *(uint32_u *)(((char *)(v5)) + 12);
                if (v6 == -1) {
                    v2 = 0;
                    goto L_b13;
                }
                v4 = v6;
            }
            v7 = *(uint32_u *)(((char *)(v5)) + 8);
            if (v7 == -1) {
                v2 = 0;
            } else {
                v8 = v7 & 0x3fffff;
                if (v8 != 0x3fffff) {
                    v9 = sub_14003b530(((struct class_146306520 *)(&g_149251178)), ((*(uint32_u *)&g_149251184 & 0x3f) << 22) | v8);
                    if (v9 == 0) {
                        v2 = 0;
                    } else {
                        v2 = *(uint64_u *)v9;
                    }
                } else {
                    v2 = 0;
                }
            }
        }
    L_b13:
        a1->f0x0_64 = v2;
        a1->f0x8_64 = 0;
    }
    return;
}

void class_1465b0ac0::sub_1406949c0()
{
    int64_t v1;
    float v2, v3, v5, v6, v7, v11;
    uint64_t v4;
    uint128_t v8, v12, v13;
    struct s_1406949c0_32 *v9;
    struct class_146640840 *v10;

    this->f0x68_32 = *(uint32_u *)(this->f0x50_64 + 36);
    if (__builtin_expect(!!(this->f0x24_32 == 0), 1)) {
        return;
    }
    if ((uint32_t)this->vt->vf19(this)   == 0) {
        return;
    }
    v1 = (uint32_t)this->vt->vf20(this);
    v2 = (float)(int64_t)(uint64_t)(uint32_t)this->vt->vf21(this);
    v3 = (float)v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v4);
    v5 = v2 - v3;
    v6 = (float)(int64_t)(uint64_t)(uint32_t)v4;
    if (v5 >= 1e-6f) {
        v7 = (v6 - v3) / v5;
        v8 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
    } else {
        v8 = insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v2 <= v6), 0, 32) & 0x3f800000;
    }
    v9 = (struct s_1406949c0_32 *)this->f0x58_64;
    if (v9 == NULL) {
        v10 = (struct class_146640840 *)this->f0x50_64;
        v11 = v10->f0x48_f32;
        if (!(v11 > 0.0f)) {
            return;
        }
        v12 = sub_145210d50(v10->f0x4c_32, v8, 0.0, 1.0f, v10->f0x24_32, v11);
    } else {
        v13 = sub_14519d310(v9->f0x14_32, ((struct s_14519d310_1 *)(v9->f0x18_64)), v8);
        v12 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 1e-12f), 0, 32), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32));
    }
    this->f0x68_32 = v12;
    return;
}
