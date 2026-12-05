#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004220.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006170.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000be40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006d200.h"
#include "unsorted/14006dfe0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104030.h"
#include "unsorted/140104a00.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401125e0.h"
#include "unsorted/1401139d0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140151a80.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140302d90.h"
#include "unsorted/14031a160.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140450d10.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140554af0.h"
#include "unsorted/1405f1550.h"
#include "unsorted/1405f1ab0.h"
#include "unsorted/140603d80.h"
#include "unsorted/1406132e0.h"
#include "unsorted/1407cd2d0.h"
#include "unsorted/140d95330.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/140faf700.h"
#include "unsorted/141363800.h"
#include "unsorted/14154a390.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141f80fb0.h"
#include "unsorted/141f818d0.h"
#include "unsorted/141f819d0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/143cf2640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e35030.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e72d10.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/144f80cf0.h"
#include "unsorted/144f84b90.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab510.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14506e270.h"
#include "unsorted/14506ee30.h"
#include "unsorted/145125b00.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14521fe90.h"
#include "unsorted/145289d60.h"
#include "unsorted/14528a760.h"
#include "unsorted/1452eb880.h"
#include "unsorted/14532f2d0.h"
#include "unsorted/14532f530.h"
#include "unsorted/14532f750.h"
#include "unsorted/145330dd0.h"
#include "unsorted/145331270.h"
#include "unsorted/1453317c0.h"
#include "unsorted/1453317e0.h"
#include "unsorted/145331810.h"
#include "unsorted/145331830.h"
#include "unsorted/1453d0230.h"
#include "unsorted/1453d0340.h"
#include "unsorted/14540c440.h"
#include "unsorted/14540e2e0.h"
#include "unsorted/1455bde40.h"
#include "unsorted/1455bde90.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1405ec360(void *a1, uint64_t a2, uint32_t a3, struct class_146545ed0 *a4)
{
    struct s_1405ec360_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_1405ec360_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 50) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 800) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aade8));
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
                a4 = ((struct class_146545ed0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545ed0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 50) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1405ec490(struct s_1405ec490_0 *a1, uint64_t a2, struct s_1405ec490_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    class_146545ed0__vf1_off1(a3);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_1405ec4e0(struct s_1405ec4e0_0 *a1, uint64_t a2)
{
    struct s_1405ec4e0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1405ec4e0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 227) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1808)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146545ed0 *class_146545ed0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146545ed0_vtbl *)((void *)&g_146545ed0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    this->f0x50_64 = (uint64_t)&g_1492e1d18;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    this->f0x68_64 = (uint64_t)this + 112;
    this->f0x60_64 = 4;
    this->f0x98_64 = (uint64_t)this + 160;
    this->f0x90_64 = 4;
    this->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_32 = 0xbf800000;
    this->f0x114_16 = 0;
    this->f0x116_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 300) = v256(0, 0, 0, 0);
    this->f0x14c_16 = 255;
    this->f0x150_64 = 0x3f800000;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x17d_64 = 0;
    memset(((char *)((void *)this)) + 416, 0, 600);
    this->f0x1c8_32 = 22;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_16 = 0;
    this->f0x198_64 = (uint64_t)&g_146546930;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x228_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    this->f0x258_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x270_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x2a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x300_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x318_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    this->f0x330_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    this->f0x348_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x360_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    this->f0x378_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0x390_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x3a8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3c0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    this->f0x3d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 968) = 0;
    this->f0x1cc_32 = 22;
    sub_1405ef520(((struct s_1405ef520_0 *)(this)));
    return this;
}

void class_146545ed0__vf1_off1(struct s_1405ec850_0 *a1)
{
    uint64_t v1, v28, v31, v32, v37;
    uint128_t v2, v10, v14;
    struct s_1405ec850_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22, v23, v24, v25, v34;
    void *v9, *v13, *v19, *v20, *v21, *v27, *v30, *v36;
    int32_t v26;
    uint8_t v29, v33;
    struct s_1405ec850_38 *v35;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(*(uint64_u *)(v1 + 32) + 56);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1405ecc90(a1);
    v3 = (struct s_1405ec850_34 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3->f0x30_32;
        if (v4 != 0) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v3->f0x38_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1405ec92c;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b14;
                        v19 = ((char *)(v9)) + (uint64_t)(v18 >> 4) * 144;
                        v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v19)) + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                        if (v20 == NULL) goto break_b14;
                        v21 = ((char *)(v20)) + 520;
                        if (__builtin_expect(!!((*(uint8_t *)v21 & 2) != 0), 0)) {
                            v22 = a1->f0x10_32;
                            if (((uint8_t)v22 & 0x20) == 0) {
                                a1->f0x10_32 = v22 | 0x20;
                                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 5, v5, v19);
                                }
                            }
                        }
                        if (__builtin_expect(!!((*(uint8_t *)v21 & 0x10) != 0), 0)) {
                            v23 = a1->f0x10_32;
                            if (!((v23 >> 10) & 1)) {
                                a1->f0x10_32 = v23 | 0x400;
                                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 10);
                                }
                            }
                        }
                        if ((*(uint8_t *)(((char *)(v20)) + 523) & 8) == 0) goto break_b14;
                        v24 = a1->f0x10_32;
                        if ((v24 >> 13) & 1) goto break_b14;
                        a1->f0x10_32 = v24 | 0x2000;
                        if ((a1->f0x28_64 | a1->f0x18_64) == 0) goto break_b14;
                        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 13);
                        goto break_b14;
                    continue_1405ec92c:
                        v25 = (v16 - 1) & v16;
                        v16 = v25;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    }
break_b14:
    v26 = a1->f0x94_32;
    if (v26 >= 1) {
        v27 = (void *)a1->f0x98_64;
        v28 = 0;
        v29 = 0;
        do {
            v30 = (void *)(*(uint64_u *)(((char *)(v27)) + (v28 << 3)) + 3072);
            v31 = sub_144e2b880(v30, 1);
            v32 = sub_144e2b880(v30, 2);
            v28 = v28 + 1;
            v33 = v29 | (((uint32_t)v32 & (uint32_t)v31) != -1);
            v29 = v33;
        } while ((uint64_t)v26 != v28);
        if ((v33 & 1) != 0) {
            v34 = a1->f0x10_32;
            if (((uint8_t)v34 & 0x40) == 0) {
                a1->f0x10_32 = v34 | 0x40;
                if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 6);
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v35 == NULL || v35->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        sub_1405ecbb0(a1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = (void *)*(uint64_t __seg_gs *)0x58;
    v37 = *(uint64_u *)v36 + 5028;
    *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
    sub_1405ecbb0(a1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
    return;
}

void sub_1405ecbb0(struct s_1405ecbb0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1405ecbb0_32 *v3;
    uint64_t v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_1405ecbb0_32 *)sub_144e25990(v2);
    v4 = sub_144e2a3b0(v2);
    if (__builtin_expect(!!((uint8_t)VCALL(v1, 125)(v1, (uint32_t)v4)   == 0 || (v3->f0x10_8 & 1) == 0), 0)) {
        sub_1405ed890(a1);
    }
    sub_14532f2d0(a1, 0xffff); return;
}

void sub_1405ecc20(struct s_1405ecc20_0 *a1)
{
    a1->f0x1193_8 = a1->f0x1193_8 & 0x7f;
    return;
}

int32_t sub_1405ecc30(struct s_1405ecc30_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a2 < 0) {
        return 0xffffffff;
    }
    if (a1->f0x14_32 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1->f0x18_64 + (v1 << 3));
        if ((uint32_t)VCALL(v2, 8)(v2)   == (uint32_t)a2) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!(v1 >= a1->f0x14_32), 1)) {
            return 0xffffffff;
        }
    }
    return v1;
}

int32_t sub_1405ecc80(struct s_1405ecc80_0 *a1)
{
    return a1->f0x50_32;
}

uint64_t sub_1405ecc90(struct s_1405ecc90_0 *a1)
{
    uint32_t v1, v5, v7, v50;
    void *v2, *v4, *v9, *v15, *v23, *v26, *v47;
    uint128_t v3, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v44, v45;
    struct s_14154a550_0 *v6;
    int32_t v8, v14;
    int64_t v10, v11, v12, v16, v39, v40, v46;
    struct s_1405ecc90_36 *v13;
    struct s_1405ecc90_37 *v17;
    uint16_t v18, v19, v20, v21, v22;
    struct s_1405ecc90_41 *v24;
    struct s_1405ecc90_42 *v25;
    struct s_1405ecc90_43 *v41;
    uint8_t v42;
    v256_t v43;
    struct s_1405ecc90_44 *v48;
    struct s_1405ecc90_45 *v49;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x94_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14532f750(a1);
    sub_1405ee6c0(a1);
    local_cc = 0;
    local_d0 = 0;
    sub_1405ed3e0(((struct s_1400016d0_33 *)(v2)), &local_cc, &local_d0);
    v3 = local_cc;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)local_d0, 0, 4, 2, 3), v3, 0, 1, 4, 4);
    sub_1405ed160(a1, 0);
    sub_1405ed190(a1);
    v4 = ((char *)(v2)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_14154a550_0 *)sub_14528a760(v5);
    if (v6 != NULL) {
        sub_14154a550(v6);
        v7 = *(uint32_u *)v4;
    } else {
        v7 = v5;
    }
    if ((uint32_t)sub_144e2a3b0(v7) == 3) {
        v8 = a1->f0x94_32;
        if (v8 >= 1) {
            v9 = (void *)a1->f0x98_64;
            v10 = 0;
            do {
                v11 = v10 + 1;
                v12 = *(uint64_u *)(((char *)(v9)) + (v10 << 3)) + 4496;
                *(uint64_u *)v12 = *(uint64_u *)v12 | 0x40000;
                v10 = v11;
            } while ((uint64_t)v8 != v10);
            v7 = *(uint32_u *)v4;
        }
    }
    v13 = ((struct s_1405ecc90_36 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e25990(v7))) + 24) + 368)));
    if (v13 != NULL) {
        v14 = a1->f0x94_32;
        if (v14 >= 1) {
            v15 = (void *)a1->f0x98_64;
            v16 = 0;
            do {
                v17 = ((struct s_1405ecc90_37 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                if (v17 == NULL) goto continue_1405ecdd1;
                v18 = v13->f0x178_16;
                v19 = v17->f0x11aa_16;
                if (v19 < v18) {
                    v20 = *(uint16_u *)(v13->f0x170_64 + ((uint64_t)v19 << 1));
                    if (v20 != 0xffff) {
                        *(uint8_t *)(v13->f0x168_64 + (uint64_t)v20 * 6 + 4) = 1;
                    }
                }
                v21 = v17->f0x11ac_16;
                if (v21 >= v18) goto continue_1405ecdd1;
                v22 = *(uint16_u *)(v13->f0x170_64 + ((uint64_t)v21 << 1));
                if (v22 != 0xffff) {
                    *(uint8_t *)(v13->f0x168_64 + (uint64_t)v22 * 6 + 4) = 1;
                }
            continue_1405ecdd1:
                v16 = v16 + 1;
            } while ((uint64_t)v14 != v16);
        }
    }
    v23 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v24 = ((struct s_140378240_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(((char *)(v23)) + 156)))) + 24) + 8) + 32)));
    if (v24 != NULL) {
        v25 = ((struct s_1401e2cc0_36 *)(*(ptr_u *)v24->f0x70_64));
        if (v25 != NULL) {
            v26 = (void *)v24->f0x78_64;
            v27 = v25->f0x30_32;
            v28 = v25->f0x34_32;
            v29 = v25->f0x38_32;
            v30 = v25->f0x28_32;
            v31 = *(uint128_t *)v26;
            v32 = *(uint128_t *)(((char *)(v26)) + 48);
            v33 = *(uint128_t *)(((char *)(v26)) + 16);
            v34 = *(uint128_t *)(((char *)(v26)) + 32);
            v35 = v25->f0x20_32;
            v36 = v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v32)));
            v37 = v25->f0x24_32;
            v38 = v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v32)));
            class_1462e6510__vf70((struct class_1462e6510 *)v23, local_a8);
            a1->f0xfc_f32 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2))) - *(float_u *)&local_a8[8], 0.0f);
        }
    }
    ((float (*)(FD_ANYARGS))sub_14506e270)(a1,   &v39);
    if (v1 != 0) {
        return v39;
    }
    v40 = a1->f0x8_64 & 0xfffffffffffffff0;
    v41 = (struct s_1405ecc90_43 *)sub_1405ed140(*(uint32_u *)(v40 + 156));
    if (__builtin_expect(!!(v41->f0x4_32 == 0), 1)) {
        v42 = v41->f0x2d4_8;
        a1->f0x114_8 = v42;
        return ((uint64_t)v41 & 0xffffffffffffff00) | v42;
    }
    v43 = *(v256_u *)(v40 + 64);
    *(v256_u *)&local_a8[16] = *(v256_u *)(v40 + 80);
    *(v256_u *)local_a8 = v43;
    v44 = *(uint128_t *)(v40 + 112);
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
    if ((int32_t)a1->f0x94_32 >= 1) {
        v46 = 1;
        v47 = ((char *)((void *)v41)) + 32;
        for (;;) {
            v48 = ((struct s_1405ecc90_44 *)(*(ptr_u *)(a1->f0x98_64 + (v46 << 3) - 8)));
            if (v48 != NULL) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v47)) & 7) != 0) {
                    local_b8 = *(uint128_t *)v47;
                    local_c8 = *(uint128_t *)(((char *)(v47)) - 16);
                    sub_1405f1550(((struct s_1402c2770_0 *)(v48)), local_a8, &local_c8, 1, ((uint64_t)(&local_b8)), 0xffffffff00000000, 0, 0);
                }
                if ((v48->f0x1198_8 & 0x10) != 0) {
                    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v49 = (struct s_1405ecc90_45 *)v48->f0x1188_64;
                    if (v49 == NULL) {
                        v49 = ((struct s_1400044d0_32 *)(*(ptr_u *)&g_14a01fe40));
                    }
                    if (v49->f0x8_f32 > 0.0f) {
                        v50 = v41->f0x2d0_32;
                        v48->f0x134_32 = v50;
                        v48->f0x90c_32 = v50;
                    }
                }
            }
            if (v46 >= v41->f0x4_32) break;
            if ((int64_t)v46 < (int32_t)a1->f0x94_32) {
                v46 = v46 + 1;
                v47 = ((char *)(v47)) + 32;
            } else {
                break;
            }
        }
    }
    sub_1402c34a0(((struct s_1402c34a0_0 *)(a1)), 1);
    v42 = v41->f0x2d4_8;
    a1->f0x114_8 = v42;
    return ((uint64_t)v41 & 0xffffffffffffff00) | v42;
}

uint64_t sub_1405ed140(uint32_t a1)
{
    return ((uint64_t)(((char *)(sub_144db6340(a1))) + 752));
}

void sub_1405ed160(struct s_1405ed160_0 *a1, void *a2)
{
    int64_t v1, v2;
    uint64_t v3;

    if ((int32_t)a1->f0x64_32 < 1) {
        sub_1401125e0(a1, a2); return;
    }
    v1 = 0;
    do {
        v2 = v1 + 1;
        v3 = *(uint64_u *)(a1->f0x68_64 + (v1 << 3)) + 148;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        v1 = v2;
    } while (v1 < (int32_t)a1->f0x64_32);
    sub_1401125e0(a1, a2); return;
}

