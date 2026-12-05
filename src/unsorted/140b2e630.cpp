#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b2e630.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140096250.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140127220.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140217360.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14034f950.h"
#include "unsorted/14034fa40.h"
#include "unsorted/1403ca270.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140524a00.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/1406cd090.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1407c8e00.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141636520.h"
#include "unsorted/141706660.h"
#include "unsorted/141b60ce0.h"
#include "unsorted/142366140.h"
#include "unsorted/14236d1d0.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/142f39b80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6b0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f666d0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fcdf80.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145008a70.h"
#include "unsorted/14501bf10.h"
#include "unsorted/145125400.h"
#include "unsorted/14512aa90.h"
#include "unsorted/14513b8b0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1451d0330.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/145207f50.h"
#include "unsorted/1452ec100.h"
#include "unsorted/1454382e0.h"
#include "unsorted/145478af0.h"
#include "unsorted/145478b00.h"
#include "unsorted/145478b60.h"
#include "unsorted/145478bf0.h"
#include "unsorted/145478e80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456edd30.h"
#include "unsorted/1456edd50.h"
#include "unsorted/1456edd90.h"
#include "unsorted/145728fe0.h"

void sub_140b2e630(struct s_140b2e630_0 *a1)
{
    uint64_t v1, v3, v5, v10;
    int32_t v2;
    void *v4;
    struct s_140b2e630_32 *v6;
    uint32_t v7, v8;
    struct s_140b30200_0 *v9;

    v1 = sub_144dc06c0(a1->f0x2c3c_32);
    if (__builtin_expect(!!(*(float_u *)&g_147ed60ec > (float)(int64_t)(uint64_t)(uint32_t)v1 * 0.001f), 1)) {
        return;
    }
    v2 = a1->f0x2c_32;
    if (v2 < 1) {
        a1->f0x2c3c_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v3 = v2;
    for (;;) {
        v4 = (void *)a1->f0x30_64;
        v5 = (uint64_t)v4 + (v3 << 3) - 8;
        v6 = ((struct s_140b2e630_32 *)(*(ptr_u *)v5));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = a1->f0x2c_32;
            if (v3 == v7) {
                v8 = v7;
            } else {
                *(uint64_u *)v5 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v7 - 1) << 3));
                v8 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v8 - 1;
        } else {
            v9 = (struct s_140b30200_0 *)sub_141637000(v6->f0x10_32);
            if (v9 == NULL) goto continue_b8;
            v10 = sub_140b2e750(a1->f0x2a78_32);
            if ((uint8_t)sub_140b30200(v9, (uint8_t)v10) != 0) {
                if (__builtin_expect(!!((uint8_t)VCALL(a1, 60)(a1, v9, v6)   != 0), 0)) {
                    sub_142f40990(v9);
                    goto continue_b8;
                }
            }
            if ((uint8_t)sub_140b2e730(v6->f0x1c_32) == 0 && v6->f0x2c_8 == 0) {
                sub_142f40a60(((struct s_1402e7620_37 *)(v6)));
            }
        }
    continue_b8:
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    a1->f0x2c3c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_140b2e730(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)7931 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 13)) & 1);
}

int8_t sub_140b2e750(uint32_t a1)
{
    struct s_140b2e750_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_140b2e750_32 *)sub_140b2fcd0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xfa_8;
        v3 = (v2 == 1) | ((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v2) - 5) < 2);
    } else {
        v3 = 0;
    }
    return v3;
}

void class_146399310::vf25()
{
    void *v1, *v13;
    uint128_t v2;
    int32_t v3;
    uint64_t v4, v5, v7, v9, v10, v14, v15;
    uint16_t v6;
    struct s_140b2e780_32 *v8;
    struct s_140b2e780_33 *v11;
    uint8_t v12;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[120];

    v1 = (void *)this->f0x2ab8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_149e44918;
    local_c8 = 0;
    v3 = (uint32_t)sub_145478bf0(this, &local_c8, 0.0f, v2, ((uint64_t)(local_b8)));
    if (v3 <= 0) {
        return;
    }
    *(uint64_u *)&local_108[56] = (uint32_t)v3;
    v4 = 0;
    do {
        v5 = (uint64_t)v1 + 16 + (v4 << 4);
        v6 = *(uint16_u *)(v5 + 8);
        v7 = this->vt->vf30__purecall(this, (uint32_t)v4);
        if (v6 == 0) goto continue_b13;
        if ((uint8_t)v7 == 0) goto continue_b13;
        *(uint64_u *)&local_108[48] = 0;
        do {
            v8 = ((struct s_1406cd2d0_32 *)(*(ptr_u *)(local_108 + (*(uint64_u *)&local_108[48] << 3) + 80)));
            v9 = 0;
            do {
                v10 = *(uint64_u *)v5 + v9;
                v11 = (struct s_140b2e780_33 *)sub_14034fa40(((void *)(v8->f0x2ab8_64)), (uint32_t)v4, *(uint32_u *)(v10 + 40));
                if (v11 == NULL) goto continue_b11;
                v12 = v11->f0x39_8;
                v13 = (void *)(v10 + 58);
                *(uint8_t *)v13 = *(uint8_t *)v13 + v12;
                if (v12 != 0) {
                    v14 = (uint64_t)this + v4 + 0x2c70;
                    *(uint8_t *)v14 = *(uint8_t *)v14 + v12;
                }
            continue_b11:
                v9 = v9 + 80;
            } while ((uint64_t)((uint32_t)v6 << 4) * 5 != v9);
            v15 = *(uint64_u *)&local_108[48] + 1;
            *(uint64_u *)&local_108[48] = v15;
        } while (v15 != *(uint64_u *)&local_108[56]);
    continue_b13:
        v4 = v4 + 1;
    } while (v4 != 14);
    return;
}

void sub_140b2e8a0(struct s_140b2e8a0_0 *a1)
{
    struct s_140b2e8a0_32 *v1;
    struct s_140b2e8a0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_140b2e8a0_32 *)a1->f0x2ab8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b2e8a0_33 *)a1->f0x2aa0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140b2e8a0_33 *)sub_140b37e40();
        if (v2 == NULL) {
            a1->f0x2aa0_64 = 0;
            return;
        }
        ((struct class_146398cd8 *)((struct class_146398cd8 *)v2))->ctor(a1);
        a1->f0x2aa0_64 = (uint64_t)v2;
    }
    v3 = (v2->f0x4010_32 & 0xffffffef) + ((uint64_t)(v1->f0x110_32 & 8) << 1);
    v2->f0x4010_32 = v3;
    v4 = (v3 & 0xffffffdf) + ((uint64_t)(v1->f0x110_32 & 4) << 3);
    v2->f0x4010_32 = v4;
    v5 = ((v1->f0x110_32 & 0x20) << 4) | (v4 & 0xfffffdff);
    v2->f0x4010_32 = v5;
    v6 = ((v1->f0x110_32 << 7) & 0x4000) | (v5 & 0xffffbfff);
    v2->f0x4010_32 = v6;
    v7 = (v6 & 0xfffffffb) + ((uint64_t)((v1->f0x110_32 >> 4) & 1) << 2);
    v2->f0x4010_32 = v7;
    v8 = ((v1->f0x110_32 & 0x40) << 4) | (v7 & 0xfffffbff);
    v2->f0x4010_32 = v8;
    v9 = ((v1->f0x110_32 << 7) & 0x8000) | (v8 & 0xffff7fff);
    v2->f0x4010_32 = v9;
    v10 = ((v1->f0x110_32 << 7) & 0x10000) | (v9 & 0xfffeffff);
    v2->f0x4010_32 = v10;
    v11 = ((v1->f0x110_32 & 1) << 21) | (v10 & 0xffdfffff);
    v2->f0x4010_32 = v11;
    v2->f0x4010_32 = ((v1->f0x110_32 << 11) & 0x400000) | (v11 & 0xffbfffff);
    return;
}

void sub_140b2ea10(struct s_140b2ea10_0 *a1)
{
    struct s_140b308f0_0 *v1;

    v1 = (struct s_140b308f0_0 *)a1->f0x2ab8_64;
    if (v1 != NULL) {
        sub_140b308f0(v1);
    }
    if (__builtin_expect(!!(a1->f0x2c70_8 != 0), 0)) {
        a1->f0x2c70_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c71_8 != 0), 0)) {
        a1->f0x2c71_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c72_8 != 0), 0)) {
        a1->f0x2c72_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c73_8 != 0), 0)) {
        a1->f0x2c73_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c74_8 != 0), 0)) {
        a1->f0x2c74_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c75_8 != 0), 0)) {
        a1->f0x2c75_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c76_8 != 0), 0)) {
        a1->f0x2c76_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c77_8 != 0), 0)) {
        a1->f0x2c77_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c78_8 != 0), 0)) {
        a1->f0x2c78_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c79_8 != 0), 0)) {
        a1->f0x2c79_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7a_8 != 0), 0)) {
        a1->f0x2c7a_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7b_8 != 0), 0)) {
        a1->f0x2c7b_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7c_8 != 0), 0)) {
        a1->f0x2c7c_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7d_8 != 0), 0)) {
        a1->f0x2c7d_8 = 0;
    }
    return;
}

void sub_140b2eb90(struct s_140b2eb90_0 *a1)
{
    uint16_t v1, v4;
    int32_t v2, v6, v8, v9, v14, v15, v16, v17, v22;
    uint64_t v3, v10, v11, v20, v21;
    void *v5, *v18;
    struct s_140b2eb90_32 *v7;
    struct s_140b2eb90_34 *v12;
    struct s_140b2eb90_33 *v13;
    uint8_t v19;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint32_t)v1 + 1;
    do {
        v4 = a1->f0x20_16;
        v5 = (void *)a1->f0x18_64;
        v6 = v3 - 2;
        v7 = (struct s_140b2eb90_32 *)sub_1454382e0(v5, v4, v6);
        if (v7 == NULL) {
            v8 = (uint32_t)v4 - 1;
            a1->f0x20_16 = v8;
            *(uint64_u *)(((char *)(v5)) + ((uint64_t)(v6 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v5)) + ((uint64_t)(v8 & 0xffff) << 3));
        } else {
            v9 = v7->f0x58_32;
            if (v9 == 0x1ffff) {
                v10 = v4;
                v11 = v6;
                v12 = NULL;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v9 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                v16 = ~v15 & v13->f0x30_32;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v10 = v15;
                    v11 = v16;
                    v12 = NULL;
                } else {
                    v17 = v15 & 0x7fe0000;
                    if (v17 != (v9 & 0xfffe0000)) {
                        v10 = v17;
                        v11 = v16;
                        v12 = NULL;
                    } else {
                        v10 = v17;
                        v11 = v16;
                        v12 = (struct s_140b2eb90_34 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                    }
                }
            }
            v18 = *(ptr_u *)(g_14a9515b8 + ((int64_t)(int32_t)v7->f0x84_32 << 3));
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v20 = VCALL(v18, 2)(v18, v10, v11);
                if (v12 == NULL) {
                    v19 = 0;
                } else if ((uint8_t)v20 == 0) {
                    v19 = 0;
                } else if ((uint8_t)sub_140b2f490(v12) == 0) {
                    v19 = 0;
                } else {
                    if ((uint8_t)sub_140b2ede0(v12, v7, 1) == 0) goto L_b13;
                    if ((uint8_t)VCALL(a1, 59)(a1, v12, v7)   == 0) goto L_b13;
                    v19 = 1;
                }
            }
            if ((v7->f0xa6_8 & 0x10) != 0) {
                if (((v19 ^ 1) | (sub_144f3a220(v7->f0x58_32) == 0)) == 0) {
                    if (a1->f0x2b58_32 == 1) {
                        sub_142f40740(v12);
                        a1->f0x2c38_32 = v2;
                        goto L_b13;
                    }
                    a1->f0x2c38_32 = v2;
                }
            }
            sub_1456edd30(v7);
            goto continue_b16;
        L_b13:
            VCALL(a1, 53)(a1, v7);
            if (v12 == NULL) goto continue_b16;
            v21 = sub_144f3aef0(v12->f0x9c_32);
            if (v21 != 0) {
                sub_145478af0(((void *)(v21 + 16)), 21, v2);
            }
        }
    continue_b16:
        v22 = (uint32_t)v3 - 1;
        v3 = v22;
    } while (v22 > 1);
    return;
}

int8_t class_1463985b0::vf2()
{
    return this->f0xf0_8;
}

void class_146399310::vf53(struct s_140b2eed0_1 *a2)
{
    sub_140b2eed0(this, a2, *(uint32_u *)&g_149e44914, *(uint32_u *)&g_149e44918);
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf53(a2); return;
}

int8_t class_1463a4340::vf2()
{
    return (*(uint8_t *)&g_149975a51 ^ 1) & this->f0xf0_8;
}

int8_t sub_140b2ede0(struct s_140b2ede0_0 *a1, struct s_140b2ede0_1 *a2, uint8_t a3)
{
    bool v1;
    uint64_t v2, v6, v10;
    void *v3;
    uint32_t v4;
    struct s_140b2ede0_32 *v5;
    uint8_t v7;
    struct s_140b2ede0_33 *v8, *v9;

    v1 = a2 == NULL;
    if (!v1) {
        if ((a2->f0xa7_8 & 1) != 0) {
            return 0;
        }
        v2 = sub_145207f50(a2);
        if (v2 != 0 && *(uint8_t *)(v2 + 72) == 1 && *(uint8_t *)(v2 + 73) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((a1->f0xb4_32 & 0x3e) == 10), 0)) {
        return 0;
    }
    v3 = (void *)sub_145009180(a1->f0x9c_32);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1452ec100(v3, 1) != 0), 0)) {
            return 0;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140b2ede0_32 *)sub_144edc640(v4);
    if (v5 == NULL) {
        if (a3 == 0) {
            return 1;
        }
    } else {
        v6 = sub_144edc6b0(v5->f0x1c_32, v5->f0x20_32);
        v7 = (uint32_t)v6 > *(uint32_u *)&g_147efbe60;
        if ((v7 & a3) == 0) {
            return v7;
        }
    }
    v8 = (struct s_140b2ede0_33 *)sub_144dd7510(v4);
    if (v1) {
        v9 = v8;
        v10 = 0;
    } else {
        v9 = (struct s_140b2ede0_33 *)sub_144fcdfb0(a2->f0x88_32);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_140b2e750)(v9->f0x2a78_32,   &v9);
            v10 = (uint32_t)(uint64_t)v9;
        }
    }
    if (v8 != NULL) {
        v9 = (struct s_140b2ede0_33 *)sub_140b30200(((struct s_1400016d0_33 *)(v8)), v10);
        if ((uint8_t)(uint64_t)v9 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140b2eed0(struct class_146399310 *a1, struct s_140b2eed0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_140b2eed0_32 *v2;
    void *v5;
    int32_t v6;
    uint64_t v9;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[128];

    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_e8, local_d8);
    v6 = (uint32_t)sub_145478bf0(a1, local_d8, a3, a4, ((uint64_t)(local_c8)));
    if (__builtin_expect(!!(v6 > 0), 0)) {
        v7 = a2->f0x40_32;
        v8 = a2->f0x84_32;
        v9 = 0;
        do {
            sub_142f42740(((struct s_1406cd2d0_32 *)(*(uint64_u *)(local_118 + (v9 << 3) + 80))), v8, v7);
            v9 = v9 + 1;
        } while ((uint32_t)v6 != v9);
    }
    return;
}

int32_t class_146399310::vf59(struct s_140051d40_34 *a2, struct s_140b2efe0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_140b2f220_0 *v3;

    if ((uint8_t)VCALL(a3, 3)(a3)   != 0 && a3->f0x104_32 != 16) {
        return 0;
    }
    v1 = sub_140b2f780(this, a2, ((struct s_140b2f780_2 *)(a3)));
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_140b2f220_0 *)this->vt->vf43(this);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140b2f220(v3, a2) != 0), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((int32_t)this->f0xb224_32 < 3), 0)) {
        v4 = a2->f0x9c_32;
        if (sub_144dd7510(v4) == 0) {
            v5 = sub_144e6ea40(v4);
            if (v5 != 0) {
                if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0xb6b85df6) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)((struct class_146398d60 *)((struct class_146398d60 *)this))->vf59(a2, ((struct s_140b2f0e0_2 *)(a3))) != 0) {
        return v2;
    }
    return sub_140b2f1a0(this, a2, ((struct s_1402af490_56 *)(a3)));
}

void *class_146399310::sub_140b2f0d0()
{
    return ((char *)((void *)this)) + 0x4a00;
}

int8_t class_146398d60::vf59(struct s_140051d40_34 *a2, struct s_140b2f0e0_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a3->f0x98_32, (uint32_t)v1);
    if ((uint32_t)v2 >= *(uint32_u *)(*(uint64_u *)&g_149e40a68 + 20)) {
        if ((uint8_t)sub_140b2f150(a3->f0x7c_32) == 0) {
            v3 = this->sub_140b2f170(a2, a3->f0x40_32, a3->f0x84_32);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140b2f150(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06c0(a1) < 0x2710;
    return v1;
}

int8_t class_146398d60::sub_140b2f170(struct s_140051d40_34 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;
    uint128_t local_18;

    ((void (*)(FD_ANYARGS))sub_140b2f2d0)(this, a2, a3, a4,   &v1);
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    return sub_140b2f400(&local_18, v1);
}

int8_t sub_140b2f1a0(struct class_146399310 *a1, void *a2, struct s_140b2f1a0_2 *a3)
{
    struct s_140b2f1a0_33 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0x2a58_64 != (uint64_t)a2), 1)) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_1451ad2b0(a1->f0x2a78_32)))))) + 48) & 4) != 0) {
        return 0;
    }
    v1 = ((struct s_140b2f1a0_33 *)(*(ptr_u *)&g_149e40a68));
    if (a1->f0xb217_8 < v1->f0x60_8) {
        return 0;
    }
    if (!(v1->f0x4c_f32 > a3->f0x8c_f32)) {
        v2 = a1->f0x2c38_32;
        if (v2 != 0) {
            v3 = v1->f0x5c_32;
            v1 = (struct s_140b2f1a0_33 *)sub_144dc06c0(v2);
            if ((uint32_t)(uint64_t)v1 < v3) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_140b2f220(struct s_140b2f220_0 *a1, void *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v7;
    struct s_140b2f220_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b58)));
    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(((char *)((void *)a1)) + v2 + 224);
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    if (__builtin_expect(!!(v5 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a2), 1)) {
                        v7 = (rbx & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
                        return v7;
                    }
                }
            }
            v2 = v2 + 464;
            if (__builtin_expect(!!((uint64_t)(uint32_t)v1 * 464 == v2), 1)) {
                v7 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
                return v7;
            }
            rbx = 0;
        }
    }
    v7 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
    return v7;
}

void sub_140b2f2d0(struct class_146398d60 *self, struct s_140b2f2d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_140b2f2d0_32 *v2;

    v1 = *(uint64_u *)&g_149e40a68 + 24;
    v2 = (struct s_140b2f2d0_32 *)sub_14034fa40(((void *)(self->f0x2ab8_64)), a4, a3);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_140b2f340(((struct s_140150f90_33 *)(v2->f0x20_64)))));
        v1 = v3 != 0 ? v3 : v1;
    }
    sub_140b2f8c0(self, a2, ((struct s_1403ca990_0 *)(sub_140b2f350(v1, a2->f0x30_8, a2->f0x9c_32)))); return;
}

void *sub_140b2f340(struct s_140b2f340_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x70_64;
}

void *sub_140b2f350(uint64_t a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_144f666d0(a3) != 0), 0)) {
        a1 = a1 + 20;
    } else if (a2 == 3) {
        a1 = (uint8_t)sub_145478b00(a3) != 0 ? a1 + 20 : a1;
    }
    return (void *)a1;
}

int8_t sub_140b2f3a0(uint32_t a1)
{
    struct s_140b2f3a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b2f3a0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x544_32 == 3;
    }
    return v2;
}

int8_t sub_140b2f3d0(uint32_t a1)
{
    struct s_140b2f3d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b2f3d0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x544_32 == 2;
    }
    return v2;
}

int8_t sub_140b2f400(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    v1 = local_38;
    v2 = (uint128_t)as_u32(a2 * a2);
    sub_144f93c60(&local_48);
    v3 = v_fsub32x4(local_48, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_140b2f490(struct s_140b2f490_0 *a1)
{
    uint32_t v1, v8;
    struct s_140b2f490_32 *v2;
    struct s_140b2f490_36 *v3;
    struct s_140b2f490_37 *v4;
    uint64_t v5, v9;
    struct s_140b2f490_34 *v6;
    struct s_140b2f490_35 *v7;
    struct s_140b2f490_33 *v10;

    if ((a1->f0x37_8 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140b2f490_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0xe59_8 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_144e72530(v1) != 0) {
            return 0;
        }
        v3 = (struct s_140b2f490_36 *)sub_144da10f0(v1);
        if (v3 != NULL) {
            v4 = (struct s_140b2f490_37 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 402);
            if (v4 != NULL && (v4->f0xd0_32 & 0x1fc0000) == 0x100000 && v4->f0x240_32 == 87) {
                return 0;
            }
        }
    }
    v5 = sub_144e23940(v1);
    if (__builtin_expect(!!((uint8_t)sub_145125400(a1, (uint32_t)v5) != 0), 0)) {
        if ((uint32_t)v5 != 3) {
            return 0;
        }
        v6 = (struct s_140b2f490_34 *)sub_144ef6310(a1->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_140b2f490_35 *)sub_144fce000(v6->f0x14_32);
        if (v7 == NULL) {
            return 0;
        }
        if ((uint8_t)VCALL(v7, 3)(v7)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1456edd50(((struct s_1402cd330_0 *)(v7)), 1) == 0) {
            return 0;
        }
    }
    v8 = a1->f0x9c_32;
    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v9 = sub_144ef6280(v8);
        if (v9 == 0) {
            return 0;
        }
        if (__builtin_expect(!!((*(uint8_t *)(v9 + 34) & 4) != 0), 1)) {
            a1 = (struct s_140b2f490_0 *)(uint64_t)v8;
        } else {
            if ((*(uint8_t *)(v9 + 174) & 4) == 0) {
                return 0;
            }
            a1 = (struct s_140b2f490_0 *)(uint64_t)v8;
        }
    }
    v10 = (struct s_140b2f490_33 *)sub_144eda820(v8);
    if (v10 != NULL) {
        if ((uint8_t)sub_145478b60(v10->f0x10_32, v10->f0x14_32, 0, 0, 1) != 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void class_146398d60::vf53(struct s_140b2eed0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1, v7;
    uint64_t v2, v6;
    struct s_140b2f600_32 *v3;
    struct s_140b2f600_33 *v4;
    uint32_t v5, v13, v14;
    struct s_140b2f600_34 *v8;
    struct s_140b2f600_35 *v9;
    struct s_140b2f600_36 *v10;
    struct s_140b2f600_37 *v11;
    struct s_14501bf10_0 *v12;

    v1 = a2->f0xa7_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if ((v1 & 2) != 0) {
        v3 = (struct s_140b2f600_32 *)sub_144f3a220(a2->f0x58_32);
        if (v3 != NULL) {
            v4 = (struct s_140b2f600_33 *)sub_144fdf400(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                v6 = sub_1451d0330(v4->f0x8_64, (uint8_t)v5);
                v7 = a2->f0xa7_8;
                if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                    a2->f0xa7_8 = v7 & 0xfd;
                    sub_145728fe0(this, v3);
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0xa7_8;
                } else {
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v7;
                }
            }
        }
    }
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    v8 = (struct s_140b2f600_34 *)sub_144f8cb60(a2->f0x70_32);
    v9 = (struct s_140b2f600_35 *)sub_144f3a220(a2->f0x58_32);
    if (v9 == NULL) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    v10 = (struct s_140b2f600_36 *)sub_144e59150(v9->f0x9c_32);
    if (__builtin_expect(!!(v10 == NULL || v8 == NULL), 0)) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    if ((v10->f0x10_32 & 2) != 0) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    v11 = (struct s_140b2f600_37 *)sub_144e68150(v8->f0x9c_32);
    if (v11 != NULL) {
        if ((uint8_t)sub_14040ef80(v11->f0x2d8_32, v11->f0x2dc_32) != 0) {
            return;
        }
    }
    sub_141b61230(v9, v8, (uint32_t)((v2 & 0xffffffffffffff00) | (((uint8_t)v2 & 4) >> 2)));
    if ((uint8_t)VCALL(a2, 3)(a2)   == 0) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    if ((a2->f0x100_32 | 2) != 3) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    v12 = (struct s_14501bf10_0 *)sub_144dd7540(v9->f0x9c_32);
    if (v12 == NULL) {
        v13 = 3;
        a2->f0x100_32 = v13;
    } else {
        if ((uint8_t)sub_14501bf10(v12) != 0) {
            v14 = 2;
        } else {
            v14 = 3;
        }
        a2->f0x100_32 = v14;
    }
    a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
    return;
}

int8_t sub_140b2f780(struct class_146399310 *a1, struct s_140b2f780_1 *a2, struct s_140b2f780_2 *a3)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15;
    float v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)a1->vt->vf17(a1)   == 0), 1)) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v1 = a3->f0x84_32;
    if (__builtin_expect(!!(v1 != 7), 0)) {
        v2 = (void *)a1->f0x2ab8_64;
        v3 = sub_14034fa40(v2, v1, a3->f0x40_32);
        if ((uint8_t)sub_142f23d80(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 67), *(uint8_t *)(v3 + 70)) == 0) {
            return 0;
        }
        v4 = sub_144fd53c0();
        v5 = sub_144dc06d0(a1->f0xb11c_32, (uint32_t)v4);
        v6 = *(uint32_u *)(sub_144e59150(a2->f0x9c_32) + 340);
        if ((uint32_t)sub_144dc06c0(v6) < (uint32_t)v5) {
            return 0;
        }
        v7 = local_68;
    } else {
        v7 = local_68;
        v8 = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 0x2ad0));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(a1,   &v11);
        v12 = as_f32((uint32_t)v11) + 30.0f;
        if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    sub_144f93c60(&local_48);
    v13 = v_fsub32x4(v7, local_48);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return !(6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
}

float sub_140b2f8c0(struct s_140b2f8c0_0 *a1, struct s_140b2f9d0_0 *a2, struct s_140b2f8c0_2 *a3)
{
    float v1, v3, v4, v8, v9, v10;
    uint32_t v2;
    uint128_t v5, v7;
    struct s_140b2fac0_0 *v6;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_140b2f9d0(a2) != 0), 0)) {
        v3 = a3->f0x8_f32;
        if (v3 > 0.0f) {
            v4 = a3->f0xc_f32;
            if (v4 > 0.0f) {
                v2 = as_u32(v4);
                v1 = v3;
            }
        }
    }
    v5 = a3->f0x10_32;
    v6 = (struct s_140b2fac0_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v6 == NULL) {
        return as_f32(v2);
    }
    if (!(as_f32(v2) > v1)) {
        return as_f32(v2);
    }
    if ((*(uint8_t *)(((char *)(sub_140b2fa30(v6))) + 48) & 0x10) == 0) {
        v7 = VCALL(a1, 62)(a1, a2, v6, v5);
        v8 = a1->f0x2b44_f32;
        v9 = as_f32(v2) - v1;
        if (!(v8 > 1e-6f)) {
            v10 = as_f32((uint32_t)v7);
        } else {
            v10 = f32_min_x86(as_f32((uint32_t)v7), f32_max_x86(1.0f - v8 / v9, 0.0f));
        }
        v2 = as_u32(f32_fma(v10, v9, v1));
    }
    return as_f32(v2);
}

int8_t sub_140b2f9d0(struct s_140b2f9d0_0 *a1)
{
    uint8_t v1;
    struct s_140b2f9d0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            return 0;
        }
    } else {
        a1 = (struct s_140b2f9d0_0 *)sub_144dd7510(a1->f0x9c_32);
        if (__builtin_expect(!!(a1 == NULL), 1)) {
            return 0;
        }
    }
    v2 = (struct s_140b2f9d0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if ((((v3 & 0x1e0) == 0) | (uint8_t)((v3 >> 10) & 1)) != 0) {
        return 0;
    }
    return 1;
}

void *sub_140b2fa30(struct s_140b2fac0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140b2fac0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (*(int32_u *)&g_14751ae18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14751ae18);
            if (*(uint32_u *)&g_14751ae18 != -1) {
                return (void *)&g_14751adb0;
            }
            ((struct class_1463a4510 *)((struct class_1463a4510 *)&g_14751adb0))->ctor();
            atexit(sub_14236d1d0);
            sub_1455db934(&g_14751ae18);
        }
        v2 = (void *)&g_14751adb0;
    } else {
        v2 = (void *)(v1 + 0xcbf8);
    }
    return v2;
}

uint64_t sub_140b2fac0(struct s_140b2fac0_0 *a1)
{
    if (a1 == NULL) {
        a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    }
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f68b80(a1->f0x9c_32)));
}

float class_146399310::vf62(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, float a4)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10;
    uint8_t v2, v4;
    float v11, v12, v13;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((this->f0xaca8_8 & 1) == 0) {
        return 1.0f;
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v1 = v_fsub32x4(local_78, local_88);
    if (a2->f0x30_8 == 3) {
        a2 = (struct s_140b2fae0_1 *)sub_145478e80(a2, 0, 0);
    }
    if (a3->f0x30_8 == 3) {
        a3 = (struct s_140b2fae0_2 *)sub_145478e80(a3, 0, 0);
    }
    v2 = a2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v2, a2->f0x9c_32, &local_ac) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)local_ac << 4));
    }
    v4 = a3->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v4, a3->f0x9c_32, &local_ac) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_ac << 4));
    }
    v6 = v_fsub32x4(v5, v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
        return 1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(a4, v13))) / a4;
    }
    return 1.0f;
}

