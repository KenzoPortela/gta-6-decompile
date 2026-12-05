#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14063af30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a4e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140058f30.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140073030.h"
#include "unsorted/140084350.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/140196e10.h"
#include "unsorted/14023cb90.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140301860.h"
#include "unsorted/140323580.h"
#include "unsorted/14034efb0.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140524a00.h"
#include "unsorted/140a556d0.h"
#include "unsorted/140c3f380.h"
#include "unsorted/1416a9eb0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e92980.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f16110.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f52410.h"
#include "unsorted/144f52420.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145024890.h"
#include "unsorted/145024b40.h"
#include "unsorted/1451acce0.h"
#include "unsorted/1451acd40.h"
#include "unsorted/14522eca0.h"
#include "unsorted/1452569d0.h"
#include "unsorted/145256ba0.h"
#include "unsorted/1452af620.h"
#include "unsorted/145351a80.h"
#include "unsorted/1455350b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456c0ff0.h"
#include "unsorted/1456ce8f0.h"
#include "unsorted/1456ce990.h"
#include "unsorted/1457d8360.h"
#include "unsorted/145e12b20.h"
#include "unsorted/145ed4010.h"

void sub_14063af30(void)
{
    sub_14063d1c0(*(uint8_t *)&g_14a1efc8c);
    sub_14063b2b0();
    sub_14063bb40();
    sub_145351a80();
    sub_14063b600(); return;
}

void sub_14063af60(struct s_14063af60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v17, v18, v23, v25;
    uint64_t v2, v10, v11, v12, v15, v16, v19;
    struct s_14063af60_34 *v8;
    int32_t v9, v14, v21;
    void *v13;
    struct s_14063af60_35 *v20;
    struct s_14063af60_36 *v22;
    struct s_14063fe80_1 *v24;
    uint8_t local_138[36];
    uint8_t local_114[12];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[184];

    v1 = a1->f0x64_32;
    v2 = sub_14063b230(v1);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_144f16110(v1) != 0) {
            v4 = *(uint32_u *)(((char *)(sub_144e929d0(a1->f0x64_32))) + 632);
            v5 = a1->f0xf8_32;
            if (v3 - (v4 > v5 ? v4 : v5) > 0x7530) {
                sub_14063b280(a1);
                a1->f0xfc_32 = v3;
            }
            return;
        }
        if (a1->f0x10_32 == 0 || v3 - a1->f0xf8_32 < 0xea61) {
            return;
        }
    }
    sub_14063b280(a1);
    v6 = a1->f0x10_32;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (__builtin_expect(!!(v6 != 2), 0)) {
            if (v6 == 0) {
                v7 = a1->f0x14_32;
                if ((uint8_t)sub_14063b240(v7) == 0) {
                    return;
                }
                a1->f0x64_32 = v7;
            }
        } else {
            v8 = (struct s_14063af60_34 *)sub_14522eed0(((struct s_140040120_33 *)(*(uint64_u *)&g_14a1e89d8)), a1->f0x18_32);
            if (v8 == NULL) {
                return;
            }
            v9 = v8->f0xc_32;
            if (v9 == 0) {
                return;
            }
            *(uint32_u *)local_108 = 16;
            if (v9 < 1) {
                *(uint32_u *)&local_108[4] = 0;
                sub_140642130(((struct s_140642130_0 *)(local_100)), ((struct s_140642130_1 *)(local_100)), 0);
                return;
            }
            v10 = 0;
            v11 = (uint64_t)local_f8;
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (void *)(v8->f0x10_64 + 4);
            do {
                *(uint32_u *)(v11 - 8) = v10;
                v10 = v10 + 1;
                v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                v14 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v12 & 0x7fff) * 0.0030517578f);
                *(uint32_u *)(v11 - 4) = v14;
                *(uint32_u *)v11 = *(uint8_t *)v13 - (uint32_t)v14;
                v11 = v11 + 12;
                v13 = ((char *)(v13)) + 56;
            } while ((uint32_t)v9 != v10);
            *(uint64_u *)&g_146df5b88 = v12;
            *(uint32_u *)&local_108[4] = v9;
            v15 = ((uint64_t)(uint32_t)v9 << 2) + ((uint64_t)(uint32_t)v9 << 3);
            *(uint64_u *)&local_114[4] = v15;
            sub_140642130(((struct s_140642130_0 *)(local_100)), ((struct s_140642130_1 *)(local_100 + v15)), (uint32_t)v9);
            v16 = 0;
            v17 = 0x3fffff;
            v18 = 0xffffffff;
            for (;;) {
                v19 = v8->f0x10_64 + (uint64_t)*(uint32_u *)(local_138 + v16 + 56) * 56;
                if (*(uint8_t *)(v19 + 4) == 0) goto continue_b25;
                v20 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v21 = (uint32_t)sub_1452afef0(v20, 2, *(uint32_u *)v19);
                if (v21 < 0) {
                    v18 = v21;
                    goto continue_b25;
                }
                v22 = ((struct s_14063af60_36 *)(*(ptr_u *)(v20->f0x90_64 + ((uint64_t)(uint32_t)v21 << 3))));
                if (v22->f0x18_16 == 0) {
                    v18 = v21;
                } else {
                    sub_14063fe80(local_114, v22, a1->f0x18_32, (uint8_t)v2);
                    v23 = *(uint32_u *)local_114;
                    if ((~v23 & 0x3fffff) != 0) {
                        v17 = v23;
                        v18 = v21;
                        break;
                    }
                    v17 = v23;
                    v18 = v21;
                }
            continue_b25:
                v16 = v16 + 12;
                if (*(uint64_u *)&local_114[4] == v16) {
                    if ((~v17 & 0x3fffff) == 0) {
                        return;
                    }
                    break;
                }
            }
            a1->f0x64_32 = v17;
            a1->f0x68_32 = v18;
            a1->f0x6c_32 = a1->f0x18_32;
        }
    } else {
        v24 = ((struct s_14063af60_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1->f0x18_32 << 3))));
        if (v24 == NULL) {
            return;
        }
        sub_14063fe80(local_108, v24, 0x4000, (uint8_t)v2);
        v25 = *(uint32_u *)local_108;
        if ((~v25 & 0x3fffff) == 0) {
            return;
        }
        a1->f0x64_32 = v25;
        a1->f0x68_32 = a1->f0x18_32;
    }
    a1->f0xf8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_14063b230(uint32_t a1)
{
    return sub_14063b240(a1);
}

int32_t sub_14063b240(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_144e92980(a1, 0) != 0) {
        v1 = 0;
    } else {
        v1 = sub_144e929d0(a1) != 0;
    }
    return v1;
}

void sub_14063b280(void *a1)
{
    sub_14063b290(((struct s_140268300_33 *)(((char *)(a1)) + 100))); return;
}

void sub_14063b290(struct s_14063b290_0 *a1)
{
    a1->f0x0_64 = 0xffffffff003fffff;
    a1->f0x8_32 = 0x4000;
    a1->f0xc_8 = 0;
    return;
}

void sub_14063b2b0(void)
{
    uint64_t v1, v3, v6, v8, v14;
    int32_t v2;
    void *v4, *v5, *v9, *v12, *v13;
    uint32_t v7;
    v256_t v10, v11;

    v1 = (uint64_t)*(uint32_u *)&g_14a1efcd4 + 1;
    for (;;) {
        v2 = v1 - 2;
        if (v2 < 0) break;
        v3 = (uint64_t)((uint32_t)v2 & 0x7fffffff) * 112;
        sub_14063b420(((struct s_14063b420_0 *)(*(uint64_u *)&g_14a1efcd8 + v3)));
        v4 = *(ptr_u *)&g_14a1efcd8;
        v5 = ((char *)(v4)) + v3;
        v6 = sub_14063b3a0(((struct s_14063b3a0_0 *)(v5)));
        v1 = v1 - 1;
        if ((uint8_t)v6 != 0) {
            v7 = *(uint32_u *)&g_14a1efcd4;
            v8 = v7 - 1;
            if (v7 != (uint32_t)v1) {
                v9 = ((char *)(v4)) + v8 * 112;
                *(uint64_u *)v5 = *(uint64_u *)v9;
                sub_1406411f0(((struct s_140058f30_0 *)(((char *)(v5)) + 8)), ((struct s_140058f30_0 *)(((char *)(v9)) + 8)));
                v10 = *(v256_u *)(((char *)(v9)) + 24);
                v11 = *(v256_u *)(((char *)(v9)) + 56);
                *(v256_u *)(((char *)(v5)) + 73) = *(v256_u *)(((char *)(v9)) + 73);
                *(v256_u *)(((char *)(v5)) + 56) = v11;
                *(v256_u *)(((char *)(v5)) + 24) = v10;
                v8 = *(uint32_u *)&g_14a1efcd4 - 1;
                v4 = *(ptr_u *)&g_14a1efcd8;
            }
            *(uint32_u *)&g_14a1efcd4 = v8;
            v12 = ((char *)(v4)) + v8 * 112;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v13 = ((char *)(v12)) + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
            *(uint64_u *)v13 = 0;
            break;
        }
    }
    return;
}

int8_t sub_14063b3a0(struct s_14063b3a0_0 *a1)
{
    uint32_t v1, v2;
    int32_t v3;

    if (__builtin_expect(!!(a1->f0xc_32 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x60_32;
    if (__builtin_expect(!!(v1 == 0 || *(uint32_u *)&g_14abbef40 - *(uint32_u *)(a1->f0x68_8 != 0 ? (uint64_t)a1 + 60 : (uint64_t)a1 + 24) >= v1), 1)) {
        v2 = a1->f0x64_32;
        if (v2 == 0) {
        } else {
            v3 = (uint32_t)sub_1451acf50(((struct s_14012ea30_0 *)(a1->f0x68_8 != 0 ? (uint64_t)a1 + 64 : (uint64_t)a1 + 28)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
            if ((uint32_t)(v3 < 1 ? 0 : v3 * 1000) < v2) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_14063b420(struct s_14063b420_0 *a1)
{
    uint64_t v1, v9, v19, v20;
    void *v2, *v3, *v8, *v14, *v17;
    uint32_t v4, v6, v10, v12, v13, v16, v23;
    uint32_t v5;
    int64_t v7;
    struct s_14063b420_32 *v11;
    struct s_14063b420_33 *v15;
    struct s_14063b420_34 *v18;
    uint8_t v21;
    struct s_14063b420_35 *v22;

    v1 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v2 = ((char *)((void *)a1)) + 64;
    if ((int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(v2)), 1970) > (int32_t)v1) {
        sub_1451ace10(((struct s_14012ea30_0 *)(v2)));
    }
    v3 = ((char *)((void *)a1)) + 28;
    if (__builtin_expect(!!((int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(v3)), 1970) > (int32_t)v1), 0)) {
        sub_1451ace10(((struct s_14012ea30_0 *)(v3)));
    }
    v4 = a1->f0xc_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = v4 - 1;
    if (v5 < 0) {
        v6 = v4;
    } else {
        v7 = (uint64_t)(uint32_t)v5 + 1;
        v6 = v4;
        for (;;) {
            v8 = (void *)a1->f0x10_64;
            v9 = (uint64_t)v8 + (v7 << 2) - 4;
            v10 = *(uint32_u *)v9;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v15 = (struct s_14063b420_33 *)sub_144f855e0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                        if (v15 == NULL) goto continue_b12;
                        if (((uint32_t)v15->f0x1e0_8 | 2) != 14) goto continue_b12;
                    }
                }
            }
            if ((uint32_t)v7 != v6) {
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)(v6 - 1) << 2));
                v6 = a1->f0xc_32;
            }
            v16 = v6 - 1;
            a1->f0xc_32 = v16;
            v6 = v16;
        continue_b12:
            if (v7 > 1) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x68_8 == 0) {
        return;
    }
    v17 = (void *)a1->f0x10_64;
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v19 = (uint64_t)v6 - 1;
    do {
        if ((int32_t)v19 < 0) {
            return;
        }
        v20 = v18->f0x0_64 + (*(uint32_u *)(((char *)(v17)) + ((uint64_t)((uint32_t)v19 & 0x7fffffff) << 2)) & 0x1ffff) * v18->f0x8_32;
        v21 = *(uint8_t *)(v20 + 48);
        v22 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)((v20 - v22->f0x0_64) / v22->f0x8_32) << 2;
        v19 = v19 - 1;
    } while (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v21 << 4)) + ((uint64_t)(v23 >> 5) << 2)) >> (v23 & 0x1f)) & 1));
    *(v256_u *)v2 = *(v256_u *)&g_14ab5cdc0;
    a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14063b600(void)
{
    uint64_t v1, v16, v17, v18, v22, v23, v29, v30, v31, v34, v35, v52, v53, v54, v58, v60, v61, v65,
        v67;
    uint32_t v2, v3, v6, v7, v8, v11, v12, v13, v15, v19, v20, v21, v24, v25, v26, v27, v28, v32, v33,
        v36, v37, v38, v41, v44, v45, v46, v49, v51, v55, v56, v57, v59, v62, v63, v64, v66;
    struct s_14063b600_32 *v4;
    struct s_14063b600_33 *v5;
    void *v9, *v10, *v14, *v42, *v43, *v47, *v48;
    struct s_14063b600_35 *v39;
    struct s_14063b600_36 *v40;
    struct s_14063b600_38 *v50;
    uint8_t local_198[80];
    uint8_t local_148[136];
    uint8_t local_c0[128];

    v1 = sub_140a556d0();
    v2 = *(uint32_u *)&g_147f56204;
    *(uint8_t *)&local_198[47] = v1;
    *(uint64_u *)&local_148[128] = 32;
    *(uint64_u *)&local_198[72] = 32;
    *(uint32_u *)&local_198[60] = v2;
    v3 = *(uint32_u *)&g_14a1efcc4;
    if (v3 != 0) {
        v4 = ((struct s_14063b600_32 *)(*(ptr_u *)&g_14a1efcc8));
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        *(ptr_u *)&local_198[64] = ((char *)((void *)v4)) + ((uint64_t)v3 << 8);
        v6 = 0;
        v7 = 0;
        do {
            v8 = v4->f0x7c_32;
            if (v8 != 0) {
                v9 = (void *)v4->f0x80_64;
                v10 = v9;
                do {
                    v11 = *(uint32_u *)v10;
                    if (v11 == 0x1ffff) goto continue_b26;
                    v12 = v11 & 0x1ffff;
                    v13 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v5->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b26;
                    v14 = (void *)v5->f0x0_64;
                    if (v14 == NULL) goto continue_b26;
                    v15 = *(uint32_u *)(*(uint64_u *)(((char *)(v14)) + v12 * v5->f0x8_32 + 32) + 92);
                    if (__builtin_expect(!!((v4->f0x1c_8 & 4) != 0), 0)) {
                        v16 = (uint64_t)v7 << 2;
                        v17 = (uint64_t)local_148 + v16;
                        if (v7 == 0) {
                            v18 = (uint64_t)local_148;
                        } else {
                            *(uint32_u *)&local_198[48] = v6;
                            v19 = v15 & 0x3fffff;
                            v18 = (uint64_t)local_148;
                            for (;;) {
                                v20 = *(uint32_u *)v18 & 0x3fffff;
                                if ((uint8_t)(v20 == 0x3fffff ? (uint32_t)(v19 == 0x3fffff) : (uint32_t)((v19 == v20) & (v19 != 0x3fffff))) != 0) break;
                                if (v16 == 4) {
                                    v18 = v17;
                                    break;
                                }
                                v18 = v18 + 4;
                                v16 = v16 - 4;
                            }
                            v6 = *(uint32_u *)&local_198[48];
                        }
                        if (((v7 == 32) | (v18 != v17)) != 0) goto continue_b26;
                        v21 = v7 + 1;
                        *(uint32_u *)&local_198[76] = v21;
                        v7 = v21;
                    } else {
                        v22 = (uint64_t)v6 << 2;
                        v17 = (uint64_t)local_c0 + v22;
                        if (v6 == 0) {
                            v23 = (uint64_t)local_c0;
                        } else {
                            *(uint32_u *)&local_198[48] = v6;
                            v24 = v15 & 0x3fffff;
                            v23 = (uint64_t)local_c0;
                            for (;;) {
                                v25 = *(uint32_u *)v23 & 0x3fffff;
                                if ((uint8_t)(v25 == 0x3fffff ? (uint32_t)(v24 == 0x3fffff) : (uint32_t)((v24 == v25) & (v24 != 0x3fffff))) != 0) break;
                                if (v22 == 4) {
                                    v23 = v17;
                                    break;
                                }
                                v23 = v23 + 4;
                                v22 = v22 - 4;
                            }
                            v6 = *(uint32_u *)&local_198[48];
                        }
                        if (((v6 == 32) | (v23 != v17)) != 0) goto continue_b26;
                        v26 = v6 + 1;
                        *(uint32_u *)&local_148[132] = v26;
                        v6 = v26;
                    }
                    *(uint32_u *)v17 = v15;
                continue_b26:
                    v10 = ((char *)(v10)) + 4;
                } while ((uint64_t)v10 != (uint64_t)v9 + ((uint64_t)v8 << 2));
            }
            v27 = v4->f0x64_32;
            v28 = v27 & 0x3fffff;
            if (v28 == 0x3fffff) goto continue_b48;
            if (*(uint8_t *)&local_198[47] == 0 && (v4->f0x70_8 & 1) == 0) goto continue_b48;
            if ((v4->f0x1c_8 & 4) != 0) {
                v29 = (uint64_t)v7 << 2;
                v30 = (uint64_t)local_148 + v29;
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v31 = (uint64_t)local_148;
                } else {
                    v31 = (uint64_t)local_148;
                    for (;;) {
                        v32 = *(uint32_u *)v31 & 0x3fffff;
                        if (v32 != 0x3fffff && v28 == v32) break;
                        if (v29 == 4) {
                            v31 = v30;
                            break;
                        }
                        v31 = v31 + 4;
                        v29 = v29 - 4;
                    }
                }
                if (((v7 == 32) | (v31 != v30)) != 0) goto continue_b48;
                v33 = v7 + 1;
                *(uint32_u *)&local_198[76] = v33;
                v7 = v33;
            } else {
                v34 = (uint64_t)v6 << 2;
                v30 = (uint64_t)local_c0 + v34;
                if (v6 == 0) {
                    v35 = (uint64_t)local_c0;
                } else {
                    v35 = (uint64_t)local_c0;
                    for (;;) {
                        v36 = *(uint32_u *)v35 & 0x3fffff;
                        if (v36 != 0x3fffff && v28 == v36) break;
                        if (v34 == 4) {
                            v35 = v30;
                            break;
                        }
                        v35 = v35 + 4;
                        v34 = v34 - 4;
                    }
                }
                if (((v6 == 32) | (v35 != v30)) != 0) goto continue_b48;
                v37 = v6 + 1;
                *(uint32_u *)&local_148[132] = v37;
                v6 = v37;
            }
            *(uint32_u *)v30 = v27;
        continue_b48:
            v4 = ((struct s_14063b600_32 *)(((char *)((void *)v4)) + 256));
        } while ((uint64_t)v4 != *(uint64_u *)&local_198[64]);
    }
    v38 = *(uint32_u *)&g_14a1efcd4;
    if (v38 != 0) {
        v39 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14a1efcd8));
        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        *(ptr_u *)&local_198[48] = ((char *)((void *)v39)) + (uint64_t)v38 * 112;
        do {
            v41 = v39->f0xc_32;
            if (v41 == 0) goto continue_b74;
            v42 = (void *)v39->f0x10_64;
            v43 = v42;
            do {
                v44 = *(uint32_u *)v43;
                if (v44 == 0x1ffff) goto continue_b73;
                v45 = v44 & 0x1ffff;
                v46 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v45 << 2));
                if ((~v46 & v40->f0x30_32) != 0 || (v46 & 0x7fe0000) != (v44 & 0xfffe0000)) goto continue_b73;
                v47 = (void *)v40->f0x0_64;
                if (v47 == NULL) goto continue_b73;
                v48 = ((char *)(v47)) + v45 * v40->f0x8_32;
                v49 = *(uint32_u *)(*(uint64_u *)(((char *)(v48)) + 32) + 92);
                v50 = (struct s_14063b600_38 *)sub_144f855e0(*(uint32_u *)(((char *)(v48)) + 156));
                if (v50 == NULL) goto continue_b73;
                if (v50->f0x1e0_8 != 8) {
                    v51 = *(uint32_u *)&local_148[132];
                    v52 = (uint64_t)v51 << 2;
                    v53 = (uint64_t)local_c0 + v52;
                    if (v51 == 0) {
                        v54 = (uint64_t)local_c0;
                    } else {
                        v55 = v49 & 0x3fffff;
                        v54 = (uint64_t)local_c0;
                        for (;;) {
                            v56 = *(uint32_u *)v54 & 0x3fffff;
                            if ((uint8_t)(v56 == 0x3fffff ? (uint32_t)(v55 == 0x3fffff) : (uint32_t)((v55 == v56) & (v55 != 0x3fffff))) != 0) break;
                            if (v52 == 4) {
                                v54 = v53;
                                break;
                            }
                            v54 = v54 + 4;
                            v52 = v52 - 4;
                        }
                    }
                    if (((v51 == 32) | (v54 != v53)) != 0) goto continue_b73;
                    v57 = v51;
                    v58 = (uint64_t)&local_148[132];
                } else {
                    v59 = *(uint32_u *)&local_198[76];
                    v60 = (uint64_t)v59 << 2;
                    v53 = (uint64_t)local_148 + v60;
                    if (v59 == 0) {
                        v61 = (uint64_t)local_148;
                    } else {
                        v62 = v49 & 0x3fffff;
                        v61 = (uint64_t)local_148;
                        for (;;) {
                            v63 = *(uint32_u *)v61 & 0x3fffff;
                            if ((uint8_t)(v63 == 0x3fffff ? (uint32_t)(v62 == 0x3fffff) : (uint32_t)((v62 == v63) & (v62 != 0x3fffff))) != 0) break;
                            if (__builtin_expect(!!(v60 == 4), 0)) {
                                v61 = v53;
                                break;
                            }
                            v61 = v61 + 4;
                            v60 = v60 - 4;
                        }
                    }
                    if (((v59 == 32) | (v61 != v53)) != 0) goto continue_b73;
                    v57 = v59;
                    v58 = (uint64_t)&local_198[76];
                }
                *(uint32_u *)v58 = v57 + 1;
                *(uint32_u *)v53 = v49;
            continue_b73:
                v43 = ((char *)(v43)) + 4;
            } while ((uint64_t)v43 != (uint64_t)v42 + ((uint64_t)v41 << 2));
        continue_b74:
            v39 = ((struct s_14004cb50_0 *)(((char *)((void *)v39)) + 112));
        } while ((uint64_t)v39 != *(uint64_u *)&local_198[48]);
    }
    if (*(uint32_u *)&local_198[60] > 10 || *(uint8_t *)&g_14a1519f1 == 1) {
        v64 = *(uint32_u *)&local_148[132];
        if (v64 != 0) {
            v65 = 0;
            do {
                sub_1452569d0(((struct s_14040d010_0 *)(&g_14a1efce0)), *(uint32_u *)(local_198 + v65 + 216));
                v65 = v65 + 4;
            } while ((uint64_t)v64 << 2 != v65);
        }
        v66 = *(uint32_u *)&local_198[76];
        if (v66 != 0) {
            v67 = 0;
            do {
                sub_1452569d0(((struct s_14040d010_0 *)(&g_14a1f0620)), *(uint32_u *)(local_198 + v67 + 80));
                v67 = v67 + 4;
            } while ((uint64_t)v66 << 2 != v67);
        }
    }
    sub_145256ba0(((struct s_14040d010_0 *)(&g_14a1efce0)));
    sub_145256ba0(((struct s_14040d010_0 *)(&g_14a1f0620)));
    return;
}

