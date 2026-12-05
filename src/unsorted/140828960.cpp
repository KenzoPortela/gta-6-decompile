#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140828960.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c00.h"
#include "unsorted/140003c80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006170.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140062b90.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140096e60.h"
#include "unsorted/140180c80.h"
#include "unsorted/140180cb0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/14053ec50.h"
#include "unsorted/14053ed60.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/14082a380.h"
#include "unsorted/1409934b0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140f7b380.h"
#include "unsorted/14128d4d0.h"
#include "unsorted/1413d8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e7ca20.h"
#include "unsorted/144eb7570.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145296600.h"
#include "unsorted/145301db0.h"
#include "unsorted/1453efb50.h"
#include "unsorted/1454bf620.h"

int32_t class_14647f7a0::vf6()
{
    void *v1;

    sub_1408293d0(this);
    sub_140828d50(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
    v1 = (void *)this->f0xf8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 5)(v1);
    }
    this->vt->vf56(this);
    return ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf6();
}

int32_t class_14647f600::vf6()
{
    struct s_140828c10_0 *v1;

    v1 = (struct s_140828c10_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_140828bc0(v1);
    }
    return ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf6();
}

int32_t class_1464801c0::vf6()
{
    void *v1, *v2;
    struct s_145301fc0_1 *v3;

    sub_140828b70(this->f0x2c_32, ((void *)(this->f0x30_64)));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)VCALL(v1, 5)(v1, 0x4825bad8)   == 0), 0)) {
        v2 = (void *)this->f0x8_64;
        if ((uint8_t)VCALL(v2, 5)(v2, 0x7c2fc77d)   == 0) {
            this->sub_14020e4f0();
            return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf6();
        }
        v3 = ((struct s_1400095e0_32 *)(((char *)(v2)) + 208));
    } else {
        v3 = ((struct s_1400095e0_32 *)(((char *)(v1)) + 224));
    }
    sub_145301fc0(((struct class_146481ad0 *)(this)), v3);
    this->sub_14020e4f0();
    return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf6();
}

int32_t class_14647c600::vf6()
{
    struct s_140828a60_32 *v1;

    this->sub_140828b10(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 40)));
    v1 = (struct s_140828a60_32 *)this->f0x8_64;
    sub_140828ac0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    sub_140828ac0(this, this->f0x3c_32, ((void *)(this->f0x40_64)));
    this->sub_14020e240();
    this->sub_14020e290();
    this->f0x48_64 = 0;
    this->f0x10_64 = 0;
    this->f0x50_32 = 0;
    return 0;
}

void sub_140828ac0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(((char *)(a3)) + v1);
        if (v2 != NULL) {
            VCALL(v2, 8)(v2, a1);
        }
        v1 = v1 + 8;
        if ((uint64_t)a2 << 3 == v1) break;
    }
    return;
}

void class_14647c600::sub_140828b10(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_145301f30(((struct class_146481ad0 *)(this)));
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 7)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void class_14647bb40::sub_140828b60()
{
    sub_140828c80(this); return;
}

void sub_140828b70(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + v1);
        if (v2 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v2, 0)(v2, 0xe0584f98)   != 0) {
            VCALL(v2, 7)(v2);
        }
    continue_b5:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void sub_140828bc0(struct s_140828c10_0 *a1)
{
    sub_140828e60(((struct s_14020eaf0_0 *)(((char *)((void *)a1)) + 128)));
    sub_140828c10(a1);
    sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 944)));
    sub_140828c00(((struct class_1463b6720 *)(((char *)((void *)a1)) + 1016))); return;
}

void sub_140828c00(struct s_140993770_0 *a1)
{
    sub_140993770(a1); return;
}