void sub_1405ed190(struct s_1405ed190_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1405ed190_32 *v4, *v5, *v6, *v7, *v8;
    int8_t v9, v10;
    bool v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v21;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        a1->f0xe8_64 = 0;
    } else {
        v2 = (void *)a1->f0x98_64;
        v3 = 0;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
        do {
            v8 = ((struct s_1405ed190_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (__builtin_expect(!!((v8->f0x1198_8 & 4) == 0), 0)) {
                if (v4 != NULL) goto continue_b6;
                v9 = v8->f0x11b2_8;
                if (__builtin_expect(!!(v9 < 0 || v1 <= v9), 0)) {
                    v7 = v8;
                } else {
                    v7 = ((struct s_1405ed190_32 *)(*(ptr_u *)(((char *)(v2)) + ((int64_t)v9 << 3))));
                }
                v4 = v8;
            } else {
                v10 = v8->f0x11b2_8;
                if (__builtin_expect(!!(v10 < 0 || v1 <= v10), 0)) {
                    v5 = v8;
                    v6 = v8;
                } else {
                    v5 = v8;
                    v6 = ((struct s_1405ed190_32 *)(*(ptr_u *)(((char *)(v2)) + ((int64_t)v10 << 3))));
                }
            }
        continue_b6:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
        v11 = v4 == NULL;
        if (__builtin_expect(!!(v11 || v5 == NULL), 0)) {
            a1->f0xec_32 = 0;
            if (v5 == NULL) {
                a1->f0xe8_32 = 0;
                goto L_b16;
            }
        } else {
            v12 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80);
            sub_14051b850(((struct s_14002cd70_0 *)(v4)), &local_88);
            sub_14051b850(((struct s_14002cd70_0 *)(v5)), &local_58);
            v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_58), v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            a1->f0xec_32 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v15 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 64);
        sub_14051b850(((struct s_14002cd70_0 *)(v5)), &local_88);
        sub_14051b850(((struct s_14002cd70_0 *)(v6)), &local_68);
        v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_68), v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        a1->f0xe8_32 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    L_b16:
        if (!v11) {
            v18 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 64);
            sub_14051b850(((struct s_14002cd70_0 *)(v4)), &local_88);
            sub_14051b850(((struct s_14002cd70_0 *)(v7)), &local_78);
            v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_78), v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            a1->f0xe4_32 = v21;
            return;
        }
    }
    v21 = 0;
    a1->f0xe4_32 = v21;
    return;
}

void sub_1405ed3e0(struct s_1405ed3e0_0 *a1, void *a2, void *a3)
{
    struct s_1405ed3e0_32 *v1;
    float v2, v3, v6, v20, v22, v35, v36, v37;
    uint32_t v4, v11, v14, v15, v38;
    uint64_t v5, v32;
    struct s_1405ed3e0_35 *v7;
    struct s_1405ed3e0_37 *v8;
    int16_t v9, v10, v28, v30, v33;
    struct s_145289d60_3 *v12;
    struct s_1452eb880_0 *v13;
    struct s_14518e2a0_0 *v16;
    uint128_t v17, v23, v25;
    struct s_14518e2a0_0 *v18;
    struct s_14518e2a0_0 *v19;
    struct s_14518e2a0_0 *v21;
    struct s_14518e2a0_0 *v24;
    bool v26;
    struct s_1405ed3e0_39 *v27;
    int16_t v29;
    struct s_1405ed3e0_40 *v31;
    struct s_1405ed3e0_43 *v34;
    uint8_t local_128[56];
    uint8_t local_e8[56];

    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        v1 = (struct s_1405ed3e0_32 *)sub_144f80cf0(a1);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0.0f;
        } else {
            v3 = *(float_u *)(v1->f0x20_64 + 52);
            sub_14540c440(((struct s_14016a100_0 *)(local_128)), a1, v1->f0x30_32);
            v4 = *(uint32_u *)local_128;
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
                v6 = 0.0f;
            } else {
                v7 = ((struct s_1405ed3e0_35 *)(*(ptr_u *)v5));
                if (v7 == NULL) {
                    v6 = 0.0f;
                } else {
                    v8 = ((struct s_1405ed3e0_37 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                    if (v8 == NULL) {
                        v6 = 0.0f;
                    } else {
                        if (v8->f0x10_8 == 6) {
                            v9 = *(uint16_u *)&local_128[4];
                            if (v9 != 0xfffe) {
                                v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                                if (v10 == 0xffff || v10 >= v8->f0x9a_16) {
                                    v6 = 0.0f;
                                    goto L_b12;
                                }
                                v8 = ((struct s_1405ed3e0_37 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3))));
                                if (v8 == NULL) {
                                    v6 = 0.0f;
                                    goto L_b12;
                                }
                            }
                        }
                        v6 = v8->f0x38_f32;
                    }
                }
            }
        L_b12:
            v2 = -0.007f - (v3 + v6);
        }
        v11 = a1->f0x9c_32;
        v12 = (struct s_145289d60_3 *)sub_144fe37f0(v11);
        v13 = (struct s_1452eb880_0 *)sub_14515d910(v11);
        if (v13 == NULL) {
            *(uint64_u *)local_128 = 0x3f000000;
            *(uint64_u *)&local_128[8] = 0x3f80000000000000;
            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
            *(uint128_u *)&local_128[24] = 0;
            *(uint32_u *)&local_128[40] = 0;
            *(uint64_u *)&local_128[44] = 0x3f8000003f800000;
            *(uint32_u *)&local_128[52] = 0x3f800000;
            sub_1405f0170(((uint64_t)(local_128)), 30, a1);
            sub_145331270(((struct s_1405f0bc0_0 *)(local_128)), 30, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            v14 = *(uint32_u *)&local_128[12];
            *(uint64_u *)local_e8 = 0x3f000000;
            *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint128_u *)&local_e8[24] = 0;
            *(uint32_u *)&local_e8[40] = 0;
            *(uint64_u *)&local_e8[44] = 0x3f8000003f800000;
            *(uint32_u *)&local_e8[52] = 0x3f800000;
            sub_1405f0170(((uint64_t)(local_e8)), 32, a1);
            sub_145331270(((struct s_1405f0bc0_0 *)(local_e8)), 32, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            v15 = *(uint32_u *)&local_e8[12];
        } else {
            v16 = (struct s_14518e2a0_0 *)sub_1452eb880(v13, 30);
            if (v16 == NULL) {
                v17 = 0;
            } else {
                v17 = v_shuffle32x4(sub_14518e2a0(v16, 0.0f), 0x3f80000000000000, 0, 5, 6, 7);
            }
            v18 = (struct s_14518e2a0_0 *)sub_1452eb880(v13, 31);
            if (__builtin_expect(!!(v18 != NULL), 1)) {
                v17 = v_fadd32x4(v_shuffle32x4(sub_14518e2a0(v18, 0.0f), 0x3f80000000000000, 0, 5, 6, 7), v17);
            }
            v19 = (struct s_14518e2a0_0 *)sub_1452eb880(v13, 34);
            if (v19 != NULL) {
                if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(a1->f0x20_64))) != 0) {
                    v17 = v_fadd32x4(v_shuffle32x4(sub_14518e2a0(v19, 0.0f), 0x3f80000000000000, 0, 5, 6, 7), v17);
                }
            }
            v20 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            v21 = (struct s_14518e2a0_0 *)sub_1452eb880(v13, 32);
            if (v21 == NULL) {
                v22 = 0.0f;
                v23 = 0;
            } else {
                v23 = sub_14518e2a0(v21, 0.0f);
                v22 = 1.0f;
            }
            v24 = (struct s_14518e2a0_0 *)sub_1452eb880(v13, 33);
            if (__builtin_expect(!!(v24 != NULL), 1)) {
                v25 = sub_14518e2a0(v24, 0.0f);
                v23 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v23)), 0, 32);
                v22 = v22 + 1.0f;
            }
            v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v22), insert128(v23, as_u32(as_f32((uint32_t)v23) / v22), 0, 32), v23);
            v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v20), insert128(v17, as_u32(as_f32((uint32_t)v17) / v20), 0, 32), v17);
        }
        v26 = v1 != NULL;
        sub_145289d60(((struct class_1463e5de0 *)(a1->f0x20_64)), a2, a3, ((struct s_1400f3720_47 *)(v12 == NULL ? (uint64_t)v12 : (uint64_t)v12 + 16)), v14, v15, v2, v26);
        v27 = ((struct s_14006eb50_1 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
        v28 = v27->f0x2_16;
        if (v28 != 0xffff) {
            v29 = v28;
        } else {
            v30 = v27->f0x0_16;
            if (v30 == 0xffff) {
                return;
            }
            v29 = v30;
        }
        v31 = (struct s_1405ed3e0_40 *)sub_144e258f0(a1);
        v32 = sub_144e25cf0(v31, (uint32_t)v29);
        v33 = (uint16_t)sub_140554af0(v31, (uint16_t)v32);
        if (v33 == 0xffff) {
            return;
        }
        v34 = ((struct s_1405ed3e0_43 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v31->f0x8_64 + 32) + 112) + ((uint64_t)v33 << 3))));
        if (__builtin_expect(!!(v34 == NULL), 0)) {
            return;
        }
        v35 = v34->f0x38_f32 - v34->f0x2c_f32;
        if (__builtin_expect(!!(a2 != NULL && !v26), 1)) {
            v36 = as_f32(as_u32(v35) ^ 0x80000000);
            if (v36 > *(float_u *)a2) {
                *(float_u *)a2 = v36;
            }
        }
        if (__builtin_expect(!!(a3 != NULL), 1)) {
            v37 = as_f32((uint32_t)((uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (v37 > *(float_u *)a3) {
                *(float_u *)a3 = v37;
            }
        }
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_128);
        v38 = (uint128_t)*(uint32_u *)&local_128[8] ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)a3 = v38;
        *(uint32_u *)a2 = v38;
    }
    return;
}

void sub_1405ed880(struct s_1405ed880_0 *a1)
{
    a1->f0x1193_8 = a1->f0x1193_8 | 0x80;
    sub_14506ee30(((struct s_1402c2770_0 *)(a1))); return;
}

