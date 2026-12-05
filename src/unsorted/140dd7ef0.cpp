#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013900.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039c50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140053840.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084350.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140118050.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14018aa50.h"
#include "unsorted/140198520.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1401f6e60.h"
#include "unsorted/14025f740.h"
#include "unsorted/140275110.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140445800.h"
#include "unsorted/140450730.h"
#include "unsorted/140465a70.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406141f0.h"
#include "unsorted/1406387e0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1411ad110.h"
#include "unsorted/141a5a3e0.h"
#include "unsorted/1432bbfb0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/143a01440.h"
#include "unsorted/143a06e60.h"
#include "unsorted/143a06f10.h"
#include "unsorted/143a07070.h"
#include "unsorted/143a07090.h"
#include "unsorted/144b94c80.h"
#include "unsorted/144ba5180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d730.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144fcc320.h"
#include "unsorted/145026220.h"
#include "unsorted/145058cd0.h"
#include "unsorted/1450705d0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14523b600.h"
#include "unsorted/14523b630.h"
#include "unsorted/1452f8e30.h"
#include "unsorted/145351000.h"
#include "unsorted/1454c3a70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_140dd7ef0(void)
{
    sub_140dd7f00();
    return 1;
}

void sub_140dd7f00(void)
{
    struct s_140dd7f00_32 *v1, *v2, *v9, *v10, *v11;
    struct s_140dd7f00_33 *v3;
    struct s_140dd7f00_34 *v4;
    int32_t v5, v8;
    uint8_t v6;
    struct s_140dd7f00_35 *v7;
    uint64_t local_40;

    sub_140347fd0(&local_40, ((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    sub_1454c3a70();
    v1 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (__builtin_expect(!!(((v1 == NULL) | (*(uint64_u *)&g_14ab56210 == 0)) == 0), 0)) {
        for (;;) {
            v2 = (struct s_140dd7f00_32 *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        for (;;) {
            if ((v1->f0x2ea_8 & 2) != 0 || (int32_t)v1->f0x250_32 <= 0) {
                v3 = (struct s_140dd7f00_33 *)sub_1450fb340(v1->f0x270_32);
                if (v3 != NULL) {
                    v4 = (struct s_140dd7f00_34 *)v3->f0x28_64;
                    if (v4 != NULL) {
                        if (v4->f0x8_64 != 0) {
                            v5 = v4->f0x10_32;
                            if (v5 == (uint32_t)sub_144ee1290() && (int16_t)v4->f0x14_16 >= 0) {
                                v6 = v3->f0x30_8;
                                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                                v8 = (uint32_t)(((uint64_t)v3 - v7->f0x0_64) / v7->f0x8_32) << 2;
                                if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
                                    if (__builtin_expect(!!((v4->f0x28_64 & 0x200000000000) == 0), 0)) {
                                        sub_141a5aca0(v1);
                                        if ((v4->f0x28_64 & 0x200000000000) != 0) {
                                            sub_140dd82a0(((struct s_140dd8770_1 *)(v3)), ((struct s_140dd8770_2 *)(v4)), v1);
                                        }
                                    } else {
                                        sub_140dd82a0(((struct s_140dd8770_1 *)(v3)), ((struct s_140dd8770_2 *)(v4)), v1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v9 = (struct s_140dd7f00_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v1 = v9;
                for (;;) {
                    v10 = (struct s_140dd7f00_32 *)v1->f0x10_64;
                    if (v10 == NULL) break;
                    v1 = v10;
                }
            } else {
                v11 = v1;
                for (;;) {
                    v1 = (struct s_140dd7f00_32 *)v11->f0x18_64;
                    if (v1 == NULL) goto break_b1;
                    if ((uint64_t)v11 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                    v11 = v1;
                }
            }
        }
    }
break_b1:
    sub_140dd80a0();
    sub_140dd8070();
    sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
    return;
}

void sub_140dd8070(void)
{
    if (*(uint64_u *)&g_14ab56210 != 0) {
        sub_144e8abd0(((struct s_140b96f50_2 *)(&g_14ab56210)));
    }
    *(uint64_u *)&g_14ab56210 = 0;
    return;
}

int32_t sub_140dd80a0(void)
{
    if (*(uint64_u *)&g_1491653a0 != 0) {
        sub_144e8abd0(((struct s_140b96f50_2 *)(&g_1491653a0)));
    }
    *(uint64_u *)&g_1491653a0 = 0;
    *(uint64_u *)&g_1491653f8 = 0;
    *(uint64_u *)&g_149165400 = 0;
    *(uint64_u *)&g_149165410 = 0;
    return 0;
}

void sub_140dd80e0(void)
{
    void *v1, *v4;
    uint64_t v2, v5;
    v256_t v3;

    v1 = (void *)sub_144e333d0(1024, 4, 1, 1);
    *(ptr_u *)&g_149165400 = v1;
    memset(v1, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
    v2 = ((uint64_t)(sub_144e333d0(1024, 4, 1, 1)));
    v3 = *(v256_t *)&g_1461762a0;
    *(uint64_u *)&g_149165410 = v2;
    *(v256_u *)v2 = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 32) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 64) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 96) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 128) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 160) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 192) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 224) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 256) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 288) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 320) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 352) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 384) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 416) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 448) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 480) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 512) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 544) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 576) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 608) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 640) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 672) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 704) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 736) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 768) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 800) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 832) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 864) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 896) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 928) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 960) = v256(0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000, 0xff000000ff0000);
    *(v256_u *)(v2 + 992) = v3;
    v4 = (void *)sub_144e333d0(1024, 4, 1, 1);
    *(ptr_u *)&g_149165408 = v4;
    memset(v4, 0, 1024);
    v5 = ((uint64_t)(sub_144e333d0(4, 4, 1, 1)));
    *(uint64_u *)&g_1491653f8 = v5;
    *(uint32_u *)v5 = 0;
    return;
}

uint64_t sub_140dd82a0(struct s_140dd8770_1 *a1, struct s_140dd8770_2 *a2, struct s_140dd82a0_2 *a3)
{
    uint8_t v1, v2, v5, v7;
    struct s_140dd82a0_33 *v3;
    int32_t v4;
    uint64_t v6, v8;
    struct s_140dd82a0_32 *v9;

    v1 = a3->f0x2ea_8;
    v2 = v1 & 2;
    if (__builtin_expect(!!(((v2 == 0) & (a3->f0x238_32 == 0)) == 1), 0)) {
        if ((int32_t)a3->f0x250_32 < 1) {
            return 0;
        }
        v3 = ((struct s_140dd82a0_33 *)(*(ptr_u *)a3->f0x240_64));
        if (v3 == NULL) {
            return 0;
        }
        v4 = a3->f0x2c0_32;
        if ((int32_t)v4 >= v3->f0x2ba_16) {
            return 0;
        }
        v5 = (v1 & 0x40) == 0;
        if (((*(uint32_u *)(v3->f0x2b0_64 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1 & v5) == 0) {
            return 0;
        }
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | v5;
    } else {
        if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
            return 0;
        }
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | v1;
    }
    v7 = a3->f0x2e9_8 & 0x10;
    if ((v2 | v7) == 0) {
        v8 = (v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)a3->f0x250_32 > 0);
    } else {
        v8 = (v6 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_140dd82a0_32 *)sub_140dd8530(v8);
    sub_140dd83d0(a3, v9);
    if ((a3->f0x2ea_8 & 2) == 0 && (int32_t)a3->f0x250_32 > 0) {
        return (uint64_t)v9;
    }
    if (v7 != 0 && (v9->f0x40_8 & 4) == 0) {
        sub_140dd8cc0(((struct s_1400016d0_33 *)(a1)), a3, ((struct s_140dd8cc0_2 *)(v9)));
    }
    if (v9->f0x8_64 == 0 || v9->f0x2a_16 == 0) {
        return (uint64_t)v9;
    }
    sub_140dd8770(v9, a1, a2, a3);
    return (uint64_t)v9;
}

void sub_140dd83d0(struct s_140dd83d0_0 *a1, struct s_140dd83d0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    a2->f0x40_8 = (a2->f0x40_8 & 0xfb) | ((a1->f0x2e9_8 << 2) & 4);
    v1 = a1->f0x238_64;
    v2 = a1->f0x2ea_8;
    if (__builtin_expect(!!(v1 == 0 || (v2 & 2) != 0 || a1->f0x250_32 != 0), 0)) {
        if ((v2 & 2) != 0 && ((int32_t)v1 > 0 || (int32_t)a1->f0x250_32 >= 1)) {
            sub_140dda4f0(((struct s_1401af900_33 *)(a1)), ((struct s_140dda4f0_1 *)(a2)));
        } else {
            a2->f0x8_64 = 0;
            a2->f0x2a_16 = 0;
        }
    } else {
        sub_140dd8450(a1, a2);
    }
    a2->f0x41_8 = a2->f0x41_8 | 1;
    return;
}

void sub_140dd8450(struct s_140dd8450_0 *a1, struct s_140dd8450_1 *a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_1406151a0(((void *)(a1->f0x238_64)))));
    if ((uint32_t)v1 != 0) {
        v2 = sub_140dd84c0((uint32_t)v1, ((char *)((void *)a2)) + 56);
        a2->f0x8_64 = v2;
        if (v2 != 0) {
            sub_140dd84f0(((struct s_140dd8640_0 *)(a1)), a2, (uint16_t)v1);
            VCALL(a2, 10)(a2); return;
        }
    }
    return;
}

void class_146522290::vf10()
{
    this->f0x88_32 = 0;
    return;
}

uint64_t sub_140dd84c0(uint32_t a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14ab56250 + a1;
    *(uint32_u *)&g_14ab56250 = v1;
    v2 = 3328 - v1;
    *(uint32_u *)a2 = v2;
    return (uint64_t)v2 * 48 + *(uint64_u *)&g_14ab56210;
}

void sub_140dd84f0(struct s_140dd8640_0 *a1, struct s_140dd84f0_1 *a2, uint16_t a3)
{
    sub_140dd9180(((struct s_140dd9180_0 *)(a1)), a2, a3);
    sub_140dd8640(a1, a2, ((void *)(a2->f0x8_64)), 0, 0, 0, 0);
    return;
}

void *sub_140dd8530(uint8_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = ((uint64_t)(sub_144e333d0(72, 0, 8, 0)));
        if (v1 == 0) {
            return NULL;
        }
        *(ptr_u *)v1 = (void *)&g_146522310;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(uint16_u *)(v1 + 40) = ((uint32_t)*(uint16_u *)(v1 + 40) & 0xffff8000) + 1;
        *(uint16_u *)(v1 + 42) = 0;
        *(uint8_t *)(v1 + 44) = 255;
        *(uint32_u *)(v1 + 48) = 0xffffffff;
        *(uint8_t *)(v1 + 52) = 255;
        *(uint64_u *)(v1 + 56) = 0;
        *(uint8_t *)(v1 + 64) = 16;
        *(uint8_t *)(v1 + 65) = *(uint8_t *)(v1 + 65) & 0xf8;
    } else {
        v1 = ((uint64_t)(sub_144e333d0(152, 0, 8, 0)));
        if (v1 == 0) {
            return NULL;
        }
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(uint16_u *)(v1 + 40) = ((uint32_t)*(uint16_u *)(v1 + 40) & 0xffff8000) + 1;
        *(uint16_u *)(v1 + 42) = 0;
        *(uint8_t *)(v1 + 44) = 255;
        *(uint32_u *)(v1 + 48) = 0xffffffff;
        *(uint8_t *)(v1 + 52) = 255;
        *(uint64_u *)(v1 + 56) = 0;
        *(uint8_t *)(v1 + 64) = 16;
        *(uint8_t *)(v1 + 65) = *(uint8_t *)(v1 + 65) & 0xf8;
        *(ptr_u *)v1 = (void *)&g_146522290;
        *(v256_u *)(v1 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 84) = v256(0, 0, 0, 0);
        *(uint128_u *)(v1 + 120) = 0;
        *(uint64_u *)(v1 + 136) = 0xffffffff;
        *(uint16_u *)(v1 + 144) = 0;
    }
    return (void *)v1;
}

void sub_140dd8640(struct s_140dd8640_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140dd8640_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v10;
    bool v4;
    v256_t v6, v11;
    void *v7, *v12;
    uint64_t local_80;
    uint8_t local_78[48];

    v1 = (struct s_140dd8640_32 *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a7;
    v3 = a6;
    local_80 = (uint64_t)a2;
    v4 = a4 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = v2;
        for (;;) {
            sub_140ddafe0(((struct s_1406f0c70_34 *)(v1)), ((struct s_140057c80_38 *)(local_78)), ((struct s_140081150_36 *)(local_80)));
            v6 = *(v256_u *)local_78;
            v5 = v5 + 1;
            v7 = ((char *)(a3)) + (uint64_t)v3 * 48;
            *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)&local_78[16];
            *(v256_u *)v7 = v6;
            v1 = (struct s_140dd8640_32 *)v1->f0x0_64;
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                v8 = v2;
                break;
            }
            v3 = v3 + 1;
        }
    } else {
        v9 = (v2 << 16) + 0x10000;
        v10 = v2;
        do {
            sub_140ddafe0(((struct s_1406f0c70_34 *)(v1)), ((struct s_140057c80_38 *)(local_78)), ((struct s_140081150_36 *)(local_80)));
            v11 = *(v256_u *)local_78;
            v12 = ((char *)(a3)) + (uint64_t)v3 * 48;
            *(v256_u *)(((char *)(v12)) + 16) = *(v256_u *)&local_78[16];
            *(v256_u *)v12 = v11;
            v5 = v10 + 1;
            *(uint32_u *)(((char *)(a4)) + ((uint64_t)v10 << 2)) = (uint16_t)v3 + v9;
            v1 = (struct s_140dd8640_32 *)v1->f0x0_64;
            v3 = v3 + 1;
            v9 = v9 + 0x10000;
            v10 = v5;
        } while (v1 != NULL);
        v8 = v2;
    }
    if (!v4) {
        if (v5 > v8) {
            *(uint16_u *)(((char *)(a4)) + ((uint64_t)(v5 - 1) << 2) + 2) = a5;
        }
    }
    return;
}