void sub_140828c10(struct s_140828c10_0 *a1)
{
    struct s_140805eb0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140805eb0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_140805eb0(v1);
            v1 = ((struct s_140001830_35 *)(((char *)((void *)v1)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_140805eb0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_140828c80(struct class_14647bb40 *a1)
{
    struct s_140828c80_32 *v1;
    struct s_140828c80_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_140828c80_34 *v6;

    v1 = (struct s_140828c80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140828c80_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0xa89cbb7d)   != 0) {
                sub_140828fd0(((struct s_1400856c0_33 *)(v6)), a1); return;
            }
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_140828c80_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_140828d10(struct s_140828d10_0 *a1)
{
    a1->f0x110_64 = 0;
    sub_140558e80(((struct s_14049f7d0_32 *)(a1->f0x108_64)));
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf56(); return;
}

void class_14647f7a0::vf56()
{
    sub_140828d50(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208))); return;
}

void sub_140828d50(struct s_140828d50_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8, *v9, *v10;
    uint64_t v3, v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                VCALL(v4, 6)(v4);
            }
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)(((char *)(v6)) + v7);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    VCALL(v8, 3)(v8, 1);
                }
                v7 = v7 + 16;
                if ((uint64_t)v5 << 4 == v7) break;
            }
        }
    }
    a1->f0x4_32 = 0;
    v9 = (void *)a1->f0x10_64;
    if (v9 != NULL) {
        VCALL(v9, 6)(v9);
        v10 = (void *)a1->f0x10_64;
        if (v10 != NULL) {
            VCALL(v10, 3)(v10, 1);
        }
    }
    a1->f0x10_64 = 0;
    sub_140828e10(a1); return;
}

uint64_t sub_140828e10(struct s_140828e10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 6)(v1);
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            v1 = (void *)VCALL(v1, 3)(v1, 1);
        }
    }
    a1->f0x18_64 = 0;
    return (uint64_t)v1;
}

void sub_140828e60(struct s_140828e60_0 *a1)
{
    uint32_t v1, v4;
    struct s_144d9c190_0 *v2;
    uint64_t v3, v6;
    struct s_140003c80_0 *v5;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_144d9c190_0 *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            sub_144d9c180(v2);
            if (v3 == 16) break;
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        }
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x1c_32;
    if (v4 != 0) {
        v5 = (struct s_140003c80_0 *)a1->f0x20_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_140003c00(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    a1->f0x1c_32 = 0;
    sub_140828ee0(((struct s_140828ee0_0 *)(((char *)((void *)a1)) + 128)));
    a1->f0x300_32 = 0xbf800000;
    return;
}

void sub_140828ee0(struct s_140828ee0_0 *a1)
{
    a1->f0x94_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd4_32 = 0;
    a1->f0x124_32 = 0;
    a1->f0x174_32 = 0;
    a1->f0x184_32 = 0;
    a1->f0x194_32 = 0;
    a1->f0x1a4_32 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 528)));
    a1->f0x260_64 = 0;
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    return;
}

void sub_140828f50(struct class_14647f7a0 *a1)
{
    sub_140829610(a1);
    ((struct class_14647f7a0 *)(a1))->vf56(); return;
}

void class_146482ec0::vf8(struct s_140212470_32 *a2)
{
    struct s_140828f70_32 *v1;
    void *v2;
    struct s_1408296f0_2 *v3;

    v1 = (struct s_140828f70_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 != NULL) {
        v2 = (void *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1408296f0_2 *)sub_140559f30(((struct s_140559f30_0 *)(a2)));
            if (v3 != NULL) {
                sub_1408296f0(v2, this->f0x8_32, v3); return;
            }
        }
    }
    return;
}