void sub_14063bb40(void)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v270, v272, v274, v276, v277, v279, v280, v282, v284, v285, v287, v289, v291, v292;
    uint32_t v2, v6, v7, v11, v14, v16, v19, v20, v21, v22, v23, v26, v27, v28, v29, v31, v33, v34, v35,
        v37, v39, v42, v44, v46, v53, v56, v57, v60, v61, v62, v63, v64, v66, v69, v70, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v84, v85, v90, v96, v97, v99, v101, v103, v105, v112, v114,
        v115, v118, v119, v120, v121, v122, v124, v125, v128, v130, v131, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v145, v146, v151, v157, v159, v162, v163, v164, v166, v168, v170,
        v173, v175, v177, v179, v182, v183, v184, v198, v199, v201, v203, v205, v207, v209, v212, v214,
        v216, v221, v222, v235, v236, v238, v240, v241, v242, v244, v247, v249, v250, v252, v253, v255,
        v257, v258, v259, v260, v262, v263, v266, v267, v268, v269, v275, v278, v283, v286, v288, v290,
        v293, v294, v314, v315, v316, v318, v319, v320;
    void *v3, *v12, *v54, *v55, *v58, *v67, *v71, *v113, *v116, *v126, *v132, *v167, *v172, *v178, *v197,
        *v206, *v211, *v217, *v234, *v243, *v251, *v254, *v256, *v313, *v317;
    uint64_t v4, v5, v10, v15, v18, v30, v32, v41, v65, v89, v98, v123, v150, v158, v160, v161, v180,
        v191, v200, v202, v218, v219, v223, v226, v237, v239, v245, v246, v248, v264, v271, v273, v281,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312;
    float v8, v9;
    uint8_t v13, v171, v174, v210, v213;
    struct s_14063bb40_33 *v17;
    uint128_t v24, v25, v38, v59, v68, v72, v117, v129, v133, v195, v232, v261, v265;
    struct s_14063bb40_34 *v36;
    bool v40, v43, v48, v52, v83, v88, v91, v92, v95, v100, v102, v107, v111, v127, v144, v149, v152,
        v153, v156, v165, v169, v176, v204, v208, v215;
    int64_t v45, v47, v49, v50, v51, v86, v87, v93, v94, v104, v106, v108, v109, v110, v147, v148, v154,
        v155;
    struct s_14063bb40_36 *v181;
    v256_t v185, v186, v187, v188, v189, v190, v192, v193, v194, v196, v224, v225, v227, v228, v229, v230,
        v231, v233;
    struct s_14063bb40_38 *v220;
    uint8_t local_d28[52];
    uint32_t local_cf4;
    uint8_t local_cf0[28];
    uint8_t local_cd4[156];
    uint8_t local_c38[272];
    uint8_t local_b28[512];
    uint8_t local_928[8];
    uint8_t local_918[1168];
    uint8_t local_488[1024];
    uint128_t local_88;
    uint128_t local_78;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = *(uint32_u *)&g_14a1efc90;
    if (__builtin_expect(!!(v1 < 0), 0)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 - *(uint32_u *)&g_14a1efc98 < 1000) {
        return;
    }
    *(uint32_u *)&g_14a1efc98 = v2;
    *(uint64_u *)local_928 = 8;
    *(ptr_u *)&local_cd4[148] = local_c38;
    *(uint64_u *)&local_cd4[140] = 64;
    *(ptr_u *)&local_c38[264] = local_b28;
    *(uint64_u *)&local_c38[256] = 128;
    *(uint64_u *)&local_918[1160] = 64;
    *(v256_u *)local_c38 = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[32] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[64] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[96] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[128] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[160] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[192] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[224] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    v3 = *(ptr_u *)&g_14a1e89d8;
    *(v256_u *)local_b28 = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[32] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[64] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[96] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[128] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[160] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[192] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[224] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[256] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[288] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[320] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[352] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[384] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[416] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[448] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[480] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    v4 = *(uint16_u *)&g_14a1efc80;
    *(uint64_u *)local_918 = 0x8080808080808080;
    *(uint64_u *)&local_918[8] = 0x8080808080808080;
    *(uint64_u *)&local_918[144] = 0x8080808080808080;
    *(uint64_u *)&local_918[152] = 0x8080808080808080;
    *(uint64_u *)&local_918[288] = 0x8080808080808080;
    *(uint64_u *)&local_918[296] = 0x8080808080808080;
    *(uint64_u *)&local_918[432] = 0x8080808080808080;
    *(uint64_u *)&local_918[440] = 0x8080808080808080;
    *(uint64_u *)&local_918[576] = 0x8080808080808080;
    *(uint64_u *)&local_918[584] = 0x8080808080808080;
    *(uint64_u *)&local_918[720] = 0x8080808080808080;
    *(uint64_u *)&local_918[728] = 0x8080808080808080;
    *(uint64_u *)&local_918[864] = 0x8080808080808080;
    *(uint64_u *)&local_918[872] = 0x8080808080808080;
    *(uint64_u *)&local_918[1008] = 0x8080808080808080;
    *(uint64_u *)&local_918[1016] = 0x8080808080808080;
    v5 = *(uint64_u *)v3 + v4 * 24;
    v6 = *(uint32_u *)(v5 + 12);
    if (v6 == 0) {
        v7 = v1;
        v8 = 0.0f;
        v9 = 0.0f;
    } else {
        *(v256_u *)&local_cd4[108] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        *(uint32_u *)&local_cd4[20] = 0;
        *(uint32_u *)&local_cd4[24] = 0;
        *(uint64_u *)&local_cd4[44] = v5;
        *(v256_u *)&local_cd4[76] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v10 = 0;
        v11 = v6;
        do {
            v12 = (void *)(v10 * 88 + *(uint64_u *)(*(uint64_u *)&local_cd4[44] + 16));
            v13 = (uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v12)), *(uint32_u *)&g_14a1efc84 * 12 + *(uint32_u *)&g_14a1efc88);
            *(uint8_t *)&local_d28[47] = v13;
            if (v13 == 0) goto continue_b218;
            *(uint64_u *)&local_cd4[36] = v10;
            v14 = *(uint32_u *)(((char *)(v12)) + 12);
            if (__builtin_expect(!!(v14 == 0), 1)) {
                v10 = *(uint64_u *)&local_cd4[36];
            } else {
                *(uint32_u *)local_cd4 = (uint32_t)sub_1452afeb0(*(uint16_u *)&g_14a1efc80, *(uint64_u *)&local_cd4[36]);
                *(uint32_u *)&local_cd4[16] = 0;
                *(uint32_u *)&local_cd4[12] = 0;
                v15 = *(uint64_u *)(((char *)(v12)) + 16);
                *(uint64_u *)&local_cd4[60] = (uint64_t)v14 * 56 + v15;
                do {
                    v16 = *(uint32_u *)v15;
                    v17 = (struct s_14063bb40_33 *)sub_1400bf900(v16);
                    *(uint64_u *)&local_cd4[68] = v15;
                    if (v17 == NULL) goto continue_b206;
                    v18 = sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v16);
                    if (v17->f0x18_16 == 0) goto continue_b206;
                    v19 = *(uint16_u *)local_cd4;
                    *(ptr_u *)&local_cd4[4] = v17;
                    v20 = ((uint32_t)v18 << 16) | v19;
                    *(uint32_u *)&local_cd4[32] = v20;
                    v21 = ((uint16_t)v18 ^ v20) * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = (v22 >> 16) ^ v22;
                    *(uint32_u *)&local_cd4[28] = v23 >> 7;
                    v24 = (uint8_t)v23 & 0x7f;
                    v25 = v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v26 = 0;
                    do {
                        sub_144f52410(((void *)(v17->f0x10_64)), &local_cf4, v26);
                        v27 = local_cf4;
                        v28 = v27 & 0x3fffff;
                        if (v28 == 0x3fffff) goto continue_b182;
                        if (*(uint8_t *)&local_d28[47] <= 5) {
                            v29 = *(uint32_u *)&local_cd4[140];
                            if (v29 != 0) {
                                v30 = *(uint64_u *)&local_cd4[148];
                                v31 = v29 - 1;
                                v32 = v31 & v28;
                                v33 = *(uint32_u *)(v30 + (v32 << 2)) & 0x3fffff;
                                v34 = v33;
                                while (v34 != 0x3fffff) {
                                    if (v28 == v34) goto continue_b182;
                                    v32 = (uint32_t)((v30 + 4 + (v32 << 2) - v30) >> 2) & v31;
                                    v35 = *(uint32_u *)(v30 + (v32 << 2)) & 0x3fffff;
                                    v34 = v35;
                                }
                            }
                        }
                        v36 = (struct s_14063bb40_34 *)sub_144e929d0(v27);
                        if (v36 == NULL || (v36->f0x99_8 & 7) != 5) goto continue_b182;
                        *(ptr_u *)&local_cd4[52] = v36;
                        v37 = *(uint32_u *)&g_147f4b650;
                        v38 = 0;
                        for (;;) {
                        continue_b20:
                            if ((v37 & 0x1ff0000) == 0) {
                                v39 = *(uint32_u *)&g_147f4b650;
                                v40 = v37 == v39;
                                *(uint32_u *)&g_147f4b650 = v40 ? v37 + 1 : v39;
                                if (v37 == v39) break;
                                v37 = v40 ? (uint64_t)v37 : (uint64_t)v39;
                            } else {
                                v41 = v37;
                                v42 = *(uint32_u *)&g_147f4b650;
                                v43 = v37 == v42;
                                *(uint32_u *)&g_147f4b650 = v43 ? v37 + 256 : v42;
                                if (__builtin_expect(!!(v37 != v42), 0)) {
                                    v37 = v43 ? v41 : (uint64_t)v42;
                                    continue;
                                }
                                v44 = ((uint32_t)*(uint64_u *)&g_147f4b658 >> 7) & 0xffffff;
                                v45 = *(uint64_u *)&g_147f4b658;
                                v46 = v44;
                                while (v46 != 0) {
                                    if (__builtin_expect(!!(v45 < 4294967296), 1)) {
                                        pause();
                                        v45 = *(uint64_u *)&g_147f4b658;
                                    } else {
                                        v47 = *(uint64_u *)&g_147f4b658;
                                        v48 = v45 == v47;
                                        *(uint64_u *)&g_147f4b658 = v48 ? v45 + -4294967296 : v47;
                                        v49 = v48 ? v45 : v47;
                                        if (v45 == v49) {
                                            v37 = v41;
                                            goto continue_b20;
                                        }
                                        v45 = v49;
                                    }
                                    v46 = v46 - 1;
                                }
                                v50 = *(uint64_u *)&g_147f4b658;
                                do {
                                    *(uint64_u *)local_cf0 = v50;
                                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_cf0, v38 = __clobbered_ymm9h) {
                                        if (__builtin_expect(!!((uint8_t)sub_140006180(&g_147f4b658, 1, local_cf0) != 0), 1)) {
                                            v38 = __clobbered_ymm9h;
                                            v37 = v41;
                                            goto continue_b20;
                                        }
                                    }
                                    v51 = *(uint64_u *)&g_147f4b658;
                                    v52 = v50 == v51;
                                    *(uint64_u *)&g_147f4b658 = v52 ? v50 + -4294967296 : v51;
                                    v50 = v52 ? v50 : v51;
                                } while (*(uint64_u *)local_cf0 != (uint64_t)v50);
                                v37 = v41;
                            }
                        }
                        v53 = *(uint32_u *)&g_147f4b670;
                        *(uint32_u *)&local_d28[48] = 0;
                        if (v53 == 0) {
                            v54 = (void *)&g_1498e6bb8;
                        } else {
                            v55 = *(ptr_u *)&g_147f4b680;
                            v56 = *(uint32_u *)&local_cd4[28];
                            for (;;) {
                                v57 = v56 & (v53 - 1);
                                v58 = ((char *)(v55)) + (uint64_t)v57 * 5392;
                                v59 = *(uint128_t *)v58;
                                v60 = movemask8x16(v_eq8x16(v59, v25));
                                if (v60 != 0) {
                                    v61 = (uint16_t)v60;
                                    do {
                                        v62 = ctz32(v61);
                                        v63 = *(uint32_u *)(((char *)(v58)) + 16 + (uint64_t)v62 * 336);
                                        if (v63 == -49152 || v63 != *(uint32_u *)&local_cd4[32]) goto continue_14063c05b;
                                        v64 = (v57 << 4) | v62;
                                        if (v64 == -1) {
                                            v54 = (void *)&g_1498e6bb8;
                                            goto break_b56;
                                        }
                                        v65 = (uint64_t)(v62 & 0xf) * 336 + ((uint64_t)v55 + (uint64_t)(v64 >> 4) * 5392);
                                        v66 = *(uint32_u *)(v65 + 32);
                                        if (v66 == 0) {
                                            v54 = (void *)&g_1498e6bb8;
                                            goto break_b56;
                                        }
                                        v67 = *(ptr_u *)(v65 + 48);
                                        v68 = (uint8_t)v27 & 0x7f;
                                        v69 = v28 >> 7;
                                        for (;;) {
                                            v70 = v69 & (v66 - 1);
                                            v71 = ((char *)(v67)) + (uint64_t)v70 * 144;
                                            v72 = *(uint128_t *)v71;
                                            v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v73 != 0) {
                                                v74 = (uint16_t)v73;
                                                do {
                                                    v75 = ctz32(v74);
                                                    v76 = *(uint32_u *)(((char *)(v71)) + ((uint64_t)v75 << 3) + 16) & 0x3fffff;
                                                    if (v76 == 0x3fffff || v28 != v76) goto continue_14063c104;
                                                    v77 = (v70 << 4) | v75;
                                                    if (v77 == -1) {
                                                        v54 = (void *)&g_1498e6bb8;
                                                        goto break_b56;
                                                    }
                                                    *(uint32_u *)&local_d28[48] = *(uint32_u *)(((char *)(v67)) + (uint64_t)(v77 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 20);
                                                    v54 = (void *)&g_1498e6bb8;
                                                    goto break_b56;
                                                continue_14063c104:
                                                    v78 = (v74 - 1) & v74;
                                                    v74 = v78;
                                                } while (v74 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                                                v54 = (void *)&g_1498e6bb8;
                                                goto break_b56;
                                            }
                                            v69 = v70 + 1;
                                        }
                                    continue_14063c05b:
                                        v79 = (v61 - 1) & v61;
                                        v61 = v79;
                                    } while (v61 != 0);
                                }
                                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                                    v54 = (void *)&g_1498e6bb8;
                                    break;
                                }
                                v56 = v57 + 1;
                            }
                        }
                    break_b56:
                        v80 = *(uint32_u *)&g_147f4b650 - 1;
                        *(uint32_u *)&g_147f4b650 = v80;
                        if (__builtin_expect(!!((uint8_t)v80 == 0), 0)) {
                            if ((v80 & 0xff0000) == 0) {
                                if ((v80 & 0xff00) != 0) {
                                    v81 = *(uint32_u *)&g_147f4b650;
                                    for (;;) {
                                        v82 = *(uint32_u *)&g_147f4b650;
                                        v83 = v81 == v82;
                                        *(uint32_u *)&g_147f4b650 = v83 ? v81 & 0xffff00ff : v82;
                                        v84 = v83 ? (uint64_t)v81 : (uint64_t)v82;
                                        if (v81 != v82) {
                                            v81 = v84;
                                        } else {
                                            break;
                                        }
                                    }
                                    v85 = (v84 >> 8) & 0xff;
                                    if (v85 != 0) {
                                        v86 = *(uint64_u *)&g_147f4b658;
                                        *(uint64_u *)local_cf0 = v86;
                                        for (;;) {
                                            if (__builtin_expect(!!(v86 < 0), 0)) {
                                                if ((uint8_t)sub_1400062d0(&g_147f4b658, v85, local_cf0) != 0) {
                                                    v38 = __clobbered_ymm9h;
                                                    break;
                                                }
                                                v86 = *(uint64_u *)local_cf0;
                                                v38 = __clobbered_ymm9h;
                                            } else {
                                                v87 = *(uint64_u *)&g_147f4b658;
                                                v88 = v86 == v87;
                                                *(uint64_u *)&g_147f4b658 = v88 ? v86 + ((uint64_t)v85 << 32) : (uint64_t)v87;
                                                v86 = v88 ? v86 : v87;
                                                if (*(uint64_u *)local_cf0 == (uint64_t)v86) break;
                                                *(uint64_u *)local_cf0 = v86;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v89 = v80;
                                for (;;) {
                                    if (((uint32_t)v89 & 0xff0000) == 0) break;
                                    v90 = *(uint32_u *)&g_147f4b650;
                                    v91 = (uint32_t)v89 == v90;
                                    *(uint32_u *)&g_147f4b650 = v91 ? (uint32_t)(v89 - 0x10000) : v90;
                                    v92 = (uint32_t)v89 != v90;
                                    if (v92) {
                                        v89 = v91 ? (uint64_t)(uint32_t)v89 : (uint64_t)v90;
                                    } else {
                                        v93 = *(uint64_u *)&g_147f4b660;
                                        for (;;) {
                                            *(uint64_u *)local_cf0 = v93;
                                            for (;;) {
                                                if (v93 > -1) {
                                                    v94 = *(uint64_u *)&g_147f4b660;
                                                    v95 = v93 == v94;
                                                    *(uint64_u *)&g_147f4b660 = v95 ? v93 + 4294967296 : v94;
                                                    v93 = v95 ? v93 : v94;
                                                    if (*(uint64_u *)local_cf0 == (uint64_t)v93) goto break_b137;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_147f4b660, 1, local_cf0) != 0) {
                                                    v38 = __clobbered_ymm9h;
                                                    goto break_b137;
                                                }
                                                v93 = *(uint64_u *)local_cf0;
                                                v38 = __clobbered_ymm9h;
                                            }
                                        }
                                    }
                                break_b137:
                                    if (!v92) break;
                                }
                            }
                        }
                        v96 = local_cf4;
                        v97 = *(uint32_u *)&g_1498e6bb0;
                        for (;;) {
                        continue_b58:
                            v98 = v97;
                            if (__builtin_expect(!!((v97 & 0x1ff0000) == 0), 0)) {
                                v99 = *(uint32_u *)&g_1498e6bb0;
                                v100 = v97 == v99;
                                *(uint32_u *)&g_1498e6bb0 = v100 ? v97 + 1 : v99;
                                if (v97 == v99) break;
                                v97 = v100 ? v98 : (uint64_t)v99;
                            } else {
                                v101 = *(uint32_u *)&g_1498e6bb0;
                                v102 = v97 == v101;
                                *(uint32_u *)&g_1498e6bb0 = v102 ? v97 + 256 : v101;
                                if (v97 != v101) {
                                    v97 = v102 ? v98 : (uint64_t)v101;
                                    continue;
                                }
                                v103 = ((uint32_t)*(uint64_u *)&g_1498e6bb8 >> 7) & 0xffffff;
                                v104 = *(uint64_u *)&g_1498e6bb8;
                                v105 = v103;
                                while (v105 != 0) {
                                    if (v104 < 4294967296) {
                                        pause();
                                        v104 = *(uint64_u *)&g_1498e6bb8;
                                    } else {
                                        v106 = *(uint64_u *)&g_1498e6bb8;
                                        v107 = v104 == v106;
                                        *(uint64_u *)&g_1498e6bb8 = v107 ? v104 + -4294967296 : v106;
                                        v108 = v107 ? v104 : v106;
                                        if (v104 == v108) {
                                            v97 = v98;
                                            goto continue_b58;
                                        }
                                        v104 = v108;
                                    }
                                    v105 = v105 - 1;
                                }
                                v109 = *(uint64_u *)&g_1498e6bb8;
                                do {
                                    *(uint64_u *)local_cf0 = v109;
                                    for (; v109 <= 4294967295; v109 = *(uint64_u *)local_cf0, v38 = __clobbered_ymm9h) {
                                        if (__builtin_expect(!!((uint8_t)sub_140006180(v54, 1, local_cf0) != 0), 1)) {
                                            v38 = __clobbered_ymm9h;
                                            v97 = v98;
                                            goto continue_b58;
                                        }
                                    }
                                    v110 = *(uint64_u *)&g_1498e6bb8;
                                    v111 = v109 == v110;
                                    *(uint64_u *)&g_1498e6bb8 = v111 ? v109 + -4294967296 : v110;
                                    v109 = v111 ? v109 : v110;
                                } while (*(uint64_u *)local_cf0 != (uint64_t)v109);
                                v97 = v98;
                            }
                        }
                        v112 = *(uint32_u *)&g_1498e6bd0;
                        *(uint32_u *)&local_cf0[24] = 0;
                        if (v112 != 0) {
                            v113 = *(ptr_u *)&g_1498e6be0;
                            v114 = *(uint32_u *)&local_cd4[28];
                            for (;;) {
                                v115 = v114 & (v112 - 1);
                                v116 = ((char *)(v113)) + (uint64_t)v115 * 5392;
                                v117 = *(uint128_t *)v116;
                                v118 = movemask8x16(v_eq8x16(v117, v25));
                                if (v118 != 0) {
                                    v119 = (uint16_t)v118;
                                    do {
                                        v120 = ctz32(v119);
                                        v121 = *(uint32_u *)(((char *)(v116)) + 16 + (uint64_t)v120 * 336);
                                        if (v121 == -49152 || v121 != *(uint32_u *)&local_cd4[32]) goto continue_14063c292;
                                        v122 = (v115 << 4) | v120;
                                        if (v122 == -1) goto break_b93;
                                        v123 = (uint64_t)(v120 & 0xf) * 336 + ((uint64_t)v113 + (uint64_t)(v122 >> 4) * 5392);
                                        v124 = *(uint32_u *)(v123 + 32);
                                        if (v124 == 0) goto break_b93;
                                        v125 = v96 & 0x3fffff;
                                        v126 = *(ptr_u *)(v123 + 48);
                                        v127 = v125 == 0x3fffff;
                                        v128 = v127 ? 0xffffffff : v125;
                                        v129 = (uint8_t)v128 & 0x7f;
                                        v130 = v128 >> 7;
                                        for (;;) {
                                            v131 = v130 & (v124 - 1);
                                            v132 = ((char *)(v126)) + (uint64_t)v131 * 144;
                                            v133 = *(uint128_t *)v132;
                                            v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v134 != 0) {
                                                v135 = (uint16_t)v134;
                                                do {
                                                    v136 = ctz32(v135);
                                                    v137 = *(uint32_u *)(((char *)(v132)) + ((uint64_t)v136 << 3) + 16) & 0x3fffff;
                                                    if ((uint8_t)(v137 != 0x3fffff ? (uint32_t)((v125 == v137) & (v125 != 0x3fffff)) : (uint32_t)v127) == 0) goto continue_14063c369;
                                                    v138 = (v131 << 4) | v136;
                                                    if (v138 == -1) {
                                                        v54 = (void *)&g_1498e6bb8;
                                                        goto break_b93;
                                                    }
                                                    *(uint32_u *)&local_cf0[24] = *(uint32_u *)(((char *)(v126)) + (uint64_t)(v138 >> 4) * 144 + ((uint64_t)(v136 & 0xf) << 3) + 20);
                                                    v54 = (void *)&g_1498e6bb8;
                                                    goto break_b93;
                                                continue_14063c369:
                                                    v139 = (v135 - 1) & v135;
                                                    v135 = v139;
                                                } while (v135 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) break;
                                            v130 = v131 + 1;
                                        }
                                        v54 = (void *)&g_1498e6bb8;
                                        goto break_b93;
                                    continue_14063c292:
                                        v140 = (v119 - 1) & v119;
                                        v119 = v140;
                                    } while (v119 != 0);
                                }
                                if (movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0)) != 0) break;
                                v114 = v115 + 1;
                            }
                        }
                    break_b93:
                        v141 = *(uint32_u *)&g_1498e6bb0 - 1;
                        *(uint32_u *)&g_1498e6bb0 = v141;
                        if ((uint8_t)v141 == 0) {
                            if ((v141 & 0xff0000) == 0) {
                                if ((v141 & 0xff00) != 0) {
                                    v142 = *(uint32_u *)&g_1498e6bb0;
                                    for (;;) {
                                        v143 = *(uint32_u *)&g_1498e6bb0;
                                        v144 = v142 == v143;
                                        *(uint32_u *)&g_1498e6bb0 = v144 ? v142 & 0xffff00ff : v143;
                                        v145 = v144 ? (uint64_t)v142 : (uint64_t)v143;
                                        if (v142 != v143) {
                                            v142 = v145;
                                        } else {
                                            break;
                                        }
                                    }
                                    v146 = (v145 >> 8) & 0xff;
                                    if (v146 != 0) {
                                        v147 = *(uint64_u *)&g_1498e6bb8;
                                        *(uint64_u *)local_cf0 = v147;
                                        for (;;) {
                                            if (__builtin_expect(!!(v147 < 0), 1)) {
                                                if ((uint8_t)sub_1400062d0(v54, v146, local_cf0) != 0) {
                                                    v38 = __clobbered_ymm9h;
                                                    break;
                                                }
                                                v147 = *(uint64_u *)local_cf0;
                                                v38 = __clobbered_ymm9h;
                                            } else {
                                                v148 = *(uint64_u *)&g_1498e6bb8;
                                                v149 = v147 == v148;
                                                *(uint64_u *)&g_1498e6bb8 = v149 ? v147 + ((uint64_t)v146 << 32) : (uint64_t)v148;
                                                v147 = v149 ? v147 : v148;
                                                if (*(uint64_u *)local_cf0 == (uint64_t)v147) break;
                                                *(uint64_u *)local_cf0 = v147;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v150 = v141;
                                for (;;) {
                                    if (((uint32_t)v150 & 0xff0000) == 0) break;
                                    v151 = *(uint32_u *)&g_1498e6bb0;
                                    v152 = (uint32_t)v150 == v151;
                                    *(uint32_u *)&g_1498e6bb0 = v152 ? (uint32_t)(v150 - 0x10000) : v151;
                                    v153 = (uint32_t)v150 != v151;
                                    if (v153) {
                                        v150 = v152 ? (uint64_t)(uint32_t)v150 : (uint64_t)v151;
                                    } else {
                                        v154 = *(uint64_u *)&g_1498e6bc0;
                                        for (;;) {
                                            *(uint64_u *)local_cf0 = v154;
                                            for (;;) {
                                                if (v154 > -1) {
                                                    v155 = *(uint64_u *)&g_1498e6bc0;
                                                    v156 = v154 == v155;
                                                    *(uint64_u *)&g_1498e6bc0 = v156 ? v154 + 4294967296 : v155;
                                                    v154 = v156 ? v154 : v155;
                                                    if (*(uint64_u *)local_cf0 == (uint64_t)v154) goto break_b150;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_1498e6bc0, 1, local_cf0) != 0) {
                                                    v38 = __clobbered_ymm9h;
                                                    goto break_b150;
                                                }
                                                v154 = *(uint64_u *)local_cf0;
                                                v38 = __clobbered_ymm9h;
                                            }
                                        }
                                    }
                                break_b150:
                                    if (!v153) break;
                                }
                            }
                        }
                        v157 = *(uint32_u *)&local_c38[256];
                        v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                        *(uint32_u *)&local_cf0[24] = *(uint32_u *)&local_cf0[24] + *(uint32_u *)&local_d28[48];
                        if (v157 == 0) {
                            v158 = v157;
                        } else {
                            v159 = local_cf4 & 0x3fffff;
                            if (__builtin_expect(!!(v159 == 0x3fffff), 0)) {
                                v158 = v157;
                            } else {
                                v160 = *(uint64_u *)&local_c38[264];
                                v161 = (v157 + 0x3fffff) & v159;
                                v162 = *(uint32_u *)(v160 + (v161 << 2)) & 0x3fffff;
                                if (v162 == 0x3fffff) {
                                    v158 = v157;
                                } else {
                                    v163 = v162;
                                    do {
                                        if (v159 == v163) goto L_b154;
                                        v161 = (uint32_t)((v160 + 4 + (v161 << 2) - v160) >> 2) & (v157 - 1);
                                        v164 = *(uint32_u *)(v160 + (v161 << 2)) & 0x3fffff;
                                        v163 = v164;
                                    } while (v163 != 0x3fffff);
                                    v158 = v157;
                                }
                            }
                        }
                        for (;;) {
                            v165 = (uint32_t)v158 == 0;
                            if (!v165) {
                                v166 = local_cf4;
                                v167 = *(ptr_u *)&local_c38[264];
                                v168 = v166 & 0x3fffff;
                                v169 = v168 == 0x3fffff;
                                v170 = v158 - 1;
                                v171 = v168 != 0x3fffff;
                                v172 = ((char *)(v167)) + ((uint64_t)((v169 ? 0xffffffff : v168) & v170) << 2);
                                v173 = *(uint32_u *)v172 & 0x3fffff;
                                v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                if ((uint8_t)(v173 != 0x3fffff ? (uint32_t)((v168 == v173) & v171) : (uint32_t)v169) == 0) {
                                    v174 = v173 == 0x3fffff;
                                    for (;;) {
                                        if ((v174 & 1) != 0) break;
                                        v172 = ((char *)(v167)) + ((uint64_t)((uint32_t)(((uint64_t)v172 - (uint64_t)v167 + 4) >> 2) & v170) << 2);
                                        v175 = *(uint32_u *)v172 & 0x3fffff;
                                        v176 = v175 == 0x3fffff;
                                        v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                        if ((uint8_t)(v176 ? (uint32_t)v169 : (uint32_t)((v168 == v175) & v171)) != 0) goto L_b124;
                                        v174 = v176;
                                    }
                                    if (*(uint32_u *)&local_c38[260] == (uint32_t)v158 * 75 / 100) {
                                        v177 = v158 << 1;
                                        v178 = ((char *)(v167)) + ((uint64_t)(uint32_t)v158 << 2);
                                        v179 = v177 > 32 ? v177 : 32;
                                        *(uint32_u *)&local_d28[48] = v179;
                                        if (v177 < 129) {
                                            v180 = (uint64_t)local_b28;
                                            goto L_b109;
                                        }
                                        v180 = sub_144d9c140(4, (uint64_t)v179 << 2);
                                        v38 = __clobbered_ymm9h;
                                        goto L_b109;
                                    }
                                    *(uint32_u *)v172 = v166;
                                    *(uint32_u *)&local_c38[260] = *(uint32_u *)&local_c38[260] + 1;
                                }
                            L_b124:
                                v181 = ((struct s_14063bb40_36 *)(*(ptr_u *)(*(uint64_u *)&local_cd4[52] + 248)));
                                if (v181 == NULL) {
                                    v182 = 0;
                                } else {
                                    v182 = (int16_t)v181->f0x8d8_16 - (int32_t)(int16_t)v181->f0x8da_16;
                                }
                                v183 = *(uint32_u *)&local_cf0[24];
                                *(uint32_u *)&local_cd4[20] = *(uint32_u *)&local_cd4[20] + v182;
                                *(uint32_u *)&local_cd4[24] = *(uint32_u *)&local_cd4[24] + v183;
                                break;
                            }
                            v167 = *(ptr_u *)&local_c38[264];
                            *(uint32_u *)&local_d28[48] = 32;
                            v178 = v167;
                            v180 = (uint64_t)local_b28;
                        L_b109:
                            v184 = *(uint32_u *)&local_d28[48];
                            v185 = *(v256_u *)&local_cd4[76];
                            v186 = *(v256_u *)&local_cd4[108];
                            *(uint64_u *)&local_c38[264] = v180;
                            v187 = concat256_128(v38, xmm9);
                            v188 = v_eq32x8(v187, v187);
                            *(uint32_u *)&local_c38[256] = v184;
                            v189 = zext256_64((uint64_t)v184 - 1);
                            v190 = xor256(v185, v_shuffle64x4(v189, v189, 0, 0, 0, 0));
                            v191 = 0;
                            do {
                                v192 = v_shuffle64x4(zext256_64(v191), zext256_64(v191), 0, 0, 0, 0);
                                v193 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v185, or256(v192, v256(0x7, 0x6, 0x5, 0x4))), v190)), v_truncsats32to16x8(v_sgt64x4(xor256(v185, or256(v192, v256(0x3, 0x2, 0x1, 0x0))), v190)));
                                v194 = xor256(v188, v_shuffle64x4(v193, v193, 0, 2, 1, 3));
                                v195 = ((uint128_t)v_truncsats32to16x4(extract128_256(v194, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v194));
                                v196 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v195, v195, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v180,   v191,   trunc128_256(v196),   trunc128_256(v186),   extract128_256(v196, 128),   extract128_256(v186, 128));
                                v191 = v191 + 8;
                            } while ((((uint64_t)v184 + 7) & 0x1fffffff8) != v191);
                            if (!v165) {
                                v197 = v167;
                                do {
                                    v198 = *(uint32_u *)v197;
                                    v199 = v198 & 0x3fffff;
                                    if (v199 == 0x3fffff) goto continue_b117;
                                    v200 = *(uint64_u *)&local_c38[264];
                                    v201 = *(uint32_u *)&local_c38[256] - 1;
                                    v202 = v199 & v201;
                                    while ((~*(uint32_u *)(v200 + (v202 << 2)) & 0x3fffff) != 0) {
                                        v202 = (uint32_t)((v200 + 4 + (v202 << 2) - v200) >> 2) & v201;
                                    }
                                    *(uint32_u *)(v200 + (v202 << 2)) = v198;
                                    *(uint32_u *)v197 = 0x3fffff;
                                continue_b117:
                                    v197 = ((char *)(v197)) + 4;
                                } while (v197 != v178);
                            }
                            if (((v167 == NULL) | ((void *)local_b28 == v167)) == 0) {
                                sub_144d9c130(((uint64_t)(v167)));
                                v38 = __clobbered_ymm9h;
                            } else {
                                v38 = extract128_256(v188, 128);
                            }
                            v158 = *(uint32_u *)&local_c38[256];
                            xmm9 = trunc128_256(v188);
                        }
                    L_b154:
                        if (*(uint8_t *)&local_d28[47] > 5) goto continue_b182;
                        for (;;) {
                            v203 = *(uint32_u *)&local_cd4[140];
                            v204 = v203 == 0;
                            if (!v204) {
                                v205 = local_cf4;
                                v206 = *(ptr_u *)&local_cd4[148];
                                v207 = v205 & 0x3fffff;
                                v208 = v207 == 0x3fffff;
                                v209 = v203 - 1;
                                v210 = v207 != 0x3fffff;
                                v211 = ((char *)(v206)) + ((uint64_t)((v208 ? 0xffffffff : v207) & v209) << 2);
                                v212 = *(uint32_u *)v211 & 0x3fffff;
                                v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                if ((uint8_t)(v212 != 0x3fffff ? (uint32_t)((v207 == v212) & v210) : (uint32_t)v208) == 0) {
                                    v213 = v212 == 0x3fffff;
                                    for (;;) {
                                        if ((v213 & 1) != 0) break;
                                        v211 = ((char *)(v206)) + ((uint64_t)((uint32_t)(((uint64_t)v211 - (uint64_t)v206 + 4) >> 2) & v209) << 2);
                                        v214 = *(uint32_u *)v211 & 0x3fffff;
                                        v215 = v214 == 0x3fffff;
                                        v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                        if ((uint8_t)(v215 ? (uint32_t)v208 : (uint32_t)((v207 == v214) & v210)) != 0) goto L_b178;
                                        v213 = v215;
                                    }
                                    if (*(uint32_u *)&local_cd4[144] == v203 * 75 / 100) {
                                        v216 = v203 << 1;
                                        v217 = ((char *)(v206)) + ((uint64_t)v203 << 2);
                                        v218 = v216 > 32 ? v216 : 32;
                                        if (v216 < 65) {
                                            v219 = (uint64_t)local_c38;
                                            goto L_b166;
                                        }
                                        v219 = sub_144d9c140(4, v218 << 2);
                                        goto L_b166;
                                    }
                                    *(uint32_u *)v211 = v205;
                                    *(uint32_u *)&local_cd4[144] = *(uint32_u *)&local_cd4[144] + 1;
                                }
                            L_b178:
                                v220 = ((struct s_14063bb40_36 *)(*(ptr_u *)(*(uint64_u *)&local_cd4[52] + 248)));
                                if (v220 == NULL) {
                                    v221 = 0;
                                } else {
                                    v221 = (int16_t)v220->f0x8d8_16 - (int32_t)(int16_t)v220->f0x8da_16;
                                }
                                v222 = *(uint32_u *)&local_cf0[24];
                                *(uint32_u *)&local_cd4[16] = *(uint32_u *)&local_cd4[16] + v221;
                                *(uint32_u *)&local_cd4[12] = *(uint32_u *)&local_cd4[12] + v222;
                                break;
                            }
                            v206 = *(ptr_u *)&local_cd4[148];
                            v218 = 32;
                            v217 = v206;
                            v219 = (uint64_t)local_c38;
                        L_b166:
                            v223 = (uint32_t)v218;
                            *(uint64_u *)&local_cd4[148] = v219;
                            *(uint32_u *)&local_cd4[140] = v218;
                            v224 = zext256_64(v223 - 1);
                            v225 = xor256(v_shuffle64x4(v224, v224, 0, 0, 0, 0), *(v256_u *)&local_cd4[76]);
                            v226 = 0;
                            do {
                                v227 = *(v256_u *)&local_cd4[76];
                                v228 = v_shuffle64x4(zext256_64(v226), zext256_64(v226), 0, 0, 0, 0);
                                v229 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v228, *(v256_u *)&g_145f437a0), v227), v225)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v228, *(v256_u *)&g_145f43780), v227), v225)));
                                v230 = xor256(v_shuffle64x4(v229, v229, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                                v231 = *(v256_u *)&local_cd4[108];
                                v232 = ((uint128_t)v_truncsats32to16x4(extract128_256(v230, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v230));
                                v233 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v232, v232, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v219,   v226,   trunc128_256(v233),   trunc128_256(v231),   extract128_256(v233, 128),   extract128_256(v231, 128));
                                v226 = v226 + 8;
                            } while (((v223 + 7) & 0x1fffffff8) != v226);
                            if (!v204) {
                                v234 = v206;
                                do {
                                    v235 = *(uint32_u *)v234;
                                    v236 = v235 & 0x3fffff;
                                    if (v236 == 0x3fffff) goto continue_b174;
                                    v237 = *(uint64_u *)&local_cd4[148];
                                    v238 = *(uint32_u *)&local_cd4[140] - 1;
                                    v239 = v236 & v238;
                                    while ((~*(uint32_u *)(v237 + (v239 << 2)) & 0x3fffff) != 0) {
                                        v239 = (uint32_t)((v237 + 4 + (v239 << 2) - v237) >> 2) & v238;
                                    }
                                    *(uint32_u *)(v237 + (v239 << 2)) = v235;
                                    *(uint32_u *)v234 = 0x3fffff;
                                continue_b174:
                                    v234 = ((char *)(v234)) + 4;
                                } while (v234 != v217);
                            }
                            if (((v206 == NULL) | ((void *)local_c38 == v206)) == 0) {
                                sub_144d9c130(((uint64_t)(v206)));
                            }
                        }
                    continue_b182:
                        v240 = v26 + 1;
                        v26 = v240;
                    } while (v26 < v17->f0x18_16);
                continue_b206:
                    v15 = *(uint64_u *)&local_cd4[68] + 56;
                } while (v15 != *(uint64_u *)&local_cd4[60]);
                v10 = *(uint64_u *)&local_cd4[36];
                if (*(uint8_t *)&local_d28[47] <= 5) {
                    v241 = *(uint32_u *)&local_918[1164];
                    sub_14311aaa0(((struct s_140005030_32 *)(local_928)), ((struct s_1400155c0_1 *)(local_cf0)), local_cd4);
                    v242 = *(uint32_u *)&local_cf0[12];
                    v243 = *(ptr_u *)local_cf0;
                    v244 = *(uint32_u *)local_cd4;
                    v245 = v242 & 0xf;
                    v246 = v242 >> 4;
                    if (*(uint8_t *)&local_cf0[16] == 1) {
                        *(uint32_u *)(((char *)(v243)) + v246 * 144 + (v245 << 3) + 16) = v244;
                    }
                    *(uint32_u *)(((char *)(v243)) + v246 * 144 + (v245 << 3) + 20) = v241;
                    *(uint32_u *)&local_918[1164] = v241 + 1;
                    v247 = *(uint32_u *)&local_cd4[12];
                    v248 = (uint64_t)local_488 + ((uint64_t)v241 << 4);
                    *(uint32_u *)v248 = v244;
                    v249 = *(uint32_u *)&local_cd4[16];
                    *(float_u *)(v248 + 4) = (float)(int32_t)*(int8_t *)&local_d28[47] * 0.01f;
                    *(uint32_u *)(v248 + 8) = v249;
                    *(uint32_u *)(v248 + 12) = v247;
                }
                v250 = *(uint32_u *)&local_cd4[144];
                v251 = *(ptr_u *)&local_cd4[148];
                v252 = v250;
                while (v252 != 0) {
                    if ((~*(uint32_u *)v251 & 0x3fffff) != 0) {
                        *(uint32_u *)v251 = 0x3fffff;
                        v253 = *(uint32_u *)&local_cd4[144] - 1;
                        *(uint32_u *)&local_cd4[144] = v253;
                        v252 = v253;
                    }
                    v251 = ((char *)(v251)) + 4;
                }
                v11 = *(uint32_u *)(*(uint64_u *)&local_cd4[44] + 12);
            }
        continue_b218:
            v10 = v10 + 1;
        } while (v10 < v11);
        v7 = *(uint32_u *)&g_14a1efc90;
        v8 = (float)*(int32_u *)&local_cd4[20];
        v9 = (float)*(int32_u *)&local_cd4[24];
    }
    v254 = *(ptr_u *)&g_14a1efcc8;
    while (v7 < *(uint32_u *)&g_14a1efcc4) {
        v255 = *(uint32_u *)local_928;
        v256 = ((char *)(v254)) + ((uint64_t)v7 << 8);
        if (v255 != 0) {
            v257 = *(uint32_u *)(((char *)(v256)) + 24);
            v258 = ((v257 >> 16) ^ v257) * 0x85ebca6b;
            v259 = ((v258 >> 13) ^ v258) * 0xc2b2ae35;
            v260 = (v259 >> 16) ^ v259;
            v261 = (uint8_t)v260 & 0x7f;
            v262 = v260 >> 7;
            for (;;) {
                v263 = v262 & (v255 - 1);
                v264 = (uint64_t)local_918 + (uint64_t)v263 * 144;
                v265 = *(uint128_t *)v264;
                v266 = movemask8x16(v_eq8x16(v265, v_shuffle8x16(v261, v261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v266 != 0) {
                    v267 = (uint16_t)v266;
                    do {
                        v268 = ctz32(v267);
                        if (*(uint32_u *)(v264 + ((uint64_t)v268 << 3) + 16) != v257) goto continue_14063ce20;
                        v269 = (v263 << 4) | v268;
                        if (v269 == -1) goto break_b235;
                        v270 = *(uint32_u *)(((char *)(v256)) + 96);
                        v271 = ((uint64_t)*(uint32_u *)(local_918 + (uint64_t)(v269 >> 4) * 144 + ((uint64_t)(v268 & 0xf) << 3) + 20) << 4) + (uint64_t)local_488;
                        if (v270 >= 0) {
                            v272 = *(uint32_u *)(v271 + 8);
                            v273 = *(uint64_u *)(((char *)(v256)) + 48) + (int64_t)v270 * 24 + 8;
                            v274 = f32_to_i32_trunc(v8 * *(float_u *)(v271 + 4));
                            v275 = v274 - v272;
                            if (v274 <= v272) {
                                v276 = v275 + *(uint32_u *)v273;
                                v277 = v272 < 1;
                            } else {
                                v278 = ~*(uint32_u *)(((char *)(v256)) + 100) & 0x3fffff;
                                v276 = v275 + *(uint32_u *)(((char *)(v256)) + 124) + (v278 == 0 ? v278 : (uint32_t)*(uint8_t *)(((char *)(v256)) + 112));
                                v277 = *(uint32_u *)v273;
                            }
                            *(uint32_u *)v273 = v276 <= v277 ? v277 : v276;
                        }
                        v279 = *(uint32_u *)(((char *)(v256)) + 352);
                        if (v279 < 0) goto continue_b246;
                        v280 = *(uint32_u *)(v271 + 12);
                        v281 = *(uint64_u *)(((char *)(v256)) + 304) + (int64_t)v279 * 24 + 8;
                        v282 = f32_to_i32_trunc(v9 * *(float_u *)(v271 + 4));
                        v283 = v282 - v280;
                        if (v282 <= v280) {
                            v284 = v283 + *(uint32_u *)v281;
                            v285 = v280 < 1;
                            v286 = v284 <= v285 ? v285 : v284;
                        } else {
                            v287 = *(uint32_u *)v281;
                            v288 = ~*(uint32_u *)(((char *)(v256)) + 356) & 0x3fffff;
                            v289 = v283 + *(uint32_u *)(((char *)(v256)) + 380) + (v288 == 0 ? v288 : (uint32_t)*(uint8_t *)(((char *)(v256)) + 368));
                            v286 = v289 <= v287 ? v287 : v289;
                        }
                        *(uint32_u *)v281 = v286;
                        goto continue_b246;
                    continue_14063ce20:
                        v290 = (v267 - 1) & v267;
                        v267 = v290;
                    } while (v267 != 0);
                }
                if (movemask8x16(v_select8x16(v265, v_neg8x16(v265), v265) & v_ne8x16(v265, 0)) != 0) break;
                v262 = v263 + 1;
            }
        }
    break_b235:
        v291 = *(uint32_u *)(((char *)(v256)) + 96);
        if (v291 >= 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v256)) + 48) + (int64_t)v291 * 24 + 8) = 0;
        }
        v292 = *(uint32_u *)(((char *)(v256)) + 352);
        if (v292 >= 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v256)) + 304) + (int64_t)v292 * 24 + 8) = 0;
        }
    continue_b246:
        v293 = v7 + 2;
        v7 = v293;
    }
    v294 = *(uint32_u *)local_928;
    if (v294 != 0) {
        v295 = 0;
        do {
            v296 = (uint64_t)local_d28 + v295;
            v297 = v296 + 1040;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v296 + 1041;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v296 + 1042;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v296 + 1043;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v296 + 1044;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v296 + 1045;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v296 + 1046;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = v296 + 1047;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = v296 + 1048;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = v296 + 1049;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = v296 + 1050;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v308 = v296 + 1051;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = v296 + 1052;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v310 = v296 + 1053;
            if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = v296 + 1054;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = v296 + 1055;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v295 = v295 + 144;
        } while (((uint64_t)v294 << 4) + ((uint64_t)v294 << 7) != v295);
    }
    v313 = *(ptr_u *)&local_cd4[148];
    v314 = *(uint32_u *)&local_cd4[144];
    if (__builtin_expect(!!(v314 != 0), 0)) {
        v315 = v314;
        do {
            if ((~*(uint32_u *)v313 & 0x3fffff) != 0) {
                *(uint32_u *)v313 = 0x3fffff;
                v316 = *(uint32_u *)&local_cd4[144] - 1;
                *(uint32_u *)&local_cd4[144] = v316;
                v315 = v316;
            }
            v313 = ((char *)(v313)) + 4;
        } while (v315 != 0);
        v313 = *(ptr_u *)&local_cd4[148];
    }
    if (__builtin_expect(!!((void *)local_c38 != v313 && v313 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v313)));
    }
    v317 = *(ptr_u *)&local_c38[264];
    v318 = *(uint32_u *)&local_c38[260];
    if (v318 != 0) {
        v319 = v318;
        do {
            if ((~*(uint32_u *)v317 & 0x3fffff) != 0) {
                *(uint32_u *)v317 = 0x3fffff;
                v320 = *(uint32_u *)&local_c38[260] - 1;
                *(uint32_u *)&local_c38[260] = v320;
                v319 = v320;
            }
            v317 = ((char *)(v317)) + 4;
        } while (v319 != 0);
        v317 = *(ptr_u *)&local_c38[264];
    }
    if (((v317 == NULL) | ((void *)local_b28 == v317)) == 0) {
        sub_144d9c130(((uint64_t)(v317)));
    }
    return;
}

