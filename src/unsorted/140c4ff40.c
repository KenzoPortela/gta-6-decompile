#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14044d880.h"
#include "unsorted/140465670.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406127e0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407a0c80.h"
#include "unsorted/14087f380.h"
#include "unsorted/14087f680.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140fb4030.h"
#include "unsorted/14115b1e0.h"
#include "unsorted/14115b220.h"
#include "unsorted/1420784d0.h"
#include "unsorted/14207fbe0.h"
#include "unsorted/142e7e900.h"
#include "unsorted/143ba6640.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145220e00.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b56080.h"

int32_t sub_140c4ff40(void *a1, void *a2, void *a3, struct s_140c4ff40_3 *a4, uint16_t a5, uint64_t a6)
{
    struct s_140c4ff40_32 *v1;
    uint32_t v2;
    uint16_t v3, v6;
    void *v4;
    struct s_140c50860_0 *v5;
    uint64_t v7;
    uint8_t local_268[16];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[408];

    v1 = (struct s_140c4ff40_32 *)sub_144e929d0(a4->f0xc_32);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        v2 = 0xffffffff;
    } else {
        v3 = a5;
        v4 = (void *)a6;
        sub_140c50380(a4);
        if (a4->f0x6e_8 == 1) {
            a4->f0x5e_8 = 1;
            sub_1407a0e70((void *)a4 + 84);
        }
        sub_140c500a0(local_1d8, a4);
        v5 = *(ptr_u *)&g_14aad3cd0;
        sub_140c50080(local_268);
        v6 = *(uint16_u *)local_268;
        v7 = *(uint64_u *)&local_268[8];
        *(v256_u *)local_1f8 = *(v256_u *)v4;
        *(v256_u *)local_218 = *(v256_u *)a3;
        *(v256_u *)local_238 = *(v256_u *)a2;
        *(v256_u *)local_258 = *(v256_u *)a1;
        v2 = (uint32_t)sub_140c50130(v5, local_258, local_238, local_1d8, v3, local_218, local_1f8, v6, v7, 0);
        sub_140c50220(local_1d8);
    }
    return v2;
}

struct s_140c50080_0 *sub_140c50080(struct s_140c50080_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x8_64 = 0;
    return a1;
}

struct s_140c500a0_0 *sub_140c500a0(struct s_140c500a0_0 *a1, struct s_140c50580_1 *a2)
{
    sub_140c50580(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x170_32 = 0;
    }
    a1->f0x174_8 = 0;
    a1->f0x18e_16 = 0;
    *(uint128_u *)((void *)a1 + 376) = 0;
    a1->f0x185_64 = 0;
    a1->f0x94_8 = 1;
    return a1;
}

int32_t sub_140c50130(struct s_140c50860_0 *a1, void *a2, void *a3, struct s_140c50860_1 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint64_t a10)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a6;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    *(v256_u *)local_68 = *(v256_u *)a7;
    *(v256_u *)local_88 = *(v256_u *)v1;
    *(v256_u *)local_a8 = *(v256_u *)a3;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    sub_140c50210(local_d8, v2, v3);
    return sub_140c50860(a1, a4, a5, local_d8, v4, local_c8, local_a8, local_88, local_68);
}

struct s_140c50210_0 *sub_140c50210(struct s_140c50210_0 *a1, uint16_t a2, uint64_t a3)
{
    a1->f0x8_64 = a3;
    a1->f0x0_16 = a2;
    return a1;
}

