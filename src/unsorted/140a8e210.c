#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a8e210.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080b90.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140102500.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140321c30.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041aa80.h"
#include "unsorted/140526680.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1407d1750.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a60570.h"
#include "unsorted/140a8f0e0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140e4fdb0.h"
#include "unsorted/140e80f90.h"
#include "unsorted/140e81040.h"
#include "unsorted/141163fa0.h"
#include "unsorted/1411641e0.h"
#include "unsorted/1414dc520.h"
#include "unsorted/14167eb70.h"
#include "unsorted/1416f6a70.h"
#include "unsorted/141774140.h"
#include "unsorted/141774370.h"
#include "unsorted/141977150.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142d46710.h"
#include "unsorted/142d46840.h"
#include "unsorted/143c8d880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e737c0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144efb270.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc0590.h"
#include "unsorted/145008a70.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451acce0.h"
#include "unsorted/1451acd40.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145351a80.h"
#include "unsorted/14545bb00.h"
#include "unsorted/14546b690.h"
#include "unsorted/145478af0.h"
#include "unsorted/1456eb320.h"
#include "unsorted/1456eb330.h"

int8_t sub_140a8e210(void)
{
    sub_140a8e230();
    sub_140a8e240();
    return 1;
}

void sub_140a8e230(void)
{
    sub_14545bb00(*(uint64_u *)&g_14a9e8908); return;
}

void sub_140a8e240(void)
{
    sub_140a8e270();
    sub_140a8e290();
    sub_140a8e390();
    sub_140a8e2d0();
    sub_140a8e450();
    sub_140a8e660();
    sub_140a8e880(); return;
}

void sub_140a8e270(void)
{
    sub_140a8e300();
    sub_140a8eac0(); return;
}

void sub_140a8e290(void)
{
    *(uint32_u *)&g_147c31850 = (uint8_t)sub_140a8e2b0();
    return;
}

int8_t sub_140a8e2b0(void)
{
    struct s_140a8e2b0_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x8_32 != 0;
}

void sub_140a8e2d0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147c31d18;
    if (__builtin_expect(!!(v1 != NULL && *(uint8_t *)&g_147c31d20 == 1), 0)) {
        sub_1401272f0(v1 + 16, 0); return;
    }
    return;
}

void sub_140a8e300(void)
{
    uint32_t v1, v3, v7;
    int32_t v2;
    void *v4;
    uint64_t v5, v6;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_147c319f8;
    if (v2 > 0) {
        v3 = *(uint32_u *)&g_14a94b4a0;
        v4 = (void *)&g_147c31970 + ((int64_t)v2 << 4);
        v5 = (int64_t)v2 + 1;
        do {
            if (v1 > *(uint32_u *)v4 + v3) {
                v6 = (int64_t)*(int32_u *)&g_147c319f8 - 1;
                *(uint32_u *)&g_147c319f8 = v6;
                *(uint128_u *)(v4 - 8) = *(uint128_u *)(g_147c31978 + (v6 << 4));
            }
            v5 = v5 - 1;
            v4 = v4 - 16;
        } while (v5 > 1);
        v7 = *(uint32_u *)&g_147c319f8;
    } else {
        v7 = v2;
    }
    if (v7 >= *(uint32_u *)&g_14a94b17c) {
        if (v1 >= *(uint32_u *)&g_14a94b2d0 + *(uint32_u *)&g_147c31ccc) {
            *(uint32_u *)&g_147c31ccc = v1;
        }
    }
    return;
}

