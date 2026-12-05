#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140323580.h"
#include "unsorted/14032a110.h"
#include "unsorted/14032a440.h"
#include "unsorted/14050c850.h"
#include "unsorted/1406ca770.h"
#include "unsorted/1406d1780.h"
#include "unsorted/1406f68f0.h"
#include "unsorted/1407dddb0.h"
#include "unsorted/14080e010.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140beb530.h"
#include "unsorted/140c42200.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/140f6c860.h"
#include "unsorted/14172eb40.h"
#include "unsorted/14172ef40.h"
#include "unsorted/141dfc850.h"
#include "unsorted/1423692f0.h"
#include "unsorted/14285d8b0.h"
#include "unsorted/142d07810.h"
#include "unsorted/1438ad4f0.h"
#include "unsorted/143d48880.h"
#include "unsorted/143d58f10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ebb360.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fdec40.h"
#include "unsorted/1451e71e0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1453b78a0.h"
#include "unsorted/145718c20.h"
#include "unsorted/145719780.h"
#include "unsorted/14582ac50.h"
#include "unsorted/145866450.h"
#include "unsorted/145bc3ba0.h"
#include "unsorted/145eb75e0.h"
#include "unsorted/145efd520.h"

int8_t sub_140e04ea0(struct s_140e04ea0_0 *a1, struct s_140e04ea0_1 *a2)
{
    void *v1, *v8, *v53;
    struct s_140e04ea0_32 *v2;
    uint128_t v3, v4, v5, v7;
    float v6, v14;
    struct s_140e04ea0_33 *v9;
    bool v10;
    uint32_t v11, v12, v15, v16, v17, v19, v22, v23, v25, v27, v29, v32, v33, v36, v38, v39, v40, v41,
        v42, v44, v46, v47, v48, v52, v68;
    uint8_t v13, v24, v34, v58, v59, v60, v61, v64, v65, v66, v67;
    uint64_t v18, v20, v26, v28, v30, v31, v35, v43, v49, v50, v54, v55;
    struct s_140e04ea0_34 *v21;
    int32_t v37, v45, v51;
    uint16_t v56, v57, v62, v63;
    uint8_t local_c0[16];
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    if ((a1->f0x298_8 & 0x40) == 0 && a1->f0x26c_32 == a2->f0x20_32) {
        return 0;
    }
    sub_14172f2e0(a1->f0x224_32, a1->f0x228_64);
    a1->f0x29c_32 = 0;
    sub_144ebabe0(&local_68);
    v1 = (void *)a2 + 16;
    v2 = *(ptr_u *)&g_14a4b9c50;
    v3 = v_fsub32x4(*(uint128_t *)v1, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (v2 == NULL) {
        v6 = 0.0f;
    } else {
        v6 = v2->f0x11c_f32;
    }
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v9 = (struct s_140e04ea0_33 *)sub_140e942c0(v8);
    v10 = v9 == NULL;
    if (v10) {
        v11 = a1->f0x29c_32;
        v12 = 0;
        v13 = 0;
    } else {
        v11 = a1->f0x29c_32;
        if (((uint8_t)v9->f0x190_32 & 0x10) != 0) {
            v12 = 0x4000;
            v13 = 1;
        } else {
            v12 = 0;
            v13 = 0;
        }
    }
    v14 = v6 * v6;
    v15 = (v11 & 0xffffbfff) | v12;
    a1->f0x29c_32 = v15;
    a1->f0x298_32 = a1->f0x298_32 & 0xffbffeff;
    if (__builtin_expect(!!(a1->f0x2c4_8 != 0), 0)) {
        v16 = (v15 & 0xffffdfff) | ((uint32_t)(as_f32((uint32_t)v7) > v14) << 13);
        a1->f0x29c_32 = v16;
        v17 = v16;
    } else {
        if (__builtin_expect(!!((!(as_f32((uint32_t)v7) > v14) | v13) == 0), 1)) {
            return 0;
        }
        v17 = v15;
    }
    a1->f0x26c_32 = a2->f0x20_32;
    *(uint128_t *)((void *)a1 + 560) = *(uint128_t *)v1;
    a1->f0x280_8 = a2->f0x4_8;
    if (!v10) {
        v18 = sub_145718db0(v9->f0x88_64);
        if (__builtin_expect(!!(v18 != 0 && !((v17 >> 14) & 1)), 0)) {
            a1->f0x29c_32 = *(uint8_t *)v18 == 0 ? v17 & 0xffff3fff : v17 | 0x8000;
        }
    }
    if ((uint8_t)(*(uint8_t *)(v8 + 250) - 12) < 3) {
        v19 = (uint32_t)sub_14582c9f0(*(uint32_u *)(v8 + 156));
        if (__builtin_expect(!!(!v10), 0)) {
            if ((uint8_t)sub_140e05560(*(uint64_u *)(v8 + 32)) != 0) {
                v20 = sub_145719780(v9);
                a1->f0x29c_32 = ((uint32_t)(uint8_t)v20 << 19) | (a1->f0x29c_32 & 0xfff7ffff);
            }
        }
    } else {
        v19 = 1;
    }
    v21 = (struct s_140e04ea0_34 *)sub_145718ea0(a1);
    a1->f0x29e_8 = a1->f0x29e_8 & 0xfe;
    if (!(as_f32((uint32_t)v7) > v14)) {
        if ((a1->f0x298_8 & 1) == 0) {
            v22 = a2->f0x4_32 * v19;
            v23 = v19 * a2->f0x0_32;
            if (a1->f0x2c4_8 != 0) {
                v24 = v22;
                v25 = v23;
            } else if ((uint8_t)sub_140e05530(*(uint64_u *)(v8 + 32)) != 0) {
                v24 = v22;
                v25 = v23;
            } else {
                v26 = sub_140f6c860(a1, 0, 0, 0);
                sub_140e05650(v8, local_c0, &local_b0, &local_ac);
                v27 = *(uint32_u *)local_c0;
                if (v27 == 0) {
                    v28 = __clobbered_rcx;
                } else {
                    v29 = local_ac + v27;
                    if (v29 > 1) {
                        if (__builtin_expect(!!((uint8_t)v26 != 0), 1)) {
                            v30 = *(uint64_u *)&g_146df5b88;
                            v28 = v30 >> 32;
                            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + v28;
                            *(uint64_u *)&g_146df5b88 = v31;
                            if (__builtin_expect(!!(local_b0 != 0), 0)) {
                                v25 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(0.75f > (float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.051851e-5f);
                                goto L_b43;
                            }
                            v32 = 0;
                            v25 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                            v24 = v32;
                            goto L_b25;
                        }
                        v33 = local_b0;
                        v34 = v27 < 5;
                        v25 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v23 - ((((uint8_t)v23 & 0xfe) != 0) & v34));
                        if (__builtin_expect(!!(v33 == 0), 1)) {
                            v35 = ((uint64_t)v27 & 0xffffffffffffff00) | v34;
                            v36 = (v35 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v25 != 0);
                            v25 = v25;
                            v24 = v36;
                            goto L_b25;
                        }
                        v37 = v33;
                        v38 = (uint8_t)v22;
                        v39 = v37 > (int32_t)(v38 - (uint8_t)v25) ? v38 : 1;
                        v24 = v39;
                        goto L_b25;
                    }
                    v28 = v29;
                }
                v40 = local_b0;
                if (v40 == 0) {
                    if ((uint8_t)v26 != 0) {
                        v41 = 0;
                        v25 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                        v24 = v41;
                        goto L_b25;
                    }
                    v42 = 0;
                    v43 = v27;
                    v44 = (v43 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v42 != 0);
                    v25 = v42;
                    v24 = v44;
                    goto L_b25;
                }
                if ((uint8_t)v26 == 0) {
                    v25 = 0;
                    v45 = v40;
                    v46 = (uint8_t)v22;
                    v47 = v45 > (int32_t)(v46 - (uint8_t)v25) ? v46 : 1;
                    v24 = v47;
                    goto L_b25;
                }
                v25 = 0;
            L_b43:
                if (v27 < 3) {
                    v48 = (v28 & 0xffffffffffffff00) | 1;
                    v24 = v48;
                } else {
                    v49 = *(uint64_u *)&g_146df5b88;
                    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                    *(uint64_u *)&g_146df5b88 = v50;
                    v51 = (uint32_t)v50 & 0x7fff;
                    v52 = ((uint64_t)(uint32_t)v51 & 0xffffffffffffff00) | (uint8_t)(0.75f > (float)v51 * 3.051851e-5f);
                    v24 = v52;
                }
            }
        L_b25:
            if (__builtin_expect(!!((v24 | (uint8_t)v25) != 0), 0)) {
                a1->f0x29e_8 = a1->f0x29e_8 | 1;
                v53 = *(ptr_u *)&g_14ab56e38;
                if (v53 != NULL) {
                    if (v21 != NULL) {
                        local_a8 = *(uint128_t *)(v53 + 112);
                        sub_144dc3790(&local_a8, local_78);
                        if ((uint8_t)sub_142d084f0(v21->f0x68_64, local_78) != 0) {
                            sub_14172ef20(local_c0);
                            v54 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
                            v55 = VCALL(v21, 40)(v21);
                            goto L_b57;
                        }
                    }
                    v54 = (uint32_t)sub_140f6c860(a1, 0, 0, 0);
                } else {
                    v54 = 0;
                }
                sub_14172ef20(local_c0);
                if (__builtin_expect(!!(v21 != NULL), 0)) {
                    v55 = VCALL(v21, 40)(v21);
                } else {
                    v55 = 0;
                }
            L_b57:
                *(uint64_u *)local_c0 = v55;
                if (v24 == 0) {
                    sub_140e054f0((void *)a1 + 24);
                } else {
                    *(uint8_t *)&local_c0[9] = v24;
                    *(uint8_t *)&local_c0[8] = 0;
                    *(uint8_t *)&local_c0[10] = a1->f0x2c4_8 != 0 ? (uint32_t)((uint8_t)(v54 << 2) | 2) : (uint32_t)(uint8_t)((uint8_t)(v54 << 1) + 2);
                    *(uint16_u *)&local_c0[12] = 4000;
                    v56 = *(uint16_u *)&local_c0[12];
                    v57 = *(uint16_u *)&local_c0[14];
                    v58 = *(uint8_t *)&local_c0[8];
                    v59 = *(uint8_t *)&local_c0[9];
                    v60 = *(uint8_t *)&local_c0[10];
                    v61 = *(uint8_t *)&local_c0[11];
                    *(uint64_u *)local_88 = *(uint64_u *)local_c0;
                    *(uint8_t *)&local_88[8] = v58;
                    *(uint8_t *)&local_88[9] = v59;
                    *(uint8_t *)&local_88[10] = v60;
                    *(uint8_t *)&local_88[11] = v61;
                    *(uint16_u *)&local_88[12] = v56;
                    *(uint16_u *)&local_88[14] = v57;
                    sub_143d5b2e0((void *)a1 + 24, local_88);
                }
                if ((uint8_t)v25 == 0) {
                    sub_140e054f0((void *)a1 + 280);
                } else {
                    *(uint8_t *)&local_c0[9] = v25;
                    *(uint8_t *)&local_c0[8] = 1;
                    *(uint8_t *)&local_c0[10] = a1->f0x2c4_8 != 0 ? (uint32_t)(uint8_t)(((uint8_t)v54 << 2) + 4) : 2;
                    *(uint16_u *)&local_c0[12] = 1000;
                    v62 = *(uint16_u *)&local_c0[12];
                    v63 = *(uint16_u *)&local_c0[14];
                    v64 = *(uint8_t *)&local_c0[8];
                    v65 = *(uint8_t *)&local_c0[9];
                    v66 = *(uint8_t *)&local_c0[10];
                    v67 = *(uint8_t *)&local_c0[11];
                    *(uint64_u *)local_98 = *(uint64_u *)local_c0;
                    *(uint8_t *)&local_98[8] = v64;
                    *(uint8_t *)&local_98[9] = v65;
                    *(uint8_t *)&local_98[10] = v66;
                    *(uint8_t *)&local_98[11] = v67;
                    *(uint16_u *)&local_98[12] = v62;
                    *(uint16_u *)&local_98[14] = v63;
                    sub_143d5b2e0((void *)a1 + 280, local_98);
                }
            } else {
                sub_140e054f0((void *)a1 + 24);
                sub_140e054f0((void *)a1 + 280);
            }
        }
    }
    if ((uint8_t)sub_145718d10(a1, v21) != 0) {
        sub_1458664b0(a1->f0x8_64, a1->f0x2c4_8, 1);
    }
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_140e05ef0(v8, VCALL(v21, 40)(v21));
        v68 = 0;
    } else {
        v68 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x27c_32 = v68;
    sub_140e05580(a1);
    sub_14172f240(a1, 1);
    return 1;
}

int32_t sub_140e054f0(struct s_140e054f0_0 *a1)
{
    sub_14172f280(a1, 1);
    sub_145309ff0(a1, 1);
    a1->f0x9c_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0xe4_32 = 0;
    return 0;
}

int8_t sub_140e05530(struct s_140e05530_0 *a1)
{
    uint8_t v1;

    if ((uint8_t)sub_144fc6490(a1->f0x5c_32) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64 == 0x49bcb0cd2d5cee43;
    }
    return v1;
}

int8_t sub_140e05560(struct s_140e05560_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0xfc6d3606fce5c4b4;
}

void sub_140e05580(struct s_140e05580_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_140e05580_32 *v4;
    struct s_140e05580_33 *v5;
    uint32_t v6;
    uint16_t v7;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = a1->f0x8_64;
    v2 = (uint8_t)sub_145efd520(a1);
    if (v2 == -1) {
        return;
    }
    v3 = v1 & 0xfffffffffffffff0;
    v4 = (struct s_140e05580_32 *)sub_144eb0080(*(uint32_u *)(v3 + 156));
    if (v4 != NULL && v4->f0x58_64 != 0) {
        return;
    }
    v5 = *(ptr_u *)(v3 + 32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x178_16;
        if (((v7 <= (int32_t)v2) | ((v2 < 0) | (v7 == 0))) != 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v5->f0x170_64 + ((uint64_t)(uint32_t)v2 << 2));
        }
    }
    if ((uint8_t)sub_14080e010(v6, 1) != 0) {
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_143d489b0;
        *(uint64_u *)local_48 = v3;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_48[8] = v6;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    return;
}

void sub_140e05650(struct s_140e05650_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140e05650_32 *v1;
    struct s_140e05650_33 *v2;
    uint32_t v3;
    void *v4, *v9;
    uint64_t v5, v8;
    struct s_140e05650_34 *v6;
    uint16_t v7;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = (struct s_140e05650_32 *)sub_144eb0080(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e05650_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if (v6 == NULL) goto continue_b15;
        v7 = v6->f0x58_32;
        v8 = sub_1453b7c60(v6);
        if ((v7 >> 11) & 1) {
            if ((uint8_t)v8 != 0) {
                v9 = a2;
            } else if ((uint8_t)sub_1453b7c50(v6) != 0) {
                v9 = a2;
            } else if ((v6->f0x70_8 & 0x40) == 0) {
                v9 = a3;
            } else {
                v9 = a2;
            }
        } else if ((uint8_t)v8 != 0) {
            v9 = a4;
        } else {
            if ((uint8_t)sub_1453b7c50(v6) == 0 && (v6->f0x70_8 & 0x40) == 0) goto continue_b15;
            v9 = a4;
        }
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    continue_b15:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    return;
}

uint64_t sub_140e05720(void *a1, uint128_t a2)
{
    uint32_t v1, v2, v4, v17, v19, v21;
    bool v3, v18, v23, v27;
    uint128_t v5, v11, v12, v13, v14;
    uint64_t v6, v8, v16;
    void *v7, *v10;
    float v9, v15;
    uint64_t v20, v22, v24, v25, v26;
    uint8_t local_88[16];

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e43138;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e43138 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43104;
            if (v4 == 0) {
                v5 = 0x7f7fffff;
                v6 = 0;
            } else {
                v7 = *(ptr_u *)&g_149e43108;
                v8 = 0;
                v9 = 3.4028235e38f;
                v6 = 0;
                do {
                    v10 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(v7 + v8) << 3));
                    VCALL(v10, 12)(v10, local_88);
                    v11 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)a1);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = f32_min_x86(as_f32((uint32_t)v14), v9);
                    v6 = v9 > as_f32((uint32_t)v14) ? (uint64_t)v10 : v6;
                    v8 = v8 + 1;
                    v9 = v15;
                } while (v4 != v8);
                v5 = insert128(v14, as_u32(v15), 0, 32);
            }
            sub_140323580(&g_149e43138);
            return ((uint8_t)(v_fcmp_olt32x4(0, a2) & v_fcmp_olt32x4(insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32), v5)) & 1) == 0 ? v6 : 0;
        }
        v16 = v1;
        v17 = *(uint32_u *)&g_149e43138;
        v18 = v1 == v17;
        *(uint32_u *)&g_149e43138 = v18 ? v1 + 256 : v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_149e43140;
            v21 = v19;
            for (;;) {
                if (v20 < 4294967296) {
                    pause();
                    v20 = *(uint64_u *)&g_149e43140;
                } else {
                    v22 = *(uint64_u *)&g_149e43140;
                    v23 = v20 == v22;
                    *(uint64_u *)&g_149e43140 = v23 ? v20 + -4294967296 : v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b17;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = *(uint64_u *)&g_149e43140;
        do {
            *(uint64_u *)local_88 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, local_88) != 0) goto L_b17;
            }
            v26 = *(uint64_u *)&g_149e43140;
            v27 = v25 == v26;
            *(uint64_u *)&g_149e43140 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_88 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}