void sub_14063d1c0(uint8_t a1)
{
    uint32_t v1, v10, v15, v16, v27, v31, v32, v38, v40, v42, v43, v46, v47, v48, v49, v50, v51, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v75, v83, v91, v99, v110,
        v112, v114, v126, v127, v131, v138, v141, v149, v151, v155, v156, v159, v160, v163, v164, v165,
        v166, v167, v170, v171, v174, v175, v176, v177, v178, v179, v180, v185, v186, v187, v190, v191,
        v217, v218, v219, v221, v223, v227, v228, v231, v232, v235, v239, v240, v241, v242, v243, v244,
        v247, v248, v249, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v263, v267, v268,
        v271, v272, v275, v277, v278, v279, v280, v281, v284, v285, v288, v290, v291, v292, v293, v294,
        v295, v296, v298, v306, v309, v312, v315, v318, v321, v324, v327, v330, v333, v336, v341, v344,
        v347, v348, v351, v352, v353, v356, v357, v372, v380, v381, v382, v384, v393, v395, v406, v408,
        v409, v410, v411, v416, v419, v420, v421, v422, v425, v426, v434, v436;
    uint128_t v2, v4, v5, v6, v11, v45, v71, v157, v158, v162, v173, v229, v230, v234, v251, v269, v270,
        v274, v287;
    uint8_t v3, v8, v39, v193, v196, v198, v200, v202, v204, v206, v208, v210, v212, v214, v216;
    uint64_t v7, v9, v12, v13, v14, v18, v20, v21, v24, v25, v30, v35, v36, v37, v52, v53, v69, v70, v72,
        v77, v80, v81, v85, v88, v89, v93, v96, v97, v101, v104, v105, v113, v116, v119, v121, v123, v125,
        v128, v129, v130, v132, v144, v145, v148, v152, v153, v154, v168, v181, v188, v192, v194, v195,
        v197, v199, v201, v203, v205, v207, v209, v211, v213, v215, v224, v225, v226, v236, v237, v238,
        v245, v264, v265, v266, v282, v289, v297, v303, v339, v340, v342, v345, v349, v358, v361, v362,
        v365, v367, v369, v371, v373, v377, v378, v383, v386, v387, v389, v390, v397, v402, v405, v412,
        v413, v414, v424, v427, v428, v430, v431, v438, v443, v446, v449, v452, v454, v456, v458, v459;
    void *v17, *v19, *v22, *v23, *v26, *v28, *v29, *v41, *v44, *v73, *v74, *v76, *v78, *v79, *v82, *v84,
        *v86, *v87, *v90, *v92, *v94, *v95, *v98, *v100, *v102, *v103, *v111, *v115, *v117, *v118, *v120,
        *v122, *v124, *v133, *v134, *v147, *v150, *v161, *v169, *v172, *v182, *v189, *v222, *v233, *v246,
        *v250, *v262, *v273, *v276, *v283, *v286, *v300, *v301, *v305, *v308, *v311, *v314, *v317, *v320,
        *v323, *v326, *v329, *v332, *v335, *v338, *v343, *v346, *v350, *v363, *v364, *v366, *v368, *v370,
        *v374, *v375, *v376, *v379, *v385, *v388, *v391, *v392, *v394, *v396, *v398, *v399, *v403, *v404,
        *v407, *v415, *v417, *v418, *v423, *v429, *v432, *v433, *v435, *v437, *v439, *v440, *v444, *v445,
        *v447, *v448, *v450, *v451, *v453, *v455, *v457;
    struct s_14063d1c0_35 *v33, *v34, *v109;
    v256_t v106, v107, v108, v400, v401, v441, v442;
    struct s_14063d1c0_40 *v135;
    struct s_14063d1c0_41 *v136;
    uint16_t v137, v139, v142, v183, v299, v302;
    struct s_14063d1c0_42 *v140;
    struct s_14063d1c0_43 *v143;
    struct s_14063d1c0_44 *v146;
    struct s_14063d1c0_45 *v184;
    bool v220;
    struct class_1463cd1f0 *v304;
    struct class_1463cd1f0 *v307;
    struct class_1463cd1f0 *v310;
    struct class_1463cd1f0 *v313;
    struct class_1463cd1f0 *v316;
    struct class_1463cd1f0 *v319;
    struct class_1463cd1f0 *v322;
    struct class_1463cd1f0 *v325;
    struct class_1463cd1f0 *v328;
    struct class_1463cd1f0 *v331;
    struct class_1463cd1f0 *v334;
    struct class_1463cd1f0 *v337;
    struct s_14063f770_1 *v354, *v360;
    struct s_14063f770_0 *v355, *v359;
    uint8_t local_3f8[8];
    uint8_t local_3ec[4];
    uint8_t local_3e8[56];
    uint64_t local_3b0;
    uint8_t local_3a8[104];
    uint8_t local_180[24];
    uint8_t local_168[256];

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_14a1efc8c = 0;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v2 = *(uint128_t *)&g_14a15dff0;
        v3 = 1;
    } else {
        if (__builtin_expect(!!(v1 - *(uint32_u *)&g_14a1efc94 < 1000), 1)) {
            return;
        }
        if (!(*(uint16_u *)&g_14a1efc80 != *(uint16_u *)&g_14a1e8a20)) {
            v2 = *(uint128_t *)&g_14a15dff0;
            if (*(uint32_u *)&g_14a1efc84 != *(uint32_u *)&g_14a1e8a24) {
                v3 = 1;
            } else {
                v4 = v_fsub32x4(*(uint128_t *)&g_14a1efca0, v2);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                    v7 = *(uint64_u *)&g_14a1e8a20;
                    *(uint32_u *)&g_14a1efc88 = *(uint32_u *)&g_14a1e8a28;
                    *(uint64_u *)&g_14a1efc80 = v7;
                    return;
                }
                v3 = 0;
            }
        } else {
            v2 = *(uint128_t *)&g_14a15dff0;
            v3 = 1;
        }
    }
    v8 = *(uint8_t *)&g_14a210ca8;
    v9 = *(uint64_u *)&g_14a1e8a20;
    v10 = *(uint32_u *)&g_14a1e8a28;
    *(uint32_u *)&g_14a1efc94 = v1;
    *(uint128_t *)&g_14a1efca0 = v2;
    *(ptr_u *)&local_180[16] = local_168;
    *(uint64_u *)&local_180[8] = 32;
    *(ptr_u *)local_180 = (void *)&g_146540970;
    *(uint64_u *)&g_14a1efc80 = v9;
    *(uint32_u *)&g_14a1efc88 = v10;
    if (v8 == 1) {
        v11 = *(uint128_t *)&g_14a210c80;
        *(uint128_t *)local_3a8 = v11;
        *(uint128_t *)&local_3a8[16] = v2;
        *(uint128_t *)&local_3a8[32] = 0;
        *(uint64_u *)&local_3a8[48] = 0x200000000;
        *(uint8_t *)&local_3a8[56] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = *(uint128_t *)&g_14a210c80;
        }
        v12 = *(uint64_u *)&g_14ab773e8;
        *(uint32_u *)&local_3a8[88] = 109;
        *(uint128_u *)&local_3a8[72] = 0;
        *(uint128_u *)&local_3a8[60] = 0;
        *(uint32_u *)&local_3a8[76] = 0x4000;
        *(uint32_u *)&local_3a8[92] = 2;
        *(uint64_u *)&local_3a8[96] = v12;
        *(uint128_t *)local_3a8 = v11;
        *(uint128_t *)&local_3a8[16] = v2;
        *(uint32_u *)&local_3a8[52] = 3;
        *(uint8_t *)&local_3a8[56] = 0;
        v13 = (uint64_t)local_3a8;
    } else {
        *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_3a8[32] = v2;
        *(uint64_u *)&local_3a8[48] = 0;
        *(uint8_t *)&local_3a8[56] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v14 = *(uint64_u *)&g_14ab773e8;
        *(uint32_u *)&local_3a8[88] = 109;
        *(uint128_u *)&local_3a8[72] = 0;
        *(uint128_u *)&local_3a8[60] = 0;
        *(uint32_u *)&local_3a8[76] = 0x4000;
        *(uint32_u *)&local_3a8[92] = 2;
        *(uint64_u *)&local_3a8[96] = v14;
        v13 = (uint64_t)local_3a8;
    }
    sub_145024b40(((struct s_140004850_16 *)(v13)), local_180);
    v15 = *(uint32_u *)&local_180[12];
    if (v15 < 2) {
        v16 = v15;
    } else {
        v17 = *(ptr_u *)&local_180[16];
        v18 = (uint64_t)v15 << 3;
        v19 = ((char *)(v17)) + v18;
        v20 = 8;
        for (;;) {
            if (v18 == v20) {
                v21 = v15;
                break;
            }
            v22 = ((char *)(v17)) + v20;
            v23 = ((char *)(v22)) - 8;
            v24 = *(uint64_u *)v23;
            v20 = v20 + 8;
            if (v24 == *(uint64_u *)v22) {
                if ((uint64_t)v22 + 8 != (uint64_t)v19) {
                    do {
                        v25 = *(uint64_u *)(((char *)(v17)) + v20);
                        if (v24 != v25) {
                            v23 = ((char *)(v23)) + 8;
                            *(uint64_u *)v23 = v25;
                        }
                        v20 = v20 + 8;
                        v24 = v25;
                    } while (v18 != v20);
                    v17 = *(ptr_u *)&local_180[16];
                }
                v26 = ((char *)(v23)) + 8;
                if (__builtin_expect(!!(v26 != v19), 0)) {
                    memmove(v26, v19, ((uint64_t)(((char *)(v17)) + v18 - (uint64_t)v19)));
                    v27 = *(uint32_u *)&local_180[12] - (uint32_t)(((uint64_t)v19 - (uint64_t)v26) >> 3);
                    *(uint32_u *)&local_180[12] = v27;
                    v17 = *(ptr_u *)&local_180[16];
                    v21 = v27;
                } else {
                    v21 = v15;
                }
                break;
            }
        }
        sub_1406408e0(v17, ((char *)(v17)) + (v21 << 3), v21);
        v16 = *(uint32_u *)&local_180[12];
    }
    if (__builtin_expect(!!((v3 | (v16 != *(uint32_u *)&g_14a1efcb4)) == 0), 0)) {
        if (v16 == 0) goto L_b28;
        v28 = *(ptr_u *)&local_180[16];
        v29 = *(ptr_u *)&g_14a1efcb8;
        v30 = 0;
        for (;;) {
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v28)) + (v30 << 3)) + 20) != *(uint32_u *)(((char *)(v29)) + (v30 << 2))) break;
            v30 = v30 + 1;
            if (v16 == v30) goto L_b28;
        }
    }
    *(uint128_t *)local_3e8 = 0;
    sub_144fd9dd0(local_3a8, sub_14023cb90());
    v31 = *(uint32_u *)&g_14a1efcc4;
    if (v31 != 0) {
        sub_140642dd0(((struct s_1400262f0_0 *)(local_3e8)), v31);
    }
    sub_144fd9d80(*(uint64_u *)local_3a8);
    v32 = *(uint32_u *)&g_14a1efcc4;
    if (v32 != 0) {
        v33 = ((struct s_14063d1c0_35 *)(*(ptr_u *)&g_14a1efcc8));
        *(uint64_u *)local_3f8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v34 = v33;
        do {
            v35 = v34->f0x8_64;
            v36 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v38 = (v37 >> 33) ^ v37;
            v39 = (uint8_t)v38 & 0x7f;
            for (;;) {
                v40 = *(uint32_u *)local_3e8;
                if (v40 != 0) {
                    v41 = *(ptr_u *)&local_3e8[8];
                    v42 = v40 - 1;
                    v43 = (v38 >> 7) & v42;
                    for (;;) {
                        v44 = ((char *)(v41)) + (uint64_t)v43 * 4240;
                        v45 = *(uint128_t *)v44;
                        v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v46 != 0), 0)) {
                            v47 = (uint16_t)v46;
                            for (;;) {
                                v48 = ctz32(v47);
                                if (*(uint64_u *)(((char *)(v44)) + 16 + ((v48 << 8) + ((uint64_t)v48 << 3))) == v35) {
                                    v49 = v40 << 4;
                                    v50 = v48 | (v43 << 4);
                                    if (v50 == v49) {
                                        v51 = v49;
                                        v52 = v51 >> 4;
                                        v53 = v51 & 0xf;
                                        goto break_b54;
                                    }
                                    v54 = v50;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v54 >> 4) * 4240 + (v54 & 0xf)))) goto continue_14063d8ea;
                                        v55 = v54;
                                        v52 = v55 >> 4;
                                        v53 = v55 & 0xf;
                                        goto break_b54;
                                    continue_14063d8ea:
                                        v56 = v54 + 1;
                                        v54 = v56;
                                    } while (v49 != v54);
                                    v57 = v49;
                                    v52 = v57 >> 4;
                                    v53 = v57 & 0xf;
                                    goto break_b54;
                                }
                                v58 = (v47 - 1) & v47;
                                if (v58 == 0) break;
                                v47 = v58;
                            }
                        }
                        v59 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                        if (v59 != 0) break;
                        v43 = (v43 + 1) & v42;
                    }
                    v60 = *(uint32_u *)&local_3e8[4];
                    if (__builtin_expect(!!(v60 == v40 * 1392 / 100), 0)) {
                        v61 = v60;
                        goto continue_b373;
                    }
                    v62 = ctz32(v59);
                    v63 = v40 << 4;
                    v64 = (v43 << 4) | v62;
                    *(uint8_t *)(((char *)(v44)) + v62) = v39;
                    *(uint32_u *)&local_3e8[4] = v60 + 1;
                    if (v64 == v63) {
                        v65 = v63;
                    } else {
                        v66 = v64;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v66 >> 4) * 4240 + (v66 & 0xf)))), 1)) {
                                v65 = v66;
                                goto L_b44;
                            }
                            v67 = v66 + 1;
                            v66 = v67;
                        } while (v63 != v66);
                        v65 = v63;
                    }
                L_b44:
                    v68 = v65 & 0xf;
                    v52 = v65 >> 4;
                    v69 = (v68 << 8) + ((uint64_t)v68 << 3) + (v52 * 4240 + (uint64_t)v41);
                    *(uint64_u *)(v69 + 16) = v35;
                    *(uint64_u *)(v69 + 32) = 0;
                    *(uint32_u *)(v69 + 44) = 0x3fffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v70 = *(uint64_u *)*(uint64_u *)local_3f8;
                    if (v70 == 0) {
                        *(uint32_u *)(v69 + 52) = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v70 = *(uint64_u *)*(uint64_u *)local_3f8;
                    }
                    if (v70 == 0) {
                        *(uint32_u *)(v69 + 56) = 0;
                    }
                    *(v256_u *)(v69 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v69 + 64) = v256(0, 0, 0, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v70 = *(uint64_u *)*(uint64_u *)local_3f8;
                    }
                    if (v70 == 0) {
                        *(uint32_u *)(v69 + 116) = 0;
                    }
                    *(uint32_u *)(v69 + 124) = 0x3fffff;
                    *(uint128_u *)(v69 + 144) = 0;
                    sub_1451acce0(((struct s_14012ea30_0 *)(v69 + 164)));
                    sub_1451acce0(((struct s_14012ea30_0 *)(v69 + 200)));
                    sub_1451acce0(((struct s_14012ea30_0 *)(v69 + 236)));
                    v53 = v68;
                    break;
                }
                v61 = 0;
            continue_b373:
                sub_140642dd0(((struct s_1400262f0_0 *)(local_3e8)), v61 << 1);
            }
        break_b54:
            v71 = *(uint128_u *)v34;
            v72 = (uint32_t)(((uint32_t)v53 << 8) + (v53 << 3)) + ((uint64_t)v41 + v52 * 4240);
            v73 = (void *)(v72 + 24);
            *(uint128_u *)(v72 + 36) = *(uint128_u *)(((char *)((void *)v34)) + 12);
            *(uint128_u *)v73 = v71;
            *(uint32_u *)(v72 + 52) = v34->f0x1c_32;
            *(uint32_u *)(v72 + 56) = v34->f0x20_32;
            if (__builtin_expect(!!(v34 == v73), 1)) {
                *(uint8_t *)(v72 + 112) = v34->f0x58_8;
                *(uint32_u *)(v72 + 116) = v34->f0x5c_32;
                *(uint128_u *)(v72 + 120) = *(uint128_u *)(((char *)((void *)v34)) + 96);
                *(uint32_u *)(v72 + 136) = v34->f0x70_32;
            } else {
                v74 = (void *)(v72 + 68);
                *(uint32_u *)v74 = 0;
                v75 = v34->f0x2c_32;
                if (v75 != 0) {
                    v76 = (void *)v34->f0x30_64;
                    v77 = ((uint64_t)v75 << 3) + ((uint64_t)v75 << 4);
                    v78 = (void *)(v72 + 64);
                    if (*(uint32_u *)v78 < v75) {
                        v79 = (void *)(v72 + 72);
                        v80 = *(uint64_u *)v79;
                        if (__builtin_expect(!!(v80 != 0), 0)) {
                            sub_144d9c130(v80);
                        }
                        *(uint64_u *)v79 = 0;
                        *(uint32_u *)v78 = 0;
                        v81 = sub_144d9c140(4, v77);
                        *(uint64_u *)v79 = v81;
                        if (v81 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v78 = v75;
                    }
                    memcpy(((void *)(*(uint64_u *)(v72 + 72))), v76, v77);
                    *(uint32_u *)v74 = v75;
                }
                v82 = (void *)(v72 + 84);
                *(uint32_u *)v82 = 0;
                v83 = v34->f0x3c_32;
                if (v83 != 0) {
                    v84 = (void *)v34->f0x40_64;
                    v85 = (uint64_t)v83 << 2;
                    v86 = (void *)(v72 + 80);
                    if (*(uint32_u *)v86 < v83) {
                        v87 = (void *)(v72 + 88);
                        v88 = *(uint64_u *)v87;
                        if (v88 != 0) {
                            sub_144d9c130(v88);
                        }
                        *(uint64_u *)v87 = 0;
                        *(uint32_u *)v86 = 0;
                        v89 = sub_144d9c140(4, v85);
                        *(uint64_u *)v87 = v89;
                        if (__builtin_expect(!!(v89 == 0), 1)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v86 = v83;
                    }
                    memcpy(((void *)(*(uint64_u *)(v72 + 88))), v84, v85);
                    *(uint32_u *)v82 = v83;
                }
                v90 = (void *)(v72 + 100);
                *(uint32_u *)v90 = 0;
                v91 = v34->f0x4c_32;
                if (v91 != 0) {
                    v92 = (void *)v34->f0x50_64;
                    v93 = (uint64_t)v91 << 2;
                    v94 = (void *)(v72 + 96);
                    if (*(uint32_u *)v94 < v91) {
                        v95 = (void *)(v72 + 104);
                        v96 = *(uint64_u *)v95;
                        if (__builtin_expect(!!(v96 != 0), 0)) {
                            sub_144d9c130(v96);
                        }
                        *(uint64_u *)v95 = 0;
                        *(uint32_u *)v94 = 0;
                        v97 = sub_144d9c140(4, v93);
                        *(uint64_u *)v95 = v97;
                        if (v97 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v94 = v91;
                    }
                    memcpy(((void *)(*(uint64_u *)(v72 + 104))), v92, v93);
                    *(uint32_u *)v90 = v91;
                }
                *(uint8_t *)(v72 + 112) = v34->f0x58_8;
                *(uint32_u *)(v72 + 116) = v34->f0x5c_32;
                *(uint128_u *)(v72 + 120) = *(uint128_u *)(((char *)((void *)v34)) + 96);
                *(uint32_u *)(v72 + 136) = v34->f0x70_32;
                v98 = (void *)(v72 + 148);
                *(uint32_u *)v98 = 0;
                v99 = v34->f0x7c_32;
                if (v99 == 0) goto continue_b66;
                v100 = (void *)v34->f0x80_64;
                v101 = (uint64_t)v99 << 2;
                v102 = (void *)(v72 + 144);
                if (*(uint32_u *)v102 < v99) {
                    v103 = (void *)(v72 + 152);
                    v104 = *(uint64_u *)v103;
                    if (v104 != 0) {
                        sub_144d9c130(v104);
                    }
                    *(uint64_u *)v103 = 0;
                    *(uint32_u *)v102 = 0;
                    v105 = sub_144d9c140(4, v101);
                    *(uint64_u *)v103 = v105;
                    if (v105 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v102 = v99;
                }
                memcpy(((void *)(*(uint64_u *)(v72 + 152))), v100, v101);
                *(uint32_u *)v98 = v99;
            }
        continue_b66:
            v106 = *(v256_u *)(((char *)((void *)v34)) + 136);
            v107 = *(v256_u *)(((char *)((void *)v34)) + 168);
            v108 = *(v256_u *)(((char *)((void *)v34)) + 200);
            v109 = ((struct s_14063d1c0_35 *)(((char *)((void *)v34)) + 256));
            *(v256_u *)(v72 + 248) = *(v256_u *)(((char *)((void *)v34)) + 224);
            *(v256_u *)(v72 + 224) = v108;
            *(v256_u *)(v72 + 192) = v107;
            *(v256_u *)(v72 + 160) = v106;
            v34 = v109;
        } while ((uint64_t)v34 != ((uint64_t)v32 << 8) + (uint64_t)v33);
    }
    v110 = *(uint32_u *)&local_180[12];
    *(uint32_u *)&g_14a1efcb4 = 0;
    if (*(uint32_u *)&g_14a1efcb0 < v110) {
        v111 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
        v112 = *(uint32_u *)&g_14a1efcb4;
        if (__builtin_expect(!!(v112 != 0), 0)) {
            memcpy(v111, ((void *)(*(uint64_u *)&g_14a1efcb8)), (uint64_t)v112 << 2);
        }
        v113 = *(uint64_u *)&g_14a1efcb8;
        if (v113 != 0) {
            sub_144d9c130(v113);
        }
        *(ptr_u *)&g_14a1efcb8 = v111;
        *(uint32_u *)&g_14a1efcb0 = v110;
    }
    v114 = *(uint32_u *)&g_14a1efcc4;
    if (v114 != 0) {
        v115 = *(ptr_u *)&g_14a1efcc8;
        v116 = 0;
        do {
            v117 = ((char *)(v115)) + v116;
            *(uint32_u *)(((char *)(v117)) + 124) = 0;
            v118 = ((char *)(v117)) + 128;
            v119 = *(uint64_u *)v118;
            if (__builtin_expect(!!(v119 != 0), 0)) {
                sub_144d9c130(v119);
            }
            *(uint32_u *)(((char *)(v117)) + 120) = 0;
            *(uint64_u *)v118 = 0;
            *(uint32_u *)(((char *)(v117)) + 76) = 0;
            v120 = ((char *)(v117)) + 80;
            v121 = *(uint64_u *)v120;
            if (__builtin_expect(!!(v121 != 0), 0)) {
                sub_144d9c130(v121);
            }
            *(uint32_u *)(((char *)(v117)) + 72) = 0;
            *(uint64_u *)v120 = 0;
            *(uint32_u *)(((char *)(v117)) + 60) = 0;
            v122 = ((char *)(v117)) + 64;
            v123 = *(uint64_u *)v122;
            if (v123 != 0) {
                sub_144d9c130(v123);
            }
            *(uint32_u *)(((char *)(v117)) + 56) = 0;
            *(uint64_u *)v122 = 0;
            *(uint32_u *)(((char *)(v117)) + 44) = 0;
            v124 = ((char *)(v117)) + 48;
            v125 = *(uint64_u *)v124;
            if (v125 != 0) {
                sub_144d9c130(v125);
            }
            *(uint32_u *)(((char *)(v117)) + 40) = 0;
            *(uint64_u *)v124 = 0;
            v116 = v116 + 256;
        } while ((uint64_t)v114 << 8 != v116);
    }
    v126 = *(uint32_u *)&local_180[12];
    *(uint32_u *)&g_14a1efcc4 = 0;
    if (__builtin_expect(!!(*(uint32_u *)&g_14a1efcc0 < v126), 0)) {
        sub_140641fc0(v126);
        v127 = *(uint32_u *)&local_180[12];
    } else {
        v127 = v126;
    }
    v128 = *(uint32_u *)&g_14a1e8a1c;
    *(uint32_u *)&g_14a1efc90 = 0xffffffff;
    *(uint64_u *)&local_3e8[40] = v128;
    if (v127 != 0) {
        v129 = 0;
        do {
            v130 = v129 << 3;
            *(uint64_u *)local_3f8 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_180[16] + v130) + 20);
            v131 = *(uint32_u *)&g_14a1efcb4;
            if (v131 == *(uint32_u *)&g_14a1efcb0) {
                sub_145ed4010((v131 > 1 ? v131 >> 1 : 1) + v131);
                v132 = *(uint32_u *)&g_14a1efcb4;
            } else {
                v132 = v131;
            }
            v133 = *(ptr_u *)&g_14a1efcb8;
            *(uint32_u *)&g_14a1efcb4 = v132 + 1;
            if (v133 != NULL) {
                *(uint32_u *)(((char *)(v133)) + ((uint64_t)(uint32_t)v132 << 2)) = *(uint64_u *)local_3f8;
            }
            v134 = *(ptr_u *)&local_180[16];
            *(uint64_u *)&local_3e8[24] = v129;
            v135 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v134)) + v130)));
            v136 = (struct s_14063d1c0_41 *)sub_144f93d60(v135->f0x24_32, ((void *)(v135->f0x28_64)), 142);
            v137 = v136->f0x10_16;
            v138 = v137 + *(uint32_u *)&g_14a1efcc4;
            if (__builtin_expect(!!(*(uint32_u *)&g_14a1efcc0 < v138), 0)) {
                sub_140641fc0(v138);
                v139 = v136->f0x10_16;
            } else {
                v139 = v137;
            }
            if (v139 == 0) goto continue_b137;
            v140 = (struct s_14063d1c0_42 *)v136->f0x8_64;
            *(ptr_u *)&local_3e8[16] = ((char *)((void *)v140)) + (uint64_t)v139 * 72;
            v141 = 0;
            do {
                v142 = v140->f0x10_16;
                if (v142 == 0) goto continue_b132;
                v143 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v144 = sub_1452afef0(v143, 2, v140->f0x4_32);
                if ((uint32_t)v144 == -1) goto continue_b132;
                v145 = (uint32_t)v144;
                v146 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(v143->f0x90_64 + (v145 << 3))));
                if (v146 == NULL) goto continue_b132;
                if (v146->f0x18_16 == 0) goto continue_b132;
                v147 = (void *)v140->f0x8_64;
                v148 = 0;
                while (*(uint64_u *)(((char *)(v147)) + v148) == 0) {
                    v148 = v148 + 8;
                    if ((uint32_t)v142 << 3 == v148) goto continue_b132;
                }
                v149 = *(uint32_u *)local_3e8;
                if (__builtin_expect(!!(v149 != 0), 1)) {
                    v150 = *(ptr_u *)&local_3e8[8];
                    v151 = v149 - 1;
                    v152 = ((uint64_t)v141 << 32) + *(uint64_u *)local_3f8;
                    v153 = ((v141 >> 1) ^ v152) * 0xff51afd7ed558ccd;
                    v154 = ((v153 >> 33) ^ v153) * 0xc4ceb9fe1a85ec53;
                    v155 = (v154 >> 33) ^ v154;
                    v156 = v155 >> 7;
                    v157 = (uint8_t)v155 & 0x7f;
                    v158 = v_shuffle8x16(v157, v157, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v159 = v156;
                    for (;;) {
                        v160 = v159 & v151;
                        v161 = ((char *)(v150)) + (uint64_t)v160 * 4240;
                        v162 = *(uint128_t *)v161;
                        v163 = movemask8x16(v_eq8x16(v162, v158));
                        if (__builtin_expect(!!(v163 != 0), 1)) {
                            v164 = (uint16_t)v163;
                            do {
                                v165 = ctz32(v164);
                                if (*(uint64_u *)(((char *)(v161)) + 16 + ((v165 << 8) + ((uint64_t)v165 << 3))) != v152) goto continue_14063de1d;
                                v166 = (v160 << 4) | v165;
                                if (v166 == -1) goto break_b128;
                                v167 = *(uint32_u *)&g_14a1efcc4;
                                if (v167 == *(uint32_u *)&g_14a1efcc0) {
                                    sub_140641fc0((v167 > 1 ? v167 >> 1 : 1) + v167);
                                    v168 = *(uint32_u *)&g_14a1efcc4;
                                } else {
                                    v168 = v167;
                                }
                                v169 = *(ptr_u *)&g_14a1efcc8;
                                *(uint32_u *)&g_14a1efcc4 = v168 + 1;
                                if (v169 != NULL) {
                                    v170 = v165 & 0xf;
                                    sub_140640620(((struct s_140640620_0 *)(((char *)(v169)) + ((uint64_t)(uint32_t)v168 << 8))), ((struct s_140640620_1 *)(((char *)(v150)) + (uint64_t)(v166 >> 4) * 4240 + ((v170 << 8) + ((uint64_t)v170 << 3)) + 24)));
                                }
                                for (;;) {
                                    v171 = v156 & v151;
                                    v172 = ((char *)(v150)) + (uint64_t)v171 * 4240;
                                    v173 = *(uint128_t *)v172;
                                    v174 = movemask8x16(v_eq8x16(v173, v158));
                                    if (__builtin_expect(!!(v174 != 0), 0)) {
                                        v175 = (uint16_t)v174;
                                        do {
                                            v176 = ctz32(v175);
                                            if (*(uint64_u *)(((char *)(v172)) + 16 + ((v176 << 8) + ((uint64_t)v176 << 3))) != v152) goto continue_14063de54;
                                            v177 = v176 | (v171 << 4);
                                            if (__builtin_expect(!!(v177 == -1), 1)) {
                                                v141 = v141 + 1;
                                                goto continue_b132;
                                            }
                                            sub_140640c10(((struct s_140003fc0_0 *)(local_3e8)), v177);
                                            v141 = v141 + 1;
                                            goto continue_b132;
                                        continue_14063de54:
                                            v178 = (v175 - 1) & v175;
                                            v175 = v178;
                                        } while (v175 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0)) != 0) break;
                                    v156 = v171 + 1;
                                }
                                v141 = v141 + 1;
                                goto continue_b132;
                            continue_14063de1d:
                                v179 = (v164 - 1) & v164;
                                v164 = v179;
                            } while (v164 != 0);
                        }
                        if (movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0)) != 0) break;
                        v159 = v160 + 1;
                    }
                }
            break_b128:
                v180 = *(uint32_u *)&g_14a1efcc4;
                if (v180 == *(uint32_u *)&g_14a1efcc0) {
                    sub_140641fc0((v180 > 1 ? v180 >> 1 : 1) + v180);
                    v181 = *(uint32_u *)&g_14a1efcc4;
                    v144 = v145;
                } else {
                    v181 = v180;
                }
                v182 = *(ptr_u *)&g_14a1efcc8;
                *(uint32_u *)&g_14a1efcc4 = v181 + 1;
                if (v182 == NULL) {
                    v141 = v141 + 1;
                } else {
                    sub_14063fbb0(((struct s_14063fbb0_0 *)(((char *)(v182)) + ((uint64_t)(uint32_t)v181 << 8))), *(uint64_u *)local_3f8, v141, v140, 1, (uint32_t)v144);
                    v141 = v141 + 1;
                }
            continue_b132:
                v140 = ((struct s_14063d1c0_42 *)(((char *)((void *)v140)) + 72));
            } while ((uint64_t)v140 != *(uint64_u *)&local_3e8[16]);
        continue_b137:
            v129 = *(uint64_u *)&local_3e8[24] + 1;
        } while (v129 < *(uint32_u *)&local_180[12]);
    }
    v183 = *(uint16_u *)&g_14a1efc80;
    if (v183 != 256) {
        v184 = (struct s_14063d1c0_45 *)(*(uint64_u *)*(uint64_u *)&g_14a1e89d8 + (uint64_t)v183 * 24);
        v185 = v184->f0xc_32;
        v186 = (v185 << 1) + *(uint32_u *)&g_14a1efcc4;
        if (*(uint32_u *)&g_14a1efcc0 >= v186) {
            v187 = v185;
        } else {
            sub_140641fc0(v186);
            v187 = v184->f0xc_32;
        }
        if (v187 != 0) {
            *(ptr_u *)&local_3e8[32] = v184;
            v188 = 0;
            do {
                v189 = (void *)(v184->f0x10_64 + v188 * 88);
                if (*(uint32_u *)(((char *)(v189)) + 12) == 0) goto continue_b161;
                v190 = *(uint32_u *)&g_14a1efc84;
                v191 = v190 * 12;
                v192 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191);
                v193 = (uint8_t)v192 - 6;
                if (v193 > 250) {
                    v194 = (v192 & 0xffffffffffffff00) | v193;
                } else {
                    v195 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 | 1);
                    v196 = (uint8_t)v195 - 6;
                    if (v196 > 250) {
                        v194 = (v195 & 0xffffffffffffff00) | v196;
                    } else {
                        v197 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 | 2);
                        v198 = (uint8_t)v197 - 6;
                        if (v198 > 250) {
                            v194 = (v197 & 0xffffffffffffff00) | v198;
                        } else {
                            v199 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 | 3);
                            v200 = (uint8_t)v199 - 6;
                            if (v200 > 250) {
                                v194 = (v199 & 0xffffffffffffff00) | v200;
                            } else {
                                v201 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 4);
                                v202 = (uint8_t)v201 - 6;
                                if (v202 > 250) {
                                    v194 = (v201 & 0xffffffffffffff00) | v202;
                                } else {
                                    v203 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 5);
                                    v204 = (uint8_t)v203 - 6;
                                    if (v204 > 250) {
                                        v194 = (v203 & 0xffffffffffffff00) | v204;
                                    } else {
                                        v205 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 6);
                                        v206 = (uint8_t)v205 - 6;
                                        if (v206 > 250) {
                                            v194 = (v205 & 0xffffffffffffff00) | v206;
                                        } else {
                                            v207 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 7);
                                            v208 = (uint8_t)v207 - 6;
                                            if (v208 > 250) {
                                                v194 = (v207 & 0xffffffffffffff00) | v208;
                                            } else {
                                                v209 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 8);
                                                v210 = (uint8_t)v209 - 6;
                                                if (v210 > 250) {
                                                    v194 = (v209 & 0xffffffffffffff00) | v210;
                                                } else {
                                                    v211 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 9);
                                                    v212 = (uint8_t)v211 - 6;
                                                    if (v212 > 250) {
                                                        v194 = (v211 & 0xffffffffffffff00) | v212;
                                                    } else {
                                                        v213 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 10);
                                                        v214 = (uint8_t)v213 - 6;
                                                        if (v214 > 250) {
                                                            v194 = (v213 & 0xffffffffffffff00) | v214;
                                                        } else {
                                                            v215 = sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 11);
                                                            v216 = (uint8_t)v215 - 6;
                                                            if (v216 <= 250) goto continue_b161;
                                                            v194 = (v215 & 0xffffffffffffff00) | v216;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(*(int32_u *)&g_14a1efc90 < 0), 0)) {
                    v217 = *(uint32_u *)&g_14a1efcc4;
                    *(uint32_u *)&g_14a1efc90 = v217;
                    v194 = v217;
                }
                v218 = (v190 << 6) + (v188 << 1) + 256;
                v219 = *(uint32_u *)local_3e8;
                *(uint64_u *)&local_3e8[16] = v218;
                v220 = v219 == 0;
                if (__builtin_expect(!!(v220), 1)) {
                    *(uint32_u *)local_3f8 = (v194 & 0xffffffffffffff00) | (uint8_t)v220;
                    *(uint64_u *)&local_3e8[48] = v218 | 1;
                    v221 = (v194 & 0xffffffffffffff00) | 1;
                    *(uint32_u *)local_3ec = v221;
                } else {
                    *(uint64_u *)&local_3e8[24] = v188;
                    v222 = *(ptr_u *)&local_3e8[8];
                    v223 = v219 - 1;
                    v224 = ((uint64_t)v218 << 32) + *(uint64_u *)&local_3e8[40];
                    v225 = ((v218 >> 1) ^ v224) * 0xff51afd7ed558ccd;
                    v226 = ((v225 >> 33) ^ v225) * 0xc4ceb9fe1a85ec53;
                    v227 = (v226 >> 33) ^ v226;
                    v228 = v227 >> 7;
                    v229 = (uint8_t)v227 & 0x7f;
                    v230 = v_shuffle8x16(v229, v229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v231 = v228;
                    for (;;) {
                        v232 = v231 & v223;
                        v233 = ((char *)(v222)) + (uint64_t)v232 * 4240;
                        v234 = *(uint128_t *)v233;
                        v235 = movemask8x16(v_eq8x16(v234, v230));
                        if (__builtin_expect(!!(v235 == 0), 1)) {
                            v236 = v235;
                        } else {
                            v237 = (uint64_t)v233 + 16;
                            v238 = (uint16_t)v235;
                            do {
                                v239 = ctz32((uint32_t)v238);
                                if (*(uint64_u *)(v237 + ((v239 << 8) + ((uint64_t)v239 << 3))) != v224) goto continue_14063e92c;
                                v240 = (v232 << 4) | v239;
                                if (v240 == -1) {
                                    v241 = v218;
                                    v242 = (v238 & 0xffffffffffffff00) | 1;
                                    v243 = v219;
                                    goto break_b170;
                                }
                                v244 = *(uint32_u *)&g_14a1efcc4;
                                *(uint32_u *)local_3f8 = v223;
                                if (v244 == *(uint32_u *)&g_14a1efcc0) {
                                    sub_140641fc0((v244 > 1 ? v244 >> 1 : 1) + v244);
                                    v245 = *(uint32_u *)&g_14a1efcc4;
                                } else {
                                    v245 = v244;
                                }
                                v246 = *(ptr_u *)&g_14a1efcc8;
                                *(uint32_u *)&g_14a1efcc4 = v245 + 1;
                                if (v246 != NULL) {
                                    v247 = v239 & 0xf;
                                    sub_140640620(((struct s_140640620_0 *)(((char *)(v246)) + ((uint64_t)(uint32_t)v245 << 8))), ((struct s_140640620_1 *)(((char *)(v222)) + (uint64_t)(v240 >> 4) * 4240 + ((v247 << 8) + ((uint64_t)v247 << 3)) + 24)));
                                }
                                v248 = *(uint32_u *)local_3f8;
                                for (;;) {
                                    v249 = v228 & v248;
                                    v250 = ((char *)(v222)) + (uint64_t)v249 * 4240;
                                    v251 = *(uint128_t *)v250;
                                    v252 = movemask8x16(v_eq8x16(v251, v230));
                                    if (v252 != 0) {
                                        v237 = (uint64_t)v250 + 16;
                                        v253 = (uint16_t)v252;
                                        do {
                                            v254 = ctz32(v253);
                                            if (*(uint64_u *)(v237 + ((v254 << 8) + ((uint64_t)v254 << 3))) != v224) goto continue_14063f15e;
                                            v255 = v254 | (v249 << 4);
                                            if (v255 == -1) {
                                                v243 = v219;
                                                v241 = *(uint64_u *)&local_3e8[16];
                                                v242 = 0;
                                                goto break_b170;
                                            }
                                            ((void (*)(FD_ANYARGS))sub_140640c10)(local_3e8, v255,   &v237);
                                            v243 = *(uint32_u *)local_3e8;
                                            v241 = *(uint64_u *)&local_3e8[16];
                                            v242 = 0;
                                            goto break_b170;
                                        continue_14063f15e:
                                            v256 = (v253 - 1) & v253;
                                            v253 = v256;
                                        } while (v253 != 0);
                                    }
                                    v257 = movemask8x16(v_select8x16(v251, v_neg8x16(v251), v251) & v_ne8x16(v251, 0));
                                    if (v257 != 0) {
                                        v243 = v219;
                                        v237 = v257;
                                        break;
                                    }
                                    v228 = v249 + 1;
                                }
                                v241 = *(uint64_u *)&local_3e8[16];
                                v242 = 0;
                                goto break_b170;
                            continue_14063e92c:
                                v258 = ((uint32_t)v238 - 1) & (uint32_t)v238;
                                v238 = v258;
                            } while (v258 != 0);
                            v236 = v258;
                        }
                        v259 = movemask8x16(v_select8x16(v234, v_neg8x16(v234), v234) & v_ne8x16(v234, 0));
                        if (__builtin_expect(!!(v259 != 0), 1)) {
                            v241 = v218;
                            v242 = (v236 & 0xffffffffffffff00) | 1;
                            v243 = v219;
                            v237 = v259;
                            break;
                        }
                        v231 = v232 + 1;
                    }
                break_b170:
                    v260 = v241 | 1;
                    *(uint32_u *)local_3f8 = v242;
                    *(uint64_u *)&local_3e8[48] = v260;
                    if (v243 == 0) {
                        v261 = (v237 & 0xffffffffffffff00) | 1;
                        v188 = *(uint64_u *)&local_3e8[24];
                        v184 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                        *(uint32_u *)local_3ec = v261;
                    } else {
                        v262 = *(ptr_u *)&local_3e8[8];
                        v263 = v243 - 1;
                        v264 = ((uint64_t)v260 << 32) + *(uint64_u *)&local_3e8[40];
                        v265 = ((v260 >> 1) ^ v264) * 0xff51afd7ed558ccd;
                        v266 = ((v265 >> 33) ^ v265) * 0xc4ceb9fe1a85ec53;
                        v267 = (v266 >> 33) ^ v266;
                        v268 = v267 >> 7;
                        v269 = (uint8_t)v267 & 0x7f;
                        v270 = v_shuffle8x16(v269, v269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v271 = v268;
                        for (;;) {
                            v272 = v271 & v263;
                            v273 = ((char *)(v262)) + (uint64_t)v272 * 4240;
                            v274 = *(uint128_t *)v273;
                            v275 = movemask8x16(v_eq8x16(v274, v270));
                            if (v275 != 0) {
                                v276 = ((char *)(v273)) + 16;
                                v277 = (uint16_t)v275;
                                do {
                                    v278 = ctz32(v277);
                                    if (*(uint64_u *)(((char *)(v276)) + ((v278 << 8) + ((uint64_t)v278 << 3))) != v264) goto continue_14063e94f;
                                    v279 = (v272 << 4) | v278;
                                    if (v279 == -1) {
                                        v280 = ((uint64_t)v276 & 0xffffffffffffff00) | 1;
                                        v188 = *(uint64_u *)&local_3e8[24];
                                        v184 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                                        *(uint32_u *)local_3ec = v280;
                                        goto L_b178;
                                    }
                                    v281 = *(uint32_u *)&g_14a1efcc4;
                                    if (v281 == *(uint32_u *)&g_14a1efcc0) {
                                        sub_140641fc0((v281 > 1 ? v281 >> 1 : 1) + v281);
                                        v282 = *(uint32_u *)&g_14a1efcc4;
                                    } else {
                                        v282 = v281;
                                    }
                                    v283 = *(ptr_u *)&g_14a1efcc8;
                                    *(uint32_u *)&g_14a1efcc4 = v282 + 1;
                                    if (v283 != NULL) {
                                        v284 = v278 & 0xf;
                                        sub_140640620(((struct s_140640620_0 *)(((char *)(v283)) + ((uint64_t)(uint32_t)v282 << 8))), ((struct s_140640620_1 *)(((char *)(v262)) + (uint64_t)(v279 >> 4) * 4240 + ((v284 << 8) + ((uint64_t)v284 << 3)) + 24)));
                                    }
                                    for (;;) {
                                        v285 = v268 & v263;
                                        v286 = ((char *)(v262)) + (uint64_t)v285 * 4240;
                                        v287 = *(uint128_t *)v286;
                                        v288 = movemask8x16(v_eq8x16(v287, v270));
                                        if (v288 != 0) {
                                            v289 = (uint64_t)v286 + 16;
                                            v290 = (uint16_t)v288;
                                            do {
                                                v291 = ctz32(v290);
                                                if (*(uint64_u *)(v289 + ((v291 << 8) + ((uint64_t)v291 << 3))) != v264) goto continue_14063f181;
                                                v292 = v291 | (v285 << 4);
                                                if (v292 == -1) goto break_b232;
                                                ((void (*)(FD_ANYARGS))sub_140640c10)(local_3e8, v292,   &v289);
                                                goto break_b232;
                                            continue_14063f181:
                                                v293 = (v290 - 1) & v290;
                                                v290 = v293;
                                            } while (v290 != 0);
                                        }
                                        v294 = movemask8x16(v_select8x16(v287, v_neg8x16(v287), v287) & v_ne8x16(v287, 0));
                                        if (v294 != 0) {
                                            v289 = v294;
                                            break;
                                        }
                                        v268 = v285 + 1;
                                    }
                                break_b232:
                                    v184 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                                    v188 = *(uint64_u *)&local_3e8[24];
                                    if (*(uint8_t *)local_3f8 == 0) goto continue_b161;
                                    *(uint32_u *)local_3ec = 0;
                                    *(uint32_u *)local_3f8 = (v289 & 0xffffffffffffff00) | 1;
                                    goto L_b178;
                                continue_14063e94f:
                                    v295 = (v277 - 1) & v277;
                                    v277 = v295;
                                } while (v277 != 0);
                            }
                            v296 = movemask8x16(v_select8x16(v274, v_neg8x16(v274), v274) & v_ne8x16(v274, 0));
                            if (v296 != 0) {
                                v297 = v296;
                                break;
                            }
                            v271 = v272 + 1;
                        }
                        v298 = (v297 & 0xffffffffffffff00) | 1;
                        v188 = *(uint64_u *)&local_3e8[24];
                        v184 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                        *(uint32_u *)local_3ec = v298;
                    }
                }
            L_b178:
                sub_14063f740(((struct s_14063f740_0 *)(local_3a8)));
                sub_144fd9dd0(&local_3b0, sub_14023cb90());
                if (__builtin_expect(!!(*(uint16_u *)&local_3a8[18] <= 11), 1)) {
                    v299 = *(uint16_u *)&local_3a8[16];
                    v300 = *(ptr_u *)&local_3a8[8];
                    v301 = (void *)sub_144d9c140(8, 96);
                    memcpy(v301, v300, (uint32_t)v299 << 3);
                    if (__builtin_expect(!!(v300 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v300)));
                    }
                    *(uint16_u *)&local_3a8[18] = 12;
                    *(ptr_u *)&local_3a8[8] = v301;
                }
                sub_144fd9d80(local_3b0);
                v302 = *(uint16_u *)&local_3a8[16];
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191) - 1) > 4) {
                    v303 = v302;
                } else {
                    v304 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v304))->ctor();
                    v304->f0x10_32 = 1;
                    sub_14063f6e0(0, ((char *)((void *)v304)) + 8, ((char *)((void *)v304)) + 9);
                    v305 = *(ptr_u *)&local_3a8[8];
                    v306 = (uint32_t)v302 + 1;
                    *(uint16_u *)&local_3a8[16] = v306;
                    *(ptr_u *)(((char *)(v305)) + ((uint64_t)v302 << 3)) = v304;
                    v303 = v306;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 | 1) - 1) <= 4) {
                    v307 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v307))->ctor();
                    v307->f0x10_32 = 1;
                    sub_14063f6e0(1, ((char *)((void *)v307)) + 8, ((char *)((void *)v307)) + 9);
                    v308 = *(ptr_u *)&local_3a8[8];
                    v309 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v309;
                    *(ptr_u *)(((char *)(v308)) + ((uint64_t)(uint16_t)v303 << 3)) = v307;
                    v303 = v309;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 | 2) - 1) <= 4) {
                    v310 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v310))->ctor();
                    v310->f0x10_32 = 1;
                    sub_14063f6e0(2, ((char *)((void *)v310)) + 8, ((char *)((void *)v310)) + 9);
                    v311 = *(ptr_u *)&local_3a8[8];
                    v312 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v312;
                    *(ptr_u *)(((char *)(v311)) + ((uint64_t)(uint16_t)v303 << 3)) = v310;
                    v303 = v312;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 | 3) - 1) <= 4) {
                    v313 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v313))->ctor();
                    v313->f0x10_32 = 1;
                    sub_14063f6e0(3, ((char *)((void *)v313)) + 8, ((char *)((void *)v313)) + 9);
                    v314 = *(ptr_u *)&local_3a8[8];
                    v315 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v315;
                    *(ptr_u *)(((char *)(v314)) + ((uint64_t)(uint16_t)v303 << 3)) = v313;
                    v303 = v315;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 4) - 1) <= 4) {
                    v316 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v316))->ctor();
                    v316->f0x10_32 = 1;
                    sub_14063f6e0(4, ((char *)((void *)v316)) + 8, ((char *)((void *)v316)) + 9);
                    v317 = *(ptr_u *)&local_3a8[8];
                    v318 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v318;
                    *(ptr_u *)(((char *)(v317)) + ((uint64_t)(uint16_t)v303 << 3)) = v316;
                    v303 = v318;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 5) - 1) <= 4) {
                    v319 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v319))->ctor();
                    v319->f0x10_32 = 1;
                    sub_14063f6e0(5, ((char *)((void *)v319)) + 8, ((char *)((void *)v319)) + 9);
                    v320 = *(ptr_u *)&local_3a8[8];
                    v321 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v321;
                    *(ptr_u *)(((char *)(v320)) + ((uint64_t)(uint16_t)v303 << 3)) = v319;
                    v303 = v321;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 6) - 1) <= 4) {
                    v322 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v322))->ctor();
                    v322->f0x10_32 = 1;
                    sub_14063f6e0(6, ((char *)((void *)v322)) + 8, ((char *)((void *)v322)) + 9);
                    v323 = *(ptr_u *)&local_3a8[8];
                    v324 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v324;
                    *(ptr_u *)(((char *)(v323)) + ((uint64_t)(uint16_t)v303 << 3)) = v322;
                    v303 = v324;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 7) - 1) <= 4) {
                    v325 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v325))->ctor();
                    v325->f0x10_32 = 1;
                    sub_14063f6e0(7, ((char *)((void *)v325)) + 8, ((char *)((void *)v325)) + 9);
                    v326 = *(ptr_u *)&local_3a8[8];
                    v327 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v327;
                    *(ptr_u *)(((char *)(v326)) + ((uint64_t)(uint16_t)v303 << 3)) = v325;
                    v303 = v327;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 8) - 1) <= 4) {
                    v328 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v328))->ctor();
                    v328->f0x10_32 = 1;
                    sub_14063f6e0(8, ((char *)((void *)v328)) + 8, ((char *)((void *)v328)) + 9);
                    v329 = *(ptr_u *)&local_3a8[8];
                    v330 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v330;
                    *(ptr_u *)(((char *)(v329)) + ((uint64_t)(uint16_t)v303 << 3)) = v328;
                    v303 = v330;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 9) - 1) <= 4) {
                    v331 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v331))->ctor();
                    v331->f0x10_32 = 1;
                    sub_14063f6e0(9, ((char *)((void *)v331)) + 8, ((char *)((void *)v331)) + 9);
                    v332 = *(ptr_u *)&local_3a8[8];
                    v333 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v333;
                    *(ptr_u *)(((char *)(v332)) + ((uint64_t)(uint16_t)v303 << 3)) = v331;
                    v303 = v333;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 10) - 1) <= 4) {
                    v334 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v334))->ctor();
                    v334->f0x10_32 = 1;
                    sub_14063f6e0(10, ((char *)((void *)v334)) + 8, ((char *)((void *)v334)) + 9);
                    v335 = *(ptr_u *)&local_3a8[8];
                    v336 = v303 + 1;
                    *(uint16_u *)&local_3a8[16] = v336;
                    *(ptr_u *)(((char *)(v335)) + ((uint64_t)(uint16_t)v303 << 3)) = v334;
                    v303 = v336;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v189)), v191 + 11) - 1) <= 4) {
                    v337 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v337))->ctor();
                    v337->f0x10_32 = 1;
                    sub_14063f6e0(11, ((char *)((void *)v337)) + 8, ((char *)((void *)v337)) + 9);
                    v338 = *(ptr_u *)&local_3a8[8];
                    *(uint16_u *)&local_3a8[16] = v303 + 1;
                    *(ptr_u *)(((char *)(v338)) + ((uint64_t)(uint16_t)v303 << 3)) = v337;
                }
                v339 = sub_1452afeb0(*(uint16_u *)&g_14a1efc80, (uint32_t)v188);
                v340 = *(uint64_u *)&local_3e8[16];
                if (*(uint8_t *)local_3f8 != 0) {
                    v341 = *(uint32_u *)&g_14a1efcc4;
                    *(uint32_u *)&local_3a8[24] = 1;
                    if (v341 == *(uint32_u *)&g_14a1efcc0) {
                        sub_140641fc0((v341 > 1 ? v341 >> 1 : 1) + v341);
                        v342 = *(uint32_u *)&g_14a1efcc4;
                        v340 = *(uint64_u *)&local_3e8[16];
                    } else {
                        v342 = v341;
                    }
                    v343 = *(ptr_u *)&g_14a1efcc8;
                    *(uint32_u *)&g_14a1efcc4 = v342 + 1;
                    if (v343 != NULL) {
                        sub_14063fbb0(((struct s_14063fbb0_0 *)(((char *)(v343)) + ((uint64_t)(uint32_t)v342 << 8))), *(uint64_u *)&local_3e8[40], v340, ((struct s_14063d1c0_42 *)(local_3a8)), 2, (uint32_t)v339);
                    }
                }
                if (*(uint8_t *)local_3ec == 0) {
                    sub_1416a9eb0(((struct s_1416a9eb0_0 *)(local_3a8)));
                } else {
                    v344 = *(uint32_u *)&g_14a1efcc4;
                    *(uint32_u *)&local_3a8[24] = 2;
                    if (v344 == *(uint32_u *)&g_14a1efcc0) {
                        sub_140641fc0((v344 > 1 ? v344 >> 1 : 1) + v344);
                        v345 = *(uint32_u *)&g_14a1efcc4;
                    } else {
                        v345 = v344;
                    }
                    v346 = *(ptr_u *)&g_14a1efcc8;
                    *(uint32_u *)&g_14a1efcc4 = v345 + 1;
                    if (v346 == NULL) {
                        sub_1416a9eb0(((struct s_1416a9eb0_0 *)(local_3a8)));
                    } else {
                        sub_14063fbb0(((struct s_14063fbb0_0 *)(((char *)(v346)) + ((uint64_t)(uint32_t)v345 << 8))), *(uint64_u *)&local_3e8[40], *(uint64_u *)&local_3e8[48], ((struct s_14063d1c0_42 *)(local_3a8)), 2, (uint32_t)v339);
                        sub_1416a9eb0(((struct s_1416a9eb0_0 *)(local_3a8)));
                    }
                }
            continue_b161:
                v188 = v188 + 1;
            } while (v188 < v184->f0xc_32);
        }
    }
    v347 = *(uint32_u *)&g_14a1efcb0;
    if (__builtin_expect(!!(v347 != 0), 0)) {
        v348 = *(uint32_u *)&g_14a1efcb4;
        if (__builtin_expect(!!(v347 > v348), 1)) {
            if (__builtin_expect(!!(v348 == 0), 0)) {
                v349 = *(uint64_u *)&g_14a1efcb8;
                v350 = NULL;
            } else {
                v350 = (void *)sub_144d9c140(4, (uint64_t)v348 << 2);
                memcpy(v350, ((void *)(*(uint64_u *)&g_14a1efcb8)), (uint64_t)*(uint32_u *)&g_14a1efcb4 << 2);
                v349 = *(uint64_u *)&g_14a1efcb8;
            }
            if (v349 != 0) {
                sub_144d9c130(v349);
            }
            *(ptr_u *)&g_14a1efcb8 = v350;
            *(uint32_u *)&g_14a1efcb0 = v348;
        }
    }
    v351 = *(uint32_u *)&g_14a1efcc0;
    v352 = *(uint32_u *)&g_14a1efcc4;
    if (v351 == 0) {
        v353 = v352;
    } else {
        if (v351 <= v352) {
            v353 = v352;
            goto L_b262;
        }
        if (__builtin_expect(!!(v352 == 0), 0)) {
            v354 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
            v355 = NULL;
            v356 = 0;
        } else {
            v355 = (struct s_14063f770_0 *)sub_144d9c140(8, (uint64_t)v352 << 8);
            v354 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
            v357 = *(uint32_u *)&g_14a1efcc4;
            if (v357 == 0) {
                v356 = v352;
            } else {
                v358 = (uint64_t)v357 << 8;
                v359 = v355;
                v360 = v354;
                v361 = v358;
                do {
                    if (v359 != NULL) {
                        sub_14063f770(v359, v360);
                    }
                    v359 = ((struct s_14063f770_0 *)(((char *)((void *)v359)) + 256));
                    v360 = ((struct s_14063f770_0 *)(((char *)((void *)v360)) + 256));
                    v361 = v361 - 256;
                } while (v361 != 0);
                v362 = 0;
                do {
                    v363 = ((char *)((void *)v354)) + v362;
                    *(uint32_u *)(((char *)(v363)) + 124) = 0;
                    v364 = ((char *)(v363)) + 128;
                    v365 = *(uint64_u *)v364;
                    if (v365 != 0) {
                        sub_144d9c130(v365);
                    }
                    *(uint32_u *)(((char *)(v363)) + 120) = 0;
                    *(uint64_u *)v364 = 0;
                    *(uint32_u *)(((char *)(v363)) + 76) = 0;
                    v366 = ((char *)(v363)) + 80;
                    v367 = *(uint64_u *)v366;
                    if (v367 != 0) {
                        sub_144d9c130(v367);
                    }
                    *(uint32_u *)(((char *)(v363)) + 72) = 0;
                    *(uint64_u *)v366 = 0;
                    *(uint32_u *)(((char *)(v363)) + 60) = 0;
                    v368 = ((char *)(v363)) + 64;
                    v369 = *(uint64_u *)v368;
                    if (v369 != 0) {
                        sub_144d9c130(v369);
                    }
                    *(uint32_u *)(((char *)(v363)) + 56) = 0;
                    *(uint64_u *)v368 = 0;
                    *(uint32_u *)(((char *)(v363)) + 44) = 0;
                    v370 = ((char *)(v363)) + 48;
                    v371 = *(uint64_u *)v370;
                    if (v371 != 0) {
                        sub_144d9c130(v371);
                    }
                    *(uint32_u *)(((char *)(v363)) + 40) = 0;
                    *(uint64_u *)v370 = 0;
                    v362 = v362 + 256;
                } while (v358 != v362);
                v354 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
                v356 = v352;
            }
        }
        if (v354 != NULL) {
            sub_144d9c130(((uint64_t)(v354)));
        }
        *(ptr_u *)&g_14a1efcc8 = v355;
        *(uint32_u *)&g_14a1efcc0 = v356;
        v353 = *(uint32_u *)&g_14a1efcc4;
    }
    if (v353 == 0) {
        v372 = *(uint32_u *)&g_14a1efcd4;
        goto L_b268;
    }