void sub_140a8e390(void)
{
    struct s_140a60be0_0 *v1;
    struct s_140a8e390_32 *v2;
    struct s_140a8e390_33 *v3;
    uint64_t v4;

    sub_140004b40(&g_149298b98);
    v1 = *(ptr_u *)&g_147c31f10;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144d9dab0(&g_149298b98); return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 != NULL) {
        if (sub_144da6540(v2->f0x9c_32) != 0) {
            v3 = (struct s_140a8e390_33 *)sub_14504fd40(v2);
            if (v3 != NULL) {
                if ((uint8_t)sub_144e737c0(v3->f0x70_64, v3->f0x78_64, 5) != 0) {
                    sub_144d9dab0(&g_149298b98); return;
                }
            }
            v4 = sub_140a60af0(v1, 0);
            if (v4 != 0) {
                sub_140e80f90(v4, &g_147c31d28, &g_147c31d40);
            }
        }
    }
    sub_145302dc0(&g_147c31f10, 0);
    *(uint32_u *)&g_147c31f18 = 0;
    sub_144d9dab0(&g_149298b98); return;
}

uint64_t sub_140a8e450(void)
{
    struct s_140a8e450_32 *v1;
    uint64_t v2, v4;
    struct s_140e81040_0 *v3;
    struct s_1452dfd90_0 *v5;

    v1 = *(ptr_u *)&g_147c31f30;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_1451dc190(*(uint64_u *)&g_147c31f20) != 0) {
            v2 = sub_145009180(v1->f0x9c_32);
            if (v2 != 0) {
                if ((uint8_t)sub_145009150(v2, 3, 1) == 0) {
                    v3 = (struct s_140e81040_0 *)sub_1451dc190(*(uint64_u *)&g_147c31f20);
                    sub_140e81040(v3);
                }
            }
        }
    }
    v4 = sub_1451dc190(*(uint64_u *)&g_147c31f20);
    if (__builtin_expect(!!(v4 != 0 || *(uint64_u *)&g_147c31f30 == 0), 1)) {
        return v4;
    }
    sub_140004b40(&g_14abbf350);
    v5 = *(ptr_u *)&g_147c31f30;
    if (v5 != NULL) {
        sub_1452dfd90(v5, &g_147c31f30);
    }
    *(uint64_u *)&g_147c31f30 = 0;
    return sub_144d9dab0(&g_14abbf350);
}

uint64_t sub_140a8e520(struct s_140a8e520_0 *a1)
{
    struct s_1451acd40_0 *v1;
    uint16_t v2;
    uint32_t v3, v4, v8, v10, v11, v14;
    uint64_t v5;
    void *v6, *v7, *v12, *v15, *v16;
    struct s_140a8e520_32 *v9;
    struct s_1411641e0_0 *v13;
    int32_t v17;
    uint8_t local_60[32];

    v1 = (struct s_1451acd40_0 *)sub_1451acce0(local_60);
    sub_140e4fdb0(local_60);
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = sub_145351dc0(local_60, 1970);
        v6 = (void *)a1->f0x8_64;
        v7 = v6 + (uint64_t)v3 * 36;
        if ((int32_t)v5 < (int32_t)sub_145351dc0(v7 + 4, 1970)) goto continue_b10;
        v8 = a1->f0xf8_32;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = (struct s_1411641e0_0 *)sub_144fa1860(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
                    if (v13 != NULL) {
                        sub_1411641e0(v13, *(uint32_u *)v7);
                        v4 = a1->f0x10_16;
                        v6 = (void *)a1->f0x8_64;
                    }
                }
            }
        }
        v14 = v4 - 1;
        a1->f0x10_16 = v14;
        v15 = v6 + (uint64_t)(v14 & 0xffff) * 36;
        v16 = v6 + (uint64_t)(v3 & 0xffff) * 36;
        *(uint32_u *)(v16 + 32) = *(uint32_u *)(v15 + 32);
        *(v256_u *)v16 = *(v256_u *)v15;
        v3 = v3 - 1;
        v4 = a1->f0x10_16;
    continue_b10:
        v17 = v3 + 1;
        v3 = v17;
    } while ((int32_t)v3 < (uint16_t)v4);
    return (uint16_t)v4;
}