void sub_140c50220(struct s_140c50220_0 *a1)
{
    void *v1, *v4, *v7, *v9;
    uint64_t v2, v5, v6;
    int64_t v3;
    struct s_1450cb0e0_0 *v8;

    v1 = (void *)a1->f0x178_64;
    if (v1 != NULL) {
        if ((int32_t)a1->f0x188_32 < 1) {
            a1->f0x188_32 = 0;
        } else {
            v2 = 0;
            v3 = 0;
            do {
                sub_144e710b0(a1->f0x178_64 + v2);
                v3 = v3 + 1;
                v2 = v2 + 40;
            } while (v3 < (int32_t)a1->f0x188_32);
            v1 = (void *)a1->f0x178_64;
            a1->f0x188_32 = 0;
            if (v1 == NULL) goto L_b2;
        }
        v4 = v1 - 8;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            v6 = (v5 << 3) + (v5 << 5);
            do {
                sub_144e510e0(v1 - 40 + v6);
                v6 = v6 - 40;
            } while (v6 != 0);
        }
        sub_140108890(v4);
    } else {
        a1->f0x188_32 = 0;
    }
L_b2:
    a1->f0x178_64 = 0;
    v7 = (void *)a1->f0x180_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    a1->f0x180_64 = 0;
    a1->f0x18c_8 = 0;
    sub_1452d56f0((void *)a1 + 398);
    v8 = (struct s_1450cb0e0_0 *)a1->f0x130_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, (void *)a1 + 304);
    }
    a1->f0x130_64 = 0;
    v9 = (void *)a1->f0x110_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9);
    }
    a1->f0xa4_64 = 16;
    return;
}

void sub_140c50380(struct s_140c50380_0 *a1)
{
    struct s_140c50380_32 *v1;
    uint64_t v2, v4, v9, v13;
    struct s_140c50380_33 *v3;
    uint32_t v5, v6, v8, v11, v12, v14, v15, v16;
    struct s_14115b220_0 *v7;
    struct s_140c50380_34 *v10;
    uint32_t local_cc;
    uint8_t local_c8[120];
    uint8_t local_3c[12];

    if (a1->f0x54_32 != 0) {
        return;
    }
    v1 = (struct s_140c50380_32 *)sub_144e929d0(a1->f0xc_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x58_64;
    v3 = (struct s_140c50380_33 *)a1->f0x98_64;
    v4 = v1->f0x60_64;
    if (v3 != NULL) {
        v5 = v3->f0xc_32;
        if (v5 != 0) {
            sub_14115b1e0(local_c8, v4, v5);
            v6 = *(uint32_u *)local_c8;
            v2 = *(uint64_u *)&local_c8[4];
            goto L_b16;
        }
    }
    v7 = (struct s_14115b220_0 *)sub_1401a3430(a1->f0xa0_32);
    if (v7 != NULL) {
        *(uint32_u *)&local_c8[24] = 0xffffffff;
        *(uint64_u *)&local_c8[72] = 0;
        *(uint32_u *)&local_c8[80] = 0;
        *(v256_u *)&local_c8[28] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c8[60] = 0;
        *(uint64_u *)&local_c8[88] = 0;
        *(uint8_t *)&local_c8[96] = 0;
        *(uint32_u *)&local_c8[97] = 1;
        *(uint128_u *)&local_c8[104] = 0;
        *(uint128_t *)local_c8 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), 0x41700000, 0, 1, 2, 4);
        v8 = a1->f0x164_32;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
            }
        }
        *(uint64_u *)&local_c8[16] = v9;
        if (a1->f0xa8_32 != 0) {
            *(ptr_u *)&local_c8[32] = (void *)a1 + 164;
        }
        v13 = sub_14115b220(v7, v4, local_c8);
        if (v13 == 0) {
            v6 = 0;
        } else {
            sub_140fb5800(*(uint64_u *)v13, &local_cc);
            v14 = local_cc;
            if (v14 == 0) {
                v6 = 0;
            } else {
                sub_14115b1e0(local_3c, v4, v14);
                v6 = *(uint32_u *)local_3c;
                v2 = *(uint64_u *)&local_3c[4];
                a1->f0x98_64 = *(uint64_u *)v13;
            }
        }
    L_b16:
        if (v6 != 0) goto L_b19;
    }
    sub_14075f0e0(local_c8, a1->f0xc_32, 0);
    v15 = *(uint32_u *)local_c8;
    if (v15 == 0) {
        sub_145b56080(local_c8, a1->f0xc_32, 0);
        v16 = *(uint32_u *)local_c8;
        if (v16 == 0) {
            return;
        }
        v6 = v16;
    } else {
        v6 = v15;
    }
    v2 = *(uint64_u *)&local_c8[4];