uint64_t sub_1405ed890(struct s_1405ed890_0 *a1)
{
    uint64_t rdi;
    struct s_1405ed890_33 *v1;
    uint32_t v2, v12, v16, v17, v18, v20, v21, v28, v36, v37, v55, v67, v72, v80, v82, v84, v86, v88,
        v100, v114, v122, v123, v124, v125, v126, v129, v130, v133, v134, v135, v140, v142, v143, v144,
        v145, v148, v149, v152, v153, v154, v173, v174, v176, v177, v178, v180, v181, v188, v197, v198,
        v216, v228, v233, v241, v242, v246, v248, v250;
    struct s_1405ed890_36 *v3;
    uint8_t v4, v34, v35, v40, v42, v53, v54, v58, v59, v163, v165, v195, v196, v202, v203, v214, v215,
        v219, v220;
    uint16_t v5, v38, v43, v45, v46, v56, v61, v73, v75, v161, v199, v204, v207, v208, v217, v222, v234,
        v236;
    uint64_t v6, v7, v8, v9, v11, v13, v14, v15, v27, v41, v47, v48, v49, v50, v51, v60, v63, v64, v65,
        v68, v69, v70, v74, v77, v78, v81, v95, v96, v102, v103, v105, v106, v108, v109, v110, v111, v113,
        v115, v116, v118, v120, v136, v137, v141, v158, v166, v170, v171, v172, v187, v201, v206, v209,
        v210, v211, v212, v221, v224, v225, v226, v229, v230, v231, v235, v238, v239, v244, v245;
    struct s_1405ed890_35 *v10, *v164;
    bool v19, v25, v29, v30, v33, v39, v44, v52, v57, v62, v66, v71, v76, v83, v85, v90, v94, v175, v179,
        v185, v189, v190, v193, v200, v205, v213, v218, v223, v227, v232, v237, v243, v247, v252, v256;
    void *v22, *v26, *v79, *v97, *v98, *v112, *v127, *v131, *v138, *v146, *v150, *v155, *v159, *v167,
        *v168, *v169, *v182, *v186, *v240;
    int64_t v23, v24, v31, v32, v87, v89, v91, v92, v93, v183, v184, v191, v192, v249, v251, v253, v254,
        v255;
    struct s_1405ed890_37 *v99;
    struct s_1405ed890_39 *v101;
    uint32_t v104, v117;
    struct s_1405ed890_43 *v107;
    struct s_1405ed890_44 *v119;
    struct s_1405ed890_45 *v121;
    uint128_t v128, v132, v147, v151;
    struct s_1405ed890_52 *v139;
    struct s_1405ed890_49 *v156;
    struct s_1405ed890_50 *v157;
    struct s_1405ed890_51 *v160;
    struct s_1405ed890_54 *v162;
    struct s_1405ed890_55 *v194;
    uint8_t local_90[80];

    *(ptr_u *)&local_90[24] = a1;
    v1 = (struct s_1405ed890_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_90[16] = v1;
    if (v1 == NULL) {
        v3 = NULL;
        *(uint32_u *)&local_90[12] = 0;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_1405ed890_36 *)sub_144e25990(v1->f0x9c_32);
        if (v3 == NULL) {
            *(uint32_u *)&local_90[12] = 0;
        } else if (v4 == 0) {
            *(uint32_u *)&local_90[12] = 0;
        } else {
            v5 = v3->f0x14_16;
            v6 = (uint64_t)v5 & 0xff;
            if (__builtin_expect(!!(v6 != 255), 0)) {
                v7 = (uint32_t)v6 >> 6;
                v8 = v7 << 3;
                if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1), 0)) {
                    *(uint32_u *)&local_90[12] = 0;
                    goto L_b43;
                }
                v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
                v10 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v11 = *(uint64_u *)(((char *)((void *)v10)) + v8 + 5016);
                if ((v11 & v9) == 0) {
                    v12 = (v7 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint64_u *)(((char *)((void *)v10)) + 5016 + v8) = ~v9 & v11;
                    v13 = (uint8_t)v3->f0x14_16;
                    v14 = v13 * 24;
                    v15 = v14 + (uint64_t)g_14a9b3708;
                    v16 = *(uint32_u *)v15 - 1;
                    *(uint32_u *)v15 = v16;
                    if ((uint8_t)v16 == 0) {
                        if ((v16 & 0xff0000) == 0) {
                            if ((v16 & 0xff00) != 0) {
                                v17 = *(uint32_u *)v15;
                                for (;;) {
                                    v18 = *(uint32_u *)v15;
                                    v19 = v17 == v18;
                                    *(uint32_u *)v15 = v19 ? v17 & 0xffff00ff : v18;
                                    v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                                    if (v17 != v18) {
                                        v17 = v20;
                                    } else {
                                        break;
                                    }
                                }
                                v21 = (v20 >> 8) & 0xff;
                                if (v21 != 0) {
                                    v22 = ((char *)((void *)g_14a9b3710)) + v14;
                                    v23 = *(uint64_u *)v22;
                                    *(uint64_u *)local_90 = v23;
                                    for (;;) {
                                        if (v23 < 0) {
                                            if ((uint8_t)sub_1400062d0(v22, v21, local_90) != 0) break;
                                            v23 = *(uint64_u *)local_90;
                                        } else {
                                            v24 = *(uint64_u *)v22;
                                            v25 = v23 == v24;
                                            *(uint64_u *)v22 = v25 ? v23 + ((uint64_t)v21 << 32) : (uint64_t)v24;
                                            v23 = v25 ? v23 : v24;
                                            if (*(uint64_u *)local_90 == (uint64_t)v23) break;
                                            *(uint64_u *)local_90 = v23;
                                        }
                                    }
                                }
                            }
                        } else {
                            v26 = ((char *)((void *)g_14a9b3718)) + v14;
                            v27 = v16;
                            for (;;) {
                                if (((uint32_t)v27 & 0xff0000) == 0) break;
                                v28 = *(uint32_u *)v15;
                                v29 = (uint32_t)v27 == v28;
                                *(uint32_u *)v15 = v29 ? (uint32_t)(v27 - 0x10000) : v28;
                                v30 = (uint32_t)v27 != v28;
                                if (v30) {
                                    v27 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
                                } else {
                                    v31 = *(uint64_u *)v26;
                                    for (;;) {
                                        *(uint64_u *)local_90 = v31;
                                        for (;;) {
                                            if (v31 > -1) {
                                                v32 = *(uint64_u *)v26;
                                                v33 = v31 == v32;
                                                *(uint64_u *)v26 = v33 ? v31 + 4294967296 : v32;
                                                v31 = v33 ? v31 : v32;
                                                if (*(uint64_u *)local_90 == (uint64_t)v31) goto break_b180;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v26, 1, local_90) != 0) goto break_b180;
                                            v31 = *(uint64_u *)local_90;
                                        }
                                    }
                                }
                            break_b180:
                                if (!v30) break;
                            }
                        }
                    }
                    v34 = v3->f0x15_8;
                    v35 = v3->f0x14_8;
                    v36 = (uint64_t)v34 - 1;
                    v37 = ((uint32_t)v34 << 8) | v35;
                    v38 = v3->f0x14_16;
                    v39 = (uint16_t)v37 == v38;
                    v3->f0x14_16 = v39 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v36 == 0) | v35) | ((uint32_t)(uint8_t)v36 << 8)) : v38;
                    if (v39) {
                        v40 = v36;
                    } else {
                        v41 = v39 ? (uint64_t)v37 : ((uint64_t)v37 & 0xffffffffffff0000) | v38;
                        for (;;) {
                            v42 = (uint8_t)(v41 >> 8) - 1;
                            v43 = v3->f0x14_16;
                            v44 = (uint16_t)v41 == v43;
                            v3->f0x14_16 = v44 ? (uint16_t)(((uint8_t)(v41 >> 8) == 1 ? 255 : (uint32_t)v41 & 0xff) | ((uint32_t)v42 << 8)) : v43;
                            if ((uint16_t)v41 != v43) {
                                v41 = v44 ? v41 : (v41 & 0xffffffffffff0000) | v43;
                            } else {
                                v40 = v42;
                                break;
                            }
                        }
                    }
                    if (v40 == 0) {
                        v45 = *(uint16_u *)&g_14a9b3dac;
                        v46 = *(uint16_u *)&g_14a9b3dae;
                        v47 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v48 = v45;
                            *(uint16_u *)(g_14a9b3d20 + (v13 << 1)) = v45;
                            v49 = (uint32_t)v47;
                            v50 = (v48 << 32) | ((uint64_t)v46 << 48) | v49;
                            v51 = *(uint64_u *)&g_14a9b3da8;
                            v52 = v50 == v51;
                            *(uint64_u *)&g_14a9b3da8 = v52 ? (v48 << 48) | (v13 << 32) | v49 : v51;
                            v47 = v52 ? v50 : v51;
                            v45 = v47 >> 32;
                            v46 = v47 >> 48;
                        } while (v50 != v51);
                    }
                    v12 = 0;
                }
            } else {
                v12 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v53 = v3->f0x15_8;
            *(uint32_u *)&local_90[12] = v12;
            v54 = v3->f0x14_8;
            v55 = ((uint32_t)v53 << 8) | v54;
            v56 = v3->f0x14_16;
            v57 = (uint16_t)v55 == v56;
            v3->f0x14_16 = v57 ? (uint16_t)(((uint32_t)(uint8_t)(v53 + 1) << 8) | v54) : v56;
            if (v57) {
                v58 = v53;
                v59 = v54;
            } else {
                v60 = v57 ? (uint64_t)v55 : ((uint64_t)v55 & 0xffffffffffff0000) | v56;
                for (;;) {
                    v61 = v3->f0x14_16;
                    v62 = (uint16_t)v60 == v61;
                    v3->f0x14_16 = v62 ? (uint16_t)((uint32_t)v60 + 256) : v61;
                    if ((uint16_t)v60 != v61) {
                        v60 = v62 ? v60 : (v60 & 0xffffffffffff0000) | v61;
                    } else {
                        break;
                    }
                }
                v58 = (uint32_t)v60 >> 8;
                v59 = v60;
            }
            if (v58 == 0) {
                for (;;) {
                continue_1405ed9b8:
                    v63 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v63 >> 32) == 64) continue;
                    v64 = v63 >> 48;
                    v65 = *(uint64_u *)&g_14a9b3da8;
                    v66 = v63 == v65;
                    *(uint64_u *)&g_14a9b3da8 = v66 ? (uint32_t)(v63 + 1) | ((v64 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v64 << 1)) << 48)) : v65;
                    if (v66) {
                        v67 = v63 >> 32;
                    } else {
                        v68 = v66 ? v63 : v65;
                        for (;;) {
                            if ((uint16_t)(v68 >> 32) == 64) goto continue_1405ed9b8;
                            v69 = v68 >> 48;
                            v70 = *(uint64_u *)&g_14a9b3da8;
                            v71 = v68 == v70;
                            *(uint64_u *)&g_14a9b3da8 = v71 ? (uint32_t)(v68 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48)) : v70;
                            if (v68 != v70) {
                                v68 = v71 ? v68 : v70;
                            } else {
                                v67 = v68 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v67 <= 63) break;
                }
                v72 = (uint8_t)v67;
                v73 = v72 | 0x100;
                v74 = (uint32_t)v59 | 0x100;
                for (;;) {
                    v75 = v3->f0x14_16;
                    v76 = (uint16_t)v74 == v75;
                    v3->f0x14_16 = v76 ? v73 : v75;
                    v74 = v76 ? v74 : (v74 & 0xffffffffffff0000) | v75;
                    if (v76) break;
                    v73 = ((uint32_t)v74 & 0xffffff00) | v72;
                }
                v59 = v67;
            } else {
                for (; v59 == 255; v59 = v3->f0x14_16) {
                }
            }
            v77 = (uint64_t)v59 * 24;
            v78 = v77 + (uint64_t)g_14a9b3708;
            v79 = ((char *)((void *)g_14a9b3718)) + v77;
            v80 = *(uint32_u *)v78;
            for (;;) {
            continue_b27:
                v81 = v80;
                if (__builtin_expect(!!((v80 & 0x10000ff) == 0), 0)) {
                    v82 = *(uint32_u *)v78;
                    v83 = v80 == v82;
                    *(uint32_u *)v78 = v83 ? v80 | 0x1000000 : v82;
                    if (v80 == v82) break;
                    v80 = v83 ? v81 : (uint64_t)v82;
                } else {
                    v84 = *(uint32_u *)v78;
                    v85 = v80 == v84;
                    *(uint32_u *)v78 = v85 ? v80 + 0x10000 : v84;
                    if (v80 != v84) {
                        v80 = v85 ? v81 : (uint64_t)v84;
                        continue;
                    }
                    v86 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
                    v87 = *(uint64_u *)v79;
                    v88 = v86;
                    while (v88 != 0) {
                        if (v87 < 4294967296) {
                            pause();
                            v87 = *(uint64_u *)v79;
                        } else {
                            v89 = *(uint64_u *)v79;
                            v90 = v87 == v89;
                            *(uint64_u *)v79 = v90 ? v87 + -4294967296 : v89;
                            v91 = v90 ? v87 : v89;
                            if (v87 == v91) {
                                v80 = v81;
                                goto continue_b27;
                            }
                            v87 = v91;
                        }
                        v88 = v88 - 1;
                    }
                    v92 = *(uint64_u *)v79;
                    do {
                        *(uint64_u *)local_90 = v92;
                        for (; v92 <= 4294967295; v92 = *(uint64_u *)local_90) {
                            if ((uint8_t)sub_140006180(v79, 1, local_90) != 0) {
                                v80 = v81;
                                goto continue_b27;
                            }
                        }
                        v93 = *(uint64_u *)v79;
                        v94 = v92 == v93;
                        *(uint64_u *)v79 = v94 ? v92 + -4294967296 : v93;
                        v92 = v94 ? v92 : v93;
                    } while (*(uint64_u *)local_90 != (uint64_t)v92);
                    v80 = v81;
                }
            }
            v95 = (uint64_t)1 << (v59 & 0x3f);
            v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v59 >> 6 << 3);
            v97 = (void *)(v96 + 5016);
            *(uint64_u *)v97 = *(uint64_u *)v97 | v95;
            v98 = (void *)(v96 + 5008);
            *(uint64_u *)v98 = *(uint64_u *)v98 | v95;
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)&local_90[16]));
            v2 = 0;
        }
    }