void sub_140a8e660(void)
{
    uint32_t v1, v3, v5, v8;
    struct s_140a8e660_33 *v2;
    struct s_140a8e660_34 *v4;
    uint8_t v6;
    struct s_140a8e660_35 *v7;
    uint64_t v9;
    uint8_t local_1d8[228];
    uint8_t local_b8[20];

    if (__builtin_expect(!!(*(uint64_u *)&g_147c31f38 == 0), 1)) {
        sub_140a8e7d0(); return;
    }
    if (*(uint64_u *)&g_147c31f40 == 0) {
        sub_140a8e7d0(); return;
    }
    v1 = *(uint32_u *)&g_147c32018;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144db7770(v1) == 0) {
        return;
    }
    sub_1407d1e30(local_1d8);
    v2 = (struct s_140a8e660_33 *)sub_144f3aef0(*(uint32_u *)(*(uint64_u *)&g_147c31f38 + 156));
    if (v2 == NULL) {
        v3 = 0xa4511285;
    } else if ((uint8_t)sub_143c8d880(v2->f0x4a8_64, v2->f0x4b0_16, *(uint64_u *)&g_147c31f40) != 0) {
        v3 = 0xa6664962;
    } else {
        v3 = 0xa4511285;
    }
    v4 = *(ptr_u *)&g_147c31f40;
    *(uint32_u *)&local_b8[16] = v3;
    if (v4 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = v4->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1d8[56] = v5;
    if ((uint8_t)sub_141774370(*(uint64_u *)&g_147c31f38, local_1d8, 0) != 0) {
        sub_141774140(&g_147c31fdc, *(uint32_u *)&g_14a94b3e8, *(uint32_u *)&g_14a94b0c8);
        sub_142d46710(*(uint64_u *)&g_147c31f38, *(uint64_u *)&g_147c31f40, *(uint32_u *)&local_b8[16]);
    }
    sub_140a8e7d0();
    sub_1403c9020(local_b8);
    if (*(uint16_u *)&local_1d8[226] != 0) {
        v9 = *(uint64_u *)&local_1d8[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

void sub_140a8e7d0(void)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_147c31f38 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v1 = *(ptr_u *)&g_147c31f38;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, &g_147c31f38);
        }
        *(uint64_u *)&g_147c31f38 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (*(uint64_u *)&g_147c31f40 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = *(ptr_u *)&g_147c31f40;
        if (v2 != NULL) {
            sub_1452dfd90(v2, &g_147c31f40);
        }
        *(uint64_u *)&g_147c31f40 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint32_u *)&g_146a1bfb8 = 0x7f7fffff;
    *(uint32_u *)&g_147c32018 = 0;
    return;
}