void sub_140828fd0(struct s_140828fd0_0 *a1, struct class_14647bb40 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint64_t v3, v4, v6, v9, v10, v17;
    void *v5, *v7, *v13, *v14, *v15, *v16;
    struct s_140829480_0 *v8, *v11;
    uint32_t v12;

    v1 = a1->f0x2c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    v3 = 0xffffffffffffffb8 - (((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 6));
    for (;;) {
        v4 = v2 * 72;
        v5 = (void *)(a1->f0x30_64 + v4);
        sub_140829110(((struct s_14055bc80_32 *)(v5)), a2);
        if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v5)) + 12)) != 0) goto continue_b8;
        if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v5)) + 28)) != 0) goto continue_b8;
        v6 = a1->f0x2c_32;
        v7 = (void *)a1->f0x30_64;
        v8 = ((struct s_14055bc80_32 *)(((char *)(v7)) + v4));
        v9 = v6 * 72;
        if (__builtin_expect(!!((uint64_t)v8 + 72 != (uint64_t)v7 + v9), 0)) {
            v10 = v3 + v9;
            do {
                v11 = ((struct s_14055bc80_32 *)(((char *)((void *)v8)) + 72));
                sub_140829480(v8, v11);
                v8 = v11;
                v10 = v10 - 72;
            } while (v10 != 0);
            v6 = a1->f0x2c_32;
            v7 = (void *)a1->f0x30_64;
        }
        v12 = (uint32_t)v6 - 1;
        a1->f0x2c_32 = v12;
        v13 = ((char *)(v7)) + (uint64_t)v12 * 72;
        *(uint32_u *)(((char *)(v13)) + 28) = 0;
        v14 = ((char *)(v13)) + 32;
        v15 = *(ptr_u *)v14;
        if (__builtin_expect(!!((uint64_t)v13 + 40 != (uint64_t)v15 && v15 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(uint32_u *)(((char *)(v13)) + 24) = 4;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(((char *)(v13)) + 12) = 0;
        v16 = ((char *)(v13)) + 16;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)(((char *)(v13)) + 8) = 0;
        *(uint64_u *)v16 = 0;
    continue_b8:
        if (v2 > 0) {
            v2 = v2 - 1;
            v3 = v3 + 72;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_140829110(struct s_140829110_0 *a1, struct s_140829110_1 *a2)
{
    int32_t v1, v3, v6, v8, v12, v13;
    uint64_t v2, v4, v15;
    uint32_t v5;
    uint64_t v7;
    void *v9, *v11, *v14;
    struct s_140829110_32 *v10;

    v1 = a1->f0x1c_32;
    v2 = sub_1453efb50(v1, ((void *)(a1->f0x20_64)));
    v3 = a1->f0x0_32;
    v4 = sub_140829240(a2->f0x18_32, ((void *)(a2->f0x20_64)), v3);
    if (__builtin_expect(!!((uint32_t)v4 == -1), 1)) {
        return v4;
    }
    v5 = v1 - 1;
    if (v5 < 0) {
        v6 = v3;
    } else {
        v7 = (uint32_t)v5;
        v8 = v1;
        for (;;) {
            v9 = (void *)a1->f0x20_64;
            v10 = ((struct s_14006e3c0_1 *)(((char *)(v9)) + (v7 << 3)));
            if (*(uint32_u *)v10 != (uint32_t)v4) goto continue_b7;
            v11 = ((char *)(v9)) + ((uint64_t)v8 << 3);
            if (__builtin_expect(!!((void *)&v10->f0x8_32 != v11), 0)) {
                for (;;) {
                    sub_14053ed20(((struct s_1400554e0_0 *)(v10)), v10->f0x8_32, v10->f0xc_8);
                    if ((uint64_t)v10 + 16 != (uint64_t)v11) {
                        v10 = ((struct s_14006e3c0_1 *)(((char *)((void *)v10)) + 8));
                    } else {
                        break;
                    }
                }
                v8 = a1->f0x1c_32;
                v4 = (uint32_t)v4;
            }
            v12 = v8 - 1;
            a1->f0x1c_32 = v12;
            v8 = v12;
        continue_b7:
            if (v7 > 0) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
        v6 = a1->f0x0_32;
    }
    sub_1408292b0(a2, v6);
    v4 = sub_1453efb50(a1->f0x1c_32, ((void *)(a1->f0x20_64)));
    if ((uint8_t)v2 == (uint8_t)v4) {
        return v4;
    }
    v13 = a1->f0xc_32;
    v14 = (void *)a1->f0x10_64;
    v15 = ((uint64_t)v13 << 4) + (uint64_t)v14;
    if ((uint8_t)v4 != 0) {
        if (v13 != 0) {
            do {
                v4 = ((uint64_t)(sub_14053ed60(((struct s_1413d84d0_0 *)(*(uint64_u *)v14)), ((void *)(*(uint64_u *)(((char *)(v14)) + 8))))));
                v14 = ((char *)(v14)) + 16;
            } while ((uint64_t)v14 != v15);
        }
    } else if (v13 != 0) {
        for (;;) {
            v4 = ((uint64_t)(sub_1408296c0(((struct s_1413d84d0_0 *)(*(uint64_u *)v14)), ((void *)(*(uint64_u *)(((char *)(v14)) + 8))))));
            v14 = ((char *)(v14)) + 16;
            if ((uint64_t)v14 == v15) break;
        }
    }
    return v4;
}

int32_t sub_140829240(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    uint8_t v4;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 3));
    v4 = v3 != 0;
    if (((v3 == a3) | (v3 == 0)) == 0) {
        do {
            v2 = (uint32_t)(((uint64_t)a2 + 8 + (v2 << 3) - (uint64_t)a2) >> 3) & v1;
            v5 = *(uint32_u *)(((char *)(a2)) + (v2 << 3));
            v4 = v5 != 0;
        } while (v5 != 0 && v5 != a3);
    }
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)(((char *)(a2)) + (v2 << 3) + 4);
    }
    return v6;
}