L_b43:
    v99 = (struct s_1405ed890_37 *)v3->f0x18_64;
    v100 = v1->f0x9c_32;
    *(ptr_u *)&local_90[48] = v3;
    v101 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v99->f0x8_64 + 32)));
    v102 = sub_1453d0230(v100);
    *(uint32_u *)&local_90[44] = v2;
    if ((uint8_t)v102 == 0) {
        v103 = 0x1000002600000;
    } else {
        v103 = (*(uint8_t *)(((char *)(sub_144eb34d0(v100))) + 16) & 2) != 0 ? (uint64_t)0x1000002610000 : 0x1000002600000;
    }
    v104 = *(uint32_u *)(*(uint64_u *)&local_90[24] + 148);
    *(uint64_u *)&local_90[72] = v104;
    if (v104 < 1) {
        v105 = v104;
    } else {
        *(uint64_u *)&local_90[64] = v103;
        *(ptr_u *)&local_90[32] = v101;
        *(uint64_u *)&local_90[56] = 0x1002017ff3fe0;
        v106 = 0;
        do {
            v107 = ((struct s_1400f3720_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_90[24] + 152) + (v106 << 3))));
            v108 = sub_140554af0(v99, v107->f0x11ae_16);
            v105 = (uint32_t)v108;
            v109 = sub_14532f530(v107);
            if ((uint32_t)v109 != -1) {
                v110 = sub_144e25cf0(v99, (uint32_t)v109);
                v111 = sub_140554af0(v99, (uint16_t)v110);
                if ((uint16_t)v111 != 0xffff) {
                    if ((v107->f0x1190_64 & 0x100000000) != 0) {
                        v105 = (uint32_t)v111;
                        sub_143cf3d90(((struct s_140007c20_0 *)(v99->f0x170_64)), v101, ((struct s_143cf3d90_2 *)(v107)), v105);
                        goto L_b54;
                    }
                    *(uint64_u *)(v101->f0x88_64 + ((uint32_t)(uint16_t)v111 << 4) + 8) = 0;
                }
            }
            sub_143cf3d90(((struct s_140007c20_0 *)(v99->f0x170_64)), v101, ((struct s_143cf3d90_2 *)(v107)), v105);
            if ((uint16_t)v108 == 0xffff) goto continue_b79;
        L_b54:
            v112 = *(ptr_u *)(v101->f0x70_64 + ((uint64_t)(uint16_t)v105 << 3));
            v113 = (v107->f0x1190_32 & 0x60000) == 0 ? *(uint64_u *)&local_90[56] : v103;
            if ((int32_t)VCALL(v112, 11)(v112)   >= 1) {
                v114 = 0;
                for (;;) {
                    v115 = v114;
                    v116 = VCALL(v112, 10)(v112, v115);
                    VCALL(v112, 12)(v112, v116 | 0x8000000, v115);
                    v117 = v114 + 1;
                    if (v117 < (int32_t)VCALL(v112, 11)(v112)) {
                        v114 = v117;
                    } else {
                        break;
                    }
                }
            }
            v118 = VCALL(v99, 129)(v99, v107->f0x11aa_16);
            if (__builtin_expect(!!((uint16_t)v118 == 0xffff), 1)) {
                v119 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
            } else {
                v119 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                if ((uint8_t)(v119->f0xfa_8 - 7) < 2) {
                    v120 = 64;
                } else {
                    v121 = (struct s_1405ed890_45 *)sub_144fe37f0(v119->f0x9c_32);
                    v122 = v121->f0x30_32;
                    if (v122 == 0) {
                        v118 = (uint32_t)v118;
                        v120 = 0x2000000;
                        v119 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                    } else {
                        v123 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                        v124 = ((v123 >> 16) ^ v123) * 0x85ebca6b;
                        v125 = ((v124 >> 13) ^ v124) * 0xc2b2ae35;
                        v126 = (v125 >> 16) ^ v125;
                        v127 = (void *)v121->f0x38_64;
                        v118 = (uint32_t)v118;
                        v128 = (uint8_t)v126 & 0x7f;
                        v129 = v126 >> 7;
                        for (;;) {
                            v130 = v129 & (v122 - 1);
                            v131 = ((char *)(v127)) + (uint64_t)v130 * 144;
                            v132 = *(uint128_t *)v131;
                            v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v133 != 0) {
                                v134 = (uint16_t)v133;
                                do {
                                    if (*(uint32_u *)(((char *)(v131)) + ((uint64_t)ctz32(v134) << 3) + 16) == v123) {
                                        v120 = 0x2000000;
                                        v119 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                                        goto L_b70;
                                    }
                                    v135 = (v134 - 1) & v134;
                                    v134 = v135;
                                } while (v134 != 0);
                            }
                            if (movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) != 0) break;
                            v129 = v130 + 1;
                        }
                        v120 = 0x2000000;
                        v119 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_90[16]));
                    }
                }
            L_b70:
                v136 = *(uint64_u *)(*(uint64_u *)&local_90[32] + 136) + ((uint32_t)(uint16_t)v118 << 4);
                *(uint64_u *)v136 = v120;
                *(uint64_u *)(v136 + 8) = 0;
                v113 = v113 & 0x1002017ef3fe0;
            }
            v137 = VCALL(v99, 129)(v99, v107->f0x11ac_16);
            if (__builtin_expect(!!((uint16_t)v137 == 0xffff), 0)) {
                v101 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_90[32]));
                v138 = (void *)v101->f0x88_64;
            } else {
                if ((uint8_t)(v119->f0xfa_8 - 7) > 1) {
                    v139 = (struct s_1405ed890_52 *)sub_144fe37f0(v119->f0x9c_32);
                    v140 = v139->f0x30_32;
                    if (v140 == 0) {
                        v137 = (uint32_t)v137;
                        v141 = 0x2000000;
                    } else {
                        v142 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                        v143 = ((v142 >> 16) ^ v142) * 0x85ebca6b;
                        v144 = ((v143 >> 13) ^ v143) * 0xc2b2ae35;
                        v145 = (v144 >> 16) ^ v144;
                        v146 = (void *)v139->f0x38_64;
                        v137 = (uint32_t)v137;
                        v147 = (uint8_t)v145 & 0x7f;
                        v148 = v145 >> 7;
                        for (;;) {
                            v149 = v148 & (v140 - 1);
                            v150 = ((char *)(v146)) + (uint64_t)v149 * 144;
                            v151 = *(uint128_t *)v150;
                            v152 = movemask8x16(v_eq8x16(v151, v_shuffle8x16(v147, v147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v152 != 0) {
                                v153 = (uint16_t)v152;
                                do {
                                    if (*(uint32_u *)(((char *)(v150)) + ((uint64_t)ctz32(v153) << 3) + 16) == v142) {
                                        v141 = 0x2000000;
                                        goto break_b73;
                                    }
                                    v154 = (v153 - 1) & v153;
                                    v153 = v154;
                                } while (v153 != 0);
                            }
                            if (movemask8x16(v_select8x16(v151, v_neg8x16(v151), v151) & v_ne8x16(v151, 0)) != 0) {
                                v141 = 0x2000000;
                                break;
                            }
                            v148 = v149 + 1;
                        }
                    }
                } else {
                    v141 = 64;
                }
            break_b73:
                v101 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_90[32]));
                v138 = (void *)v101->f0x88_64;
                v155 = ((char *)(v138)) + ((uint32_t)(uint16_t)v137 << 4);
                *(uint64_u *)v155 = v141;
                *(uint64_u *)(((char *)(v155)) + 8) = 0;
                v113 = v113 & 0xffffffffffefffff;
            }
            v156 = ((struct s_14003b4a0_32 *)(*(ptr_u *)((*(uint64_u *)(*(uint64_u *)&local_90[24] + 8) & 0xfffffffffffffff0) + 32)));
            v157 = (struct s_1405ed890_50 *)sub_144e4c850(v156->f0x58_32, v156->f0x84_8);
            v158 = *(uint64_u *)(v157->f0x28_64 + ((uint32_t)((uint64_t)v107->f0x11a8_16 * 5) << 4) + 56);
            v159 = ((char *)(v138)) + ((uint32_t)(uint16_t)v105 << 4);
            *(uint64_u *)v159 = v158;
            *(uint64_u *)(((char *)(v159)) + 8) = v113;
            v103 = *(uint64_u *)&local_90[64];
            if ((uint16_t)v108 == 0xffff) {
                v105 = v158;
                goto continue_b79;
            }
            v160 = ((struct s_1405ed890_51 *)(*(ptr_u *)&local_90[24]));
            if ((uint8_t)sub_14540e2e0(v160->f0x8_64, ((void *)(v160->f0x98_64)), (uint32_t)v106) == 0) {
                v161 = v107->f0x1193_16;
                if (((uint32_t)v161 & 0x180) == 0) {
                    v105 = v161;
                    goto continue_b79;
                }
            }
            v105 = (uint32_t)(uint16_t)v108 << 4;
            *(uint64_u *)(((char *)(v138)) + v105 + 8) = 0;
        continue_b79:
            v106 = v106 + 1;
        } while (v106 != *(uint64_u *)&local_90[72]);
    }
    v162 = ((struct s_14005d3e0_43 *)(*(ptr_u *)&local_90[48]));
    v163 = (v162 == NULL) | *(uint8_t *)&local_90[44];
    if (v163 != 0) {
        return (v105 & 0xffffffffffffff00) | v163;
    }
    v164 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v165 = v162->f0x14_16;
    v166 = rol64(0xfffffffffffffffe, v165 & 0x3f);
    v167 = ((char *)((void *)v164)) + ((uint32_t)v165 >> 6 << 3);
    v168 = ((char *)(v167)) + 5016;
    *(uint64_u *)v168 = *(uint64_u *)v168 & v166;
    v169 = ((char *)(v167)) + 5008;
    *(uint64_u *)v169 = *(uint64_u *)v169 & v166;
    *(ptr_u *)&local_90[24] = ((char *)((void *)v164)) + 5016;
    v170 = (uint8_t)v162->f0x14_16;
    v171 = v170 * 24;
    v172 = v171 + (uint64_t)g_14a9b3708;
    v173 = *(uint32_u *)v172;
    for (;;) {
        v174 = *(uint32_u *)v172;
        v175 = v173 == v174;
        *(uint32_u *)v172 = v175 ? v173 & 0xfeffffff : v174;
        v176 = v175 ? (uint64_t)v173 : (uint64_t)v174;
        if (v173 != v174) {
            v173 = v176;
        } else {
            break;
        }
    }
    if ((v176 & 0xff0000) == 0) {
        if ((v176 & 0xff00) != 0) {
            v177 = *(uint32_u *)v172;
            for (;;) {
                v178 = *(uint32_u *)v172;
                v179 = v177 == v178;
                *(uint32_u *)v172 = v179 ? v177 & 0xffff00ff : v178;
                v180 = v179 ? (uint64_t)v177 : (uint64_t)v178;
                if (v177 != v178) {
                    v177 = v180;
                } else {
                    break;
                }
            }
            v181 = (v180 >> 8) & 0xff;
            if (v181 != 0) {
                v182 = ((char *)((void *)g_14a9b3710)) + v171;
                v183 = *(uint64_u *)v182;
                *(uint64_u *)local_90 = v183;
                for (;;) {
                    if (v183 < 0) {
                        if ((uint8_t)sub_1400062d0(v182, v181, local_90) != 0) break;
                        v183 = *(uint64_u *)local_90;
                    } else {
                        v184 = *(uint64_u *)v182;
                        v185 = v183 == v184;
                        *(uint64_u *)v182 = v185 ? v183 + ((uint64_t)v181 << 32) : (uint64_t)v184;
                        v183 = v185 ? v183 : v184;
                        if (*(uint64_u *)local_90 == (uint64_t)v183) break;
                        *(uint64_u *)local_90 = v183;
                    }
                }
            }
        }
    } else {
        v186 = ((char *)((void *)g_14a9b3718)) + v171;
        v187 = v176 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v187 & 0xff0000) == 0) break;
            v188 = *(uint32_u *)v172;
            v189 = (uint32_t)v187 == v188;
            *(uint32_u *)v172 = v189 ? (uint32_t)(v187 - 0x10000) : v188;
            v190 = (uint32_t)v187 != v188;
            if (v190) {
                v187 = v189 ? (uint64_t)(uint32_t)v187 : (uint64_t)v188;
            } else {
                v191 = *(uint64_u *)v186;
                for (;;) {
                    *(uint64_u *)local_90 = v191;
                    for (;;) {
                        if (v191 > -1) {
                            v192 = *(uint64_u *)v186;
                            v193 = v191 == v192;
                            *(uint64_u *)v186 = v193 ? v191 + 4294967296 : v192;
                            v191 = v193 ? v191 : v192;
                            if (*(uint64_u *)local_90 == (uint64_t)v191) goto break_b105;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v186, 1, local_90) != 0) goto break_b105;
                        v191 = *(uint64_u *)local_90;
                    }
                }
            }
        break_b105:
            if (!v190) break;
        }
    }
    v194 = ((struct s_140105560_36 *)(*(ptr_u *)&local_90[48]));
    v195 = v194->f0x15_8;
    v196 = v194->f0x14_8;
    v197 = (uint64_t)v195 - 1;
    v198 = ((uint32_t)v195 << 8) | v196;
    v199 = v194->f0x14_16;
    v200 = (uint16_t)v198 == v199;
    v194->f0x14_16 = v200 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v197 == 0) | v196) | ((uint32_t)(uint8_t)v197 << 8)) : v199;
    v201 = v200 ? (uint64_t)v198 : ((uint64_t)v198 & 0xffffffffffff0000) | v199;
    if (v200) {
        v202 = v197;
    } else {
        for (;;) {
            v203 = (uint8_t)(v201 >> 8) - 1;
            v204 = v194->f0x14_16;
            v205 = (uint16_t)v201 == v204;
            v194->f0x14_16 = v205 ? (uint16_t)(((uint8_t)(v201 >> 8) == 1 ? 255 : (uint32_t)v201 & 0xff) | ((uint32_t)v203 << 8)) : v204;
            v206 = v205 ? v201 : (v201 & 0xffffffffffff0000) | v204;
            if ((uint16_t)v201 != v204) {
                v201 = v206;
            } else {
                v202 = v203;
                v201 = v206;
                break;
            }
        }
    }
    if (v202 == 0) {
        v207 = *(uint16_u *)&g_14a9b3dac;
        v208 = *(uint16_u *)&g_14a9b3dae;
        v201 = *(uint32_u *)&g_14a9b3da8;
        do {
            v209 = v207;
            *(uint16_u *)(g_14a9b3d20 + (v170 << 1)) = v207;
            v210 = (uint32_t)v201;
            v211 = (v209 << 32) | ((uint64_t)v208 << 48) | v210;
            v212 = *(uint64_u *)&g_14a9b3da8;
            v213 = v211 == v212;
            *(uint64_u *)&g_14a9b3da8 = v213 ? (v209 << 48) | (v170 << 32) | v210 : v212;
            v201 = v213 ? v211 : v212;
            v207 = v201 >> 32;
            v208 = v201 >> 48;
        } while (v211 != v212);
    }
    if (*(uint8_t *)&local_90[12] != 0) {
        return v201;
    }
    v214 = v194->f0x15_8;
    v215 = v194->f0x14_8;
    v216 = ((uint32_t)v214 << 8) | v215;
    v217 = v194->f0x14_16;
    v218 = (uint16_t)v216 == v217;
    v194->f0x14_16 = v218 ? (uint16_t)(((uint32_t)(uint8_t)(v214 + 1) << 8) | v215) : v217;
    if (v218) {
        v219 = v214;
        v220 = v215;
    } else {
        v221 = v218 ? (uint64_t)v216 : ((uint64_t)v216 & 0xffffffffffff0000) | v217;
        for (;;) {
            v222 = v194->f0x14_16;
            v223 = (uint16_t)v221 == v222;
            v194->f0x14_16 = v223 ? (uint16_t)((uint32_t)v221 + 256) : v222;
            if ((uint16_t)v221 != v222) {
                v221 = v223 ? v221 : (v221 & 0xffffffffffff0000) | v222;
            } else {
                break;
            }
        }
        v219 = (uint32_t)v221 >> 8;
        v220 = v221;
    }
    if (v219 == 0) {
        for (;;) {
        continue_1405ee2bd:
            v224 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v224 >> 32) == 64) continue;
            v225 = v224 >> 48;
            v226 = *(uint64_u *)&g_14a9b3da8;
            v227 = v224 == v226;
            *(uint64_u *)&g_14a9b3da8 = v227 ? (uint32_t)(v224 + 1) | ((v225 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v225 << 1)) << 48)) : v226;
            if (v227) {
                v228 = v224 >> 32;
            } else {
                v229 = v227 ? v224 : v226;
                for (;;) {
                    if ((uint16_t)(v229 >> 32) == 64) goto continue_1405ee2bd;
                    v230 = v229 >> 48;
                    v231 = *(uint64_u *)&g_14a9b3da8;
                    v232 = v229 == v231;
                    *(uint64_u *)&g_14a9b3da8 = v232 ? (uint32_t)(v229 + 1) | ((v230 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v230 << 1)) << 48)) : v231;
                    if (v229 != v231) {
                        v229 = v232 ? v229 : v231;
                    } else {
                        v228 = v229 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v228 <= 63) break;
        }
        v233 = (uint8_t)v228;
        v234 = v233 | 0x100;
        v235 = (uint32_t)v220 | 0x100;
        for (;;) {
            v236 = v194->f0x14_16;
            v237 = (uint16_t)v235 == v236;
            v194->f0x14_16 = v237 ? v234 : v236;
            v235 = v237 ? v235 : (v235 & 0xffffffffffff0000) | v236;
            if (v237) break;
            v234 = ((uint32_t)v235 & 0xffffff00) | v233;
        }
        v220 = v228;
    } else {
        for (; v220 == 255; v220 = v194->f0x14_16) {
        }
    }
    v238 = (uint64_t)v220 * 24;
    v239 = v238 + (uint64_t)g_14a9b3708;
    v240 = ((char *)((void *)g_14a9b3710)) + v238;
    v241 = *(uint32_u *)v239;
    for (;;) {
    continue_b141:
        if (__builtin_expect(!!((v241 & 0x1ff0000) == 0), 0)) {
            v242 = *(uint32_u *)v239;
            v243 = v241 == v242;
            *(uint32_u *)v239 = v243 ? v241 + 1 : v242;
            if (v241 == v242) {
                v201 = (uint64_t)1 << (v220 & 0x3f);
                v244 = *(uint64_u *)&local_90[24] + ((uint64_t)((uint32_t)v220 >> 6) << 3);
                *(uint64_u *)v244 = *(uint64_u *)v244 | v201;
                break;
            }
            v241 = v243 ? (uint64_t)v241 : (uint64_t)v242;
        } else {
            v245 = v241;
            v246 = *(uint32_u *)v239;
            v247 = v241 == v246;
            *(uint32_u *)v239 = v247 ? v241 + 256 : v246;
            if (v241 != v246) {
                v241 = v247 ? v245 : (uint64_t)v246;
                continue;
            }
            v248 = ((uint32_t)*(uint64_u *)v240 >> 7) & 0xffffff;
            v249 = *(uint64_u *)v240;
            v250 = v248;
            while (v250 != 0) {
                if (v249 < 4294967296) {
                    pause();
                    v249 = *(uint64_u *)v240;
                } else {
                    v251 = *(uint64_u *)v240;
                    v252 = v249 == v251;
                    *(uint64_u *)v240 = v252 ? v249 + -4294967296 : v251;
                    v253 = v252 ? v249 : v251;
                    if (v249 == v253) {
                        v241 = v245;
                        goto continue_b141;
                    }
                    v249 = v253;
                }
                v250 = v250 - 1;
            }
            v254 = *(uint64_u *)v240;
            do {
                *(uint64_u *)local_90 = v254;
                for (; v254 <= 4294967295; v254 = *(uint64_u *)local_90) {
                    if ((uint8_t)sub_140006180(v240, 1, local_90) != 0) {
                        v241 = v245;
                        goto continue_b141;
                    }
                }
                v255 = *(uint64_u *)v240;
                v256 = v254 == v255;
                *(uint64_u *)v240 = v256 ? v254 + -4294967296 : v255;
                v254 = v256 ? v254 : v255;
            } while (*(uint64_u *)local_90 != (uint64_t)v254);
            v241 = v245;
        }
    }
    return v201;
}