void sub_140a8e880(void)
{
    struct s_140a8e880_32 *v1;
    uint32_t v2, v5, v7, v9, v10, v15, v17;
    struct s_140a8e880_33 *v3;
    struct s_140a8e880_34 *v4;
    struct s_140a8e880_35 *v6;
    struct s_140a8e880_38 *v8;
    void *v11;
    struct s_140a8e880_39 *v12;
    struct s_1416f6a70_0 *v13;
    struct s_140a8e880_40 *v14;
    struct s_140a8e880_36 *v16;
    int8_t v18;
    uint64_t v19;
    struct s_140a8e880_37 *v20;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a8e880_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140a8e880_34 *)v3->f0x1078_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x1bc_32;
    v6 = (struct s_140a8e880_35 *)sub_144fc0590(v2);
    if (__builtin_expect(!!(v6 != NULL && v6->f0x247_8 == 1), 0)) {
        if (v5 == 0) {
            sub_140a8ea40(0); return;
        }
        if (4000.0f >= v4->f0x150_f32 * 1000.0f) {
            sub_140a8ea40(0); return;
        }
        v7 = v4->f0x1e4_32;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = (struct s_140a8e880_39 *)sub_144ef6110(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                    if (v12 != NULL) {
                        v13 = (struct s_1416f6a70_0 *)sub_144f81f90(v12->f0x128_32);
                        if (v13 != NULL) {
                            v14 = (struct s_140a8e880_40 *)sub_1416f6a70(v13, v1);
                            if (v14 == NULL) {
                                sub_140a8ea40(0); return;
                            }
                            if ((v14->f0x3e_8 & 4) == 0) {
                                sub_140a8ea40(0); return;
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = v1->f0x9c_32;
    v16 = (struct s_140a8e880_36 *)sub_144efb270(v15);
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        if (v5 != 0) {
            sub_140a8ea40(3); return;
        }
        sub_140a8ea40(2); return;
    }
    v17 = v16->f0x13c_32;
    if (v17 == 0) {
        if (v5 != 0) {
            sub_140a8ea40(3); return;
        }
        sub_140a8ea40(2); return;
    }
    v18 = (uint8_t)sub_140b8ef90(v17);
    v19 = ((uint64_t)(v18 ^ 1) << 1) + 1;
    if (v18 != 0 || v5 != 0) {
        sub_140a8ea40(v19); return;
    }
    v20 = (struct s_140a8e880_37 *)sub_144d9f7c0(v15);
    if (__builtin_expect(!!(v20 == NULL), 1)) {
        sub_140a8ea40(2); return;
    }
    if ((uint8_t)sub_144f14c70(v20->f0x14_32, 1) == 0) {
        sub_140a8ea40(2); return;
    }
    sub_140a8ea40(0); return;
}

void sub_140a8ea40(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_146a1bfb4 != a1), 0)) {
        *(uint32_u *)&g_146a1bfb4 = a1;
        sub_140a8f090();
        sub_140a8efa0(&g_147c31ce0);
        v1 = (uint32_t)sub_1456eb330(a1);
        if (v1 != -1) {
            sub_1456eb320(&g_147c31ce0, (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)&g_14a94b7a0 + (uint64_t)(v1 & 0xf) * 24 + 24);
            sub_141977760(&g_147c31ce0); return;
        }
    }
    return;
}