void sub_140dd8770(struct s_140dd8770_0 *a1, struct s_140dd8770_1 *a2, struct s_140dd8770_2 *a3, struct s_140dd8770_3 *a4)
{
    uint8_t v1, v4;
    uint64_t v2, v5, v6, v7, v10, v11, v16, v19;
    struct s_140dd8770_32 *v3;
    uint32_t v8, v9, v14, v15, v17;
    void *v12, *v13;
    struct s_140dd8770_33 *v18;

    v1 = 1;
    *(uint8_t *)&g_1491653f4 = 1;
    if (a2 != NULL) {
        v2 = ((uint64_t)(sub_14523b600()));
        VCALL(a3, 12)(a3, a2, v2, ((char *)((void *)a1)) + 40);
        v3 = (struct s_140dd8770_32 *)a2->f0x20_64;
        if (v3 != NULL) {
            v1 = (v3->f0x99_8 & 8) == 0;
        }
    }
    if (a4 != NULL) {
        if (__builtin_expect(!!((a4->f0x2ea_8 & 0x84) != 4 || a4->f0x2e4_16 == 0), 1)) {
            v4 = 0;
        } else if ((int8_t)a3->f0x125_8 < 0) {
            v4 = 0;
        } else {
            v5 = sub_140dd96f0(((struct s_140dd96f0_0 *)(a2)), ((struct s_140dd96f0_1 *)(a3)));
            v4 = (uint8_t)v5 << 4;
        }
        a1->f0x40_8 = (a1->f0x40_8 & 0xef) | v4;
    }
    v6 = (((uint64_t)a3 >> 33) ^ (uint64_t)a3) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v8 = *(uint32_u *)&g_14ab4e910;
        if (v8 == 0) goto continue_b23;
        v9 = v8 - 1;
        v10 = *(uint64_u *)&g_14ab4e918;
        v11 = v9 & ((uint32_t)(v7 >> 33) ^ (uint32_t)v7);
        v12 = (void *)(v10 + (v11 << 4));
        v13 = *(ptr_u *)v12;
        if (v13 != a3) {
            while (v13 != NULL) {
                v11 = (uint32_t)(((uint64_t)v12 - v10 + 16) >> 4) & v9;
                v12 = (void *)(v10 + (v11 << 4));
                v13 = *(ptr_u *)v12;
                if (v13 == a3) goto L_b26;
            }
            if (*(uint32_u *)&g_14ab4e914 == v8 * 75 / 100) goto continue_b23;
            *(ptr_u *)v12 = a3;
            *(uint32_u *)&g_14ab4e914 = *(uint32_u *)&g_14ab4e914 + 1;
            v10 = *(uint64_u *)&g_14ab4e918;
            v14 = (uint32_t)(((uint64_t)v12 - v10) >> 4);
            v15 = *(uint32_u *)&g_14ab4e910;
            if (v15 == v14) {
                v16 = v14;
                break;
            }
            v16 = v14;
            for (;;) {
                v11 = (uint64_t)(uint32_t)v16 << 4;
                if (*(uint64_u *)(v10 + v11) != 0) goto break_b17;
                v17 = (uint32_t)v16 + 1;
                if (__builtin_expect(!!(v15 == v17), 0)) {
                    v16 = v15;
                    goto break_b17;
                }
                v16 = v17;
            }
        }
        for (;;) {
        L_b26:
            if (v8 == (uint32_t)v11) break;
            v16 = (uint32_t)v11;
            if (*(uint64_u *)(v10 + (v16 << 4)) != 0) goto break_b17;
            v11 = (uint32_t)v11 + 1;
        }
        v16 = v8;
        break;
    continue_b23:
        sub_140ddc0a0(v8 << 1);
    }
break_b17:
    *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v16 << 4) + 8) = a1;
    VCALL(a3, 29)(a3, a1, v11, v9);
    *(uint8_t *)&g_1491884b0 = *(uint8_t *)&g_14ab56384;
    v18 = (struct s_140dd8770_33 *)sub_140dd89c0(a3);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = 0;
    } else {
        v19 = v18->f0x20_32;
    }
    sub_140dd8a30(a1, v19, a4);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    sub_140445990(((struct s_140445990_0 *)(a2))); return;
}

uint64_t sub_140dd89c0(void *a1)
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 14)));
}

void sub_140dd89d0(struct s_140dd89d0_0 *a1, struct s_140dd89e0_1 *a2)
{
    a1->f0x148_64 = (uint64_t)a2;
    sub_140dd89e0(((struct class_14646d6d0 *)(a1)), a2); return;
}

int8_t sub_140dd89e0(struct s_140dd89e0_0 *a1, struct s_140dd89e0_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = ((a2->f0x2a_16 != 0) & (a2->f0x8_64 != 0)) << 1;
    }
    a1->f0x125_8 = (a1->f0x125_8 & 0xfd) | v1;
    return v1;
}

void class_14646d6d0::vf29(struct s_140dd89e0_1 *a2)
{
    this->f0x300_64 = (uint64_t)a2;
    sub_140dd89e0(this, a2); return;
}

void sub_140dd8a30(struct s_140dd8a30_0 *a1, uint32_t a2, struct s_140dd8a30_2 *a3)
{
    void *v1, *v5;
    struct s_140dd8a30_32 *v2;
    uint64_t v3, v4, v7, v10;
    uint8_t v6;
    uint32_t v8;
    struct s_140dd8a30_2 *v9;
    uint128_t v11;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (void *)(*(uint64_u *)&g_1491653a0 + (uint64_t)a2 * 60);
    *(uint32_u *)v1 = a1->f0x38_32;
    *(uint32_u *)(((char *)(v1)) + 24) = a1->f0x2a_16;
    *(uint64_u *)(((char *)(v1)) + 28) = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)a1->f0x2c_32, a1->f0x34_8, 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint32_u *)(((char *)(v1)) + 36) = a1->f0x30_32;
    *(uint32_u *)(((char *)(v1)) + 56) = 1;
    v2 = (struct s_140dd8a30_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0;
        *(uint32_u *)(((char *)(v1)) + 16) = (uint32_t)(v3 >> 5);
        v2 = (struct s_140dd8a30_32 *)(v3 >> 5);
    }
    v4 = a1->f0x20_64;
    if (v4 != 0) {
        v2 = (struct s_140dd8a30_32 *)sub_144da2350(sub_144da8e10(((void *)(v4))));
        *(uint32_u *)(((char *)(v1)) + 20) = (uint32_t)(uint64_t)v2;
    }
    v5 = ((char *)(v1)) + 52;
    *(uint32_u *)v5 = 0;
    v6 = a1->f0x40_8;
    v7 = ((uint64_t)v2 & 0xffffffffffffff00) | v6;
    if ((v6 & 0x60) != 0) {
        if (__builtin_expect(!!((a1->f0x41_8 & 2) != 0), 0)) {
            *(uint32_u *)v5 = 1;
            v7 = ((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x40_8;
            v8 = 3;
        } else {
            v8 = 2;
        }
        if ((int8_t)v7 > -1) {
            if (__builtin_expect(!!(((uint8_t)v7 & 0x60) != 0), 1)) {
                sub_140dd8bc0(((struct s_140dd8bc0_0 *)(v1)), a1, a3->f0x2c0_32); return;
            }
            sub_140dd9400(((struct s_140465aa0_0 *)(v1)), a1); return;
        }
        if (__builtin_expect(!!((a3->f0x2ea_8 & 2) != 0), 0)) {
            v9 = a3;
            v10 = (uint64_t)local_48;
        } else if ((int32_t)a3->f0x250_32 < 1) {
            v9 = a3;
            v10 = (uint64_t)local_48;
        } else {
            v9 = ((struct s_140337170_32 *)(*(ptr_u *)a3->f0x240_64));
            v10 = (uint64_t)local_38;
        }
        v7 = ((uint64_t)(sub_1450fb340(v9->f0x270_32)));
        local_58 = *(uint128_t *)(v7 + 112);
        sub_144dc3790(&local_58, ((void *)(v10)));
        v11 = *(uint128_t *)v10;
        *(uint64_u *)(((char *)(v1)) + 40) = v11;
        *(uint32_u *)(((char *)(v1)) + 48) = (uint32_t)(v11 >> 64);
    } else {
        if ((v6 & 8) == 0) {
            if (((uint8_t)v7 & 0x60) != 0) {
                sub_140dd8bc0(((struct s_140dd8bc0_0 *)(v1)), a1, a3->f0x2c0_32); return;
            }
            sub_140dd9400(((struct s_140465aa0_0 *)(v1)), a1); return;
        }
        v8 = 1;
    }
    *(uint32_u *)v5 = v8;
    v7 = (v7 & 0xffffffffffffff00) | a1->f0x40_8;
    if (((uint8_t)v7 & 0x60) != 0) {
        sub_140dd8bc0(((struct s_140dd8bc0_0 *)(v1)), a1, a3->f0x2c0_32); return;
    }
    sub_140dd9400(((struct s_140465aa0_0 *)(v1)), a1); return;
}

void sub_140dd8bc0(struct s_140dd8bc0_0 *a1, struct s_140dd8bc0_1 *a2, int32_t a3)
{
    uint32_t v1;
    struct s_140dd8bc0_32 *v2;
    struct s_140dd8bc0_33 *v3;

    v1 = ~(a3 >> 31) & a3;
    a1->f0xc_32 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(VCALL(a2, 5)(a2)   + ((uint64_t)v1 << 2)))));
    a1->f0x38_32 = (uint32_t)VCALL(a2, 6)(a2);
    a1->f0x4_32 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(*(uint64_u *)VCALL(a2, 3)(a2)))));
    if (__builtin_expect(!!(VCALL(a2, 0)(a2)   == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x41_8 & 2) == 0), 0)) {
        v2 = (struct s_140dd8bc0_32 *)sub_144e333d0(8, 6, 1, 1);
        v3 = ((struct s_140dd8bc0_33 *)(*(ptr_u *)&g_149165418));
        v2->f0x0_32 = (uint32_t)((*(uint64_u *)(v3->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
        v2->f0x4_32 = v3->f0x8_32 - 1;
    } else {
        v2 = (struct s_140dd8bc0_32 *)(((int64_t)(int32_t)(v1 << 1) << 2) + *(uint64_u *)VCALL(a2, 0)(a2));
    }
    a1->f0x8_32 = (uint32_t)sub_144da2350(sub_144da8e10(v2));
    return;
}

int32_t sub_140dd8cb0(struct s_140dd8cb0_0 *a1)
{
    return a1->f0x70_32;
}

void sub_140dd8cc0(struct s_140dd8cc0_0 *a1, struct s_140dd8f10_1 *a2, struct s_140dd8cc0_2 *a3)
{
    struct s_140dd8cc0_32 *v1;
    struct s_140dd8cc0_33 *v2;
    struct s_140dd8cc0_34 *v3;
    uint64_t v4, v8, v11;
    struct s_140dd8cc0_35 *v5, *v6, *v7;
    struct s_140dd8cc0_36 *v9;
    void *v10;
    uint64_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140dd8cc0_32 *)VCALL(a1, 36)(a1);
    if (__builtin_expect(!!(v1 == NULL || a1->f0x30_8 != 3), 1)) {
        v2 = (struct s_140dd8cc0_33 *)sub_144e258f0(a1);
        v3 = (struct s_140dd8cc0_34 *)VCALL(a1, 21)(a1);
        if (v2 != NULL && v3 != NULL) {
            v4 = sub_140dd8e70(v3->f0x1b8_64, ((void *)(v2->f0x1a8_64)));
            a3->f0x48_64 = ((uint64_t)(sub_144e333d0(8, 0, 1, 0)));
            a3->f0x50_64 = ((uint64_t)(sub_144e333d0(2, 0, 1, 0)));
            a3->f0x90_16 = 1;
            sub_140347fd0(&local_28, ((struct s_1400716e0_0 *)(&g_149165830)));
            v5 = ((struct s_140dd8cc0_35 *)(*(ptr_u *)&g_149165820));
            v6 = (struct s_140dd8cc0_35 *)v5->f0x8_64;
            v7 = v5;
            while (v6->f0x19_8 == 0) {
                v8 = v6->f0x20_64;
                v7 = v8 >= v4 ? v6 : v7;
                v6 = ((struct s_140dd8cc0_35 *)(*(ptr_u *)(((char *)((void *)v6)) + ((uint32_t)(v8 < v4) << 4))));
            }
            if (__builtin_expect(!!(v7->f0x19_8 != 0 || v4 < v7->f0x20_64 || v7 == v5), 0)) {
                *(uint64_u *)a3->f0x48_64 = 0;
                *(uint16_u *)a3->f0x50_64 = 0;
            } else {
                sub_140dd8eb0(a3, ((struct s_140dd8eb0_1 *)(((char *)((void *)v7)) + 40)));
            }
            sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        }
    } else {
        v9 = (struct s_140dd8cc0_36 *)v1->f0x80_64;
        if (v9 != NULL && v9->f0x40_64 != 0) {
            sub_143a07090(a1, a3); return;
        }
    }
    a3->f0x58_64 = ((uint64_t)(sub_144e333d0(8, 0, 1, 0)));
    v10 = (void *)sub_144e333d0(4, 0, 1, 0);
    a3->f0x60_64 = (uint64_t)v10;
    v11 = sub_140dd8f10(a1, a2, v10);
    *(uint64_u *)a3->f0x58_64 = v11;
    return;
}

uint64_t sub_140dd8e70(uint64_t a1, void *a2)
{
    uint64_t v1, v2;

    v1 = ((a1 + 0x651e95c4d06fbfb1) ^ (uint64_t)a2) * 0x9ddfea08eb382d69;
    v2 = ((v1 >> 47) ^ ((uint64_t)a2 ^ v1)) * 0x9ddfea08eb382d69;
    return ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
}

void sub_140dd8eb0(struct s_140dd8eb0_0 *a1, struct s_140dd8eb0_1 *a2)
{
    sub_140dd8ef0(((struct s_140001550_33 *)(a2)));
    a1->f0x41_8 = a1->f0x41_8 | 4;
    *(uint64_u *)a1->f0x48_64 = a2->f0x70_64;
    *(uint16_u *)a1->f0x50_64 = a2->f0x14_16;
    a1->f0x8c_32 = a2->f0x8_32;
    return;
}

void sub_140dd8ef0(struct s_140dd8ef0_0 *a1)
{
    a1->f0x4_32 = (uint32_t)sub_144ee1290();
    return;
}

uint64_t sub_140dd8f10(struct s_140dd8f10_0 *a1, struct s_140dd8f10_1 *a2, void *a3)
{
    struct s_140dd8f10_32 *v1;
    uint64_t v2, v4, v8, v10;
    struct s_140dd8f10_33 *v3;
    struct s_140dd8f10_34 *v5, *v6, *v7;
    void *v9;
    uint64_t local_30;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140dd8f10_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1a8_64;
    v3 = (struct s_140dd8f10_33 *)VCALL(a1, 21)(a1);
    if (v2 == 0 || v3 == NULL) {
        return 0;
    }
    v4 = sub_140dd8e70(v3->f0x1b8_64, ((void *)(v2)));
    sub_140347fd0(&local_30, ((struct s_1400716e0_0 *)(&g_149165830)));
    v5 = ((struct s_140dd8f10_34 *)(*(ptr_u *)&g_149165820));
    v6 = (struct s_140dd8f10_34 *)v5->f0x8_64;
    v7 = v5;
    while (v6->f0x19_8 == 0) {
        v8 = v6->f0x20_64;
        v7 = v8 >= v4 ? v6 : v7;
        v6 = ((struct s_140dd8f10_34 *)(*(ptr_u *)(((char *)((void *)v6)) + ((uint32_t)(v8 < v4) << 4))));
    }
    if (__builtin_expect(!!(v7->f0x19_8 != 0), 0)) {
        v9 = NULL;
    } else if (v4 < v7->f0x20_64 || v7 == v5) {
        v9 = NULL;
    } else {
        v10 = sub_140dd9040(a2->f0x238_64, v7->f0x30_32);
        *(uint32_u *)a3 = v10;
        v9 = (void *)sub_140dd9050((uint32_t)v10);
        if (v9 != NULL) {
            sub_140dd90a0(((struct s_140dd90a0_0 *)(a2)), ((struct s_140dd90a0_1 *)(((char *)((void *)v7)) + 40)), v9, *(uint32_u *)a3, 0, 0);
        }
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
    return (uint64_t)v9;
}

int32_t sub_140dd9040(uint64_t a1, uint64_t a2)
{
    return a2 + a1 + 1;
}

void *sub_140dd9050(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 << 2;
    v2 = (void *)sub_144e333d0(v1, 4, 1, 1);
    if (v2 == NULL) {
        return v2;
    }
    return memset(v2, (__clobbered_rdx & 0xffffffffffffff00) | 255, v1);
}

void sub_140dd90a0(struct s_140dd90a0_0 *a1, struct s_140dd90a0_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v6, v7, v11, v18;
    struct s_140dd90a0_32 *v4;
    void *v5, *v14, *v16;
    int32_t v8, v12, v13, v15, v17;
    uint64_t v9;
    int16_t v10;

    v1 = a6;
    v2 = a5;
    v3 = a2->f0x8_32;
    v4 = (struct s_140dd90a0_32 *)a1->f0x230_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)a2->f0x18_64;
    v6 = a4 + v2 - 1;
    v7 = v6 << 16;
    v8 = v3 + v2;
    v9 = 0;
    do {
        v10 = v4->f0x118_16;
        if (v10 > -1) {
            v11 = v10 + a2->f0x8_32;
        } else {
            v12 = v4->f0x110_32;
            v11 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)(~(v12 >> 31) & v12) << 2));
        }
        v13 = v11 + v2;
        v14 = ((char *)(a3)) + ((int64_t)v13 << 2);
        if (__builtin_expect(!!(*(uint32_u *)v14 == -1), 0)) {
            *(uint32_u *)v14 = (uint16_t)(v9 + v1) | v7;
        } else {
            v15 = v13;
            do {
                v16 = ((char *)(a3)) + ((int64_t)v15 << 2);
                v17 = *(uint32_u *)v16;
                v18 = v17 >> 16;
                v15 = v18;
            } while ((uint32_t)v15 != v6);
            *(uint32_u *)v16 = ((uint32_t)v17 & 0xffff) | (v8 << 16);
            *(uint32_u *)(((char *)(a3)) + ((int64_t)v8 << 2)) = ((uint32_t)(v9 + v1) & 0xffff) | v7;
            v8 = v8 + 1;
        }
        v4 = (struct s_140dd90a0_32 *)v4->f0x0_64;
        v9 = (uint32_t)v9 + 1;
    } while (v4 != NULL);
    return;
}