L_b262:
    v373 = 0;
    v372 = *(uint32_u *)&g_14a1efcd4;
    v374 = *(ptr_u *)&g_14a1efcc8;
    v375 = *(ptr_u *)&g_14a1efcd8;
    do {
        v376 = ((char *)(v374)) + (v373 << 8);
        v377 = (uint64_t)v372 - 1;
        for (;;) {
            if ((int32_t)v377 < 0) break;
            v378 = (uint64_t)((uint32_t)v377 & 0x7fffffff) * 112;
            v379 = ((char *)(v375)) + v378;
            if (*(uint64_u *)(((char *)(v376)) + 8) == *(uint64_u *)v379) {
                sub_1456ce8f0(((struct s_1456ce8f0_0 *)(v376)), ((struct s_1456ce8f0_1 *)(v379)));
                sub_1456ce990(((void *)(v378 + *(uint64_u *)&g_14a1efcd8)));
                v353 = *(uint32_u *)&g_14a1efcc4;
                v372 = *(uint32_u *)&g_14a1efcd4;
                v374 = *(ptr_u *)&g_14a1efcc8;
                v375 = *(ptr_u *)&g_14a1efcd8;
                break;
            }
            v377 = v377 - 1;
        }
        v373 = v373 + 1;
    } while (v373 < v353);