void sub_140a8eac0(void)
{
    uint32_t v1, v2, v3, v4, v6, v10, v13, v15, v16, v17, v21, v22, v23, v26, v30, v31, v32, v34, v37,
        v38, v41, v50, v52;
    int32_t v5, v7;
    uint64_t v8, v9, v11, v12, v18, v27, v33, v40, v43, v46, v49, v51;
    struct s_140a8eac0_32 *v14;
    struct s_140a8eac0_37 *v19;
    struct s_142d46840_1 *v20;
    struct s_140a8eac0_33 *v24;
    struct s_142d46a00_0 *v25;
    struct s_140a8eac0_38 *v28;
    struct s_140a8eac0_34 *v29;
    struct s_140a8eac0_36 *v35;
    struct s_140a8eac0_35 *v36;
    uint8_t v39, v44;
    struct s_142aa7020_0 *v42;
    struct s_142aa7020_0 *v45;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint8_t local_41c[20];
    uint32_t local_408;
    uint64_t local_3f8;
    uint8_t local_3f0[236];
    uint8_t local_2c8[176];
    uint8_t local_218[228];
    uint8_t local_f8[20];

    v1 = *(uint32_u *)&g_147c31cc8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14a94b4a4;
    v3 = *(uint32_u *)&g_147c31cc4;
    v4 = v1;
    for (;;) {
        v5 = v3 == 15 ? 0 : v3 + 1;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(g_147c31a10 + (int64_t)v5 * 44)) <= v2) break;
        v6 = v4 - 1;
        *(uint32_u *)&g_147c31cc8 = v6;
        *(uint32_u *)&g_147c31cc4 = v5;
        if (v4 == 1) {
            return;
        }
        v3 = v5;
        v4 = v6;
    }
    v7 = *(uint32_u *)&g_147c31cc0;
    v8 = (int64_t)v7 * 44;
    v9 = v8 + (uint64_t)g_147c31a28;
    if (*(uint8_t *)v9 != 0) {
        return;
    }
    v10 = (uint32_t)sub_144dc06c0(*(uint32_u *)(g_147c31a0c + v8));
    v11 = sub_144dc06c0(*(uint32_u *)(g_147c31a10 + v8));
    if (v10 <= 999 && (uint32_t)v11 < 300) {
        return;
    }
    v12 = v8 + (uint64_t)g_147c31a14;
    v13 = *(uint32_u *)v12;
    v14 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)local_41c = v13;
    if (v13 != 0) {
        *(uint8_t *)v9 = 1;
        v15 = v13;
    } else {
        v16 = (uint32_t)sub_140a8efd0(g_147c31a00 + v8, *(uint8_t *)(g_147c31a29 + v8));
        *(uint32_u *)(g_147c31a24 + v8) = v16;
        if (v16 == 0) {
            *(uint32_u *)&g_147c31cc8 = v4 - 1;
            *(uint32_u *)&g_147c31cc0 = v7 != 0 ? v7 - 1 : 15;
            return;
        }
        v17 = *(uint32_u *)(g_147c31a18 + v8);
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 != 0x1ffff) {
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v21 = v19->f0x30_32;
                v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                v20 = (struct s_142d46840_1 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0);
            }
        } else {
            v20 = NULL;
        }
        sub_142d46840(&local_408, v20, v16 == 2);
        v23 = local_408;
        *(uint8_t *)v9 = 1;
        *(uint32_u *)local_41c = v23;
        if (v23 == 0) {
            return;
        }
        v15 = v23;
    }
    v24 = (struct s_140a8eac0_33 *)sub_144dd7540(v14->f0x9c_32);
    if (v24 == NULL) {
        return;
    }
    v25 = (struct s_142d46a00_0 *)v24->f0x898_64;
    if (((v25 == NULL) | ((v24->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v26 = *(uint32_u *)(g_147c31a18 + v8);
    v27 = (uint64_t)v26 & 0x1ffff;
    if (v27 != 0x1ffff) {
        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
        if (v28 == NULL) {
            v29 = NULL;
        } else {
            v30 = v28->f0x30_32;
            v31 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
            v29 = (struct s_140a8eac0_34 *)((((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64 : 0);
        }
    } else {
        v29 = NULL;
    }
    v32 = *(uint32_u *)(g_147c31a20 + v8);
    v33 = sub_140ad67e0(v14);
    v34 = *(uint32_u *)(g_147c31a1c + v8);
    if (v34 == 0x1ffff) {
        v35 = NULL;
    } else {
        v36 = *(ptr_u *)&g_14abb6918;
        v37 = v34 & 0x1ffff;
        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
        if ((~v38 & v36->f0x30_32) != 0) {
            v35 = NULL;
        } else if ((v38 & 0x7fe0000) != (v34 & 0xfffe0000)) {
            v35 = NULL;
        } else {
            v35 = (struct s_140a8eac0_36 *)(v37 * v36->f0x8_32 + v36->f0x0_64);
        }
    }
    if (v29 == NULL) {
        *(uint64_u *)&local_41c[4] = 0;
    } else {
        v39 = v29->f0x30_8;
        *(ptr_u *)&local_41c[4] = v29;
        if (v39 != 3) {
            *(uint64_u *)&local_41c[4] = 0;
        }
    }
    v40 = v8 + (uint64_t)g_147c31a24;
    v41 = *(uint32_u *)v40;
    *(uint32_u *)&local_41c[16] = *(uint32_u *)&g_14abbef40;
    if (v41 != 3) {
        if ((uint8_t)sub_142d47020(*(uint32_u *)&local_41c[16], v32, v14, v15 == 0x606de769) == 0) {
            return;
        }
        if ((uint8_t)v33 != 0) {
            v42 = *(ptr_u *)&g_14ab739c0;
            sub_142aa7920(&local_408, v25, local_41c);
            v43 = sub_142aa7020(v42, &local_408);
            goto L_b53;
        }
    } else if ((uint8_t)v33 != 0) {
        sub_1407d1e30(local_218);
        *(uint32_u *)&local_f8[16] = v15;
        if (v35 == NULL) {
            v44 = 0;
        } else if (*(uint64_u *)&local_41c[4] == 0) {
            v44 = 0;
        } else {
            v45 = *(ptr_u *)&g_14ab739c0;
            sub_142aa7cf0(&local_408, v35, *(uint64_u *)&local_41c[4], local_218);
            v44 = (uint8_t)sub_142aa7020(v45, &local_408);
            sub_1403c9020(local_2c8);
            if (*(uint16_u *)&local_3f0[234] != 0) {
                v46 = *(uint64_u *)&local_3f0[224];
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
            }
            v47 = *(ptr_u *)local_3f0;
            if (v47 != NULL) {
                sub_1450cb0e0(v47, local_3f0);
            }
            *(uint64_u *)local_3f0 = 0;
            v48 = (struct s_1450cb0e0_0 *)local_3f8;
            if (v48 != NULL) {
                sub_1450cb0e0(v48, &local_3f8);
            }
        }
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] != 0) {
            v49 = *(uint64_u *)&local_218[216];
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
        }
        if (v44 == 0) {
            return;
        }
        v15 = *(uint32_u *)local_41c;
        goto L_b54;
    }
    v43 = sub_142d46a00(v25, v29, v32, local_41c, v35);
L_b53:
    if ((uint8_t)v43 == 0) {
        return;
    }
L_b54:
    *(uint32_u *)v12 = v15;
    v50 = *(uint32_u *)v40;
    *(uint32_u *)&g_147c31f60 = *(uint32_u *)&local_41c[16];
    if (v50 != 3) {
        return;
    }
    if (*(uint64_u *)&local_41c[4] != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_41c[4] + 32) + 612)) != 0) {
            sub_14546b690(&g_147c31f58, *(uint64_u *)&local_41c[4]);
        }
    }
    if (v35 != NULL) {
        v51 = sub_144f3aef0(v35->f0x9c_32);
        if (v51 != 0) {
            sub_145478af0(v51 + 16, 231, *(uint32_u *)&g_14abbef40);
        }
    }
    v52 = *(uint32_u *)&g_14a94b2a8;
    sub_141774140(&g_147c3208c, v52, v52);
    return;
}