void sub_140e05910(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12;
    struct s_140e05910_32 *v2;
    void *v6;
    struct s_140e05910_33 *v7;
    struct s_140e05910_34 *v8;
    struct s_140e05910_35 *v11;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = a1->f0x150_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_140e05910_33 *)sub_1407dddb0(*(uint64_u *)(v6 + v3 * v2->f0x8_32 + 64));
        if (v7 != NULL && (uint8_t)(v7->f0xfa_8 - 12) <= 2) {
            v8 = *(ptr_u *)&g_14abbe8c8;
            v9 = (uint32_t)(((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = *(ptr_u *)&g_14a02ceb0;
            *(uint8_t *)(v11->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v11->f0x8_32 + 101) = 1;
            v12 = a1->f0x14c_32;
            *(uint32_u *)local_30 = v10;
            *(ptr_u *)local_28 = local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_1438adfc0;
            *(ptr_u *)&local_28[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            *(uint32_u *)&local_30[4] = v12;
            sub_1402e5b80(4, local_28);
        }
    }
    return;
}

void sub_140e05a20(uint64_t a1, void *a2)
{
    struct s_140e05a20_32 *v1;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_140e05a20_32 *)sub_140e942c0(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_14285fca0(v1->f0x80_64, v1->f0x194_16, a2); return;
}

int8_t sub_140e05a60(struct s_140e05a60_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140baeff0_1 *v1;
    uint8_t v2;
    struct s_140e05a60_32 *v3;
    struct s_140e05a60_33 *v4;
    uint64_t v5, v7;
    uint128_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];
    uint128_t local_60;
    uint8_t local_50[32];

    v1 = (struct s_140baeff0_1 *)sub_144fdec40(a1->f0xc0_64, a1->f0xc8_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (a1->f0x10_32 != a3) {
        return 0;
    }
    if ((uint32_t)sub_1451e71e0(a1) != a3) {
        v2 = 0;
    } else {
        v3 = (struct s_140e05a60_32 *)a1->f0x48_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = NULL;
        } else {
            v4 = (struct s_140e05a60_33 *)v3->f0x18_64;
        }
        sub_140baeff0(local_50, v1, a2);
        sub_144ebb7c0(&local_60, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, 0);
        v5 = sub_14032a160(a1->f0xc8_32);
        sub_14032a440(v4->f0x74_32, v4->f0x78_64, local_70, (uint32_t)v5, a3);
        v6 = local_60;
        local_98 = *(uint128_u *)&local_50[16];
        local_88 = v6;
        v7 = sub_14032a3b0(&local_98, &local_88, local_70);
        v2 = (uint8_t)v7 ^ 1;
    }
    return v2;
}

void *sub_140e05b60(uint64_t a1, uint32_t a2)
{
    int32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a4acac0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a4acac8;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_140e05be6;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return (void *)(a1 + ((uint64_t)*(uint32_u *)(v2 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20) << 6));
            continue_140e05be6:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

uint64_t sub_140e05c40(void *a1, uint64_t a2, uint8_t a3, float a4)
{
    uint32_t v1, v2, v4, v20, v22, v24;
    bool v3, v21, v26, v30;
    uint64_t v5, v7, v19;
    void *v6;
    float v8;
    uint8_t v9;
    struct s_140e05c40_32 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_d9;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    local_d9 = a3;
    *(uint64_u *)&local_d8[24] = a2;
    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e43138;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e43138 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43114;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = *(ptr_u *)&g_149e43118;
                v7 = 0;
                v8 = 3.4028235e38f;
                v9 = 0;
                v5 = 0;
                for (;;) {
                    v10 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(v6 + v7) << 3));
                    local_a8 = *(uint128_t *)a1;
                    sub_145718ff0(v10, local_d8, &local_a8);
                    local_b8 = *(uint128_t *)a1;
                    if ((uint8_t)sub_142d084f0(v10->f0x68_64, &local_b8) != 0) break;
                    v11 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)a1);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v14) > a4 * a4) goto continue_b24;
                    v15 = rsqrtps(v14);
                    v16 = *(uint64_u *)*(uint64_u *)&local_d8[24];
                    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
                    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 6, 4), v_shuffle64x2(v16, v16, 0, 0));
                    if ((uint8_t)!(0.0f > as_f32((uint32_t)v18) - as_f32((uint32_t)v_shuffle32x4(v18, v18, 3, 3, 7, 7))) == local_d9) {
                        v5 = (v9 & 1) == 0 ? (uint64_t)v10 : v5;
                    } else if (v8 > as_f32((uint32_t)v14)) {
                        v8 = as_f32((uint32_t)v14);
                        v9 = 1;
                        v5 = (uint64_t)v10;
                    }
                continue_b24:
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        sub_140323580(&g_149e43138);
                        return v5;
                    }
                }
                v5 = (uint64_t)v10;
            }
            sub_140323580(&g_149e43138);
            return v5;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_149e43138;
        v21 = v1 == v20;
        *(uint32_u *)&g_149e43138 = v21 ? v1 + 256 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_149e43140;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_149e43140;
            } else {
                v25 = *(uint64_u *)&g_149e43140;
                v26 = v23 == v25;
                *(uint64_u *)&g_149e43140 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_149e43140;
        do {
            *(uint64_u *)local_d8 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, local_d8) != 0) goto L_b16;
            }
            v29 = *(uint64_u *)&g_149e43140;
            v30 = v28 == v29;
            *(uint64_u *)&g_149e43140 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_d8 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}