void sub_140dd9180(struct s_140dd9180_0 *a1, struct s_140dd9180_1 *a2, uint16_t a3)
{
    uint8_t v1, v2, v11;
    struct s_140dd9180_32 *v3;
    float v4, v22, v23, v24, v25, v26, v27;
    struct s_140dd9180_33 *v5;
    uint32_t v6, v7, v8, v9, v13, v16, v17, v18, v19;
    uint64_t v10, v14;
    struct s_140dd9180_34 *v12;
    struct s_140dd9180_35 *v15;
    void *v20, *v21;
    uint32_t local_2c;

    a2->f0x2a_16 = a3;
    v1 = (a2->f0x40_8 & 0xef) | ((((a1->f0x2ea_8 & 0x84) == 4) & (a1->f0x2e4_16 != 0)) << 4);
    a2->f0x40_8 = v1;
    v2 = (v1 & 0xf7) | ((a1->f0x2e9_8 >> 1) & 8);
    a2->f0x40_8 = v2;
    if ((a1->f0x2e9_8 & 2) != 0) {
        a2->f0x40_8 = v2 | 1;
        sub_143a06f10(a1->f0x270_32, a1->f0x2e9_8, &local_2c);
        a2->f0x30_32 = local_2c;
    }
    v3 = (struct s_140dd9180_32 *)sub_1450fb340(a1->f0x270_32);
    v4 = as_f32((uint32_t)VCALL(v3, 66)(v3));
    if (v3->f0x30_8 == 4) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7e0));
        v6 = a1->f0x270_32;
        v7 = v5->f0x30_32;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = (((v6 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v7) ^ v7)) == 0 ? v8 * v5->f0x8_32 + v5->f0x0_64 : 0;
        v11 = *(uint8_t *)(v10 + 256) & 0x20;
        a2->f0x40_8 = (a2->f0x40_8 & 0xfd) | (v11 >> 4);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (struct s_140dd9180_34 *)sub_144dd11e0(*(uint32_u *)(v10 + 156));
            if (v12 != NULL) {
                v13 = v12->f0x27c_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        v17 = (v16 >> 17) & 0x3ff;
                        if (v17 == v13 >> 22) {
                            v18 = v15->f0x30_32;
                            v19 = v16 & v18;
                            if (v19 == v18) {
                                v20 = (void *)v15->f0x0_64;
                                if (v20 != NULL) {
                                    v21 = ((char *)(v20)) + (uint32_t)v14 * v15->f0x8_32;
                                    v4 = as_f32((uint32_t)VCALL(v21, 66)(v21, v20, v19, v17));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140dd9c70(a1->f0x270_32, a1->f0x2a0_64, a2);
    v22 = v4 + v4;
    a2->f0x2c_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22) * 255.0f)));
    v23 = a1->f0x2dc_f32;
    v24 = (float)(int32_t)(uint32_t)a1->f0x2e8_8 * 0.003921569f;
    if (v23 > 0.0f) {
        v25 = a1->f0x2e0_f32 / v23;
        v26 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32)));
        v27 = v26 * v24;
    } else {
        v27 = v24;
    }
    a2->f0x34_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27) * 255.0f)));
    sub_140dd9750(a1, ((struct s_140dd9750_1 *)(a2))); return;
}

void sub_140dd9400(struct s_140dd9400_0 *a1, struct s_140dd9400_1 *a2)
{
    struct s_140dd9400_32 *v1;
    struct s_140dd9400_33 *v2;
    uint64_t v3, v4, v5, v7, v14;
    void *v6;
    struct s_140dd9400_35 *v8;
    uint16_t v9, v10;
    v256_t v11, v12, v13, v17, v18, v19, v21, v22, v23, v24;
    uint128_t v15, v16, v20;

    v1 = (struct s_140dd9400_32 *)sub_144e333d0(8, 6, 1, 1);
    v2 = ((struct s_140dd9400_33 *)(*(ptr_u *)&g_149165418));
    v1->f0x0_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
    v1->f0x4_32 = v2->f0x8_32 - 1;
    a1->f0x8_32 = (uint32_t)sub_144da2350(sub_144da8e10(v1));
    a1->f0xc_32 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(*(uint64_u *)&g_1491653f8))));
    if ((a2->f0x40_8 & 8) != 0) {
        v3 = VCALL(a2, 0)(a2);
        v4 = VCALL(a2, 1)(a2);
        v5 = VCALL(a2, 3)(a2);
        if (v5 == 0 || (a2->f0x40_8 & 4) != 0) {
            v6 = *(ptr_u *)&g_149165410;
        } else {
            v7 = VCALL(a2, 4)(a2);
            v6 = *(ptr_u *)v5;
            if (v6 == NULL || *(int32_u *)v7 <= 0) {
                v6 = *(ptr_u *)&g_149165400;
            }
        }
        if (v3 != 0) {
            if ((a2->f0x40_8 & 4) == 0) {
                if (__builtin_expect(!!(*(uint64_u *)v3 == 0), 0)) {
                    v6 = *(ptr_u *)&g_149165400;
                } else if ((a2->f0x41_8 & 4) != 0) {
                    v8 = ((struct s_140dd9400_35 *)(*(ptr_u *)v4));
                    v1->f0x0_32 = (uint32_t)((*(uint64_u *)(v8->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                    v1->f0x4_32 = v8->f0x8_32 - 1;
                }
            }
        }
    } else {
        v6 = (void *)sub_144e333d0(((uint64_t)a2->f0x2a_16 << 2) + 4, 4, 1, 1);
        v9 = a2->f0x2a_16;
        memcpy(v6, &g_149165420, (uint16_t)((v9 < 256 ? (uint32_t)v9 : 256) << 2));
        v10 = a2->f0x2a_16;
        if (__builtin_expect(!!(v10 >= 256), 0)) {
            v11 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v12 = zext256_64((uint64_t)v10 - 64);
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = u128(0x4200000041, 0x400000003f);
            v16 = u128(0x4600000045, 0x4400000043);
            do {
                v17 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v11, v11));
                v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                v21 = concat256_128(v16, v15);
                v22 = v_add32x8(v21, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v23 = v_add32x8(v_add32x8(v_shl32x8(v21, 16), v21), v256(0x1000000010000, 0x1000000010000, 0x1000000010000, 0x1000000010000));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   ((char *)(v6)) + 252,   v14,   trunc128_256(v24),   trunc128_256(v23),   extract128_256(v24, 128),   extract128_256(v23, 128));
                v14 = v14 + 8;
                v15 = trunc128_256(v22);
                v16 = extract128_256(v22, 128);
            } while ((uint64_t)((uint32_t)v10 & 0xfffffff8) - 56 != v14);
        }
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2)) = 0xffffffff;
    }
    a1->f0x4_32 = (uint32_t)sub_144da2350(sub_144da8e10(v6));
    return;
}

void class_14646e990::vf29(struct s_140dd89e0_1 *a2)
{
    struct s_140dda410_0 *v1;

    sub_140dd89e0(((struct class_14646d6d0 *)(this)), a2);
    v1 = (struct s_140dda410_0 *)this->f0x158_64;
    if (v1 == NULL) {
        return;
    }
    sub_140dda410(v1, a2); return;
}

int8_t sub_140dd96f0(struct s_140dd96f0_0 *a1, struct s_140dd96f0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140dd96f0_32 *v4;

    if (__builtin_expect(!!(a1->f0x30_8 != 3), 1)) {
        return 1;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = VCALL(v1, 35)(v1);
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = (struct s_140dd96f0_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v4->f0x3b8_8 < 4) {
            v3 = 1;
        } else {
            v3 = (a2->f0xac8_8 & 0x40) == 0;
        }
    }
    return v3;
}