L_b268:
    v380 = v372 + *(uint32_u *)&local_3e8[4];
    v381 = *(uint32_u *)&g_14a1efcd0;
    if (v381 >= v380) {
        v382 = v381;
    } else {
        v383 = sub_144d9c140(8, (uint64_t)v380 * 112);
        v384 = *(uint32_u *)&g_14a1efcd4;
        v385 = *(ptr_u *)&g_14a1efcd8;
        if (v384 != 0) {
            v386 = (uint64_t)v384 * 112;
            v387 = 0;
            v388 = v385;
            do {
                if (v383 + v387 == 0) goto continue_b276;
                v389 = (uint64_t)v385 + 24 + v387;
                v390 = v383 + 24 + v387;
                *(uint64_u *)(v390 - 24) = *(uint64_u *)(v389 - 24);
                v391 = (void *)(v390 - 16);
                *(uint128_u *)v391 = 0;
                v392 = (void *)(v389 - 16);
                v393 = *(uint32_u *)v392;
                v394 = (void *)(v389 - 12);
                v395 = *(uint32_u *)v394;
                if (__builtin_expect(!!(v395 == 0 || v393 != 0), 0)) {
                    *(uint32_u *)v391 = v393;
                    *(uint32_u *)(v390 - 12) = v395;
                    *(uint32_u *)v394 = 0;
                } else {
                    *(ptr_u *)local_3f8 = v388;
                    sub_1457d8360(((struct s_140058f30_0 *)(v383 + 8 + v387)), v395);
                    v396 = (void *)(v390 - 8);
                    memcpy(((void *)(*(uint64_u *)v396)), ((void *)(*(uint64_u *)(v389 - 8))), (uint64_t)*(uint32_u *)v394 << 2);
                    v388 = *(ptr_u *)local_3f8;
                    v397 = *(uint64_u *)v396;
                    *(uint64_u *)v391 = *(uint64_u *)v392;
                    *(uint64_u *)v392 = 0;
                    if (v397 != 0) {
                        sub_144d9c130(v397);
                        v388 = *(ptr_u *)local_3f8;
                    }
                }
                v398 = (void *)(v390 - 8);
                *(uint64_u *)v398 = 0;
                v399 = (void *)(v389 - 8);
                *(uint64_u *)v398 = *(uint64_u *)v399;
                *(uint64_u *)v399 = 0;
                *(uint32_u *)v392 = 0;
                v400 = *(v256_u *)v389;
                v401 = *(v256_u *)(v389 + 32);
                *(v256_u *)(v390 + 49) = *(v256_u *)(v389 + 49);
                *(v256_u *)(v390 + 32) = v401;
                *(v256_u *)v390 = v400;
            continue_b276:
                v387 = v387 + 112;
            } while (v386 != v387);
            v402 = 0;
            do {
                v403 = ((char *)(v388)) + v402;
                *(uint32_u *)(((char *)(v403)) + 12) = 0;
                v404 = ((char *)(v403)) + 16;
                v405 = *(uint64_u *)v404;
                if (v405 != 0) {
                    sub_144d9c130(v405);
                }
                *(uint32_u *)(((char *)(v403)) + 8) = 0;
                *(uint64_u *)v404 = 0;
                v402 = v402 + 112;
            } while (v386 != v402);
            v385 = *(ptr_u *)&g_14a1efcd8;
        }
        if (__builtin_expect(!!(v385 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v385)));
        }
        *(uint64_u *)&g_14a1efcd8 = v383;
        *(uint32_u *)&g_14a1efcd0 = v380;
        v382 = v380;
    }
    v406 = *(uint32_u *)local_3e8;
    v407 = *(ptr_u *)&local_3e8[8];
    v408 = v406 << 4;
    if (__builtin_expect(!!(v408 == 0), 0)) {
        v409 = 0;
    } else {
        v409 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v407)) + (uint64_t)(v409 >> 4) * 4240 + (v409 & 0xf)))) break;
            v410 = v409 + 1;
            if (v408 == v410) {
                v409 = v408;
                break;
            }
            v409 = v410;
        }
    }
    *(uint64_u *)local_3f8 = v406;
    v411 = v409 & 0xf;
    v412 = (uint64_t)(v406 & 0xfffffff) * 4240;
    v413 = (uint64_t)(v409 >> 4) * 4240 + ((v411 << 8) + ((uint64_t)v411 << 3));
    if (v413 != v412) {
        v414 = v413 + 16;
        do {
            v415 = ((char *)(v407)) + 8 + v414;
            if (__builtin_expect(!!((uint8_t)sub_14063fd20(((struct s_14063fd20_0 *)(v415))) != 0), 0)) {
                v416 = *(uint32_u *)&g_14a1efcd4;
                v417 = *(ptr_u *)&g_14a1efcd8;
                *(uint32_u *)&g_14a1efcd4 = v416 + 1;
                v418 = ((char *)(v417)) + (uint64_t)v416 * 112;
                if (v417 != NULL) {
                    *(uint128_u *)v418 = 0;
                    *(uint64_u *)(((char *)(v418)) + 16) = 0;
                    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)(v418)) + 28)));
                    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)(v418)) + 64)));
                }
                sub_140641e10(((struct s_140641e10_0 *)(v415)), ((struct s_140641e10_1 *)(v418)));
            }
            if (v409 == v408) {
                v419 = v408;
                goto continue_b297;
            }
            v419 = v409 + 1;
            for (;;) {
                if (v419 >= v408) {
                    if (v419 == v408) {
                        v419 = v408;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v407)) + (uint64_t)(v419 >> 4) * 4240 + (v419 & 0xf)))) break;
                v419 = v419 + 1;
            }
        continue_b297:
            v420 = v419 & 0xf;
            v414 = (uint64_t)(v419 >> 4) * 4240 + ((v420 << 8) + ((uint64_t)v420 << 3)) + 16;
            v409 = v419;
        } while (v414 != v412 + 16);
        v382 = *(uint32_u *)&g_14a1efcd0;
    }
    v421 = *(uint64_u *)local_3f8;
    if (v382 != 0) {
        v422 = *(uint32_u *)&g_14a1efcd4;
        if (v382 > v422) {
            if (v422 == 0) {
                v423 = *(ptr_u *)&g_14a1efcd8;
                v424 = 0;
                v425 = 0;
            } else {
                v424 = sub_144d9c140(8, (uint64_t)v422 * 112);
                v423 = *(ptr_u *)&g_14a1efcd8;
                v426 = *(uint32_u *)&g_14a1efcd4;
                if (v426 == 0) {
                    v425 = v422;
                } else {
                    v427 = (uint64_t)v426 * 112;
                    v428 = 0;
                    v429 = v423;
                    do {
                        if (v424 + v428 == 0) goto continue_b314;
                        v430 = (uint64_t)v423 + 24 + v428;
                        v431 = v424 + 24 + v428;
                        *(uint64_u *)(v431 - 24) = *(uint64_u *)(v430 - 24);
                        v432 = (void *)(v431 - 16);
                        *(uint128_u *)v432 = 0;
                        v433 = (void *)(v430 - 16);
                        v434 = *(uint32_u *)v433;
                        v435 = (void *)(v430 - 12);
                        v436 = *(uint32_u *)v435;
                        if (v436 == 0 || v434 != 0) {
                            *(uint32_u *)v432 = v434;
                            *(uint32_u *)(v431 - 12) = v436;
                            *(uint32_u *)v435 = 0;
                        } else {
                            *(ptr_u *)local_3f8 = v429;
                            sub_1457d8360(((struct s_140058f30_0 *)(v424 + 8 + v428)), v436);
                            v437 = (void *)(v431 - 8);
                            memcpy(((void *)(*(uint64_u *)v437)), ((void *)(*(uint64_u *)(v430 - 8))), (uint64_t)*(uint32_u *)v435 << 2);
                            v429 = *(ptr_u *)local_3f8;
                            v438 = *(uint64_u *)v437;
                            *(uint64_u *)v432 = *(uint64_u *)v433;
                            *(uint64_u *)v433 = 0;
                            if (v438 != 0) {
                                sub_144d9c130(v438);
                                v429 = *(ptr_u *)local_3f8;
                            }
                        }
                        v439 = (void *)(v431 - 8);
                        *(uint64_u *)v439 = 0;
                        v440 = (void *)(v430 - 8);
                        *(uint64_u *)v439 = *(uint64_u *)v440;
                        *(uint64_u *)v440 = 0;
                        *(uint32_u *)v433 = 0;
                        v441 = *(v256_u *)v430;
                        v442 = *(v256_u *)(v430 + 32);
                        *(v256_u *)(v431 + 49) = *(v256_u *)(v430 + 49);
                        *(v256_u *)(v431 + 32) = v442;
                        *(v256_u *)v431 = v441;
                    continue_b314:
                        v428 = v428 + 112;
                    } while (v427 != v428);
                    v443 = 0;
                    do {
                        v444 = ((char *)(v429)) + v443;
                        *(uint32_u *)(((char *)(v444)) + 12) = 0;
                        v445 = ((char *)(v444)) + 16;
                        v446 = *(uint64_u *)v445;
                        if (v446 != 0) {
                            sub_144d9c130(v446);
                        }
                        *(uint32_u *)(((char *)(v444)) + 8) = 0;
                        *(uint64_u *)v445 = 0;
                        v443 = v443 + 112;
                    } while (v427 != v443);
                    v423 = *(ptr_u *)&g_14a1efcd8;
                    v425 = v422;
                }
            }
            if (v423 != NULL) {
                sub_144d9c130(((uint64_t)(v423)));
            }
            *(uint64_u *)&g_14a1efcd8 = v424;
            v407 = *(ptr_u *)&local_3e8[8];
            v421 = *(uint32_u *)local_3e8;
            *(uint32_u *)&g_14a1efcd0 = v425;
        }
    }
    if (v421 != 0) {
        v447 = ((char *)(v407)) + 152;
        v448 = v407;
        do {
            v449 = 0;
            v450 = v447;
            do {
                v451 = ((char *)(v448)) + v449;
                if (sub_overflow_s8(0, *(uint8_t *)v451)) goto continue_b326;
                *(uint8_t *)v451 = 128;
                *(uint32_u *)(((char *)(v450)) - 4) = 0;
                v452 = *(uint64_u *)v450;
                if (v452 != 0) {
                    sub_144d9c130(v452);
                }
                *(uint32_u *)(((char *)(v450)) - 8) = 0;
                *(uint64_u *)v450 = 0;
                *(uint32_u *)(((char *)(v450)) - 52) = 0;
                v453 = ((char *)(v450)) - 48;
                v454 = *(uint64_u *)v453;
                if (v454 != 0) {
                    sub_144d9c130(v454);
                }
                *(uint32_u *)(((char *)(v450)) - 56) = 0;
                *(uint64_u *)v453 = 0;
                *(uint32_u *)(((char *)(v450)) - 68) = 0;
                v455 = ((char *)(v450)) - 64;
                v456 = *(uint64_u *)v455;
                if (v456 != 0) {
                    sub_144d9c130(v456);
                }
                *(uint32_u *)(((char *)(v450)) - 72) = 0;
                *(uint64_u *)v455 = 0;
                *(uint32_u *)(((char *)(v450)) - 84) = 0;
                v457 = ((char *)(v450)) - 80;
                v458 = *(uint64_u *)v457;
                if (v458 != 0) {
                    sub_144d9c130(v458);
                }
                *(uint32_u *)(((char *)(v450)) - 88) = 0;
                *(uint64_u *)v457 = 0;
            continue_b326:
                v449 = v449 + 1;
                v450 = ((char *)(v450)) + 264;
            } while (v449 != 16);
            v448 = ((char *)(v448)) + 4240;
            v447 = ((char *)(v447)) + 4240;
        } while ((uint64_t)v448 != (uint64_t)v421 * 4240 + (uint64_t)v407);
    }
    if (v407 != NULL) {
        sub_144d9c130(((uint64_t)(v407)));
    }
L_b28:
    *(uint32_u *)&local_180[12] = 0;
    v459 = *(uint64_u *)&local_180[16];
    if ((uint64_t)local_168 == v459 || v459 == 0) {
        return;
    }
    sub_144d9c130(v459);
    return;
}

void sub_14063f6e0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = a1 << 1;
    *(uint8_t *)a2 = (uint32_t)a1 > 11 ? 0 : (uint32_t)(uint8_t)v1;
    *(uint8_t *)a3 = (uint32_t)a1 < 12 ? (uint32_t)(uint8_t)(v1 + 2) : 24;
    return;
}

struct class_1463cd1f0 *class_1463cd1f0::ctor()
{
    sub_140c3f6a0(((char *)((void *)this)) + 8);
    this->vt = ((struct class_1463cd1f0_vtbl *)((void *)&g_1463cd1f0));
    this->f0x10_32 = 1;
    return this;
}