int32_t sub_1408292b0(struct s_1408292b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v18, v19, v20;
    uint64_t v2, v4, v13, v16, v17;
    void *v5, *v11;
    bool v7, v10;

    v1 = a1->f0x18_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x20_64;
    v3 = v1 - 1;
    v4 = v3 & a2;
    v5 = (void *)(v2 + (v4 << 3));
    v6 = *(uint32_u *)v5;
    v7 = v6 == 0;
    if (((v6 == a2) | v7) != 0) {
        if (v7) {
            return (uint64_t)v1;
        }
        v8 = v3;
    } else {
        do {
            v4 = (uint32_t)((v2 + 8 + (v4 << 3) - v2) >> 3) & v3;
            v5 = (void *)(v2 + (v4 << 3));
            v9 = *(uint32_u *)v5;
            v10 = v9 == 0;
        } while (!v10 && v9 != a2);
        if (v10) {
            return (uint64_t)v1;
        }
        v8 = v3;
    }
    v11 = (void *)(v2 + ((uint64_t)(v8 & (uint32_t)(((uint64_t)v5 - v2 + 8) >> 3)) << 3));
    v12 = *(uint32_u *)v11;
    v13 = v1;
    v14 = v12;
    while (v14 != 0) {
        v15 = v13 - 1;
        v16 = (uint32_t)v13;
        v17 = v2 + ((uint64_t)(v14 & v15) << 3);
        if ((uint32_t)(((uint64_t)v5 + (((uint64_t)v5 < v17 ? v16 : 0) << 3) - v17) >> 3) >= (uint32_t)(((uint64_t)v11 + (((uint64_t)v11 >= v17 ? 0 : v16) << 3) - v17) >> 3)) {
            v18 = v15;
        } else {
            *(uint64_u *)v5 = *(uint64_u *)v11;
            v19 = a1->f0x18_32;
            v2 = a1->f0x20_64;
            v18 = v19 - 1;
            v13 = v19;
            v5 = v11;
        }
        v11 = (void *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v2 + 8) >> 3) & v18) << 3));
        v20 = *(uint32_u *)v11;
        v14 = v20;
    }
    *(uint32_u *)v5 = 0;
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    return v13;
}

void sub_1408293d0(struct class_14647f7a0 *a1)
{
    struct s_1408293d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1408293d0_33 *v5;

    v1 = (struct s_1408293d0_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x645ca269)   != 0) {
                sub_140829b20(((struct s_14055fa30_33 *)(v5)), ((uint64_t)(a1))); return;
            }
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_1408293d0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

void class_146480500::vf5()
{
    struct class_14647c8f0 *v1;

    this->f0x3c_32 = 0;
    sub_140829ab0(this);
    v1 = (struct class_14647c8f0 *)this->f0x20_64;
    v1->vt->vf5(v1); return;
}