L_b19:
    a1->f0x54_32 = v6;
    a1->f0x58_64 = v2;
    return;
}

struct s_140c50580_0 *sub_140c50580(struct s_140c50580_0 *a1, struct s_140c50580_1 *a2)
{
    uint8_t v1;
    v256_t v2;
    uint32_t v3;
    void *v4, *v5;
    struct s_1450caf90_0 *v6;

    a1->f0x0_16 = a2->f0x0_16;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    v1 = (a1->f0x9_8 & 0xfe) | (a2->f0x9_8 & 1);
    a1->f0x9_8 = v1;
    a1->f0x9_8 = (v1 & 0xfd) | (a2->f0x9_8 & 2);
    a1->f0xc_32 = a2->f0xc_32;
    v2 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)((void *)a1 + 48) = v2;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x54_64 = a2->f0x54_64;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a2 + 96);
    a1->f0x70_32 = a2->f0x70_32;
    *(uint128_u *)((void *)a1 + 116) = *(uint128_u *)((void *)a2 + 116);
    a1->f0x84_64 = a2->f0x84_64;
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_8 = a2->f0x94_8;
    a1->f0x95_8 = a2->f0x95_8;
    a1->f0x98_64 = a2->f0x98_64;
    a1->f0xa0_32 = a2->f0xa0_32;
    a1->f0xa4_64 = 16;
    v3 = a2->f0xa8_32;
    if (v3 != 0) {
        if (v3 > 16) {
            a1->f0xa4_32 = v3;
            v4 = (void *)a1 + 172;
        } else {
            if (v3 == 1) {
                a1->f0xac_32 = a2->f0xac_32;
                goto L_b7;
            }
            v4 = (void *)a1 + 172;
        }
        memcpy(v4, (void *)a2 + 172, (uint64_t)v3 << 2);
    L_b7:
        a1->f0xa8_32 = v3;
    }
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_32 = a2->f0xf8_32;
    a1->f0xfc_32 = a2->f0xfc_32;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x108_16 = a2->f0x108_16;
    a1->f0x10c_32 = a2->f0x10c_32;
    v5 = (void *)a2->f0x110_64;
    a1->f0x110_64 = (uint64_t)v5;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5, a2);
    }
    a1->f0x118_16 = a2->f0x118_16;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_32 = a2->f0x12c_32;
    v6 = (struct s_1450caf90_0 *)a2->f0x130_64;
    a1->f0x130_64 = (uint64_t)v6;
    if (v6 != NULL) {
        sub_1450caf90(v6, (void *)a1 + 304);
    }
    *(uint128_u *)((void *)a1 + 312) = *(uint128_u *)((void *)a2 + 312);
    a1->f0x148_64 = a2->f0x148_64;
    a1->f0x150_32 = a2->f0x150_32;
    a1->f0x154_32 = a2->f0x154_32;
    a1->f0x158_8 = a2->f0x158_8;
    a1->f0x15c_32 = a2->f0x15c_32;
    a1->f0x160_32 = a2->f0x160_32;
    a1->f0x164_32 = a2->f0x164_32;
    a1->f0x168_32 = a2->f0x168_32;
    return a1;
}