void sub_140a8efa0(struct s_140a8efa0_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x4_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            sub_140a8f0e0(a1, v2);
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    a1->f0x10_8 = 0;
    return;
}

int32_t sub_140a8efd0(struct s_140a8efd0_0 *a1, uint8_t a2)
{
    float v1, v3, v4;
    bool v2;
    uint32_t v5;

    v1 = a1->f0x0_f32;
    v2 = a2 != 0;
    if (v1 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b70c : (uint64_t)&g_14a94b6f4)) {
        return 2;
    }
    v3 = a1->f0x4_f32;
    if (v3 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b710 : (uint64_t)&g_14a94b6f8)) {
        return 2;
    }
    v4 = a1->f0x8_f32;
    if (v4 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b714 : (uint64_t)&g_14a94b6fc)) {
        return 2;
    }
    if (v1 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b700 : (uint64_t)&g_14a94b6e8) || v3 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b704 : (uint64_t)&g_14a94b6ec) || v4 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b708 : (uint64_t)&g_14a94b6f0)) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_140a8f090(void)
{
    uint64_t v1, v2;

    if (*(uint8_t *)&g_147c31cf0 != 1) {
        return;
    }
    if (*(uint32_u *)&g_147c31ce4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1414dc5d0(*(uint64_u *)&g_147c31ce8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < *(uint32_u *)&g_147c31ce4);
    }
    *(uint8_t *)&g_147c31cf0 = 0;
    return;
}