struct s_14063f740_0 *sub_14063f740(struct s_14063f740_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

struct s_14063f770_0 *sub_14063f770(struct s_14063f770_0 *a1, struct s_14063f770_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v6, v7, v10, v13, v16;
    uint32_t v4, v5, v8, v9, v11, v12, v14, v15;
    v256_t v17, v18, v19;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_u *)a1 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x20_32 = a2->f0x20_32;
    *(uint128_u *)&a1->f0x28_32 = 0;
    v4 = a2->f0x2c_32;
    v5 = a2->f0x28_32;
    if (__builtin_expect(!!(((v5 != 0) | (v4 == 0)) != 1), 1)) {
        sub_1456c0ff0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 40)), v4);
        v6 = a2->f0x2c_32;
        memcpy(((void *)(a1->f0x30_64)), ((void *)(a2->f0x30_64)), (v6 << 3) + (v6 << 4));
        v7 = a1->f0x30_64;
        a1->f0x28_64 = a2->f0x28_64;
        a2->f0x28_64 = 0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    } else {
        a1->f0x28_32 = v5;
        a1->f0x2c_32 = v4;
        a2->f0x2c_32 = 0;
    }
    a1->f0x30_64 = 0;
    a1->f0x30_64 = a2->f0x30_64;
    a2->f0x30_64 = 0;
    a2->f0x28_32 = 0;
    *(uint128_u *)&a1->f0x38_32 = 0;
    v8 = a2->f0x3c_32;
    v9 = a2->f0x38_32;
    if (__builtin_expect(!!(((v9 != 0) | (v8 == 0)) != 1), 1)) {
        sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 56)), v8);
        memcpy(((void *)(a1->f0x40_64)), ((void *)(a2->f0x40_64)), (uint64_t)a2->f0x3c_32 << 2);
        v10 = a1->f0x40_64;
        a1->f0x38_64 = a2->f0x38_64;
        a2->f0x38_64 = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    } else {
        a1->f0x38_32 = v9;
        a1->f0x3c_32 = v8;
        a2->f0x3c_32 = 0;
    }
    a1->f0x40_64 = 0;
    a1->f0x40_64 = a2->f0x40_64;
    a2->f0x40_64 = 0;
    a2->f0x38_32 = 0;
    *(uint128_u *)&a1->f0x48_32 = 0;
    v11 = a2->f0x4c_32;
    v12 = a2->f0x48_32;
    if (__builtin_expect(!!(((v12 != 0) | (v11 == 0)) != 1), 1)) {
        sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), v11);
        memcpy(((void *)(a1->f0x50_64)), ((void *)(a2->f0x50_64)), (uint64_t)a2->f0x4c_32 << 2);
        v13 = a1->f0x50_64;
        a1->f0x48_64 = a2->f0x48_64;
        a2->f0x48_64 = 0;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    } else {
        a1->f0x48_32 = v12;
        a1->f0x4c_32 = v11;
        a2->f0x4c_32 = 0;
    }
    a1->f0x50_64 = 0;
    a1->f0x50_64 = a2->f0x50_64;
    a2->f0x50_64 = 0;
    a2->f0x48_32 = 0;
    a1->f0x58_8 = a2->f0x58_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x5c_32 = a2->f0x5c_32;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = *(uint128_u *)(((char *)((void *)a2)) + 96);
    a1->f0x70_32 = a2->f0x70_32;
    *(uint128_u *)&a1->f0x78_32 = 0;
    v14 = a2->f0x7c_32;
    v15 = a2->f0x78_32;
    if (__builtin_expect(!!(((v15 != 0) | (v14 == 0)) != 1), 1)) {
        sub_1457d8360(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 120)), v14);
        memcpy(((void *)(a1->f0x80_64)), ((void *)(a2->f0x80_64)), (uint64_t)a2->f0x7c_32 << 2);
        v16 = a1->f0x80_64;
        a1->f0x78_64 = a2->f0x78_64;
        a2->f0x78_64 = 0;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    } else {
        a1->f0x78_32 = v15;
        a1->f0x7c_32 = v14;
        a2->f0x7c_32 = 0;
    }
    a1->f0x80_64 = 0;
    a1->f0x80_64 = a2->f0x80_64;
    a2->f0x80_64 = 0;
    a2->f0x78_32 = 0;
    v17 = *(v256_u *)(((char *)((void *)a2)) + 136);
    v18 = *(v256_u *)(((char *)((void *)a2)) + 168);
    v19 = *(v256_u *)(((char *)((void *)a2)) + 200);
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v19;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v18;
    *(v256_u *)(((char *)((void *)a1)) + 136) = v17;
    return a1;
}

struct s_14063fbb0_0 *sub_14063fbb0(struct s_14063fbb0_0 *a1, uint32_t a2, uint32_t a3, struct s_1406412d0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0x3fffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0x1c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0x20_32 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x64_32 = 0x3fffff;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 140)));
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 176)));
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 212)));
    sub_1406412d0(a1, a2, a3, a4, v1, v2);
    return a1;
}

int32_t sub_14063fd20(struct s_14063fd20_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v6, v7, v8, v9, v12;
    void *v4, *v10;
    uint64_t v5;
    uint8_t v11;
    int32_t v13, v14;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x70_8 & ((~a1->f0x64_32 & 0x3fffff) != 0)) != 0 || a1->f0x7c_32 != 0) {
        return v1;
    }
    v2 = a1->f0x88_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x2c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((char *)(v4)) + v5;
        v11 = *(uint8_t *)(((char *)(v10)) + 16);
        v12 = *(uint32_u *)(((char *)(v10)) + 12);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v10)) + 17) == 1), 0)) {
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v9 = v12 > v9 ? v12 : v9;
            } else {
                v8 = v12 > v8 ? v12 : v8;
            }
        } else if (v11 != 0) {
            v7 = v12 > v7 ? v12 : v7;
        } else {
            v6 = v12 > v6 ? v12 : v6;
        }
        v5 = v5 + 24;
    } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v5);
    if (v7 != 0 && *(uint32_u *)&g_14abbef40 - a1->f0xac_32 < v7) {
        return v1;
    }
    if (v6 != 0 && *(uint32_u *)&g_14abbef40 - v2 < v6) {
        return v1;
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v13 = (uint32_t)sub_1451acf50(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 176)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
        if ((uint32_t)(v13 > 0 ? v13 * 1000 : 0) < v9) {
            return v1;
        }
    }
    if (v8 != 0) {
        v14 = (uint32_t)sub_1451acf50(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 140)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
        if ((uint32_t)(v14 > 0 ? v14 * 1000 : 0) < v8) {
            return v1;
        }
    }
    return 0;
}

void sub_14063fe80(void *a1, struct s_14063fe80_1 *a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v15, v21, v45, v66, v90, v110, v112, v116;
    uint32_t v5, v7, v8, v9, v10, v11, v12, v17, v18, v19, v22, v24, v26, v33, v34, v36, v37, v40, v41,
        v42, v43, v44, v46, v47, v50, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v69,
        v71, v78, v79, v81, v82, v85, v86, v87, v88, v89, v91, v92, v95, v97, v98, v101, v102, v103, v104,
        v105, v106, v107, v109, v111;
    uint128_t v13, v14, v39, v51, v55, v84, v96, v100;
    void *v16, *v35, *v38, *v48, *v54, *v80, *v83, *v93, *v99, *v115;
    bool v20, v23, v28, v32, v49, v65, v68, v73, v77, v94;
    uint64_t v25, v27, v29, v30, v31, v70, v72, v74, v75, v76;
    struct s_14063fe80_33 *v108;
    struct s_14063fe80_34 *v113;
    int32_t v114;
    uint8_t local_a18[64];
    uint8_t local_9d8[16];
    uint8_t local_9c8[2400];

    v1 = a2->f0x18_16;
    if (!(v1 == 0)) {
        *(uint32_u *)&local_a18[32] = a3;
        *(ptr_u *)&local_a18[48] = a1;
        *(ptr_u *)&local_9d8[8] = local_9c8;
        *(uint64_u *)local_9d8 = 300;
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            sub_144f52420(((struct s_1400bf7d0_0 *)(a2->f0x10_64 + v2)), local_a18);
            v5 = *(uint32_u *)local_a18;
            if ((uint32_t)sub_145024890(*(uint32_u *)&local_9d8[4], ((void *)(*(uint64_u *)&local_9d8[8])), v5) != -1) goto continue_b5;
            if ((uint8_t)sub_14063b240(v5) != 0) {
                sub_140058f30(((struct s_140058f30_0 *)(local_9d8)), v5);
                v4 = a2->f0x18_16;
            }
        continue_b5:
            v3 = v3 + 1;
            v2 = v2 + 72;
        } while (v3 < v4);
        v6 = sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, a2->f0x8_32);
        v7 = *(uint32_u *)&local_9d8[4];
        *(uint32_u *)*(uint64_u *)&local_a18[48] = 0x3fffff;
        if (v7 != 0) {
            v8 = *(uint16_u *)&local_a18[32];
            *(uint32_u *)&local_a18[16] = 0x7fffffff;
            v9 = ((uint32_t)v6 << 16) | v8;
            *(uint32_u *)&local_a18[24] = v9;
            v10 = ((uint16_t)v6 ^ v9) * 0x85ebca6b;
            *(uint32_u *)&local_a18[44] = ((uint64_t)(a4 ^ 1) << 1) - 5;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            *(uint32_u *)&local_a18[20] = v12 >> 7;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v15 = 0;
            do {
                v16 = *(ptr_u *)&local_9d8[8];
                *(uint64_u *)&local_a18[56] = v15;
                v17 = *(uint32_u *)(((char *)(v16)) + (v15 << 3));
                *(uint64_u *)&local_a18[32] = ((uint64_u)(sub_144e929d0(v17)));
                v18 = *(uint32_u *)&g_147f4b650;
                for (;;) {
                continue_b9:
                    if (__builtin_expect(!!((v18 & 0x1ff0000) == 0), 0)) {
                        v19 = *(uint32_u *)&g_147f4b650;
                        v20 = v18 == v19;
                        *(uint32_u *)&g_147f4b650 = v20 ? v18 + 1 : v19;
                        if (v18 == v19) break;
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                    } else {
                        v21 = v18;
                        v22 = *(uint32_u *)&g_147f4b650;
                        v23 = v18 == v22;
                        *(uint32_u *)&g_147f4b650 = v23 ? v18 + 256 : v22;
                        if (v18 != v22) {
                            v18 = v23 ? v21 : (uint64_t)v22;
                            continue;
                        }
                        v24 = ((uint32_t)*(uint64_u *)&g_147f4b658 >> 7) & 0xffffff;
                        v25 = *(uint64_u *)&g_147f4b658;
                        v26 = v24;
                        while (v26 != 0) {
                            if (v25 < 4294967296) {
                                pause();
                                v25 = *(uint64_u *)&g_147f4b658;
                            } else {
                                v27 = *(uint64_u *)&g_147f4b658;
                                v28 = v25 == v27;
                                *(uint64_u *)&g_147f4b658 = v28 ? v25 + -4294967296 : v27;
                                v29 = v28 ? v25 : v27;
                                if (v25 == v29) {
                                    v18 = v21;
                                    goto continue_b9;
                                }
                                v25 = v29;
                            }
                            v26 = v26 - 1;
                        }
                        v30 = *(uint64_u *)&g_147f4b658;
                        do {
                            *(uint64_u *)local_a18 = v30;
                            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_a18) {
                                if ((uint8_t)sub_140006180(&g_147f4b658, 1, local_a18) != 0) {
                                    v18 = v21;
                                    goto continue_b9;
                                }
                            }
                            v31 = *(uint64_u *)&g_147f4b658;
                            v32 = v30 == v31;
                            *(uint64_u *)&g_147f4b658 = v32 ? v30 + -4294967296 : v31;
                            v30 = v32 ? v30 : v31;
                        } while (*(uint64_u *)local_a18 != (uint64_t)v30);
                        v18 = v21;
                    }
                }
                v33 = *(uint32_u *)&g_147f4b670;
                *(uint32_u *)&local_a18[28] = 0;
                *(uint32_u *)&local_a18[12] = v17;
                if (v33 == 0) {
                    v34 = v17;
                } else {
                    v35 = *(ptr_u *)&g_147f4b680;
                    v36 = *(uint32_u *)&local_a18[20];
                    for (;;) {
                        v37 = v36 & (v33 - 1);
                        v38 = ((char *)(v35)) + (uint64_t)v37 * 5392;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_eq8x16(v39, v14));
                        if (__builtin_expect(!!(v40 != 0), 0)) {
                            v41 = (uint16_t)v40;
                        if (__builtin_expect(!!(v40 != 0), 0)) {
                                v42 = ctz32(v41);
                                v43 = *(uint32_u *)(((char *)(v38)) + 16 + (uint64_t)v42 * 336);
                                if (v43 == -49152 || v43 != *(uint32_u *)&local_a18[24]) goto continue_140640134;
                                v44 = (v37 << 4) | v42;
                                if (v44 == -1) {
                                    v34 = v17;
                                    goto break_b44;
                                }
                                v45 = (uint64_t)(v42 & 0xf) * 336 + ((uint64_t)v35 + (uint64_t)(v44 >> 4) * 5392);
                                v46 = *(uint32_u *)(v45 + 32);
                                if (v46 == 0) {
                                    v34 = v17;
                                    goto break_b44;
                                }
                                v47 = v17 & 0x3fffff;
                                v48 = *(ptr_u *)(v45 + 48);
                                v49 = v47 == 0x3fffff;
                                v50 = v49 ? 0xffffffff : v47;
                                v51 = (uint8_t)v50 & 0x7f;
                                v52 = v50 >> 7;
                                for (;;) {
                                    v53 = v52 & (v46 - 1);
                                    v54 = ((char *)(v48)) + (uint64_t)v53 * 144;
                                    v55 = *(uint128_t *)v54;
                                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v56 != 0) {
                                        v57 = (uint16_t)v56;
                                    if (__builtin_expect(!!(v56 != 0), 0)) {
                                            v58 = ctz32(v57);
                                            v59 = *(uint32_u *)(((char *)(v54)) + ((uint64_t)v58 << 3) + 16) & 0x3fffff;
                                            if ((uint8_t)(v59 != 0x3fffff ? (uint32_t)((v47 == v59) & (v47 != 0x3fffff)) : (uint32_t)v49) == 0) goto continue_14064021c;
                                            v34 = *(uint32_u *)&local_a18[12];
                                            v60 = (v53 << 4) | v58;
                                            if (v60 == -1) goto break_b44;
                                            *(uint32_u *)&local_a18[28] = *(uint32_u *)(((char *)(v48)) + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 20);
                                            goto break_b44;
                                        continue_14064021c:
                                            v61 = (v57 - 1) & v57;
                                            v57 = v61;
                                        } while (v57 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                                    v52 = v53 + 1;
                                }
                                v34 = *(uint32_u *)&local_a18[12];
                                goto break_b44;
                            continue_140640134:
                                v62 = (v41 - 1) & v41;
                                v41 = v62;
                            } while (v41 != 0);
                        }
                        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                            v34 = v17;
                            break;
                        }
                        v36 = v37 + 1;
                    }
                }
            break_b44:
                sub_140323580(((struct s_14002cd70_36 *)(&g_147f4b650)));
                v63 = *(uint32_u *)&g_1498e6bb0;
                for (;;) {
                continue_b45:
                    if (__builtin_expect(!!((v63 & 0x1ff0000) == 0), 0)) {
                        v64 = *(uint32_u *)&g_1498e6bb0;
                        v65 = v63 == v64;
                        *(uint32_u *)&g_1498e6bb0 = v65 ? v63 + 1 : v64;
                        if (v63 == v64) break;
                        v63 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                    } else {
                        v66 = v63;
                        v67 = *(uint32_u *)&g_1498e6bb0;
                        v68 = v63 == v67;
                        *(uint32_u *)&g_1498e6bb0 = v68 ? v63 + 256 : v67;
                        if (v63 != v67) {
                            v63 = v68 ? v66 : (uint64_t)v67;
                            continue;
                        }
                        v69 = ((uint32_t)*(uint64_u *)&g_1498e6bb8 >> 7) & 0xffffff;
                        v70 = *(uint64_u *)&g_1498e6bb8;
                        v71 = v69;
                        while (v71 != 0) {
                            if (v70 < 4294967296) {
                                pause();
                                v70 = *(uint64_u *)&g_1498e6bb8;
                            } else {
                                v72 = *(uint64_u *)&g_1498e6bb8;
                                v73 = v70 == v72;
                                *(uint64_u *)&g_1498e6bb8 = v73 ? v70 + -4294967296 : v72;
                                v74 = v73 ? v70 : v72;
                                if (v70 == v74) {
                                    v63 = v66;
                                    goto continue_b45;
                                }
                                v70 = v74;
                            }
                            v71 = v71 - 1;
                        }
                        v75 = *(uint64_u *)&g_1498e6bb8;
                        do {
                            *(uint64_u *)local_a18 = v75;
                            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_a18) {
                                if ((uint8_t)sub_140006180(&g_1498e6bb8, 1, local_a18) != 0) {
                                    v63 = v66;
                                    goto continue_b45;
                                }
                            }
                            v76 = *(uint64_u *)&g_1498e6bb8;
                            v77 = v75 == v76;
                            *(uint64_u *)&g_1498e6bb8 = v77 ? v75 + -4294967296 : v76;
                            v75 = v77 ? v75 : v76;
                        } while (*(uint64_u *)local_a18 != (uint64_t)v75);
                        v63 = v66;
                    }
                }
                v78 = *(uint32_u *)&g_1498e6bd0;
                if (v78 == 0) {
                    v79 = 0;
                } else {
                    v80 = *(ptr_u *)&g_1498e6be0;
                    v81 = *(uint32_u *)&local_a18[20];
                    for (;;) {
                        v82 = v81 & (v78 - 1);
                        v83 = ((char *)(v80)) + (uint64_t)v82 * 5392;
                        v84 = *(uint128_t *)v83;
                        v85 = movemask8x16(v_eq8x16(v84, v14));
                        if (__builtin_expect(!!(v85 != 0), 0)) {
                            v86 = (uint16_t)v85;
                            do {
                                v87 = ctz32(v86);
                                v88 = *(uint32_u *)(((char *)(v83)) + 16 + (uint64_t)v87 * 336);
                                if (v88 == -49152 || v88 != *(uint32_u *)&local_a18[24]) goto continue_1406403a7;
                                v89 = (v82 << 4) | v87;
                                if (v89 == -1) {
                                    v79 = 0;
                                    goto L_b80;
                                }
                                v90 = (uint64_t)(v87 & 0xf) * 336 + ((uint64_t)v80 + (uint64_t)(v89 >> 4) * 5392);
                                v91 = *(uint32_u *)(v90 + 32);
                                if (v91 == 0) {
                                    v79 = 0;
                                    goto L_b80;
                                }
                                v92 = v34 & 0x3fffff;
                                v93 = *(ptr_u *)(v90 + 48);
                                v94 = v92 == 0x3fffff;
                                v95 = v94 ? 0xffffffff : v92;
                                v96 = (uint8_t)v95 & 0x7f;
                                v97 = v95 >> 7;
                                for (;;) {
                                    v98 = v97 & (v91 - 1);
                                    v99 = ((char *)(v93)) + (uint64_t)v98 * 144;
                                    v100 = *(uint128_t *)v99;
                                    v101 = movemask8x16(v_eq8x16(v100, v_shuffle8x16(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v101 != 0), 0)) {
                                        v102 = (uint16_t)v101;
                                        do {
                                            v103 = ctz32(v102);
                                            v104 = *(uint32_u *)(((char *)(v99)) + ((uint64_t)v103 << 3) + 16) & 0x3fffff;
                                            if ((uint8_t)(v104 != 0x3fffff ? (uint32_t)((v92 == v104) & (v92 != 0x3fffff)) : (uint32_t)v94) == 0) goto continue_140640495;
                                            v34 = *(uint32_u *)&local_a18[12];
                                            v105 = (v98 << 4) | v103;
                                            if (v105 == -1) {
                                                v79 = 0;
                                                goto L_b80;
                                            }
                                            v79 = *(uint32_u *)(((char *)(v93)) + (uint64_t)(v105 >> 4) * 144 + ((uint64_t)(v103 & 0xf) << 3) + 20);
                                            goto L_b80;
                                        continue_140640495:
                                            v106 = (v102 - 1) & v102;
                                            v102 = v106;
                                        } while (v102 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) break;
                                    v97 = v98 + 1;
                                }
                                v34 = *(uint32_u *)&local_a18[12];
                                v79 = 0;
                                goto L_b80;
                            continue_1406403a7:
                                v107 = (v86 - 1) & v86;
                                v86 = v107;
                            } while (v86 != 0);
                        }
                        if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) break;
                        v81 = v82 + 1;
                    }
                    v79 = 0;
                }
            L_b80:
                sub_140323580(((struct s_14002cd70_36 *)(&g_1498e6bb0)));
                v108 = ((struct s_14063fe80_33 *)(*(ptr_u *)(*(uint64_u *)&local_a18[32] + 248)));
                if (v108 == NULL) {
                    v109 = 0;
                } else {
                    v109 = (int16_t)v108->f0x8d8_16;
                }
                v110 = *(uint64_u *)&g_146df5b88;
                v111 = v79 + *(uint32_u *)&local_a18[28] + v109;
                v112 = (uint64_t)(uint32_t)v110 * 0x5cdcfaa7 + (v110 >> 32);
                v113 = ((struct s_1401648f0_34 *)(*(ptr_u *)&local_a18[32]));
                *(uint64_u *)&g_146df5b88 = v112;
                v114 = ((v113->f0x84_8 & 8) == 0 ? 0 : *(uint32_u *)&local_a18[44]) + v111 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v112 & 0x7fff) * 0.00030517578f);
                if (v114 < *(int32_u *)&local_a18[16]) {
                    v115 = *(ptr_u *)&local_a18[48];
                    *(uint32_u *)&local_a18[16] = v114;
                    *(uint32_u *)v115 = v34;
                }
                v15 = *(uint64_u *)&local_a18[56] + 1;
            } while (v15 < *(uint32_u *)&local_9d8[4]);
        }
        *(uint32_u *)&local_9d8[4] = 0;
        v116 = *(uint64_u *)&local_9d8[8];
        if (__builtin_expect(!!((uint64_t)local_9c8 != v116 && v116 != 0), 1)) {
            sub_144d9c130(v116);
        }
    } else {
        *(uint32_u *)a1 = 0x3fffff;
    }
    return;
}

struct s_140640620_0 *sub_140640620(struct s_140640620_0 *a1, struct s_140640620_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v6, v10, v17;
    uint32_t v4, v8, v13, v15;
    void *v5, *v7, *v9, *v11, *v12, *v14, *v16, *v18;
    v256_t v19, v20, v21;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_u *)a1 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x20_32 = a2->f0x20_32;
    *(uint128_u *)&a1->f0x28_32 = 0;
    v4 = a2->f0x2c_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x30_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v7 = (void *)sub_144d9c140(4, v6);
        a1->f0x30_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        a1->f0x28_32 = v4;
        memcpy(v7, v5, v6);
        a1->f0x2c_32 = v4;
    }
    *(uint128_u *)&a1->f0x38_32 = 0;
    v8 = a2->f0x3c_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x40_64;
        v10 = (uint64_t)v8 << 2;
        v11 = (void *)sub_144d9c140(4, v10);
        a1->f0x40_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x38_32 = v8;
        memcpy(v11, v9, v10);
        a1->f0x3c_32 = v8;
    }
    v12 = ((char *)((void *)a1)) + 72;
    *(uint128_u *)v12 = 0;
    v13 = a2->f0x4c_32;
    if (v13 != 0) {
        v14 = (void *)a2->f0x50_64;
        sub_140641f50(((struct s_140641050_0 *)(v12)), v13);
        memcpy(((void *)(a1->f0x50_64)), v14, (uint64_t)v13 << 2);
        a1->f0x4c_32 = v13;
    }
    a1->f0x58_8 = a2->f0x58_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x5c_32 = a2->f0x5c_32;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = *(uint128_u *)(((char *)((void *)a2)) + 96);
    a1->f0x70_32 = a2->f0x70_32;
    *(uint128_u *)&a1->f0x78_32 = 0;
    v15 = a2->f0x7c_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (void *)a2->f0x80_64;
        v17 = (uint64_t)v15 << 2;
        v18 = (void *)sub_144d9c140(4, v17);
        a1->f0x80_64 = (uint64_t)v18;
        if (v18 == NULL) {
            __trap("bp");
        }
        a1->f0x78_32 = v15;
        memcpy(v18, v16, v17);
        a1->f0x7c_32 = v15;
    }
    v19 = *(v256_u *)(((char *)((void *)a2)) + 136);
    v20 = *(v256_u *)(((char *)((void *)a2)) + 168);
    v21 = *(v256_u *)(((char *)((void *)a2)) + 200);
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v21;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v20;
    *(v256_u *)(((char *)((void *)a1)) + 136) = v19;
    return a1;
}

void sub_1406408e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v9, v12, v18, v23, v25, v33;
    void *v2, *v3, *v4, *v13, *v24, *v28, *v29, *v31, *v34;
    int64_t v7, v8, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_140640be0_0 *v15;
    struct s_140640be0_1 *v16;
    struct s_140640be0_0 *v27;
    struct s_140640be0_0 *v30, *v32;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143105df0(((struct s_140095400_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_1406408e0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1406408e0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(uint64_u *)(((char *)(a1)) + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            local_70 = v9;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = v11 << 1;
                    v13 = ((char *)(a1)) + (v11 << 4);
                    if ((uint8_t)sub_140640be0(((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v13)) + 16))), ((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v13)) + 8)))) != 0) {
                        v10 = v12 + 1;
                    } else {
                        v10 = v12 + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(((char *)(a1)) + (v7 << 3)) = *(uint64_u *)(((char *)(a1)) + (local_58 << 3) - 8);
            }
            if (v10 >= v8) {
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(a1)) + (v14 << 3))));
                    if ((uint8_t)sub_140640be0(v15, ((struct s_140640be0_0 *)(local_70))) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v10 << 3)) = v15;
                    if (v14 < v8) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = local_70;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v16 = ((struct s_140640be0_0 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 3;
            v19 = v18 - 1;
            local_70 = v19;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = v22 << 1;
                    v24 = ((char *)(a1)) + (v22 << 4);
                    if ((uint8_t)sub_140640be0(((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v24)) + 16))), ((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v24)) + 8)))) != 0) {
                        v21 = v23 + 1;
                    } else {
                        v21 = v23 + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (__builtin_expect(!!(((uint8_t)v17 & 8) == 0 && v21 == v20), 0)) {
                v21 = local_70;
                *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
            }
            if (v21 < 1) goto continue_b48;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(a1)) + (v26 << 3))));
                if ((uint8_t)sub_140640be0(v27, v16) == 0) break;
                *(ptr_u *)(((char *)(a1)) + (v21 << 3)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b48:
            *(ptr_u *)(((char *)(a1)) + (v21 << 3)) = v16;
        } while (v17 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v28 = ((char *)(a1)) + 8;
    if (v28 == a2) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v29)) + 8)));
        if ((uint8_t)sub_140640be0(v30, ((struct s_140640be0_0 *)(*(uint64_u *)a1))) != 0) {
            sub_140301860(a1, v28, ((char *)(v29)) + 16);
            v31 = a1;
        } else {
            v32 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v28)) - 8)));
            v33 = sub_140640be0(v30, v32);
            v31 = v28;
            while ((uint8_t)v33 != 0) {
                *(ptr_u *)v31 = v32;
                v32 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v31)) - 16)));
                v33 = sub_140640be0(v30, v32);
                v31 = ((char *)(v31)) - 8;
            }
        }
        v34 = ((char *)(v28)) + 8;
        *(ptr_u *)v31 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}

int8_t sub_140640be0(struct s_140640be0_0 *a1, struct s_140640be0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x84_f32;
    v2 = a2->f0x84_f32;
    if (v1 != v2) {
        return v2 > v1;
    }
    return a1->f0x14_32 < a2->f0x14_32;
}