void sub_1405ee6c0(struct s_1405ee6c0_0 *a1)
{
    void *v1, *v9, *v13, *v31, *v46, *v47, *v48, *v53, *v55, *v57, *v58, *v63, *v89, *v97, *v103, *v134,
        *v144;
    struct s_1405ee6c0_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v21, v25, v26, v27, v30, v33, v38,
        v40, v41, v43, v45, v49, v50, v54, v56, v83, v88, v90, v91, v92, v93, v95, v96, v99, v100, v101,
        v102, v133, v136, v137, v138, v139, v140, v142, v143, v146, v147, v148, v149;
    struct s_1405ee6c0_35 *v4;
    uint128_t v10, v14, v85, v94, v98, v109, v114, v115, v116, v141, v145;
    int32_t v20, v105, v111, v118, v124, v127, v154, v157;
    uint64_t v22, v32, v34, v35, v36, v37, v42, v44, v52, v113, v126, v156, v158;
    int64_t v23, v106, v110, v123, v155, v161;
    struct s_1405ee6c0_36 *v24;
    struct s_1405ee6c0_37 *v28;
    uint16_t v29;
    uint8_t v39;
    struct s_141f818d0_0 *v51;
    struct s_1405ee6c0_39 *v59, *v64, *v77;
    int16_t v60, v61, v67, v71, v74;
    float v62, v65, v66, v68, v69, v70, v72, v73, v75, v76, v78, v79, v80, v81, v84, v86, v87, v104, v107,
        v108, v119, v121, v122, v125, v128, v129, v130, v131, v135, v150, v151, v152, v153, v159;
    struct s_1405ee6c0_40 *v82;
    struct s_1405ee6c0_43 *v112;
    bool v117;
    struct s_1405ee6c0_44 *v120;
    struct s_1405ee6c0_46 *v132;
    struct s_1405ee6c0_52 *v160;
    struct s_1407cd2d0_1 *v162;
    uint8_t local_428[92];
    uint8_t local_378[64];
    uint8_t local_338[104];
    uint8_t local_2d0[120];
    uint8_t local_258[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1405ee6c0_33 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1405ee7d2;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v4 = NULL;
                        goto break_b11;
                    }
                    v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_1405ee7d2:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = NULL;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b11:
    *(uint64_u *)&local_428[80] = 22;
    *(uint32_u *)&local_338[96] = 22;
    *(ptr_u *)&local_428[64] = v2;
    v20 = a1->f0x94_32;
    *(uint32_u *)&local_338[100] = v20;
    if (v20 < 1) {
        v21 = 0;
    } else if (v4 == NULL) {
        memset(local_2d0, 0, (uint64_t)(uint32_t)v20 << 2);
        *(uint64_u *)&local_428[84] = 0xffffffff00000001;
        if (v20 == 1) {
            v21 = 1;
        } else {
            v22 = (uint64_t)(uint32_t)v20 - 1;
            do {
                v22 = v22 - 1;
            } while (v22 != 0);
            v21 = 1;
        }
    } else {
        v23 = 0;
        do {
            v24 = ((struct s_1405ee6c0_36 *)(*(ptr_u *)(a1->f0x98_64 + (v23 << 3))));
            v25 = v24->f0x1198_64;
            v26 = v25 & 4;
            v27 = v25 & 0x20;
            v28 = (struct s_1405ee6c0_37 *)sub_140453390(v24->f0x11a4_32, v4, (uint8_t)(v27 >> 5), (v27 | (uint64_t)v26) == 0, (uint8_t)(v26 >> 2), (uint8_t)((v25 >> 26) & 1));
            v29 = v4->f0x10_16;
            if (v29 == 0) {
                v30 = 0xffffffff;
            } else {
                v31 = (void *)v4->f0x8_64;
                v30 = 0xffffffff;
                v32 = 0;
                do {
                    v30 = v31 == v28 ? (uint32_t)v32 : v30;
                    v32 = v32 + 1;
                    v31 = ((char *)(v31)) + 240;
                } while (v29 != v32);
            }
            if ((v28->f0xd4_32 & 0xfffffffd) != 0) {
                v33 = *(uint32_u *)&local_428[84];
                if (v33 == 0) {
                    v34 = 0;
                } else {
                    v35 = (uint64_t)&local_428[88];
                    v36 = (uint64_t)v33 << 2;
                    while (*(uint32_u *)v35 != v30) {
                        if (v36 == 4) {
                            v34 = v33;
                            goto L_b30;
                        }
                        v35 = v35 + 4;
                        v36 = v36 - 4;
                    }
                    v37 = v35 - (uint64_t)&local_428[88];
                    if ((uint32_t)(v37 >> 2) != -1) {
                        v38 = v37 >> 2;
                        goto continue_b31;
                    }
                    v34 = v33;
                }
            L_b30:
                *(uint32_u *)&local_428[84] = v33 + 1;
                *(uint32_u *)(local_428 + (v34 << 2) + 88) = v30;
                v38 = v33;
            } else {
                v39 = v24->f0x11b3_8;
                if (((v23 <= v39) | (v39 == -1)) != 0) {
                    v40 = *(uint32_u *)&local_428[84];
                    *(uint32_u *)&local_428[84] = v40 + 1;
                    *(uint32_u *)(local_428 + ((uint64_t)v40 << 2) + 88) = v30;
                    v38 = v40;
                } else {
                    v38 = *(uint32_u *)(local_428 + ((uint64_t)(uint32_t)v39 << 2) + 344);
                }
            }
        continue_b31:
            *(uint32_u *)(local_428 + (v23 << 2) + 344) = v38;
            v23 = v23 + 1;
        } while (v23 < (int32_t)a1->f0x94_32);
        v21 = *(uint32_u *)&local_428[84];
    }
    v41 = a1->f0x64_32;
    if (v41 > v21) {
        v42 = v21;
        v43 = v41;
        do {
            v44 = *(uint64_u *)(a1->f0x68_64 + (v42 << 3));
            if (v44 != 0) {
                sub_144d9c130(v44);
                v43 = a1->f0x64_32;
            }
            v42 = v42 + 1;
        } while (v42 < v43);
        v45 = *(uint32_u *)&local_428[84];
        if (v43 >= v45) {
            v21 = v45;
        } else if (a1->f0x60_32 >= v45) {
            v21 = v45;
        } else {
            if (__builtin_expect(!!(v45 < 5), 0)) {
                v46 = ((char *)((void *)a1)) + 112;
            } else {
                v46 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
                v43 = a1->f0x64_32;
            }
            v47 = (void *)a1->f0x68_64;
            if (v43 != 0) {
                memcpy(v46, v47, (uint64_t)v43 << 3);
                v47 = (void *)a1->f0x68_64;
            }
            if (__builtin_expect(!!(((v47 == NULL) | ((uint64_t)a1 + 112 == (uint64_t)v47)) == 0), 0)) {
                sub_144d9c130(((uint64_t)(v47)));
            }
            a1->f0x68_64 = (uint64_t)v46;
            a1->f0x60_32 = v45;
            v21 = *(uint32_u *)&local_428[84];
        }
        a1->f0x64_32 = v45;
    }
    *(ptr_u *)&local_428[72] = v4;
    if (v21 != 0) {
        v48 = ((char *)((void *)a1)) + 112;
        v49 = 0;
        do {
            v50 = a1->f0x64_32;
            if (v50 > v49) goto continue_b64;
            v51 = (struct s_141f818d0_0 *)sub_144f97130(160);
            if (v51 == NULL) {
                v52 = v50;
            } else {
                sub_141f818d0(v51);
                v52 = a1->f0x64_32;
            }
            if ((uint32_t)v52 != a1->f0x60_32) {
                v53 = (void *)a1->f0x68_64;
            } else {
                v54 = ((uint32_t)v52 < 2 ? 1 : (uint32_t)v52 >> 1) + (uint32_t)v52;
                if (v54 < 5) {
                    v53 = v48;
                } else {
                    v53 = (void *)sub_144d9c140(8, (uint64_t)v54 << 3);
                    v52 = a1->f0x64_32;
                }
                v55 = (void *)a1->f0x68_64;
                if ((uint32_t)v52 != 0) {
                    memcpy(v53, v55, (uint64_t)(uint32_t)v52 << 3);
                    v55 = (void *)a1->f0x68_64;
                }
                if (__builtin_expect(!!(((v55 == NULL) | (v48 == v55)) == 0), 0)) {
                    sub_144d9c130(((uint64_t)(v55)));
                }
                a1->f0x68_64 = (uint64_t)v53;
                a1->f0x60_32 = v54;
                v52 = a1->f0x64_32;
            }
            a1->f0x64_32 = v52 + 1;
            *(ptr_u *)(((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 3)) = v51;
            v21 = *(uint32_u *)&local_428[84];
        continue_b64:
            v56 = v49 + 1;
            v49 = v56;
        } while (v49 < v21);
    }
    v57 = ((char *)(v1)) + 32;
    v58 = *(ptr_u *)(*(uint64_u *)v57 + 248);
    v59 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v58));
    v60 = v59->f0x3c_16;
    v61 = v59->f0x40_16;
    if (((v60 != -1) & (v61 != -1)) == 0) {
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_258 = 0x3f800000;
        *(uint32_u *)&local_258[20] = 0x3f800000;
        *(uint32_u *)&local_258[40] = 0x3f800000;
        VCALL(v1, 27)(v1, (uint32_t)*(int16_u *)(*(uint64_u *)v58 + 64), local_258);
        v62 = *(float_u *)&local_258[52];
        v63 = *(ptr_u *)(*(uint64_u *)v57 + 248);
        v64 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v63));
        v65 = as_f32((uint32_t)((uint128_t)as_u32(v62) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v66 = f32_max_x86(v65, v62);
        v67 = v64->f0x44_16;
        if (v67 == -1) {
            v68 = v66;
        } else {
            VCALL(v1, 27)(v1, (uint32_t)v67, local_258);
            v69 = *(float_u *)&local_258[52];
            v63 = *(ptr_u *)(*(uint64_u *)v57 + 248);
            v70 = as_f32((uint32_t)((uint128_t)as_u32(v69) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v64 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v63));
            v68 = f32_max_x86(v70, v69) + v66;
        }
        v71 = v64->f0x48_16;
        if (v71 != -1) {
            VCALL(v1, 27)(v1, (uint32_t)v71, local_258);
            v72 = *(float_u *)&local_258[52];
            v63 = *(ptr_u *)(*(uint64_u *)v57 + 248);
            v73 = as_f32((uint32_t)((uint128_t)as_u32(v72) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v64 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v63));
            v68 = f32_max_x86(v73, v72) + v68;
        }
        v74 = v64->f0x4c_16;
        if (v74 != -1) {
            VCALL(v1, 27)(v1, (uint32_t)v74, local_258);
            v75 = *(float_u *)&local_258[52];
            v76 = as_f32((uint32_t)((uint128_t)as_u32(v75) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v63 = *(ptr_u *)(*(uint64_u *)v57 + 248);
            v68 = f32_max_x86(v76, v75) + v68;
        }
        v77 = ((struct s_1405ee6c0_39 *)(*(ptr_u *)v63));
        *(uint32_u *)&local_428[60] = ((uint64_t)v77 & 0xffffffffffffff00) | (uint8_t)(v77->f0x464_16 != 0);
        v78 = 0.0f;
        v79 = 0.0f;
        v80 = f32_max_x86(v68 + v68, 0.0001f);
    } else {
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_258 = 0x3f800000;
        *(uint32_u *)&local_258[20] = 0x3f800000;
        *(v256_u *)local_338 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_258[40] = 0x3f800000;
        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_338 = 0x3f800000;
        *(uint32_u *)&local_338[20] = 0x3f800000;
        *(uint32_u *)&local_338[40] = 0x3f800000;
        VCALL(v1, 27)(v1, (uint32_t)v60, local_258);
        VCALL(v1, 27)(v1, (uint32_t)v61, local_338);
        v81 = *(float_u *)&local_258[52];
        v82 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_428[64]));
        v83 = v82->f0x30_32;
        v84 = *(float_u *)&local_338[52];
        v85 = (uint128_t)as_u32(v84) ^ u128(0x8000000080000000, 0x8000000080000000);
        v86 = f32_max_x86(as_f32((uint32_t)v85), v84);
        v87 = v86 + f32_max_x86(as_f32(as_u32(v81) ^ 0x80000000), v81);
        if (v83 == 0) {
            v88 = 0xffffffff;
            v89 = (void *)v82->f0x38_64;
        } else {
            v90 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v91 = ((v90 >> 16) ^ v90) * 0x85ebca6b;
            v92 = ((v91 >> 13) ^ v91) * 0xc2b2ae35;
            v93 = (v92 >> 16) ^ v92;
            v89 = (void *)v82->f0x38_64;
            v94 = (uint8_t)v93 & 0x7f;
            v95 = v93 >> 7;
            for (;;) {
                v96 = v95 & (v83 - 1);
                v97 = ((char *)(v89)) + (uint64_t)v96 * 144;
                v98 = *(uint128_t *)v97;
                v99 = movemask8x16(v_eq8x16(v98, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v99 != 0) {
                    v100 = (uint16_t)v99;
                    do {
                        v101 = ctz32(v100);
                        if (*(uint32_u *)(((char *)(v97)) + ((uint64_t)v101 << 3) + 16) == v90) {
                            v88 = v101 | (v96 << 4);
                            goto break_b84;
                        }
                        v102 = (v100 - 1) & v100;
                        v100 = v102;
                    } while (v100 != 0);
                }
                if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) {
                    v88 = 0xffffffff;
                    break;
                }
                v95 = v96 + 1;
            }
        }
    break_b84:
        v103 = (void *)v82->f0x28_64;
        *(uint32_u *)&local_428[60] = 0;
        v104 = *(float_u *)(*(uint64_u *)(((char *)(v103)) + ((uint64_t)*(uint32_u *)(((char *)(v89)) + (uint64_t)(v88 >> 4) * 144 + ((uint64_t)(v88 & 0xf) << 3) + 20) << 3)) + 36);
        v78 = as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v87 == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v85, as_u32(v87), 0, 32)));
        v79 = v86 + v104;
        v80 = 0.0f;
    }
    if ((int32_t)a1->f0x64_32 >= 1) {
        v105 = a1->f0x94_32;
        v106 = 0;
        v107 = 0.0f;
        v108 = 0.0f;
        do {
            if (v105 < 1) {
                v109 = 0;
            } else {
                v110 = 0;
                v109 = 0;
                v111 = 0;
                do {
                    if ((uint64_t)v106 == *(uint32_u *)(local_428 + (v110 << 2) + 344)) {
                        *(v256_u *)local_338 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_338 = 0x3f800000;
                        *(uint32_u *)&local_338[20] = 0x3f800000;
                        *(uint32_u *)&local_338[40] = 0x3f800000;
                        v112 = ((struct s_14002e3c0_33 *)(*(ptr_u *)(a1->f0x98_64 + (v110 << 3))));
                        v113 = sub_144f85470(((struct s_1400016d0_33 *)(v112->f0x1160_64)), (uint16_t)v112->f0x11a0_32);
                        VCALL(v1, 27)(v1, (uint32_t)v113, local_338);
                        v105 = a1->f0x94_32;
                        v109 = v_fadd32x4(v109, *(uint128_u *)&local_338[48]);
                        v111 = v111 + 1;
                    }
                    v110 = v110 + 1;
                } while (v110 < v105);
                if (v111 >= 1) {
                    v114 = (uint128_t)as_u32((float)v111);
                    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                    v116 = rcpps(v115);
                    v109 = v_fmul32x4(v109, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116));
                }
            }
            *(uint128_t *)(&local_258[16] + (v106 << 4)) = v109;
            v117 = 0.0f > as_f32((uint32_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3));
            *(uint8_t *)(local_428 + v106 + 440) = v117;
            if (v117) {
                v108 = v108 + 1.0f;
            } else {
                v107 = v107 + 1.0f;
            }
            v118 = a1->f0x64_32;
            v106 = v106 + 1;
        } while (v106 < v118);
        if (v118 >= 1) {
            v119 = 1.0f / v78;
            v120 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_428[72]));
            v121 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v108) & insert128(0x3f800000, as_u32(1.0f / v108), 0, 32)));
            v122 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v107) & insert128(0x3f800000, as_u32(1.0f / v107), 0, 32)));
            v123 = 0;
            v124 = v118;
            v125 = 0.0f;
            do {
                v126 = (uint64_t)local_428 + (v123 << 2);
                v127 = *(uint32_u *)(v126 + 88);
                if (__builtin_expect(!!(v127 < 0), 0)) {
                    if (*(int32_u *)&g_1492e3520 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        v128 = 1.0f;
                        goto continue_b106;
                    }
                    sub_1455db8cc(&g_1492e3520);
                    if (*(uint32_u *)&g_1492e3520 != -1) {
                        v128 = 1.0f;
                    } else {
                        sub_140faf270(((struct s_140faf270_0 *)(&g_1492e3430)));
                        atexit(sub_1424f1a80);
                        sub_1455db934(&g_1492e3520);
                        v128 = 1.0f;
                    }
                } else {
                    v129 = *(float_u *)(v120->f0x8_64 + (int64_t)v127 * 240);
                    if (__builtin_expect(!!(v129 > 0.0f), 0)) {
                        v128 = v129;
                        goto continue_b106;
                    }
                    if (!(v78 > 0.0f)) {
                        if (*(uint8_t *)&local_428[60] == 0) {
                            v128 = 1.0f / (float)v124;
                        } else {
                            *(v256_u *)local_378 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_378[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_378 = 0x3f800000;
                            *(uint32_u *)&local_378[20] = 0x3f800000;
                            *(uint32_u *)&local_378[40] = 0x3f800000;
                            v130 = *(float_u *)(&local_258[20] + (v123 << 4));
                            VCALL(v1, 27)(v1, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v57 + 248) + 1124), local_378);
                            v131 = *(float_u *)&local_378[52];
                            v132 = ((struct s_140106fd0_42 *)(*(ptr_u *)&local_428[64]));
                            v133 = v132->f0x30_32;
                            v134 = (void *)v132->f0x38_64;
                            v135 = v131 - v130;
                            if (v133 == 0) {
                                v136 = 0xffffffff;
                            } else {
                                v137 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                                v138 = ((v137 >> 16) ^ v137) * 0x85ebca6b;
                                v139 = ((v138 >> 13) ^ v138) * 0xc2b2ae35;
                                v140 = (v139 >> 16) ^ v139;
                                v141 = (uint8_t)v140 & 0x7f;
                                v142 = v140 >> 7;
                                for (;;) {
                                    v143 = v142 & (v133 - 1);
                                    v144 = ((char *)(v134)) + (uint64_t)v143 * 144;
                                    v145 = *(uint128_t *)v144;
                                    v146 = movemask8x16(v_eq8x16(v145, v_shuffle8x16(v141, v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v146 != 0), 0)) {
                                        v147 = (uint16_t)v146;
                                        do {
                                            v148 = ctz32(v147);
                                            if (*(uint32_u *)(((char *)(v144)) + ((uint64_t)v148 << 3) + 16) == v137) {
                                                v136 = v148 | (v143 << 4);
                                                goto break_b119;
                                            }
                                            v149 = (v147 - 1) & v147;
                                            v147 = v149;
                                        } while (v147 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0)) != 0) {
                                        v136 = 0xffffffff;
                                        break;
                                    }
                                    v142 = v143 + 1;
                                }
                            }
                        break_b119:
                            v150 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_428[64] + 40) + ((uint64_t)*(uint32_u *)(((char *)(v134)) + (uint64_t)(v136 >> 4) * 144 + ((uint64_t)(v136 & 0xf) << 3) + 20) << 3)) + 36);
                            v151 = v131 - v150;
                            v152 = as_f32((uint32_t)((uint128_t)as_u32(v151) ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v128 = f32_max_x86(v152, v151) * f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v130) ^ u128(0x8000000080000000, 0x8000000080000000))), v130) / (f32_max_x86(f32_max_x86(as_f32(as_u32(v135) ^ 0x80000000), v135), 0.0001f) * v80);
                        }
                    } else if (*(uint8_t *)(local_428 + v123 + 440) != 0) {
                        v128 = v121 * f32_fma(-v79, v119, 1.0f);
                    } else {
                        v128 = v122 * (v79 * v119);
                    }
                }
            continue_b106:
                *(float_u *)(v126 + 248) = v128;
                v153 = v125 + v128;
                v123 = v123 + 1;
                v154 = a1->f0x64_32;
                v124 = v154;
                v125 = v153;
            } while (v123 < v124);
            if (v154 >= 1) {
                if (*(uint8_t *)&local_428[60] != 0) {
                    v153 = v153 + v153;
                }
                v155 = 0;
                do {
                    v156 = (uint64_t)local_428 + (v155 << 2);
                    v157 = *(uint32_u *)(v156 + 88);
                    if (v157 < 0) {
                        if (__builtin_expect(!!(*(int32_u *)&g_1492e3520 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
                            v158 = (uint64_t)&g_1492e3430;
                            goto continue_b128;
                        }
                        sub_1455db8cc(&g_1492e3520);
                        if (*(uint32_u *)&g_1492e3520 != -1) {
                            v158 = (uint64_t)&g_1492e3430;
                        } else {
                            sub_140faf270(((struct s_140faf270_0 *)(&g_1492e3430)));
                            atexit(sub_1424f1a80);
                            sub_1455db934(&g_1492e3520);
                            v158 = (uint64_t)&g_1492e3430;
                        }
                    } else {
                        v158 = (int64_t)v157 * 240 + *(uint64_u *)(*(uint64_u *)&local_428[72] + 8);
                    }
                continue_b128:
                    v159 = *(float_u *)(v156 + 248);
                    v160 = (struct s_1405ee6c0_52 *)sub_144f2e340(((void *)(a1->f0x68_64)), (uint32_t)v155);
                    sub_141f819d0(((struct s_140105560_48 *)(v160)), v1, v158, f32_max_x86(0.01f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v153), (uint128_t)as_u32(v159 * (1.0f / v153)), (uint128_t)as_u32(v159)))));
                    v160->f0x94_8 = v160->f0x94_8 | 1;
                    v155 = v155 + 1;
                } while (v155 < (int32_t)a1->f0x64_32);
            }
        }
    }
    if ((int32_t)a1->f0x94_32 >= 1) {
        v161 = 0;
        do {
            v162 = (struct s_1407cd2d0_1 *)sub_144f2e340(((void *)(a1->f0x68_64)), *(uint32_u *)(local_428 + (v161 << 2) + 344));
            sub_1407cd2d0(((struct s_1407cd2d0_0 *)(*(uint64_u *)(a1->f0x98_64 + (v161 << 3)))), v162);
            v161 = v161 + 1;
        } while (v161 < (int32_t)a1->f0x94_32);
    }
    return;
}