int32_t sub_140c50860(struct s_140c50860_0 *a1, struct s_140c50860_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140c50860_32 *v1;
    uint64_t v2, v3, v4, v6, v38, v41, v42, v43, v44, v48, v49, v50, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v79;
    bool v5, v9, v25, v51, v72, v81, v86, v90;
    void *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v26, *v28,
        *v29, *v30, *v31, *v36, *v39, *v68, *v69, *v76, *v78;
    v256_t v22, v23, v24, v32, v33;
    uint32_t v27, v45, v46, v47, v67, v70, v71, v74, v75, v80, v82, v84;
    uint128_t v34;
    uint16_t v35, v73;
    struct s_140c50860_33 *v37;
    struct s_140c50860_37 *v40;
    struct s_140c50860_34 *v52;
    struct s_140c50860_35 *v53;
    struct s_140c50860_36 *v54;
    uint8_t v77;
    int64_t v83, v85, v87, v88, v89;
    uint32_t local_64;
    uint8_t local_60[24];
    uint32_t local_44;

    v1 = *(ptr_u *)&g_149299748;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_140c508a2;
        return 0xffffffff;
    continue_140c508a2:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 != v4) {
            v2 = v5 ? v2 : v4;
        } else {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            v9 = v7 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) {
                    return 0xffffffff;
                }
            } else {
                sub_14004c030(v1, v8);
            }
            v10 = v8 + 1072;
            *(uint64_u *)&local_60[16] = a4;
            local_64 = a3;
            v11 = v8 + 344;
            *(uint128_u *)v11 = 0;
            v12 = v8 + 360;
            *(uint64_u *)v12 = 0;
            v13 = v8 + 704;
            *(uint128_t *)v13 = 0;
            v14 = v8 + 720;
            *(uint64_u *)v14 = 0;
            v15 = v8 + 872;
            *(uint128_u *)v15 = 0;
            v16 = v8 + 888;
            *(uint64_u *)v16 = 0;
            v17 = v8 + 1040;
            *(uint128_t *)v17 = 0;
            v18 = v8 + 1056;
            *(uint64_u *)v18 = 0;
            sub_14207fbe0(v10);
            v19 = v8 + 1472;
            *(uint64_u *)v19 = 0x1ffff00000000;
            *(uint8_t *)(v8 + 1480) = 37;
            *(uint32_u *)(v8 + 1484) = 0;
            *(uint8_t *)(v8 + 1488) = 0;
            v20 = v8 + 1496;
            *(uint64_u *)v20 = 0;
            v21 = v8 + 1504;
            sub_140c50080(v21);
            sub_14087f380(v8);
            sub_14087f380(v8);
            v22 = *(v256_u *)a2;
            v23 = *(v256_u *)((void *)a2 + 32);
            *(v256_u *)(v8 + 1124) = *(v256_u *)((void *)a2 + 52);
            *(v256_u *)(v8 + 1104) = v23;
            *(v256_u *)v10 = v22;
            *(uint64_u *)(v8 + 1156) = a2->f0x54_64;
            *(uint32_u *)(v8 + 1164) = a2->f0x5c_32;
            v24 = *(v256_u *)((void *)a2 + 128);
            *(v256_u *)(v8 + 1168) = *(v256_u *)((void *)a2 + 96);
            *(v256_u *)(v8 + 1200) = v24;
            *(uint32_u *)(v8 + 1232) = a2->f0xa0_32;
            v25 = v10 == a2;
            if (!v25) {
                v26 = v8 + 1240;
                *(uint32_u *)v26 = 0;
                v27 = a2->f0xa8_32;
                if (v27 != 0) {
                    v28 = v8 + 1236;
                    if (*(uint32_u *)v28 < v27) {
                        *(uint32_u *)v28 = v27;
                    }
                    memcpy(v8 + 1244, (void *)a2 + 172, (uint64_t)v27 << 2);
                    *(uint32_u *)v26 = v27;
                }
            }
            *(v256_u *)(v8 + 1312) = *(v256_u *)((void *)a2 + 240);
            v29 = (void *)a2->f0x110_64;
            v30 = v8 + 1344;
            v31 = *(ptr_u *)v30;
            if (v31 != v29) {
                if (v29 != NULL) {
                    VCALL(v29, 1)(v29);
                    v31 = *(ptr_u *)v30;
                }
                if (v31 != NULL) {
                    VCALL(v31, 2)(v31);
                }
                *(ptr_u *)v30 = v29;
            }
            *(uint64_u *)(v8 + 1368) = a2->f0x128_64;
            *(uint128_u *)(v8 + 1352) = *(uint128_u *)((void *)a2 + 280);
            if (!v25) {
                sub_145302dc0(v8 + 1376, a2->f0x130_64);
            }
            v32 = *(v256_u *)((void *)a2 + 312);
            v33 = *(v256_u *)((void *)a2 + 332);
            *(ptr_u *)&local_60[8] = v20;
            *(v256_u *)(v8 + 1404) = v33;
            *(v256_u *)(v8 + 1384) = v32;
            *(uint32_u *)(v8 + 1440) = a2->f0x170_32;
            v34 = *(uint128_u *)((void *)a2 + 372);
            *(uint128_u *)(v8 + 1453) = *(uint128_u *)((void *)a2 + 381);
            *(uint128_u *)(v8 + 1444) = v34;
            sub_1409ab8a0(v8 + 1470, (void *)a2 + 398);
            v35 = local_64;
            v36 = *(ptr_u *)&local_60[16];
            v37 = (struct s_140c50860_33 *)a7;
            *(uint16_u *)v19 = v35;
            v38 = a5;
            *(uint128_u *)v21 = *(uint128_u *)v36;
            *(uint64_u *)(v8 + 1520) = v38;
            if (((uint8_t)v35 & 2) == 0) {
                v39 = v8 + 1474;
                if ((*(uint8_t *)v39 & 1) == 0) {
                    if (((uint8_t)v35 & 0x10) == 0) {
                        sub_140019da0(*(uint32_u *)(v8 + 1084), &local_44);
                        if ((uint8_t)sub_1420784d0(local_44) != 0) goto L_b26;
                    }
                    if ((uint8_t)sub_1407a0c80(v10) == 0) {
                        v40 = *(ptr_u *)&g_149299748;
                        sub_14087f380(v8);
                        sub_14087f680(*(uint64_u *)&local_60[8]);
                        sub_140c50220(v10);
                        v41 = *(uint64_u *)v18;
                        if (v41 != 0) {
                            ((fn_t)v41)(v8 + 896);
                        }
                        v42 = *(uint64_u *)v16;
                        if (v42 != 0) {
                            ((fn_t)v42)(((uint64_t)v8 + 743) & 0xfffffffffffffff0);
                        }
                        v43 = *(uint64_u *)v14;
                        if (v43 != 0) {
                            ((fn_t)v43)(v8 + 368);
                        }
                        v44 = *(uint64_u *)v12;
                        if (v44 != 0) {
                            ((fn_t)v44)(((uint64_t)v8 + 23) & 0xfffffffffffffff0);
                        }
                        v45 = ((uint64_t)v8 - v40->f0x0_64) / v40->f0x8_32;
                        v46 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
                        v47 = v46 < 0xfffe0000 ? v46 + 0x20000 : (v45 & 0x1ffff) | 0x20000;
                        v48 = v40->f0x20_64;
                        v40->f0x10_32 = v40->f0x10_32 - 1;
                        v49 = v47 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v40->f0x28_64 + (v49 << 2)) = ((uint32_t)v48 & 0x1ffff) | (v47 & 0xfffe0000);
                            v50 = v40->f0x20_64;
                            v51 = v48 == v50;
                            v40->f0x20_64 = v51 ? (v48 & 0xffffffff00000000) + v49 + 0x100000000 : v50;
                            if (v48 != v50) {
                                v48 = v51 ? v48 : v50;
                            } else {
                                break;
                            }
                        }
                        if (v40->f0x18_64 == 0) {
                            return 0xffffffff;
                        }
                        sub_140189080(v40, v8);
                        return 0xffffffff;
                    }
                    *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
                }
            }
        L_b26:
            v52 = (struct s_140c50860_34 *)a6;
            v53 = (struct s_140c50860_35 *)a9;
            v54 = (struct s_140c50860_36 *)a8;
            if (v52->f0x8_64 != 0) {
                v55 = *(uint64_u *)v12;
                if (v55 != 0) {
                    ((fn_t)v55)(((uint64_t)v8 + 23) & 0xfffffffffffffff0, __noarg, v52);
                    v52 = (struct s_140c50860_34 *)a6;
                }
                v56 = v52->f0x0_64;
                if (v56 == 0) {
                    v57 = v52->f0x8_64;
                    if (v57 == 0) {
                        *(uint128_u *)v11 = 0;
                        *(uint64_u *)v12 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 23) & 0xfffffffffffffff0) = v57;
                        *(ptr_u *)v11 = (void *)sub_142e7e900;
                        *(ptr_u *)(v8 + 352) = (void *)sub_145220e00;
                        *(uint64_u *)v12 = 0;
                    }
                } else {
                    ((fn_t)v52->f0x10_64)(((uint64_t)v8 + 23) & 0xfffffffffffffff0, v56, v52);
                    *(uint64_u *)v11 = v52->f0x8_64;
                    *(uint64_u *)(v8 + 352) = v52->f0x10_64;
                    *(uint64_u *)v12 = v52->f0x18_64;
                }
            }
            if (v37->f0x8_64 != 0) {
                v58 = *(uint64_u *)v14;
                if (v58 != 0) {
                    ((fn_t)v58)(((uint64_t)v8 + 383) & 0xfffffffffffffff0);
                }
                v59 = v37->f0x0_64;
                if (v59 == 0) {
                    v60 = v37->f0x8_64;
                    if (v60 == 0) {
                        *(uint128_u *)v13 = 0;
                        *(uint64_u *)v14 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 383) & 0xfffffffffffffff0) = v60;
                        *(ptr_u *)v13 = (void *)sub_1406127e0;
                        *(ptr_u *)(v8 + 712) = (void *)sub_145220e00;
                        *(uint64_u *)v14 = 0;
                    }
                } else {
                    ((fn_t)v37->f0x10_64)(((uint64_t)v8 + 383) & 0xfffffffffffffff0, v59);
                    *(uint64_u *)v13 = v37->f0x8_64;
                    *(uint64_u *)(v8 + 712) = v37->f0x10_64;
                    *(uint64_u *)v14 = v37->f0x18_64;
                }
            }
            if (v54->f0x8_64 != 0) {
                v61 = *(uint64_u *)v16;
                if (v61 != 0) {
                    ((fn_t)v61)(((uint64_t)v8 + 743) & 0xfffffffffffffff0);
                }
                v62 = v54->f0x0_64;
                if (v62 == 0) {
                    v63 = v54->f0x8_64;
                    if (v63 == 0) {
                        *(uint128_u *)v15 = 0;
                        *(uint64_u *)v16 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 743) & 0xfffffffffffffff0) = v63;
                        *(ptr_u *)v15 = (void *)sub_1406127e0;
                        *(ptr_u *)(v8 + 880) = (void *)sub_145220e00;
                        *(uint64_u *)v16 = 0;
                    }
                } else {
                    ((fn_t)v54->f0x10_64)(((uint64_t)v8 + 743) & 0xfffffffffffffff0, v62);
                    *(uint64_u *)v15 = v54->f0x8_64;
                    *(uint64_u *)(v8 + 880) = v54->f0x10_64;
                    *(uint64_u *)v16 = v54->f0x18_64;
                }
            }
            if (v53->f0x8_64 != 0) {
                v64 = *(uint64_u *)v18;
                if (v64 != 0) {
                    ((fn_t)v64)(((uint64_t)v8 + 911) & 0xfffffffffffffff0);
                }
                v65 = v53->f0x0_64;
                if (v65 == 0) {
                    v66 = v53->f0x8_64;
                    if (v66 == 0) {
                        *(uint128_u *)v17 = 0;
                        *(uint64_u *)v18 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 911) & 0xfffffffffffffff0) = v66;
                        *(ptr_u *)v17 = (void *)sub_142e7e900;
                        *(ptr_u *)(v8 + 1048) = (void *)sub_145220e00;
                        *(uint64_u *)v18 = 0;
                    }
                } else {
                    ((fn_t)v53->f0x10_64)(((uint64_t)v8 + 911) & 0xfffffffffffffff0, v65);
                    *(uint64_u *)v17 = v53->f0x8_64;
                    *(uint64_u *)(v8 + 1048) = v53->f0x10_64;
                    *(uint64_u *)v18 = v53->f0x18_64;
                }
            }
            v67 = ((uint64_t)v37 & 0xffffffffffffff00) | *(uint8_t *)(v8 + 1180);
            if ((uint8_t)sub_14044d880(v67, *(uint32_u *)(v8 + 1340)) == 0) {
                v68 = v8 + 1474;
                *(uint8_t *)v68 = *(uint8_t *)v68 | 0x10;
            }
            if ((uint8_t)sub_140005970(v67) == 0) {
                v69 = v8 + 1474;
                *(uint8_t *)v69 = *(uint8_t *)v69 | 4;
            }
            v70 = a1->f0x0_32;
            for (;;) {
                if ((v70 & 0x10000ff) == 0) {
                    v71 = a1->f0x0_32;
                    v72 = v70 == v71;
                    a1->f0x0_32 = v72 ? v70 | 0x1000000 : v71;
                    if (v70 != v71) {
                        v70 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                        continue;
                    }
                    v73 = a1->f0x28_16;
                    a1->f0x28_16 = v73 + 1;
                    v74 = v73 + (uint64_t)(*(uint32_u *)&g_149254a38 << 22) + 0x60000;
                    *(uint32_u *)v8 = v74;
                    v75 = a1->f0x1c_32;
                    v76 = (void *)a1->f0x20_64;
                    a1->f0x1c_32 = v75 + 1;
                    *(ptr_u *)(v76 + ((uint64_t)v75 << 3)) = v8;
                    a1->f0x38_32 = a1->f0x38_32 + 1;
                    v77 = local_64;
                    if ((v77 & 8) != 0) {
                        a1->f0x2c_32 = a1->f0x2c_32 + 1;
                    }
                    if ((v77 & 0x40) != 0) {
                        a1->f0x30_32 = a1->f0x30_32 + 1;
                    }
                    if (a2->f0x64_8 == 1) {
                        a1->f0x34_32 = a1->f0x34_32 + 1;
                    }
                    if ((*(uint8_t *)(v8 + 1172) != 1 || (*(uint8_t *)(v8 + 1185) & 1) != 0) && (*(uint8_t *)v19 & 0x24) == 0) {
                        v78 = v8 + 1474;
                        if ((*(uint8_t *)v78 & 2) == 0) {
                            sub_143ba6640(*(uint64_u *)&local_60[8]);
                            *(uint8_t *)v78 = *(uint8_t *)v78 | 2;
                        }
                    }
                    sub_140465670(a1);
                    return v74;
                }
                v79 = v70;
                v80 = a1->f0x0_32;
                v81 = v70 == v80;
                a1->f0x0_32 = v81 ? v70 + 0x10000 : v80;
                if (v70 != v80) {
                    v70 = v81 ? v79 : (uint64_t)v80;
                    continue;
                }
                v82 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v83 = a1->f0x10_64;
                v84 = v82;
                while (v84 != 0) {
                    if (v83 < 4294967296) {
                        pause();
                        v83 = a1->f0x10_64;
                    } else {
                        v85 = a1->f0x10_64;
                        v86 = v83 == v85;
                        a1->f0x10_64 = v86 ? v83 + -4294967296 : v85;
                        v87 = v86 ? v83 : v85;
                        if (v83 == v87) goto L_b86;
                        v83 = v87;
                    }
                    v84 = v84 - 1;
                }
                v88 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_60 = v88;
                    for (; v88 <= 4294967295; v88 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_60) != 0) goto L_b86;
                    }
                    v89 = a1->f0x10_64;
                    v90 = v88 == v89;
                    a1->f0x10_64 = v90 ? v88 + -4294967296 : v89;
                    v88 = v90 ? v88 : v89;
                } while (*(uint64_u *)local_60 != (uint64_t)v88);
            L_b86:
                v70 = v79;
            }
        }
    }
}