void *sub_140b2fcd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140b2fcd0_32 *v2;
    void *v6, *v7;
    uint8_t v8;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = ((char *)(v6)) + v1 * v2->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 != 3) {
        if (v8 == 2) {
            return v7;
        }
    } else {
        v7 = (void *)sub_14512aa90(((struct s_1400016d0_33 *)(v7)), __noarg, __noarg, v5);
        if (v7 != NULL) {
            return v7;
        }
    }
    return NULL;
}

int32_t class_146399310::vf60(struct s_140051d40_34 *a2, struct s_140b2fd60_2 *a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf60(a2, a3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b2fe90(this, a2) != 0), 1)) {
        return v2;
    }
    if ((uint8_t)this->vt->vf17(this)   != 0 && a3->f0x2c_8 == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_144f93c60(&local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 6400.0f) {
            return v2;
        }
    }
    return 0;
}

int8_t class_146398d60::vf60(struct s_140051d40_34 *a2, struct s_140b2fd60_2 *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_38;

    if (__builtin_expect(!!(a3->f0x2c_8 == 0), 0)) {
        v1 = this->vt->vf61(this, a2);
        ((void (*)(FD_ANYARGS))sub_140b30880)(this, a2, a3,   &v2);
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = sub_140b2f400(&local_38, f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1)));
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    return v4;
}

void class_146399310::vf61(struct s_1400016d0_33 *a2)
{
    sub_140b307f0(this->f0xb224_32, a2); return;
}

int8_t sub_140b2fe90(struct class_146399310 *a1, struct s_140b2fe90_1 *a2)
{
    struct s_140b2fe90_33 *v1;
    struct s_140b2fe90_34 *v2;
    struct s_140b2fe90_35 *v3;
    uint8_t v4, v8;
    uint64_t v5, v34;
    struct s_140b2fe90_36 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33;
    uint32_t v14;
    struct s_140b2fe90_39 *v15;
    float v17, v19;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140b2fe90_33 *)sub_144ef6310(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140b2fe90_34 *)sub_14513b8b0(v1->f0x18_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x1c_32 == 7), 1)) {
            return 0;
        }
    }
    v3 = (struct s_140b2fe90_35 *)a1->f0x2aa0_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
        v5 = __clobbered_rdx;
        return v4 & (uint8_t)v5;
    }
    v6 = (struct s_140b2fe90_36 *)sub_1409a5760(v3->f0x3fac_32);
    if (v6 == NULL) {
        v4 = 0;
        v5 = __clobbered_rdx;
        return v4 & (uint8_t)v5;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_c8, &local_e8);
    v7 = *(uint128_t *)(((char *)((void *)v6)) + 80);
    v8 = v6->f0x30_8;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v8, v6->f0x9c_32, local_f8) == 0), 1)) {
        v13 = 0;
    } else {
        v13 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_f8 << 4));
    }
    *(uint64_u *)local_f8 = 0xbf800000bf800000;
    *(uint64_u *)&local_f8[8] = 0x41200000437a0000;
    v14 = *(uint32_u *)(((char *)(sub_1451ad2b0(a1->f0x2a78_32))) + 156);
    v15 = (struct s_140b2fe90_39 *)sub_144f68b80(v14);
    if (v15 == NULL) {
        v16 = u128(0x41200000437a0000, 0xbf800000bf800000);
        v17 = 250.0f;
        v18 = 0x41200000;
    } else {
        v19 = v15->f0x56e4_f32;
        sub_142366fe0(((struct s_140303700_1 *)(local_f8)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v19), (uint128_t)as_u32(v19), (uint128_t)v15->f0x56e8_32));
        v16 = *(uint128_t *)local_f8;
        v17 = *(float_u *)&local_f8[8];
        v18 = *(uint32_u *)&local_f8[12];
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v20 = (uint32_t)v16;
    v21 = v_fsub32x4(local_b8, local_e8);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(rsqrtps(v24), v21);
    v26 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v4 = 1;
        v5 = 0;
        return v4 & (uint8_t)v5;
    }
    v28 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v25, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v13, rsqrtps(v30))), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v4 = 1;
        v5 = 0;
        return v4 & (uint8_t)v5;
    }
    v5 = *(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(int32_u *)&g_147efbe80 > *(int32_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147efbe80);
        if (*(uint32_u *)&g_147efbe80 != -1) {
            v5 = __clobbered_rdx;
        } else {
            v33 = (uint128_t)as_u32(v17 * v17);
            *(uint128_t *)&g_147efbe70 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            sub_1455db934(&g_147efbe80);
            v5 = __clobbered_rdx;
        }
    }
    if ((v_fcmp_uge32x4(*(uint128_t *)&g_147efbe70, v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v34 = sub_142f40ce0(a1->f0x2c_32, ((void *)(a1->f0x30_64)), a2, v18);
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v34 != 0) {
            v4 = 1;
            return v4 & (uint8_t)v5;
        }
    }
    v4 = 0;
    v5 = (v5 & 0xffffffffffffff00) | 1;
    return v4 & (uint8_t)v5;
}