void *sub_1405ef460(uint32_t a1)
{
    uint16_t v1;
    struct s_1405ef460_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 2) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1405ef460_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x28_64 + v2->f0x20_64);
        }
    }
    return NULL;
}

int8_t sub_1405ef4b0(uint32_t a1)
{
    return sub_140302d90(a1);
}

void sub_1405ef4c0(struct s_1405ef4c0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    sub_1405ef520(((struct s_1405ef520_0 *)(a1)));
    v1 = a1->f0x94_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x98_64;
    v3 = 0;
    do {
        v4 = (int32_t)*(int16_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 4512) - 30;
        if (v4 <= 21) {
            *(uint8_t *)(((char *)((void *)a1)) + v4 + 200) = v3;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

uint128_t sub_1405ef520(struct s_1405ef520_0 *a1)
{
    uint128_t xmm0;
    uint128_t v1;

    v1 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)(((char *)((void *)a1)) + 200) = v1;
    a1->f0xd6_64 = 0xffffffffffffffff;
    return v1;
}

void sub_1405ef540(struct s_1405ef540_0 *a1, struct s_1405ef540_1 *a2, int16_t a3, struct s_1405ef650_1 *a4, uint64_t a5)
{
    uint64_t v1, v5;
    int16_t v2;
    struct s_1405ef970_1 *v3;
    void *v4;

    v1 = a5;
    a1->f0x1160_64 = (uint64_t)a2;
    a1->f0x11a0_32 = ((uint32_t)a1->f0x11a2_16 << 16) | (uint16_t)a3;
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + ((int64_t)a3 << 1));
    if (v2 == -1) {
        return;
    }
    v3 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24)));
    v4 = (void *)sub_144f485a0(v3);
    v5 = sub_144f85470(a2, (uint16_t)a3);
    a1->f0x11a4_32 = *(uint32_u *)(((char *)(sub_144e35030(((void *)(*(uint64_u *)v4)), (uint32_t)v5))) + 28);
    sub_1405efa40(a1);
    sub_1405ef970(((struct s_1400f3720_0 *)(a1)), v3, (uint32_t)v2);
    sub_1405ef650(a1, a4);
    sub_1405ef7c0(a1, v1, v3);
    sub_1405efd70(a1);
    sub_145331830(a1, (uint32_t)v2, v4);
    sub_1405ef860(((struct s_1405ef860_0 *)(a1))); return;
}

float sub_1405ef650(struct s_1405ef650_0 *a1, struct s_1405ef650_1 *a2)
{
    int32_t v1, v2, v3;

    v1 = a2->f0xc_32;
    a1->f0x1284_32 = v1;
    v2 = a2->f0x0_32;
    a1->f0x1288_32 = v2;
    a1->f0x128c_32 = a2->f0x14_32;
    sub_1405ef6f0(a1, v1, v2);
    sub_1405ef6c0(a1, a1->f0x128c_32, 1);
    a1->f0x129c_32 = a2->f0x10_32;
    v3 = a2->f0x2c_32;
    a1->f0x12a4_32 = v3;
    return as_f32(v3);
}

uint128_t sub_1405ef6c0(struct s_1405ef6c0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t xmm0;
    float v1;

    a1->f0x1298_32 = a2;
    if (a3 != 0) {
        v1 = as_f32((uint32_t)a2) * a1->f0x1094_f32 / a1->f0x1090_f32;
        a1->f0x129c_f32 = v1;
        xmm0 = insert128(a2, as_u32(v1), 0, 32);
    }
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return xmm0;
}

uint128_t sub_1405ef6f0(struct s_1405ef6f0_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7, v8;

    if (!(a2 > 0.0f)) {
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            a1->f0x1290_32 = 0x3d23d70a;
            goto L_1405ef782;
        }
        v1 = a1->f0x109c_f32;
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32(as_f32((uint32_t)a3) * a1->f0x1098_f32 / v1), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)));
        a1->f0x1290_f32 = v2;
        v3 = f32_min_x86(v2 * 0.99f, as_f32((uint32_t)a3));
    } else {
        a1->f0x1290_f32 = a2;
        if (as_f32((uint32_t)a3) > 0.0f) {
            v4 = a2;
            v5 = f32_min_x86(v4 * 0.99f, as_f32((uint32_t)a3));
            a1->f0x1294_f32 = v5;
            goto L_1405ef782;
        }
        v6 = a1->f0x1098_f32;
        if (!(v6 > 0.0f)) {
            a1->f0x1290_32 = 0x3d23d70a;
            goto L_1405ef782;
        }
        v3 = a2 * a1->f0x109c_f32 / v6;
    }
    a1->f0x1294_f32 = v3;
L_1405ef782:
    v7 = a1->f0x1290_64;
    v8 = v_select32x4(v_fcmp_olt32x4(v7, u128(0x3d23d70a3d4ccccd, 0x3d23d70a3d4ccccd)), u128(0x3d23d70a3d4ccccd, 0x3d23d70a3d4ccccd), v_fmin_x86_32x4(0x409fae1440a00000, v7));
    a1->f0x1290_64 = v8;
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return v8;
}

void sub_1405ef7c0(struct s_1405ef7c0_0 *a1, uint64_t a2, struct s_144e25cf0_0 *a3)
{
    struct s_1405ef7c0_33 *v1;
    void *v2;
    int16_t v3;

    v1 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x1160_64 + 32)));
    v2 = (void *)v1->f0xf8_64;
    v3 = *(uint16_u *)(*(uint64_u *)v2 + ((uint64_t)((a1->f0x11a0_32 & 0xfffe) != 30) << 2) + 104);
    if (__builtin_expect(!!(v3 != -1), 0)) {
        a2 = (uint16_t)sub_144e25cf0(a3, (uint32_t)v3) != 0xffff ? a2 | 0x1000000 : a2;
        v1 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x1160_64 + 32)));
        v2 = (void *)v1->f0xf8_64;
    }
    a1->f0x1198_64 = (uint8_t)sub_1405efb60(v1->f0x60_64, v2) == 0 ? a2 : a2 | 0x200;
    return;
}

void sub_1405ef860(struct s_1405ef860_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x11b8_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.00019144826f, 0.01f);
    a1->f0x1154_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4400) = v256(0, 0, 0, 0);
    a1->f0x1150_8 = 0;
    sub_1453d0340(((struct s_1407b5af0_0 *)(((char *)((void *)a1)) + 4960)));
    sub_1405ef910(((struct s_1405ef910_0 *)(((char *)((void *)a1)) + 5008))); return;
}

void sub_1405ef910(struct s_1405ef910_0 *a1)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4;
    uint64_t v3;

    a1->f0x4_32 = (uint32_t)a1->f0x6_16 << 16;
    a1->f0xc_32 = 0;
    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = a1->f0x14_16;
    if (__builtin_expect(!!(v2 < 8964), 0)) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = *(uint16_u *)v3;
        *(uint16_u *)v3 = v4 - 1;
        if (v4 == 1) {
            sub_1400b2470(v1, v2);
        }
    }
    a1->f0x14_16 = 0xffff;
    a1->f0x0_32 = 0;
    return;
}

void sub_1405ef970(struct s_1405ef970_0 *a1, struct s_1405ef970_1 *a2, uint32_t a3)
{
    int16_t v1;
    struct s_1405ef970_32 *v2;
    uint64_t v3, v6, v7, v9, v10;
    uint16_t v4, v5;
    void *v8;
    struct s_14017dc60_0 *v11;

    v1 = (uint16_t)sub_144e25cf0(a2, a3);
    if (v1 != -1) {
        a1->f0x11ae_16 = v1;
        v2 = (struct s_1405ef970_32 *)a2->f0x1a8_64;
        v3 = v2->f0x20_64 + (int64_t)v1 * 112;
        v4 = *(uint16_u *)(v3 + 26);
        v5 = *(uint16_u *)(v3 + 32);
        if (v4 < v5) {
            v6 = v4;
            v7 = 0;
            v8 = (void *)(((uint32_t)((uint64_t)v4 * 5) << 4) + v2->f0x28_64 + 48);
            for (;;) {
                *(uint16_u *)(((char *)((void *)a1)) + (v7 << 1) + 4520) = v6;
                v6 = v6 + 1;
                v9 = *(uint64_u *)v8 + 17;
                *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
                if (v6 >= v5) break;
                if (v7 < 2) {
                    v7 = v7 + 1;
                    v8 = ((char *)(v8)) + 80;
                } else {
                    break;
                }
            }
        }
    }
    v10 = sub_14532f530(a1);
    a1->f0x11b0_16 = (uint16_t)sub_144e25cf0(a2, (uint32_t)v10);
    v11 = (struct s_14017dc60_0 *)a1->f0x980_64;
    if (v11 != NULL) {
        sub_14017dc60(v11, 1);
    }
    a1->f0x980_64 = 0;
    return;
}

struct s_1405efa40_16 *sub_1405efa40(struct s_1405efa40_0 *a1)
{
    struct s_1405efa40_33 *v1;
    uint32_t v2, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_1405efa40_35 *v3;
    void *v4, *v12;
    uint128_t v9, v13;
    struct s_1405efa40_16 *v19;

    v1 = (struct s_1405efa40_33 *)sub_144fe37f0(*(uint32_u *)(a1->f0x1160_64 + 156));
    a1->f0x1168_64 = (uint64_t)v1 + 16;
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x38_64;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = ((char *)(v4)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v5) goto continue_1405efaf0;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        v3 = NULL;
                        goto break_b10;
                    }
                    v3 = ((struct s_140104a30_33 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                    goto break_b10;
                continue_1405efaf0:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b10:
    v19 = (struct s_1405efa40_16 *)a1->f0x1188_64;
    if (v19 != NULL) {
        v19->f0x1c_64 = v3->f0xe0_64;
    }
    a1->f0x1170_64 = (uint64_t)v3;
    return v19;
}

int8_t sub_1405efb60(uint64_t a1, void *a2)
{
    uint64_t rax;
    struct s_1405efb60_32 *v1;
    uint8_t v2, v18;
    uint32_t v3, v8, v14, v15;
    uint64_t v4, v7, v13, v16;
    void *v5, *v6, *v11, *v12;
    struct s_1405efb60_34 *v9;
    uint32_t v10;
    struct s_1405efb60_33 *v17;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    v2 = v1 == NULL;
    if (__builtin_expect(!!(((a1 == 0) | v2) == 0), 0)) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v4 = v3;
                goto L_b1;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v4 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + v7);
                v9 = ((struct s_1405efb60_34 *)(((char *)(v6)) + v8));
                if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
                v7 = v7 + 4;
                if (v4 == v7) goto L_b1;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                v4 = (uint32_t)v10;
                goto L_b1;
            }
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v4 = (uint32_t)v10;
            for (;;) {
                v14 = (uint32_t)(v13 + v4) >> 1;
                v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
                v9 = ((struct s_1405efb60_34 *)(((char *)(v12)) + v15));
                v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v4 = v14 - 1;
                } else {
                    v13 = v14 + 1;
                }
                if ((int32_t)v13 > (int32_t)v4) goto L_b1;
            }
        }
        if (v9 != NULL && v9->f0x19_8 != 0) {
            return sub_140006170(*(uint32_u *)(v9->f0x10_64 + 20));
        }
    } else {
        v4 = (rax & 0xffffffffffffff00) | v2;
    }