void sub_140dd9750(struct s_140dd9750_0 *a1, struct s_140dd9750_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v3, v5, v6, v9, v10, v20, v24, v26, v27, v29, v48;
    struct s_140dd9750_32 *v2;
    uint64_t v4, v11, v12, v18, v22, v23, v28, v47;
    bool v7;
    struct s_140dd9750_33 *v8;
    int16_t v13;
    struct s_144b95c60_0 *v14;
    struct s_140dd9750_34 *v15;
    void *v16, *v17, *v21;
    struct s_140dd9750_35 *v19;
    struct s_140dd9750_36 *v25;
    int16_t v30;
    uint32_t v31;
    struct s_140dd9750_38 *v32;
    uint128_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint64_t local_a8;
    uint8_t local_9c[52];
    uint128_t local_68;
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x270_32;
    v2 = (struct s_140dd9750_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(sub_1450fb340(v1))));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x170_64 == 0) {
        return;
    }
    *(uint64_u *)local_e8 = 0;
    *(ptr_u *)&local_e8[8] = (void *)sub_1411ad4d0;
    *(uint32_u *)local_9c = 0;
    *(uint128_u *)&local_e8[16] = 0;
    v3 = (uint32_t)sub_140dd9b80(v1, 0, ((struct s_140007b80_0 *)(local_e8)));
    __chkstk();
    v4 = (uint64_t)local_e8 - ((((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0);
    *(ptr_u *)local_c8 = &local_a8;
    local_a8 = (uint64_t)local_9c;
    *(ptr_u *)&local_c8[8] = (void *)sub_143a07070;
    *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_140dd9b80(a1->f0x270_32, v4, ((struct s_140007b80_0 *)(local_c8)));
    v5 = *(uint32_u *)local_9c;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = v5 + 31;
    __chkstk();
    *(uint64_u *)&local_9c[20] = v4 - ((uint64_t)(((int64_t)((int32_t)v6 >> 5) << 2) + 15) & 0xfffffffffffffff0);
    if ((uint16_t)v5 != 0) {
        memset(((void *)(*(uint64_u *)&local_9c[20])), 0, (v6 >> 3) & 0x3fffc);
    }
    v7 = v3 == 0;
    if (v7) {
        *(uint32_u *)&local_9c[48] = 0;
    } else {
        *(uint64_u *)&local_9c[28] = 0;
        *(uint32_u *)&local_9c[48] = 0;
        *(uint32_u *)&local_9c[44] = 0;
        do {
            v8 = ((struct s_140dd9750_33 *)(*(ptr_u *)(v4 + (*(uint64_u *)&local_9c[28] << 3))));
            if (v8 == NULL) goto continue_140dd99a4;
            v9 = v8->f0x1b4_32;
            *(uint64_u *)&local_9c[36] = v9;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                *(uint64_u *)&local_9c[36] = 0;
            } else {
                v10 = *(uint32_u *)&local_9c[44];
                *(uint64_u *)&local_9c[4] = v8->f0x1b8_64;
                v11 = *(uint64_u *)&local_9c[36];
                *(uint64_u *)&local_9c[12] = (v11 << 4) + (v11 << 6);
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)&local_9c[4] + v12 + 64);
                    if (v13 == 0xffff) goto continue_140dd998d;
                    v14 = (struct s_144b95c60_0 *)sub_144baa930(v13);
                    if (v14 == NULL) goto continue_140dd998d;
                    if ((uint8_t)sub_144b95c60(v14) == 0) goto continue_140dd998d;
                    v15 = (struct s_140dd9750_34 *)sub_144baa960(v13);
                    if (v15 != NULL && v15->f0x118_16 != 0) {
                        v16 = *(ptr_u *)&local_9c[20];
                        *(uint32_u *)&local_9c[48] = *(uint32_u *)&local_9c[48] + 1;
                        v17 = ((char *)(v16)) + ((uint64_t)(v10 >> 5) << 2);
                        *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                    }
                continue_140dd998d:
                    v12 = v12 + 80;
                    v10 = v10 + 1;
                } while (*(uint64_u *)&local_9c[12] != v12);
            }
            *(uint32_u *)&local_9c[44] = (uint32_t)*(uint64_u *)&local_9c[36] + *(uint32_u *)&local_9c[44];
        continue_140dd99a4:
            v18 = *(uint64_u *)&local_9c[28] + 1;
            *(uint64_u *)&local_9c[28] = v18;
        } while (v18 != v3);
    }
    v19 = (struct s_140dd9750_35 *)sub_144e25940(((struct s_140007c20_0 *)(v2->f0x170_64)), v2->f0x1a0_64);
    if (*(uint32_u *)&local_9c[48] == 0 || v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)&local_9c[48];
    a2->f0x18_64 = ((uint64_t)(sub_144e333d0(((uint64_t)v20 << 4) + ((uint64_t)v20 << 5), 0, 1, 0)));
    a2->f0x3c_32 = v20;
    if (v7) {
        return;
    }
    v21 = *(ptr_u *)&local_9c[20];
    v22 = 0;
    v23 = 0;
    v24 = 0;
    do {
        v25 = ((struct s_140198520_33 *)(*(ptr_u *)(v4 + (v22 << 3))));
        if (v25 == NULL) goto continue_b36;
        v26 = v25->f0x1b4_32;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v28 = 0;
            v27 = v26;
            do {
                v29 = v23 + v28;
                if (!((*(uint32_u *)(((char *)(v21)) + ((uint64_t)(v29 >> 5) << 2)) >> (v29 & 0x1f)) & 1)) goto continue_b34;
                v30 = *(uint16_u *)(v25->f0x1b8_64 + (uint64_t)(uint32_t)v28 * 80 + 66);
                v31 = v19->f0x1d0_32;
                if (v30 >= v31) {
                    v32 = (struct s_140dd9750_38 *)(((int64_t)(v30 - v31) << 6) + v19->f0x1a0_64);
                } else {
                    v32 = (struct s_140dd9750_38 *)(((int64_t)v30 << 6) + *(uint64_u *)(v19->f0x18_64 + 48));
                }
                v33 = *(uint128_t *)(((char *)((void *)v32)) + 16);
                v34 = *(uint128_t *)v32;
                v35 = *(uint128_t *)(((char *)((void *)v32)) + 32);
                v36 = v32->f0x34_32;
                v37 = v32->f0x38_32;
                v38 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
                v39 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
                v40 = v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v41 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
                v42 = v_shuffle32x4(v38, v39, 2, 6, 3, 7);
                v43 = v32->f0x30_32;
                v44 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
                v45 = v_shuffle32x4(v41, v40, 0, 4, 1, 5);
                v46 = v_shuffle32x4(v42, v44, 0, 4, 1, 5);
                v47 = a2->f0x18_64 + (uint64_t)v24 * 48;
                *(uint128_t *)v47 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
                *(uint128_t *)(v47 + 16) = v_shuffle32x4(v45, v46, 2, 6, 3, 7);
                *(uint128_t *)(v47 + 32) = v_shuffle32x4(v35, v44, 0, 1, 2, 6);
                v27 = v25->f0x1b4_32;
                v24 = v24 + 1;
            continue_b34:
                v48 = (uint32_t)v28 + 1;
                v28 = v48;
            } while (v48 != v27);
        }
        v23 = v27 + (uint32_t)v23;
    continue_b36:
        v22 = v22 + 1;
    } while (v22 != v3);
    return;
}

int32_t sub_140dd9b80(uint32_t a1, uint64_t a2, struct s_140dd9b80_2 *a3)
{
    struct s_144e258f0_0 *v1;
    uint32_t v2;
    struct s_140dd9b80_32 *v3;
    bool v4;
    struct s_140dd9b80_33 *v5;
    uint64_t v6, v7, v8, v10, v11, v12, v13;
    struct s_140dd9b80_34 *v9;

    v1 = (struct s_144e258f0_0 *)sub_1450fb340(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140dd9b80_32 *)sub_144e258f0(v1);
        v4 = v3 == NULL;
        if (__builtin_expect(!!(v4), 0)) {
            v5 = NULL;
        } else {
            v5 = (struct s_140dd9b80_33 *)v3->f0x170_64;
        }
        if (__builtin_expect(!!(a2 != 0), 1)) {
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v8 = ((fn_t)v7)(a2, v5);
            } else {
                v8 = ((fn_t)v7)(v6, a2, v5);
            }
            if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
                v2 = 1;
            } else {
                if (v4 || v5 == NULL) {
                    return 1;
                }
                v9 = (struct s_140dd9b80_34 *)v5->f0x450_64;
                v2 = v5->f0x460_32 + 1;
                if (v9 == NULL) {
                    return v2;
                }
                v10 = a2 + 8;
                for (;;) {
                    v11 = a3->f0x0_64;
                    v12 = a3->f0x8_64;
                    if (__builtin_expect(!!(v11 == 0), 0)) {
                        v13 = ((fn_t)v12)(v10, v9);
                    } else {
                        v13 = ((fn_t)v12)(v11, v10, v9);
                    }
                    if ((uint8_t)v13 == 0) break;
                    v9 = (struct s_140dd9b80_34 *)v9->f0x438_64;
                    if (v9 == NULL) break;
                    v10 = v10 + 8;
                }
            }
        } else if (v4 || v5 == NULL) {
            v2 = 1;
        } else {
            v2 = v5->f0x460_32 + 1;
        }
    }
    return v2;
}

void sub_140dd9c70(uint32_t a1, uint64_t a2, struct s_140dd9c70_2 *a3)
{
    struct s_140dd9c70_32 *v1;
    struct s_140dd9c70_33 *v2;
    uint8_t v3;
    struct s_140dd9c70_34 *v4;
    uint64_t v5, v7, v8, v9, v13, v16, v19, v22, v25, v31, v48, v61, v63, v71, v87, v90, v93, v96, v97,
        v99, v102, v103;
    uint32_t v6, v11, v12, v15, v21, v57, v59, v64, v65, v83, v84, v88, v91, v92, v101, v104, v105;
    void *v10, *v20, *v23, *v29, *v69, *v94, *v95, *v98, *v100;
    struct s_140dd9c70_36 *v14;
    struct s_140dd9c70_37 *v17;
    int32_t v18, v26, v28, v30, v67, v68, v70;
    struct s_140dd9c70_42 *v24;
    struct s_140dd9c70_43 *v27;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51,
        v52, v53, v54, v55, v58, v60, v62, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v85,
        v86, v89;
    float v40;
    struct s_140dd9c70_44 *v56;
    struct s_140dd9c70_40 *v66;
    uint8_t local_39d8[144];
    uint8_t local_3948[48];
    uint128_t local_3918;
    uint8_t local_38f8[2064];
    uint8_t local_30e8[12288];

    __chkstk();
    v1 = (struct s_140dd9c70_32 *)sub_1450fb340(a1);
    v2 = (struct s_140dd9c70_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x138_8;
    if (v3 > 16 || !(((uint32_t)0x12002 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        return;
    }
    v4 = (struct s_140dd9c70_34 *)sub_144e34680(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_64;
    *(uint64_u *)&local_39d8[88] = v5;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)(*(uint64_u *)&local_39d8[88] + 12);
    v7 = sub_140dda370(a2);
    v8 = VCALL(v1, 21)(v1);
    if (v6 == 0 || v7 == 0 || v8 == 0) {
        return;
    }
    v9 = (uint64_t)v6 << 2;
    *(uint64_u *)&local_39d8[80] = v8;
    v10 = (void *)sub_144e333d0((uint32_t)v9, 6, 1, 1);
    a3->f0x20_64 = (uint64_t)v10;
    *(ptr_u *)&local_39d8[64] = v10;
    memset(v10, (__clobbered_rdx & 0xffffffffffffff00) | 255, v9);
    v11 = (uint32_t)sub_1452f8e30(v2->f0x854_32, v2->f0xb14_16, 0);
    if (v11 == 0) {
        return;
    }
    *(uint64_u *)&local_39d8[104] = v6;
    *(uint64_u *)&local_39d8[72] = v7;
    *(uint64_u *)&local_39d8[48] = 0;
    *(uint32_u *)&local_39d8[44] = 0;
    v12 = 0;
    do {
        v13 = v12;
        v14 = (struct s_140dd9c70_36 *)sub_144fcc4b0(v2, v12, 0);
        if (v14 == NULL) goto continue_b19;
        v15 = v14->f0x14_32;
        if (v15 == 0) goto continue_b19;
        v16 = 0;
        do {
            v17 = ((struct s_1402751f0_32 *)(*(ptr_u *)(((char *)((void *)v14)) + (v16 << 3) + 24)));
            if (v17 == NULL) goto continue_b18;
            v18 = v17->f0x54_32;
            if (v18 < 0) goto continue_b18;
            v19 = VCALL(v17, 13)(v17);
            v20 = (void *)v17->f0x0_64;
            if (__builtin_expect(!!((uint32_t)v19 == 1), 0)) {
                v21 = (uint32_t)VTCALL(v20, 10)(v17);
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    v13 = __clobbered_rdx;
                    goto continue_b18;
                }
                *(uint32_u *)&local_39d8[56] = v21;
                v22 = 0;
                for (;;) {
                    v23 = (void *)v17->f0x0_64;
                    *(uint32_u *)&local_39d8[60] = v22;
                    v24 = (struct s_140dd9c70_42 *)VTCALL(v23, 9)(v17, v22);
                    if (v24 != NULL) {
                        v25 = *(uint64_u *)&local_39d8[64] + ((int64_t)v18 << 2);
                        if (*(uint32_u *)v25 == -1) {
                            *(uint32_u *)v25 = *(uint64_u *)&local_39d8[48];
                        }
                        v26 = v24->f0x38_32;
                        v27 = ((struct s_1401f1940_51 *)(*(ptr_u *)&local_39d8[80]));
                        v28 = v27->f0x1d0_32;
                        if (v26 >= v28) {
                            v29 = ((char *)((void *)v27)) + 416;
                            v30 = v26 - v28;
                        } else {
                            v29 = (void *)(v27->f0x18_64 + 48);
                            v30 = v26;
                        }
                        v31 = *(uint64_u *)v29 + ((int64_t)v30 << 6);
                        v32 = *(uint128_t *)(v31 + 16);
                        v33 = *(uint128_t *)v31;
                        v34 = *(uint128_t *)(v31 + 32);
                        v35 = *(uint32_u *)(v31 + 48);
                        v36 = *(uint32_u *)(v31 + 52);
                        v37 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
                        v38 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
                        v39 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v40 = v24->f0x1c_f32;
                        v41 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
                        v42 = v_shuffle32x4(v37, v38, 2, 6, 3, 7);
                        v43 = *(uint32_u *)(v31 + 56);
                        if (v40 != 0.0f) {
                            v44 = *(uint128_t *)(((char *)((void *)v24)) + 16);
                            *(uint64_u *)&local_39d8[96] = (uint32_t)v26;
                            local_3918 = v44;
                            sub_145058cd0(((struct s_140822e30_0 *)(local_3948)), ((struct s_14001b8c0_0 *)(&local_3918)), v40);
                            v45 = (uint32_t)v33;
                            v46 = (uint32_t)v32;
                            v47 = (uint32_t)v34;
                            v48 = *(uint64_u *)&local_39d8[96];
                            v49 = *(uint128_t *)local_3948;
                            v50 = *(uint128_t *)&local_3948[16];
                            v51 = *(uint128_t *)&local_3948[32];
                            *(uint128_t *)&local_39d8[112] = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
                            v52 = v_fmuladd32x4(v50, *(uint128_u *)&local_39d8[112], v_fmul32x4(v49, v_shuffle32x4(v33, v33, 1, 1, 5, 5)));
                            *(uint128_t *)&local_39d8[128] = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                            v53 = v_fmuladd32x4(v51, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                            v54 = v_fmuladd32x4(v51, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmul32x4(v49, v_shuffle32x4(v33, v33, 2, 2, 6, 6))));
                            v55 = v_fmuladd32x4(v51, *(uint128_u *)&local_39d8[128], v52);
                        } else {
                            v53 = v41;
                            v54 = v39;
                            v48 = (uint32_t)v26;
                            v55 = v42;
                        }
                        v56 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_39d8[72]));
                        v57 = *(uint32_u *)&local_39d8[44];
                        v58 = v_shuffle32x4(v53, v54, 0, 4, 1, 5);
                        v59 = *(uint64_u *)&local_39d8[48];
                        *(uint64_u *)&local_39d8[48] = v59 + 1;
                        v60 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
                        v61 = (uint64_t)local_39d8 + ((uint64_t)v59 << 3);
                        *(uint32_u *)(v61 + 224) = *(uint32_u *)(v56->f0x18_64 + (v48 << 2));
                        *(uint32_u *)(v61 + 228) = v57;
                        v62 = v_shuffle32x4(v55, v60, 0, 4, 1, 5);
                        *(uint32_u *)&local_39d8[44] = v57 + 1;
                        v63 = (uint64_t)local_30e8 + (uint64_t)v57 * 48;
                        *(uint128_t *)v63 = v_shuffle32x4(v58, v62, 0, 4, 1, 5);
                        *(uint128_t *)(v63 + 16) = v_shuffle32x4(v58, v62, 2, 6, 3, 7);
                        *(uint128_t *)(v63 + 32) = v_shuffle32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v55, v60, 2, 6, 3, 7), 0, 4, 1, 5);
                    }
                    v64 = *(uint32_u *)&local_39d8[60] + 1;
                    if (__builtin_expect(!!(*(uint32_u *)&local_39d8[56] == v64), 0)) {
                        v13 = v64;
                        break;
                    }
                    v22 = v64;
                }
            } else {
                if (__builtin_expect(!!((uint32_t)VTCALL(v20, 13)(v17)   != 0), 0)) {
                    v13 = __clobbered_rdx;
                    goto continue_b18;
                }
                v65 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_39d8[88] + 16) + ((int64_t)v18 << 3)) + 112);
                *(uint32_u *)local_3948 = 0xffffffff;
                if (__builtin_expect(!!(v65 == 0), 0)) {
                    v13 = v65;
                    goto continue_b18;
                }
                v66 = ((struct class_146699e40 *)(*(ptr_u *)&local_39d8[80]));
                if ((uint8_t)sub_1400746e0(v66, v65, local_3948) == 0) {
                    v13 = __clobbered_rdx;
                    goto continue_b18;
                }
                *(uint32_u *)(*(uint64_u *)&local_39d8[64] + ((int64_t)v18 << 2)) = *(uint64_u *)&local_39d8[48];
                v67 = *(uint32_u *)local_3948;
                v68 = v66->f0x1d0_32;
                if (v67 >= v68) {
                    v69 = ((char *)((void *)v66)) + 416;
                    v70 = v67 - v68;
                } else {
                    v69 = (void *)(v66->f0x18_64 + 48);
                    v70 = v67;
                }
                v71 = *(uint64_u *)v69 + ((int64_t)v70 << 6);
                v72 = *(uint128_t *)(v71 + 16);
                v73 = *(uint128_t *)v71;
                v74 = *(uint128_t *)(v71 + 32);
                v75 = *(uint32_u *)(v71 + 52);
                v76 = *(uint32_u *)(v71 + 56);
                v77 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
                v78 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
                v79 = v_shuffle32x4(v_shuffle32x4(v73, v74, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v80 = v_shuffle32x4(v77, v78, 0, 4, 1, 5);
                v81 = v_shuffle32x4(v77, v78, 2, 6, 3, 7);
                v82 = *(uint32_u *)(v71 + 48);
                v83 = *(uint64_u *)&local_39d8[48];
                *(uint64_u *)&local_39d8[48] = v83 + 1;
                v84 = *(uint32_u *)&local_39d8[44];
                v85 = v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v81, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v80, v_shuffle32x4(v82, v82, 0, 0, 0, 0)))));
                v86 = v_shuffle32x4(v80, v79, 0, 4, 1, 5);
                v87 = (uint64_t)local_39d8 + ((uint64_t)v83 << 3);
                *(uint32_u *)(v87 + 224) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_39d8[72] + 24) + ((uint64_t)(uint32_t)v67 << 2));
                *(uint32_u *)(v87 + 228) = v84;
                v88 = v84 + 1;
                *(uint32_u *)&local_39d8[44] = v88;
                v89 = v_shuffle32x4(v81, v85, 0, 4, 1, 5);
                v90 = (uint64_t)local_30e8 + (uint64_t)v84 * 48;
                *(uint128_t *)v90 = v_shuffle32x4(v86, v89, 0, 4, 1, 5);
                *(uint128_t *)(v90 + 16) = v_shuffle32x4(v86, v89, 2, 6, 3, 7);
                *(uint128_t *)(v90 + 32) = v_shuffle32x4(v74, v85, 0, 1, 2, 6);
                v13 = v88;
            }
        continue_b18:
            v16 = v16 + 1;
        } while (v16 != v15);
    continue_b19:
        v91 = v12 + 1;
        v12 = v91;
    } while (v12 != v11);
    v92 = *(uint32_u *)&local_39d8[44];
    if (__builtin_expect(!!(v92 != 0), 0)) {
        v93 = *(uint64_u *)&local_39d8[48];
        v94 = (void *)sub_144e333d0((uint32_t)(v93 << 3), 6, 1, 1);
        v95 = (void *)sub_144e333d0(v92 * 48, 6, 1, 1);
        v96 = (uint32_t)v93;
        memcpy(v94, local_38f8, v96 << 3);
        memcpy(v95, local_30e8, ((uint64_t)v92 << 4) + ((uint64_t)v92 << 5));
        v97 = *(uint64_u *)&local_39d8[104];
        v98 = *(ptr_u *)&local_39d8[64];
        v99 = 0;
        do {
            v100 = ((char *)(v98)) + (v99 << 2);
            v101 = *(uint32_u *)v100;
            if (__builtin_expect(!!(v101 != -1), 0)) {
                *(uint32_u *)v100 = (uint32_t)sub_144da2350(sub_144da8e10(((char *)(v94)) + ((uint64_t)v101 << 3)));
            }
            v99 = v99 + 1;
        } while (v97 != v99);
        if ((uint32_t)v93 == 0) {
            return;
        }
        v102 = 0;
        for (;;) {
            v103 = (uint64_t)v94 + (v102 << 3) + 4;
            v104 = *(uint32_u *)v103;
            if (v104 != -1) {
                *(uint32_u *)v103 = (uint32_t)sub_144da2350(sub_144da8e10(((char *)(v95)) + (uint64_t)v104 * 48));
            }
            v102 = v102 + 1;
            if (v96 == v102) break;
        }
    } else {
        v105 = *(uint64_u *)&local_39d8[48];
        if (__builtin_expect(!!(v105 != 0), 0)) {
            memset(((void *)(*(uint64_u *)&local_39d8[64])), (v13 & 0xffffffffffffff00) | 255, (uint64_t)v105 << 2);
        }
    }
    return;
}