struct s_140829480_0 *sub_140829480(struct s_140829480_0 *a1, struct s_140829480_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v6, *v8, *v9, *v10, *v11, *v13, *v14;
    uint64_t v3, v4, v5, v12;

    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0xc_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        if (a1->f0x8_32 < v1) {
            v4 = a1->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x10_64 = 0;
            a1->f0x8_32 = 0;
            v5 = sub_144d9c140(8, v3);
            a1->f0x10_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x8_32 = v1;
        }
        v6 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v1 != 1), 0)) {
            if (v1 != 2) {
                memcpy(v6, v2, v3);
            } else {
                *(v256_u *)v6 = *(v256_u *)v2;
            }
        } else {
            *(uint128_u *)v6 = *(uint128_u *)v2;
        }
        a1->f0xc_32 = v1;
    }
    a1->f0x1c_32 = 0;
    v7 = a2->f0x1c_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return a1;
    }
    v8 = (void *)a2->f0x20_64;
    if (__builtin_expect(!!(a1->f0x18_32 < v7), 0)) {
        v9 = (void *)a1->f0x20_64;
        v10 = ((char *)((void *)a1)) + 40;
        if (((v9 == NULL) | (v10 == v9)) == 0) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = 4;
        if (v7 < 5) {
            a1->f0x18_32 = v7;
            v11 = v10;
        } else {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v7 << 3);
            a1->f0x20_64 = (uint64_t)v11;
            if (v11 == NULL) {
                a1->f0x20_64 = (uint64_t)v10;
                v11 = v10;
            }
            a1->f0x18_32 = v7;
        }
    } else {
        v11 = (void *)a1->f0x20_64;
    }
    v12 = 0;
    do {
        v13 = ((char *)(v11)) + v12;
        if (v13 != NULL) {
            v14 = ((char *)(v8)) + v12;
            sub_14053ed20(((struct s_1400554e0_0 *)(v13)), *(uint32_u *)v14, *(uint8_t *)(((char *)(v14)) + 4));
        }
        v12 = v12 + 8;
    } while ((uint64_t)v7 << 3 != v12);
    a1->f0x1c_32 = v7;
    return a1;
}

void sub_140829610(struct class_14647f7a0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x108_64;
    if (v1 != NULL) {
        VCALL(v1, 7)(v1);
        v2 = (void *)a1->f0x108_64;
        if (v2 != NULL) {
            VCALL(v2, 3)(v2, 1);
        }
    }
    a1->f0x108_64 = 0;
    return;
}

void class_1466a5dc0::vf7()
{
    uint32_t v1, v4;
    void *v2;
    struct s_140829660_33 *v3;

    if (this->f0x3d_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (void *)sub_1451cada0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140829660_33 *)sub_144f3a0f0(v2, 0, 0);
    if (v3 != NULL) {
        v4 = v3->f0x150_32;
        if (v4 != 0) {
            v3->f0x150_32 = v4 - 1;
        }
        this->f0x3d_8 = 0;
    }
    return;
}

void *sub_1408296c0(struct s_1413d84d0_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((void *)(sub_1408296e0(a2, a1)));
}

uint64_t sub_1408296e0(void *a1, struct s_1413d84d0_0 *a2)
{
    return sub_14128d4d0(a2, ((struct s_1400095e0_32 *)(((char *)(a1)) + 24)));
}