L_b1:
    v17 = ((struct s_1405efb60_33 *)(*(ptr_u *)a2));
    v18 = 1;
    if (v17->f0x4ec_16 == 0xffff && v17->f0x4f4_16 == 0xffff && v17->f0x4fc_16 == 0xffff && v17->f0x504_16 == 0xffff && v17->f0x50c_16 == 0xffff && v17->f0x514_16 == 0xffff && v17->f0x51c_16 == 0xffff && v17->f0x524_16 == 0xffff && v17->f0x52c_16 == 0xffff && v17->f0x534_16 == 0xffff && v17->f0x53c_16 == 0xffff && v17->f0x544_16 == 0xffff && v17->f0x54c_16 == 0xffff && v17->f0x554_16 == 0xffff && v17->f0x55c_16 == 0xffff && v17->f0x564_16 == 0xffff && v17->f0x56c_16 == 0xffff && v17->f0x574_16 == 0xffff && v17->f0x57c_16 == 0xffff && v17->f0x584_16 == 0xffff && v17->f0x58c_16 == 0xffff) {
        v18 = v17->f0x594_16 != 0xffff;
    }
    return v18;
}

void sub_1405efd70(struct s_1405efd70_0 *a1)
{
    struct s_1405efd70_33 *v1;
    struct s_1405efd70_34 *v2;
    bool v3, v7;
    struct s_1405efd70_35 *v4;
    uint32_t v5, v6, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v31,
        v32, v33, v34, v36;
    void *v8, *v16, *v29, *v35;
    uint128_t v13, v17, v26, v30;

    v1 = (struct s_1405efd70_33 *)sub_14515d910(*(uint32_u *)(a1->f0x1160_64 + 156));
    v2 = (struct s_1405efd70_34 *)a1->f0x1188_64;
    v3 = ((uint8_t)a1->f0x1198_64 & 4) == 0;
    a1->f0x11b4_32 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)v3 << 2));
    if (v2 != NULL) {
        v4 = (struct s_1405efd70_35 *)a1->f0x1168_64;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v6 = v4->f0x20_32;
        v7 = v6 == 0;
        if (__builtin_expect(!!(v7), 0)) {
            v8 = (void *)v4->f0x28_64;
            v9 = 0xffffffff;
        } else {
            v10 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v8 = (void *)v4->f0x28_64;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v12 >> 7;
            for (;;) {
                v15 = v14 & (v6 - 1);
                v16 = ((char *)(v8)) + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) == v5) {
                            v9 = v20 | (v15 << 4);
                            goto break_b10;
                        }
                        v21 = (v19 - 1) & v19;
                        v19 = v21;
                    } while (v19 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0), 1)) {
                    v9 = 0xffffffff;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    break_b10:
        if (v7) {
            v22 = 0xffffffff;
        } else {
            v23 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & (v6 - 1);
                v29 = ((char *)(v8)) + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 3) + 16) == v5) {
                            v22 = v33 | (v28 << 4);
                            goto break_b19;
                        }
                        v34 = (v32 - 1) & v32;
                        v32 = v34;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                    v22 = 0xffffffff;
                    break;
                }
                v27 = v28 + 1;
            }
        }
    break_b19:
        v35 = (void *)v4->f0x18_64;
        if (v3) {
            v36 = *(uint32_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3)) + 100);
        } else {
            v36 = *(uint32_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 20) << 3)) + 104);
        }
        v2->f0x4_32 = v36;
        v2->f0x8_32 = v36;
    }
    sub_1405f0420(a1, v1->f0x154_32);
    a1->f0x12f0_32 = 0;
    return;
}

int32_t sub_1405effb0(struct s_1405effb0_0 *a1, struct s_1405effb0_1 *a2)
{
    int32_t v1, v2, v3;
    float v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20;
    uint64_t v8;
    uint128_t v14;

    v1 = a2->f0x0_32;
    v2 = a2->f0xc_32;
    v3 = (uint32_t)v_fcmp_une32x4((uint128_t)v1, (uint128_t)a1->f0x1294_32) | (uint32_t)v_fcmp_une32x4((uint128_t)v2, (uint128_t)a1->f0x1290_32);
    if (((uint8_t)v3 & 1) != 0) {
        a1->f0x1284_32 = v2;
        a1->f0x1288_32 = v1;
        sub_1405ef6f0(a1, v2, v1);
    }
    v4 = a1->f0x129c_f32;
    v5 = a1->f0x1298_f32;
    v6 = a2->f0x10_f32;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 == 0.0f), (uint128_t)as_u32(v5), (uint128_t)as_u32(v4)));
    if (v6 != v7) {
        a1->f0x129c_f32 = v6;
        v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v8 = v3;
    }
    v9 = a2->f0x14_f32;
    if (__builtin_expect(!!(v9 != v5), 0)) {
        a1->f0x128c_f32 = v9;
        sub_1405ef6c0(a1, v9, 0);
        v8 = (v8 & 0xffffffffffffff00) | 1;
    }
    v10 = a2->f0x18_f32;
    v11 = a1->f0x12b4_f32;
    if (__builtin_expect(!!(v10 != v11), 0)) {
        sub_1405f1480(a1, v10);
        v8 = (v8 & 0xffffffffffffff00) | 1;
    }
    v12 = a2->f0x1c_f32;
    v13 = a1->f0x12b8_f32;
    if (__builtin_expect(!!(v12 != v13), 0)) {
        sub_1405f12d0(a1, v12);
        v8 = (v8 & 0xffffffffffffff00) | 1;
    }
    v14 = sub_1405f0140(a1->f0x1290_32, a2->f0x24_32);
    v15 = as_f32((uint32_t)v14) + a2->f0x20_f32;
    v16 = a1->f0x12a8_f32;
    if (v15 != v16) {
        sub_1405f1ab0(a1, v15);
        v8 = (v8 & 0xffffffffffffff00) | 1;
    }
    v17 = a2->f0x28_f32;
    v18 = a1->f0x12a0_f32;
    if (__builtin_expect(!!(v17 != v18), 0)) {
        sub_1424f1de0(a1, v17);
        v8 = (v8 & 0xffffffffffffff00) | 1;
    }
    v19 = a2->f0x2c_f32;
    v20 = a1->f0x12a4_f32;
    if (__builtin_expect(!!(v19 != v20), 0)) {
        a1->f0x12a4_f32 = v19;
        v8 = (v8 & 0xffffffffffffff00) | 1;
    }
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

uint128_t sub_1405f0140(float a1, float a2)
{
    return as_u128(asinf(a2 * 0.001f / a1)) ^ u128(0x8000000080000000, 0x8000000080000000);
}

void sub_1405f0170(uint64_t a1, uint32_t a2, struct s_145330dd0_2 *a3)
{
    if (*(uint32_u *)&g_146c31470 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31470)), a3); return;
    }
    if (*(uint32_u *)&g_146c3147c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3147c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31488 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31488)), a3); return;
    }
    if (*(uint32_u *)&g_146c31494 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31494)), a3); return;
    }
    if (*(uint32_u *)&g_146c314a0 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314a0)), a3); return;
    }
    if (*(uint32_u *)&g_146c314ac == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314ac)), a3); return;
    }
    if (*(uint32_u *)&g_146c314b8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314b8)), a3); return;
    }
    if (*(uint32_u *)&g_146c314c4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314c4)), a3); return;
    }
    if (*(uint32_u *)&g_146c314d0 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314d0)), a3); return;
    }
    if (*(uint32_u *)&g_146c314dc == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314dc)), a3); return;
    }
    if (*(uint32_u *)&g_146c314e8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314e8)), a3); return;
    }
    if (*(uint32_u *)&g_146c314f4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314f4)), a3); return;
    }
    if (*(uint32_u *)&g_146c31500 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31500)), a3); return;
    }
    if (*(uint32_u *)&g_146c3150c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3150c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31518 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31518)), a3); return;
    }
    if (*(uint32_u *)&g_146c31524 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31524)), a3); return;
    }
    if (*(uint32_u *)&g_146c31530 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31530)), a3); return;
    }
    if (*(uint32_u *)&g_146c3153c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3153c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31548 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31548)), a3); return;
    }
    if (*(uint32_u *)&g_146c31554 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31554)), a3); return;
    }
    if (*(uint32_u *)&g_146c31560 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31560)), a3); return;
    }
    if (*(uint32_u *)&g_146c3156c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3156c)), a3); return;
    }
    if (*(uint32_u *)&g_146c31578 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31578)), a3); return;
    }
    if (*(uint32_u *)&g_146c31584 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31584)), a3); return;
    }
    if (*(uint32_u *)&g_146c31590 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31590)), a3); return;
    }
    if (*(uint32_u *)&g_146c3159c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3159c)), a3); return;
    }
    if (*(uint32_u *)&g_146c315a8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c315a8)), a3); return;
    }
    if (*(uint32_u *)&g_146c315b4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c315b4)), a3); return;
    }
    return;
}

void sub_1405f0420(struct s_1405f0420_0 *a1, uint64_t a2)
{
    struct s_1405f0420_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v24, v26, v29, v30, v31, v33, v36,
        v37, v38, v39, v42, v43, v46, v47, v48, v49, v52, v53;
    void *v8, *v12, *v18, *v25, *v27, *v32, *v40, *v44;
    uint128_t v9, v13, v23, v41, v45;
    struct s_1405f0420_34 *v19;
    float v20, v34, v35, v50;
    uint16_t v21;
    uint64_t v22, v28;
    struct s_1405f0420_37 *v51;
    uint32_t local_6c;

    v1 = (struct s_1405f0420_32 *)a1->f0x1168_64;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1405f04cd;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = (void *)v1->f0x18_64;
                v19 = ((struct s_1405f0420_34 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                v20 = v19->f0x120_f32;
                v21 = v19->f0x200_16;
                if (v21 == 0) {
                    v22 = 0;
                    v23 = 0xbf800000;
                    v24 = 0;
                } else {
                    v25 = (void *)v19->f0x1f8_64;
                    v26 = a1->f0x1198_64;
                    v27 = ((char *)(v25)) + 4;
                    if (__builtin_expect(!!(((uint8_t)v26 & 0x20) != 0), 0)) {
                        v28 = 0;
                        for (;;) {
                            v29 = *(uint32_u *)v27;
                            if ((((uint8_t)v29 >> 2) & (uint8_t)((v26 & 4) >> 2)) != 0 || (v29 & 9) != 0) break;
                            v28 = v28 + 1;
                            if (v21 == v28) {
                                v22 = 0;
                                v23 = 0xbf800000;
                                v24 = 0;
                                goto L_b23;
                            }
                            v27 = ((char *)(v27)) + 52;
                        }
                    } else {
                        v30 = v26 & 4;
                        v28 = 0;
                        for (;;) {
                            v31 = *(uint32_u *)v27;
                            if ((((uint8_t)v31 >> 2) & (uint8_t)(v30 >> 2)) != 0 || (((uint8_t)v31 >> 1) & (v30 == 0)) != 0 || (v31 & 8) != 0) break;
                            v28 = v28 + 1;
                            if (__builtin_expect(!!(v21 == v28), 0)) {
                                v22 = 0;
                                v23 = 0xbf800000;
                                v24 = 0;
                                goto L_b23;
                            }
                            v27 = ((char *)(v27)) + 52;
                        }
                    }
                    local_6c = a2;
                    v32 = ((char *)(v25)) + v28 * 52;
                    v33 = *(uint32_u *)v32;
                    v22 = sub_140faf700(v33);
                    v34 = *(float_u *)(((char *)(v32)) + 12);
                    v23 = *(uint32_u *)(((char *)(v32)) + 8);
                    a1->f0x1178_64 = (uint64_t)v32;
                    a2 = (uint32_t)a2;
                    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v34), (uint128_t)as_u32(v20), (uint128_t)as_u32(v34)));
                    v24 = v33;
                }
            L_b23:
                if ((uint32_t)a2 != 0) {
                    v22 = sub_140faf700((uint32_t)a2);
                }
                if (v22 == 0) {
                    v22 = sub_140faf700(0xe4df46d5);
                    v24 = 0xe4df46d5;
                }
                v35 = *(float_u *)(g_14615d748 + ((uint64_t)(*(uint8_t *)(a1->f0x1160_64 + 250) == 7) << 2));
                v36 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
                v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                v39 = (v38 >> 16) ^ v38;
                v40 = (void *)v1->f0x28_64;
                v41 = (uint8_t)v39 & 0x7f;
                v42 = v39 >> 7;
                for (;;) {
                    v43 = v42 & v3;
                    v44 = ((char *)(v40)) + (uint64_t)v43 * 144;
                    v45 = *(uint128_t *)v44;
                    v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v46 != 0) {
                        v47 = (uint16_t)v46;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 3) + 16) != v36) goto continue_1405f06be;
                            v49 = (v43 << 4) | v48;
                            if (v49 == -1) {
                                v50 = v35 * v20 * (a1->f0x1290_f32 - a1->f0x1294_f32);
                                goto break_b38;
                            }
                            v51 = ((struct s_140004220_32 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)(((char *)(v40)) + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3))));
                            if (v51 == NULL) {
                                v50 = v35 * v20 * (a1->f0x1290_f32 - a1->f0x1294_f32);
                                goto break_b38;
                            }
                            v50 = v51->f0x10_f32;
                            goto break_b38;
                        continue_1405f06be:
                            v52 = (v47 - 1) & v47;
                            v47 = v52;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                        v50 = v35 * v20 * (a1->f0x1290_f32 - a1->f0x1294_f32);
                        break;
                    }
                    v42 = v43 + 1;
                }
            break_b38:
                a1->f0xac8_f32 = v50;
                sub_1406132e0(((struct s_1404731b0_0 *)(((char *)((void *)a1)) + 2784)), v22, v23);
                a1->f0xbf0_32 = v24;
                return;
            continue_1405f04cd:
                v53 = (v15 - 1) & v15;
                v15 = v53;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

uint64_t sub_1405f0760(struct s_1405f0760_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1 != NULL;
    if (((a2 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    return sub_1455bde40(((struct s_1455bde40_0 *)(a1->f0x10_64)), a2);
}

float sub_1405f0790(void *a1, struct s_1405f0790_1 *a2, uint8_t a3, uint32_t a4)
{
    uint128_t v1, v2;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(a3 ^ 1) << 2) + 500);
    if (__builtin_expect(!!(((a4 != 0) & (a2 != NULL)) == 1), 1)) {
        v2 = sub_1455bde90(((struct s_1455bde40_0 *)(a2->f0x10_64)), a4);
        v1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) != 0.0f), 0, 32), v2, v1);
    }
    return as_f32((uint32_t)v1);
}

uint128_t sub_1405f07f0(uint128_t a1, struct s_1405f07f0_1 *a2, uint32_t a3)
{
    uint128_t v1;

    if (__builtin_expect(!!(((a3 != 0) & (a2 != NULL)) == 1), 1)) {
        v1 = sub_1455bde90(((struct s_1455bde40_0 *)(a2->f0x10_64)), a3);
        a1 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) != 0.0f), 0, 32), v1, a1);
    }
    return a1;
}

struct s_1405f0840_0 *sub_1405f0840(struct s_1405f0840_0 *a1)
{
    void *v1;