uint64_t sub_140dda370(uint64_t a1)
{
    return ((uint64_t)(sub_140dda380(a1)));
}

void *sub_140dda380(uint64_t a1)
{
    void *v1;
    struct s_140dda380_32 *v2, *v3, *v4;
    uint64_t v5;
    uint64_t local_10;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_149165830)));
        v2 = ((struct s_140dda380_32 *)(*(ptr_u *)&g_149165820));
        v3 = (struct s_140dda380_32 *)v2->f0x8_64;
        v4 = v2;
        while (v3->f0x19_8 == 0) {
            v5 = v3->f0x20_64;
            v4 = v5 >= a1 ? v3 : v4;
            v3 = ((struct s_140dda380_32 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint32_t)(v5 < a1) << 4))));
        }
        if (v4->f0x19_8 != 0 || v4->f0x20_64 > a1) {
            v4 = v2;
        }
        sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
        v1 = (void *)(v4 != v2 ? (uint64_t)v4 + 40 : 0);
    }
    return v1;
}

uint64_t sub_140dda410(struct s_140dda410_0 *a1, struct s_140dda410_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v3, v9;
    uint64_t v2, v5, v6, v7, v8, v11, v12, v13, v14;
    uint32_t v4, v10, v15;

    if (a2 == NULL || a2->f0x8_64 == 0 || a2->f0x2a_16 == 0) {
        v1 = a1->f0x54_8;
        v2 = (rax & 0xffffffffffffff00) | v1;
        if ((v1 & 0x10) == 0) {
            v3 = (uint8_t)v2 & 0xcf;
            a1->f0x54_8 = v3;
            return (v2 & 0xffffffffffffff00) | v3;
        }
        v4 = a1->f0x1c_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 6);
            v6 = 0;
            do {
                v7 = a1->f0x48_64 + v6 + 88;
                *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
                v6 = v6 + 96;
            } while (v5 != v6);
            v2 = (v5 & 0xffffffffffffff00) | a1->f0x54_8;
        }
        v3 = (uint8_t)v2 & 0xcf;
        a1->f0x54_8 = v3;
        v8 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v9 = a1->f0x54_8 | 0x10;
        a1->f0x54_8 = v9;
        a1->f0x54_8 = (v9 & 0xdf) | ((a2->f0x40_8 << 3) & 0x20);
        v10 = a1->f0x1c_32;
        if (v10 != 0) {
            v11 = 0;
            v12 = 88;
            do {
                v13 = VCALL(a2, 15)(a2, (uint32_t)v11);
                v11 = v11 + 1;
                v14 = a1->f0x48_64 + v12;
                *(uint8_t *)v14 = (*(uint8_t *)v14 & 0xfe) | (uint8_t)v13;
                v12 = v12 + 96;
            } while (v10 != v11);
        }
        v15 = a1->f0x388_32 | a1->f0x384_32;
        if (v15 != 0) {
            return sub_1432bbfb0(a1, a2);
        }
        v8 = v15;
    }
    return v8;
}