void sub_140640c10(struct s_140640c10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v27, v28;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v29, v36, v37, v40, v42, v44, v46;
    void *v5, *v7, *v20, *v21, *v30, *v31, *v38, *v39, *v41, *v43, *v45;
    uint128_t v8, v22, v26, v32;
    struct s_140640c10_32 *v12;
    v256_t v23, v24, v25, v33, v34, v35;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 4240;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            local_48 = (uint64_t)a1;
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((struct s_140640c10_32 *)(((char *)(v7)) + 16));
            v13 = 0;
            for (;;) {
                v14 = v12->f0x0_64;
                v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1);
                if ((v2 < v17 ? v11 : 0) + (v2 - v17) <= v1 - v17 + (v1 < v17 ? v11 : 0)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = ((struct s_140640c10_32 *)(((char *)((void *)v12)) + 264));
            }
            v19 = v3;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 4240;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            v21 = ((char *)(v20)) + ((v19 << 8) + (v19 << 3));
            *(uint64_u *)(((char *)(v21)) + 16) = v12->f0x0_64;
            v22 = *(uint128_u *)(((char *)((void *)v12)) + 20);
            *(uint128_u *)(((char *)(v21)) + 24) = *(uint128_u *)(((char *)((void *)v12)) + 8);
            *(uint128_u *)(((char *)(v21)) + 36) = v22;
            *(uint64_u *)(((char *)(v21)) + 52) = v12->f0x24_64;
            sub_140641130(((struct s_140058f30_0 *)(((char *)(v21)) + 64)), ((struct s_140058f30_0 *)(((char *)((void *)v12)) + 48)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v21)) + 80)), ((struct s_140058f30_0 *)(((char *)((void *)v12)) + 64)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v21)) + 96)), ((struct s_140058f30_0 *)(((char *)((void *)v12)) + 80)));
            *(uint8_t *)(((char *)(v21)) + 112) = v12->f0x60_8;
            *(uint32_u *)(((char *)(v21)) + 116) = v12->f0x64_32;
            *(uint32_u *)(((char *)(v21)) + 136) = v12->f0x78_32;
            *(uint128_u *)(((char *)(v21)) + 120) = *(uint128_u *)(((char *)((void *)v12)) + 104);
            sub_1406411f0(((struct s_140058f30_0 *)(((char *)(v21)) + 144)), ((struct s_140058f30_0 *)(((char *)((void *)v12)) + 128)));
            v23 = *(v256_u *)(((char *)((void *)v12)) + 144);
            v24 = *(v256_u *)(((char *)((void *)v12)) + 176);
            v25 = *(v256_u *)(((char *)((void *)v12)) + 208);
            *(v256_u *)(((char *)(v21)) + 248) = *(v256_u *)(((char *)((void *)v12)) + 232);
            *(v256_u *)(((char *)(v21)) + 224) = v25;
            *(v256_u *)(((char *)(v21)) + 192) = v24;
            *(v256_u *)(((char *)(v21)) + 160) = v23;
            v7 = (void *)(a1->f0x8_64 + v6);
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v18 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v28 = v18 - 1;
        if (v28 == (uint32_t)v13) {
            v2 = v4;
            v3 = v13;
        } else {
            v29 = (uint32_t)v13;
            local_48 = (uint64_t)a1;
            v30 = ((char *)(v7)) + (((uint64_t)v28 << 8) + ((uint64_t)v28 << 3));
            *(uint8_t *)(((char *)(v7)) + v29) = *(uint8_t *)(((char *)(v7)) + v28);
            v31 = ((char *)(v7)) + ((v29 << 8) + (v29 << 3));
            *(uint64_u *)(((char *)(v31)) + 16) = *(uint64_u *)(((char *)(v30)) + 16);
            v32 = *(uint128_u *)(((char *)(v30)) + 36);
            *(uint128_u *)(((char *)(v31)) + 24) = *(uint128_u *)(((char *)(v30)) + 24);
            *(uint128_u *)(((char *)(v31)) + 36) = v32;
            *(uint64_u *)(((char *)(v31)) + 52) = *(uint64_u *)(((char *)(v30)) + 52);
            sub_140641130(((struct s_140058f30_0 *)(((char *)(v31)) + 64)), ((struct s_140058f30_0 *)(((char *)(v30)) + 64)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v31)) + 80)), ((struct s_140058f30_0 *)(((char *)(v30)) + 80)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v31)) + 96)), ((struct s_140058f30_0 *)(((char *)(v30)) + 96)));
            *(uint8_t *)(((char *)(v31)) + 112) = *(uint8_t *)(((char *)(v30)) + 112);
            *(uint32_u *)(((char *)(v31)) + 116) = *(uint32_u *)(((char *)(v30)) + 116);
            *(uint32_u *)(((char *)(v31)) + 136) = *(uint32_u *)(((char *)(v30)) + 136);
            *(uint128_u *)(((char *)(v31)) + 120) = *(uint128_u *)(((char *)(v30)) + 120);
            sub_1406411f0(((struct s_140058f30_0 *)(((char *)(v31)) + 144)), ((struct s_140058f30_0 *)(((char *)(v30)) + 144)));
            v33 = *(v256_u *)(((char *)(v30)) + 160);
            v34 = *(v256_u *)(((char *)(v30)) + 192);
            v35 = *(v256_u *)(((char *)(v30)) + 248);
            *(v256_u *)(((char *)(v31)) + 224) = *(v256_u *)(((char *)(v30)) + 224);
            *(v256_u *)(((char *)(v31)) + 160) = v33;
            *(v256_u *)(((char *)(v31)) + 192) = v34;
            *(v256_u *)(((char *)(v31)) + 248) = v35;
            v2 = v4;
            v3 = v28;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v36 = v3;
    v37 = (uint64_t)v2 * 4240 + (uint64_t)v5;
    *(uint8_t *)(v36 + v37) = 128;
    v38 = (void *)(v37 + ((v36 << 8) + (v36 << 3)));
    *(uint32_u *)(((char *)(v38)) + 148) = 0;
    v39 = ((char *)(v38)) + 152;
    v40 = *(uint64_u *)v39;
    if (__builtin_expect(!!(v40 != 0), 0)) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)(((char *)(v38)) + 144) = 0;
    *(uint64_u *)v39 = 0;
    *(uint32_u *)(((char *)(v38)) + 100) = 0;
    v41 = ((char *)(v38)) + 104;
    v42 = *(uint64_u *)v41;
    if (__builtin_expect(!!(v42 != 0), 0)) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)(((char *)(v38)) + 96) = 0;
    *(uint64_u *)v41 = 0;
    *(uint32_u *)(((char *)(v38)) + 84) = 0;
    v43 = ((char *)(v38)) + 88;
    v44 = *(uint64_u *)v43;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)(((char *)(v38)) + 80) = 0;
    *(uint64_u *)v43 = 0;
    *(uint32_u *)(((char *)(v38)) + 68) = 0;
    v45 = ((char *)(v38)) + 72;
    v46 = *(uint64_u *)v45;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)(((char *)(v38)) + 64) = 0;
    *(uint64_u *)v45 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_140641050_0 *sub_140641050(struct s_140641050_0 *a1, struct s_140641050_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_140641f50(a1, v2);
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_140641130_0 *sub_140641130(struct s_140641130_0 *a1, struct s_140641130_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 0)) {
        sub_1456c0ff0(a1, v2);
        v4 = a2->f0x4_32;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v4 << 3) + (v4 << 4));
        v5 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_1406411f0_0 *sub_1406411f0(struct s_1406411f0_0 *a1, struct s_1406411f0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_1457d8360(a1, v2);
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1406412d0(struct s_1406412d0_0 *a1, uint32_t a2, uint32_t a3, struct s_1406412d0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v14, v21, v24, v31, v35, v37, v40, v42, v44, v47, v54, v56,
        v59, v60;
    uint16_t v6, v8, v34, v39, v51, v52;
    struct s_1406419b0_0 *v9, *v23, *v26, *v30, *v32;
    uint64_t v11, v13, v18, v20, v22, v25, v27, v28, v29, v33, v38, v41, v45, v48, v50, v53, v57, v61,
        v63;
    void *v12, *v36, *v46, *v49, *v58, *v62;
    struct s_1406412d0_32 *v15;
    uint8_t v16, v17, v19;
    struct s_1406412d0_33 *v43;
    struct s_1406412d0_34 *v55;
    uint8_t local_88[36];
    uint8_t local_64[2];
    uint8_t local_62[10];
    uint128_t local_58;

    v1 = a6;
    v2 = a5;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    a1->f0x0_32 = a4->f0x0_32;
    a1->f0x10_32 = v2;
    a1->f0x18_32 = v1;
    a1->f0x14_32 = 0x3fffff;
    a1->f0x5c_32 = a4->f0x20_32;
    v3 = a4->f0x18_32;
    v4 = a1->f0x28_32;
    a1->f0x1c_32 = v3 != 0 ? v3 : a1->f0x1c_32 | 3;
    v5 = a4->f0x1c_32;
    a1->f0x20_32 = v5 != 0 ? v5 : 0x3fff;
    v6 = a4->f0x10_16;
    v7 = (uint64_t)v6 << 1;
    if (v4 >= v7) {
        v8 = v6;
        v7 = v4;
    } else {
        v9 = (struct s_1406419b0_0 *)sub_144d9c140(4, (uint64_t)((uint32_t)v6 << 4) * 3);
        v10 = a1->f0x2c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v9, ((void *)(a1->f0x30_64)), ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
        }
        v11 = a1->f0x30_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x30_64 = (uint64_t)v9;
        a1->f0x28_32 = v7;
        v8 = a4->f0x10_16;
    }
    if (v8 == 0) {
        v12 = ((char *)((void *)a1)) + 40;
    } else {
        *(ptr_u *)&local_62[2] = ((char *)((void *)a1)) + 40;
        v13 = 0;
        v14 = 0;
        do {
            v15 = ((struct s_1406412d0_32 *)(*(ptr_u *)(a4->f0x8_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b15;
            sub_140c3f6a0(local_64);
            sub_140c3f6a0(local_62);
            v16 = v15->f0x8_8;
            v17 = v15->f0x9_8;
            if (__builtin_expect(!!(v16 == v17), 0)) {
                *(uint8_t *)local_64 = 0;
                v18 = 1;
                *(uint8_t *)&local_64[1] = 24;
            } else {
                *(uint8_t *)local_64 = v16;
                v19 = v17 == 0 ? 24 : (uint32_t)v17;
                *(uint8_t *)&local_64[1] = v19;
                if (__builtin_expect(!!(v16 > v19), 0)) {
                    *(uint8_t *)local_62 = 0;
                    *(uint8_t *)&local_62[1] = v19;
                    v18 = 2;
                    *(uint8_t *)&local_64[1] = 24;
                } else {
                    v18 = 1;
                }
            }
            v20 = 0;
            do {
                v21 = a1->f0x2c_32;
                if (__builtin_expect(!!(v21 == a1->f0x28_32), 0)) {
                    sub_145e12b20(((struct s_140003fc0_0 *)(*(uint64_u *)&local_62[2])), (v21 > 1 ? v21 >> 1 : 1) + v21);
                    v22 = a1->f0x2c_32;
                } else {
                    v22 = v21;
                }
                v23 = (struct s_1406419b0_0 *)a1->f0x30_64;
                a1->f0x2c_32 = v22 + 1;
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    local_58 = *(uint16_u *)(local_88 + (v20 << 1) + 36);
                    sub_140641890(((struct s_1406418c0_0 *)(((char *)((void *)v23)) + (uint64_t)(uint32_t)v22 * 24)), &local_58, ((struct s_1406418c0_2 *)(v15)), v14 + v20);
                }
                v20 = v20 + 1;
            } while (v18 != v20);
            v8 = a4->f0x10_16;
            v14 = (uint32_t)v20 + v14;
        continue_b15:
            v13 = v13 + 1;
        } while (v13 < v8);
        v12 = *(ptr_u *)&local_62[2];
        v7 = *(uint32_u *)v12;
    }
    if (v7 != 0) {
        v24 = a1->f0x2c_32;
        if (v7 > v24) {
            if (__builtin_expect(!!(v24 == 0), 0)) {
                v25 = a1->f0x30_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0x30_64 = 0;
            } else {
                v26 = (struct s_1406419b0_0 *)sub_144d9c140(4, ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
                v27 = a1->f0x2c_32;
                memcpy(v26, ((void *)(a1->f0x30_64)), (v27 << 3) + (v27 << 4));
                v28 = a1->f0x30_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                a1->f0x30_64 = (uint64_t)v26;
            }
            *(uint32_u *)v12 = v24;
        }
    }
    v29 = a1->f0x2c_32;
    v30 = (struct s_1406419b0_0 *)a1->f0x30_64;
    sub_1406419b0(v30, ((char *)((void *)v30)) + v29 * 24, v29);
    a1->f0x58_8 = 0;
    v31 = a1->f0x2c_32;
    if (v31 != 0) {
        v32 = (struct s_1406419b0_0 *)a1->f0x30_64;
        v33 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v32)) + v33 + 16) == 1), 0)) {
                a1->f0x58_8 = 1;
                break;
            }
            v33 = v33 + 24;
        } while (((uint64_t)v31 << 3) + ((uint64_t)v31 << 4) != v33);
    }
    v34 = a4->f0x30_16;
    v35 = a1->f0x38_32;
    if (__builtin_expect(!!(v35 < v34), 0)) {
        v36 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
        v37 = a1->f0x3c_32;
        if (__builtin_expect(!!(v37 != 0), 0)) {
            memcpy(v36, ((void *)(a1->f0x40_64)), (uint64_t)v37 << 2);
        }
        v38 = a1->f0x40_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        a1->f0x40_64 = (uint64_t)v36;
        a1->f0x38_32 = v34;
        v39 = a4->f0x30_16;
        v40 = v34;
    } else {
        v39 = v34;
        v40 = v35;
    }
    if (v39 != 0) {
        v41 = 0;
        do {
            v42 = *(uint32_u *)(a4->f0x28_64 + (v41 << 2));
            v43 = (struct s_1406412d0_33 *)sub_144f1f810(v42);
            if (v43 == NULL || (int8_t)v43->f0x65_8 > -1) goto continue_b37;
            v44 = a1->f0x3c_32;
            if (__builtin_expect(!!(v44 == a1->f0x38_32), 0)) {
                sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 56)), (v44 > 1 ? v44 >> 1 : 1) + v44);
                v45 = a1->f0x3c_32;
            } else {
                v45 = v44;
            }
            v46 = (void *)a1->f0x40_64;
            a1->f0x3c_32 = v45 + 1;
            *(uint32_u *)(((char *)(v46)) + ((uint64_t)(uint32_t)v45 << 2)) = v42;
            v39 = a4->f0x30_16;
        continue_b37:
            v41 = v41 + 1;
        } while (v41 < v39);
        v40 = a1->f0x38_32;
    }
    if (__builtin_expect(!!(v40 != 0), 0)) {
        v47 = a1->f0x3c_32;
        if (v40 > v47) {
            if (__builtin_expect(!!(v47 == 0), 0)) {
                v48 = a1->f0x40_64;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                a1->f0x40_64 = 0;
            } else {
                v49 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
                memcpy(v49, ((void *)(a1->f0x40_64)), (uint64_t)a1->f0x3c_32 << 2);
                v50 = a1->f0x40_64;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                a1->f0x40_64 = (uint64_t)v49;
            }
            a1->f0x38_32 = v47;
        }
    }
    v51 = a4->f0x40_16;
    if (__builtin_expect(!!(a1->f0x48_32 < v51), 0)) {
        sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), v51);
        v52 = a4->f0x40_16;
    } else {
        v52 = v51;
    }
    if (__builtin_expect(!!(v52 != 0), 0)) {
        v53 = 0;
        for (;;) {
            v54 = *(uint32_u *)(a4->f0x38_64 + (v53 << 2));
            v55 = (struct s_1406412d0_34 *)sub_144f1f810(v54);
            if (v55 != NULL && (int8_t)v55->f0x65_8 <= -1) {
                v56 = a1->f0x4c_32;
                if (__builtin_expect(!!(v56 == a1->f0x48_32), 0)) {
                    sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), (v56 > 1 ? v56 >> 1 : 1) + v56);
                    v57 = a1->f0x4c_32;
                } else {
                    v57 = v56;
                }
                v58 = (void *)a1->f0x50_64;
                a1->f0x4c_32 = v57 + 1;
                *(uint32_u *)(((char *)(v58)) + ((uint64_t)(uint32_t)v57 << 2)) = v54;
                v52 = a4->f0x40_16;
            }
            v53 = v53 + 1;
            if (v53 >= v52) break;
        }
    }
    v59 = a1->f0x48_32;
    if (__builtin_expect(!!(v59 != 0), 0)) {
        v60 = a1->f0x4c_32;
        if (__builtin_expect(!!(v59 > v60), 0)) {
            if (v60 == 0) {
                v61 = a1->f0x50_64;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                a1->f0x50_64 = 0;
            } else {
                v62 = (void *)sub_144d9c140(4, (uint64_t)v60 << 2);
                memcpy(v62, ((void *)(a1->f0x50_64)), (uint64_t)a1->f0x4c_32 << 2);
                v63 = a1->f0x50_64;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                a1->f0x50_64 = (uint64_t)v62;
            }
            a1->f0x48_32 = v60;
        }
    }
    a1->f0x60_32 = 0xffffffff;
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    sub_14063b290(((struct s_140268300_33 *)(((char *)((void *)a1)) + 100)));
    a1->f0x88_32 = 0;
    sub_1451ace10(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 140)));
    a1->f0xac_32 = 0;
    sub_1451ace10(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 176)));
    return;
}

struct s_1406418c0_0 *sub_140641890(struct s_1406418c0_0 *a1, void *a2, struct s_1406418c0_2 *a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1406418c0(a1, &local_18, a3, a4);
    return a1;
}

void sub_1406418c0(struct s_1406418c0_0 *a1, void *a2, struct s_1406418c0_2 *a3, uint32_t a4)
{
    uint32_t v1;

    a1->f0x0_64 = v_zext8to32x4(*(uint32_u *)a2);
    a1->f0x8_64 = 1;
    a1->f0x10_16 = 0;
    a1->f0x14_32 = a4;
    v1 = (uint32_t)VCALL(a3, 1)(a3);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if (v1 != 2) {
                return;
            }
            a1->f0x8_32 = 1;
            a1->f0xc_32 = (uint32_t)sub_140641980(a3->f0x14_32, a3->f0x1c_32);
            a1->f0x10_8 = a3->f0x10_32 == 1;
        } else {
            a1->f0x8_32 = 0xffffffff;
            a1->f0xc_32 = (uint32_t)sub_140641950(((struct s_14034f550_32 *)(((char *)((void *)a3)) + 16)));
        }
        a1->f0x11_8 = a3->f0x18_32 == 0;
    } else {
        a1->f0x8_32 = a3->f0x10_32;
    }
    return;
}

int32_t sub_140641950(struct s_140641950_0 *a1)
{
    return sub_140641960(a1->f0x4_32, a1->f0xc_32, a1->f0x0_32);
}

uint32_t sub_140641960(uint128_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140641980(a1, a2) / a3;
    return v1;
}

int64_t sub_140641980(float a1, uint32_t a2)
{
    float v1;

    if (a2 > 2) {
        v1 = 1000.0f;
    } else {
        v1 = *(float_u *)(g_1463cd818 + ((uint64_t)a2 << 2));
    }
    return f32_to_i64_trunc(v1 * a1);
}

void sub_1406419b0(struct s_1406419b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v12, v24, v29, v35, v43;
    void *v2, *v3, *v10, *v14, *v15, *v19, *v20, *v21, *v22, *v31, *v32, *v33, *v34, *v37, *v38, *v39;
    struct s_1406419b0_0 *v4, *v40, *v41, *v42, *v44, *v45;
    int64_t v7, v8, v9, v11, v13, v18, v23, v25, v26, v27, v28, v30, v36;
    struct s_1406419b0_32 *v16;
    struct s_1406419b0_33 *v17;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1431055e0(((struct s_1431055e0_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_1406419b0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1406419b0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        *(uint64_u *)&local_78[24] = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_78[48] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_78[40] = ((char *)((void *)a1)) + v6 * 24;
        *(ptr_u *)&local_78[32] = ((char *)((void *)a1)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        do {
            v8 = *(uint64_u *)&local_78[24];
            v9 = v8 - 1;
            *(uint64_u *)&local_78[24] = v9;
            v10 = ((char *)((void *)a1)) + v9 * 24;
            *(uint64_u *)&local_78[16] = *(uint64_u *)(((char *)(v10)) + 16);
            *(uint128_t *)local_78 = *(uint128_u *)v10;
            if (v8 <= v7) {
                v11 = *(uint64_u *)&local_78[24];
                do {
                    v12 = v11 << 1;
                    v9 = v12 + 1;
                    v13 = v12 + 2;
                    if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(((char *)((void *)a1)) + v13 * 24)), ((struct s_140641df0_0 *)(((char *)((void *)a1)) + v9 * 24))) == 0) {
                        v9 = v13;
                    }
                    v14 = ((char *)((void *)a1)) + v9 * 24;
                    v15 = ((char *)((void *)a1)) + v11 * 24;
                    *(uint128_u *)v15 = *(uint128_u *)v14;
                    *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)(((char *)(v14)) + 16);
                    v11 = v9;
                } while (v11 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v16 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[40]));
                v17 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[32]));
                v9 = *(uint64_u *)&local_78[48];
                v17->f0x10_64 = v16->f0x10_64;
                *(uint128_u *)v17 = *(uint128_u *)v16;
            }
            if (v9 >= v8) {
                for (;;) {
                    v18 = (v9 - 1) >> 1;
                    v19 = ((char *)((void *)a1)) + v18 * 24;
                    if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v19)), ((struct s_140641df0_0 *)(local_78))) == 0) break;
                    v20 = ((char *)((void *)a1)) + v9 * 24;
                    *(uint64_u *)(((char *)(v20)) + 16) = *(uint64_u *)(((char *)(v19)) + 16);
                    *(uint128_u *)v20 = *(uint128_u *)v19;
                    if (__builtin_expect(!!(v18 < v8), 0)) {
                        v9 = v18;
                        goto continue_b29;
                    }
                    v9 = v18;
                }
            }
        continue_b29:
            v21 = ((char *)((void *)a1)) + v9 * 24;
            *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v21 = *(uint128_t *)local_78;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v22 = ((char *)(a2)) - 8;
            *(uint64_u *)&local_78[16] = *(uint64_u *)v22;
            a2 = ((char *)(a2)) - 24;
            *(uint128_t *)local_78 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)a1;
            *(uint64_u *)v22 = a1->f0x10_64;
            v23 = (uint64_t)a2 - (uint64_t)a1;
            v24 = (v23 >> 3) * -6148914691236517205;
            v25 = v24 - 1;
            *(uint64_u *)&local_78[24] = v25;
            v26 = v25 >> 1;
            if (__builtin_expect(!!(v26 < 1), 0)) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v27 = v29 + 1;
                    v30 = v29 + 2;
                    if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(((char *)((void *)a1)) + v30 * 24)), ((struct s_140641df0_0 *)(((char *)((void *)a1)) + v27 * 24))) == 0) {
                        v27 = v30;
                    }
                    v31 = ((char *)((void *)a1)) + v27 * 24;
                    v32 = ((char *)((void *)a1)) + v28 * 24;
                    *(uint128_u *)v32 = *(uint128_u *)v31;
                    *(uint64_u *)(((char *)(v32)) + 16) = *(uint64_u *)(((char *)(v31)) + 16);
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 1) == 0 && v27 == v26) {
                v27 = *(uint64_u *)&local_78[24];
                v33 = ((char *)((void *)a1)) + v27 * 24;
                v34 = ((char *)((void *)a1)) + v26 * 24;
                *(uint64_u *)(((char *)(v34)) + 16) = *(uint64_u *)(((char *)(v33)) + 16);
                *(uint128_u *)v34 = *(uint128_u *)v33;
            }
            if (v27 < 1) goto continue_b46;
            for (;;) {
                v35 = v27 - 1;
                v36 = v35 >> 1;
                v37 = ((char *)((void *)a1)) + ((v36 + (v35 & 0xfffffffffffffffe)) << 3);
                if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v37)), ((struct s_140641df0_0 *)(local_78))) == 0) break;
                v38 = ((char *)((void *)a1)) + v27 * 24;
                *(uint64_u *)(((char *)(v38)) + 16) = *(uint64_u *)(((char *)(v37)) + 16);
                *(uint128_u *)v38 = *(uint128_u *)v37;
                if (__builtin_expect(!!(v35 <= 1), 1)) {
                    v27 = 0;
                    break;
                }
                v27 = v36;
            }
        continue_b46:
            v39 = ((char *)((void *)a1)) + v27 * 24;
            *(uint64_u *)(((char *)(v39)) + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v39 = *(uint128_t *)local_78;
        } while (v23 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v40 = ((struct s_140001830_35 *)(((char *)((void *)a1)) + 24));
    if (v40 == a2) {
        return;
    }
    v41 = a1;
    do {
        *(uint64_u *)&local_78[16] = v40->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_u *)v40;
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(local_78)), ((struct s_140641df0_0 *)(a1))) != 0) {
            sub_140301860(a1, v40, ((char *)((void *)v41)) + 48);
            v42 = a1;
        } else {
            v43 = sub_140641df0(((struct s_140641df0_0 *)(local_78)), ((struct s_140641df0_0 *)(((char *)((void *)v40)) - 24)));
            v44 = v40;
            v42 = v40;
            while ((uint8_t)v43 != 0) {
                v42 = ((struct s_140001830_35 *)(((char *)((void *)v44)) - 24));
                v44->f0x10_64 = *(uint64_u *)(((char *)((void *)v44)) - 8);
                *(uint128_u *)v44 = *(uint128_u *)v42;
                v43 = sub_140641df0(((struct s_140641df0_0 *)(local_78)), ((struct s_140641df0_0 *)(((char *)((void *)v44)) - 48)));
                v44 = v42;
            }
        }
        v42->f0x10_64 = *(uint64_u *)&local_78[16];
        v45 = ((struct s_140001830_35 *)(((char *)((void *)v40)) + 24));
        *(uint128_u *)v42 = *(uint128_t *)local_78;
        v41 = v40;
        v40 = v45;
    } while (v40 != a2);
    return;
}

int8_t sub_140641df0(struct s_140641df0_0 *a1, struct s_140641df0_1 *a2)
{
    int32_t v1, v2, v3, v4;
    bool v5;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        v3 = a2->f0x4_32;
        v4 = a1->f0x4_32;
        if (v4 != v3) {
            return v4 > v3;
        }
        v5 = (int32_t)a1->f0x14_32 < (int32_t)a2->f0x14_32;
    } else {
        v5 = v2 < v1;
    }
    return v5;
}

int8_t sub_140641e10(struct s_140641e10_0 *a1, struct s_140641e10_1 *a2)
{
    uint32_t v1, v6, v7, v8, v12;
    void *v2, *v9, *v11;
    uint64_t v3, v4, v5, v10;
    uint8_t v13;

    a2->f0x0_64 = a1->f0x8_64;
    if ((uint64_t)a1 + 120 != (uint64_t)&a2->f0x8_32) {
        a2->f0xc_32 = 0;
        v1 = a1->f0x7c_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x80_64;
            v3 = (uint64_t)v1 << 2;
            if (a2->f0x8_32 < v1) {
                v4 = a2->f0x10_64;
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    sub_144d9c130(v4);
                }
                a2->f0x10_64 = 0;
                a2->f0x8_32 = 0;
                v5 = sub_144d9c140(4, v3);
                a2->f0x10_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a2->f0x8_32 = v1;
            }
            memcpy(((void *)(a2->f0x10_64)), v2, v3);
            a2->f0xc_32 = v1;
        }
    }
    a2->f0x18_32 = a1->f0x88_32;
    *(v256_u *)(((char *)((void *)a2)) + 28) = *(v256_u *)(((char *)((void *)a1)) + 140);
    a2->f0x3c_32 = a1->f0xac_32;
    *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)a1)) + 176);
    v6 = a1->f0x2c_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (void *)a1->f0x30_64;
        v10 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            v12 = *(uint32_u *)(((char *)(v11)) + 12);
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 17) == 1), 0)) {
                v8 = v12 > v8 ? v12 : v8;
            } else {
                v7 = v12 > v7 ? v12 : v7;
            }
            v10 = v10 + 24;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v10);
    }
    a2->f0x60_32 = v7;
    a2->f0x64_32 = v8;
    v13 = a1->f0x58_8;
    a2->f0x68_8 = v13;
    return v13;
}

void sub_140641f50(struct s_140641f50_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)a2), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(4, (uint64_t)(uint32_t)a2 << 2);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_140641fc0(uint32_t a1)
{
    struct s_14063f770_0 *v1, *v5;
    uint32_t v2;
    struct s_14063f770_1 *v3, *v6;
    uint64_t v4, v7, v8, v11, v13, v15, v17;
    void *v9, *v10, *v12, *v14, *v16;

    v1 = (struct s_14063f770_0 *)sub_144d9c140(8, (uint64_t)a1 << 8);
    v2 = *(uint32_u *)&g_14a1efcc4;
    v3 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 8;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_14063f770(v5, v6);
            }
            v5 = ((struct s_14063f770_0 *)(((char *)((void *)v5)) + 256));
            v6 = ((struct s_14063f770_0 *)(((char *)((void *)v6)) + 256));
            v7 = v7 - 256;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = ((char *)((void *)v3)) + v8;
            *(uint32_u *)(((char *)(v9)) + 124) = 0;
            v10 = ((char *)(v9)) + 128;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 120) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v9)) + 76) = 0;
            v12 = ((char *)(v9)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v9)) + 72) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(((char *)(v9)) + 60) = 0;
            v14 = ((char *)(v9)) + 64;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v9)) + 56) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(((char *)(v9)) + 44) = 0;
            v16 = ((char *)(v9)) + 48;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v9)) + 40) = 0;
            *(uint64_u *)v16 = 0;
            v8 = v8 + 256;
        } while (v4 != v8);
        v3 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_14a1efcc8 = v1;
    *(uint32_u *)&g_14a1efcc0 = a1;
    return;
}