    sub_140d993b0(((struct s_140d993b0_0 *)(a1)));
    sub_140603d80(((struct s_140603d80_0 *)(((char *)((void *)a1)) + 128)));
    sub_140d96dd0(((struct s_140d96dd0_0 *)(((char *)((void *)a1)) + 2784)));
    a1->f0xbf0_32 = 0;
    sub_141f80fb0(((struct s_1405f0ff0_0 *)(((char *)((void *)a1)) + 3072)));
    a1->f0x1154_32 = 0;
    a1->f0x11a4_32 = 0;
    a1->f0x1150_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4400) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 4496;
    *(uint128_t *)v1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4624) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4632) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4640) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4648) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4656) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4664) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 4672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4704) = v256(0, 0, 0, 0);
    a1->f0x135c_32 = 0xffffffff;
    sub_1453d0340(((struct s_1407b5af0_0 *)(((char *)((void *)a1)) + 4960)));
    a1->f0x139c_64 = 0xffffffff00000000;
    a1->f0x13a4_16 = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x13d0_16 = 0;
    }
    a1->f0x1180_64 = 0;
    a1->f0x1188_64 = (uint64_t)a1;
    a1->f0x1160_64 = 0;
    a1->f0x1191_8 = a1->f0x1191_8 & 0xef;
    a1->f0xac4_32 = 0xbf800000;
    a1->f0x12d8_64 = 0;
    a1->f0x12e0_32 = 0;
    a1->f0x11a0_32 = (uint32_t)a1->f0x11a2_16 << 16;
    a1->f0x11a8_64 = 0xffffffffffffffff;
    a1->f0x11b0_64 = 0xffffffff;
    a1->f0x1290_64 = 0x3f8000003f800000;
    a1->f0x12a0_32 = 0;
    a1->f0x12cc_64 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4544) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4552) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4560) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4568) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4576) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4584) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4600) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 4608) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4736) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 4744) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4796) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4804) = 0x3dcccccd00000000;
    *(v256_u *)(((char *)((void *)a1)) + 5040) = v256(0, 0, 0, 0);
    a1->f0x12e8_64 = (uint64_t)&g_149e48850;
    sub_141363800(a1);
    a1->f0xac8_64 = 0;
    a1->f0x12d4_32 = 0;
    *(uint128_t *)v1 = 0;
    a1->f0x12b8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4776) = 0;
    a1->f0x978_64 = 0xffffffffffffffff;
    a1->f0xa74_16 = 0;
    a1->f0xa7c_64 = 0;
    a1->f0xa84_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2700) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2720) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2728) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2736) = 0;
    a1->f0xac0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4848) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4864) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4872) = 0;
    a1->f0x13d4_64 = 0;
    a1->f0x13dc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4456) = 0;
    a1->f0x1178_64 = 0;
    a1->f0x1310_64 = (uint64_t)&g_149e48850;
    a1->f0x980_64 = 0;
    return a1;
}

void sub_1405f0b50(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1453317e0(a1))) + 16);
    return;
}

int8_t sub_1405f0b70(struct s_1405f0b70_0 *a1, uint64_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x1c_32 == 0), 0)) {
        v1 = a1->f0x6c_16;
        if (v1 != 1) {
            if (v1 > (int32_t)a2) {
                v2 = v1;
                *(uint32_u *)a3 = a2;
                return 1;
            }
        } else if ((uint32_t)a2 == 0) {
            v2 = a1->f0x28_64 + 28;
            a2 = *(uint32_u *)v2;
            *(uint32_u *)a3 = a2;
            return 1;
        }
        return 0;
    }
    if ((int32_t)a2 < 0 || a1->f0x6c_16 <= (uint32_t)a2) {
        return 0;
    }
    v2 = a1->f0x28_64 + (uint64_t)(uint32_t)a2 * 80 + 28;
    a2 = *(uint32_u *)v2;
    *(uint32_u *)a3 = a2;
    return 1;
}

void sub_1405f0bc0(struct s_1405f0bc0_0 *a1, struct class_1463e2020 *a2)
{
    float v1, v2, v11, v14, v15, v16, v19, v26, v31, v32;
    uint64_t v3, v9, v12, v17, v20, v25, v33, v36;
    uint128_t v4, v5, v6, v7, v8, v10, v13, v18, v21, v22, v23, v24, v27, v28, v29, v34, v35, v37, v38,
        v39;
    void *v30;

    v1 = a1->f0x0_f32;
    v2 = a1->f0xc_f32;
    v3 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0eb0)(a2->f0x20_64,   &v4);
    if ((uint8_t)v3 == 0) {
        ((void (*)(FD_ANYARGS))sub_1405f0ed0)(a2->f0x20_64,   &v5);
    } else {
        ((void (*)(FD_ANYARGS))sub_1405f0ed0)(a2->f0x20_64,   &v6);
        v4 = (uint128_t)as_u32(v1 + as_f32((uint32_t)v4));
        v5 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v2), 0, 32);
    }
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) goto L_b7;
    }
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), v5, (uint128_t)a1->f0xc_32);
    a1->f0x0_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) != 0.0f), 0, 32), v4, (uint128_t)a1->f0x0_32);
    a1->f0xc_32 = v7;
L_b7:
    ((void (*)(FD_ANYARGS))sub_145331810)(a2->f0x20_64,   &v8);
    if (!(as_f32((uint32_t)v8) > 0.0f)) {
        if ((uint8_t)sub_1453317c0(((void *)(a2->f0x20_64))) == 0) goto L_b11;
    }
    v9 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_145331810)(a2->f0x20_64,   &v10);
    if ((uint8_t)v9 == 0) {
        a1->f0x4_32 = v10;
    } else {
        a1->f0x8_f32 = as_f32((uint32_t)v10) + a1->f0x8_f32;
    }
L_b11:
    v11 = a1->f0x14_f32;
    v12 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0ef0)(a2->f0x20_64,   &v13);
    if ((uint8_t)v12 != 0) {
        v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + v11), 0, 32);
    }
    if (f32_lessgreater(as_f32((uint32_t)v13), 0.0f) || f32_unordered(as_f32((uint32_t)v13), 0.0f)) {
        v14 = as_f32((uint32_t)v13) * a1->f0x10_f32;
        v15 = a1->f0x14_f32;
        a1->f0x14_32 = v13;
        a1->f0x10_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v15) & insert128(v13, as_u32(v14 / v15), 0, 32);
    }
    v16 = a1->f0x18_f32;
    v17 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0f10)(a2->f0x20_64,   &v18);
    if ((uint8_t)v17 != 0) {
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + v16), 0, 32);
    }
    if (f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || f32_unordered(as_f32((uint32_t)v18), 0.0f)) {
        a1->f0x18_32 = v18;
    }
    v19 = a1->f0x1c_f32;
    v20 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0f30)(a2->f0x20_64,   &v21);
    if ((uint8_t)v20 != 0) {
        v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + v19), 0, 32);
    }
    if (f32_lessgreater(as_f32((uint32_t)v21), 0.0f) || f32_unordered(as_f32((uint32_t)v21), 0.0f)) {
        a1->f0x1c_32 = v21;
    }
    ((void (*)(FD_ANYARGS))sub_1405f0f70)(a2->f0x20_64,   &v22);
    if (f32_lessgreater(as_f32((uint32_t)v22), 0.0f) || f32_unordered(as_f32((uint32_t)v22), 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v23);
        if (f32_lessgreater(as_f32((uint32_t)v23), 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v24);
            v25 = 32;
            v26 = as_f32((uint32_t)v24);
        } else if (f32_unordered(as_f32((uint32_t)v23), 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v27);
            v25 = 32;
            v26 = as_f32((uint32_t)v27);
        } else {
            ((void (*)(FD_ANYARGS))sub_1405f0f70)(a2->f0x20_64,   &v28);
            v25 = 36;
            v26 = as_f32((uint32_t)v28);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1405f0f50)(a2->f0x20_64,   &v29);
        v25 = 32;
        v26 = as_f32((uint32_t)v29);
    }
    v30 = ((char *)((void *)a1)) + v25;
    v31 = *(float_u *)v30;
    if ((uint8_t)sub_1453317c0(((void *)(a2->f0x20_64))) != 0) {
        v26 = v31 + v26;
    }
    if (v26 != 0.0f) {
        if (v26 != v31) {
            *(float_u *)v30 = v26;
        }
    }
    v32 = a1->f0x28_f32;
    v33 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0f90)(a2->f0x20_64,   &v34);
    if ((uint8_t)v33 != 0) {
        v34 = insert128(v34, as_u32(as_f32((uint32_t)v34) + v32), 0, 32);
    }
    if (f32_lessgreater(as_f32((uint32_t)v34), 0.0f) || f32_unordered(as_f32((uint32_t)v34), 0.0f)) {
        a1->f0x28_32 = v34;
    }
    v35 = a1->f0x30_64;
    v36 = sub_1453317c0(((void *)(a2->f0x20_64)));
    ((void (*)(FD_ANYARGS))sub_1405f0fb0)(a2->f0x20_64,   &v37);
    ((void (*)(FD_ANYARGS))sub_1405f0fd0)(a2->f0x20_64,   &v38);
    v39 = v_shuffle32x4(v37, v38, 0, 4, 2, 3);
    if ((uint8_t)v36 != 0) {
        v39 = v_fadd32x4(v39, v35);
    }
    a1->f0x30_64 = v39;
    return;
}

void sub_1405f0eb0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0ed0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0ef0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f10(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f30(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f50(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f70(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0f90(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0fb0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0fd0(void *a1)
{
    sub_1453317e0(a1);
    return;
}

void sub_1405f0ff0(struct s_1405f0ff0_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return;
}

void sub_1405f1000(struct s_1405f1000_0 *a1, float a2)
{
    a1->f0x490_32 = as_u32(a2);
    return;
}

void sub_1405f1010(struct s_1405f1010_0 *a1, float a2)
{
    a1->f0x494_32 = as_u32(a2);
    return;
}

void sub_1405f1020(struct s_1405f1020_0 *a1, float a2)
{
    a1->f0x498_32 = as_u32(a2);
    return;
}

void sub_1405f1030(struct s_1405f1030_0 *a1, float a2)
{
    a1->f0x49c_32 = as_u32(a2);
    return;
}

uint128_t sub_1405f1040(struct s_1405f1040_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 7;
    *(v256_u *)(((char *)((void *)a1)) + 1040) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint64_u *)(((char *)((void *)a1)) + 1072) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1080) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1088) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1096) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1112) = 0x3f800000;
    a1->f0x4a0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1152) = v256(0, 0, 0, 0);
    return 0;
}

int8_t sub_1405f10b0(struct s_1405f10b0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v20;
    void *v3, *v4;
    uint64_t v5, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    v256_t v19;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint8_t local_d8[128];

    if ((uint32_t)sub_144e2b880(a1, a4) != -1) {
        return 0;
    }
    local_10c = 0xffffffff;
    if (a3 == 0) {
        return 0;
    }
    sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)a2)), a3, &local_10c);
    v1 = local_10c;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x14_32;
    v3 = ((char *)((void *)a1)) + 32;
    if (v2 != 0) {
        v4 = v3;
        v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        do {
            if (*(uint32_u *)v4 != v1) goto continue_1405f1153;
            v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 4) * 0x38e38e39;
            if (v6 == -1) break;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a4 << 2) + 1040) = v6;
            v7 = v6;
            return 1;
        continue_1405f1153:
            v4 = ((char *)(v4)) + 144;
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    sub_145126330(((void *)(*(uint64_u *)a2)), local_f8, v1);
    v8 = *(uint128_t *)local_f8;
    v9 = *(uint32_u *)&local_f8[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_e8 = v1;
    v11 = v_fadd32x4(v8, v8);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_145126340(((void *)(*(uint64_u *)a2)), &local_d8[48], v1);
    v19 = *(v256_u *)local_d8;
    *(v256_u *)&local_d8[96] = *(v256_u *)&local_d8[32];
    *(v256_u *)&local_d8[64] = v19;
    sub_144e1ece0(((struct class_146699e40 *)(*(uint64_u *)a2)), &local_108, v1);
    if (0.01f >= as_f32(local_108 & 0x7fffffff)) {
        sub_1424f19b0(((struct s_1424f19b0_0 *)(local_d8)));
    }
    v20 = a1->f0x14_32;
    a1->f0x14_32 = v20 + 1;
    memcpy(((char *)(v3)) + (uint64_t)v20 * 144, &local_e8, 144);
    v7 = a4;
    *(uint32_u *)(((char *)((void *)a1)) + (v7 << 2) + 1040) = v20;
    return 1;
}

float sub_1405f12d0(struct s_1405f12d0_0 *a1, uint128_t a2)
{
    float v1, v4;
    uint128_t v2;
    uint64_t v3;
    uint32_t v5;

    v1 = as_f32((uint32_t)a2) - a1->f0x12b8_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (v1 != 0.0f) {
        if ((a1->f0x1198_8 & 2) != 0) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v3 = ((uint64_t)(((char *)(sub_14521fe90(((char *)((void *)a1)) + 3072, 7))) + 48));
        v4 = as_f32((uint32_t)v2) + *(float_u *)v3;
        *(float_u *)v3 = v4;
        v5 = as_u32(v4);
    } else {
        v5 = 0;
    }
    a1->f0x12b8_32 = a2;
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return as_f32(v5);
}

float sub_1405f1350(struct s_1405f1350_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1405f1350_32 *v1;
    struct s_14518fd50_0 *v2;
    struct s_1405f1350_35 *v3;
    void *v4;
    uint16_t v5, v7;
    float v6, v8, v9;
    uint32_t v10;
    uint8_t local_68[8];

    v1 = (struct s_1405f1350_32 *)a1->f0x20_64;
    v2 = (struct s_14518fd50_0 *)VCALL(a1, 18)(a1);
    v3 = ((struct s_1405f1350_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e4c850(v1->f0x58_32, v1->f0x84_8))) + 16) + 32)));
    v4 = *(ptr_u *)v1->f0xf8_64;
    v5 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)a3 << 1));
    if (v5 < 0) {
        v6 = v3->f0x24_f32;
    } else {
        sub_14518fd50(v2, local_68, (uint32_t)v5, __noarg);
        v4 = *(ptr_u *)v1->f0xf8_64;
        v6 = *(float_u *)&local_68[4];
    }
    v7 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)a4 << 1));
    if (v7 < 0) {
        v8 = v3->f0x34_f32;
    } else {
        sub_14518fd50(v2, local_68, (uint32_t)v7, __noarg);
        v8 = *(float_u *)&local_68[4];
    }
    if (__builtin_expect(!!(v6 != v8), 1)) {
        sub_14518fd50(v2, local_68, (uint32_t)*(int16_u *)(*(uint64_u *)v1->f0xf8_64 + ((int64_t)a2 << 1)), __noarg);
        v9 = *(float_u *)&local_68[4] - v8;
        v10 = as_u32((v9 + v9) / (v6 - v8) + -1.0f);
    } else {
        v10 = 0x3f800000;
    }
    return as_f32(v10);
}

float sub_1405f1480(struct s_1405f1480_0 *a1, uint128_t a2)
{
    float v1, v7;
    uint128_t v2;
    uint32_t v3, v8;
    void *v4;
    uint64_t v5, v6;

    v1 = as_f32((uint32_t)a2) - a1->f0x12b4_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (v1 != 0.0f) {
        v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((a1->f0x1198_8 & 2) != 0) {
            v1 = as_f32(v3);
        }
        v4 = ((char *)((void *)a1)) + 3072;
        v5 = ((uint64_t)(((char *)(sub_14521fe90(v4, 0))) + 48));
        *(float_u *)v5 = v1 + *(float_u *)v5;
        if ((a1->f0x1198_8 & 2) != 0) {
            v2 = v3;
        }
        v6 = ((uint64_t)(((char *)(sub_14521fe90(v4, 6))) + 48));
        v7 = as_f32((uint32_t)v2) + *(float_u *)v6;
        *(float_u *)v6 = v7;
        v8 = as_u32(v7);
    } else {
        v8 = 0;
    }
    a1->f0x12b4_32 = a2;
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return as_f32(v8);
}