void sub_140dda4f0(struct s_140dda4f0_0 *a1, struct s_140dda4f0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140dda4f0_33 *v1;
    void *v2, *v36, *v37, *v45, *v46, *v48, *v79, *v87, *v88;
    uint64_t v3, v5, v6, v9, v11, v12, v20, v22, v23, v24, v31, v35, v40, v41, v43, v49, v54, v60, v70,
        v76, v82, v92, v93, v94;
    struct s_140dda4f0_35 *v4;
    struct s_140dda4f0_36 *v7;
    uint32_t v8, v13, v16, v17, v18, v26, v27, v29, v33, v38, v39, v44, v50, v51, v55, v56, v57, v59,
        v61, v63, v71, v72, v77, v78, v83, v84, v85, v90, v91, v95, v96;
    uint8_t v10, v14, v19, v25, v28, v32, v34, v65, v68, v69, v74;
    struct s_140dda4f0_37 *v15;
    struct s_140dda4f0_38 *v21;
    struct s_140dda4f0_39 *v30;
    struct s_140dda4f0_52 *v42;
    uint16_t v47, v52;
    int32_t v53, v58;
    struct s_140dda4f0_40 *v62;
    struct s_140dda4f0_41 *v64, *v67;
    struct s_140dda4f0_42 *v66;
    struct s_140dda4f0_43 *v73;
    struct s_140dda4f0_49 *v75;
    struct s_140dd90a0_0 *v80;
    struct s_140dda4f0_44 *v81;
    struct s_140dda4f0_45 *v86;
    struct s_140dda4f0_46 *v89;
    uint8_t local_c8[136];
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
    *(ptr_u *)&local_c8[88] = a1;
    v1 = ((struct s_140dda4f0_33 *)(*(ptr_u *)(((char *)(sub_1450fb340(a1->f0x270_32))) + 272)));
    v2 = (void *)v1->f0x158_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    *(uint32_u *)&local_c8[128] = 0;
    *(uint64_u *)&local_c8[72] = v3;
    if (v3 != 0) {
        *(uint32_u *)&local_c8[128] = *(uint32_u *)(*(uint64_u *)&local_c8[88] + 568);
    }
    v4 = ((struct s_140dda4f0_35 *)(*(ptr_u *)&local_c8[88]));
    *(uint32_u *)&local_c8[132] = v1->f0x98_16;
    v5 = (int64_t)(int32_t)v4->f0x250_32 << 5;
    __chkstk();
    v6 = (uint64_t)local_c8 - v5;
    v7 = (struct s_140dda4f0_36 *)v4->f0x240_64;
    *(ptr_u *)&local_c8[120] = a2;
    *(uint64_u *)&local_c8[112] = v6;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = *(uint32_u *)&local_c8[128];
        *(uint64_u *)&local_c8[56] = 0;
        *(uint32_u *)&local_c8[108] = v8;
        v9 = v8;
        v10 = 0;
        v11 = 0;
        v12 = v6;
    } else {
        v13 = *(uint32_u *)&local_c8[128];
        *(uint64_u *)&local_c8[56] = 0;
        *(uint32_u *)&local_c8[108] = v13;
        v11 = 0;
        v9 = v13;
        v14 = 0;
        do {
            *(uint64_u *)&local_c8[96] = v11;
            v15 = (struct s_140dda4f0_37 *)v7->f0x0_64;
            *(uint64_u *)&local_c8[64] = v9;
            v16 = v15->f0x2c0_32;
            if (sub_1450fb340(v15->f0x270_32) != 0) {
                v17 = (uint32_t)sub_1406151a0(((void *)(v15->f0x238_64)));
                if (v17 != 0) {
                    v18 = v17;
                    v19 = 0;
                    goto L_b9;
                }
            }
            if (*(uint16_u *)(*(uint64_u *)&local_c8[88] + 698) != 0) {
                if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[88] + 688) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1) {
                    v18 = 0;
                    v19 = 1;
                    goto L_b9;
                }
            }
            v11 = *(uint64_u *)&local_c8[96];
            v9 = *(uint64_u *)&local_c8[64];
            a2 = ((struct s_140dda4f0_1 *)(*(ptr_u *)&local_c8[120]));
            v12 = *(uint64_u *)&local_c8[112];
            goto continue_b13;
        L_b9:
            v12 = *(uint64_u *)&local_c8[112];
            v20 = v12 + ((uint64_t)*(uint32_u *)&local_c8[96] << 5);
            *(ptr_u *)v20 = v15;
            *(uint32_u *)(v20 + 16) = v16;
            *(uint32_u *)(v20 + 20) = v18;
            v21 = (struct s_140dda4f0_38 *)sub_140dda370(v15->f0x2a0_64);
            *(ptr_u *)(v20 + 8) = v21;
            if (v21 != NULL) {
                v22 = v15->f0x238_64;
                v23 = sub_140dd9040(v22, v21->f0x8_32);
                v24 = (v22 & 0xffffffffffffff00) | 1;
                *(uint64_u *)&local_c8[56] = v24;
            } else {
                v23 = v18;
                v24 = __clobbered_rcx;
            }
            *(uint32_u *)(v20 + 24) = v23;
            if (v19 != 0) {
                v25 = 0;
            } else {
                v25 = ((v15->f0x2ea_8 & 0x84) == 4) & (v15->f0x2e4_16 != 0);
            }
            v26 = *(uint64_u *)&local_c8[96];
            v27 = *(uint64_u *)&local_c8[64];
            a2 = ((struct s_140dda4f0_1 *)(*(ptr_u *)&local_c8[120]));
            *(uint32_u *)&local_c8[108] = *(uint32_u *)&local_c8[108] + v18;
            v11 = v26 + 1;
            v9 = v27 + (uint32_t)v23;
            v14 = (v14 & 1) | v25;
        continue_b13:
            v7 = (struct s_140dda4f0_36 *)v7->f0x8_64;
        } while (v7 != NULL);
        v10 = (v14 << 4) & 0x10;
    }
    if (*(uint32_u *)&local_c8[108] == 0) {
        return;
    }
    v28 = a2->f0x40_8;
    v29 = *(uint32_u *)&local_c8[108];
    v30 = ((struct s_140dda4f0_39 *)(*(ptr_u *)&local_c8[88]));
    a2->f0x90_16 = 1;
    v31 = *(uint64_u *)&local_c8[56];
    a2->f0x2a_16 = v29;
    v32 = (v28 & 0xcf) | v10 | 0x20;
    a2->f0x40_8 = v32;
    a2->f0x40_8 = ((uint8_t)(v31 << 3) & 8) | (v32 & 0xf6) | ((v30->f0x2e9_8 >> 1) & 1);
    v33 = *(uint32_u *)&local_c8[132];
    v34 = (uint8_t)v31 & 1;
    v35 = v6 - 16;
    *(uint8_t *)v35 = v34;
    sub_140ddacd0(a2, v33, v29, (uint32_t)(v9 + 1), __unset(stack_28));
    v36 = (void *)a2->f0x48_64;
    v37 = (void *)a2->f0x58_64;
    v38 = v34 == 0 ? v29 : (uint32_t)v9;
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        *(uint64_u *)&local_c8[32] = *(uint64_u *)v36;
    } else {
        *(uint64_u *)&local_c8[32] = 0;
    }
    v39 = *(uint32_u *)&local_c8[128];
    v40 = a2->f0x68_64;
    v41 = *(uint64_u *)v37;
    *(uint32_u *)&local_c8[84] = v38;
    *(uint64_u *)&local_c8[64] = v38;
    *(uint64_u *)&local_c8[24] = v40;
    *(uint64_u *)&local_c8[48] = v41;
    if (__builtin_expect(!!(v39 != 0), 0)) {
        v42 = ((struct s_140dda4f0_52 *)(*(ptr_u *)&local_c8[88]));
        sub_143a02bd0(((struct s_140a9d040_1 *)(a2->f0x78_64)), ((struct s_141cc0aa0_0 *)(((char *)((void *)v42)) + 688)));
        v43 = *(uint64_u *)&local_c8[72];
        a2->f0x40_8 = a2->f0x40_8 | 0x80;
        a2->f0x10_64 = v43;
        v44 = v38 - *(uint32_u *)&local_c8[128];
        v45 = (void *)a2->f0x8_64;
        v46 = *(ptr_u *)&local_c8[48];
        *(uint32_u *)&local_c8[84] = v44;
        *(uint32_u *)v35 = v44;
        *(uint32_u *)(v6 - 32) = v38;
        *(uint32_u *)(v6 - 24) = 0;
        sub_140dd8640(((struct s_140dd8640_0 *)(v42)), a2, v45, v46, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v47 = v42->f0x2b8_16;
        if (v47 != 0) {
            v48 = (void *)v42->f0x2b0_64;
            v49 = 0;
            do {
                v50 = *(uint32_u *)(((char *)(v48)) + (v49 << 2));
                if (v50 == 0) goto continue_140ddabb6;
                v51 = *(uint32_u *)&local_c8[84];
                v52 = *(uint16_u *)(*(uint64_u *)&local_c8[88] + 698);
                v53 = ((uint32_t)(uint16_t)v49 << 5) | ctz32(v50);
                for (;;) {
                    *(uint32_u *)(*(uint64_u *)&local_c8[24] + ((int64_t)v53 << 2)) = v51;
                    v54 = (uint32_t)(v53 / 32);
                    v55 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v53 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v48)) + (v54 << 2));
                    if (__builtin_expect(!!(v55 == 0), 0)) {
                        for (;;) {
                            if ((uint32_t)v47 - 1 == (uint32_t)v54) goto break_b58;
                            v54 = (uint32_t)v54 + 1;
                            v56 = *(uint32_u *)(((char *)(v48)) + (v54 << 2));
                            if (v56 != 0) {
                                v57 = v56;
                                break;
                            }
                        }
                    } else {
                        v57 = v55;
                    }
                    v58 = ((uint32_t)v54 << 5) | ctz32(v57);
                    if (v58 >= v52) goto break_b58;
                    if (v58 == -1) goto break_b58;
                    v53 = v58;
                }
            continue_140ddabb6:
                v49 = v49 + 1;
            } while (v47 != v49);
        }
    break_b58:
        v12 = *(uint64_u *)&local_c8[112];
        a2 = ((struct s_140dda4f0_1 *)(*(ptr_u *)&local_c8[120]));
    }
    if ((uint32_t)v11 == 0) {
        return;
    }
    v59 = *(uint32_u *)&local_c8[128];
    *(uint64_u *)&local_c8[16] = (uint64_t)(uint32_t)v11 << 5;
    v60 = 0;
    v61 = 0;
    do {
        v62 = ((struct s_1401af900_33 *)(*(ptr_u *)(v12 + v60)));
        *(uint32_u *)&local_c8[72] = v61;
        v63 = v62->f0x270_32;
        *(ptr_u *)&local_c8[96] = v62;
        v64 = (struct s_140dda4f0_41 *)sub_1450fb340(v63);
        if (v64->f0x30_8 == 12) {
            v65 = 0;
        } else {
            v66 = (struct s_140dda4f0_42 *)v64->f0x28_64;
            if (v66 == NULL) {
                v65 = 0;
            } else {
                if ((v66->f0x28_64 & 0x200000000000) == 0) {
                    sub_141a5aca0(((struct s_140337170_32 *)(*(uint64_u *)&local_c8[96])));
                    if (__builtin_expect(!!((v66->f0x28_64 & 0x200000000000) == 0), 0)) {
                        v65 = 1;
                        goto L_b28;
                    }
                }
                v67 = (struct s_140dda4f0_41 *)sub_140ddac70(((struct s_140dd8770_1 *)(v64)), ((struct s_140dd8770_2 *)(v66)));
                if (v67 == NULL) {
                    v65 = 1;
                } else {
                    v67->f0x8_64 = a2->f0x8_64;
                    v68 = v67->f0x40_8 | 0x40;
                    v69 = v67->f0x41_8 & 0xfd;
                    v67->f0x40_8 = v68;
                    v67->f0x40_8 = (v68 & 0x7f) | (a2->f0x40_8 & 0x80);
                    v67->f0x48_64 = a2->f0x48_64;
                    v67->f0x41_8 = v69 | (a2->f0x41_8 & 2);
                    v67->f0x10_64 = a2->f0x10_64;
                    v67->f0x38_32 = a2->f0x38_32;
                    v67->f0x68_64 = a2->f0x68_64;
                    v67->f0x70_32 = a2->f0x70_32;
                    *(uint128_u *)(((char *)((void *)v67)) + 88) = *(uint128_u *)&a2->f0x58_64;
                    v67->f0x88_32 = v59;
                    sub_140dd9180(((struct s_140dd9180_0 *)(*(uint64_u *)&local_c8[96])), ((struct s_140dd82a0_32 *)(v67)), (uint16_t)*(uint32_u *)&local_c8[108]);
                    v67->f0x41_8 = v67->f0x41_8 | 1;
                    if (v67->f0x8_64 == 0 || v67->f0x2a_16 == 0) {
                        v65 = 1;
                    } else {
                        sub_140dd8770(((struct s_140dd82a0_32 *)(v67)), ((struct s_140dd8770_1 *)(v64)), ((struct s_140dd8770_2 *)(v66)), ((struct s_140337170_32 *)(*(uint64_u *)&local_c8[96])));
                        v65 = 0;
                    }
                }
            }
        }
    L_b28:
        v12 = *(uint64_u *)&local_c8[112];
        *(uint32_u *)&local_c8[132] = v59;
        v70 = v12 + v60;
        v71 = *(uint32_u *)(v70 + 16);
        if ((int32_t)v71 >= 0) {
            v72 = *(uint32_u *)(v70 + 20);
            if ((v65 | (v72 == 0)) == 0) {
                v73 = ((struct s_140dda4f0_43 *)(*(ptr_u *)(v70 + 8)));
                v74 = (v73 != NULL) & *(uint8_t *)&local_c8[56];
                if (v74 == 1) {
                    sub_140dd8ef0(((struct s_140001550_33 *)(v73)));
                    v75 = (struct s_140dda4f0_49 *)v73->f0x70_64;
                    v76 = *(uint64_u *)&local_c8[32] + ((uint64_t)v71 << 3);
                    *(uint32_u *)v76 = (uint32_t)((*(uint64_u *)(v75->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                    *(uint32_u *)(v76 + 4) = v75->f0x8_32 - 1;
                    v77 = *(uint32_u *)(*(uint64_u *)&local_c8[112] + v60 + 24);
                    v78 = *(uint32_u *)&local_c8[132];
                    v79 = *(ptr_u *)&local_c8[48];
                    *(uint32_u *)v35 = *(uint32_u *)&local_c8[72];
                    v80 = ((struct s_140dd90a0_0 *)(*(ptr_u *)&local_c8[96]));
                    *(uint32_u *)(v6 - 8) = v78;
                    sub_140dd90a0(v80, ((struct s_140dd90a0_1 *)(v73)), v79, v77, __unset(stack_28), __unset(stack_30));
                }
                v81 = ((struct s_140dda4f0_44 *)(*(ptr_u *)&local_c8[88]));
                *(uint32_u *)&local_c8[44] = v72;
                *(uint64_u *)local_c8 = v60;
                *(uint64_u *)&local_c8[8] = v71;
                v82 = v71 >> 5;
                if (__builtin_expect(!!(v81->f0x2ba_16 != 0), 0)) {
                    v83 = (uint32_t)1 << ((uint8_t)v71 & 0x1f);
                    v84 = (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[88] + 688) + (v82 << 2)) & v83) == 0 ? *(uint32_u *)&local_c8[64] : *(uint32_u *)&local_c8[84];
                    v85 = v83;
                } else {
                    v84 = *(uint64_u *)&local_c8[64];
                    v85 = (uint32_t)1 << ((uint8_t)v71 & 0x1f);
                }
                v86 = ((struct s_140dda4f0_45 *)(*(ptr_u *)&local_c8[120]));
                v87 = (void *)v86->f0x8_64;
                v88 = (void *)(v74 != 0 ? 0 : *(uint64_u *)&local_c8[48]);
                v89 = ((struct s_140dda4f0_46 *)(*(ptr_u *)&local_c8[96]));
                v90 = *(uint32_u *)&local_c8[72];
                v91 = *(uint32_u *)&local_c8[132];
                *(uint32_u *)(v6 - 32) = v84;
                *(uint32_u *)v35 = v90;
                *(uint32_u *)(v6 - 24) = v91;
                sub_140dd8640(((struct s_140dd8640_0 *)(v89)), v86, v87, v88, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                *(uint32_u *)(*(uint64_u *)&local_c8[24] + (*(uint64_u *)&local_c8[8] << 2)) = (*(uint8_t *)&local_c8[56] & 1) != 0 ? v90 : v91 - *(uint32_u *)&local_c8[128];
                v92 = v82 << 2;
                v93 = *(uint64_u *)v86->f0x78_64 + v92;
                *(uint32_u *)v93 = *(uint32_u *)v93 | v85;
                if ((v89->f0x2ea_8 & 0x84) == 4 && v89->f0x2e4_16 != 0) {
                    v94 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_c8[120] + 128) + v92;
                    *(uint32_u *)v94 = *(uint32_u *)v94 | v85;
                }
                v95 = *(uint32_u *)&local_c8[44];
                v12 = *(uint64_u *)&local_c8[112];
                v60 = *(uint64_u *)local_c8;
                if (v74 == 0) {
                    v96 = v95;
                } else {
                    v96 = *(uint32_u *)(v12 + v60 + 24);
                }
                v61 = v90 + v96;
                a2 = ((struct s_140dda4f0_1 *)(*(ptr_u *)&local_c8[120]));
                v59 = *(uint32_u *)&local_c8[132] + v95;
                goto continue_b38;
            }
        }
        v61 = *(uint32_u *)&local_c8[72];
        v59 = *(uint32_u *)&local_c8[132];
    continue_b38:
        v60 = v60 + 32;
    } while (*(uint64_u *)&local_c8[16] != v60);
    return;
}