void sub_1408296f0(void *a1, uint32_t a2, struct s_1408296f0_2 *a3)
{
    uint64_t v1, v7, v8, v10;
    struct s_1408296f0_32 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v11, *v12;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_140200950(a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)(int32_t)sub_1450bdf40(1, (uint32_t)v1) << 3) + 560)));
    if (v2 != NULL) {
        v3 = (void *)a3->f0x50_64;
        if (v3 != NULL) {
            v4 = ((char *)(v3)) + 224;
            if (v2->f0x38_64 != 0) {
                sub_140180cb0(&local_2c, 1, (uint32_t)v1);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v4)), local_2c, 29);
            }
            sub_144eb7570(((struct s_14003bdc0_0 *)(v4)), 0x345477e, 30);
            sub_140180c80(&local_30, 1, (uint32_t)v1);
            sub_144eb7570(((struct s_14003bdc0_0 *)(v4)), local_30, 30);
            sub_145296600(((struct s_14003bdc0_0 *)(v4)));
        }
    }
    v5 = ((char *)(a1)) + ((uint64_t)(uint32_t)v1 << 4);
    v6 = ((char *)(v5)) + 692;
    v7 = *(uint32_u *)v6;
    v8 = v7;
    for (;;) {
        if ((int32_t)v8 < 1) {
            return;
        }
        v9 = *(ptr_u *)(((char *)(v5)) + 696);
        v10 = v8 - 1;
        if (*(uint64_u *)(((char *)(v9)) + (v8 << 3) - 8) != (uint64_t)a3) {
            v8 = v10;
        } else {
            break;
        }
    }
    v11 = ((char *)(v9)) + (v10 << 3);
    v12 = ((char *)(v11)) + 8;
    memmove(v11, v12, ((uint64_t)(((char *)(v9)) + (v7 << 3) - (uint64_t)v12)));
    *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    return;
}

void class_146478860::vf7()
{
    struct s_140829800_36 *v1;
    struct s_140829800_37 *v2;

    sub_1454bf620(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef96e8);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef9718);
    sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)this)) + 48)), 1);
    v1 = (struct s_140829800_36 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_140829800_37 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x211_8 = v2->f0x211_8 & 0xbf;
        }
    }
    return;
}

void sub_140829890(void *a1, uint32_t a2, struct class_14647da00 *a3, uint32_t a4)
{
    sub_1408298d0(((struct s_1408298d0_0 *)(((char *)(a1)) + ((uint32_t)sub_144e7ca20(a2) << 4))), ((uint64_t)(a3)), a4); return;
}

void sub_1408298d0(struct s_1408298d0_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v7, v9, v14, v20;
    void *v2, *v6, *v8, *v10, *v12, *v13, *v16, *v21, *v22;
    uint64_t v3, v4, v5, v11, v15, v18, v19, v23;
    struct s_1408298d0_32 *v17;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    v4 = 0xffffffffffffffe8;
    do {
        v5 = v3 * 24;
        v6 = ((char *)(v2)) + v5;
        v7 = *(uint32_u *)(((char *)(v6)) + 16);
        if (v7 != a3) goto continue_1408299a7;
        v8 = ((char *)(v6)) + 4;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_1408299a7;
        v10 = *(ptr_u *)(((char *)(v6)) + 8);
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + (v11 << 3);
            if (*(uint64_u *)v12 != a2) goto continue_14082999c;
            v13 = ((char *)(v12)) + 8;
            memmove(v12, v13, ((uint64_t)(((char *)(v10)) + ((uint64_t)v9 << 3) - (uint64_t)v13)));
            v14 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v14 - 1;
            if (v14 != 1) {
                return;
            }
            v15 = a1->f0x4_32;
            v16 = (void *)a1->f0x8_64;
            v17 = ((struct s_140003340_34 *)(((char *)(v16)) + v5 + 24));
            v18 = v15 * 24;
            if ((uint64_t)v17 != (uint64_t)v16 + v18) {
                v19 = v4 + v18;
                do {
                    sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v17)) - 24)), ((struct s_14082a380_0 *)(v17)));
                    *(uint32_u *)(((char *)((void *)v17)) - 8) = v17->f0x10_32;
                    v17 = ((struct s_140003340_34 *)(((char *)((void *)v17)) + 24));
                    v19 = v19 - 24;
                } while (v19 != 0);
                v15 = a1->f0x4_32;
                v16 = (void *)a1->f0x8_64;
            }
            v20 = (uint32_t)v15 - 1;
            a1->f0x4_32 = v20;
            v21 = ((char *)(v16)) + (uint64_t)v20 * 24;
            *(uint32_u *)(((char *)(v21)) + 4) = 0;
            v22 = ((char *)(v21)) + 8;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)v21 = 0;
            *(uint64_u *)v22 = 0;
            return;
        continue_14082999c:
            v11 = v11 + 1;
        } while (v9 != v11);
    continue_1408299a7:
        v3 = v3 + 1;
        v4 = v4 - 24;
    } while (((v7 <= a3) & (v3 < v1)) != 0);
    return;
}