int32_t sub_140b30200(struct s_140b30200_0 *a1, uint8_t a2)
{
    uint32_t v1, v13;
    struct s_140b30200_32 *v2;
    uint8_t v3, v18;
    void *v4, *v22;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint64_t v19, v20, v21;
    struct s_144fcdf80_0 *v23;
    struct s_144fcdf80_0 *v24;
    struct s_144fcdf80_0 *v25;
    struct s_144fcdf80_0 *v26;
    struct s_144fcdf80_0 *v27;
    struct s_144fcdf80_0 *v28;
    struct s_144fcdf80_0 *v29;
    struct s_144fcdf80_0 *v30;
    struct s_144fcdf80_0 *v31;
    struct s_144fcdf80_0 *v32;
    struct s_144fcdf80_0 *v33;
    struct s_144fcdf80_0 *v34;
    struct s_144fcdf80_0 *v35;
    struct s_144fcdf80_0 *v36;
    struct s_144fcdf80_0 *v37;
    struct s_144fcdf80_0 *v38;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a1->f0xb4_32 & 0x3e) == 10) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140b30200_32 *)sub_144edc640(v1);
    if (v2 != NULL) {
        v2 = (struct s_140b30200_32 *)sub_144edc6b0(v2->f0x1c_32, v2->f0x20_32);
        if ((uint32_t)(uint64_t)v2 <= *(uint32_u *)&g_147efbe60) {
            return 0;
        }
    }
    v3 = a1->f0xfa_8;
    if (__builtin_expect(!!((((v3 == 1) | ((uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v3) - 5) < 2)) & a2) == 1), 0)) {
        sub_1451fccf0(&local_58);
        v4 = ((char *)((void *)a1)) + 112;
        local_98 = *(uint128_t *)v4;
        sub_144dc3790(&local_98, &local_b8);
        sub_144f2b0e0(&local_68);
        v5 = v_fsub32x4(local_b8, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), local_58);
        sub_1451fccf0(&local_78);
        v11 = v_shuffle32x4(v_fmul32x4(v10, local_78), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = movemask32x4(v_fcmp_uge32x4(u128(0x3eae147b3eae147b, 0x3eae147b3eae147b), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
        sub_144f2b0e0(&local_b8);
        local_a8 = *(uint128_t *)v4;
        sub_144dc3790(&local_a8, &local_88);
        v14 = v_fsub32x4(local_b8, local_88);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (__builtin_expect(!!(v13 == 0 && 6250000.0f > as_f32((uint32_t)v17)), 1)) {
            return 0;
        }
        v18 = (1000000.0f > as_f32((uint32_t)v17)) & ((uint8_t)v13 != 0);
        if (__builtin_expect(!!(v18 != 0), 1)) {
            return ((uint64_t)&local_b8 & 0xffffffffffffff00) | (v18 ^ 1);
        }
        v19 = a1->f0x9c_32;
    } else {
        v19 = v1;
    }
    v20 = sub_144eb3780((uint32_t)v19);
    v21 = (v19 & 0xffffffffffffff00) | 1;
    if (v20 == 0) {
        return v21;
    }
    v22 = (void *)(v20 + 64);
    v23 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 0);
    if (v23 != NULL) {
        if ((uint8_t)sub_140b2ede0(v23, ((struct class_1463998b0 *)(sub_144fcdf80(v23))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v24 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 1);
    if (v24 != NULL) {
        if ((uint8_t)sub_140b2ede0(v24, ((struct class_1463998b0 *)(sub_144fcdf80(v24))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v25 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 2);
    if (v25 != NULL) {
        if ((uint8_t)sub_140b2ede0(v25, ((struct class_1463998b0 *)(sub_144fcdf80(v25))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v26 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 3);
    if (v26 != NULL) {
        if ((uint8_t)sub_140b2ede0(v26, ((struct class_1463998b0 *)(sub_144fcdf80(v26))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v27 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 4);
    if (v27 != NULL) {
        if ((uint8_t)sub_140b2ede0(v27, ((struct class_1463998b0 *)(sub_144fcdf80(v27))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v28 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 5);
    if (v28 != NULL) {
        if ((uint8_t)sub_140b2ede0(v28, ((struct class_1463998b0 *)(sub_144fcdf80(v28))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v29 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 6);
    if (v29 != NULL) {
        if ((uint8_t)sub_140b2ede0(v29, ((struct class_1463998b0 *)(sub_144fcdf80(v29))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v30 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 7);
    if (v30 != NULL) {
        if ((uint8_t)sub_140b2ede0(v30, ((struct class_1463998b0 *)(sub_144fcdf80(v30))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v31 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 8);
    if (v31 != NULL) {
        if ((uint8_t)sub_140b2ede0(v31, ((struct class_1463998b0 *)(sub_144fcdf80(v31))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v32 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 9);
    if (v32 != NULL) {
        if ((uint8_t)sub_140b2ede0(v32, ((struct class_1463998b0 *)(sub_144fcdf80(v32))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v33 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 10);
    if (v33 != NULL) {
        if ((uint8_t)sub_140b2ede0(v33, ((struct class_1463998b0 *)(sub_144fcdf80(v33))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v34 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 11);
    if (v34 != NULL) {
        if ((uint8_t)sub_140b2ede0(v34, ((struct class_1463998b0 *)(sub_144fcdf80(v34))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v35 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 12);
    if (v35 != NULL) {
        if ((uint8_t)sub_140b2ede0(v35, ((struct class_1463998b0 *)(sub_144fcdf80(v35))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v36 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 13);
    if (v36 != NULL) {
        if ((uint8_t)sub_140b2ede0(v36, ((struct class_1463998b0 *)(sub_144fcdf80(v36))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v37 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 14);
    if (v37 != NULL) {
        if ((uint8_t)sub_140b2ede0(v37, ((struct class_1463998b0 *)(sub_144fcdf80(v37))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v38 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 15);
    if (v38 != NULL) {
        if ((uint8_t)sub_140b2ede0(v38, ((struct class_1463998b0 *)(sub_144fcdf80(v38))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    return (v21 & 0xffffffffffffff00) | 1;
}

void sub_140b307f0(uint32_t a1, struct s_140b307f0_1 *a2)
{
    struct s_140b307f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b307f0_32 *)sub_140f4bce0(a1);
    if (v1 != NULL) {
        v2 = a2->f0xfa_8;
        if (__builtin_expect(!!((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v2) - 9) >= 3), 0)) {
            if (__builtin_expect(!!((uint8_t)(v2 - 5) >= 2), 0)) {
                sub_140b30850(v1, a2);
            }
        }
    }
    return;
}

void *sub_140b30850(void *a1, struct s_140b30850_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL || (uint8_t)(a2->f0xfa_8 - 7) >= 2), 1)) {
        v1 = 272;
    } else {
        v1 = 192;
    }
    return ((char *)(a1)) + v1;
}

void sub_140b30880(struct class_146398d60 *self, struct s_140b2f9d0_0 *a2, struct s_140b30880_2 *a3)
{
    struct s_140b2f8c0_2 *v1, *v3;
    struct s_140b30880_32 *v2;

    v1 = (struct s_140b2f8c0_2 *)(*(uint64_u *)&g_149e40a68 + 24);
    v2 = (struct s_140b30880_32 *)sub_14034fa40(((void *)(self->f0x2ab8_64)), a3->f0x1c_32, a3->f0x18_32);
    if (v2 != NULL) {
        v3 = (struct s_140b2f8c0_2 *)sub_140b2f340(((struct s_140150f90_33 *)(v2->f0x20_64)));
        v1 = v3 != NULL ? v3 : v1;
    }
    sub_140b2f8c0(self, a2, ((struct s_1403ca990_0 *)(a3->f0x2c_8 == 0 ? (uint64_t)v1 : (uint64_t)v1 + 20))); return;
}

void sub_140b308f0(struct s_140b308f0_0 *a1)
{
    uint128_t xmm10;
    uint16_t v1, v138, v275, v412, v549, v686, v823, v960, v1097, v1234, v1371, v1508, v1645, v1782;
    void *v2, *v139, *v276, *v413, *v550, *v687, *v824, *v961, *v1098, *v1235, *v1372, *v1509, *v1646,
        *v1783;
    v256_t v3, v4, v26, v27, v28, v35, v37, v39, v40, v42, v43, v44, v51, v52, v53, v54, v57, v58, v61,
        v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v81, v82, v89, v90, v92,
        v93, v95, v96, v97, v103, v104, v105, v106, v109, v110, v113, v114, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v140, v141, v163, v164, v165, v172, v174, v176, v177, v179, v180, v181, v188, v189, v190, v191,
        v194, v195, v198, v199, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v218, v219, v226, v227, v229, v230, v232, v233, v234, v240, v241, v242, v243, v246, v247,
        v250, v251, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267,
        v268, v269, v270, v271, v272, v273, v274, v277, v278, v300, v301, v302, v309, v311, v313, v314,
        v316, v317, v318, v325, v326, v327, v328, v331, v332, v335, v336, v339, v340, v341, v342, v343,
        v344, v345, v346, v347, v348, v349, v350, v351, v355, v356, v363, v364, v366, v367, v369, v370,
        v371, v377, v378, v379, v380, v383, v384, v387, v388, v391, v392, v393, v394, v395, v396, v397,
        v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v414, v415,
        v437, v438, v439, v446, v448, v450, v451, v453, v454, v455, v462, v463, v464, v465, v468, v469,
        v472, v473, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v492,
        v493, v500, v501, v503, v504, v506, v507, v508, v514, v515, v516, v517, v520, v521, v524, v525,
        v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543,
        v544, v545, v546, v547, v548, v551, v552, v574, v575, v576, v583, v585, v587, v588, v590, v591,
        v592, v599, v600, v601, v602, v605, v606, v609, v610, v613, v614, v615, v616, v617, v618, v619,
        v620, v621, v622, v623, v624, v625, v629, v630, v637, v638, v640, v641, v643, v644, v645, v651,
        v652, v653, v654, v657, v658, v661, v662, v665, v666, v667, v668, v669, v670, v671, v672, v673,
        v674, v675, v676, v677, v678, v679, v680, v681, v682, v683, v684, v685, v688, v689, v711, v712,
        v713, v720, v722, v724, v725, v727, v728, v729, v736, v737, v738, v739, v742, v743, v746, v747,
        v750, v751, v752, v753, v754, v755, v756, v757, v758, v759, v760, v761, v762, v766, v767, v774,
        v775, v777, v778, v780, v781, v782, v788, v789, v790, v791, v794, v795, v798, v799, v802, v803,
        v804, v805, v806, v807, v808, v809, v810, v811, v812, v813, v814, v815, v816, v817, v818, v819,
        v820, v821, v822, v825, v826, v848, v849, v850, v857, v859, v861, v862, v864, v865, v866, v873,
        v874, v875, v876, v879, v880, v883, v884, v887, v888, v889, v890, v891, v892, v893, v894, v895,
        v896, v897, v898, v899, v903, v904, v911, v912, v914, v915, v917, v918, v919, v925, v926, v927,
        v928, v931, v932, v935, v936, v939, v940, v941, v942, v943, v944, v945, v946, v947, v948, v949,
        v950, v951, v952, v953, v954, v955, v956, v957, v958, v959, v962, v963, v985, v986, v987, v994,
        v996, v998, v999, v1001, v1002, v1003, v1010, v1011, v1012, v1013, v1016, v1017, v1020, v1021,
        v1024, v1025, v1026, v1027, v1028, v1029, v1030, v1031, v1032, v1033, v1034, v1035, v1036, v1040,
        v1041, v1048, v1049, v1051, v1052, v1054, v1055, v1056, v1062, v1063, v1064, v1065, v1068, v1069,
        v1072, v1073, v1076, v1077, v1078, v1079, v1080, v1081, v1082, v1083, v1084, v1085, v1086, v1087,
        v1088, v1089, v1090, v1091, v1092, v1093, v1094, v1095, v1096, v1099, v1100, v1122, v1123, v1124,
        v1131, v1133, v1135, v1136, v1138, v1139, v1140, v1147, v1148, v1149, v1150, v1153, v1154, v1157,
        v1158, v1161, v1162, v1163, v1164, v1165, v1166, v1167, v1168, v1169, v1170, v1171, v1172, v1173,
        v1177, v1178, v1185, v1186, v1188, v1189, v1191, v1192, v1193, v1199, v1200, v1201, v1202, v1205,
        v1206, v1209, v1210, v1213, v1214, v1215, v1216, v1217, v1218, v1219, v1220, v1221, v1222, v1223,
        v1224, v1225, v1226, v1227, v1228, v1229, v1230, v1231, v1232, v1233, v1236, v1237, v1259, v1260,
        v1261, v1268, v1270, v1272, v1273, v1275, v1276, v1277, v1284, v1285, v1286, v1287, v1290, v1291,
        v1294, v1295, v1298, v1299, v1300, v1301, v1302, v1303, v1304, v1305, v1306, v1307, v1308, v1309,
        v1310, v1314, v1315, v1322, v1323, v1325, v1326, v1328, v1329, v1330, v1336, v1337, v1338, v1339,
        v1342, v1343, v1346, v1347, v1350, v1351, v1352, v1353, v1354, v1355, v1356, v1357, v1358, v1359,
        v1360, v1361, v1362, v1363, v1364, v1365, v1366, v1367, v1368, v1369, v1370, v1373, v1374, v1396,
        v1397, v1398, v1405, v1407, v1409, v1410, v1412, v1413, v1414, v1421, v1422, v1423, v1424, v1427,
        v1428, v1431, v1432, v1435, v1436, v1437, v1438, v1439, v1440, v1441, v1442, v1443, v1444, v1445,
        v1446, v1447, v1451, v1452, v1459, v1460, v1462, v1463, v1465, v1466, v1467, v1473, v1474, v1475,
        v1476, v1479, v1480, v1483, v1484, v1487, v1488, v1489, v1490, v1491, v1492, v1493, v1494, v1495,
        v1496, v1497, v1498, v1499, v1500, v1501, v1502, v1503, v1504, v1505, v1506, v1507, v1510, v1511,
        v1533, v1534, v1535, v1542, v1544, v1546, v1547, v1549, v1550, v1551, v1558, v1559, v1560, v1561,
        v1564, v1565, v1568, v1569, v1572, v1573, v1574, v1575, v1576, v1577, v1578, v1579, v1580, v1581,
        v1582, v1583, v1584, v1588, v1589, v1596, v1597, v1599, v1600, v1602, v1603, v1604, v1610, v1611,
        v1612, v1613, v1616, v1617, v1620, v1621, v1624, v1625, v1626, v1627, v1628, v1629, v1630, v1631,
        v1632, v1633, v1634, v1635, v1636, v1637, v1638, v1639, v1640, v1641, v1642, v1643, v1644, v1647,
        v1648, v1670, v1671, v1672, v1679, v1681, v1683, v1684, v1686, v1687, v1688, v1695, v1696, v1697,
        v1698, v1701, v1702, v1705, v1706, v1709, v1710, v1711, v1712, v1713, v1714, v1715, v1716, v1717,
        v1718, v1719, v1720, v1721, v1725, v1726, v1733, v1734, v1736, v1737, v1739, v1740, v1741, v1747,
        v1748, v1749, v1750, v1753, v1754, v1757, v1758, v1761, v1762, v1763, v1764, v1765, v1766, v1767,
        v1768, v1769, v1770, v1771, v1772, v1773, v1774, v1775, v1776, v1777, v1778, v1779, v1780, v1781,
        v1785, v1786, v1808, v1809, v1810, v1817, v1819, v1821, v1822, v1824, v1825, v1826, v1833, v1834,
        v1835, v1836, v1839, v1840, v1843, v1844, v1847, v1848, v1849, v1850, v1851, v1852, v1853, v1854,
        v1855, v1856, v1857, v1858, v1859, v1863, v1864, v1871, v1872, v1874, v1875, v1877, v1878, v1879,
        v1885, v1886, v1887, v1888, v1891, v1892, v1895, v1896, v1899, v1900, v1901, v1902, v1903, v1904,
        v1905, v1906, v1907, v1908, v1909, v1910, v1911, v1912, v1913, v1914, v1915, v1916, v1917, v1918,
        v1919;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v29, v33,
        v36, v38, v41, v49, v50, v55, v63, v83, v87, v91, v94, v102, v107, v115, v142, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v166, v170, v173,
        v175, v178, v186, v187, v192, v200, v220, v224, v228, v231, v239, v244, v252, v279, v281, v282,
        v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v303, v307,
        v310, v312, v315, v323, v324, v329, v337, v357, v361, v365, v368, v376, v381, v389, v416, v418,
        v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v440,
        v444, v447, v449, v452, v460, v461, v466, v474, v494, v498, v502, v505, v513, v518, v526, v553,
        v555, v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570,
        v577, v581, v584, v586, v589, v597, v598, v603, v611, v631, v635, v639, v642, v650, v655, v663,
        v690, v692, v693, v694, v695, v696, v697, v698, v699, v700, v701, v702, v703, v704, v705, v706,
        v707, v714, v718, v721, v723, v726, v734, v735, v740, v748, v768, v772, v776, v779, v787, v792,
        v800, v827, v829, v830, v831, v832, v833, v834, v835, v836, v837, v838, v839, v840, v841, v842,
        v843, v844, v851, v855, v858, v860, v863, v871, v872, v877, v885, v905, v909, v913, v916, v924,
        v929, v937, v964, v966, v967, v968, v969, v970, v971, v972, v973, v974, v975, v976, v977, v978,
        v979, v980, v981, v988, v992, v995, v997, v1000, v1008, v1009, v1014, v1022, v1042, v1046, v1050,
        v1053, v1061, v1066, v1074, v1101, v1103, v1104, v1105, v1106, v1107, v1108, v1109, v1110, v1111,
        v1112, v1113, v1114, v1115, v1116, v1117, v1118, v1125, v1129, v1132, v1134, v1137, v1145, v1146,
        v1151, v1159, v1179, v1183, v1187, v1190, v1198, v1203, v1211, v1238, v1240, v1241, v1242, v1243,
        v1244, v1245, v1246, v1247, v1248, v1249, v1250, v1251, v1252, v1253, v1254, v1255, v1262, v1266,
        v1269, v1271, v1274, v1282, v1283, v1288, v1296, v1316, v1320, v1324, v1327, v1335, v1340, v1348,
        v1375, v1377, v1378, v1379, v1380, v1381, v1382, v1383, v1384, v1385, v1386, v1387, v1388, v1389,
        v1390, v1391, v1392, v1399, v1403, v1406, v1408, v1411, v1419, v1420, v1425, v1433, v1453, v1457,
        v1461, v1464, v1472, v1477, v1485, v1512, v1514, v1515, v1516, v1517, v1518, v1519, v1520, v1521,
        v1522, v1523, v1524, v1525, v1526, v1527, v1528, v1529, v1536, v1540, v1543, v1545, v1548, v1556,
        v1557, v1562, v1570, v1590, v1594, v1598, v1601, v1609, v1614, v1622, v1649, v1651, v1652, v1653,
        v1654, v1655, v1656, v1657, v1658, v1659, v1660, v1661, v1662, v1663, v1664, v1665, v1666, v1673,
        v1677, v1680, v1682, v1685, v1693, v1694, v1699, v1707, v1727, v1731, v1735, v1738, v1746, v1751,
        v1759, v1784, v1787, v1789, v1790, v1791, v1792, v1793, v1794, v1795, v1796, v1797, v1798, v1799,
        v1800, v1801, v1802, v1803, v1804, v1811, v1815, v1818, v1820, v1823, v1831, v1832, v1837, v1845,
        v1865, v1869, v1873, v1876, v1884, v1889, v1897;
    uint64_t v6, v23, v24, v25, v30, v31, v32, v34, v45, v46, v47, v48, v56, v59, v60, v64, v78, v79,
        v80, v84, v85, v86, v88, v98, v99, v100, v101, v108, v111, v112, v116, v143, v160, v161, v162,
        v167, v168, v169, v171, v182, v183, v184, v185, v193, v196, v197, v201, v215, v216, v217, v221,
        v222, v223, v225, v235, v236, v237, v238, v245, v248, v249, v253, v280, v297, v298, v299, v304,
        v305, v306, v308, v319, v320, v321, v322, v330, v333, v334, v338, v352, v353, v354, v358, v359,
        v360, v362, v372, v373, v374, v375, v382, v385, v386, v390, v417, v434, v435, v436, v441, v442,
        v443, v445, v456, v457, v458, v459, v467, v470, v471, v475, v489, v490, v491, v495, v496, v497,
        v499, v509, v510, v511, v512, v519, v522, v523, v527, v554, v571, v572, v573, v578, v579, v580,
        v582, v593, v594, v595, v596, v604, v607, v608, v612, v626, v627, v628, v632, v633, v634, v636,
        v646, v647, v648, v649, v656, v659, v660, v664, v691, v708, v709, v710, v715, v716, v717, v719,
        v730, v731, v732, v733, v741, v744, v745, v749, v763, v764, v765, v769, v770, v771, v773, v783,
        v784, v785, v786, v793, v796, v797, v801, v828, v845, v846, v847, v852, v853, v854, v856, v867,
        v868, v869, v870, v878, v881, v882, v886, v900, v901, v902, v906, v907, v908, v910, v920, v921,
        v922, v923, v930, v933, v934, v938, v965, v982, v983, v984, v989, v990, v991, v993, v1004, v1005,
        v1006, v1007, v1015, v1018, v1019, v1023, v1037, v1038, v1039, v1043, v1044, v1045, v1047, v1057,
        v1058, v1059, v1060, v1067, v1070, v1071, v1075, v1102, v1119, v1120, v1121, v1126, v1127, v1128,
        v1130, v1141, v1142, v1143, v1144, v1152, v1155, v1156, v1160, v1174, v1175, v1176, v1180, v1181,
        v1182, v1184, v1194, v1195, v1196, v1197, v1204, v1207, v1208, v1212, v1239, v1256, v1257, v1258,
        v1263, v1264, v1265, v1267, v1278, v1279, v1280, v1281, v1289, v1292, v1293, v1297, v1311, v1312,
        v1313, v1317, v1318, v1319, v1321, v1331, v1332, v1333, v1334, v1341, v1344, v1345, v1349, v1376,
        v1393, v1394, v1395, v1400, v1401, v1402, v1404, v1415, v1416, v1417, v1418, v1426, v1429, v1430,
        v1434, v1448, v1449, v1450, v1454, v1455, v1456, v1458, v1468, v1469, v1470, v1471, v1478, v1481,
        v1482, v1486, v1513, v1530, v1531, v1532, v1537, v1538, v1539, v1541, v1552, v1553, v1554, v1555,
        v1563, v1566, v1567, v1571, v1585, v1586, v1587, v1591, v1592, v1593, v1595, v1605, v1606, v1607,
        v1608, v1615, v1618, v1619, v1623, v1650, v1667, v1668, v1669, v1674, v1675, v1676, v1678, v1689,
        v1690, v1691, v1692, v1700, v1703, v1704, v1708, v1722, v1723, v1724, v1728, v1729, v1730, v1732,
        v1742, v1743, v1744, v1745, v1752, v1755, v1756, v1760, v1788, v1805, v1806, v1807, v1812, v1813,
        v1814, v1816, v1827, v1828, v1829, v1830, v1838, v1841, v1842, v1846, v1860, v1861, v1862, v1866,
        v1867, v1868, v1870, v1880, v1881, v1882, v1883, v1890, v1893, v1894, v1898;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v3 = zext256_64((uint64_t)v1 - 1);
        v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
        v5 = u128(0x1, 0x0);
        v6 = 0;
        v7 = u128(0x3, 0x2);
        v8 = u128(0x5, 0x4);
        v9 = u128(0x7, 0x6);
        v10 = u128(0x9, 0x8);
        v11 = u128(0xb, 0xa);
        v12 = u128(0xd, 0xc);
        v13 = u128(0xf, 0xe);
        v14 = u128(0x11, 0x10);
        v15 = u128(0x13, 0x12);
        v16 = u128(0x15, 0x14);
        v17 = u128(0x17, 0x16);
        v18 = u128(0x19, 0x18);
        v19 = u128(0x1b, 0x1a);
        v20 = u128(0x1d, 0x1c);
        v21 = u128(0x1f, 0x1e);
        do {
            v22 = trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000);
            v23 = v_truncsats32to16x4(v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ xmm10);
            v25 = v_truncsats16to8x8(((uint128_t)v24 << 64) | v24);
            if (((uint8_t)v25 & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 58) = 0;
            }
            if (((uint8_t)(v25 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 138) = 0;
            }
            v26 = xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = concat256_128(v7, v5);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v29 = extract32_256(v_shuffle16x16(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v30 = v_truncsats32to16x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 218) = 0;
            }
            v31 = v_truncsats32to16x4(extract128_256(v28, 128));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 298) = 0;
            }
            v33 = v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            v34 = v_truncsats32to16x4(v33);
            v35 = zext256_128((((uint128_t)v34 << 64) | v34) ^ xmm10);
            v36 = v_truncsats32to16x8(v4);
            v37 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v35, v35, 1, 1, 1, 1)));
            v38 = extract16_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 378) = 0;
            }
            v39 = zext256_128(v_shuffle16x8(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v40 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v39, v39, 1, 1, 1, 1)));
            v41 = extract32_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 458) = 0;
            }
            v42 = concat256_128(v9, v8);
            v43 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v44 = concat256_128(v_truncsats32to16x8(v43), v36);
            v45 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 538) = 0;
            }
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 618) = 0;
            }
            v47 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ xmm10);
            v49 = ((uint128_t)v48 << 64) | v48;
            v50 = v_truncsats16to8x16(v4);
            v51 = concat256_128(v50, v_truncsats16to8x16(v_zext16to32x8(v49)));
            if ((extract8_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 698) = 0;
            }
            v52 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v49), zext256_128(v49), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 778) = 0;
            }
            v53 = concat256_128(v11, v10);
            v54 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v55 = extract32_256(v_shuffle16x16(v54, v54, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v56 = v_truncsats32to16x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0) ^ xmm10);
            v57 = zext256_128(((uint128_t)v56 << 64) | v56);
            v58 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 858) = 0;
            }
            v59 = v_truncsats32to16x4(extract128_256(v54, 128));
            v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ xmm10);
            v61 = zext256_128(((uint128_t)v60 << 64) | v60);
            v62 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v61, v61, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 938) = 0;
            }
            v63 = v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            v64 = v_truncsats32to16x4(v63);
            v65 = zext256_128((((uint128_t)v64 << 64) | v64) ^ xmm10);
            v66 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)), v36);
            v67 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1018) = 0;
            }
            v68 = zext256_128(v_shuffle16x8(v63, v63, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v69 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v68, v68, 1, 1, 1, 1)), v36);
            v70 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1098) = 0;
            }
            v71 = concat256_128(v13, v12);
            v72 = v_sgt64x4(xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v73 = concat256_128(v_truncsats32to16x8(v72), v36);
            v74 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
            v75 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v74, v74, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1178) = 0;
            }
            v76 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v36);
            v77 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1258) = 0;
            }
            v78 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ xmm10);
            v80 = v_truncsats16to8x8(((uint128_t)v79 << 64) | v79);
            if (((uint8_t)v80 & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1338) = 0;
            }
            if (((uint8_t)(v80 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1418) = 0;
            }
            v81 = concat256_128(v15, v14);
            v82 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v83 = extract32_256(v_shuffle16x16(v82, v82, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v84 = v_truncsats32to16x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v84 << 64) | v84) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1498) = 0;
            }
            v85 = v_truncsats32to16x4(extract128_256(v82, 128));
            v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1578) = 0;
            }
            v87 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            v88 = v_truncsats32to16x4(v87);
            v89 = zext256_128((((uint128_t)v88 << 64) | v88) ^ xmm10);
            v90 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v89, v89, 1, 1, 1, 1)));
            v91 = extract16_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1658) = 0;
            }
            v92 = zext256_128(v_shuffle16x8(v87, v87, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v93 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
            v94 = extract32_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1738) = 0;
            }
            v95 = concat256_128(v17, v16);
            v96 = v_sgt64x4(xor256(v95, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v97 = concat256_128(v_truncsats32to16x8(v96), v36);
            v98 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v98 << 64) | v98) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1818) = 0;
            }
            v99 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v96, v96, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1898) = 0;
            }
            v100 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v101 = v_truncsats32to16x4((((uint128_t)v100 << 64) | v100) ^ xmm10);
            v102 = ((uint128_t)v101 << 64) | v101;
            v103 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v102)), v50);
            if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 1978) = 0;
            }
            v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v102), zext256_128(v102), 1, 1, 1, 1)), v50);
            if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 2058) = 0;
            }
            v105 = concat256_128(v19, v18);
            v106 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v107 = extract32_256(v_shuffle16x16(v106, v106, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v108 = v_truncsats32to16x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0) ^ xmm10);
            v109 = zext256_128(((uint128_t)v108 << 64) | v108);
            v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 1, 1, 1, 1)), v50);
            if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 2138) = 0;
            }
            v111 = v_truncsats32to16x4(extract128_256(v106, 128));
            v112 = v_truncsats32to16x4((((uint128_t)v111 << 64) | v111) ^ xmm10);
            v113 = zext256_128(((uint128_t)v112 << 64) | v112);
            v114 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v50);
            if ((extract8_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 2218) = 0;
            }
            v115 = v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            v116 = v_truncsats32to16x4(v115);
            v117 = zext256_128((((uint128_t)v116 << 64) | v116) ^ xmm10);
            v118 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v117, v117, 1, 1, 1, 1)), v36);
            v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v50);
            if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 2298) = 0;
            }
            v120 = zext256_128(v_shuffle16x8(v115, v115, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v121 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v36);
            v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v50);
            if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 2378) = 0;
            }
            v123 = concat256_128(v21, v20);
            v124 = v_sgt64x4(xor256(v123, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v125 = concat256_128(v_truncsats32to16x8(v124), v36);
            v126 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
            v127 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v126, v126, 0, 2, 1, 3)), v50);
            if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 2458) = 0;
            }
            v128 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v124, v124, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v36);
            v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v50);
            if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v6 + 2538) = 0;
            }
            v130 = v_add64x4(v27, v256(0x20, 0x20, 0x20, 0x20));
            v131 = v_add64x4(v42, v256(0x20, 0x20, 0x20, 0x20));
            v132 = v_add64x4(v53, v256(0x20, 0x20, 0x20, 0x20));
            v133 = v_add64x4(v71, v256(0x20, 0x20, 0x20, 0x20));
            v134 = v_add64x4(v81, v256(0x20, 0x20, 0x20, 0x20));
            v135 = v_add64x4(v95, v256(0x20, 0x20, 0x20, 0x20));
            v136 = v_add64x4(v105, v256(0x20, 0x20, 0x20, 0x20));
            v137 = v_add64x4(v123, v256(0x20, 0x20, 0x20, 0x20));
            v6 = v6 + 2560;
            v5 = trunc128_256(v130);
            v7 = extract128_256(v130, 128);
            v8 = trunc128_256(v131);
            v9 = extract128_256(v131, 128);
            v10 = trunc128_256(v132);
            v11 = extract128_256(v132, 128);
            v12 = trunc128_256(v133);
            v13 = extract128_256(v133, 128);
            v14 = trunc128_256(v134);
            v15 = extract128_256(v134, 128);
            v16 = trunc128_256(v135);
            v17 = extract128_256(v135, 128);
            v18 = trunc128_256(v136);
            v19 = extract128_256(v136, 128);
            v20 = trunc128_256(v137);
            v21 = extract128_256(v137, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v1 + 31) >> 5 << 9) * 5 != v6);
    }
    v138 = a1->f0x28_16;
    if (v138 != 0) {
        v139 = (void *)a1->f0x20_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v140 = zext256_64((uint64_t)v138 - 1);
        v141 = v_shuffle64x4(v140, v140, 0, 0, 0, 0);
        v142 = u128(0x1, 0x0);
        v143 = 0;
        v144 = u128(0x3, 0x2);
        v145 = u128(0x5, 0x4);
        v146 = u128(0x7, 0x6);
        v147 = u128(0x9, 0x8);
        v148 = u128(0xb, 0xa);
        v149 = u128(0xd, 0xc);
        v150 = u128(0xf, 0xe);
        v151 = u128(0x11, 0x10);
        v152 = u128(0x13, 0x12);
        v153 = u128(0x15, 0x14);
        v154 = u128(0x17, 0x16);
        v155 = u128(0x19, 0x18);
        v156 = u128(0x1b, 0x1a);
        v157 = u128(0x1d, 0x1c);
        v158 = u128(0x1f, 0x1e);
        do {
            v159 = trunc128_256(v141) ^ u128(0x8000000000000000, 0x8000000000000000);
            v160 = v_truncsats32to16x4(v_sgt64x2(v142 ^ u128(0x8000000000000000, 0x8000000000000000), v159));
            v161 = v_truncsats32to16x4((((uint128_t)v160 << 64) | v160) ^ xmm10);
            v162 = v_truncsats16to8x8(((uint128_t)v161 << 64) | v161);
            if (((uint8_t)v162 & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 58) = 0;
            }
            if (((uint8_t)(v162 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 138) = 0;
            }
            v163 = xor256(v141, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v164 = concat256_128(v144, v142);
            v165 = v_sgt64x4(xor256(v164, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v166 = extract32_256(v_shuffle16x16(v165, v165, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v167 = v_truncsats32to16x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v167 << 64) | v167) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 218) = 0;
            }
            v168 = v_truncsats32to16x4(extract128_256(v165, 128));
            v169 = v_truncsats32to16x4((((uint128_t)v168 << 64) | v168) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v169 << 64) | v169) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 298) = 0;
            }
            v170 = v_sgt64x2(v145 ^ u128(0x8000000000000000, 0x8000000000000000), v159);
            v171 = v_truncsats32to16x4(v170);
            v172 = zext256_128((((uint128_t)v171 << 64) | v171) ^ xmm10);
            v173 = v_truncsats32to16x8(v141);
            v174 = concat256_128(v173, v_truncsats32to16x8(v_shuffle64x4(v172, v172, 1, 1, 1, 1)));
            v175 = extract16_256(v_shuffle64x4(v174, v174, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v175, v175, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 378) = 0;
            }
            v176 = zext256_128(v_shuffle16x8(v170, v170, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v177 = concat256_128(v173, v_truncsats32to16x8(v_shuffle64x4(v176, v176, 1, 1, 1, 1)));
            v178 = extract32_256(v_shuffle64x4(v177, v177, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v178, v178, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 458) = 0;
            }
            v179 = concat256_128(v146, v145);
            v180 = v_sgt64x4(xor256(v179, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v181 = concat256_128(v_truncsats32to16x8(v180), v173);
            v182 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v181, v181, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v182 << 64) | v182) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 538) = 0;
            }
            v183 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v180, v180, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v183 << 64) | v183) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 618) = 0;
            }
            v184 = v_truncsats32to16x4(v_sgt64x2(v147 ^ u128(0x8000000000000000, 0x8000000000000000), v159));
            v185 = v_truncsats32to16x4((((uint128_t)v184 << 64) | v184) ^ xmm10);
            v186 = ((uint128_t)v185 << 64) | v185;
            v187 = v_truncsats16to8x16(v141);
            v188 = concat256_128(v187, v_truncsats16to8x16(v_zext16to32x8(v186)));
            if ((extract8_256(v_shuffle64x4(v188, v188, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 698) = 0;
            }
            v189 = concat256_128(v187, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v186), zext256_128(v186), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v189, v189, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 778) = 0;
            }
            v190 = concat256_128(v148, v147);
            v191 = v_sgt64x4(xor256(v190, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v192 = extract32_256(v_shuffle16x16(v191, v191, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v193 = v_truncsats32to16x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0) ^ xmm10);
            v194 = zext256_128(((uint128_t)v193 << 64) | v193);
            v195 = concat256_128(v187, v_truncsats16to8x16(v_shuffle64x4(v194, v194, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v195, v195, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 858) = 0;
            }
            v196 = v_truncsats32to16x4(extract128_256(v191, 128));
            v197 = v_truncsats32to16x4((((uint128_t)v196 << 64) | v196) ^ xmm10);
            v198 = zext256_128(((uint128_t)v197 << 64) | v197);
            v199 = concat256_128(v187, v_truncsats16to8x16(v_shuffle64x4(v198, v198, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v199, v199, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 938) = 0;
            }
            v200 = v_sgt64x2(v149 ^ u128(0x8000000000000000, 0x8000000000000000), v159);
            v201 = v_truncsats32to16x4(v200);
            v202 = zext256_128((((uint128_t)v201 << 64) | v201) ^ xmm10);
            v203 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v202, v202, 1, 1, 1, 1)), v173);
            v204 = concat256_128(v187, v_truncsats16to8x16(v_shuffle64x4(v203, v203, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v204, v204, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1018) = 0;
            }
            v205 = zext256_128(v_shuffle16x8(v200, v200, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v206 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v205, v205, 1, 1, 1, 1)), v173);
            v207 = concat256_128(v187, v_truncsats16to8x16(v_shuffle64x4(v206, v206, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v207, v207, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1098) = 0;
            }
            v208 = concat256_128(v150, v149);
            v209 = v_sgt64x4(xor256(v208, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v210 = concat256_128(v_truncsats32to16x8(v209), v173);
            v211 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v210, v210, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v173);
            v212 = concat256_128(v187, v_truncsats16to8x16(v_shuffle64x4(v211, v211, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v212, v212, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1178) = 0;
            }
            v213 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v209, v209, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v173);
            v214 = concat256_128(v187, v_truncsats16to8x16(v_shuffle64x4(v213, v213, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v214, v214, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1258) = 0;
            }
            v215 = v_truncsats32to16x4(v_sgt64x2(v151 ^ u128(0x8000000000000000, 0x8000000000000000), v159));
            v216 = v_truncsats32to16x4((((uint128_t)v215 << 64) | v215) ^ xmm10);
            v217 = v_truncsats16to8x8(((uint128_t)v216 << 64) | v216);
            if (((uint8_t)v217 & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1338) = 0;
            }
            if (((uint8_t)(v217 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1418) = 0;
            }
            v218 = concat256_128(v152, v151);
            v219 = v_sgt64x4(xor256(v218, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v220 = extract32_256(v_shuffle16x16(v219, v219, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v221 = v_truncsats32to16x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v221 << 64) | v221) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1498) = 0;
            }
            v222 = v_truncsats32to16x4(extract128_256(v219, 128));
            v223 = v_truncsats32to16x4((((uint128_t)v222 << 64) | v222) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v223 << 64) | v223) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1578) = 0;
            }
            v224 = v_sgt64x2(v153 ^ u128(0x8000000000000000, 0x8000000000000000), v159);
            v225 = v_truncsats32to16x4(v224);
            v226 = zext256_128((((uint128_t)v225 << 64) | v225) ^ xmm10);
            v227 = concat256_128(v173, v_truncsats32to16x8(v_shuffle64x4(v226, v226, 1, 1, 1, 1)));
            v228 = extract16_256(v_shuffle64x4(v227, v227, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v228, v228, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1658) = 0;
            }
            v229 = zext256_128(v_shuffle16x8(v224, v224, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v230 = concat256_128(v173, v_truncsats32to16x8(v_shuffle64x4(v229, v229, 1, 1, 1, 1)));
            v231 = extract32_256(v_shuffle64x4(v230, v230, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v231, v231, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1738) = 0;
            }
            v232 = concat256_128(v154, v153);
            v233 = v_sgt64x4(xor256(v232, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v234 = concat256_128(v_truncsats32to16x8(v233), v173);
            v235 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v234, v234, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v235 << 64) | v235) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1818) = 0;
            }
            v236 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v233, v233, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v236 << 64) | v236) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1898) = 0;
            }
            v237 = v_truncsats32to16x4(v_sgt64x2(v155 ^ u128(0x8000000000000000, 0x8000000000000000), v159));
            v238 = v_truncsats32to16x4((((uint128_t)v237 << 64) | v237) ^ xmm10);
            v239 = ((uint128_t)v238 << 64) | v238;
            v240 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v239)), v187);
            if ((extract8_256(v_shuffle64x4(v240, v240, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 1978) = 0;
            }
            v241 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v239), zext256_128(v239), 1, 1, 1, 1)), v187);
            if ((extract8_256(v_shuffle64x4(v241, v241, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 2058) = 0;
            }
            v242 = concat256_128(v156, v155);
            v243 = v_sgt64x4(xor256(v242, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v244 = extract32_256(v_shuffle16x16(v243, v243, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v245 = v_truncsats32to16x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0) ^ xmm10);
            v246 = zext256_128(((uint128_t)v245 << 64) | v245);
            v247 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v246, v246, 1, 1, 1, 1)), v187);
            if ((extract8_256(v_shuffle64x4(v247, v247, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 2138) = 0;
            }
            v248 = v_truncsats32to16x4(extract128_256(v243, 128));
            v249 = v_truncsats32to16x4((((uint128_t)v248 << 64) | v248) ^ xmm10);
            v250 = zext256_128(((uint128_t)v249 << 64) | v249);
            v251 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v250, v250, 1, 1, 1, 1)), v187);
            if ((extract8_256(v_shuffle64x4(v251, v251, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 2218) = 0;
            }
            v252 = v_sgt64x2(v157 ^ u128(0x8000000000000000, 0x8000000000000000), v159);
            v253 = v_truncsats32to16x4(v252);
            v254 = zext256_128((((uint128_t)v253 << 64) | v253) ^ xmm10);
            v255 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v254, v254, 1, 1, 1, 1)), v173);
            v256 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v255, v255, 0, 2, 1, 3)), v187);
            if ((extract8_256(v_shuffle64x4(v256, v256, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 2298) = 0;
            }
            v257 = zext256_128(v_shuffle16x8(v252, v252, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v258 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v257, v257, 1, 1, 1, 1)), v173);
            v259 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v258, v258, 0, 2, 1, 3)), v187);
            if ((extract8_256(v_shuffle64x4(v259, v259, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 2378) = 0;
            }
            v260 = concat256_128(v158, v157);
            v261 = v_sgt64x4(xor256(v260, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163);
            v262 = concat256_128(v_truncsats32to16x8(v261), v173);
            v263 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v262, v262, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v173);
            v264 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v263, v263, 0, 2, 1, 3)), v187);
            if ((extract8_256(v_shuffle64x4(v264, v264, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 2458) = 0;
            }
            v265 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v261, v261, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v173);
            v266 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v265, v265, 0, 2, 1, 3)), v187);
            if ((extract8_256(v_shuffle64x4(v266, v266, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v139)) + v143 + 2538) = 0;
            }
            v267 = v_add64x4(v164, v256(0x20, 0x20, 0x20, 0x20));
            v268 = v_add64x4(v179, v256(0x20, 0x20, 0x20, 0x20));
            v269 = v_add64x4(v190, v256(0x20, 0x20, 0x20, 0x20));
            v270 = v_add64x4(v208, v256(0x20, 0x20, 0x20, 0x20));
            v271 = v_add64x4(v218, v256(0x20, 0x20, 0x20, 0x20));
            v272 = v_add64x4(v232, v256(0x20, 0x20, 0x20, 0x20));
            v273 = v_add64x4(v242, v256(0x20, 0x20, 0x20, 0x20));
            v274 = v_add64x4(v260, v256(0x20, 0x20, 0x20, 0x20));
            v143 = v143 + 2560;
            v142 = trunc128_256(v267);
            v144 = extract128_256(v267, 128);
            v145 = trunc128_256(v268);
            v146 = extract128_256(v268, 128);
            v147 = trunc128_256(v269);
            v148 = extract128_256(v269, 128);
            v149 = trunc128_256(v270);
            v150 = extract128_256(v270, 128);
            v151 = trunc128_256(v271);
            v152 = extract128_256(v271, 128);
            v153 = trunc128_256(v272);
            v154 = extract128_256(v272, 128);
            v155 = trunc128_256(v273);
            v156 = extract128_256(v273, 128);
            v157 = trunc128_256(v274);
            v158 = extract128_256(v274, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v138 + 31) >> 5 << 9) * 5 != v143);
    }
    v275 = a1->f0x38_16;
    if (v275 != 0) {
        v276 = (void *)a1->f0x30_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v277 = zext256_64((uint64_t)v275 - 1);
        v278 = v_shuffle64x4(v277, v277, 0, 0, 0, 0);
        v279 = u128(0x1, 0x0);
        v280 = 0;
        v281 = u128(0x3, 0x2);
        v282 = u128(0x5, 0x4);
        v283 = u128(0x7, 0x6);
        v284 = u128(0x9, 0x8);
        v285 = u128(0xb, 0xa);
        v286 = u128(0xd, 0xc);
        v287 = u128(0xf, 0xe);
        v288 = u128(0x11, 0x10);
        v289 = u128(0x13, 0x12);
        v290 = u128(0x15, 0x14);
        v291 = u128(0x17, 0x16);
        v292 = u128(0x19, 0x18);
        v293 = u128(0x1b, 0x1a);
        v294 = u128(0x1d, 0x1c);
        v295 = u128(0x1f, 0x1e);
        do {
            v296 = trunc128_256(v278) ^ u128(0x8000000000000000, 0x8000000000000000);
            v297 = v_truncsats32to16x4(v_sgt64x2(v279 ^ u128(0x8000000000000000, 0x8000000000000000), v296));
            v298 = v_truncsats32to16x4((((uint128_t)v297 << 64) | v297) ^ xmm10);
            v299 = v_truncsats16to8x8(((uint128_t)v298 << 64) | v298);
            if (((uint8_t)v299 & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 58) = 0;
            }
            if (((uint8_t)(v299 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 138) = 0;
            }
            v300 = xor256(v278, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v301 = concat256_128(v281, v279);
            v302 = v_sgt64x4(xor256(v301, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v303 = extract32_256(v_shuffle16x16(v302, v302, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v304 = v_truncsats32to16x4(v_shuffle32x4(v303, v303, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v304 << 64) | v304) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 218) = 0;
            }
            v305 = v_truncsats32to16x4(extract128_256(v302, 128));
            v306 = v_truncsats32to16x4((((uint128_t)v305 << 64) | v305) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v306 << 64) | v306) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 298) = 0;
            }
            v307 = v_sgt64x2(v282 ^ u128(0x8000000000000000, 0x8000000000000000), v296);
            v308 = v_truncsats32to16x4(v307);
            v309 = zext256_128((((uint128_t)v308 << 64) | v308) ^ xmm10);
            v310 = v_truncsats32to16x8(v278);
            v311 = concat256_128(v310, v_truncsats32to16x8(v_shuffle64x4(v309, v309, 1, 1, 1, 1)));
            v312 = extract16_256(v_shuffle64x4(v311, v311, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v312, v312, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 378) = 0;
            }
            v313 = zext256_128(v_shuffle16x8(v307, v307, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v314 = concat256_128(v310, v_truncsats32to16x8(v_shuffle64x4(v313, v313, 1, 1, 1, 1)));
            v315 = extract32_256(v_shuffle64x4(v314, v314, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v315, v315, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 458) = 0;
            }
            v316 = concat256_128(v283, v282);
            v317 = v_sgt64x4(xor256(v316, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v318 = concat256_128(v_truncsats32to16x8(v317), v310);
            v319 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v318, v318, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v319 << 64) | v319) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 538) = 0;
            }
            v320 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v317, v317, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v320 << 64) | v320) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 618) = 0;
            }
            v321 = v_truncsats32to16x4(v_sgt64x2(v284 ^ u128(0x8000000000000000, 0x8000000000000000), v296));
            v322 = v_truncsats32to16x4((((uint128_t)v321 << 64) | v321) ^ xmm10);
            v323 = ((uint128_t)v322 << 64) | v322;
            v324 = v_truncsats16to8x16(v278);
            v325 = concat256_128(v324, v_truncsats16to8x16(v_zext16to32x8(v323)));
            if ((extract8_256(v_shuffle64x4(v325, v325, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 698) = 0;
            }
            v326 = concat256_128(v324, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v323), zext256_128(v323), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v326, v326, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 778) = 0;
            }
            v327 = concat256_128(v285, v284);
            v328 = v_sgt64x4(xor256(v327, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v329 = extract32_256(v_shuffle16x16(v328, v328, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v330 = v_truncsats32to16x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0) ^ xmm10);
            v331 = zext256_128(((uint128_t)v330 << 64) | v330);
            v332 = concat256_128(v324, v_truncsats16to8x16(v_shuffle64x4(v331, v331, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v332, v332, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 858) = 0;
            }
            v333 = v_truncsats32to16x4(extract128_256(v328, 128));
            v334 = v_truncsats32to16x4((((uint128_t)v333 << 64) | v333) ^ xmm10);
            v335 = zext256_128(((uint128_t)v334 << 64) | v334);
            v336 = concat256_128(v324, v_truncsats16to8x16(v_shuffle64x4(v335, v335, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v336, v336, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 938) = 0;
            }
            v337 = v_sgt64x2(v286 ^ u128(0x8000000000000000, 0x8000000000000000), v296);
            v338 = v_truncsats32to16x4(v337);
            v339 = zext256_128((((uint128_t)v338 << 64) | v338) ^ xmm10);
            v340 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v339, v339, 1, 1, 1, 1)), v310);
            v341 = concat256_128(v324, v_truncsats16to8x16(v_shuffle64x4(v340, v340, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v341, v341, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1018) = 0;
            }
            v342 = zext256_128(v_shuffle16x8(v337, v337, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v343 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v342, v342, 1, 1, 1, 1)), v310);
            v344 = concat256_128(v324, v_truncsats16to8x16(v_shuffle64x4(v343, v343, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v344, v344, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1098) = 0;
            }
            v345 = concat256_128(v287, v286);
            v346 = v_sgt64x4(xor256(v345, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v347 = concat256_128(v_truncsats32to16x8(v346), v310);
            v348 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v347, v347, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v310);
            v349 = concat256_128(v324, v_truncsats16to8x16(v_shuffle64x4(v348, v348, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v349, v349, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1178) = 0;
            }
            v350 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v346, v346, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v310);
            v351 = concat256_128(v324, v_truncsats16to8x16(v_shuffle64x4(v350, v350, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v351, v351, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1258) = 0;
            }
            v352 = v_truncsats32to16x4(v_sgt64x2(v288 ^ u128(0x8000000000000000, 0x8000000000000000), v296));
            v353 = v_truncsats32to16x4((((uint128_t)v352 << 64) | v352) ^ xmm10);
            v354 = v_truncsats16to8x8(((uint128_t)v353 << 64) | v353);
            if (((uint8_t)v354 & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1338) = 0;
            }
            if (((uint8_t)(v354 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1418) = 0;
            }
            v355 = concat256_128(v289, v288);
            v356 = v_sgt64x4(xor256(v355, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v357 = extract32_256(v_shuffle16x16(v356, v356, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v358 = v_truncsats32to16x4(v_shuffle32x4(v357, v357, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v358 << 64) | v358) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1498) = 0;
            }
            v359 = v_truncsats32to16x4(extract128_256(v356, 128));
            v360 = v_truncsats32to16x4((((uint128_t)v359 << 64) | v359) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v360 << 64) | v360) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1578) = 0;
            }
            v361 = v_sgt64x2(v290 ^ u128(0x8000000000000000, 0x8000000000000000), v296);
            v362 = v_truncsats32to16x4(v361);
            v363 = zext256_128((((uint128_t)v362 << 64) | v362) ^ xmm10);
            v364 = concat256_128(v310, v_truncsats32to16x8(v_shuffle64x4(v363, v363, 1, 1, 1, 1)));
            v365 = extract16_256(v_shuffle64x4(v364, v364, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v365, v365, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1658) = 0;
            }
            v366 = zext256_128(v_shuffle16x8(v361, v361, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v367 = concat256_128(v310, v_truncsats32to16x8(v_shuffle64x4(v366, v366, 1, 1, 1, 1)));
            v368 = extract32_256(v_shuffle64x4(v367, v367, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v368, v368, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1738) = 0;
            }
            v369 = concat256_128(v291, v290);
            v370 = v_sgt64x4(xor256(v369, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v371 = concat256_128(v_truncsats32to16x8(v370), v310);
            v372 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v371, v371, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v372 << 64) | v372) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1818) = 0;
            }
            v373 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v370, v370, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v373 << 64) | v373) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1898) = 0;
            }
            v374 = v_truncsats32to16x4(v_sgt64x2(v292 ^ u128(0x8000000000000000, 0x8000000000000000), v296));
            v375 = v_truncsats32to16x4((((uint128_t)v374 << 64) | v374) ^ xmm10);
            v376 = ((uint128_t)v375 << 64) | v375;
            v377 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v376)), v324);
            if ((extract8_256(v_shuffle64x4(v377, v377, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 1978) = 0;
            }
            v378 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v376), zext256_128(v376), 1, 1, 1, 1)), v324);
            if ((extract8_256(v_shuffle64x4(v378, v378, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 2058) = 0;
            }
            v379 = concat256_128(v293, v292);
            v380 = v_sgt64x4(xor256(v379, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v381 = extract32_256(v_shuffle16x16(v380, v380, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v382 = v_truncsats32to16x4(v_shuffle32x4(v381, v381, 0, 0, 0, 0) ^ xmm10);
            v383 = zext256_128(((uint128_t)v382 << 64) | v382);
            v384 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v383, v383, 1, 1, 1, 1)), v324);
            if ((extract8_256(v_shuffle64x4(v384, v384, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 2138) = 0;
            }
            v385 = v_truncsats32to16x4(extract128_256(v380, 128));
            v386 = v_truncsats32to16x4((((uint128_t)v385 << 64) | v385) ^ xmm10);
            v387 = zext256_128(((uint128_t)v386 << 64) | v386);
            v388 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v387, v387, 1, 1, 1, 1)), v324);
            if ((extract8_256(v_shuffle64x4(v388, v388, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 2218) = 0;
            }
            v389 = v_sgt64x2(v294 ^ u128(0x8000000000000000, 0x8000000000000000), v296);
            v390 = v_truncsats32to16x4(v389);
            v391 = zext256_128((((uint128_t)v390 << 64) | v390) ^ xmm10);
            v392 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v391, v391, 1, 1, 1, 1)), v310);
            v393 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v392, v392, 0, 2, 1, 3)), v324);
            if ((extract8_256(v_shuffle64x4(v393, v393, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 2298) = 0;
            }
            v394 = zext256_128(v_shuffle16x8(v389, v389, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v395 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v394, v394, 1, 1, 1, 1)), v310);
            v396 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v395, v395, 0, 2, 1, 3)), v324);
            if ((extract8_256(v_shuffle64x4(v396, v396, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 2378) = 0;
            }
            v397 = concat256_128(v295, v294);
            v398 = v_sgt64x4(xor256(v397, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
            v399 = concat256_128(v_truncsats32to16x8(v398), v310);
            v400 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v399, v399, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v310);
            v401 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v400, v400, 0, 2, 1, 3)), v324);
            if ((extract8_256(v_shuffle64x4(v401, v401, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 2458) = 0;
            }
            v402 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v398, v398, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v310);
            v403 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v402, v402, 0, 2, 1, 3)), v324);
            if ((extract8_256(v_shuffle64x4(v403, v403, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v276)) + v280 + 2538) = 0;
            }
            v404 = v_add64x4(v301, v256(0x20, 0x20, 0x20, 0x20));
            v405 = v_add64x4(v316, v256(0x20, 0x20, 0x20, 0x20));
            v406 = v_add64x4(v327, v256(0x20, 0x20, 0x20, 0x20));
            v407 = v_add64x4(v345, v256(0x20, 0x20, 0x20, 0x20));
            v408 = v_add64x4(v355, v256(0x20, 0x20, 0x20, 0x20));
            v409 = v_add64x4(v369, v256(0x20, 0x20, 0x20, 0x20));
            v410 = v_add64x4(v379, v256(0x20, 0x20, 0x20, 0x20));
            v411 = v_add64x4(v397, v256(0x20, 0x20, 0x20, 0x20));
            v280 = v280 + 2560;
            v279 = trunc128_256(v404);
            v281 = extract128_256(v404, 128);
            v282 = trunc128_256(v405);
            v283 = extract128_256(v405, 128);
            v284 = trunc128_256(v406);
            v285 = extract128_256(v406, 128);
            v286 = trunc128_256(v407);
            v287 = extract128_256(v407, 128);
            v288 = trunc128_256(v408);
            v289 = extract128_256(v408, 128);
            v290 = trunc128_256(v409);
            v291 = extract128_256(v409, 128);
            v292 = trunc128_256(v410);
            v293 = extract128_256(v410, 128);
            v294 = trunc128_256(v411);
            v295 = extract128_256(v411, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v275 + 31) >> 5 << 9) * 5 != v280);
    }
    v412 = a1->f0x48_16;
    if (v412 != 0) {
        v413 = (void *)a1->f0x40_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v414 = zext256_64((uint64_t)v412 - 1);
        v415 = v_shuffle64x4(v414, v414, 0, 0, 0, 0);
        v416 = u128(0x1, 0x0);
        v417 = 0;
        v418 = u128(0x3, 0x2);
        v419 = u128(0x5, 0x4);
        v420 = u128(0x7, 0x6);
        v421 = u128(0x9, 0x8);
        v422 = u128(0xb, 0xa);
        v423 = u128(0xd, 0xc);
        v424 = u128(0xf, 0xe);
        v425 = u128(0x11, 0x10);
        v426 = u128(0x13, 0x12);
        v427 = u128(0x15, 0x14);
        v428 = u128(0x17, 0x16);
        v429 = u128(0x19, 0x18);
        v430 = u128(0x1b, 0x1a);
        v431 = u128(0x1d, 0x1c);
        v432 = u128(0x1f, 0x1e);
        do {
            v433 = trunc128_256(v415) ^ u128(0x8000000000000000, 0x8000000000000000);
            v434 = v_truncsats32to16x4(v_sgt64x2(v416 ^ u128(0x8000000000000000, 0x8000000000000000), v433));
            v435 = v_truncsats32to16x4((((uint128_t)v434 << 64) | v434) ^ xmm10);
            v436 = v_truncsats16to8x8(((uint128_t)v435 << 64) | v435);
            if (((uint8_t)v436 & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 58) = 0;
            }
            if (((uint8_t)(v436 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 138) = 0;
            }
            v437 = xor256(v415, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v438 = concat256_128(v418, v416);
            v439 = v_sgt64x4(xor256(v438, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v440 = extract32_256(v_shuffle16x16(v439, v439, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v441 = v_truncsats32to16x4(v_shuffle32x4(v440, v440, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v441 << 64) | v441) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 218) = 0;
            }
            v442 = v_truncsats32to16x4(extract128_256(v439, 128));
            v443 = v_truncsats32to16x4((((uint128_t)v442 << 64) | v442) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v443 << 64) | v443) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 298) = 0;
            }
            v444 = v_sgt64x2(v419 ^ u128(0x8000000000000000, 0x8000000000000000), v433);
            v445 = v_truncsats32to16x4(v444);
            v446 = zext256_128((((uint128_t)v445 << 64) | v445) ^ xmm10);
            v447 = v_truncsats32to16x8(v415);
            v448 = concat256_128(v447, v_truncsats32to16x8(v_shuffle64x4(v446, v446, 1, 1, 1, 1)));
            v449 = extract16_256(v_shuffle64x4(v448, v448, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v449, v449, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 378) = 0;
            }
            v450 = zext256_128(v_shuffle16x8(v444, v444, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v451 = concat256_128(v447, v_truncsats32to16x8(v_shuffle64x4(v450, v450, 1, 1, 1, 1)));
            v452 = extract32_256(v_shuffle64x4(v451, v451, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v452, v452, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 458) = 0;
            }
            v453 = concat256_128(v420, v419);
            v454 = v_sgt64x4(xor256(v453, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v455 = concat256_128(v_truncsats32to16x8(v454), v447);
            v456 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v455, v455, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v456 << 64) | v456) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 538) = 0;
            }
            v457 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v454, v454, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v457 << 64) | v457) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 618) = 0;
            }
            v458 = v_truncsats32to16x4(v_sgt64x2(v421 ^ u128(0x8000000000000000, 0x8000000000000000), v433));
            v459 = v_truncsats32to16x4((((uint128_t)v458 << 64) | v458) ^ xmm10);
            v460 = ((uint128_t)v459 << 64) | v459;
            v461 = v_truncsats16to8x16(v415);
            v462 = concat256_128(v461, v_truncsats16to8x16(v_zext16to32x8(v460)));
            if ((extract8_256(v_shuffle64x4(v462, v462, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 698) = 0;
            }
            v463 = concat256_128(v461, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v460), zext256_128(v460), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v463, v463, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 778) = 0;
            }
            v464 = concat256_128(v422, v421);
            v465 = v_sgt64x4(xor256(v464, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v466 = extract32_256(v_shuffle16x16(v465, v465, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v467 = v_truncsats32to16x4(v_shuffle32x4(v466, v466, 0, 0, 0, 0) ^ xmm10);
            v468 = zext256_128(((uint128_t)v467 << 64) | v467);
            v469 = concat256_128(v461, v_truncsats16to8x16(v_shuffle64x4(v468, v468, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v469, v469, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 858) = 0;
            }
            v470 = v_truncsats32to16x4(extract128_256(v465, 128));
            v471 = v_truncsats32to16x4((((uint128_t)v470 << 64) | v470) ^ xmm10);
            v472 = zext256_128(((uint128_t)v471 << 64) | v471);
            v473 = concat256_128(v461, v_truncsats16to8x16(v_shuffle64x4(v472, v472, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v473, v473, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 938) = 0;
            }
            v474 = v_sgt64x2(v423 ^ u128(0x8000000000000000, 0x8000000000000000), v433);
            v475 = v_truncsats32to16x4(v474);
            v476 = zext256_128((((uint128_t)v475 << 64) | v475) ^ xmm10);
            v477 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v476, v476, 1, 1, 1, 1)), v447);
            v478 = concat256_128(v461, v_truncsats16to8x16(v_shuffle64x4(v477, v477, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v478, v478, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1018) = 0;
            }
            v479 = zext256_128(v_shuffle16x8(v474, v474, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v480 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v479, v479, 1, 1, 1, 1)), v447);
            v481 = concat256_128(v461, v_truncsats16to8x16(v_shuffle64x4(v480, v480, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v481, v481, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1098) = 0;
            }
            v482 = concat256_128(v424, v423);
            v483 = v_sgt64x4(xor256(v482, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v484 = concat256_128(v_truncsats32to16x8(v483), v447);
            v485 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v484, v484, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v447);
            v486 = concat256_128(v461, v_truncsats16to8x16(v_shuffle64x4(v485, v485, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v486, v486, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1178) = 0;
            }
            v487 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v483, v483, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v447);
            v488 = concat256_128(v461, v_truncsats16to8x16(v_shuffle64x4(v487, v487, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v488, v488, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1258) = 0;
            }
            v489 = v_truncsats32to16x4(v_sgt64x2(v425 ^ u128(0x8000000000000000, 0x8000000000000000), v433));
            v490 = v_truncsats32to16x4((((uint128_t)v489 << 64) | v489) ^ xmm10);
            v491 = v_truncsats16to8x8(((uint128_t)v490 << 64) | v490);
            if (((uint8_t)v491 & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1338) = 0;
            }
            if (((uint8_t)(v491 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1418) = 0;
            }
            v492 = concat256_128(v426, v425);
            v493 = v_sgt64x4(xor256(v492, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v494 = extract32_256(v_shuffle16x16(v493, v493, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v495 = v_truncsats32to16x4(v_shuffle32x4(v494, v494, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v495 << 64) | v495) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1498) = 0;
            }
            v496 = v_truncsats32to16x4(extract128_256(v493, 128));
            v497 = v_truncsats32to16x4((((uint128_t)v496 << 64) | v496) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v497 << 64) | v497) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1578) = 0;
            }
            v498 = v_sgt64x2(v427 ^ u128(0x8000000000000000, 0x8000000000000000), v433);
            v499 = v_truncsats32to16x4(v498);
            v500 = zext256_128((((uint128_t)v499 << 64) | v499) ^ xmm10);
            v501 = concat256_128(v447, v_truncsats32to16x8(v_shuffle64x4(v500, v500, 1, 1, 1, 1)));
            v502 = extract16_256(v_shuffle64x4(v501, v501, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v502, v502, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1658) = 0;
            }
            v503 = zext256_128(v_shuffle16x8(v498, v498, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v504 = concat256_128(v447, v_truncsats32to16x8(v_shuffle64x4(v503, v503, 1, 1, 1, 1)));
            v505 = extract32_256(v_shuffle64x4(v504, v504, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v505, v505, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1738) = 0;
            }
            v506 = concat256_128(v428, v427);
            v507 = v_sgt64x4(xor256(v506, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v508 = concat256_128(v_truncsats32to16x8(v507), v447);
            v509 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v508, v508, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v509 << 64) | v509) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1818) = 0;
            }
            v510 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v507, v507, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v510 << 64) | v510) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1898) = 0;
            }
            v511 = v_truncsats32to16x4(v_sgt64x2(v429 ^ u128(0x8000000000000000, 0x8000000000000000), v433));
            v512 = v_truncsats32to16x4((((uint128_t)v511 << 64) | v511) ^ xmm10);
            v513 = ((uint128_t)v512 << 64) | v512;
            v514 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v513)), v461);
            if ((extract8_256(v_shuffle64x4(v514, v514, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 1978) = 0;
            }
            v515 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v513), zext256_128(v513), 1, 1, 1, 1)), v461);
            if ((extract8_256(v_shuffle64x4(v515, v515, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 2058) = 0;
            }
            v516 = concat256_128(v430, v429);
            v517 = v_sgt64x4(xor256(v516, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v518 = extract32_256(v_shuffle16x16(v517, v517, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v519 = v_truncsats32to16x4(v_shuffle32x4(v518, v518, 0, 0, 0, 0) ^ xmm10);
            v520 = zext256_128(((uint128_t)v519 << 64) | v519);
            v521 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v520, v520, 1, 1, 1, 1)), v461);
            if ((extract8_256(v_shuffle64x4(v521, v521, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 2138) = 0;
            }
            v522 = v_truncsats32to16x4(extract128_256(v517, 128));
            v523 = v_truncsats32to16x4((((uint128_t)v522 << 64) | v522) ^ xmm10);
            v524 = zext256_128(((uint128_t)v523 << 64) | v523);
            v525 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v524, v524, 1, 1, 1, 1)), v461);
            if ((extract8_256(v_shuffle64x4(v525, v525, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 2218) = 0;
            }
            v526 = v_sgt64x2(v431 ^ u128(0x8000000000000000, 0x8000000000000000), v433);
            v527 = v_truncsats32to16x4(v526);
            v528 = zext256_128((((uint128_t)v527 << 64) | v527) ^ xmm10);
            v529 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v528, v528, 1, 1, 1, 1)), v447);
            v530 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v529, v529, 0, 2, 1, 3)), v461);
            if ((extract8_256(v_shuffle64x4(v530, v530, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 2298) = 0;
            }
            v531 = zext256_128(v_shuffle16x8(v526, v526, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v532 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v531, v531, 1, 1, 1, 1)), v447);
            v533 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v532, v532, 0, 2, 1, 3)), v461);
            if ((extract8_256(v_shuffle64x4(v533, v533, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 2378) = 0;
            }
            v534 = concat256_128(v432, v431);
            v535 = v_sgt64x4(xor256(v534, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v437);
            v536 = concat256_128(v_truncsats32to16x8(v535), v447);
            v537 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v536, v536, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v447);
            v538 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v537, v537, 0, 2, 1, 3)), v461);
            if ((extract8_256(v_shuffle64x4(v538, v538, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 2458) = 0;
            }
            v539 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v535, v535, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v447);
            v540 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v539, v539, 0, 2, 1, 3)), v461);
            if ((extract8_256(v_shuffle64x4(v540, v540, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v413)) + v417 + 2538) = 0;
            }
            v541 = v_add64x4(v438, v256(0x20, 0x20, 0x20, 0x20));
            v542 = v_add64x4(v453, v256(0x20, 0x20, 0x20, 0x20));
            v543 = v_add64x4(v464, v256(0x20, 0x20, 0x20, 0x20));
            v544 = v_add64x4(v482, v256(0x20, 0x20, 0x20, 0x20));
            v545 = v_add64x4(v492, v256(0x20, 0x20, 0x20, 0x20));
            v546 = v_add64x4(v506, v256(0x20, 0x20, 0x20, 0x20));
            v547 = v_add64x4(v516, v256(0x20, 0x20, 0x20, 0x20));
            v548 = v_add64x4(v534, v256(0x20, 0x20, 0x20, 0x20));
            v417 = v417 + 2560;
            v416 = trunc128_256(v541);
            v418 = extract128_256(v541, 128);
            v419 = trunc128_256(v542);
            v420 = extract128_256(v542, 128);
            v421 = trunc128_256(v543);
            v422 = extract128_256(v543, 128);
            v423 = trunc128_256(v544);
            v424 = extract128_256(v544, 128);
            v425 = trunc128_256(v545);
            v426 = extract128_256(v545, 128);
            v427 = trunc128_256(v546);
            v428 = extract128_256(v546, 128);
            v429 = trunc128_256(v547);
            v430 = extract128_256(v547, 128);
            v431 = trunc128_256(v548);
            v432 = extract128_256(v548, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v412 + 31) >> 5 << 9) * 5 != v417);
    }
    v549 = a1->f0x58_16;
    if (v549 != 0) {
        v550 = (void *)a1->f0x50_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v551 = zext256_64((uint64_t)v549 - 1);
        v552 = v_shuffle64x4(v551, v551, 0, 0, 0, 0);
        v553 = u128(0x1, 0x0);
        v554 = 0;
        v555 = u128(0x3, 0x2);
        v556 = u128(0x5, 0x4);
        v557 = u128(0x7, 0x6);
        v558 = u128(0x9, 0x8);
        v559 = u128(0xb, 0xa);
        v560 = u128(0xd, 0xc);
        v561 = u128(0xf, 0xe);
        v562 = u128(0x11, 0x10);
        v563 = u128(0x13, 0x12);
        v564 = u128(0x15, 0x14);
        v565 = u128(0x17, 0x16);
        v566 = u128(0x19, 0x18);
        v567 = u128(0x1b, 0x1a);
        v568 = u128(0x1d, 0x1c);
        v569 = u128(0x1f, 0x1e);
        do {
            v570 = trunc128_256(v552) ^ u128(0x8000000000000000, 0x8000000000000000);
            v571 = v_truncsats32to16x4(v_sgt64x2(v553 ^ u128(0x8000000000000000, 0x8000000000000000), v570));
            v572 = v_truncsats32to16x4((((uint128_t)v571 << 64) | v571) ^ xmm10);
            v573 = v_truncsats16to8x8(((uint128_t)v572 << 64) | v572);
            if (((uint8_t)v573 & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 58) = 0;
            }
            if (((uint8_t)(v573 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 138) = 0;
            }
            v574 = xor256(v552, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v575 = concat256_128(v555, v553);
            v576 = v_sgt64x4(xor256(v575, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v577 = extract32_256(v_shuffle16x16(v576, v576, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v578 = v_truncsats32to16x4(v_shuffle32x4(v577, v577, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v578 << 64) | v578) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 218) = 0;
            }
            v579 = v_truncsats32to16x4(extract128_256(v576, 128));
            v580 = v_truncsats32to16x4((((uint128_t)v579 << 64) | v579) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v580 << 64) | v580) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 298) = 0;
            }
            v581 = v_sgt64x2(v556 ^ u128(0x8000000000000000, 0x8000000000000000), v570);
            v582 = v_truncsats32to16x4(v581);
            v583 = zext256_128((((uint128_t)v582 << 64) | v582) ^ xmm10);
            v584 = v_truncsats32to16x8(v552);
            v585 = concat256_128(v584, v_truncsats32to16x8(v_shuffle64x4(v583, v583, 1, 1, 1, 1)));
            v586 = extract16_256(v_shuffle64x4(v585, v585, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v586, v586, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 378) = 0;
            }
            v587 = zext256_128(v_shuffle16x8(v581, v581, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v588 = concat256_128(v584, v_truncsats32to16x8(v_shuffle64x4(v587, v587, 1, 1, 1, 1)));
            v589 = extract32_256(v_shuffle64x4(v588, v588, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v589, v589, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 458) = 0;
            }
            v590 = concat256_128(v557, v556);
            v591 = v_sgt64x4(xor256(v590, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v592 = concat256_128(v_truncsats32to16x8(v591), v584);
            v593 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v592, v592, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v593 << 64) | v593) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 538) = 0;
            }
            v594 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v591, v591, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v594 << 64) | v594) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 618) = 0;
            }
            v595 = v_truncsats32to16x4(v_sgt64x2(v558 ^ u128(0x8000000000000000, 0x8000000000000000), v570));
            v596 = v_truncsats32to16x4((((uint128_t)v595 << 64) | v595) ^ xmm10);
            v597 = ((uint128_t)v596 << 64) | v596;
            v598 = v_truncsats16to8x16(v552);
            v599 = concat256_128(v598, v_truncsats16to8x16(v_zext16to32x8(v597)));
            if ((extract8_256(v_shuffle64x4(v599, v599, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 698) = 0;
            }
            v600 = concat256_128(v598, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v597), zext256_128(v597), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v600, v600, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 778) = 0;
            }
            v601 = concat256_128(v559, v558);
            v602 = v_sgt64x4(xor256(v601, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v603 = extract32_256(v_shuffle16x16(v602, v602, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v604 = v_truncsats32to16x4(v_shuffle32x4(v603, v603, 0, 0, 0, 0) ^ xmm10);
            v605 = zext256_128(((uint128_t)v604 << 64) | v604);
            v606 = concat256_128(v598, v_truncsats16to8x16(v_shuffle64x4(v605, v605, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v606, v606, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 858) = 0;
            }
            v607 = v_truncsats32to16x4(extract128_256(v602, 128));
            v608 = v_truncsats32to16x4((((uint128_t)v607 << 64) | v607) ^ xmm10);
            v609 = zext256_128(((uint128_t)v608 << 64) | v608);
            v610 = concat256_128(v598, v_truncsats16to8x16(v_shuffle64x4(v609, v609, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v610, v610, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 938) = 0;
            }
            v611 = v_sgt64x2(v560 ^ u128(0x8000000000000000, 0x8000000000000000), v570);
            v612 = v_truncsats32to16x4(v611);
            v613 = zext256_128((((uint128_t)v612 << 64) | v612) ^ xmm10);
            v614 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v613, v613, 1, 1, 1, 1)), v584);
            v615 = concat256_128(v598, v_truncsats16to8x16(v_shuffle64x4(v614, v614, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v615, v615, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1018) = 0;
            }
            v616 = zext256_128(v_shuffle16x8(v611, v611, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v617 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v616, v616, 1, 1, 1, 1)), v584);
            v618 = concat256_128(v598, v_truncsats16to8x16(v_shuffle64x4(v617, v617, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v618, v618, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1098) = 0;
            }
            v619 = concat256_128(v561, v560);
            v620 = v_sgt64x4(xor256(v619, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v621 = concat256_128(v_truncsats32to16x8(v620), v584);
            v622 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v621, v621, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v584);
            v623 = concat256_128(v598, v_truncsats16to8x16(v_shuffle64x4(v622, v622, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v623, v623, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1178) = 0;
            }
            v624 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v620, v620, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v584);
            v625 = concat256_128(v598, v_truncsats16to8x16(v_shuffle64x4(v624, v624, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v625, v625, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1258) = 0;
            }
            v626 = v_truncsats32to16x4(v_sgt64x2(v562 ^ u128(0x8000000000000000, 0x8000000000000000), v570));
            v627 = v_truncsats32to16x4((((uint128_t)v626 << 64) | v626) ^ xmm10);
            v628 = v_truncsats16to8x8(((uint128_t)v627 << 64) | v627);
            if (((uint8_t)v628 & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1338) = 0;
            }
            if (((uint8_t)(v628 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1418) = 0;
            }
            v629 = concat256_128(v563, v562);
            v630 = v_sgt64x4(xor256(v629, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v631 = extract32_256(v_shuffle16x16(v630, v630, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v632 = v_truncsats32to16x4(v_shuffle32x4(v631, v631, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v632 << 64) | v632) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1498) = 0;
            }
            v633 = v_truncsats32to16x4(extract128_256(v630, 128));
            v634 = v_truncsats32to16x4((((uint128_t)v633 << 64) | v633) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v634 << 64) | v634) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1578) = 0;
            }
            v635 = v_sgt64x2(v564 ^ u128(0x8000000000000000, 0x8000000000000000), v570);
            v636 = v_truncsats32to16x4(v635);
            v637 = zext256_128((((uint128_t)v636 << 64) | v636) ^ xmm10);
            v638 = concat256_128(v584, v_truncsats32to16x8(v_shuffle64x4(v637, v637, 1, 1, 1, 1)));
            v639 = extract16_256(v_shuffle64x4(v638, v638, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v639, v639, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1658) = 0;
            }
            v640 = zext256_128(v_shuffle16x8(v635, v635, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v641 = concat256_128(v584, v_truncsats32to16x8(v_shuffle64x4(v640, v640, 1, 1, 1, 1)));
            v642 = extract32_256(v_shuffle64x4(v641, v641, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v642, v642, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1738) = 0;
            }
            v643 = concat256_128(v565, v564);
            v644 = v_sgt64x4(xor256(v643, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v645 = concat256_128(v_truncsats32to16x8(v644), v584);
            v646 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v645, v645, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v646 << 64) | v646) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1818) = 0;
            }
            v647 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v644, v644, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v647 << 64) | v647) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1898) = 0;
            }
            v648 = v_truncsats32to16x4(v_sgt64x2(v566 ^ u128(0x8000000000000000, 0x8000000000000000), v570));
            v649 = v_truncsats32to16x4((((uint128_t)v648 << 64) | v648) ^ xmm10);
            v650 = ((uint128_t)v649 << 64) | v649;
            v651 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v650)), v598);
            if ((extract8_256(v_shuffle64x4(v651, v651, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 1978) = 0;
            }
            v652 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v650), zext256_128(v650), 1, 1, 1, 1)), v598);
            if ((extract8_256(v_shuffle64x4(v652, v652, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 2058) = 0;
            }
            v653 = concat256_128(v567, v566);
            v654 = v_sgt64x4(xor256(v653, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v655 = extract32_256(v_shuffle16x16(v654, v654, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v656 = v_truncsats32to16x4(v_shuffle32x4(v655, v655, 0, 0, 0, 0) ^ xmm10);
            v657 = zext256_128(((uint128_t)v656 << 64) | v656);
            v658 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v657, v657, 1, 1, 1, 1)), v598);
            if ((extract8_256(v_shuffle64x4(v658, v658, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 2138) = 0;
            }
            v659 = v_truncsats32to16x4(extract128_256(v654, 128));
            v660 = v_truncsats32to16x4((((uint128_t)v659 << 64) | v659) ^ xmm10);
            v661 = zext256_128(((uint128_t)v660 << 64) | v660);
            v662 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v661, v661, 1, 1, 1, 1)), v598);
            if ((extract8_256(v_shuffle64x4(v662, v662, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 2218) = 0;
            }
            v663 = v_sgt64x2(v568 ^ u128(0x8000000000000000, 0x8000000000000000), v570);
            v664 = v_truncsats32to16x4(v663);
            v665 = zext256_128((((uint128_t)v664 << 64) | v664) ^ xmm10);
            v666 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v665, v665, 1, 1, 1, 1)), v584);
            v667 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v666, v666, 0, 2, 1, 3)), v598);
            if ((extract8_256(v_shuffle64x4(v667, v667, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 2298) = 0;
            }
            v668 = zext256_128(v_shuffle16x8(v663, v663, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v669 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v668, v668, 1, 1, 1, 1)), v584);
            v670 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v669, v669, 0, 2, 1, 3)), v598);
            if ((extract8_256(v_shuffle64x4(v670, v670, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 2378) = 0;
            }
            v671 = concat256_128(v569, v568);
            v672 = v_sgt64x4(xor256(v671, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v574);
            v673 = concat256_128(v_truncsats32to16x8(v672), v584);
            v674 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v673, v673, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v584);
            v675 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v674, v674, 0, 2, 1, 3)), v598);
            if ((extract8_256(v_shuffle64x4(v675, v675, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 2458) = 0;
            }
            v676 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v672, v672, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v584);
            v677 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v676, v676, 0, 2, 1, 3)), v598);
            if ((extract8_256(v_shuffle64x4(v677, v677, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v550)) + v554 + 2538) = 0;
            }
            v678 = v_add64x4(v575, v256(0x20, 0x20, 0x20, 0x20));
            v679 = v_add64x4(v590, v256(0x20, 0x20, 0x20, 0x20));
            v680 = v_add64x4(v601, v256(0x20, 0x20, 0x20, 0x20));
            v681 = v_add64x4(v619, v256(0x20, 0x20, 0x20, 0x20));
            v682 = v_add64x4(v629, v256(0x20, 0x20, 0x20, 0x20));
            v683 = v_add64x4(v643, v256(0x20, 0x20, 0x20, 0x20));
            v684 = v_add64x4(v653, v256(0x20, 0x20, 0x20, 0x20));
            v685 = v_add64x4(v671, v256(0x20, 0x20, 0x20, 0x20));
            v554 = v554 + 2560;
            v553 = trunc128_256(v678);
            v555 = extract128_256(v678, 128);
            v556 = trunc128_256(v679);
            v557 = extract128_256(v679, 128);
            v558 = trunc128_256(v680);
            v559 = extract128_256(v680, 128);
            v560 = trunc128_256(v681);
            v561 = extract128_256(v681, 128);
            v562 = trunc128_256(v682);
            v563 = extract128_256(v682, 128);
            v564 = trunc128_256(v683);
            v565 = extract128_256(v683, 128);
            v566 = trunc128_256(v684);
            v567 = extract128_256(v684, 128);
            v568 = trunc128_256(v685);
            v569 = extract128_256(v685, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v549 + 31) >> 5 << 9) * 5 != v554);
    }
    v686 = a1->f0x68_16;
    if (v686 != 0) {
        v687 = (void *)a1->f0x60_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v688 = zext256_64((uint64_t)v686 - 1);
        v689 = v_shuffle64x4(v688, v688, 0, 0, 0, 0);
        v690 = u128(0x1, 0x0);
        v691 = 0;
        v692 = u128(0x3, 0x2);
        v693 = u128(0x5, 0x4);
        v694 = u128(0x7, 0x6);
        v695 = u128(0x9, 0x8);
        v696 = u128(0xb, 0xa);
        v697 = u128(0xd, 0xc);
        v698 = u128(0xf, 0xe);
        v699 = u128(0x11, 0x10);
        v700 = u128(0x13, 0x12);
        v701 = u128(0x15, 0x14);
        v702 = u128(0x17, 0x16);
        v703 = u128(0x19, 0x18);
        v704 = u128(0x1b, 0x1a);
        v705 = u128(0x1d, 0x1c);
        v706 = u128(0x1f, 0x1e);
        do {
            v707 = trunc128_256(v689) ^ u128(0x8000000000000000, 0x8000000000000000);
            v708 = v_truncsats32to16x4(v_sgt64x2(v690 ^ u128(0x8000000000000000, 0x8000000000000000), v707));
            v709 = v_truncsats32to16x4((((uint128_t)v708 << 64) | v708) ^ xmm10);
            v710 = v_truncsats16to8x8(((uint128_t)v709 << 64) | v709);
            if (((uint8_t)v710 & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 58) = 0;
            }
            if (((uint8_t)(v710 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 138) = 0;
            }
            v711 = xor256(v689, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v712 = concat256_128(v692, v690);
            v713 = v_sgt64x4(xor256(v712, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v714 = extract32_256(v_shuffle16x16(v713, v713, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v715 = v_truncsats32to16x4(v_shuffle32x4(v714, v714, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v715 << 64) | v715) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 218) = 0;
            }
            v716 = v_truncsats32to16x4(extract128_256(v713, 128));
            v717 = v_truncsats32to16x4((((uint128_t)v716 << 64) | v716) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v717 << 64) | v717) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 298) = 0;
            }
            v718 = v_sgt64x2(v693 ^ u128(0x8000000000000000, 0x8000000000000000), v707);
            v719 = v_truncsats32to16x4(v718);
            v720 = zext256_128((((uint128_t)v719 << 64) | v719) ^ xmm10);
            v721 = v_truncsats32to16x8(v689);
            v722 = concat256_128(v721, v_truncsats32to16x8(v_shuffle64x4(v720, v720, 1, 1, 1, 1)));
            v723 = extract16_256(v_shuffle64x4(v722, v722, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v723, v723, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 378) = 0;
            }
            v724 = zext256_128(v_shuffle16x8(v718, v718, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v725 = concat256_128(v721, v_truncsats32to16x8(v_shuffle64x4(v724, v724, 1, 1, 1, 1)));
            v726 = extract32_256(v_shuffle64x4(v725, v725, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v726, v726, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 458) = 0;
            }
            v727 = concat256_128(v694, v693);
            v728 = v_sgt64x4(xor256(v727, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v729 = concat256_128(v_truncsats32to16x8(v728), v721);
            v730 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v729, v729, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v730 << 64) | v730) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 538) = 0;
            }
            v731 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v728, v728, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v731 << 64) | v731) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 618) = 0;
            }
            v732 = v_truncsats32to16x4(v_sgt64x2(v695 ^ u128(0x8000000000000000, 0x8000000000000000), v707));
            v733 = v_truncsats32to16x4((((uint128_t)v732 << 64) | v732) ^ xmm10);
            v734 = ((uint128_t)v733 << 64) | v733;
            v735 = v_truncsats16to8x16(v689);
            v736 = concat256_128(v735, v_truncsats16to8x16(v_zext16to32x8(v734)));
            if ((extract8_256(v_shuffle64x4(v736, v736, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 698) = 0;
            }
            v737 = concat256_128(v735, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v734), zext256_128(v734), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v737, v737, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 778) = 0;
            }
            v738 = concat256_128(v696, v695);
            v739 = v_sgt64x4(xor256(v738, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v740 = extract32_256(v_shuffle16x16(v739, v739, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v741 = v_truncsats32to16x4(v_shuffle32x4(v740, v740, 0, 0, 0, 0) ^ xmm10);
            v742 = zext256_128(((uint128_t)v741 << 64) | v741);
            v743 = concat256_128(v735, v_truncsats16to8x16(v_shuffle64x4(v742, v742, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v743, v743, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 858) = 0;
            }
            v744 = v_truncsats32to16x4(extract128_256(v739, 128));
            v745 = v_truncsats32to16x4((((uint128_t)v744 << 64) | v744) ^ xmm10);
            v746 = zext256_128(((uint128_t)v745 << 64) | v745);
            v747 = concat256_128(v735, v_truncsats16to8x16(v_shuffle64x4(v746, v746, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v747, v747, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 938) = 0;
            }
            v748 = v_sgt64x2(v697 ^ u128(0x8000000000000000, 0x8000000000000000), v707);
            v749 = v_truncsats32to16x4(v748);
            v750 = zext256_128((((uint128_t)v749 << 64) | v749) ^ xmm10);
            v751 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v750, v750, 1, 1, 1, 1)), v721);
            v752 = concat256_128(v735, v_truncsats16to8x16(v_shuffle64x4(v751, v751, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v752, v752, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1018) = 0;
            }
            v753 = zext256_128(v_shuffle16x8(v748, v748, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v754 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v753, v753, 1, 1, 1, 1)), v721);
            v755 = concat256_128(v735, v_truncsats16to8x16(v_shuffle64x4(v754, v754, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v755, v755, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1098) = 0;
            }
            v756 = concat256_128(v698, v697);
            v757 = v_sgt64x4(xor256(v756, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v758 = concat256_128(v_truncsats32to16x8(v757), v721);
            v759 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v758, v758, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v721);
            v760 = concat256_128(v735, v_truncsats16to8x16(v_shuffle64x4(v759, v759, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v760, v760, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1178) = 0;
            }
            v761 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v757, v757, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v721);
            v762 = concat256_128(v735, v_truncsats16to8x16(v_shuffle64x4(v761, v761, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v762, v762, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1258) = 0;
            }
            v763 = v_truncsats32to16x4(v_sgt64x2(v699 ^ u128(0x8000000000000000, 0x8000000000000000), v707));
            v764 = v_truncsats32to16x4((((uint128_t)v763 << 64) | v763) ^ xmm10);
            v765 = v_truncsats16to8x8(((uint128_t)v764 << 64) | v764);
            if (((uint8_t)v765 & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1338) = 0;
            }
            if (((uint8_t)(v765 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1418) = 0;
            }
            v766 = concat256_128(v700, v699);
            v767 = v_sgt64x4(xor256(v766, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v768 = extract32_256(v_shuffle16x16(v767, v767, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v769 = v_truncsats32to16x4(v_shuffle32x4(v768, v768, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v769 << 64) | v769) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1498) = 0;
            }
            v770 = v_truncsats32to16x4(extract128_256(v767, 128));
            v771 = v_truncsats32to16x4((((uint128_t)v770 << 64) | v770) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v771 << 64) | v771) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1578) = 0;
            }
            v772 = v_sgt64x2(v701 ^ u128(0x8000000000000000, 0x8000000000000000), v707);
            v773 = v_truncsats32to16x4(v772);
            v774 = zext256_128((((uint128_t)v773 << 64) | v773) ^ xmm10);
            v775 = concat256_128(v721, v_truncsats32to16x8(v_shuffle64x4(v774, v774, 1, 1, 1, 1)));
            v776 = extract16_256(v_shuffle64x4(v775, v775, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v776, v776, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1658) = 0;
            }
            v777 = zext256_128(v_shuffle16x8(v772, v772, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v778 = concat256_128(v721, v_truncsats32to16x8(v_shuffle64x4(v777, v777, 1, 1, 1, 1)));
            v779 = extract32_256(v_shuffle64x4(v778, v778, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v779, v779, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1738) = 0;
            }
            v780 = concat256_128(v702, v701);
            v781 = v_sgt64x4(xor256(v780, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v782 = concat256_128(v_truncsats32to16x8(v781), v721);
            v783 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v782, v782, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v783 << 64) | v783) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1818) = 0;
            }
            v784 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v781, v781, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v784 << 64) | v784) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1898) = 0;
            }
            v785 = v_truncsats32to16x4(v_sgt64x2(v703 ^ u128(0x8000000000000000, 0x8000000000000000), v707));
            v786 = v_truncsats32to16x4((((uint128_t)v785 << 64) | v785) ^ xmm10);
            v787 = ((uint128_t)v786 << 64) | v786;
            v788 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v787)), v735);
            if ((extract8_256(v_shuffle64x4(v788, v788, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 1978) = 0;
            }
            v789 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v787), zext256_128(v787), 1, 1, 1, 1)), v735);
            if ((extract8_256(v_shuffle64x4(v789, v789, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 2058) = 0;
            }
            v790 = concat256_128(v704, v703);
            v791 = v_sgt64x4(xor256(v790, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v792 = extract32_256(v_shuffle16x16(v791, v791, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v793 = v_truncsats32to16x4(v_shuffle32x4(v792, v792, 0, 0, 0, 0) ^ xmm10);
            v794 = zext256_128(((uint128_t)v793 << 64) | v793);
            v795 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v794, v794, 1, 1, 1, 1)), v735);
            if ((extract8_256(v_shuffle64x4(v795, v795, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 2138) = 0;
            }
            v796 = v_truncsats32to16x4(extract128_256(v791, 128));
            v797 = v_truncsats32to16x4((((uint128_t)v796 << 64) | v796) ^ xmm10);
            v798 = zext256_128(((uint128_t)v797 << 64) | v797);
            v799 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v798, v798, 1, 1, 1, 1)), v735);
            if ((extract8_256(v_shuffle64x4(v799, v799, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 2218) = 0;
            }
            v800 = v_sgt64x2(v705 ^ u128(0x8000000000000000, 0x8000000000000000), v707);
            v801 = v_truncsats32to16x4(v800);
            v802 = zext256_128((((uint128_t)v801 << 64) | v801) ^ xmm10);
            v803 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v802, v802, 1, 1, 1, 1)), v721);
            v804 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v803, v803, 0, 2, 1, 3)), v735);
            if ((extract8_256(v_shuffle64x4(v804, v804, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 2298) = 0;
            }
            v805 = zext256_128(v_shuffle16x8(v800, v800, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v806 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v805, v805, 1, 1, 1, 1)), v721);
            v807 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v806, v806, 0, 2, 1, 3)), v735);
            if ((extract8_256(v_shuffle64x4(v807, v807, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 2378) = 0;
            }
            v808 = concat256_128(v706, v705);
            v809 = v_sgt64x4(xor256(v808, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v711);
            v810 = concat256_128(v_truncsats32to16x8(v809), v721);
            v811 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v810, v810, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v721);
            v812 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v811, v811, 0, 2, 1, 3)), v735);
            if ((extract8_256(v_shuffle64x4(v812, v812, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 2458) = 0;
            }
            v813 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v809, v809, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v721);
            v814 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v813, v813, 0, 2, 1, 3)), v735);
            if ((extract8_256(v_shuffle64x4(v814, v814, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v687)) + v691 + 2538) = 0;
            }
            v815 = v_add64x4(v712, v256(0x20, 0x20, 0x20, 0x20));
            v816 = v_add64x4(v727, v256(0x20, 0x20, 0x20, 0x20));
            v817 = v_add64x4(v738, v256(0x20, 0x20, 0x20, 0x20));
            v818 = v_add64x4(v756, v256(0x20, 0x20, 0x20, 0x20));
            v819 = v_add64x4(v766, v256(0x20, 0x20, 0x20, 0x20));
            v820 = v_add64x4(v780, v256(0x20, 0x20, 0x20, 0x20));
            v821 = v_add64x4(v790, v256(0x20, 0x20, 0x20, 0x20));
            v822 = v_add64x4(v808, v256(0x20, 0x20, 0x20, 0x20));
            v691 = v691 + 2560;
            v690 = trunc128_256(v815);
            v692 = extract128_256(v815, 128);
            v693 = trunc128_256(v816);
            v694 = extract128_256(v816, 128);
            v695 = trunc128_256(v817);
            v696 = extract128_256(v817, 128);
            v697 = trunc128_256(v818);
            v698 = extract128_256(v818, 128);
            v699 = trunc128_256(v819);
            v700 = extract128_256(v819, 128);
            v701 = trunc128_256(v820);
            v702 = extract128_256(v820, 128);
            v703 = trunc128_256(v821);
            v704 = extract128_256(v821, 128);
            v705 = trunc128_256(v822);
            v706 = extract128_256(v822, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v686 + 31) >> 5 << 9) * 5 != v691);
    }
    v823 = a1->f0x78_16;
    if (v823 != 0) {
        v824 = (void *)a1->f0x70_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v825 = zext256_64((uint64_t)v823 - 1);
        v826 = v_shuffle64x4(v825, v825, 0, 0, 0, 0);
        v827 = u128(0x1, 0x0);
        v828 = 0;
        v829 = u128(0x3, 0x2);
        v830 = u128(0x5, 0x4);
        v831 = u128(0x7, 0x6);
        v832 = u128(0x9, 0x8);
        v833 = u128(0xb, 0xa);
        v834 = u128(0xd, 0xc);
        v835 = u128(0xf, 0xe);
        v836 = u128(0x11, 0x10);
        v837 = u128(0x13, 0x12);
        v838 = u128(0x15, 0x14);
        v839 = u128(0x17, 0x16);
        v840 = u128(0x19, 0x18);
        v841 = u128(0x1b, 0x1a);
        v842 = u128(0x1d, 0x1c);
        v843 = u128(0x1f, 0x1e);
        do {
            v844 = trunc128_256(v826) ^ u128(0x8000000000000000, 0x8000000000000000);
            v845 = v_truncsats32to16x4(v_sgt64x2(v827 ^ u128(0x8000000000000000, 0x8000000000000000), v844));
            v846 = v_truncsats32to16x4((((uint128_t)v845 << 64) | v845) ^ xmm10);
            v847 = v_truncsats16to8x8(((uint128_t)v846 << 64) | v846);
            if (((uint8_t)v847 & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 58) = 0;
            }
            if (((uint8_t)(v847 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 138) = 0;
            }
            v848 = xor256(v826, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v849 = concat256_128(v829, v827);
            v850 = v_sgt64x4(xor256(v849, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v851 = extract32_256(v_shuffle16x16(v850, v850, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v852 = v_truncsats32to16x4(v_shuffle32x4(v851, v851, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v852 << 64) | v852) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 218) = 0;
            }
            v853 = v_truncsats32to16x4(extract128_256(v850, 128));
            v854 = v_truncsats32to16x4((((uint128_t)v853 << 64) | v853) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v854 << 64) | v854) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 298) = 0;
            }
            v855 = v_sgt64x2(v830 ^ u128(0x8000000000000000, 0x8000000000000000), v844);
            v856 = v_truncsats32to16x4(v855);
            v857 = zext256_128((((uint128_t)v856 << 64) | v856) ^ xmm10);
            v858 = v_truncsats32to16x8(v826);
            v859 = concat256_128(v858, v_truncsats32to16x8(v_shuffle64x4(v857, v857, 1, 1, 1, 1)));
            v860 = extract16_256(v_shuffle64x4(v859, v859, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v860, v860, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 378) = 0;
            }
            v861 = zext256_128(v_shuffle16x8(v855, v855, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v862 = concat256_128(v858, v_truncsats32to16x8(v_shuffle64x4(v861, v861, 1, 1, 1, 1)));
            v863 = extract32_256(v_shuffle64x4(v862, v862, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v863, v863, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 458) = 0;
            }
            v864 = concat256_128(v831, v830);
            v865 = v_sgt64x4(xor256(v864, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v866 = concat256_128(v_truncsats32to16x8(v865), v858);
            v867 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v866, v866, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v867 << 64) | v867) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 538) = 0;
            }
            v868 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v865, v865, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v868 << 64) | v868) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 618) = 0;
            }
            v869 = v_truncsats32to16x4(v_sgt64x2(v832 ^ u128(0x8000000000000000, 0x8000000000000000), v844));
            v870 = v_truncsats32to16x4((((uint128_t)v869 << 64) | v869) ^ xmm10);
            v871 = ((uint128_t)v870 << 64) | v870;
            v872 = v_truncsats16to8x16(v826);
            v873 = concat256_128(v872, v_truncsats16to8x16(v_zext16to32x8(v871)));
            if ((extract8_256(v_shuffle64x4(v873, v873, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 698) = 0;
            }
            v874 = concat256_128(v872, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v871), zext256_128(v871), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v874, v874, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 778) = 0;
            }
            v875 = concat256_128(v833, v832);
            v876 = v_sgt64x4(xor256(v875, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v877 = extract32_256(v_shuffle16x16(v876, v876, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v878 = v_truncsats32to16x4(v_shuffle32x4(v877, v877, 0, 0, 0, 0) ^ xmm10);
            v879 = zext256_128(((uint128_t)v878 << 64) | v878);
            v880 = concat256_128(v872, v_truncsats16to8x16(v_shuffle64x4(v879, v879, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v880, v880, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 858) = 0;
            }
            v881 = v_truncsats32to16x4(extract128_256(v876, 128));
            v882 = v_truncsats32to16x4((((uint128_t)v881 << 64) | v881) ^ xmm10);
            v883 = zext256_128(((uint128_t)v882 << 64) | v882);
            v884 = concat256_128(v872, v_truncsats16to8x16(v_shuffle64x4(v883, v883, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v884, v884, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 938) = 0;
            }
            v885 = v_sgt64x2(v834 ^ u128(0x8000000000000000, 0x8000000000000000), v844);
            v886 = v_truncsats32to16x4(v885);
            v887 = zext256_128((((uint128_t)v886 << 64) | v886) ^ xmm10);
            v888 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v887, v887, 1, 1, 1, 1)), v858);
            v889 = concat256_128(v872, v_truncsats16to8x16(v_shuffle64x4(v888, v888, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v889, v889, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1018) = 0;
            }
            v890 = zext256_128(v_shuffle16x8(v885, v885, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v891 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v890, v890, 1, 1, 1, 1)), v858);
            v892 = concat256_128(v872, v_truncsats16to8x16(v_shuffle64x4(v891, v891, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v892, v892, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1098) = 0;
            }
            v893 = concat256_128(v835, v834);
            v894 = v_sgt64x4(xor256(v893, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v895 = concat256_128(v_truncsats32to16x8(v894), v858);
            v896 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v895, v895, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v858);
            v897 = concat256_128(v872, v_truncsats16to8x16(v_shuffle64x4(v896, v896, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v897, v897, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1178) = 0;
            }
            v898 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v894, v894, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v858);
            v899 = concat256_128(v872, v_truncsats16to8x16(v_shuffle64x4(v898, v898, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v899, v899, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1258) = 0;
            }
            v900 = v_truncsats32to16x4(v_sgt64x2(v836 ^ u128(0x8000000000000000, 0x8000000000000000), v844));
            v901 = v_truncsats32to16x4((((uint128_t)v900 << 64) | v900) ^ xmm10);
            v902 = v_truncsats16to8x8(((uint128_t)v901 << 64) | v901);
            if (((uint8_t)v902 & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1338) = 0;
            }
            if (((uint8_t)(v902 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1418) = 0;
            }
            v903 = concat256_128(v837, v836);
            v904 = v_sgt64x4(xor256(v903, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v905 = extract32_256(v_shuffle16x16(v904, v904, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v906 = v_truncsats32to16x4(v_shuffle32x4(v905, v905, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v906 << 64) | v906) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1498) = 0;
            }
            v907 = v_truncsats32to16x4(extract128_256(v904, 128));
            v908 = v_truncsats32to16x4((((uint128_t)v907 << 64) | v907) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v908 << 64) | v908) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1578) = 0;
            }
            v909 = v_sgt64x2(v838 ^ u128(0x8000000000000000, 0x8000000000000000), v844);
            v910 = v_truncsats32to16x4(v909);
            v911 = zext256_128((((uint128_t)v910 << 64) | v910) ^ xmm10);
            v912 = concat256_128(v858, v_truncsats32to16x8(v_shuffle64x4(v911, v911, 1, 1, 1, 1)));
            v913 = extract16_256(v_shuffle64x4(v912, v912, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v913, v913, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1658) = 0;
            }
            v914 = zext256_128(v_shuffle16x8(v909, v909, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v915 = concat256_128(v858, v_truncsats32to16x8(v_shuffle64x4(v914, v914, 1, 1, 1, 1)));
            v916 = extract32_256(v_shuffle64x4(v915, v915, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v916, v916, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1738) = 0;
            }
            v917 = concat256_128(v839, v838);
            v918 = v_sgt64x4(xor256(v917, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v919 = concat256_128(v_truncsats32to16x8(v918), v858);
            v920 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v919, v919, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v920 << 64) | v920) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1818) = 0;
            }
            v921 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v918, v918, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v921 << 64) | v921) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1898) = 0;
            }
            v922 = v_truncsats32to16x4(v_sgt64x2(v840 ^ u128(0x8000000000000000, 0x8000000000000000), v844));
            v923 = v_truncsats32to16x4((((uint128_t)v922 << 64) | v922) ^ xmm10);
            v924 = ((uint128_t)v923 << 64) | v923;
            v925 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v924)), v872);
            if ((extract8_256(v_shuffle64x4(v925, v925, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 1978) = 0;
            }
            v926 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v924), zext256_128(v924), 1, 1, 1, 1)), v872);
            if ((extract8_256(v_shuffle64x4(v926, v926, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 2058) = 0;
            }
            v927 = concat256_128(v841, v840);
            v928 = v_sgt64x4(xor256(v927, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v929 = extract32_256(v_shuffle16x16(v928, v928, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v930 = v_truncsats32to16x4(v_shuffle32x4(v929, v929, 0, 0, 0, 0) ^ xmm10);
            v931 = zext256_128(((uint128_t)v930 << 64) | v930);
            v932 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v931, v931, 1, 1, 1, 1)), v872);
            if ((extract8_256(v_shuffle64x4(v932, v932, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 2138) = 0;
            }
            v933 = v_truncsats32to16x4(extract128_256(v928, 128));
            v934 = v_truncsats32to16x4((((uint128_t)v933 << 64) | v933) ^ xmm10);
            v935 = zext256_128(((uint128_t)v934 << 64) | v934);
            v936 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v935, v935, 1, 1, 1, 1)), v872);
            if ((extract8_256(v_shuffle64x4(v936, v936, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 2218) = 0;
            }
            v937 = v_sgt64x2(v842 ^ u128(0x8000000000000000, 0x8000000000000000), v844);
            v938 = v_truncsats32to16x4(v937);
            v939 = zext256_128((((uint128_t)v938 << 64) | v938) ^ xmm10);
            v940 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v939, v939, 1, 1, 1, 1)), v858);
            v941 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v940, v940, 0, 2, 1, 3)), v872);
            if ((extract8_256(v_shuffle64x4(v941, v941, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 2298) = 0;
            }
            v942 = zext256_128(v_shuffle16x8(v937, v937, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v943 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v942, v942, 1, 1, 1, 1)), v858);
            v944 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v943, v943, 0, 2, 1, 3)), v872);
            if ((extract8_256(v_shuffle64x4(v944, v944, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 2378) = 0;
            }
            v945 = concat256_128(v843, v842);
            v946 = v_sgt64x4(xor256(v945, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v848);
            v947 = concat256_128(v_truncsats32to16x8(v946), v858);
            v948 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v947, v947, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v858);
            v949 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v948, v948, 0, 2, 1, 3)), v872);
            if ((extract8_256(v_shuffle64x4(v949, v949, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 2458) = 0;
            }
            v950 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v946, v946, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v858);
            v951 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v950, v950, 0, 2, 1, 3)), v872);
            if ((extract8_256(v_shuffle64x4(v951, v951, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v824)) + v828 + 2538) = 0;
            }
            v952 = v_add64x4(v849, v256(0x20, 0x20, 0x20, 0x20));
            v953 = v_add64x4(v864, v256(0x20, 0x20, 0x20, 0x20));
            v954 = v_add64x4(v875, v256(0x20, 0x20, 0x20, 0x20));
            v955 = v_add64x4(v893, v256(0x20, 0x20, 0x20, 0x20));
            v956 = v_add64x4(v903, v256(0x20, 0x20, 0x20, 0x20));
            v957 = v_add64x4(v917, v256(0x20, 0x20, 0x20, 0x20));
            v958 = v_add64x4(v927, v256(0x20, 0x20, 0x20, 0x20));
            v959 = v_add64x4(v945, v256(0x20, 0x20, 0x20, 0x20));
            v828 = v828 + 2560;
            v827 = trunc128_256(v952);
            v829 = extract128_256(v952, 128);
            v830 = trunc128_256(v953);
            v831 = extract128_256(v953, 128);
            v832 = trunc128_256(v954);
            v833 = extract128_256(v954, 128);
            v834 = trunc128_256(v955);
            v835 = extract128_256(v955, 128);
            v836 = trunc128_256(v956);
            v837 = extract128_256(v956, 128);
            v838 = trunc128_256(v957);
            v839 = extract128_256(v957, 128);
            v840 = trunc128_256(v958);
            v841 = extract128_256(v958, 128);
            v842 = trunc128_256(v959);
            v843 = extract128_256(v959, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v823 + 31) >> 5 << 9) * 5 != v828);
    }
    v960 = a1->f0x88_16;
    if (v960 != 0) {
        v961 = (void *)a1->f0x80_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v962 = zext256_64((uint64_t)v960 - 1);
        v963 = v_shuffle64x4(v962, v962, 0, 0, 0, 0);
        v964 = u128(0x1, 0x0);
        v965 = 0;
        v966 = u128(0x3, 0x2);
        v967 = u128(0x5, 0x4);
        v968 = u128(0x7, 0x6);
        v969 = u128(0x9, 0x8);
        v970 = u128(0xb, 0xa);
        v971 = u128(0xd, 0xc);
        v972 = u128(0xf, 0xe);
        v973 = u128(0x11, 0x10);
        v974 = u128(0x13, 0x12);
        v975 = u128(0x15, 0x14);
        v976 = u128(0x17, 0x16);
        v977 = u128(0x19, 0x18);
        v978 = u128(0x1b, 0x1a);
        v979 = u128(0x1d, 0x1c);
        v980 = u128(0x1f, 0x1e);
        do {
            v981 = trunc128_256(v963) ^ u128(0x8000000000000000, 0x8000000000000000);
            v982 = v_truncsats32to16x4(v_sgt64x2(v964 ^ u128(0x8000000000000000, 0x8000000000000000), v981));
            v983 = v_truncsats32to16x4((((uint128_t)v982 << 64) | v982) ^ xmm10);
            v984 = v_truncsats16to8x8(((uint128_t)v983 << 64) | v983);
            if (((uint8_t)v984 & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 58) = 0;
            }
            if (((uint8_t)(v984 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 138) = 0;
            }
            v985 = xor256(v963, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v986 = concat256_128(v966, v964);
            v987 = v_sgt64x4(xor256(v986, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v988 = extract32_256(v_shuffle16x16(v987, v987, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v989 = v_truncsats32to16x4(v_shuffle32x4(v988, v988, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v989 << 64) | v989) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 218) = 0;
            }
            v990 = v_truncsats32to16x4(extract128_256(v987, 128));
            v991 = v_truncsats32to16x4((((uint128_t)v990 << 64) | v990) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v991 << 64) | v991) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 298) = 0;
            }
            v992 = v_sgt64x2(v967 ^ u128(0x8000000000000000, 0x8000000000000000), v981);
            v993 = v_truncsats32to16x4(v992);
            v994 = zext256_128((((uint128_t)v993 << 64) | v993) ^ xmm10);
            v995 = v_truncsats32to16x8(v963);
            v996 = concat256_128(v995, v_truncsats32to16x8(v_shuffle64x4(v994, v994, 1, 1, 1, 1)));
            v997 = extract16_256(v_shuffle64x4(v996, v996, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v997, v997, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 378) = 0;
            }
            v998 = zext256_128(v_shuffle16x8(v992, v992, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v999 = concat256_128(v995, v_truncsats32to16x8(v_shuffle64x4(v998, v998, 1, 1, 1, 1)));
            v1000 = extract32_256(v_shuffle64x4(v999, v999, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1000, v1000, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 458) = 0;
            }
            v1001 = concat256_128(v968, v967);
            v1002 = v_sgt64x4(xor256(v1001, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v1003 = concat256_128(v_truncsats32to16x8(v1002), v995);
            v1004 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1003, v1003, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1004 << 64) | v1004) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 538) = 0;
            }
            v1005 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1002, v1002, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1005 << 64) | v1005) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 618) = 0;
            }
            v1006 = v_truncsats32to16x4(v_sgt64x2(v969 ^ u128(0x8000000000000000, 0x8000000000000000), v981));
            v1007 = v_truncsats32to16x4((((uint128_t)v1006 << 64) | v1006) ^ xmm10);
            v1008 = ((uint128_t)v1007 << 64) | v1007;
            v1009 = v_truncsats16to8x16(v963);
            v1010 = concat256_128(v1009, v_truncsats16to8x16(v_zext16to32x8(v1008)));
            if ((extract8_256(v_shuffle64x4(v1010, v1010, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 698) = 0;
            }
            v1011 = concat256_128(v1009, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1008), zext256_128(v1008), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1011, v1011, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 778) = 0;
            }
            v1012 = concat256_128(v970, v969);
            v1013 = v_sgt64x4(xor256(v1012, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v1014 = extract32_256(v_shuffle16x16(v1013, v1013, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1015 = v_truncsats32to16x4(v_shuffle32x4(v1014, v1014, 0, 0, 0, 0) ^ xmm10);
            v1016 = zext256_128(((uint128_t)v1015 << 64) | v1015);
            v1017 = concat256_128(v1009, v_truncsats16to8x16(v_shuffle64x4(v1016, v1016, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1017, v1017, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 858) = 0;
            }
            v1018 = v_truncsats32to16x4(extract128_256(v1013, 128));
            v1019 = v_truncsats32to16x4((((uint128_t)v1018 << 64) | v1018) ^ xmm10);
            v1020 = zext256_128(((uint128_t)v1019 << 64) | v1019);
            v1021 = concat256_128(v1009, v_truncsats16to8x16(v_shuffle64x4(v1020, v1020, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1021, v1021, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 938) = 0;
            }
            v1022 = v_sgt64x2(v971 ^ u128(0x8000000000000000, 0x8000000000000000), v981);
            v1023 = v_truncsats32to16x4(v1022);
            v1024 = zext256_128((((uint128_t)v1023 << 64) | v1023) ^ xmm10);
            v1025 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1024, v1024, 1, 1, 1, 1)), v995);
            v1026 = concat256_128(v1009, v_truncsats16to8x16(v_shuffle64x4(v1025, v1025, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1026, v1026, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1018) = 0;
            }
            v1027 = zext256_128(v_shuffle16x8(v1022, v1022, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1028 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1027, v1027, 1, 1, 1, 1)), v995);
            v1029 = concat256_128(v1009, v_truncsats16to8x16(v_shuffle64x4(v1028, v1028, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1029, v1029, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1098) = 0;
            }
            v1030 = concat256_128(v972, v971);
            v1031 = v_sgt64x4(xor256(v1030, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v1032 = concat256_128(v_truncsats32to16x8(v1031), v995);
            v1033 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1032, v1032, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v995);
            v1034 = concat256_128(v1009, v_truncsats16to8x16(v_shuffle64x4(v1033, v1033, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1034, v1034, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1178) = 0;
            }
            v1035 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1031, v1031, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v995);
            v1036 = concat256_128(v1009, v_truncsats16to8x16(v_shuffle64x4(v1035, v1035, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1036, v1036, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1258) = 0;
            }
            v1037 = v_truncsats32to16x4(v_sgt64x2(v973 ^ u128(0x8000000000000000, 0x8000000000000000), v981));
            v1038 = v_truncsats32to16x4((((uint128_t)v1037 << 64) | v1037) ^ xmm10);
            v1039 = v_truncsats16to8x8(((uint128_t)v1038 << 64) | v1038);
            if (((uint8_t)v1039 & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1338) = 0;
            }
            if (((uint8_t)(v1039 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1418) = 0;
            }
            v1040 = concat256_128(v974, v973);
            v1041 = v_sgt64x4(xor256(v1040, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v1042 = extract32_256(v_shuffle16x16(v1041, v1041, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1043 = v_truncsats32to16x4(v_shuffle32x4(v1042, v1042, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1043 << 64) | v1043) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1498) = 0;
            }
            v1044 = v_truncsats32to16x4(extract128_256(v1041, 128));
            v1045 = v_truncsats32to16x4((((uint128_t)v1044 << 64) | v1044) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1045 << 64) | v1045) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1578) = 0;
            }
            v1046 = v_sgt64x2(v975 ^ u128(0x8000000000000000, 0x8000000000000000), v981);
            v1047 = v_truncsats32to16x4(v1046);
            v1048 = zext256_128((((uint128_t)v1047 << 64) | v1047) ^ xmm10);
            v1049 = concat256_128(v995, v_truncsats32to16x8(v_shuffle64x4(v1048, v1048, 1, 1, 1, 1)));
            v1050 = extract16_256(v_shuffle64x4(v1049, v1049, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1050, v1050, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1658) = 0;
            }
            v1051 = zext256_128(v_shuffle16x8(v1046, v1046, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1052 = concat256_128(v995, v_truncsats32to16x8(v_shuffle64x4(v1051, v1051, 1, 1, 1, 1)));
            v1053 = extract32_256(v_shuffle64x4(v1052, v1052, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1053, v1053, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1738) = 0;
            }
            v1054 = concat256_128(v976, v975);
            v1055 = v_sgt64x4(xor256(v1054, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v1056 = concat256_128(v_truncsats32to16x8(v1055), v995);
            v1057 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1056, v1056, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1057 << 64) | v1057) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1818) = 0;
            }
            v1058 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1055, v1055, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1058 << 64) | v1058) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1898) = 0;
            }
            v1059 = v_truncsats32to16x4(v_sgt64x2(v977 ^ u128(0x8000000000000000, 0x8000000000000000), v981));
            v1060 = v_truncsats32to16x4((((uint128_t)v1059 << 64) | v1059) ^ xmm10);
            v1061 = ((uint128_t)v1060 << 64) | v1060;
            v1062 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1061)), v1009);
            if ((extract8_256(v_shuffle64x4(v1062, v1062, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 1978) = 0;
            }
            v1063 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1061), zext256_128(v1061), 1, 1, 1, 1)), v1009);
            if ((extract8_256(v_shuffle64x4(v1063, v1063, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 2058) = 0;
            }
            v1064 = concat256_128(v978, v977);
            v1065 = v_sgt64x4(xor256(v1064, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v1066 = extract32_256(v_shuffle16x16(v1065, v1065, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1067 = v_truncsats32to16x4(v_shuffle32x4(v1066, v1066, 0, 0, 0, 0) ^ xmm10);
            v1068 = zext256_128(((uint128_t)v1067 << 64) | v1067);
            v1069 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1068, v1068, 1, 1, 1, 1)), v1009);
            if ((extract8_256(v_shuffle64x4(v1069, v1069, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 2138) = 0;
            }
            v1070 = v_truncsats32to16x4(extract128_256(v1065, 128));
            v1071 = v_truncsats32to16x4((((uint128_t)v1070 << 64) | v1070) ^ xmm10);
            v1072 = zext256_128(((uint128_t)v1071 << 64) | v1071);
            v1073 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1072, v1072, 1, 1, 1, 1)), v1009);
            if ((extract8_256(v_shuffle64x4(v1073, v1073, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 2218) = 0;
            }
            v1074 = v_sgt64x2(v979 ^ u128(0x8000000000000000, 0x8000000000000000), v981);
            v1075 = v_truncsats32to16x4(v1074);
            v1076 = zext256_128((((uint128_t)v1075 << 64) | v1075) ^ xmm10);
            v1077 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1076, v1076, 1, 1, 1, 1)), v995);
            v1078 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1077, v1077, 0, 2, 1, 3)), v1009);
            if ((extract8_256(v_shuffle64x4(v1078, v1078, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 2298) = 0;
            }
            v1079 = zext256_128(v_shuffle16x8(v1074, v1074, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1080 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1079, v1079, 1, 1, 1, 1)), v995);
            v1081 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1080, v1080, 0, 2, 1, 3)), v1009);
            if ((extract8_256(v_shuffle64x4(v1081, v1081, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 2378) = 0;
            }
            v1082 = concat256_128(v980, v979);
            v1083 = v_sgt64x4(xor256(v1082, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v985);
            v1084 = concat256_128(v_truncsats32to16x8(v1083), v995);
            v1085 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1084, v1084, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v995);
            v1086 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1085, v1085, 0, 2, 1, 3)), v1009);
            if ((extract8_256(v_shuffle64x4(v1086, v1086, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 2458) = 0;
            }
            v1087 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1083, v1083, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v995);
            v1088 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1087, v1087, 0, 2, 1, 3)), v1009);
            if ((extract8_256(v_shuffle64x4(v1088, v1088, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v961)) + v965 + 2538) = 0;
            }
            v1089 = v_add64x4(v986, v256(0x20, 0x20, 0x20, 0x20));
            v1090 = v_add64x4(v1001, v256(0x20, 0x20, 0x20, 0x20));
            v1091 = v_add64x4(v1012, v256(0x20, 0x20, 0x20, 0x20));
            v1092 = v_add64x4(v1030, v256(0x20, 0x20, 0x20, 0x20));
            v1093 = v_add64x4(v1040, v256(0x20, 0x20, 0x20, 0x20));
            v1094 = v_add64x4(v1054, v256(0x20, 0x20, 0x20, 0x20));
            v1095 = v_add64x4(v1064, v256(0x20, 0x20, 0x20, 0x20));
            v1096 = v_add64x4(v1082, v256(0x20, 0x20, 0x20, 0x20));
            v965 = v965 + 2560;
            v964 = trunc128_256(v1089);
            v966 = extract128_256(v1089, 128);
            v967 = trunc128_256(v1090);
            v968 = extract128_256(v1090, 128);
            v969 = trunc128_256(v1091);
            v970 = extract128_256(v1091, 128);
            v971 = trunc128_256(v1092);
            v972 = extract128_256(v1092, 128);
            v973 = trunc128_256(v1093);
            v974 = extract128_256(v1093, 128);
            v975 = trunc128_256(v1094);
            v976 = extract128_256(v1094, 128);
            v977 = trunc128_256(v1095);
            v978 = extract128_256(v1095, 128);
            v979 = trunc128_256(v1096);
            v980 = extract128_256(v1096, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v960 + 31) >> 5 << 9) * 5 != v965);
    }
    v1097 = a1->f0x98_16;
    if (v1097 != 0) {
        v1098 = (void *)a1->f0x90_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1099 = zext256_64((uint64_t)v1097 - 1);
        v1100 = v_shuffle64x4(v1099, v1099, 0, 0, 0, 0);
        v1101 = u128(0x1, 0x0);
        v1102 = 0;
        v1103 = u128(0x3, 0x2);
        v1104 = u128(0x5, 0x4);
        v1105 = u128(0x7, 0x6);
        v1106 = u128(0x9, 0x8);
        v1107 = u128(0xb, 0xa);
        v1108 = u128(0xd, 0xc);
        v1109 = u128(0xf, 0xe);
        v1110 = u128(0x11, 0x10);
        v1111 = u128(0x13, 0x12);
        v1112 = u128(0x15, 0x14);
        v1113 = u128(0x17, 0x16);
        v1114 = u128(0x19, 0x18);
        v1115 = u128(0x1b, 0x1a);
        v1116 = u128(0x1d, 0x1c);
        v1117 = u128(0x1f, 0x1e);
        do {
            v1118 = trunc128_256(v1100) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1119 = v_truncsats32to16x4(v_sgt64x2(v1101 ^ u128(0x8000000000000000, 0x8000000000000000), v1118));
            v1120 = v_truncsats32to16x4((((uint128_t)v1119 << 64) | v1119) ^ xmm10);
            v1121 = v_truncsats16to8x8(((uint128_t)v1120 << 64) | v1120);
            if (((uint8_t)v1121 & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 58) = 0;
            }
            if (((uint8_t)(v1121 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 138) = 0;
            }
            v1122 = xor256(v1100, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1123 = concat256_128(v1103, v1101);
            v1124 = v_sgt64x4(xor256(v1123, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1125 = extract32_256(v_shuffle16x16(v1124, v1124, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1126 = v_truncsats32to16x4(v_shuffle32x4(v1125, v1125, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1126 << 64) | v1126) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 218) = 0;
            }
            v1127 = v_truncsats32to16x4(extract128_256(v1124, 128));
            v1128 = v_truncsats32to16x4((((uint128_t)v1127 << 64) | v1127) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1128 << 64) | v1128) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 298) = 0;
            }
            v1129 = v_sgt64x2(v1104 ^ u128(0x8000000000000000, 0x8000000000000000), v1118);
            v1130 = v_truncsats32to16x4(v1129);
            v1131 = zext256_128((((uint128_t)v1130 << 64) | v1130) ^ xmm10);
            v1132 = v_truncsats32to16x8(v1100);
            v1133 = concat256_128(v1132, v_truncsats32to16x8(v_shuffle64x4(v1131, v1131, 1, 1, 1, 1)));
            v1134 = extract16_256(v_shuffle64x4(v1133, v1133, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1134, v1134, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 378) = 0;
            }
            v1135 = zext256_128(v_shuffle16x8(v1129, v1129, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1136 = concat256_128(v1132, v_truncsats32to16x8(v_shuffle64x4(v1135, v1135, 1, 1, 1, 1)));
            v1137 = extract32_256(v_shuffle64x4(v1136, v1136, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1137, v1137, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 458) = 0;
            }
            v1138 = concat256_128(v1105, v1104);
            v1139 = v_sgt64x4(xor256(v1138, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1140 = concat256_128(v_truncsats32to16x8(v1139), v1132);
            v1141 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1140, v1140, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1141 << 64) | v1141) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 538) = 0;
            }
            v1142 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1139, v1139, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1142 << 64) | v1142) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 618) = 0;
            }
            v1143 = v_truncsats32to16x4(v_sgt64x2(v1106 ^ u128(0x8000000000000000, 0x8000000000000000), v1118));
            v1144 = v_truncsats32to16x4((((uint128_t)v1143 << 64) | v1143) ^ xmm10);
            v1145 = ((uint128_t)v1144 << 64) | v1144;
            v1146 = v_truncsats16to8x16(v1100);
            v1147 = concat256_128(v1146, v_truncsats16to8x16(v_zext16to32x8(v1145)));
            if ((extract8_256(v_shuffle64x4(v1147, v1147, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 698) = 0;
            }
            v1148 = concat256_128(v1146, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1145), zext256_128(v1145), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1148, v1148, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 778) = 0;
            }
            v1149 = concat256_128(v1107, v1106);
            v1150 = v_sgt64x4(xor256(v1149, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1151 = extract32_256(v_shuffle16x16(v1150, v1150, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1152 = v_truncsats32to16x4(v_shuffle32x4(v1151, v1151, 0, 0, 0, 0) ^ xmm10);
            v1153 = zext256_128(((uint128_t)v1152 << 64) | v1152);
            v1154 = concat256_128(v1146, v_truncsats16to8x16(v_shuffle64x4(v1153, v1153, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1154, v1154, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 858) = 0;
            }
            v1155 = v_truncsats32to16x4(extract128_256(v1150, 128));
            v1156 = v_truncsats32to16x4((((uint128_t)v1155 << 64) | v1155) ^ xmm10);
            v1157 = zext256_128(((uint128_t)v1156 << 64) | v1156);
            v1158 = concat256_128(v1146, v_truncsats16to8x16(v_shuffle64x4(v1157, v1157, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1158, v1158, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 938) = 0;
            }
            v1159 = v_sgt64x2(v1108 ^ u128(0x8000000000000000, 0x8000000000000000), v1118);
            v1160 = v_truncsats32to16x4(v1159);
            v1161 = zext256_128((((uint128_t)v1160 << 64) | v1160) ^ xmm10);
            v1162 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1161, v1161, 1, 1, 1, 1)), v1132);
            v1163 = concat256_128(v1146, v_truncsats16to8x16(v_shuffle64x4(v1162, v1162, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1163, v1163, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1018) = 0;
            }
            v1164 = zext256_128(v_shuffle16x8(v1159, v1159, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1165 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1164, v1164, 1, 1, 1, 1)), v1132);
            v1166 = concat256_128(v1146, v_truncsats16to8x16(v_shuffle64x4(v1165, v1165, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1166, v1166, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1098) = 0;
            }
            v1167 = concat256_128(v1109, v1108);
            v1168 = v_sgt64x4(xor256(v1167, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1169 = concat256_128(v_truncsats32to16x8(v1168), v1132);
            v1170 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1169, v1169, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1132);
            v1171 = concat256_128(v1146, v_truncsats16to8x16(v_shuffle64x4(v1170, v1170, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1171, v1171, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1178) = 0;
            }
            v1172 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1168, v1168, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1132);
            v1173 = concat256_128(v1146, v_truncsats16to8x16(v_shuffle64x4(v1172, v1172, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1173, v1173, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1258) = 0;
            }
            v1174 = v_truncsats32to16x4(v_sgt64x2(v1110 ^ u128(0x8000000000000000, 0x8000000000000000), v1118));
            v1175 = v_truncsats32to16x4((((uint128_t)v1174 << 64) | v1174) ^ xmm10);
            v1176 = v_truncsats16to8x8(((uint128_t)v1175 << 64) | v1175);
            if (((uint8_t)v1176 & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1338) = 0;
            }
            if (((uint8_t)(v1176 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1418) = 0;
            }
            v1177 = concat256_128(v1111, v1110);
            v1178 = v_sgt64x4(xor256(v1177, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1179 = extract32_256(v_shuffle16x16(v1178, v1178, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1180 = v_truncsats32to16x4(v_shuffle32x4(v1179, v1179, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1180 << 64) | v1180) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1498) = 0;
            }
            v1181 = v_truncsats32to16x4(extract128_256(v1178, 128));
            v1182 = v_truncsats32to16x4((((uint128_t)v1181 << 64) | v1181) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1182 << 64) | v1182) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1578) = 0;
            }
            v1183 = v_sgt64x2(v1112 ^ u128(0x8000000000000000, 0x8000000000000000), v1118);
            v1184 = v_truncsats32to16x4(v1183);
            v1185 = zext256_128((((uint128_t)v1184 << 64) | v1184) ^ xmm10);
            v1186 = concat256_128(v1132, v_truncsats32to16x8(v_shuffle64x4(v1185, v1185, 1, 1, 1, 1)));
            v1187 = extract16_256(v_shuffle64x4(v1186, v1186, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1187, v1187, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1658) = 0;
            }
            v1188 = zext256_128(v_shuffle16x8(v1183, v1183, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1189 = concat256_128(v1132, v_truncsats32to16x8(v_shuffle64x4(v1188, v1188, 1, 1, 1, 1)));
            v1190 = extract32_256(v_shuffle64x4(v1189, v1189, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1190, v1190, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1738) = 0;
            }
            v1191 = concat256_128(v1113, v1112);
            v1192 = v_sgt64x4(xor256(v1191, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1193 = concat256_128(v_truncsats32to16x8(v1192), v1132);
            v1194 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1193, v1193, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1194 << 64) | v1194) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1818) = 0;
            }
            v1195 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1192, v1192, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1195 << 64) | v1195) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1898) = 0;
            }
            v1196 = v_truncsats32to16x4(v_sgt64x2(v1114 ^ u128(0x8000000000000000, 0x8000000000000000), v1118));
            v1197 = v_truncsats32to16x4((((uint128_t)v1196 << 64) | v1196) ^ xmm10);
            v1198 = ((uint128_t)v1197 << 64) | v1197;
            v1199 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1198)), v1146);
            if ((extract8_256(v_shuffle64x4(v1199, v1199, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 1978) = 0;
            }
            v1200 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1198), zext256_128(v1198), 1, 1, 1, 1)), v1146);
            if ((extract8_256(v_shuffle64x4(v1200, v1200, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 2058) = 0;
            }
            v1201 = concat256_128(v1115, v1114);
            v1202 = v_sgt64x4(xor256(v1201, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1203 = extract32_256(v_shuffle16x16(v1202, v1202, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1204 = v_truncsats32to16x4(v_shuffle32x4(v1203, v1203, 0, 0, 0, 0) ^ xmm10);
            v1205 = zext256_128(((uint128_t)v1204 << 64) | v1204);
            v1206 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1205, v1205, 1, 1, 1, 1)), v1146);
            if ((extract8_256(v_shuffle64x4(v1206, v1206, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 2138) = 0;
            }
            v1207 = v_truncsats32to16x4(extract128_256(v1202, 128));
            v1208 = v_truncsats32to16x4((((uint128_t)v1207 << 64) | v1207) ^ xmm10);
            v1209 = zext256_128(((uint128_t)v1208 << 64) | v1208);
            v1210 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1209, v1209, 1, 1, 1, 1)), v1146);
            if ((extract8_256(v_shuffle64x4(v1210, v1210, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 2218) = 0;
            }
            v1211 = v_sgt64x2(v1116 ^ u128(0x8000000000000000, 0x8000000000000000), v1118);
            v1212 = v_truncsats32to16x4(v1211);
            v1213 = zext256_128((((uint128_t)v1212 << 64) | v1212) ^ xmm10);
            v1214 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1213, v1213, 1, 1, 1, 1)), v1132);
            v1215 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1214, v1214, 0, 2, 1, 3)), v1146);
            if ((extract8_256(v_shuffle64x4(v1215, v1215, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 2298) = 0;
            }
            v1216 = zext256_128(v_shuffle16x8(v1211, v1211, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1217 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1216, v1216, 1, 1, 1, 1)), v1132);
            v1218 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1217, v1217, 0, 2, 1, 3)), v1146);
            if ((extract8_256(v_shuffle64x4(v1218, v1218, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 2378) = 0;
            }
            v1219 = concat256_128(v1117, v1116);
            v1220 = v_sgt64x4(xor256(v1219, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1122);
            v1221 = concat256_128(v_truncsats32to16x8(v1220), v1132);
            v1222 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1221, v1221, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1132);
            v1223 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1222, v1222, 0, 2, 1, 3)), v1146);
            if ((extract8_256(v_shuffle64x4(v1223, v1223, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 2458) = 0;
            }
            v1224 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1220, v1220, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1132);
            v1225 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1224, v1224, 0, 2, 1, 3)), v1146);
            if ((extract8_256(v_shuffle64x4(v1225, v1225, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1098)) + v1102 + 2538) = 0;
            }
            v1226 = v_add64x4(v1123, v256(0x20, 0x20, 0x20, 0x20));
            v1227 = v_add64x4(v1138, v256(0x20, 0x20, 0x20, 0x20));
            v1228 = v_add64x4(v1149, v256(0x20, 0x20, 0x20, 0x20));
            v1229 = v_add64x4(v1167, v256(0x20, 0x20, 0x20, 0x20));
            v1230 = v_add64x4(v1177, v256(0x20, 0x20, 0x20, 0x20));
            v1231 = v_add64x4(v1191, v256(0x20, 0x20, 0x20, 0x20));
            v1232 = v_add64x4(v1201, v256(0x20, 0x20, 0x20, 0x20));
            v1233 = v_add64x4(v1219, v256(0x20, 0x20, 0x20, 0x20));
            v1102 = v1102 + 2560;
            v1101 = trunc128_256(v1226);
            v1103 = extract128_256(v1226, 128);
            v1104 = trunc128_256(v1227);
            v1105 = extract128_256(v1227, 128);
            v1106 = trunc128_256(v1228);
            v1107 = extract128_256(v1228, 128);
            v1108 = trunc128_256(v1229);
            v1109 = extract128_256(v1229, 128);
            v1110 = trunc128_256(v1230);
            v1111 = extract128_256(v1230, 128);
            v1112 = trunc128_256(v1231);
            v1113 = extract128_256(v1231, 128);
            v1114 = trunc128_256(v1232);
            v1115 = extract128_256(v1232, 128);
            v1116 = trunc128_256(v1233);
            v1117 = extract128_256(v1233, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v1097 + 31) >> 5 << 9) * 5 != v1102);
    }
    v1234 = a1->f0xa8_16;
    if (v1234 != 0) {
        v1235 = (void *)a1->f0xa0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1236 = zext256_64((uint64_t)v1234 - 1);
        v1237 = v_shuffle64x4(v1236, v1236, 0, 0, 0, 0);
        v1238 = u128(0x1, 0x0);
        v1239 = 0;
        v1240 = u128(0x3, 0x2);
        v1241 = u128(0x5, 0x4);
        v1242 = u128(0x7, 0x6);
        v1243 = u128(0x9, 0x8);
        v1244 = u128(0xb, 0xa);
        v1245 = u128(0xd, 0xc);
        v1246 = u128(0xf, 0xe);
        v1247 = u128(0x11, 0x10);
        v1248 = u128(0x13, 0x12);
        v1249 = u128(0x15, 0x14);
        v1250 = u128(0x17, 0x16);
        v1251 = u128(0x19, 0x18);
        v1252 = u128(0x1b, 0x1a);
        v1253 = u128(0x1d, 0x1c);
        v1254 = u128(0x1f, 0x1e);
        do {
            v1255 = trunc128_256(v1237) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1256 = v_truncsats32to16x4(v_sgt64x2(v1238 ^ u128(0x8000000000000000, 0x8000000000000000), v1255));
            v1257 = v_truncsats32to16x4((((uint128_t)v1256 << 64) | v1256) ^ xmm10);
            v1258 = v_truncsats16to8x8(((uint128_t)v1257 << 64) | v1257);
            if (((uint8_t)v1258 & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 58) = 0;
            }
            if (((uint8_t)(v1258 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 138) = 0;
            }
            v1259 = xor256(v1237, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1260 = concat256_128(v1240, v1238);
            v1261 = v_sgt64x4(xor256(v1260, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1262 = extract32_256(v_shuffle16x16(v1261, v1261, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1263 = v_truncsats32to16x4(v_shuffle32x4(v1262, v1262, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1263 << 64) | v1263) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 218) = 0;
            }
            v1264 = v_truncsats32to16x4(extract128_256(v1261, 128));
            v1265 = v_truncsats32to16x4((((uint128_t)v1264 << 64) | v1264) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1265 << 64) | v1265) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 298) = 0;
            }
            v1266 = v_sgt64x2(v1241 ^ u128(0x8000000000000000, 0x8000000000000000), v1255);
            v1267 = v_truncsats32to16x4(v1266);
            v1268 = zext256_128((((uint128_t)v1267 << 64) | v1267) ^ xmm10);
            v1269 = v_truncsats32to16x8(v1237);
            v1270 = concat256_128(v1269, v_truncsats32to16x8(v_shuffle64x4(v1268, v1268, 1, 1, 1, 1)));
            v1271 = extract16_256(v_shuffle64x4(v1270, v1270, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1271, v1271, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 378) = 0;
            }
            v1272 = zext256_128(v_shuffle16x8(v1266, v1266, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1273 = concat256_128(v1269, v_truncsats32to16x8(v_shuffle64x4(v1272, v1272, 1, 1, 1, 1)));
            v1274 = extract32_256(v_shuffle64x4(v1273, v1273, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1274, v1274, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 458) = 0;
            }
            v1275 = concat256_128(v1242, v1241);
            v1276 = v_sgt64x4(xor256(v1275, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1277 = concat256_128(v_truncsats32to16x8(v1276), v1269);
            v1278 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1277, v1277, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1278 << 64) | v1278) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 538) = 0;
            }
            v1279 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1276, v1276, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1279 << 64) | v1279) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 618) = 0;
            }
            v1280 = v_truncsats32to16x4(v_sgt64x2(v1243 ^ u128(0x8000000000000000, 0x8000000000000000), v1255));
            v1281 = v_truncsats32to16x4((((uint128_t)v1280 << 64) | v1280) ^ xmm10);
            v1282 = ((uint128_t)v1281 << 64) | v1281;
            v1283 = v_truncsats16to8x16(v1237);
            v1284 = concat256_128(v1283, v_truncsats16to8x16(v_zext16to32x8(v1282)));
            if ((extract8_256(v_shuffle64x4(v1284, v1284, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 698) = 0;
            }
            v1285 = concat256_128(v1283, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1282), zext256_128(v1282), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1285, v1285, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 778) = 0;
            }
            v1286 = concat256_128(v1244, v1243);
            v1287 = v_sgt64x4(xor256(v1286, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1288 = extract32_256(v_shuffle16x16(v1287, v1287, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1289 = v_truncsats32to16x4(v_shuffle32x4(v1288, v1288, 0, 0, 0, 0) ^ xmm10);
            v1290 = zext256_128(((uint128_t)v1289 << 64) | v1289);
            v1291 = concat256_128(v1283, v_truncsats16to8x16(v_shuffle64x4(v1290, v1290, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1291, v1291, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 858) = 0;
            }
            v1292 = v_truncsats32to16x4(extract128_256(v1287, 128));
            v1293 = v_truncsats32to16x4((((uint128_t)v1292 << 64) | v1292) ^ xmm10);
            v1294 = zext256_128(((uint128_t)v1293 << 64) | v1293);
            v1295 = concat256_128(v1283, v_truncsats16to8x16(v_shuffle64x4(v1294, v1294, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1295, v1295, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 938) = 0;
            }
            v1296 = v_sgt64x2(v1245 ^ u128(0x8000000000000000, 0x8000000000000000), v1255);
            v1297 = v_truncsats32to16x4(v1296);
            v1298 = zext256_128((((uint128_t)v1297 << 64) | v1297) ^ xmm10);
            v1299 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1298, v1298, 1, 1, 1, 1)), v1269);
            v1300 = concat256_128(v1283, v_truncsats16to8x16(v_shuffle64x4(v1299, v1299, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1300, v1300, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1018) = 0;
            }
            v1301 = zext256_128(v_shuffle16x8(v1296, v1296, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1302 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1301, v1301, 1, 1, 1, 1)), v1269);
            v1303 = concat256_128(v1283, v_truncsats16to8x16(v_shuffle64x4(v1302, v1302, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1303, v1303, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1098) = 0;
            }
            v1304 = concat256_128(v1246, v1245);
            v1305 = v_sgt64x4(xor256(v1304, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1306 = concat256_128(v_truncsats32to16x8(v1305), v1269);
            v1307 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1306, v1306, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1269);
            v1308 = concat256_128(v1283, v_truncsats16to8x16(v_shuffle64x4(v1307, v1307, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1308, v1308, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1178) = 0;
            }
            v1309 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1305, v1305, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1269);
            v1310 = concat256_128(v1283, v_truncsats16to8x16(v_shuffle64x4(v1309, v1309, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1310, v1310, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1258) = 0;
            }
            v1311 = v_truncsats32to16x4(v_sgt64x2(v1247 ^ u128(0x8000000000000000, 0x8000000000000000), v1255));
            v1312 = v_truncsats32to16x4((((uint128_t)v1311 << 64) | v1311) ^ xmm10);
            v1313 = v_truncsats16to8x8(((uint128_t)v1312 << 64) | v1312);
            if (((uint8_t)v1313 & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1338) = 0;
            }
            if (((uint8_t)(v1313 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1418) = 0;
            }
            v1314 = concat256_128(v1248, v1247);
            v1315 = v_sgt64x4(xor256(v1314, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1316 = extract32_256(v_shuffle16x16(v1315, v1315, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1317 = v_truncsats32to16x4(v_shuffle32x4(v1316, v1316, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1317 << 64) | v1317) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1498) = 0;
            }
            v1318 = v_truncsats32to16x4(extract128_256(v1315, 128));
            v1319 = v_truncsats32to16x4((((uint128_t)v1318 << 64) | v1318) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1319 << 64) | v1319) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1578) = 0;
            }
            v1320 = v_sgt64x2(v1249 ^ u128(0x8000000000000000, 0x8000000000000000), v1255);
            v1321 = v_truncsats32to16x4(v1320);
            v1322 = zext256_128((((uint128_t)v1321 << 64) | v1321) ^ xmm10);
            v1323 = concat256_128(v1269, v_truncsats32to16x8(v_shuffle64x4(v1322, v1322, 1, 1, 1, 1)));
            v1324 = extract16_256(v_shuffle64x4(v1323, v1323, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1324, v1324, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1658) = 0;
            }
            v1325 = zext256_128(v_shuffle16x8(v1320, v1320, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1326 = concat256_128(v1269, v_truncsats32to16x8(v_shuffle64x4(v1325, v1325, 1, 1, 1, 1)));
            v1327 = extract32_256(v_shuffle64x4(v1326, v1326, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1327, v1327, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1738) = 0;
            }
            v1328 = concat256_128(v1250, v1249);
            v1329 = v_sgt64x4(xor256(v1328, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1330 = concat256_128(v_truncsats32to16x8(v1329), v1269);
            v1331 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1330, v1330, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1331 << 64) | v1331) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1818) = 0;
            }
            v1332 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1329, v1329, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1332 << 64) | v1332) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1898) = 0;
            }
            v1333 = v_truncsats32to16x4(v_sgt64x2(v1251 ^ u128(0x8000000000000000, 0x8000000000000000), v1255));
            v1334 = v_truncsats32to16x4((((uint128_t)v1333 << 64) | v1333) ^ xmm10);
            v1335 = ((uint128_t)v1334 << 64) | v1334;
            v1336 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1335)), v1283);
            if ((extract8_256(v_shuffle64x4(v1336, v1336, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 1978) = 0;
            }
            v1337 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1335), zext256_128(v1335), 1, 1, 1, 1)), v1283);
            if ((extract8_256(v_shuffle64x4(v1337, v1337, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 2058) = 0;
            }
            v1338 = concat256_128(v1252, v1251);
            v1339 = v_sgt64x4(xor256(v1338, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1340 = extract32_256(v_shuffle16x16(v1339, v1339, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1341 = v_truncsats32to16x4(v_shuffle32x4(v1340, v1340, 0, 0, 0, 0) ^ xmm10);
            v1342 = zext256_128(((uint128_t)v1341 << 64) | v1341);
            v1343 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1342, v1342, 1, 1, 1, 1)), v1283);
            if ((extract8_256(v_shuffle64x4(v1343, v1343, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 2138) = 0;
            }
            v1344 = v_truncsats32to16x4(extract128_256(v1339, 128));
            v1345 = v_truncsats32to16x4((((uint128_t)v1344 << 64) | v1344) ^ xmm10);
            v1346 = zext256_128(((uint128_t)v1345 << 64) | v1345);
            v1347 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1346, v1346, 1, 1, 1, 1)), v1283);
            if ((extract8_256(v_shuffle64x4(v1347, v1347, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 2218) = 0;
            }
            v1348 = v_sgt64x2(v1253 ^ u128(0x8000000000000000, 0x8000000000000000), v1255);
            v1349 = v_truncsats32to16x4(v1348);
            v1350 = zext256_128((((uint128_t)v1349 << 64) | v1349) ^ xmm10);
            v1351 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1350, v1350, 1, 1, 1, 1)), v1269);
            v1352 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1351, v1351, 0, 2, 1, 3)), v1283);
            if ((extract8_256(v_shuffle64x4(v1352, v1352, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 2298) = 0;
            }
            v1353 = zext256_128(v_shuffle16x8(v1348, v1348, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1354 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1353, v1353, 1, 1, 1, 1)), v1269);
            v1355 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1354, v1354, 0, 2, 1, 3)), v1283);
            if ((extract8_256(v_shuffle64x4(v1355, v1355, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 2378) = 0;
            }
            v1356 = concat256_128(v1254, v1253);
            v1357 = v_sgt64x4(xor256(v1356, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1259);
            v1358 = concat256_128(v_truncsats32to16x8(v1357), v1269);
            v1359 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1358, v1358, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1269);
            v1360 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1359, v1359, 0, 2, 1, 3)), v1283);
            if ((extract8_256(v_shuffle64x4(v1360, v1360, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 2458) = 0;
            }
            v1361 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1357, v1357, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1269);
            v1362 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1361, v1361, 0, 2, 1, 3)), v1283);
            if ((extract8_256(v_shuffle64x4(v1362, v1362, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1235)) + v1239 + 2538) = 0;
            }
            v1363 = v_add64x4(v1260, v256(0x20, 0x20, 0x20, 0x20));
            v1364 = v_add64x4(v1275, v256(0x20, 0x20, 0x20, 0x20));
            v1365 = v_add64x4(v1286, v256(0x20, 0x20, 0x20, 0x20));
            v1366 = v_add64x4(v1304, v256(0x20, 0x20, 0x20, 0x20));
            v1367 = v_add64x4(v1314, v256(0x20, 0x20, 0x20, 0x20));
            v1368 = v_add64x4(v1328, v256(0x20, 0x20, 0x20, 0x20));
            v1369 = v_add64x4(v1338, v256(0x20, 0x20, 0x20, 0x20));
            v1370 = v_add64x4(v1356, v256(0x20, 0x20, 0x20, 0x20));
            v1239 = v1239 + 2560;
            v1238 = trunc128_256(v1363);
            v1240 = extract128_256(v1363, 128);
            v1241 = trunc128_256(v1364);
            v1242 = extract128_256(v1364, 128);
            v1243 = trunc128_256(v1365);
            v1244 = extract128_256(v1365, 128);
            v1245 = trunc128_256(v1366);
            v1246 = extract128_256(v1366, 128);
            v1247 = trunc128_256(v1367);
            v1248 = extract128_256(v1367, 128);
            v1249 = trunc128_256(v1368);
            v1250 = extract128_256(v1368, 128);
            v1251 = trunc128_256(v1369);
            v1252 = extract128_256(v1369, 128);
            v1253 = trunc128_256(v1370);
            v1254 = extract128_256(v1370, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v1234 + 31) >> 5 << 9) * 5 != v1239);
    }
    v1371 = a1->f0xb8_16;
    if (v1371 != 0) {
        v1372 = (void *)a1->f0xb0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1373 = zext256_64((uint64_t)v1371 - 1);
        v1374 = v_shuffle64x4(v1373, v1373, 0, 0, 0, 0);
        v1375 = u128(0x1, 0x0);
        v1376 = 0;
        v1377 = u128(0x3, 0x2);
        v1378 = u128(0x5, 0x4);
        v1379 = u128(0x7, 0x6);
        v1380 = u128(0x9, 0x8);
        v1381 = u128(0xb, 0xa);
        v1382 = u128(0xd, 0xc);
        v1383 = u128(0xf, 0xe);
        v1384 = u128(0x11, 0x10);
        v1385 = u128(0x13, 0x12);
        v1386 = u128(0x15, 0x14);
        v1387 = u128(0x17, 0x16);
        v1388 = u128(0x19, 0x18);
        v1389 = u128(0x1b, 0x1a);
        v1390 = u128(0x1d, 0x1c);
        v1391 = u128(0x1f, 0x1e);
        do {
            v1392 = trunc128_256(v1374) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1393 = v_truncsats32to16x4(v_sgt64x2(v1375 ^ u128(0x8000000000000000, 0x8000000000000000), v1392));
            v1394 = v_truncsats32to16x4((((uint128_t)v1393 << 64) | v1393) ^ xmm10);
            v1395 = v_truncsats16to8x8(((uint128_t)v1394 << 64) | v1394);
            if (((uint8_t)v1395 & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 58) = 0;
            }
            if (((uint8_t)(v1395 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 138) = 0;
            }
            v1396 = xor256(v1374, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1397 = concat256_128(v1377, v1375);
            v1398 = v_sgt64x4(xor256(v1397, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1399 = extract32_256(v_shuffle16x16(v1398, v1398, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1400 = v_truncsats32to16x4(v_shuffle32x4(v1399, v1399, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1400 << 64) | v1400) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 218) = 0;
            }
            v1401 = v_truncsats32to16x4(extract128_256(v1398, 128));
            v1402 = v_truncsats32to16x4((((uint128_t)v1401 << 64) | v1401) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1402 << 64) | v1402) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 298) = 0;
            }
            v1403 = v_sgt64x2(v1378 ^ u128(0x8000000000000000, 0x8000000000000000), v1392);
            v1404 = v_truncsats32to16x4(v1403);
            v1405 = zext256_128((((uint128_t)v1404 << 64) | v1404) ^ xmm10);
            v1406 = v_truncsats32to16x8(v1374);
            v1407 = concat256_128(v1406, v_truncsats32to16x8(v_shuffle64x4(v1405, v1405, 1, 1, 1, 1)));
            v1408 = extract16_256(v_shuffle64x4(v1407, v1407, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1408, v1408, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 378) = 0;
            }
            v1409 = zext256_128(v_shuffle16x8(v1403, v1403, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1410 = concat256_128(v1406, v_truncsats32to16x8(v_shuffle64x4(v1409, v1409, 1, 1, 1, 1)));
            v1411 = extract32_256(v_shuffle64x4(v1410, v1410, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1411, v1411, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 458) = 0;
            }
            v1412 = concat256_128(v1379, v1378);
            v1413 = v_sgt64x4(xor256(v1412, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1414 = concat256_128(v_truncsats32to16x8(v1413), v1406);
            v1415 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1414, v1414, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1415 << 64) | v1415) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 538) = 0;
            }
            v1416 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1413, v1413, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1416 << 64) | v1416) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 618) = 0;
            }
            v1417 = v_truncsats32to16x4(v_sgt64x2(v1380 ^ u128(0x8000000000000000, 0x8000000000000000), v1392));
            v1418 = v_truncsats32to16x4((((uint128_t)v1417 << 64) | v1417) ^ xmm10);
            v1419 = ((uint128_t)v1418 << 64) | v1418;
            v1420 = v_truncsats16to8x16(v1374);
            v1421 = concat256_128(v1420, v_truncsats16to8x16(v_zext16to32x8(v1419)));
            if ((extract8_256(v_shuffle64x4(v1421, v1421, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 698) = 0;
            }
            v1422 = concat256_128(v1420, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1419), zext256_128(v1419), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1422, v1422, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 778) = 0;
            }
            v1423 = concat256_128(v1381, v1380);
            v1424 = v_sgt64x4(xor256(v1423, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1425 = extract32_256(v_shuffle16x16(v1424, v1424, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1426 = v_truncsats32to16x4(v_shuffle32x4(v1425, v1425, 0, 0, 0, 0) ^ xmm10);
            v1427 = zext256_128(((uint128_t)v1426 << 64) | v1426);
            v1428 = concat256_128(v1420, v_truncsats16to8x16(v_shuffle64x4(v1427, v1427, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1428, v1428, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 858) = 0;
            }
            v1429 = v_truncsats32to16x4(extract128_256(v1424, 128));
            v1430 = v_truncsats32to16x4((((uint128_t)v1429 << 64) | v1429) ^ xmm10);
            v1431 = zext256_128(((uint128_t)v1430 << 64) | v1430);
            v1432 = concat256_128(v1420, v_truncsats16to8x16(v_shuffle64x4(v1431, v1431, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1432, v1432, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 938) = 0;
            }
            v1433 = v_sgt64x2(v1382 ^ u128(0x8000000000000000, 0x8000000000000000), v1392);
            v1434 = v_truncsats32to16x4(v1433);
            v1435 = zext256_128((((uint128_t)v1434 << 64) | v1434) ^ xmm10);
            v1436 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1435, v1435, 1, 1, 1, 1)), v1406);
            v1437 = concat256_128(v1420, v_truncsats16to8x16(v_shuffle64x4(v1436, v1436, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1437, v1437, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1018) = 0;
            }
            v1438 = zext256_128(v_shuffle16x8(v1433, v1433, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1439 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1438, v1438, 1, 1, 1, 1)), v1406);
            v1440 = concat256_128(v1420, v_truncsats16to8x16(v_shuffle64x4(v1439, v1439, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1440, v1440, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1098) = 0;
            }
            v1441 = concat256_128(v1383, v1382);
            v1442 = v_sgt64x4(xor256(v1441, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1443 = concat256_128(v_truncsats32to16x8(v1442), v1406);
            v1444 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1443, v1443, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1406);
            v1445 = concat256_128(v1420, v_truncsats16to8x16(v_shuffle64x4(v1444, v1444, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1445, v1445, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1178) = 0;
            }
            v1446 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1442, v1442, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1406);
            v1447 = concat256_128(v1420, v_truncsats16to8x16(v_shuffle64x4(v1446, v1446, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1447, v1447, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1258) = 0;
            }
            v1448 = v_truncsats32to16x4(v_sgt64x2(v1384 ^ u128(0x8000000000000000, 0x8000000000000000), v1392));
            v1449 = v_truncsats32to16x4((((uint128_t)v1448 << 64) | v1448) ^ xmm10);
            v1450 = v_truncsats16to8x8(((uint128_t)v1449 << 64) | v1449);
            if (((uint8_t)v1450 & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1338) = 0;
            }
            if (((uint8_t)(v1450 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1418) = 0;
            }
            v1451 = concat256_128(v1385, v1384);
            v1452 = v_sgt64x4(xor256(v1451, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1453 = extract32_256(v_shuffle16x16(v1452, v1452, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1454 = v_truncsats32to16x4(v_shuffle32x4(v1453, v1453, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1454 << 64) | v1454) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1498) = 0;
            }
            v1455 = v_truncsats32to16x4(extract128_256(v1452, 128));
            v1456 = v_truncsats32to16x4((((uint128_t)v1455 << 64) | v1455) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1456 << 64) | v1456) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1578) = 0;
            }
            v1457 = v_sgt64x2(v1386 ^ u128(0x8000000000000000, 0x8000000000000000), v1392);
            v1458 = v_truncsats32to16x4(v1457);
            v1459 = zext256_128((((uint128_t)v1458 << 64) | v1458) ^ xmm10);
            v1460 = concat256_128(v1406, v_truncsats32to16x8(v_shuffle64x4(v1459, v1459, 1, 1, 1, 1)));
            v1461 = extract16_256(v_shuffle64x4(v1460, v1460, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1461, v1461, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1658) = 0;
            }
            v1462 = zext256_128(v_shuffle16x8(v1457, v1457, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1463 = concat256_128(v1406, v_truncsats32to16x8(v_shuffle64x4(v1462, v1462, 1, 1, 1, 1)));
            v1464 = extract32_256(v_shuffle64x4(v1463, v1463, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1464, v1464, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1738) = 0;
            }
            v1465 = concat256_128(v1387, v1386);
            v1466 = v_sgt64x4(xor256(v1465, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1467 = concat256_128(v_truncsats32to16x8(v1466), v1406);
            v1468 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1467, v1467, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1468 << 64) | v1468) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1818) = 0;
            }
            v1469 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1466, v1466, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1469 << 64) | v1469) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1898) = 0;
            }
            v1470 = v_truncsats32to16x4(v_sgt64x2(v1388 ^ u128(0x8000000000000000, 0x8000000000000000), v1392));
            v1471 = v_truncsats32to16x4((((uint128_t)v1470 << 64) | v1470) ^ xmm10);
            v1472 = ((uint128_t)v1471 << 64) | v1471;
            v1473 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1472)), v1420);
            if ((extract8_256(v_shuffle64x4(v1473, v1473, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 1978) = 0;
            }
            v1474 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1472), zext256_128(v1472), 1, 1, 1, 1)), v1420);
            if ((extract8_256(v_shuffle64x4(v1474, v1474, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 2058) = 0;
            }
            v1475 = concat256_128(v1389, v1388);
            v1476 = v_sgt64x4(xor256(v1475, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1477 = extract32_256(v_shuffle16x16(v1476, v1476, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1478 = v_truncsats32to16x4(v_shuffle32x4(v1477, v1477, 0, 0, 0, 0) ^ xmm10);
            v1479 = zext256_128(((uint128_t)v1478 << 64) | v1478);
            v1480 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1479, v1479, 1, 1, 1, 1)), v1420);
            if ((extract8_256(v_shuffle64x4(v1480, v1480, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 2138) = 0;
            }
            v1481 = v_truncsats32to16x4(extract128_256(v1476, 128));
            v1482 = v_truncsats32to16x4((((uint128_t)v1481 << 64) | v1481) ^ xmm10);
            v1483 = zext256_128(((uint128_t)v1482 << 64) | v1482);
            v1484 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1483, v1483, 1, 1, 1, 1)), v1420);
            if ((extract8_256(v_shuffle64x4(v1484, v1484, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 2218) = 0;
            }
            v1485 = v_sgt64x2(v1390 ^ u128(0x8000000000000000, 0x8000000000000000), v1392);
            v1486 = v_truncsats32to16x4(v1485);
            v1487 = zext256_128((((uint128_t)v1486 << 64) | v1486) ^ xmm10);
            v1488 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1487, v1487, 1, 1, 1, 1)), v1406);
            v1489 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1488, v1488, 0, 2, 1, 3)), v1420);
            if ((extract8_256(v_shuffle64x4(v1489, v1489, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 2298) = 0;
            }
            v1490 = zext256_128(v_shuffle16x8(v1485, v1485, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1491 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1490, v1490, 1, 1, 1, 1)), v1406);
            v1492 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1491, v1491, 0, 2, 1, 3)), v1420);
            if ((extract8_256(v_shuffle64x4(v1492, v1492, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 2378) = 0;
            }
            v1493 = concat256_128(v1391, v1390);
            v1494 = v_sgt64x4(xor256(v1493, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1396);
            v1495 = concat256_128(v_truncsats32to16x8(v1494), v1406);
            v1496 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1495, v1495, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1406);
            v1497 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1496, v1496, 0, 2, 1, 3)), v1420);
            if ((extract8_256(v_shuffle64x4(v1497, v1497, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 2458) = 0;
            }
            v1498 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1494, v1494, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1406);
            v1499 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1498, v1498, 0, 2, 1, 3)), v1420);
            if ((extract8_256(v_shuffle64x4(v1499, v1499, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1372)) + v1376 + 2538) = 0;
            }
            v1500 = v_add64x4(v1397, v256(0x20, 0x20, 0x20, 0x20));
            v1501 = v_add64x4(v1412, v256(0x20, 0x20, 0x20, 0x20));
            v1502 = v_add64x4(v1423, v256(0x20, 0x20, 0x20, 0x20));
            v1503 = v_add64x4(v1441, v256(0x20, 0x20, 0x20, 0x20));
            v1504 = v_add64x4(v1451, v256(0x20, 0x20, 0x20, 0x20));
            v1505 = v_add64x4(v1465, v256(0x20, 0x20, 0x20, 0x20));
            v1506 = v_add64x4(v1475, v256(0x20, 0x20, 0x20, 0x20));
            v1507 = v_add64x4(v1493, v256(0x20, 0x20, 0x20, 0x20));
            v1376 = v1376 + 2560;
            v1375 = trunc128_256(v1500);
            v1377 = extract128_256(v1500, 128);
            v1378 = trunc128_256(v1501);
            v1379 = extract128_256(v1501, 128);
            v1380 = trunc128_256(v1502);
            v1381 = extract128_256(v1502, 128);
            v1382 = trunc128_256(v1503);
            v1383 = extract128_256(v1503, 128);
            v1384 = trunc128_256(v1504);
            v1385 = extract128_256(v1504, 128);
            v1386 = trunc128_256(v1505);
            v1387 = extract128_256(v1505, 128);
            v1388 = trunc128_256(v1506);
            v1389 = extract128_256(v1506, 128);
            v1390 = trunc128_256(v1507);
            v1391 = extract128_256(v1507, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v1371 + 31) >> 5 << 9) * 5 != v1376);
    }
    v1508 = a1->f0xc8_16;
    if (v1508 != 0) {
        v1509 = (void *)a1->f0xc0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1510 = zext256_64((uint64_t)v1508 - 1);
        v1511 = v_shuffle64x4(v1510, v1510, 0, 0, 0, 0);
        v1512 = u128(0x1, 0x0);
        v1513 = 0;
        v1514 = u128(0x3, 0x2);
        v1515 = u128(0x5, 0x4);
        v1516 = u128(0x7, 0x6);
        v1517 = u128(0x9, 0x8);
        v1518 = u128(0xb, 0xa);
        v1519 = u128(0xd, 0xc);
        v1520 = u128(0xf, 0xe);
        v1521 = u128(0x11, 0x10);
        v1522 = u128(0x13, 0x12);
        v1523 = u128(0x15, 0x14);
        v1524 = u128(0x17, 0x16);
        v1525 = u128(0x19, 0x18);
        v1526 = u128(0x1b, 0x1a);
        v1527 = u128(0x1d, 0x1c);
        v1528 = u128(0x1f, 0x1e);
        do {
            v1529 = trunc128_256(v1511) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1530 = v_truncsats32to16x4(v_sgt64x2(v1512 ^ u128(0x8000000000000000, 0x8000000000000000), v1529));
            v1531 = v_truncsats32to16x4((((uint128_t)v1530 << 64) | v1530) ^ xmm10);
            v1532 = v_truncsats16to8x8(((uint128_t)v1531 << 64) | v1531);
            if (((uint8_t)v1532 & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 58) = 0;
            }
            if (((uint8_t)(v1532 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 138) = 0;
            }
            v1533 = xor256(v1511, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1534 = concat256_128(v1514, v1512);
            v1535 = v_sgt64x4(xor256(v1534, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1536 = extract32_256(v_shuffle16x16(v1535, v1535, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1537 = v_truncsats32to16x4(v_shuffle32x4(v1536, v1536, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1537 << 64) | v1537) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 218) = 0;
            }
            v1538 = v_truncsats32to16x4(extract128_256(v1535, 128));
            v1539 = v_truncsats32to16x4((((uint128_t)v1538 << 64) | v1538) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1539 << 64) | v1539) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 298) = 0;
            }
            v1540 = v_sgt64x2(v1515 ^ u128(0x8000000000000000, 0x8000000000000000), v1529);
            v1541 = v_truncsats32to16x4(v1540);
            v1542 = zext256_128((((uint128_t)v1541 << 64) | v1541) ^ xmm10);
            v1543 = v_truncsats32to16x8(v1511);
            v1544 = concat256_128(v1543, v_truncsats32to16x8(v_shuffle64x4(v1542, v1542, 1, 1, 1, 1)));
            v1545 = extract16_256(v_shuffle64x4(v1544, v1544, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1545, v1545, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 378) = 0;
            }
            v1546 = zext256_128(v_shuffle16x8(v1540, v1540, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1547 = concat256_128(v1543, v_truncsats32to16x8(v_shuffle64x4(v1546, v1546, 1, 1, 1, 1)));
            v1548 = extract32_256(v_shuffle64x4(v1547, v1547, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1548, v1548, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 458) = 0;
            }
            v1549 = concat256_128(v1516, v1515);
            v1550 = v_sgt64x4(xor256(v1549, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1551 = concat256_128(v_truncsats32to16x8(v1550), v1543);
            v1552 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1551, v1551, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1552 << 64) | v1552) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 538) = 0;
            }
            v1553 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1550, v1550, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1553 << 64) | v1553) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 618) = 0;
            }
            v1554 = v_truncsats32to16x4(v_sgt64x2(v1517 ^ u128(0x8000000000000000, 0x8000000000000000), v1529));
            v1555 = v_truncsats32to16x4((((uint128_t)v1554 << 64) | v1554) ^ xmm10);
            v1556 = ((uint128_t)v1555 << 64) | v1555;
            v1557 = v_truncsats16to8x16(v1511);
            v1558 = concat256_128(v1557, v_truncsats16to8x16(v_zext16to32x8(v1556)));
            if ((extract8_256(v_shuffle64x4(v1558, v1558, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 698) = 0;
            }
            v1559 = concat256_128(v1557, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1556), zext256_128(v1556), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1559, v1559, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 778) = 0;
            }
            v1560 = concat256_128(v1518, v1517);
            v1561 = v_sgt64x4(xor256(v1560, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1562 = extract32_256(v_shuffle16x16(v1561, v1561, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1563 = v_truncsats32to16x4(v_shuffle32x4(v1562, v1562, 0, 0, 0, 0) ^ xmm10);
            v1564 = zext256_128(((uint128_t)v1563 << 64) | v1563);
            v1565 = concat256_128(v1557, v_truncsats16to8x16(v_shuffle64x4(v1564, v1564, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1565, v1565, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 858) = 0;
            }
            v1566 = v_truncsats32to16x4(extract128_256(v1561, 128));
            v1567 = v_truncsats32to16x4((((uint128_t)v1566 << 64) | v1566) ^ xmm10);
            v1568 = zext256_128(((uint128_t)v1567 << 64) | v1567);
            v1569 = concat256_128(v1557, v_truncsats16to8x16(v_shuffle64x4(v1568, v1568, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1569, v1569, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 938) = 0;
            }
            v1570 = v_sgt64x2(v1519 ^ u128(0x8000000000000000, 0x8000000000000000), v1529);
            v1571 = v_truncsats32to16x4(v1570);
            v1572 = zext256_128((((uint128_t)v1571 << 64) | v1571) ^ xmm10);
            v1573 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1572, v1572, 1, 1, 1, 1)), v1543);
            v1574 = concat256_128(v1557, v_truncsats16to8x16(v_shuffle64x4(v1573, v1573, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1574, v1574, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1018) = 0;
            }
            v1575 = zext256_128(v_shuffle16x8(v1570, v1570, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1576 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1575, v1575, 1, 1, 1, 1)), v1543);
            v1577 = concat256_128(v1557, v_truncsats16to8x16(v_shuffle64x4(v1576, v1576, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1577, v1577, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1098) = 0;
            }
            v1578 = concat256_128(v1520, v1519);
            v1579 = v_sgt64x4(xor256(v1578, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1580 = concat256_128(v_truncsats32to16x8(v1579), v1543);
            v1581 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1580, v1580, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1543);
            v1582 = concat256_128(v1557, v_truncsats16to8x16(v_shuffle64x4(v1581, v1581, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1582, v1582, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1178) = 0;
            }
            v1583 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1579, v1579, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1543);
            v1584 = concat256_128(v1557, v_truncsats16to8x16(v_shuffle64x4(v1583, v1583, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1584, v1584, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1258) = 0;
            }
            v1585 = v_truncsats32to16x4(v_sgt64x2(v1521 ^ u128(0x8000000000000000, 0x8000000000000000), v1529));
            v1586 = v_truncsats32to16x4((((uint128_t)v1585 << 64) | v1585) ^ xmm10);
            v1587 = v_truncsats16to8x8(((uint128_t)v1586 << 64) | v1586);
            if (((uint8_t)v1587 & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1338) = 0;
            }
            if (((uint8_t)(v1587 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1418) = 0;
            }
            v1588 = concat256_128(v1522, v1521);
            v1589 = v_sgt64x4(xor256(v1588, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1590 = extract32_256(v_shuffle16x16(v1589, v1589, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1591 = v_truncsats32to16x4(v_shuffle32x4(v1590, v1590, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1591 << 64) | v1591) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1498) = 0;
            }
            v1592 = v_truncsats32to16x4(extract128_256(v1589, 128));
            v1593 = v_truncsats32to16x4((((uint128_t)v1592 << 64) | v1592) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1593 << 64) | v1593) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1578) = 0;
            }
            v1594 = v_sgt64x2(v1523 ^ u128(0x8000000000000000, 0x8000000000000000), v1529);
            v1595 = v_truncsats32to16x4(v1594);
            v1596 = zext256_128((((uint128_t)v1595 << 64) | v1595) ^ xmm10);
            v1597 = concat256_128(v1543, v_truncsats32to16x8(v_shuffle64x4(v1596, v1596, 1, 1, 1, 1)));
            v1598 = extract16_256(v_shuffle64x4(v1597, v1597, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1598, v1598, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1658) = 0;
            }
            v1599 = zext256_128(v_shuffle16x8(v1594, v1594, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1600 = concat256_128(v1543, v_truncsats32to16x8(v_shuffle64x4(v1599, v1599, 1, 1, 1, 1)));
            v1601 = extract32_256(v_shuffle64x4(v1600, v1600, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1601, v1601, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1738) = 0;
            }
            v1602 = concat256_128(v1524, v1523);
            v1603 = v_sgt64x4(xor256(v1602, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1604 = concat256_128(v_truncsats32to16x8(v1603), v1543);
            v1605 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1604, v1604, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1605 << 64) | v1605) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1818) = 0;
            }
            v1606 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1603, v1603, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1606 << 64) | v1606) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1898) = 0;
            }
            v1607 = v_truncsats32to16x4(v_sgt64x2(v1525 ^ u128(0x8000000000000000, 0x8000000000000000), v1529));
            v1608 = v_truncsats32to16x4((((uint128_t)v1607 << 64) | v1607) ^ xmm10);
            v1609 = ((uint128_t)v1608 << 64) | v1608;
            v1610 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1609)), v1557);
            if ((extract8_256(v_shuffle64x4(v1610, v1610, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 1978) = 0;
            }
            v1611 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1609), zext256_128(v1609), 1, 1, 1, 1)), v1557);
            if ((extract8_256(v_shuffle64x4(v1611, v1611, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 2058) = 0;
            }
            v1612 = concat256_128(v1526, v1525);
            v1613 = v_sgt64x4(xor256(v1612, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1614 = extract32_256(v_shuffle16x16(v1613, v1613, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1615 = v_truncsats32to16x4(v_shuffle32x4(v1614, v1614, 0, 0, 0, 0) ^ xmm10);
            v1616 = zext256_128(((uint128_t)v1615 << 64) | v1615);
            v1617 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1616, v1616, 1, 1, 1, 1)), v1557);
            if ((extract8_256(v_shuffle64x4(v1617, v1617, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 2138) = 0;
            }
            v1618 = v_truncsats32to16x4(extract128_256(v1613, 128));
            v1619 = v_truncsats32to16x4((((uint128_t)v1618 << 64) | v1618) ^ xmm10);
            v1620 = zext256_128(((uint128_t)v1619 << 64) | v1619);
            v1621 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1620, v1620, 1, 1, 1, 1)), v1557);
            if ((extract8_256(v_shuffle64x4(v1621, v1621, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 2218) = 0;
            }
            v1622 = v_sgt64x2(v1527 ^ u128(0x8000000000000000, 0x8000000000000000), v1529);
            v1623 = v_truncsats32to16x4(v1622);
            v1624 = zext256_128((((uint128_t)v1623 << 64) | v1623) ^ xmm10);
            v1625 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1624, v1624, 1, 1, 1, 1)), v1543);
            v1626 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1625, v1625, 0, 2, 1, 3)), v1557);
            if ((extract8_256(v_shuffle64x4(v1626, v1626, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 2298) = 0;
            }
            v1627 = zext256_128(v_shuffle16x8(v1622, v1622, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1628 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1627, v1627, 1, 1, 1, 1)), v1543);
            v1629 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1628, v1628, 0, 2, 1, 3)), v1557);
            if ((extract8_256(v_shuffle64x4(v1629, v1629, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 2378) = 0;
            }
            v1630 = concat256_128(v1528, v1527);
            v1631 = v_sgt64x4(xor256(v1630, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1533);
            v1632 = concat256_128(v_truncsats32to16x8(v1631), v1543);
            v1633 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1632, v1632, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1543);
            v1634 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1633, v1633, 0, 2, 1, 3)), v1557);
            if ((extract8_256(v_shuffle64x4(v1634, v1634, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 2458) = 0;
            }
            v1635 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1631, v1631, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1543);
            v1636 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1635, v1635, 0, 2, 1, 3)), v1557);
            if ((extract8_256(v_shuffle64x4(v1636, v1636, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1509)) + v1513 + 2538) = 0;
            }
            v1637 = v_add64x4(v1534, v256(0x20, 0x20, 0x20, 0x20));
            v1638 = v_add64x4(v1549, v256(0x20, 0x20, 0x20, 0x20));
            v1639 = v_add64x4(v1560, v256(0x20, 0x20, 0x20, 0x20));
            v1640 = v_add64x4(v1578, v256(0x20, 0x20, 0x20, 0x20));
            v1641 = v_add64x4(v1588, v256(0x20, 0x20, 0x20, 0x20));
            v1642 = v_add64x4(v1602, v256(0x20, 0x20, 0x20, 0x20));
            v1643 = v_add64x4(v1612, v256(0x20, 0x20, 0x20, 0x20));
            v1644 = v_add64x4(v1630, v256(0x20, 0x20, 0x20, 0x20));
            v1513 = v1513 + 2560;
            v1512 = trunc128_256(v1637);
            v1514 = extract128_256(v1637, 128);
            v1515 = trunc128_256(v1638);
            v1516 = extract128_256(v1638, 128);
            v1517 = trunc128_256(v1639);
            v1518 = extract128_256(v1639, 128);
            v1519 = trunc128_256(v1640);
            v1520 = extract128_256(v1640, 128);
            v1521 = trunc128_256(v1641);
            v1522 = extract128_256(v1641, 128);
            v1523 = trunc128_256(v1642);
            v1524 = extract128_256(v1642, 128);
            v1525 = trunc128_256(v1643);
            v1526 = extract128_256(v1643, 128);
            v1527 = trunc128_256(v1644);
            v1528 = extract128_256(v1644, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v1508 + 31) >> 5 << 9) * 5 != v1513);
    }
    v1645 = a1->f0xd8_16;
    if (v1645 != 0) {
        v1646 = (void *)a1->f0xd0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1647 = zext256_64((uint64_t)v1645 - 1);
        v1648 = v_shuffle64x4(v1647, v1647, 0, 0, 0, 0);
        v1649 = u128(0x1, 0x0);
        v1650 = 0;
        v1651 = u128(0x3, 0x2);
        v1652 = u128(0x5, 0x4);
        v1653 = u128(0x7, 0x6);
        v1654 = u128(0x9, 0x8);
        v1655 = u128(0xb, 0xa);
        v1656 = u128(0xd, 0xc);
        v1657 = u128(0xf, 0xe);
        v1658 = u128(0x11, 0x10);
        v1659 = u128(0x13, 0x12);
        v1660 = u128(0x15, 0x14);
        v1661 = u128(0x17, 0x16);
        v1662 = u128(0x19, 0x18);
        v1663 = u128(0x1b, 0x1a);
        v1664 = u128(0x1d, 0x1c);
        v1665 = u128(0x1f, 0x1e);
        do {
            v1666 = trunc128_256(v1648) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1667 = v_truncsats32to16x4(v_sgt64x2(v1649 ^ u128(0x8000000000000000, 0x8000000000000000), v1666));
            v1668 = v_truncsats32to16x4((((uint128_t)v1667 << 64) | v1667) ^ xmm10);
            v1669 = v_truncsats16to8x8(((uint128_t)v1668 << 64) | v1668);
            if (((uint8_t)v1669 & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 58) = 0;
            }
            if (((uint8_t)(v1669 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 138) = 0;
            }
            v1670 = xor256(v1648, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1671 = concat256_128(v1651, v1649);
            v1672 = v_sgt64x4(xor256(v1671, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1673 = extract32_256(v_shuffle16x16(v1672, v1672, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1674 = v_truncsats32to16x4(v_shuffle32x4(v1673, v1673, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1674 << 64) | v1674) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 218) = 0;
            }
            v1675 = v_truncsats32to16x4(extract128_256(v1672, 128));
            v1676 = v_truncsats32to16x4((((uint128_t)v1675 << 64) | v1675) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1676 << 64) | v1676) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 298) = 0;
            }
            v1677 = v_sgt64x2(v1652 ^ u128(0x8000000000000000, 0x8000000000000000), v1666);
            v1678 = v_truncsats32to16x4(v1677);
            v1679 = zext256_128((((uint128_t)v1678 << 64) | v1678) ^ xmm10);
            v1680 = v_truncsats32to16x8(v1648);
            v1681 = concat256_128(v1680, v_truncsats32to16x8(v_shuffle64x4(v1679, v1679, 1, 1, 1, 1)));
            v1682 = extract16_256(v_shuffle64x4(v1681, v1681, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1682, v1682, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 378) = 0;
            }
            v1683 = zext256_128(v_shuffle16x8(v1677, v1677, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1684 = concat256_128(v1680, v_truncsats32to16x8(v_shuffle64x4(v1683, v1683, 1, 1, 1, 1)));
            v1685 = extract32_256(v_shuffle64x4(v1684, v1684, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1685, v1685, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 458) = 0;
            }
            v1686 = concat256_128(v1653, v1652);
            v1687 = v_sgt64x4(xor256(v1686, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1688 = concat256_128(v_truncsats32to16x8(v1687), v1680);
            v1689 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1688, v1688, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1689 << 64) | v1689) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 538) = 0;
            }
            v1690 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1687, v1687, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1690 << 64) | v1690) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 618) = 0;
            }
            v1691 = v_truncsats32to16x4(v_sgt64x2(v1654 ^ u128(0x8000000000000000, 0x8000000000000000), v1666));
            v1692 = v_truncsats32to16x4((((uint128_t)v1691 << 64) | v1691) ^ xmm10);
            v1693 = ((uint128_t)v1692 << 64) | v1692;
            v1694 = v_truncsats16to8x16(v1648);
            v1695 = concat256_128(v1694, v_truncsats16to8x16(v_zext16to32x8(v1693)));
            if ((extract8_256(v_shuffle64x4(v1695, v1695, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 698) = 0;
            }
            v1696 = concat256_128(v1694, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1693), zext256_128(v1693), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1696, v1696, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 778) = 0;
            }
            v1697 = concat256_128(v1655, v1654);
            v1698 = v_sgt64x4(xor256(v1697, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1699 = extract32_256(v_shuffle16x16(v1698, v1698, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1700 = v_truncsats32to16x4(v_shuffle32x4(v1699, v1699, 0, 0, 0, 0) ^ xmm10);
            v1701 = zext256_128(((uint128_t)v1700 << 64) | v1700);
            v1702 = concat256_128(v1694, v_truncsats16to8x16(v_shuffle64x4(v1701, v1701, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1702, v1702, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 858) = 0;
            }
            v1703 = v_truncsats32to16x4(extract128_256(v1698, 128));
            v1704 = v_truncsats32to16x4((((uint128_t)v1703 << 64) | v1703) ^ xmm10);
            v1705 = zext256_128(((uint128_t)v1704 << 64) | v1704);
            v1706 = concat256_128(v1694, v_truncsats16to8x16(v_shuffle64x4(v1705, v1705, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1706, v1706, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 938) = 0;
            }
            v1707 = v_sgt64x2(v1656 ^ u128(0x8000000000000000, 0x8000000000000000), v1666);
            v1708 = v_truncsats32to16x4(v1707);
            v1709 = zext256_128((((uint128_t)v1708 << 64) | v1708) ^ xmm10);
            v1710 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1709, v1709, 1, 1, 1, 1)), v1680);
            v1711 = concat256_128(v1694, v_truncsats16to8x16(v_shuffle64x4(v1710, v1710, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1711, v1711, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1018) = 0;
            }
            v1712 = zext256_128(v_shuffle16x8(v1707, v1707, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1713 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1712, v1712, 1, 1, 1, 1)), v1680);
            v1714 = concat256_128(v1694, v_truncsats16to8x16(v_shuffle64x4(v1713, v1713, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1714, v1714, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1098) = 0;
            }
            v1715 = concat256_128(v1657, v1656);
            v1716 = v_sgt64x4(xor256(v1715, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1717 = concat256_128(v_truncsats32to16x8(v1716), v1680);
            v1718 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1717, v1717, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1680);
            v1719 = concat256_128(v1694, v_truncsats16to8x16(v_shuffle64x4(v1718, v1718, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1719, v1719, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1178) = 0;
            }
            v1720 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1716, v1716, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1680);
            v1721 = concat256_128(v1694, v_truncsats16to8x16(v_shuffle64x4(v1720, v1720, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1721, v1721, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1258) = 0;
            }
            v1722 = v_truncsats32to16x4(v_sgt64x2(v1658 ^ u128(0x8000000000000000, 0x8000000000000000), v1666));
            v1723 = v_truncsats32to16x4((((uint128_t)v1722 << 64) | v1722) ^ xmm10);
            v1724 = v_truncsats16to8x8(((uint128_t)v1723 << 64) | v1723);
            if (((uint8_t)v1724 & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1338) = 0;
            }
            if (((uint8_t)(v1724 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1418) = 0;
            }
            v1725 = concat256_128(v1659, v1658);
            v1726 = v_sgt64x4(xor256(v1725, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1727 = extract32_256(v_shuffle16x16(v1726, v1726, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1728 = v_truncsats32to16x4(v_shuffle32x4(v1727, v1727, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1728 << 64) | v1728) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1498) = 0;
            }
            v1729 = v_truncsats32to16x4(extract128_256(v1726, 128));
            v1730 = v_truncsats32to16x4((((uint128_t)v1729 << 64) | v1729) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1730 << 64) | v1730) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1578) = 0;
            }
            v1731 = v_sgt64x2(v1660 ^ u128(0x8000000000000000, 0x8000000000000000), v1666);
            v1732 = v_truncsats32to16x4(v1731);
            v1733 = zext256_128((((uint128_t)v1732 << 64) | v1732) ^ xmm10);
            v1734 = concat256_128(v1680, v_truncsats32to16x8(v_shuffle64x4(v1733, v1733, 1, 1, 1, 1)));
            v1735 = extract16_256(v_shuffle64x4(v1734, v1734, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1735, v1735, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1658) = 0;
            }
            v1736 = zext256_128(v_shuffle16x8(v1731, v1731, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1737 = concat256_128(v1680, v_truncsats32to16x8(v_shuffle64x4(v1736, v1736, 1, 1, 1, 1)));
            v1738 = extract32_256(v_shuffle64x4(v1737, v1737, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1738, v1738, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1738) = 0;
            }
            v1739 = concat256_128(v1661, v1660);
            v1740 = v_sgt64x4(xor256(v1739, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1741 = concat256_128(v_truncsats32to16x8(v1740), v1680);
            v1742 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1741, v1741, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1742 << 64) | v1742) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1818) = 0;
            }
            v1743 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1740, v1740, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1743 << 64) | v1743) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1898) = 0;
            }
            v1744 = v_truncsats32to16x4(v_sgt64x2(v1662 ^ u128(0x8000000000000000, 0x8000000000000000), v1666));
            v1745 = v_truncsats32to16x4((((uint128_t)v1744 << 64) | v1744) ^ xmm10);
            v1746 = ((uint128_t)v1745 << 64) | v1745;
            v1747 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1746)), v1694);
            if ((extract8_256(v_shuffle64x4(v1747, v1747, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 1978) = 0;
            }
            v1748 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1746), zext256_128(v1746), 1, 1, 1, 1)), v1694);
            if ((extract8_256(v_shuffle64x4(v1748, v1748, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 2058) = 0;
            }
            v1749 = concat256_128(v1663, v1662);
            v1750 = v_sgt64x4(xor256(v1749, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1751 = extract32_256(v_shuffle16x16(v1750, v1750, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1752 = v_truncsats32to16x4(v_shuffle32x4(v1751, v1751, 0, 0, 0, 0) ^ xmm10);
            v1753 = zext256_128(((uint128_t)v1752 << 64) | v1752);
            v1754 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1753, v1753, 1, 1, 1, 1)), v1694);
            if ((extract8_256(v_shuffle64x4(v1754, v1754, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 2138) = 0;
            }
            v1755 = v_truncsats32to16x4(extract128_256(v1750, 128));
            v1756 = v_truncsats32to16x4((((uint128_t)v1755 << 64) | v1755) ^ xmm10);
            v1757 = zext256_128(((uint128_t)v1756 << 64) | v1756);
            v1758 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1757, v1757, 1, 1, 1, 1)), v1694);
            if ((extract8_256(v_shuffle64x4(v1758, v1758, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 2218) = 0;
            }
            v1759 = v_sgt64x2(v1664 ^ u128(0x8000000000000000, 0x8000000000000000), v1666);
            v1760 = v_truncsats32to16x4(v1759);
            v1761 = zext256_128((((uint128_t)v1760 << 64) | v1760) ^ xmm10);
            v1762 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1761, v1761, 1, 1, 1, 1)), v1680);
            v1763 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1762, v1762, 0, 2, 1, 3)), v1694);
            if ((extract8_256(v_shuffle64x4(v1763, v1763, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 2298) = 0;
            }
            v1764 = zext256_128(v_shuffle16x8(v1759, v1759, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1765 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1764, v1764, 1, 1, 1, 1)), v1680);
            v1766 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1765, v1765, 0, 2, 1, 3)), v1694);
            if ((extract8_256(v_shuffle64x4(v1766, v1766, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 2378) = 0;
            }
            v1767 = concat256_128(v1665, v1664);
            v1768 = v_sgt64x4(xor256(v1767, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1670);
            v1769 = concat256_128(v_truncsats32to16x8(v1768), v1680);
            v1770 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1769, v1769, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1680);
            v1771 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1770, v1770, 0, 2, 1, 3)), v1694);
            if ((extract8_256(v_shuffle64x4(v1771, v1771, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 2458) = 0;
            }
            v1772 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1768, v1768, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1680);
            v1773 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1772, v1772, 0, 2, 1, 3)), v1694);
            if ((extract8_256(v_shuffle64x4(v1773, v1773, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1646)) + v1650 + 2538) = 0;
            }
            v1774 = v_add64x4(v1671, v256(0x20, 0x20, 0x20, 0x20));
            v1775 = v_add64x4(v1686, v256(0x20, 0x20, 0x20, 0x20));
            v1776 = v_add64x4(v1697, v256(0x20, 0x20, 0x20, 0x20));
            v1777 = v_add64x4(v1715, v256(0x20, 0x20, 0x20, 0x20));
            v1778 = v_add64x4(v1725, v256(0x20, 0x20, 0x20, 0x20));
            v1779 = v_add64x4(v1739, v256(0x20, 0x20, 0x20, 0x20));
            v1780 = v_add64x4(v1749, v256(0x20, 0x20, 0x20, 0x20));
            v1781 = v_add64x4(v1767, v256(0x20, 0x20, 0x20, 0x20));
            v1650 = v1650 + 2560;
            v1649 = trunc128_256(v1774);
            v1651 = extract128_256(v1774, 128);
            v1652 = trunc128_256(v1775);
            v1653 = extract128_256(v1775, 128);
            v1654 = trunc128_256(v1776);
            v1655 = extract128_256(v1776, 128);
            v1656 = trunc128_256(v1777);
            v1657 = extract128_256(v1777, 128);
            v1658 = trunc128_256(v1778);
            v1659 = extract128_256(v1778, 128);
            v1660 = trunc128_256(v1779);
            v1661 = extract128_256(v1779, 128);
            v1662 = trunc128_256(v1780);
            v1663 = extract128_256(v1780, 128);
            v1664 = trunc128_256(v1781);
            v1665 = extract128_256(v1781, 128);
        } while ((uint64_t)((uint32_t)((uint64_t)v1645 + 31) >> 5 << 9) * 5 != v1650);
    }
    v1782 = a1->f0xe8_16;
    if (v1782 == 0) {
        return;
    }
    v1783 = (void *)a1->f0xe0_64;
    v1784 = v_eq32x4(xmm10, xmm10);
    v1785 = zext256_64((uint64_t)v1782 - 1);
    v1786 = v_shuffle64x4(v1785, v1785, 0, 0, 0, 0);
    v1787 = u128(0x1, 0x0);
    v1788 = 0;
    v1789 = u128(0x3, 0x2);
    v1790 = u128(0x5, 0x4);
    v1791 = u128(0x7, 0x6);
    v1792 = u128(0x9, 0x8);
    v1793 = u128(0xb, 0xa);
    v1794 = u128(0xd, 0xc);
    v1795 = u128(0xf, 0xe);
    v1796 = u128(0x11, 0x10);
    v1797 = u128(0x13, 0x12);
    v1798 = u128(0x15, 0x14);
    v1799 = u128(0x17, 0x16);
    v1800 = u128(0x19, 0x18);
    v1801 = u128(0x1b, 0x1a);
    v1802 = u128(0x1d, 0x1c);
    v1803 = u128(0x1f, 0x1e);
    do {
        v1804 = trunc128_256(v1786) ^ u128(0x8000000000000000, 0x8000000000000000);
        v1805 = v_truncsats32to16x4(v_sgt64x2(v1787 ^ u128(0x8000000000000000, 0x8000000000000000), v1804));
        v1806 = v_truncsats32to16x4((((uint128_t)v1805 << 64) | v1805) ^ v1784);
        v1807 = v_truncsats16to8x8(((uint128_t)v1806 << 64) | v1806);
        if (((uint8_t)v1807 & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 58) = 0;
        }
        if (((uint8_t)(v1807 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 138) = 0;
        }
        v1808 = xor256(v1786, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v1809 = concat256_128(v1789, v1787);
        v1810 = v_sgt64x4(xor256(v1809, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1811 = extract32_256(v_shuffle16x16(v1810, v1810, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1812 = v_truncsats32to16x4(v_shuffle32x4(v1811, v1811, 0, 0, 0, 0) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1812 << 64) | v1812) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 218) = 0;
        }
        v1813 = v_truncsats32to16x4(extract128_256(v1810, 128));
        v1814 = v_truncsats32to16x4((((uint128_t)v1813 << 64) | v1813) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1814 << 64) | v1814) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 298) = 0;
        }
        v1815 = v_sgt64x2(v1790 ^ u128(0x8000000000000000, 0x8000000000000000), v1804);
        v1816 = v_truncsats32to16x4(v1815);
        v1817 = zext256_128((((uint128_t)v1816 << 64) | v1816) ^ v1784);
        v1818 = v_truncsats32to16x8(v1786);
        v1819 = concat256_128(v1818, v_truncsats32to16x8(v_shuffle64x4(v1817, v1817, 1, 1, 1, 1)));
        v1820 = extract16_256(v_shuffle64x4(v1819, v1819, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1820, v1820, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 378) = 0;
        }
        v1821 = zext256_128(v_shuffle16x8(v1815, v1815, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1784);
        v1822 = concat256_128(v1818, v_truncsats32to16x8(v_shuffle64x4(v1821, v1821, 1, 1, 1, 1)));
        v1823 = extract32_256(v_shuffle64x4(v1822, v1822, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1823, v1823, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 458) = 0;
        }
        v1824 = concat256_128(v1791, v1790);
        v1825 = v_sgt64x4(xor256(v1824, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1826 = concat256_128(v_truncsats32to16x8(v1825), v1818);
        v1827 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1826, v1826, 0, 2, 1, 3), 128) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1827 << 64) | v1827) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 538) = 0;
        }
        v1828 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1825, v1825, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1828 << 64) | v1828) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 618) = 0;
        }
        v1829 = v_truncsats32to16x4(v_sgt64x2(v1792 ^ u128(0x8000000000000000, 0x8000000000000000), v1804));
        v1830 = v_truncsats32to16x4((((uint128_t)v1829 << 64) | v1829) ^ v1784);
        v1831 = ((uint128_t)v1830 << 64) | v1830;
        v1832 = v_truncsats16to8x16(v1786);
        v1833 = concat256_128(v1832, v_truncsats16to8x16(v_zext16to32x8(v1831)));
        if ((extract8_256(v_shuffle64x4(v1833, v1833, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 698) = 0;
        }
        v1834 = concat256_128(v1832, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1831), zext256_128(v1831), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1834, v1834, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 778) = 0;
        }
        v1835 = concat256_128(v1793, v1792);
        v1836 = v_sgt64x4(xor256(v1835, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1837 = extract32_256(v_shuffle16x16(v1836, v1836, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1838 = v_truncsats32to16x4(v_shuffle32x4(v1837, v1837, 0, 0, 0, 0) ^ v1784);
        v1839 = zext256_128(((uint128_t)v1838 << 64) | v1838);
        v1840 = concat256_128(v1832, v_truncsats16to8x16(v_shuffle64x4(v1839, v1839, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1840, v1840, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 858) = 0;
        }
        v1841 = v_truncsats32to16x4(extract128_256(v1836, 128));
        v1842 = v_truncsats32to16x4((((uint128_t)v1841 << 64) | v1841) ^ v1784);
        v1843 = zext256_128(((uint128_t)v1842 << 64) | v1842);
        v1844 = concat256_128(v1832, v_truncsats16to8x16(v_shuffle64x4(v1843, v1843, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1844, v1844, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 938) = 0;
        }
        v1845 = v_sgt64x2(v1794 ^ u128(0x8000000000000000, 0x8000000000000000), v1804);
        v1846 = v_truncsats32to16x4(v1845);
        v1847 = zext256_128((((uint128_t)v1846 << 64) | v1846) ^ v1784);
        v1848 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1847, v1847, 1, 1, 1, 1)), v1818);
        v1849 = concat256_128(v1832, v_truncsats16to8x16(v_shuffle64x4(v1848, v1848, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1849, v1849, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1018) = 0;
        }
        v1850 = zext256_128(v_shuffle16x8(v1845, v1845, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1784);
        v1851 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1850, v1850, 1, 1, 1, 1)), v1818);
        v1852 = concat256_128(v1832, v_truncsats16to8x16(v_shuffle64x4(v1851, v1851, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1852, v1852, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1098) = 0;
        }
        v1853 = concat256_128(v1795, v1794);
        v1854 = v_sgt64x4(xor256(v1853, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1855 = concat256_128(v_truncsats32to16x8(v1854), v1818);
        v1856 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1855, v1855, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1818);
        v1857 = concat256_128(v1832, v_truncsats16to8x16(v_shuffle64x4(v1856, v1856, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1857, v1857, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1178) = 0;
        }
        v1858 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1854, v1854, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1818);
        v1859 = concat256_128(v1832, v_truncsats16to8x16(v_shuffle64x4(v1858, v1858, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1859, v1859, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1258) = 0;
        }
        v1860 = v_truncsats32to16x4(v_sgt64x2(v1796 ^ u128(0x8000000000000000, 0x8000000000000000), v1804));
        v1861 = v_truncsats32to16x4((((uint128_t)v1860 << 64) | v1860) ^ v1784);
        v1862 = v_truncsats16to8x8(((uint128_t)v1861 << 64) | v1861);
        if (((uint8_t)v1862 & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1338) = 0;
        }
        if (((uint8_t)(v1862 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1418) = 0;
        }
        v1863 = concat256_128(v1797, v1796);
        v1864 = v_sgt64x4(xor256(v1863, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1865 = extract32_256(v_shuffle16x16(v1864, v1864, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1866 = v_truncsats32to16x4(v_shuffle32x4(v1865, v1865, 0, 0, 0, 0) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1866 << 64) | v1866) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1498) = 0;
        }
        v1867 = v_truncsats32to16x4(extract128_256(v1864, 128));
        v1868 = v_truncsats32to16x4((((uint128_t)v1867 << 64) | v1867) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1868 << 64) | v1868) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1578) = 0;
        }
        v1869 = v_sgt64x2(v1798 ^ u128(0x8000000000000000, 0x8000000000000000), v1804);
        v1870 = v_truncsats32to16x4(v1869);
        v1871 = zext256_128((((uint128_t)v1870 << 64) | v1870) ^ v1784);
        v1872 = concat256_128(v1818, v_truncsats32to16x8(v_shuffle64x4(v1871, v1871, 1, 1, 1, 1)));
        v1873 = extract16_256(v_shuffle64x4(v1872, v1872, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1873, v1873, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1658) = 0;
        }
        v1874 = zext256_128(v_shuffle16x8(v1869, v1869, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1784);
        v1875 = concat256_128(v1818, v_truncsats32to16x8(v_shuffle64x4(v1874, v1874, 1, 1, 1, 1)));
        v1876 = extract32_256(v_shuffle64x4(v1875, v1875, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1876, v1876, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1738) = 0;
        }
        v1877 = concat256_128(v1799, v1798);
        v1878 = v_sgt64x4(xor256(v1877, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1879 = concat256_128(v_truncsats32to16x8(v1878), v1818);
        v1880 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1879, v1879, 0, 2, 1, 3), 128) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1880 << 64) | v1880) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1818) = 0;
        }
        v1881 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1878, v1878, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1784);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1881 << 64) | v1881) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1898) = 0;
        }
        v1882 = v_truncsats32to16x4(v_sgt64x2(v1800 ^ u128(0x8000000000000000, 0x8000000000000000), v1804));
        v1883 = v_truncsats32to16x4((((uint128_t)v1882 << 64) | v1882) ^ v1784);
        v1884 = ((uint128_t)v1883 << 64) | v1883;
        v1885 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1884)), v1832);
        if ((extract8_256(v_shuffle64x4(v1885, v1885, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 1978) = 0;
        }
        v1886 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1884), zext256_128(v1884), 1, 1, 1, 1)), v1832);
        if ((extract8_256(v_shuffle64x4(v1886, v1886, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 2058) = 0;
        }
        v1887 = concat256_128(v1801, v1800);
        v1888 = v_sgt64x4(xor256(v1887, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1889 = extract32_256(v_shuffle16x16(v1888, v1888, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1890 = v_truncsats32to16x4(v_shuffle32x4(v1889, v1889, 0, 0, 0, 0) ^ v1784);
        v1891 = zext256_128(((uint128_t)v1890 << 64) | v1890);
        v1892 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1891, v1891, 1, 1, 1, 1)), v1832);
        if ((extract8_256(v_shuffle64x4(v1892, v1892, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 2138) = 0;
        }
        v1893 = v_truncsats32to16x4(extract128_256(v1888, 128));
        v1894 = v_truncsats32to16x4((((uint128_t)v1893 << 64) | v1893) ^ v1784);
        v1895 = zext256_128(((uint128_t)v1894 << 64) | v1894);
        v1896 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1895, v1895, 1, 1, 1, 1)), v1832);
        if ((extract8_256(v_shuffle64x4(v1896, v1896, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 2218) = 0;
        }
        v1897 = v_sgt64x2(v1802 ^ u128(0x8000000000000000, 0x8000000000000000), v1804);
        v1898 = v_truncsats32to16x4(v1897);
        v1899 = zext256_128((((uint128_t)v1898 << 64) | v1898) ^ v1784);
        v1900 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1899, v1899, 1, 1, 1, 1)), v1818);
        v1901 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1900, v1900, 0, 2, 1, 3)), v1832);
        if ((extract8_256(v_shuffle64x4(v1901, v1901, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 2298) = 0;
        }
        v1902 = zext256_128(v_shuffle16x8(v1897, v1897, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1784);
        v1903 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1902, v1902, 1, 1, 1, 1)), v1818);
        v1904 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1903, v1903, 0, 2, 1, 3)), v1832);
        if ((extract8_256(v_shuffle64x4(v1904, v1904, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 2378) = 0;
        }
        v1905 = concat256_128(v1803, v1802);
        v1906 = v_sgt64x4(xor256(v1905, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1808);
        v1907 = concat256_128(v_truncsats32to16x8(v1906), v1818);
        v1908 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1907, v1907, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1818);
        v1909 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1908, v1908, 0, 2, 1, 3)), v1832);
        if ((extract8_256(v_shuffle64x4(v1909, v1909, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 2458) = 0;
        }
        v1910 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1906, v1906, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1818);
        v1911 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1910, v1910, 0, 2, 1, 3)), v1832);
        if ((extract8_256(v_shuffle64x4(v1911, v1911, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v1783)) + v1788 + 2538) = 0;
        }
        v1912 = v_add64x4(v1809, v256(0x20, 0x20, 0x20, 0x20));
        v1913 = v_add64x4(v1824, v256(0x20, 0x20, 0x20, 0x20));
        v1914 = v_add64x4(v1835, v256(0x20, 0x20, 0x20, 0x20));
        v1915 = v_add64x4(v1853, v256(0x20, 0x20, 0x20, 0x20));
        v1916 = v_add64x4(v1863, v256(0x20, 0x20, 0x20, 0x20));
        v1917 = v_add64x4(v1877, v256(0x20, 0x20, 0x20, 0x20));
        v1918 = v_add64x4(v1887, v256(0x20, 0x20, 0x20, 0x20));
        v1919 = v_add64x4(v1905, v256(0x20, 0x20, 0x20, 0x20));
        v1788 = v1788 + 2560;
        v1787 = trunc128_256(v1912);
        v1789 = extract128_256(v1912, 128);
        v1790 = trunc128_256(v1913);
        v1791 = extract128_256(v1913, 128);
        v1792 = trunc128_256(v1914);
        v1793 = extract128_256(v1914, 128);
        v1794 = trunc128_256(v1915);
        v1795 = extract128_256(v1915, 128);
        v1796 = trunc128_256(v1916);
        v1797 = extract128_256(v1916, 128);
        v1798 = trunc128_256(v1917);
        v1799 = extract128_256(v1917, 128);
        v1800 = trunc128_256(v1918);
        v1801 = extract128_256(v1918, 128);
        v1802 = trunc128_256(v1919);
        v1803 = extract128_256(v1919, 128);
    } while ((uint64_t)((uint32_t)((uint64_t)v1782 + 31) >> 5 << 9) * 5 != v1788);
    return;
}

void *sub_140b37e40(void)
{
    struct s_140b37e40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed6048));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