uint64_t sub_140ddac70(struct s_140dd8770_1 *a1, struct s_140dd8770_2 *a2)
{
    struct s_140ddac70_32 *v1, *v2;
    uint64_t v3, v4;

    v1 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = NULL;
    for (;;) {
        v3 = v1->f0x20_64;
        if (v3 < (uint64_t)a1 || (v3 <= (uint64_t)a1 && (int32_t)v1->f0x28_32 <= -2)) {
            v1 = (struct s_140ddac70_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        } else {
            v2 = v1;
            v1 = (struct s_140ddac70_32 *)v1->f0x10_64;
        }
        if (v1 != NULL) continue;
        if (v2 == NULL) break;
        v4 = v2->f0x20_64;
        if (v4 > (uint64_t)a1) break;
        if (v4 < (uint64_t)a1) {
            return sub_140dd82a0(a1, a2, v2);
        }
        if ((int32_t)v2->f0x28_32 >= 0) break;
        return sub_140dd82a0(a1, a2, v2);
    }
    return 0;
}

void sub_140ddacd0(struct s_140ddacd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v19, v20, v25;
    void *v3, *v10, *v13, *v24, *v28;
    struct s_140ddacd0_34 *v8;
    uint32_t v11, v18;
    struct s_140ddacd0_32 *v21;
    uint16_t v22, v23, v27;
    struct s_140ddacd0_33 *v26;

    v1 = a5;
    v2 = a2;
    v3 = (void *)sub_144e333d0(a2 << 2, 2, 1, 1);
    a1->f0x68_64 = (uint64_t)v3;
    a1->f0x70_32 = a2;
    memset(v3, (__clobbered_rdx & 0xffffffffffffff00) | 255, v2 << 2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x58_64 = ((uint64_t)(sub_144e333d0(4, 0, 1, 0)));
        v4 = ((uint64_t)(sub_140dd9050(a4)));
        *(uint64_u *)a1->f0x58_64 = v4;
        v5 = ((uint64_t)(sub_144e333d0(4, 0, 1, 0)));
        a1->f0x60_64 = v5;
        *(uint32_u *)v5 = a4;
        *(uint32_u *)(v4 + ((uint64_t)(a4 - 1) << 2)) = 0xffffffff;
        a1->f0x41_8 = a1->f0x41_8 | 2;
        a1->f0x48_64 = ((uint64_t)(sub_144e333d0(8, 0, 1, 0)));
        v6 = ((uint64_t)(sub_144e333d0(a2 << 3, 6, 1, 1)));
        *(uint64_u *)a1->f0x48_64 = v6;
        v7 = ((uint64_t)(sub_144e333d0(2, 0, 1, 0)));
        a1->f0x50_64 = v7;
        *(uint16_u *)v7 = a2;
        a1->f0x90_16 = 1;
        v8 = (struct s_140ddacd0_34 *)sub_143a01450();
        if (a2 != 0) {
            v9 = *(uint64_u *)(v8->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0;
            v10 = *(ptr_u *)a1->f0x48_64;
            v11 = v8->f0x8_32 - 1;
            v12 = 0;
            do {
                v13 = ((char *)(v10)) + (v12 << 3);
                *(uint32_u *)v13 = (uint32_t)(v9 >> 5);
                *(uint32_u *)(((char *)(v13)) + 4) = v11;
                v12 = v12 + 1;
            } while (v2 != v12);
        }
    } else {
        v14 = ((uint64_t)(sub_144e333d0(8, 0, 1, 0)));
        v15 = (uint64_t)a3 << 2;
        a1->f0x58_64 = v14;
        v16 = ((uint64_t)(sub_144e333d0((uint32_t)(v15 + 4), 4, 1, 1)));
        *(uint64_u *)a1->f0x58_64 = v16;
        v17 = ((uint64_t)(sub_144e333d0(4, 0, 1, 0)));
        a1->f0x60_64 = v17;
        *(uint32_u *)v17 = a3 + 1;
        *(uint32_u *)(v16 + v15) = 0xffffffff;
    }
    v18 = a2 + 31;
    v19 = (v18 >> 3) & 0xfffffffc;
    v20 = ((uint64_t)(sub_144e333d0(v19, 4, 1, 1)));
    v21 = (struct s_140ddacd0_32 *)sub_144e333d0(16, 0, 8, 0);
    if (__builtin_expect(!!(v21 == NULL), 0)) {
        v22 = *(uint16_u *)10;
    } else {
        v21->f0x0_64 = v20;
        v21->f0xa_16 = a2;
        v21->f0x8_16 = (uint16_t)(v18 >> 5);
        v22 = v2;
    }
    a1->f0x78_64 = (uint64_t)v21;
    if (v22 != 0) {
        v23 = v21->f0x8_16;
        v24 = (void *)v21->f0x0_64;
        if (__builtin_expect(!!(v23 != 1), 0)) {
            memset(v24, 0, (uint32_t)v23 << 2);
        } else {
            *(uint32_u *)v24 = 0;
        }
    }
    v25 = ((uint64_t)(sub_144e333d0(v19, 4, 1, 1)));
    v26 = (struct s_140ddacd0_33 *)sub_144e333d0(16, 0, 8, 0);
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        v2 = *(uint16_u *)10;
    } else {
        v26->f0x0_64 = v25;
        v26->f0xa_16 = a2;
        v26->f0x8_16 = (uint16_t)(v18 >> 5);
    }
    a1->f0x80_64 = (uint64_t)v26;
    if ((uint16_t)v2 != 0) {
        v27 = v26->f0x8_16;
        v28 = (void *)v26->f0x0_64;
        if (__builtin_expect(!!(v27 != 1), 0)) {
            memset(v28, 0, (uint32_t)v27 << 2);
        } else {
            *(uint32_u *)v28 = 0;
        }
    }
    a1->f0x8_64 = sub_140dd84c0(a3, ((char *)((void *)a1)) + 56);
    return;
}

void sub_140ddafe0(struct s_140ddafe0_0 *a1, struct s_140ddafe0_1 *a2, struct s_140ddafe0_2 *a3)
{
    struct s_140ddafe0_33 *v1, *v155;
    uint32_t v2, v73, v93;
    struct s_140ddafe0_34 *v3;
    uint8_t v4, v63, v95, v156;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v64, v65, v66, v67, v68, v69, v70, v72, v74, v76, v79, v80, v81, v82, v83, v84, v86, v87, v88,
        v91, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v157, v160, v161, v162, v163,
        v164, v165, v167, v168, v169, v170, v171, v172, v173, v174;
    struct s_140ddafe0_38 *v13;
    float v71, v77, v78, v85, v166;
    void *v75;
    struct s_145026220_0 *v89;
    int32_t v90;
    uint64_t v92, v94, v159;
    struct s_140ddafe0_39 *v158;
    uint8_t local_248[64];
    uint8_t local_208[80];
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[64];

    v1 = (struct s_140ddafe0_33 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x270_32;
    v3 = (struct s_140ddafe0_34 *)sub_1450fb340(v2);
    sub_140ddbd80(v2, v1->f0x2c0_32, ((struct s_140118050_0 *)(local_1b8)));
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0xc0_64 + 745) & 0x10) == 0), 0)) {
        v4 = v3->f0x30_8;
        if (v4 == 3) {
            v5 = 0x3f800000;
            v6 = u128(0x3f80000000000000, 0x0);
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v9 = *(uint128_t *)local_1b8;
            v10 = *(uint128_t *)&local_1b8[16];
            v11 = *(uint128_t *)&local_1b8[32];
            v12 = *(uint128_t *)&local_1b8[48];
            if (v4 == 4) {
                v13 = (struct s_140ddafe0_38 *)sub_14523b630(v3->f0x9c_32);
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    v14 = v13->f0x330_32;
                    v15 = v13->f0x340_32;
                    v16 = v13->f0x350_32;
                    v17 = v13->f0x320_32;
                    v18 = v13->f0x324_32;
                    v19 = v13->f0x328_32;
                    v20 = v13->f0x344_32;
                    v21 = v13->f0x338_32;
                    v22 = v13->f0x334_32;
                    v23 = v13->f0x354_32;
                    v24 = v13->f0x348_32;
                    v25 = v13->f0x358_32;
                    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12)));
                    v26 = v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
                    v27 = v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
                    v11 = v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
                    v9 = v26;
                    v10 = v27;
                }
            }
            v28 = v_shuffle32x4(v9, v10, 0, 2, 4, 6);
            v29 = v_shuffle32x4(v11, v12, 0, 2, 4, 6);
            v30 = v_shuffle32x4(v9, v10, 1, 3, 5, 7);
            v31 = v_shuffle32x4(v11, v12, 1, 3, 5, 7);
            v32 = v_shuffle32x4(v28, v29, 1, 3, 5, 7);
            v33 = v_shuffle32x4(v28, v29, 0, 2, 4, 6);
            v34 = v_shuffle32x4(v31, v30, 0, 2, 4, 6);
            v35 = v_fmul32x4(v32, 0x3f80000000000000);
            v36 = v_fmul32x4(0x3f800000, v_shuffle32x4(v30, v31, 2, 0, 6, 4));
            v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 6);
            v38 = v_shuffle64x2(v37, v37, 1, 2);
            v39 = v_fmuladd32x4(v33, v38, v_fneg32x4(v_fmul32x4(v33, v37)));
            v40 = v_fneg32x4(v34);
            v41 = v_fmul32x4(v32, v34);
            v42 = v_shuffle64x2(v32, v32, 1, 2);
            v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 6);
            v44 = v_shuffle64x2(v43, v43, 1, 2);
            v45 = v_fneg32x4(v33);
            v46 = v_fmuladd32x4(v45, v44, v_fmul32x4(v43, v33));
            v47 = v_shuffle64x2(v36, v36, 1, 2);
            v48 = v_fmuladd32x4(v45, v47, v_fmul32x4(v36, v33));
            v49 = v_fmuladd32x4(v_fneg32x4(v47), v42, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v42), v36, v_fmuladd32x4(v44, 0x3f80000000000000, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v43, v_fmuladd32x4(v40, v38, v_fmul32x4(v34, v37)))))));
            v50 = v_fmul32x4(v34, v33);
            v51 = v_shuffle32x4(v50, v50, 1, 0, 7, 6);
            v52 = v_shuffle64x2(v51, v51, 1, 2);
            v53 = v_fmul32x4(0x3f80000000000000, v33);
            v54 = v_fmul32x4(v49, v33);
            v55 = v_shuffle32x4(v53, v53, 1, 0, 7, 6);
            v56 = v_shuffle64x2(v55, v55, 1, 2);
            v57 = v_fmul32x4(v_shuffle32x4(v28, v29, 2, 0, 6, 4), v_shuffle32x4(v29, v28, 3, 1, 7, 5));
            v58 = v_shuffle64x2(v57, v57, 1, 2);
            v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v54, v54, 2, 2, 6, 6)));
            v61 = rcpps(v60);
            v62 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61);
            v5 = v_fmul32x4(v62, v49);
            v6 = v_fmul32x4(v62, v_fmuladd32x4(v34, v58, v_fneg32x4(v_fmuladd32x4(v57, v34, v_fmuladd32x4(v42, v52, v_fneg32x4(v_fmuladd32x4(v42, v51, v_shuffle64x2(v46, v46, 1, 2))))))));
            v7 = v_fmul32x4(v62, v_fmuladd32x4(v_fneg32x4(v58), 0x3f80000000000000, v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v57, v_fmuladd32x4(v_fneg32x4(v56), v42, v_fmuladd32x4(v55, v42, v_fneg32x4(v_shuffle64x2(v39, v39, 1, 2))))))));
            v8 = v_fmul32x4(v62, v_fmuladd32x4(v40, v56, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v55), v34, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v52, v_fmuladd32x4(v51, 0x3f80000000000000, v_fneg32x4(v_shuffle64x2(v48, v48, 1, 2))))))));
        }
        v63 = v3->f0x30_8;
        if (v63 != 12 && v63 != 3) {
            v64 = a1->f0x1c_32;
            sub_140ddc070(a1, local_118);
            sub_1406f3440(a1, ((struct s_140005a50_0 *)(local_128)), local_118, 0);
            v65 = *(uint32_u *)local_128;
            v66 = *(uint32_u *)&local_128[4];
            v67 = *(uint32_u *)&local_128[8];
            v68 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v8, v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v7, v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v5, v6))), v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v64, v64, 0, 0, 0, 0)), 0, 1, 2, 7);
            v69 = 0;
            goto L_b3;
        }
    }
    v70 = a1->f0x1c_32;
    sub_140ddbe80(a1, &local_138, 1);
    v68 = v_shuffle32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v70, v70, 0, 0, 0, 0)), local_138, 4, 5, 6, 3);
    v69 = 0;