void sub_140642130(struct s_140642130_0 *a1, struct s_140642130_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v11, v13, v14, v15, v16, v30, v34, v39, v49, v58, v65, v70, v74, v75,
        v76, v86, v91, v95, v98, v106, v111, v115, v116, v129, v133, v137, v144, v147, v151, v171, v182,
        v184, v186, v190, v194, v197;
    struct s_140642130_1 *v2, *v29, *v57, *v68, *v164, *v172, *v179, *v187;
    int64_t v3, v23, v33, v35, v36, v37, v38, v40, v50;
    void *v7, *v8, *v10, *v17, *v18, *v21, *v22, *v24, *v25, *v27, *v28, *v31, *v41, *v42, *v45, *v46,
        *v47, *v48, *v51, *v52, *v54, *v55, *v56, *v66, *v77, *v78, *v80, *v87, *v88, *v99, *v100, *v101,
        *v107, *v108, *v117, *v118, *v120, *v122, *v123, *v124, *v130, *v176, *v180, *v188, *v191, *v192,
        *v195, *v198, *v209;
    int32_t v12, v19, v20, v26, v32, v43, v44, v53, v59, v60, v61, v62, v63, v67, v71, v72, v79, v81,
        v82, v83, v84, v89, v92, v93, v96, v97, v102, v103, v104, v109, v112, v113, v119, v121, v125,
        v126, v127, v131, v134, v135, v138, v139, v140, v141, v142, v145, v148, v149, v152, v153, v154,
        v155, v158, v159, v160, v161, v165, v166, v167, v168, v173, v174, v175, v177, v201, v202, v204,
        v205, v208;
    uint32_t v64, v69, v73, v85, v90, v94, v105, v110, v114, v128, v132, v136, v143, v146, v150, v170,
        v181, v183, v185, v189, v193, v196, v203;
    bool v156, v162, v169, v178;
    struct s_140642130_0 *v157, *v163, *v199, *v200, *v206, *v207;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint64_u *)v10;
                    v12 = *(uint32_u *)(((char *)(v10)) + 8);
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            v17 = ((char *)((void *)a1)) + v16 * 12;
                            v18 = ((char *)((void *)a1)) + v13 * 12;
                            v19 = *(uint32_u *)(((char *)(v17)) + 8);
                            v20 = *(uint32_u *)(((char *)(v18)) + 8);
                            if ((uint8_t)(v19 == v20 ? (uint32_t)(*(int32_u *)(((char *)(v17)) + 4) > *(int32_u *)(((char *)(v18)) + 4)) : (uint32_t)(v19 > v20)) == 0) {
                                v13 = v16;
                            }
                            v21 = ((char *)((void *)a1)) + v13 * 12;
                            v22 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)(((char *)(v21)) + 8);
                            *(uint64_u *)v22 = *(uint64_u *)v21;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v23 = (int64_t)(v13 - 1) >> 1;
                            v24 = ((char *)((void *)a1)) + v23 * 12;
                            v25 = ((char *)(v24)) + 8;
                            v26 = *(uint32_u *)v25;
                            if ((uint8_t)(v26 == v12 ? (uint32_t)(*(int32_u *)(((char *)(v24)) + 4) > (int32_t)(uint32_t)(v11 >> 32)) : (uint32_t)(v26 > v12)) != 1) break;
                            v27 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v27)) + 8) = *(uint32_u *)v25;
                            *(uint64_u *)v27 = *(uint64_u *)v24;
                            if (v23 < v3) {
                                v13 = v23;
                                break;
                            }
                            v13 = v23;
                        }
                    }
                    v28 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint64_u *)v28 = v11;
                    *(uint32_u *)(((char *)(v28)) + 8) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v29 = ((struct s_140642130_1 *)(((char *)((void *)a2)) - 12));
                    v30 = v29->f0x0_64;
                    v31 = ((char *)((void *)a2)) - 4;
                    v32 = *(uint32_u *)v31;
                    v29->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v31 = a1->f0x8_32;
                    v33 = (uint64_t)v29 - (uint64_t)a1;
                    v34 = (v33 >> 2) * -6148914691236517205;
                    v35 = v34 - 1;
                    v36 = v35 >> 1;
                    if (v36 < 1) {
                        v37 = 0;
                    } else {
                        v38 = 0;
                        do {
                            v39 = v38 << 1;
                            v40 = v39 + 2;
                            v37 = v39 + 1;
                            v41 = ((char *)((void *)a1)) + v40 * 12;
                            v42 = ((char *)((void *)a1)) + v37 * 12;
                            v43 = *(uint32_u *)(((char *)(v41)) + 8);
                            v44 = *(uint32_u *)(((char *)(v42)) + 8);
                            if ((uint8_t)(v43 == v44 ? (uint32_t)(*(int32_u *)(((char *)(v41)) + 4) > *(int32_u *)(((char *)(v42)) + 4)) : (uint32_t)(v43 > v44)) == 0) {
                                v37 = v40;
                            }
                            v45 = ((char *)((void *)a1)) + v37 * 12;
                            v46 = ((char *)((void *)a1)) + v38 * 12;
                            *(uint32_u *)(((char *)(v46)) + 8) = *(uint32_u *)(((char *)(v45)) + 8);
                            *(uint64_u *)v46 = *(uint64_u *)v45;
                            v38 = v37;
                        } while (v38 < v36);
                    }
                    if (((uint8_t)v34 & 1) == 0 && v37 == v36) {
                        v47 = ((char *)((void *)a1)) + v35 * 12;
                        v48 = ((char *)((void *)a1)) + v36 * 12;
                        *(uint32_u *)(((char *)(v48)) + 8) = *(uint32_u *)(((char *)(v47)) + 8);
                        *(uint64_u *)v48 = *(uint64_u *)v47;
                        v37 = v35;
                    }
                    if (v37 < 1) goto continue_b110;
                    for (;;) {
                        v49 = v37 - 1;
                        v50 = v49 >> 1;
                        v51 = ((char *)((void *)a1)) + ((v50 + (v49 & 0xfffffffffffffffe)) << 2);
                        v52 = ((char *)(v51)) + 8;
                        v53 = *(uint32_u *)v52;
                        if ((uint8_t)(v53 == v32 ? (uint32_t)(*(int32_u *)(((char *)(v51)) + 4) > (int32_t)(uint32_t)(v30 >> 32)) : (uint32_t)(v53 > v32)) != 1) break;
                        v54 = ((char *)((void *)a1)) + v37 * 12;
                        *(uint32_u *)(((char *)(v54)) + 8) = *(uint32_u *)v52;
                        *(uint64_u *)v54 = *(uint64_u *)v51;
                        if (v49 <= 1) {
                            v37 = 0;
                            break;
                        }
                        v37 = v50;
                    }
                continue_b110:
                    v55 = ((char *)((void *)a1)) + v37 * 12;
                    *(uint64_u *)v55 = v30;
                    *(uint32_u *)(((char *)(v55)) + 8) = v32;
                    if (__builtin_expect(!!(v33 <= 12), 0)) {
                        return;
                    }
                    a2 = v29;
                }
            }
            v56 = ((char *)((void *)a2)) - 12;
            v57 = ((struct s_140642130_1 *)(((char *)((void *)a1)) + v3 * 12));
            v58 = (uint64_t)v56 - (uint64_t)a1;
            if ((int64_t)v58 < 481) {
                v59 = v57->f0x4_32;
                v60 = v57->f0x8_32;
                v61 = a1->f0x8_32;
                if ((uint8_t)(v60 == v61 ? (uint32_t)(v59 > (int32_t)a1->f0x4_32) : (uint32_t)(v60 > v61)) != 1) {
                    v62 = v59;
                    v63 = v60;
                } else {
                    v64 = v57->f0x8_32;
                    local_58 = v64;
                    v65 = v57->f0x0_64;
                    local_60 = v65;
                    v57->f0x8_32 = a1->f0x8_32;
                    v57->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v64;
                    a1->f0x0_64 = v65;
                    v62 = v57->f0x4_32;
                    v63 = v57->f0x8_32;
                }
                v66 = ((char *)((void *)a2)) - 4;
                v67 = *(uint32_u *)v66;
                if ((uint8_t)(v67 == v63 ? (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 8) > v62) : (uint32_t)(v67 > v63)) != 1) {
                    v68 = v57;
                } else {
                    v69 = *(uint32_u *)v66;
                    local_58 = v69;
                    v70 = *(uint64_u *)v56;
                    local_60 = v70;
                    *(uint32_u *)v66 = v57->f0x8_32;
                    *(uint64_u *)v56 = v57->f0x0_64;
                    v57->f0x8_32 = v69;
                    v57->f0x0_64 = v70;
                    v71 = v57->f0x8_32;
                    v72 = a1->f0x8_32;
                    if ((uint8_t)(v71 == v72 ? (uint32_t)((int32_t)v57->f0x4_32 > (int32_t)a1->f0x4_32) : (uint32_t)(v71 > v72)) != 1) {
                        v68 = v57;
                    } else {
                        v73 = v57->f0x8_32;
                        local_58 = v73;
                        v74 = v57->f0x0_64;
                        local_60 = v74;
                        v57->f0x8_32 = a1->f0x8_32;
                        v57->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v73;
                        a1->f0x0_64 = v74;
                        v68 = v57;
                    }
                }
            } else {
                local_50 = v3 * 3;
                v75 = ((v58 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v76 = v75 * 12;
                v77 = ((char *)((void *)a1)) + v76;
                v78 = ((char *)(v77)) + 4;
                v79 = *(uint32_u *)v78;
                v80 = ((char *)(v77)) + 8;
                v81 = *(uint32_u *)v80;
                v82 = a1->f0x8_32;
                if ((uint8_t)(v81 == v82 ? (uint32_t)(v79 > (int32_t)a1->f0x4_32) : (uint32_t)(v81 > v82)) != 1) {
                    v83 = v79;
                    v84 = v81;
                } else {
                    v85 = *(uint32_u *)v80;
                    local_58 = v85;
                    v86 = *(uint64_u *)v77;
                    local_60 = v86;
                    *(uint32_u *)v80 = a1->f0x8_32;
                    *(uint64_u *)v77 = a1->f0x0_64;
                    a1->f0x8_32 = v85;
                    a1->f0x0_64 = v86;
                    v83 = *(uint32_u *)v78;
                    v84 = *(uint32_u *)v80;
                }
                v87 = ((char *)((void *)a1)) + v75 * 24;
                v88 = ((char *)(v87)) + 8;
                v89 = *(uint32_u *)v88;
                if ((uint8_t)(v89 == v84 ? (uint32_t)(*(int32_u *)(((char *)(v87)) + 4) > v83) : (uint32_t)(v89 > v84)) == 1) {
                    v90 = *(uint32_u *)v88;
                    local_58 = v90;
                    v91 = *(uint64_u *)v87;
                    local_60 = v91;
                    *(uint32_u *)v88 = *(uint32_u *)v80;
                    *(uint64_u *)v87 = *(uint64_u *)v77;
                    *(uint32_u *)v80 = v90;
                    *(uint64_u *)v77 = v91;
                    v92 = *(uint32_u *)v80;
                    v93 = a1->f0x8_32;
                    if ((uint8_t)(v92 == v93 ? (uint32_t)(*(int32_u *)v78 > (int32_t)a1->f0x4_32) : (uint32_t)(v92 > v93)) == 1) {
                        v94 = *(uint32_u *)v80;
                        local_58 = v94;
                        v95 = *(uint64_u *)v77;
                        local_60 = v95;
                        *(uint32_u *)v80 = a1->f0x8_32;
                        *(uint64_u *)v77 = a1->f0x0_64;
                        a1->f0x8_32 = v94;
                        a1->f0x0_64 = v95;
                    }
                }
                v96 = v57->f0x4_32;
                v97 = v57->f0x8_32;
                v98 = ((-v75 << 1) - v75) << 2;
                v99 = ((char *)((void *)v57)) + v98;
                v100 = ((char *)(v99)) + 4;
                v101 = ((char *)(v99)) + 8;
                v102 = *(uint32_u *)v101;
                if ((uint8_t)(v97 == v102 ? (uint32_t)(v96 > *(int32_u *)v100) : (uint32_t)(v97 > v102)) != 1) {
                    v103 = v96;
                    v104 = v97;
                } else {
                    v105 = v57->f0x8_32;
                    local_58 = v105;
                    v106 = v57->f0x0_64;
                    local_60 = v106;
                    v57->f0x8_32 = *(uint32_u *)v101;
                    v57->f0x0_64 = *(uint64_u *)v99;
                    *(uint32_u *)v101 = v105;
                    *(uint64_u *)v99 = v106;
                    v103 = v57->f0x4_32;
                    v104 = v57->f0x8_32;
                }
                v107 = ((char *)((void *)v57)) + v76;
                v108 = ((char *)(v107)) + 8;
                v109 = *(uint32_u *)v108;
                if ((uint8_t)(v109 == v104 ? (uint32_t)(*(int32_u *)(((char *)(v107)) + 4) > v103) : (uint32_t)(v109 > v104)) == 1) {
                    v110 = *(uint32_u *)v108;
                    local_58 = v110;
                    v111 = *(uint64_u *)v107;
                    local_60 = v111;
                    *(uint32_u *)v108 = v57->f0x8_32;
                    *(uint64_u *)v107 = v57->f0x0_64;
                    v57->f0x8_32 = v110;
                    v57->f0x0_64 = v111;
                    v112 = v57->f0x8_32;
                    v113 = *(uint32_u *)v101;
                    if ((uint8_t)(v112 == v113 ? (uint32_t)((int32_t)v57->f0x4_32 > *(int32_u *)v100) : (uint32_t)(v112 > v113)) == 1) {
                        v114 = v57->f0x8_32;
                        local_58 = v114;
                        v115 = v57->f0x0_64;
                        local_60 = v115;
                        v57->f0x8_32 = *(uint32_u *)v101;
                        v57->f0x0_64 = *(uint64_u *)v99;
                        *(uint32_u *)v101 = v114;
                        *(uint64_u *)v99 = v115;
                    }
                }
                v116 = v75 << 1;
                v117 = ((char *)(v56)) + v98;
                v118 = ((char *)(v117)) + 4;
                v119 = *(uint32_u *)v118;
                v120 = ((char *)(v117)) + 8;
                v121 = *(uint32_u *)v120;
                v122 = ((char *)(v56)) + (((-v116 << 1) - v116) << 2);
                v123 = ((char *)(v122)) + 4;
                v124 = ((char *)(v122)) + 8;
                v125 = *(uint32_u *)v124;
                if ((uint8_t)(v121 == v125 ? (uint32_t)(v119 > *(int32_u *)v123) : (uint32_t)(v121 > v125)) != 1) {
                    v126 = v119;
                    v127 = v121;
                } else {
                    v128 = *(uint32_u *)v120;
                    local_58 = v128;
                    v129 = *(uint64_u *)v117;
                    local_60 = v129;
                    *(uint32_u *)v120 = *(uint32_u *)v124;
                    *(uint64_u *)v117 = *(uint64_u *)v122;
                    *(uint32_u *)v124 = v128;
                    *(uint64_u *)v122 = v129;
                    v126 = *(uint32_u *)v118;
                    v127 = *(uint32_u *)v120;
                }
                v130 = ((char *)((void *)a2)) - 4;
                v131 = *(uint32_u *)v130;
                if ((uint8_t)(v131 == v127 ? (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 8) > v126) : (uint32_t)(v131 > v127)) == 1) {
                    v132 = *(uint32_u *)v130;
                    local_58 = v132;
                    v133 = *(uint64_u *)v56;
                    local_60 = v133;
                    *(uint32_u *)v130 = *(uint32_u *)v120;
                    *(uint64_u *)v56 = *(uint64_u *)v117;
                    *(uint32_u *)v120 = v132;
                    *(uint64_u *)v117 = v133;
                    v134 = *(uint32_u *)v120;
                    v135 = *(uint32_u *)v124;
                    if ((uint8_t)(v134 == v135 ? (uint32_t)(*(int32_u *)v118 > *(int32_u *)v123) : (uint32_t)(v134 > v135)) == 1) {
                        v136 = *(uint32_u *)v120;
                        local_58 = v136;
                        v137 = *(uint64_u *)v117;
                        local_60 = v137;
                        *(uint32_u *)v120 = *(uint32_u *)v124;
                        *(uint64_u *)v117 = *(uint64_u *)v122;
                        *(uint32_u *)v124 = v136;
                        *(uint64_u *)v122 = v137;
                    }
                }
                v138 = v57->f0x4_32;
                v139 = v57->f0x8_32;
                v140 = *(uint32_u *)v80;
                if ((uint8_t)(v139 == v140 ? (uint32_t)(v138 > *(int32_u *)v78) : (uint32_t)(v139 > v140)) != 1) {
                    v141 = v138;
                    v142 = v139;
                } else {
                    v143 = v57->f0x8_32;
                    local_58 = v143;
                    v144 = v57->f0x0_64;
                    local_60 = v144;
                    v57->f0x8_32 = *(uint32_u *)v80;
                    v57->f0x0_64 = *(uint64_u *)v77;
                    *(uint32_u *)v80 = v143;
                    *(uint64_u *)v77 = v144;
                    v141 = v57->f0x4_32;
                    v142 = v57->f0x8_32;
                }
                v145 = *(uint32_u *)v120;
                if ((uint8_t)(v145 == v142 ? (uint32_t)(*(int32_u *)v118 > v141) : (uint32_t)(v145 > v142)) != 1) {
                    v68 = v57;
                } else {
                    v146 = *(uint32_u *)v120;
                    local_58 = v146;
                    v147 = *(uint64_u *)v117;
                    local_60 = v147;
                    *(uint32_u *)v120 = v57->f0x8_32;
                    *(uint64_u *)v117 = v57->f0x0_64;
                    v57->f0x8_32 = v146;
                    v57->f0x0_64 = v147;
                    v148 = v57->f0x8_32;
                    v149 = *(uint32_u *)v80;
                    if ((uint8_t)(v148 == v149 ? (uint32_t)((int32_t)v57->f0x4_32 > *(int32_u *)v78) : (uint32_t)(v148 > v149)) != 1) {
                        v68 = v57;
                    } else {
                        v150 = v57->f0x8_32;
                        local_58 = v150;
                        v151 = v57->f0x0_64;
                        local_60 = v151;
                        v57->f0x8_32 = *(uint32_u *)v80;
                        v57->f0x0_64 = *(uint64_u *)v77;
                        *(uint32_u *)v80 = v150;
                        *(uint64_u *)v77 = v151;
                        v68 = v57;
                    }
                }
            }
            while ((uint64_t)v68 > (uint64_t)a1) {
                v152 = *(uint32_u *)(((char *)((void *)v68)) - 8);
                v153 = v68->f0x4_32;
                v154 = *(uint32_u *)(((char *)((void *)v68)) - 4);
                v155 = v68->f0x8_32;
                v156 = v154 == v155;
                if ((uint8_t)(v156 ? (uint32_t)(v152 > v153) : (uint32_t)(v154 > v155)) != 0) break;
                if ((uint8_t)(v156 ? (uint32_t)(v153 > v152) : (uint32_t)(v155 > v154)) == 1) break;
                v68 = ((struct s_140642130_1 *)(((char *)((void *)v68)) - 12));
            }
            v157 = ((struct s_140642130_0 *)(((char *)((void *)v57)) + 12));
            while ((uint64_t)v157 < (uint64_t)a2) {
                v158 = v157->f0x4_32;
                v159 = v68->f0x4_32;
                v160 = v157->f0x8_32;
                v161 = v68->f0x8_32;
                v162 = v160 == v161;
                if ((uint8_t)(v162 ? (uint32_t)(v158 > v159) : (uint32_t)(v160 > v161)) != 0) break;
                if ((uint8_t)(v162 ? (uint32_t)(v159 > v158) : (uint32_t)(v161 > v160)) == 1) break;
                v157 = ((struct s_140642130_0 *)(((char *)((void *)v157)) + 12));
            }
            v163 = v157;
            v164 = v68;
            for (;;) {
                if ((uint64_t)v157 < (uint64_t)a2) {
                    v165 = v68->f0x4_32;
                    v166 = v157->f0x4_32;
                    v167 = v68->f0x8_32;
                    v168 = v157->f0x8_32;
                    v169 = v167 == v168;
                    if ((uint8_t)(v169 ? (uint32_t)(v165 > v166) : (uint32_t)(v167 > v168)) == 0) {
                        if ((uint8_t)(v169 ? (uint32_t)(v166 > v165) : (uint32_t)(v168 > v167)) != 0) goto L_b44;
                        if (v157 != v163) {
                            v170 = v163->f0x8_32;
                            local_58 = v170;
                            v171 = v163->f0x0_64;
                            local_60 = v171;
                            v163->f0x8_32 = v157->f0x8_32;
                            v163->f0x0_64 = v157->f0x0_64;
                            v157->f0x8_32 = v170;
                            v157->f0x0_64 = v171;
                        }
                        v163 = ((struct s_140642130_0 *)(((char *)((void *)v163)) + 12));
                    }
                    v157 = ((struct s_140642130_0 *)(((char *)((void *)v157)) + 12));
                    continue;
                }
            L_b44:
                if ((uint64_t)v164 <= (uint64_t)a1) {
                    v172 = v164;
                } else {
                    do {
                        v173 = v68->f0x4_32;
                        v174 = v68->f0x8_32;
                        v172 = ((struct s_140642130_1 *)(((char *)((void *)v164)) - 12));
                        v175 = *(uint32_u *)(((char *)((void *)v164)) - 8);
                        v176 = ((char *)((void *)v164)) - 4;
                        v177 = *(uint32_u *)v176;
                        v178 = v177 == v174;
                        if ((uint8_t)(v178 ? (uint32_t)(v175 > v173) : (uint32_t)(v177 > v174)) == 0) {
                            if ((uint8_t)(v178 ? (uint32_t)(v173 > v175) : (uint32_t)(v174 > v177)) != 0) {
                                v172 = v164;
                                goto L_b54;
                            }
                            v179 = ((struct s_140642130_1 *)(((char *)((void *)v68)) - 12));
                            if (v164 == v68) {
                                v68 = v179;
                            } else {
                                v180 = ((char *)((void *)v68)) - 4;
                                v181 = *(uint32_u *)v180;
                                local_58 = v181;
                                v182 = v179->f0x0_64;
                                local_60 = v182;
                                *(uint32_u *)v180 = *(uint32_u *)v176;
                                v179->f0x0_64 = v172->f0x0_64;
                                *(uint32_u *)v176 = v181;
                                v172->f0x0_64 = v182;
                                v68 = v179;
                            }
                        }
                        v164 = v172;
                    } while ((uint64_t)v164 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v157 == a2 && (void *)v172 == a1) break;
                if ((void *)v172 == a1) {
                    if (v163 != v157) {
                        v183 = v68->f0x8_32;
                        v184 = v68->f0x0_64;
                        v68->f0x8_32 = v163->f0x8_32;
                        v68->f0x0_64 = v163->f0x0_64;
                        v163->f0x8_32 = v183;
                        v163->f0x0_64 = v184;
                    }
                    v185 = v68->f0x8_32;
                    local_58 = v185;
                    v186 = v68->f0x0_64;
                    local_60 = v186;
                    v68->f0x8_32 = v157->f0x8_32;
                    v68->f0x0_64 = v157->f0x0_64;
                    v157->f0x8_32 = v185;
                    v157->f0x0_64 = v186;
                    v157 = ((struct s_140642130_0 *)(((char *)((void *)v157)) + 12));
                    v68 = ((struct s_140642130_1 *)(((char *)((void *)v68)) + 12));
                    v163 = ((struct s_140642130_0 *)(((char *)((void *)v163)) + 12));
                    v164 = v172;
                } else {
                    v164 = ((struct s_140642130_1 *)(((char *)((void *)v172)) - 12));
                    if ((void *)v157 == a2) {
                        v187 = ((struct s_140642130_1 *)(((char *)((void *)v68)) - 12));
                        if (v172 != v68) {
                            v188 = ((char *)((void *)v172)) - 4;
                            v189 = *(uint32_u *)v188;
                            v190 = v164->f0x0_64;
                            v191 = ((char *)((void *)v68)) - 4;
                            *(uint32_u *)v188 = *(uint32_u *)v191;
                            v164->f0x0_64 = v187->f0x0_64;
                            *(uint32_u *)v191 = v189;
                            v187->f0x0_64 = v190;
                        }
                        v192 = ((char *)((void *)v68)) - 4;
                        v193 = *(uint32_u *)v192;
                        local_58 = v193;
                        v194 = v187->f0x0_64;
                        local_60 = v194;
                        v195 = ((char *)((void *)v163)) - 4;
                        *(uint32_u *)v192 = *(uint32_u *)v195;
                        v163 = ((struct s_140642130_0 *)(((char *)((void *)v163)) - 12));
                        v187->f0x0_64 = v163->f0x0_64;
                        *(uint32_u *)v195 = v193;
                        v163->f0x0_64 = v194;
                        v68 = v187;
                    } else {
                        v196 = v157->f0x8_32;
                        local_58 = v196;
                        v197 = v157->f0x0_64;
                        local_60 = v197;
                        v198 = ((char *)((void *)v172)) - 4;
                        v157->f0x8_32 = *(uint32_u *)v198;
                        v157->f0x0_64 = v164->f0x0_64;
                        *(uint32_u *)v198 = v196;
                        v164->f0x0_64 = v197;
                        v157 = ((struct s_140642130_0 *)(((char *)((void *)v157)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v68 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v163))) {
                sub_140642130(a1, v68, a3);
                v2 = a2;
                a1 = v163;
            } else {
                sub_140642130(v163, a2, a3);
                v2 = v68;
                a2 = v68;
                v163 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v163;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v199 = ((struct s_140642130_0 *)(((char *)((void *)a1)) + 12));
    v200 = a1;
    for (;;) {
        v201 = v200->f0x10_32;
        v202 = v200->f0x14_32;
        v203 = v200->f0xc_32;
        v204 = a1->f0x8_32;
        if ((uint8_t)(v202 == v204 ? (uint32_t)(v201 > (int32_t)a1->f0x4_32) : (uint32_t)(v202 > v204)) == 0) {
            v205 = *(uint32_u *)(((char *)((void *)v199)) - 4);
            if ((uint8_t)(v202 == v205 ? (uint32_t)(v201 > *(int32_u *)(((char *)((void *)v199)) - 8)) : (uint32_t)(v202 > v205)) != 1) {
                v206 = v199;
            } else {
                v207 = v199;
                for (;;) {
                    v207->f0x8_32 = *(uint32_u *)(((char *)((void *)v207)) - 4);
                    v206 = ((struct s_140642130_0 *)(((char *)((void *)v207)) - 12));
                    v207->f0x0_64 = v206->f0x0_64;
                    v208 = *(uint32_u *)(((char *)((void *)v207)) - 16);
                    if ((uint8_t)(v202 == v208 ? (uint32_t)(v201 > *(int32_u *)(((char *)((void *)v207)) - 20)) : (uint32_t)(v202 > v208)) != 0) {
                        v207 = v206;
                    } else {
                        break;
                    }
                }
            }
            v206->f0x0_32 = v203;
            v206->f0x4_32 = v201;
            v209 = ((char *)((void *)v206)) + 8;
        } else {
            sub_140301860(a1, v199, ((char *)((void *)v200)) + 24);
            a1->f0x0_32 = v203;
            a1->f0x4_32 = v201;
            v209 = ((char *)((void *)a1)) + 8;
        }
        *(uint32_u *)v209 = v202;
        if ((void *)&v199->f0xc_32 != a2) {
            v200 = v199;
            v199 = ((struct s_140642130_0 *)(((char *)((void *)v199)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_140642dd0(struct s_140642dd0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v20, *v24, *v28, *v29, *v31, *v33, *v35;
    int32_t v2, v18, v22, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v19, v21, v23, v30, v32, v34, v36;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 4240;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 4240;
    } while (v10 != v12);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b20;
            v16 = (uint64_t)v13 + 16 + ((v14 << 8) + (v14 << 3));
            v17 = *(uint64_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = (void *)a1->f0x8_64;
            v21 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = (v22 >> 7) & v18;
            for (;;) {
                v24 = ((char *)(v20)) + v23 * 4240;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v18;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v22 & 0x7f;
            v28 = ((char *)(v24)) + ((v27 << 8) | (v27 << 3));
            *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)v16;
            sub_14063f770(((struct s_14063f770_0 *)(((char *)(v28)) + 24)), ((struct s_14063f770_0 *)(v16 + 8)));
            *(uint8_t *)v15 = 128;
            *(uint32_u *)(v16 + 132) = 0;
            v29 = (void *)(v16 + 136);
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v16 + 128) = 0;
            *(uint64_u *)v29 = 0;
            *(uint32_u *)(v16 + 84) = 0;
            v31 = (void *)(v16 + 88);
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)(v16 + 80) = 0;
            *(uint64_u *)v31 = 0;
            *(uint32_u *)(v16 + 68) = 0;
            v33 = (void *)(v16 + 72);
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(v16 + 64) = 0;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)(v16 + 52) = 0;
            v35 = (void *)(v16 + 56);
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v16 + 48) = 0;
            *(uint64_u *)v35 = 0;
        continue_b20:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 4240;
        if ((uint64_t)v13 == (uint64_t)v2 * 4240 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