void sub_1408299f0(struct s_1408299f0_0 *a1, uint8_t a2)
{
    struct s_140f7b380_0 *v1;
    struct s_1408299f0_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1408299f0_33 *v5;

    v1 = (struct s_140f7b380_0 *)a1->f0x0_64;
    if (((v1 == NULL) | (a2 ^ 1)) == 0) {
        sub_140f7b380(v1, 1);
    }
    v2 = (struct s_1408299f0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_t *)a1 = 0;
    v5 = (struct s_1408299f0_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

void sub_140829ab0(struct class_146480500 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_140828d50_0 *v5;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        a1->f0x2c_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(a1->f0x30_64 + v4)));
        if (v5 != NULL) {
            sub_140828d50(v5);
            ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)v5 + 72)))->dtor();
            sub_14099cf60(v5);
            sub_144d9c130(((uint64_t)(v5)));
            *(uint64_u *)(a1->f0x30_64 + v4) = 0;
            v3 = a1->f0x2c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x2c_32 = 0;
    return;
}

void sub_140829b20(struct s_140829b20_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v32, v33,
        v35, v41, v53, v54, v63, v69, v70;
    uint64_t v2, v4, v27, v28, v29, v34, v37, v38, v39, v40, v42, v44, v46, v47, v50, v51, v55, v56, v58,
        v61, v62, v64, v65, v66, v67, v68;
    void *v3, *v12, *v18, *v30, *v36, *v45, *v48, *v49, *v57, *v59, *v60;
    uint128_t v8, v9, v13, v19, v31, v52;
    uint8_t v43;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = (void *)a1->f0x38_64;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v1 - 1;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v6;
        v12 = ((char *)(v3)) + (uint64_t)v11 * 1808;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 112) != a2) goto continue_140829d34;
                if ((v16 | (v11 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v17 = v7 & v6;
                    v18 = ((char *)(v3)) + (uint64_t)v17 * 1808;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v9));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(((char *)(v18)) + 16 + (uint64_t)v22 * 112) != a2) goto continue_140829d59;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) {
                                return;
                            }
                            v24 = v23 >> 4;
                            v25 = v24;
                            v26 = v22 & 0xf;
                            v27 = v1;
                            for (;;) {
                                v28 = v24;
                                v29 = v28 * 1808;
                                v30 = ((char *)(v3)) + v29;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                v33 = v32 == 0 ? 16 : ctz32(v32);
                                if (__builtin_expect(!!(v24 != v25), 1)) {
                                    local_50 = (uint64_t)a1;
                                    if (v33 == 0) {
                                        v34 = v32;
                                        break;
                                    }
                                    v35 = v27 - 1;
                                    v36 = ((char *)(v30)) + 16;
                                    v37 = 0;
                                    while ((v38 = *(uint64_u *)v36, v39 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd, v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53, v41 = (((uint32_t)(v40 >> 33) ^ (uint32_t)v40) >> 7) & v35, v25 - v41 + (v25 < v41 ? (uint32_t)v27 : 0) > (v24 < v41 ? (uint32_t)v27 : 0) + (v24 - v41))) {
                                        v37 = v37 + 1;
                                        if (v33 == v37) {
                                            v42 = v33;
                                            v34 = v35;
                                            goto L_b15;
                                        }
                                        v36 = ((char *)(v36)) + 112;
                                    }
                                    v43 = *(uint8_t *)(((char *)(v30)) + v37);
                                    v34 = ((uint64_t)v35 & 0xffffffffffffff00) | v43;
                                    v44 = v26;
                                    v45 = ((char *)(v3)) + (uint64_t)v25 * 1808;
                                    *(uint8_t *)(((char *)(v45)) + v44) = v43;
                                    v46 = *(uint64_u *)v36;
                                    v47 = v44 * 112 + (uint64_t)v45;
                                    v48 = (void *)(v47 + 16);
                                    *(uint64_u *)v48 = v46;
                                    if (v36 != v48) {
                                        v49 = (void *)(v47 + 120);
                                        v50 = *(uint64_u *)v49;
                                        if (v50 != 0) {
                                            ((fn_t)v50)((v47 + 39) & 0xfffffffffffffff0, v46, v43, v33);
                                            v34 = __clobbered_r8;
                                        }
                                        v51 = *(uint64_u *)(((char *)(v36)) + 96);
                                        if (v51 != 0) {
                                            ((fn_t)v51)((v47 + 39) & 0xfffffffffffffff0, ((uint64_t)v36 + 23) & 0xfffffffffffffff0);
                                            v34 = __clobbered_r8;
                                        }
                                        *(uint64_u *)(v47 + 104) = *(uint64_u *)(((char *)(v36)) + 88);
                                        *(uint64_u *)(v47 + 112) = v51;
                                        *(uint64_u *)v49 = *(uint64_u *)(((char *)(v36)) + 104);
                                    }
                                    v3 = (void *)a1->f0x38_64;
                                    v30 = ((char *)(v3)) + v29;
                                    v52 = *(uint128_t *)v30;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v42 = v53 != 0 ? ctz32(v53) : 16;
                                } else {
                                    v42 = v33;
                                    v37 = v26;
                                    v34 = v32;
                                }
                                v54 = v42 - 1;
                                if (v54 != (uint32_t)v37) {
                                    v55 = (uint32_t)v37;
                                    local_50 = (uint64_t)a1;
                                    *(uint8_t *)(((char *)(v30)) + v55) = *(uint8_t *)(((char *)(v30)) + v54);
                                    v56 = v55 * 112;
                                    v57 = ((char *)(v30)) + (uint64_t)v54 * 112;
                                    v58 = *(uint64_u *)(((char *)(v57)) + 16);
                                    v59 = ((char *)(v30)) + v56;
                                    local_48 = v56;
                                    *(uint64_u *)(((char *)(v59)) + 16) = v58;
                                    v60 = ((char *)(v59)) + 120;
                                    v61 = *(uint64_u *)v60;
                                    if (v61 != 0) {
                                        ((fn_t)v61)(((uint64_t)v59 + 39) & 0xfffffffffffffff0, v55, v34, 16);
                                        v34 = __clobbered_r8;
                                    }
                                    v62 = *(uint64_u *)(((char *)(v57)) + 112);
                                    if (v62 != 0) {
                                        ((fn_t)v62)(((uint64_t)v59 + 39) & 0xfffffffffffffff0, ((uint64_t)v57 + 39) & 0xfffffffffffffff0);
                                        v34 = __clobbered_r8;
                                    }
                                    *(uint64_u *)(((char *)(v59)) + 104) = *(uint64_u *)(((char *)(v57)) + 104);
                                    *(uint64_u *)(((char *)(v59)) + 112) = v62;
                                    *(uint64_u *)v60 = *(uint64_u *)(((char *)(v57)) + 120);
                                    v3 = (void *)a1->f0x38_64;
                                    v26 = v54;
                                    v25 = v28;
                                } else {
                                    v25 = v28;
                                    v26 = v37;
                                }
                            L_b15:
                                if ((uint32_t)v42 != 16) break;
                                v63 = a1->f0x30_32;
                                v24 = (v24 + 1) & (v63 - 1);
                                v27 = v63;
                            }
                            v64 = (uint64_t)v25 * 1808 + (uint64_t)v3;
                            v65 = v26;
                            v66 = v65 * 112;
                            *(uint8_t *)(v65 + v64) = 128;
                            v67 = v66 + v64;
                            v68 = *(uint64_u *)(v67 + 120);
                            if (v68 != 0) {
                                ((fn_t)v68)((v67 + 39) & 0xfffffffffffffff0, v66, v34, 16);
                            }
                            a1->f0x34_32 = a1->f0x34_32 - 1;
                            return;
                        continue_140829d59:
                            v69 = (v21 - 1) & v21;
                            v21 = v69;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        return;
                    }
                    v7 = v17 + 1;
                }
            continue_140829d34:
                v70 = (v15 - 1) & v15;
                v15 = v70;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