void sub_140e05ef0(struct s_140e9aa80_0 *a1, uint64_t a2)
{
    struct s_140e05ef0_32 *v1;
    uint32_t v2, v5, v8, v10, v13, v14, v17, v18, v19, v20, v22, v23, v26, v29, v30, v33, v34, v35, v36,
        v39, v45, v47, v50, v51, v52, v53, v54, v55, v56, v60, v63, v64, v69, v71, v73;
    uint64_t v3, v6, v7, v21, v24, v25, v37, v41, v43, v57, v61, v66, v67, v68, v70;
    struct s_140e05ef0_33 *v4;
    void *v9, *v15, *v27, *v31, *v38, *v40, *v42, *v44, *v46, *v48, *v58, *v59, *v62, *v65, *v72;
    uint128_t v11, v12, v16, v28, v32, v49;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[17];

    local_80 = a2;
    v1 = (struct s_140e05ef0_32 *)sub_140e942c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140004b40(&g_1478b11d8);
    v2 = *(uint32_u *)v1->f0x88_64;
    v3 = v1->f0x19b_8 | ((uint64_t)v2 << 8);
    v4 = *(ptr_u *)&g_14a4b9c50;
    local_78 = v3;
    v5 = v4->f0x330_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((v2 >> 25) ^ v3) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (void *)v4->f0x338_64;
        v10 = v8 >> 7;
        v11 = (uint8_t)v8 & 0x7f;
        v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v13 = v10;
        for (;;) {
            v14 = v13 & (v5 - 1);
            v15 = v9 + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v12));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(v15 + 16 + (v19 << 4)) != v3) goto continue_140e05ffa;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) goto break_b10;
                    v21 = *(uint64_u *)(v9 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                    if (v21 == a2) {
                        sub_144d9dab0(&g_1478b11d8); return;
                    }
                    v22 = v4->f0x320_32;
                    if (v22 == 0) {
                        v23 = v5;
                    } else {
                        v24 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                        v26 = (v25 >> 33) ^ v25;
                        v27 = (void *)v4->f0x328_64;
                        v28 = (uint8_t)v26 & 0x7f;
                        v29 = v26 >> 7;
                        for (;;) {
                            v30 = v29 & (v22 - 1);
                            v31 = v27 + (uint64_t)v30 * 400;
                            v32 = *(uint128_t *)v31;
                            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v33 != 0), 0)) {
                                v34 = (uint16_t)v33;
                                for (;;) {
                                    v35 = ctz32(v34);
                                    if (*(uint64_u *)(v31 + 16 + (uint64_t)v35 * 24) == v21) {
                                        v36 = (v30 << 4) | v35;
                                        if (__builtin_expect(!!(v36 != -1), 0)) {
                                            v37 = (uint64_t)v27 + (uint64_t)(v36 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24;
                                            v38 = (void *)(v37 + 28);
                                            v39 = *(uint32_u *)v38;
                                            if (v39 != 0) {
                                                v40 = *(ptr_u *)(v37 + 32);
                                                v41 = (uint64_t)v39 << 3;
                                                v42 = v40;
                                                v43 = v41;
                                                do {
                                                    v44 = v42 + 8;
                                                    if (*(uint64_u *)v42 == v3) {
                                                        memmove(v42, v44, v40 + v41 - (uint64_t)v44);
                                                        *(uint32_u *)v38 = *(uint32_u *)v38 - 1;
                                                        v23 = v4->f0x330_32;
                                                        goto break_b39;
                                                    }
                                                    v42 = v44;
                                                    v43 = v43 - 8;
                                                } while (v43 != 0);
                                            }
                                        }
                                        v23 = v5;
                                        goto break_b39;
                                    }
                                    v45 = (v34 - 1) & v34;
                                    if (v45 == 0) break;
                                    v34 = v45;
                                }
                            }
                            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                                v23 = v5;
                                break;
                            }
                            v29 = v30 + 1;
                        }
                    }
                break_b39:
                    if (v23 == 0) goto break_b10;
                    v46 = (void *)v4->f0x338_64;
                    for (;;) {
                        v47 = v10 & (v23 - 1);
                        v48 = v46 + (uint64_t)v47 * 272;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v49, v12));
                        if (v50 != 0) {
                            v51 = (uint16_t)v50;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint64_u *)(v48 + 16 + (v52 << 4)) != v3) goto continue_140e06301;
                                v53 = v52 | (v47 << 4);
                                if (v53 == -1) goto break_b10;
                                sub_145eb75e0((void *)v4 + 816, v53);
                                v4 = *(ptr_u *)&g_14a4b9c50;
                                goto break_b10;
                            continue_140e06301:
                                v54 = (v51 - 1) & v51;
                                v51 = v54;
                            } while (v51 != 0);
                        }
                        if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) goto break_b10;
                        v10 = v47 + 1;
                    }
                continue_140e05ffa:
                    v55 = (v18 - 1) & v18;
                    v18 = v55;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b10:
    sub_145bc3ba0((void *)v4 + 800, local_70, &local_80);
    v56 = *(uint32_u *)&local_70[12];
    v57 = (uint64_t)(v56 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v56 & 0xf) * 24;
    v58 = (void *)(v57 + 24);
    v59 = (void *)(v57 + 28);
    v60 = *(uint32_u *)v59;
    if (__builtin_expect(!!(v60 != *(uint32_u *)v58), 0)) {
        v61 = v60;
        v62 = *(ptr_u *)(v57 + 32);
    } else {
        v63 = (v60 > 1 ? v60 >> 1 : 1) + v60;
        v62 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
        v64 = *(uint32_u *)v59;
        if (v64 != 0) {
            memcpy(v62, *(uint64_u *)(v57 + 32), (uint64_t)v64 << 3);
        }
        v65 = (void *)(v57 + 32);
        v66 = *(uint64_u *)v65;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
        *(ptr_u *)v65 = v62;
        *(uint32_u *)v58 = v63;
        v61 = *(uint32_u *)v59;
    }
    *(uint32_u *)v59 = v61 + 1;
    v67 = local_78;
    *(uint64_u *)(v62 + ((uint64_t)(uint32_t)v61 << 3)) = v67;
    v68 = local_80;
    sub_141dfc850(*(uint64_u *)&g_14a4b9c50 + 816, local_70, &local_78);
    v69 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v70 = v69 >> 4;
        v71 = v69 & 0xf;
        v72 = *(ptr_u *)local_70;
    } else {
        v72 = *(ptr_u *)local_70;
        v73 = v69 & 0xf;
        v70 = v69 >> 4;
        *(uint64_u *)(v72 + v70 * 272 + (v73 << 4) + 16) = v67;
        v71 = v73;
    }
    *(uint64_u *)(v72 + v70 * 272 + (v71 << 4) + 24) = v68;
    sub_144d9dab0(&g_1478b11d8); return;
}