L_b3:
    v71 = a1->f0xa8_f32;
    v72 = a1->f0x90_32;
    v73 = a1->f0x78_32;
    v74 = v_shuffle32x4(v68, v68, 3, 3, 7, 7);
    v75 = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!(!(v71 > 0.0f)), 0)) {
        v76 = *(uint32_u *)&g_14ab56388;
    } else if (v73 != 0) {
        v76 = *(uint32_u *)&g_14ab56388;
    } else {
        v77 = f32_max_x86(0.001f, a1->f0x1c_f32) / v71;
        v78 = as_f32((uint32_t)(~insert128(0x3a83126f, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v77)), 0, 32))) * v71;
        if (v78 != 0.0f) {
            v76 = insert128(0xbf800000, as_u32(-1.0f / v78), 0, 32);
        } else {
            v76 = *(uint32_u *)&g_14ab56388;
        }
    }
    *(uint128_t *)&local_208[16] = v76;
    v79 = v_fmax_x86_32x4(0, v_fsub32x4(v74, v_shuffle32x4(v72, v72, 0, 0, 0, 0)));
    if ((v_fcmp_uge32x4(0, v79) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v80 = *(uint32_u *)&g_14ab56388;
        *(uint128_t *)&local_248[32] = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    } else {
        v81 = rcpps(v79);
        *(uint128_t *)&local_248[32] = v_fmuladd32x4(v_fmuladd32x4(v81, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81));
    }
    v82 = *(uint128_t *)&a1->f0x90_32;
    v83 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v84 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(v256_u *)&local_208[48] = concat256_128(v69, v68);
    if (__builtin_expect(!!(v73 != 0), 0)) {
        v85 = a1->f0x9c_f32;
        *(uint128_t *)&local_248[48] = (uint128_t)as_u32(v85);
        *(uint128_t *)&local_208[32] = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(as_f32((uint32_t)v74) != v85), 0, 32), insert128(0xbf800000, as_u32(-1.0f / (v85 - as_f32((uint32_t)v74))), 0, 32), (uint128_t)*(uint32_u *)&g_14ab56388);
        ((uint128_t (*)(FD_ANYARGS))sub_143a06e60)(v75,   &v86);
        *(uint128_t *)&local_248[16] = v86;
    } else {
        *(uint64_u *)&local_248[48] = 0xc2c80000;
        *(uint64_u *)&local_248[56] = 0;
        *(uint128_t *)&local_248[16] = 0;
        *(uint128_t *)&local_208[32] = *(uint32_u *)&g_14ab56388;
    }
    v87 = rcpps(v83);
    v88 = rcpps(v84);
    v89 = (struct s_145026220_0 *)VCALL(v3, 21)(v3);
    if (v89 != NULL) {
        v90 = a1->f0x110_32;
        if (v90 >= 0) {
            sub_145026220(v89, (uint32_t)v90, local_118);
        }
    }
    sub_140ddc070(a1, local_248);
    sub_1406f3440(a1, ((struct s_140005a50_0 *)(local_208)), local_248, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v91 = v_fmax_x86_32x4(v74, v_shuffle32x4(v82, v82, 3, 3, 7, 7));
    v92 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v93 = *(uint32_u *)v92;
    if (__builtin_expect(!!(((uint8_t)v93 & 6) != 0), 1)) {
        v94 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v95 = *(uint32_u *)v92;
        } else {
            v95 = v93;
        }
        if ((v95 & 0x20) == 0) {
            v94 = 88;
        } else {
            v94 = 92;
        }
    }
    v96 = *(uint128_t *)&local_1b8[32];
    v97 = *(uint128_t *)&local_1b8[16];
    v98 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87), v91);
    v99 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v91);
    v100 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v96);
    v105 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
    v106 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
    v107 = (uint32_t)v104;
    v108 = v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v97, v97, 2, 0, 5, 7), v_fmul32x4(v105, v_shuffle32x4(v97, v97, 1, 2, 4, 7)));
    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = rsqrtps(v111);
    v113 = v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112));
    v114 = v_shuffle32x4(v113, v113, 2, 2, 6, 6);
    v115 = v_fmuladd32x4(v_fneg32x4(v105), v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v106));
    v116 = rcpps(v114);
    v117 = v_fmuladd32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v116, v_fneg32x4(v116));
    v118 = (uint32_t)v115;
    v119 = v_fmuladd32x4(v_fneg32x4(v113), v113, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v120 = rsqrtps(v119);
    v121 = v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v122 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v121), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v121));
    v123 = v_select32x4(v122, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119), v104, 1, 3), v_shuffle64x2(v104, v113, 1, 2), 2, 0, 6, 4), v_fmul32x4(v117, v_shuffle32x4(v107, v107, 0, 0, 0, 0)));
    v124 = v_select32x4(v122, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v115, v113, 1, 3), v113, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v117, v_shuffle32x4(v118, v118, 0, 0, 0, 0)));
    v125 = rcpps(v123);
    v126 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125), v124);
    v127 = rcpps(v126);
    v128 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v126 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v129 = v_select32x4(v128, v_fmuladd32x4(v_fmuladd32x4(v126, v127, u128(0xbf800000bf800000, 0xbf800000bf800000)), v127, v_fneg32x4(v127)), v126);
    v130 = v_fmul32x4(v129, v129);
    v131 = v_fmul32x4(v130, v130);
    v132 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v129), v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v130, v129), v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v128 & ((v126 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v129)));
    v133 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
    v134 = *(uint32_u *)&local_208[16];
    v135 = v_select32x4(v_fcmp_oeq32x4(v123, v133), v_select32x4(v_fcmp_olt32x4(0, v124), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v123, v133), v_fadd32x4(v132, v_select32x4(v_fcmp_olt32x4(v124, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v132));
    v136 = v_shuffle32x4(v_select32x4(v122, v135, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v114)), v135, 4, 1, 2, 3);
    v137 = v_fmul32x4(v136, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v138 = v_ftosi_rtz32x4(v_fadd32x4(v137, (v137 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v139 = v_sitof32x4(v138);
    v140 = v_fmuladd32x4(v139, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v139, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v136, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v141 = v_fmul32x4(v140, v140);
    v142 = v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v143 = v_fmuladd32x4(v_fmul32x4(v141, v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v140);
    v144 = v138 & u128(0x100000001, 0x100000001);
    v145 = v_select32x4(v_eq32x4(v144, 0), v143, v142);
    v146 = v_select32x4(v_sub32x4(0, v144), v143, v142);
    v147 = v_eq32x4(v138 & u128(0x200000002, 0x200000002), 0);
    v148 = v_select32x4(v147, v145, v145 ^ u128(0x8000000080000000, 0x8000000080000000));
    v149 = v_select32x4(v_eq32x4(v_sub32x4(v138, v_eq32x4(v147, v147)) & u128(0x200000002, 0x200000002), 0), v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000));
    v150 = (uint32_t)v148;
    v151 = (uint32_t)v149;
    v152 = v_shuffle32x4(v148, v149, 2, 2, 6, 6);
    v153 = v_shuffle32x4(v149, v148, 2, 2, 6, 6);
    v154 = v_fsub32x4(*(uint128_t *)local_208, *(uint128_u *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v94) * 1840));
    if (__builtin_expect(!!((int8_t)a3->f0x40_8 < 0), 0)) {
        v155 = (struct s_140ddafe0_33 *)a1->f0xc0_64;
        v156 = v155->f0x2ea_8 & 2;
        if (__builtin_expect(!!(v156 != 0 || (int32_t)v155->f0x250_32 < 1), 0)) {
            if (v156 == 0) {
                v157 = trunc128_256(*(v256_u *)&local_208[48]);
            } else {
                sub_140ddc070(a1, local_248);
                sub_1406f3440(a1, ((struct s_140005a50_0 *)(local_208)), local_248, 1);
                local_168 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_168, &local_148);
                v157 = v_fsub32x4(*(uint128_t *)local_208, local_148);
            }
        } else {
            v158 = ((struct s_1401af900_33 *)(*(ptr_u *)v155->f0x240_64));
            if (__builtin_expect(!!(v158 == NULL), 0)) {
                v157 = trunc128_256(*(v256_u *)&local_208[48]);
            } else {
                v159 = ((uint64_t)(sub_1450fb340(v158->f0x270_32)));
                if (__builtin_expect(!!(v159 == 0), 0)) {
                    v160 = 0;
                } else {
                    local_178 = *(uint128_t *)(v159 + 112);
                    sub_144dc3790(&local_178, local_248);
                    v160 = *(uint128_t *)local_248;
                }
                sub_140ddc070(a1, local_248);
                sub_1406f3440(a1, ((struct s_140005a50_0 *)(local_208)), local_248, 1);
                v157 = v_fsub32x4(*(uint128_t *)local_208, v160);
            }
        }
        *(v256_u *)&local_208[48] = zext256_128(v_shuffle32x4(v157, trunc128_256(*(v256_u *)&local_208[48]), 0, 1, 2, 7));
    }
    v161 = *(uint128_t *)&local_248[48];
    v162 = *(uint128_t *)&local_248[32];
    v163 = *(uint128_t *)&local_248[16];
    sub_145351000(((struct s_1406f5e70_0 *)(v75)), &local_158);
    v164 = rcpps(u128(0x42c8000042c80000, 0x42c8000042c80000));
    __unknown("unlifted vcvtps2ph mem=rw",   a2,   v_shuffle32x4(v154, local_158, 0, 1, 2, 7),   v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v148, v149, 1, 1, 5, 5), v_shuffle32x4(v151, v151, 0, 0, 0, 0)), v_shuffle32x4(v152, v152, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v149, v148, 1, 1, 5, 5)), v_shuffle32x4(v153, v153, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0)));
    v165 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v164), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v164, v164);
    __unknown("unlifted vcvtps2ph mem=rw",   a2,   trunc128_256(*(v256_u *)&local_208[48]),   v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v165), v_fmul32x4(v165, v162), 3, 1, 4, 7), v_shuffle32x4(v98, v99, 0, 4, 1, 5), 0, 2, 4, 5));
    v166 = a1->f0xb0_f32;
    v167 = (uint128_t)(uint32_t)-(int32_t)(v166 != 0.0f) & (uint128_t)as_u32(a1->f0xac_f32 / v166);
    sub_145351000(((struct s_1406f5e70_0 *)(v75)), local_248);
    v168 = *(uint128_t *)&local_208[32];
    v169 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_248, v161, 0, 4, -1, -1), insert128(v168, as_u32(as_f32((uint32_t)v168) * 0.01f), 0, 32), 0, 1, 4, -1);
    v170 = v_shuffle32x4(v98, v99, 1, 2, 5, 6);
    v171 = v_shuffle32x4(v170, v170, 0, 2, 5, 7);
    __unknown("unlifted vcvtps2ph",   v171,   v169,   &v172);
    __unknown("unlifted vcvtps2ph mem=rw",   a2,   v171,   v169);
    v173 = v_shuffle32x4(v163, v167, 0, 4, 2, 3);
    v174 = v_shlv32x4(v_ftosi_rtz32x4(v_fcmp_uge32x4(v173, 0) & v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v173), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x1000000018);
    a2->f0x1c_32 = (uint32_t)(v172 >> 96) | (uint32_t)(v174 | pshufb(v174, 0x80068080));
    return;
}

uint128_t sub_140ddbd80(uint32_t a1, int32_t a2, struct s_140ddbd80_2 *a3)
{
    void *v1;
    struct s_140ddbd80_32 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a3)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    v2 = (struct s_140ddbd80_32 *)sub_1450fb340(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_8;
    if (a2 > -1) {
        if (v3 == 12) {
            return sub_144d9d730(((struct s_1438e1610_34 *)(((uint64_t)(uint32_t)a2 << 6) + *(uint64_u *)(v2->f0x110_64 + 144))), a3);
        }
    } else if (v3 == 12) {
        local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v4 = local_28;
        *(uint128_t *)(((char *)((void *)a3)) + 48) = v4;
        return v4;
    }
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v8 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmul32x4(v8, v5);
    *(uint128_t *)a3 = v_fmul32x4(v8, *(uint128_u *)(((char *)((void *)v2)) + 64));
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v4;
    *(uint128_t *)v1 = v_fmul32x4(v8, v6);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
    return v4;
}

uint64_t sub_140ddbe80(struct s_140ddbe80_0 *a1, void *a2, uint8_t a3)
{
    struct s_140ddbe80_33 *v1;
    uint32_t v2, v4;
    struct s_140ddbe80_34 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    int32_t v13;
    struct s_140ddbe80_37 *v14;
    uint8_t local_78[16];
    uint8_t local_68[64];

    sub_140ddc070(a1, local_78);
    v1 = (struct s_140ddbe80_33 *)sub_1450fb340(*(uint32_u *)(a1->f0xc0_64 + 624));
    v2 = a1->f0x110_32;
    if (((v1 == NULL) | ((int32_t)v2 < 1)) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)local_78;
        return (uint64_t)v1;
    }
    v3 = (struct s_140ddbe80_34 *)sub_144e258f0(v1);
    if (v3 == NULL) {
        v4 = v1->f0x30_32;
        if (__builtin_expect(!!(!(((uint32_t)28 >> (v4 & 0x1f)) & 1)), 1)) {
            v1 = (struct s_140ddbe80_33 *)(uint64_t)v4;
            *(uint128_t *)a2 = *(uint128_t *)local_78;
            return (uint64_t)v1;
        }
        v1 = (struct s_140ddbe80_33 *)VCALL(v1, 21)(v1);
        if (v1 == NULL) {
            *(uint128_t *)a2 = *(uint128_t *)local_78;
            return (uint64_t)v1;
        }
        v1 = (struct s_140ddbe80_33 *)sub_144ec0a70(((struct class_146699e40 *)(v1)), a1->f0x110_32, local_68);
        v5 = *(uint32_u *)local_78;
        v6 = *(uint32_u *)&local_78[4];
        v7 = *(uint32_u *)&local_78[8];
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    } else {
        v1 = (struct s_140ddbe80_33 *)sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64);
        if (v1 == NULL || (int32_t)v2 < 0 || v2 >= *(uint32_u *)(((char *)((void *)v1)) + 468)) {
            *(uint128_t *)a2 = *(uint128_t *)local_78;
            return (uint64_t)v1;
        }
        if (a3 == 0) {
            v1 = (struct s_140ddbe80_33 *)sub_144ec0a70(((struct class_146699e40 *)(v1)), v2, local_68);
            v9 = *(uint128_t *)local_68;
            v10 = *(uint128_t *)&local_68[48];
            v11 = *(uint128_t *)&local_68[16];
            v12 = *(uint128_t *)&local_68[32];
        } else {
            v13 = *(uint32_u *)(((char *)((void *)v1)) + 464);
            if (__builtin_expect(!!((int32_t)v2 >= v13), 0)) {
                v14 = (struct s_140ddbe80_37 *)(((int64_t)(int32_t)(v2 - v13) << 6) + *(uint64_u *)(((char *)((void *)v1)) + 416));
            } else {
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 24)));
                v14 = (struct s_140ddbe80_37 *)(((int64_t)(int32_t)v2 << 6) + *(uint64_u *)&v1->f0x30_32);
            }
            v15 = *(uint128_t *)v14;
            v16 = *(uint128_t *)(((char *)((void *)v14)) + 32);
            v17 = *(uint128_t *)(((char *)((void *)v14)) + 16);
            v18 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
            v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
            v20 = v14->f0x34_32;
            v12 = v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v9 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
            v11 = v_shuffle32x4(v18, v19, 2, 6, 3, 7);
            v21 = v14->f0x30_32;
            v22 = v14->f0x38_32;
            v10 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
        }
        v23 = *(uint32_u *)local_78;
        v24 = *(uint32_u *)&local_78[4];
        v25 = *(uint32_u *)&local_78[8];
        v8 = v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v10)));
    }
    *(uint128_t *)a2 = v8;
    return (uint64_t)v1;
}

void sub_140ddc070(struct s_140ddc070_0 *a1, void *a2)
{
    struct s_1410cce70_0 *v1;

    v1 = (struct s_1410cce70_0 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL || (a1->f0x11a_8 & 1) != 0), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        return;
    }
    sub_1410cce70(v1, a2); return;
}

void sub_140ddc0a0(uint32_t a1)
{
    void *v1, *v10, *v16;
    uint32_t v2, v3, v21;
    int64_t v4, v9, v17, v18, v19, v20, v22;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    struct s_140ddc0a0_32 *v23;

    v1 = *(ptr_u *)&g_14ab4e918;
    v2 = *(uint32_u *)&g_14ab4e910;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_14ab4e918 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_14ab4e910 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = ((char *)(v10)) + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v16 = v1;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b16;
        v18 = *(uint64_u *)&g_14ab4e918;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = *(uint32_u *)&g_14ab4e910 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = (struct s_140ddc0a0_32 *)(v18 + (v22 << 4));
        if (__builtin_expect(!!(v23->f0x0_64 != 0), 0)) {
            for (;;) {
                v22 = (uint32_t)(((v22 << 4) + (v18 + 16) - v18) >> 4) & v21;
                v23 = (struct s_140ddc0a0_32 *)(v18 + (v22 << 4));
                if (v23->f0x0_64 == 0) break;
            }
        }
        v23->f0x0_64 = v17;
        v23->f0x8_64 = *(uint64_u *)(((char *)(v16)) + 8);
        *(uint64_u *)v16 = 0;
    continue_b16:
        v16 = ((char *)(v16)) + 16;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
