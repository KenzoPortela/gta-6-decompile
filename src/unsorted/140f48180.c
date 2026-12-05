#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f48180.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140053840.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140295220.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140500c20.h"
#include "unsorted/140524900.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141761e50.h"
#include "unsorted/143a13380.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145108360.h"
#include "unsorted/145647140.h"

void sub_140f48180(uint64_t a1, uint64_t a2)
{
    uint8_t v1, v57, v59, v65;
    uint64_t v2, v4, v5, v7, v8, v16, v18, v21, v22, v23, v25, v30, v31, v32, v36, v37, v40, v43, v44,
        v45, v52, v53, v54, v55, v56, v63, v72, v74;
    void *v3, *v11, *v14, *v15;
    uint32_t v6, v9, v10, v12, v13, v17, v19, v20, v26, v28, v34, v35, v38, v41, v42, v47, v48, v49, v61,
        v62, v64, v67, v68, v71, v73, v75, v76;
    int32_t v24, v27, v70;
    uint128_t v29, v33, v39, v50, v51, v69;
    struct s_140f48180_32 *v46;
    struct s_140f48180_33 *v58;
    struct s_140f48180_34 *v60;
    struct s_140f48180_35 *v66;
    uint8_t local_1cd8[64];
    uint8_t local_1c98[32];
    uint8_t local_1c78[1032];
    uint8_t local_1868[6144];

    __chkstk();
    sub_140f486d0();
    v1 = *(uint8_t *)&g_14abbe2e0;
    *(uint32_u *)&g_14ab90208 = 0;
    if (v1 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    *(uint64_u *)&local_1c78[1024] = 128;
    memset(local_1c78, (a2 & 0xffffffffffffff00) | 255, 1024);
    v2 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v2 >> 5) != 0) {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = 0;
        v5 = 0;
        v6 = 127;
        v7 = (v2 >> 5) & 0xffffffff;
        do {
            v8 = v4 << 2;
            v9 = ctz32(*(uint32_u *)(v3 + v8));
            if (v9 >= 32) goto continue_b6;
            v10 = v9;
            v11 = *(ptr_u *)&g_14ab83ed0;
            v12 = 0xffffffff;
            for (;;) {
                v13 = v10 | ((uint32_t)v4 << 5);
                v14 = v11 + (uint64_t)v13 * 592;
                if (__builtin_expect(!!((*(uint8_t *)(v14 + 292) & 1) != 0 && (*(uint8_t *)(v14 + 576) & 2) != 0), 1)) {
                    v15 = v14 + 196;
                    if (__builtin_expect(!!(*(uint32_u *)v15 != 6), 0)) {
                        v16 = *(uint64_u *)&g_14ab83ef0;
                        *(uint64_u *)&local_1cd8[40] = v5;
                        *(uint32_u *)&local_1cd8[36] = v6;
                        v17 = *(uint32_u *)(v14 + 144);
                        *(uint32_u *)&local_1cd8[32] = v16 > v13 ? v13 : 0xffffffff;
                        v18 = sub_144de7c70(v17);
                        sub_1410cdd50(v14, local_1c98);
                        v11 = *(ptr_u *)&g_14ab83ed0;
                        if (__builtin_expect(!!(v18 != 0), 0)) {
                            v19 = *(uint32_u *)v15;
                            if (v19 - 7 <= 3 || v19 == 2) {
                                v20 = *(uint64_u *)&local_1cd8[40];
                                if (__builtin_expect(!!(v20 != 0), 0)) {
                                    *(uint64_u *)&local_1cd8[56] = v7;
                                    v21 = v20;
                                    *(ptr_u *)&local_1cd8[48] = v11;
                                    v22 = (uint64_t)local_1868;
                                    v23 = 0;
                                    for (;;) {
                                        if ((uint8_t)sub_140f487d0(*(uint64_u *)v22, v14) != 0) break;
                                        v23 = v23 + 1;
                                        if (v21 == v23) {
                                            v20 = *(uint64_u *)&local_1cd8[40];
                                            v11 = *(ptr_u *)&local_1cd8[48];
                                            v7 = *(uint64_u *)&local_1cd8[56];
                                            goto L_b39;
                                        }
                                        v22 = v22 + 48;
                                    }
                                    v24 = v23;
                                    do {
                                        v25 = (uint64_t)local_1cd8 + ((int64_t)v24 << 3) + 100;
                                        v26 = *(uint32_u *)v25;
                                        v24 = v26;
                                    } while (v24 != -1);
                                    v27 = *(uint32_u *)&local_1cd8[36];
                                    v28 = *(uint32_u *)&local_1cd8[32];
                                    v29 = *(uint128_t *)local_1c98;
                                    v5 = *(uint64_u *)&local_1cd8[40];
                                    v11 = *(ptr_u *)&local_1cd8[48];
                                    *(uint32_u *)v25 = v27;
                                    *(uint32_u *)(local_1cd8 + ((int64_t)v27 << 3) + 96) = v28;
                                    v7 = *(uint64_u *)&local_1cd8[56];
                                    v30 = (uint64_t)local_1868 + v23 * 48;
                                    v31 = v30 + 16;
                                    *(uint128_t *)v31 = v_fmin_x86_32x4(v29, *(uint128_u *)v31);
                                    v32 = v30 + 32;
                                    *(uint128_t *)v32 = v_fmax_x86_32x4(*(uint128_t *)&local_1c98[16], *(uint128_u *)v32);
                                    v6 = v27 - 1;
                                    goto L_b21;
                                }
                                v21 = 0;
                            L_b39:
                                v33 = *(uint128_t *)&local_1c98[16];
                                v34 = *(uint32_u *)&local_1cd8[32];
                                v6 = *(uint32_u *)&local_1cd8[36];
                                v35 = v20 + 1;
                                *(uint32_u *)&local_1c78[1028] = v35;
                                *(uint32_u *)(local_1cd8 + ((int64_t)(int32_t)v20 << 3) + 96) = v34;
                                v36 = (uint64_t)local_1868;
                                v5 = v35;
                                goto L_b20;
                            }
                        }
                        v37 = *(uint64_u *)&local_1cd8[40];
                        v33 = *(uint128_t *)&local_1c98[16];
                        *(uint32_u *)(local_1cd8 + ((int64_t)(int32_t)v37 << 3) + 96) = *(uint32_u *)&local_1cd8[32];
                        v6 = *(uint32_u *)&local_1cd8[36];
                        v38 = v37 + 1;
                        *(uint32_u *)&local_1c78[1028] = v38;
                        v21 = (uint32_t)v37;
                        v36 = (uint64_t)local_1868;
                        v5 = v38;
                    L_b20:
                        v39 = *(uint128_t *)local_1c98;
                        v40 = v36 + v21 * 48;
                        *(ptr_u *)v40 = v14;
                        *(uint128_t *)(v40 + 16) = v39;
                        *(uint128_t *)(v40 + 32) = v33;
                    L_b21:
                        v3 = *(ptr_u *)&g_14ab83ed8;
                    }
                }
                v41 = v12 & ~((uint32_t)1 << (v10 & 0x1f));
                v42 = ctz32(*(uint32_u *)(v3 + v8) & v41);
                if (v42 > 31) break;
                v10 = v42;
                v12 = v41;
            }
        continue_b6:
            v4 = v4 + 1;
        } while (v4 != v7);
    }
    v43 = 0;
    v44 = *(uint32_u *)&g_14ab90004;
    for (;;) {
        if (*(uint32_u *)(local_1cd8 + (v43 << 3) + 96) == -1) break;
        v45 = (uint64_t)local_1cd8 + v43 * 48;
        v46 = *(ptr_u *)(v45 + 1136);
        v47 = v46->f0x124_32;
        v48 = ((v47 >> 22) & 4) | ((v47 >> 19) & 0x18);
        if (v48 == 0) goto continue_b34;
        v49 = *(uint32_u *)&g_14ab91274;
        v50 = *(uint128_t *)(v45 + 1152);
        v51 = *(uint128_t *)(v45 + 1168);
        v52 = (uint64_t)v49 << 6;
        *(uint32_u *)&g_14ab91274 = v49 + 1;
        v53 = v52 + (uint64_t)g_14ab912a0;
        *(uint128_t *)v53 = 0;
        v54 = v52 + (uint64_t)g_14ab912b0;
        *(uint64_u *)v54 = 0x1ffff;
        v55 = v52 + (uint64_t)g_14ab912b8;
        *(uint16_u *)v55 = 0;
        v56 = v52 + (uint64_t)g_14ab912bc;
        v57 = *(uint8_t *)v56 & 0xfc;
        *(uint8_t *)v56 = v57;
        *(uint128_t *)(g_14ab91280 + v52) = v50;
        *(uint128_t *)(g_14ab91290 + v52) = v51;
        v58 = (struct s_140f48180_33 *)sub_144de7c70(v46->f0x90_32);
        if (__builtin_expect(!!(v58 != NULL), 0)) {
            v59 = v58->f0x30_8;
            v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3));
            v61 = (uint32_t)v59 & 0x1f;
            v62 = (uint32_t)(((uint64_t)v58 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
            v63 = (uint64_t)v62 << 2;
            v64 = *(uint32_u *)(v60->f0x28_64 + v63) << 5;
            *(uint32_u *)v54 = (v61 << 17) | (v64 & 0xffc00000) | v62;
            if (__builtin_expect(!!(v62 == 0x1ffff), 0)) {
                v65 = 0;
            } else {
                v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v61 << 3));
                if (__builtin_expect(!!(v66 == NULL), 0)) {
                    v65 = 0;
                } else {
                    v67 = v66->f0x30_32;
                    v68 = *(uint32_u *)(v66->f0x28_64 + v63);
                    v65 = (v66->f0x0_64 != 0) & ((((v64 >> 22) ^ ((v68 >> 17) & 0x3ff)) | ((v68 & v67) ^ v67)) == 0);
                }
            }
        } else {
            v65 = 0;
        }
        *(uint8_t *)v56 = v65 | v57;
        *(uint32_u *)(g_14ab912b4 + v52) = v48;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abb32a8 * 0.001f), 0, 32),   &v69);
        *(uint16_u *)(g_14ab912ba + v52) = v69;
        *(ptr_u *)v53 = (void *)g_14ab90008 + ((uint64_t)(uint32_t)v44 << 2);
        v70 = v43;
        v71 = 0;
        do {
            v72 = (uint64_t)local_1cd8 + ((int64_t)v70 << 3);
            v73 = *(uint32_u *)(v72 + 100);
            v74 = v44 + v71;
            *(uint32_u *)(g_14ab90008 + ((uint64_t)(uint32_t)v74 << 2)) = *(uint32_u *)(v72 + 96);
            v75 = v71 + 1;
            v70 = v73;
            v71 = v75;
        } while (v70 != -1);
        v76 = v74 + 1;
        *(uint32_u *)&g_14ab90004 = v76;
        *(uint16_u *)v55 = v75;
        v44 = v76;
    continue_b34:
        if (v43 == 127) break;
        v43 = v43 + 1;
    }
    sub_140f48700();
    return;
}

int32_t sub_140f486d0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abb3364;
    *(uint32_u *)&g_14abb3364 = 0;
    *(uint64_u *)&g_14ab90000 = 128;
    *(uint64_u *)&g_14ab91270 = 2176;
    *(uint32_u *)&g_14abb6368 = 0;
    return v1;
}

void sub_140f48700(void)
{
    struct s_140f48700_32 *v1, *v2, *v3, *v4, *v5;
    struct s_140f48700_33 *v6;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct s_140f48700_32 *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        for (;;) {
            if (__builtin_expect(!!((v1->f0x2e9_8 & 0x20) != 0 && (v1->f0x2ea_8 & 8) != 0), 0)) {
                sub_140f48c40(v1);
            }
            v3 = (struct s_140f48700_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v1 = v3;
                for (;;) {
                    v4 = (struct s_140f48700_32 *)v1->f0x10_64;
                    if (v4 == NULL) break;
                    v1 = v4;
                }
            } else {
                v5 = v1;
                for (;;) {
                    v1 = (struct s_140f48700_32 *)v5->f0x18_64;
                    if (v1 == NULL) goto break_b1;
                    if ((uint64_t)v5 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                    v5 = v1;
                }
            }
        }
    }
break_b1:
    sub_1402c59f0(local_10);
    sub_140347fd0(&local_10, &g_14ab509d0);
    v6 = *(ptr_u *)&g_14ab509f8;
    while (v6 != NULL) {
        sub_140f48900(v6);
        v6 = (struct s_140f48700_33 *)v6->f0x170_64;
    }
    sub_1402c59f0(local_10);
    return;
}

int8_t sub_140f487d0(struct s_140f487d0_0 *a1, struct s_140f487d0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11, v12;
    struct s_140f487d0_32 *v3;
    struct s_140f487d0_33 *v4;
    uint64_t v7;

    v1 = a1->f0xc4_32;
    v2 = a2->f0xc4_32;
    if (v2 != 2 && v1 != 2 && ((v1 != 11) & (v1 == v2)) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 5), 0)) {
        v3 = (struct s_140f487d0_32 *)a1->f0xb8_64;
        v4 = (struct s_140f487d0_33 *)a2->f0xb8_64;
        if (((v4 == NULL) | (v3 == NULL)) != 0) {
            return 0;
        }
        if ((v3->f0xa4_8 & 2) == 0 || (v4->f0xa4_8 & 2) == 0) {
            return 0;
        }
    }
    v5 = a1->f0x90_32;
    v6 = a2->f0x90_32;
    if (v5 != v6) {
        v7 = sub_140f48ba0(v5);
        if (v7 != sub_140f48ba0(v6)) {
            return 0;
        }
    }
    v8 = a1->f0xa0_32;
    v9 = a2->f0xa0_32;
    if (__builtin_expect(!!(v8 == v9), 1)) {
        v10 = a2->f0x124_32;
        v11 = a1->f0x124_32;
        if (((v10 ^ v11) & 0x1c19440) != 0 || !(((v11 & 0x204) == 0) ^ ((v10 & 0x204) != 0))) {
            return 0;
        }
        v12 = a1->f0x5c_32;
        return v12 == a2->f0x5c_32;
    }
    if (sub_1410cdb50(v8) != 0) {
        if (__builtin_expect(!!((a1->f0x125_8 & 8) == 0), 0)) {
            if (sub_1410cdb50(v9) != 0 && (a2->f0x125_8 & 8) == 0) {
                return 0;
            }
        }
    }
    v10 = a2->f0x124_32;
    v11 = a1->f0x124_32;
    if (((v10 ^ v11) & 0x1c19440) == 0 && ((v11 & 0x204) == 0) ^ ((v10 & 0x204) != 0)) {
        v12 = a1->f0x5c_32;
        return v12 == a2->f0x5c_32;
    }
    return 0;
}

void sub_140f48900(struct s_140f48900_0 *a1)
{
    uint32_t v1, v2, v3, v4, v13;
    bool v5;
    float v6;
    struct s_140f48900_32 *v7, *v9;
    struct s_140f48900_33 *v8;
    uint128_t v10, v11;
    void *v12;
    uint64_t v14;
    uint8_t local_c8[96];

    if ((a1->f0x160_8 & 1) != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x3c_32;
    } else {
        if (a1->f0x88_32 == 0) {
            return;
        }
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = a1->f0x3c_32;
        if (v3 < v4) {
            return;
        }
        v1 = v3;
        v2 = v4;
    }
    v5 = v1 < v2;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = *(float_u *)&g_14abbef4c;
    } else {
        v6 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abb32a8 * 0.001f;
    }
    v7 = (struct s_140f48900_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (v5) {
            for (;;) {
                v8 = (struct s_140f48900_33 *)v7->f0x60_64;
                if (v8 != NULL && v7->f0x78_32 != 0) break;
                v7 = (struct s_140f48900_32 *)v7->f0x0_64;
                if (v7 == NULL) goto L_b17;
            }
        } else {
            for (;;) {
                v8 = (struct s_140f48900_33 *)v7->f0x60_64;
                if (v8 != NULL) break;
                v7 = (struct s_140f48900_32 *)v7->f0x0_64;
                if (v7 == NULL) goto L_b17;
            }
        }
        v9 = (struct s_140f48900_32 *)a1->f0x80_64;
        if (v9 == NULL) {
            v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                sub_1406f5e70((void *)v9 + 16, local_c8, 0);
                v9 = (struct s_140f48900_32 *)v9->f0x0_64;
                v10 = v_fmin_x86_32x4(*(uint128_t *)local_c8, v10);
                v11 = v_fmax_x86_32x4(*(uint128_t *)&local_c8[16], v11);
            } while (v9 != NULL);
        }
        v12 = (void *)a1->f0x90_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            for (;;) {
                sub_1406f5e70(v12 + 16, local_c8, 0);
                v12 = *(ptr_u *)v12;
                v10 = v_fmin_x86_32x4(*(uint128_t *)local_c8, v10);
                v11 = v_fmax_x86_32x4(*(uint128_t *)&local_c8[16], v11);
                if (v12 == NULL) break;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v11)) & 7) == 0) {
            *(uint128_t *)local_c8 = v10;
            *(uint128_t *)&local_c8[16] = v11;
            *(uint128_t *)&local_c8[32] = 0;
            *(uint64_u *)&local_c8[80] = 0;
            *(uint64_u *)&local_c8[88] = 0x600000000;
            v13 = v8->f0x124_32 >> 22;
            v14 = sub_140f48b70(a1);
            sub_140f49050(local_c8, a1, (uint16_t)v14, 0, v6, (uint32_t)((v13 & 4) + ((uint64_t)(v13 & 3) << 3)), v5 ? (uint64_t)sub_143a13380 : (uint64_t)sub_141763750);
        }
    }
L_b17:
    if (__builtin_expect(!!(v5), 0)) {
        return;
    }
    a1->f0x3c_32 = *(uint32_u *)&g_14abb32a8 + *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_140f48b70(struct s_140f48b70_0 *a1)
{
    struct s_140f48b70_32 *v1;
    uint32_t v2;

    v1 = (struct s_140f48b70_32 *)a1->f0x90_64;
    v2 = a1->f0x88_32;
    for (; v1 != NULL; v2 = v2 + ((v1->f0x110_8 & 0xa) == 2), v1 = v1->f0x0_64) {
    }
    return v2;
}

uint64_t sub_140f48ba0(uint32_t a1)
{
    struct s_140f48ba0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140f48ba0_33 *v4;
    uint32_t local_14;

    v1 = (struct s_140f48ba0_32 *)sub_144de7c70(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    sub_145108360(a1, &local_14);
    v2 = local_14;
    if ((v2 & 0x3e0000) == 0x40000) {
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abbe7d0;
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

uint64_t sub_140f48c40(struct s_140f48c40_0 *a1)
{
    struct s_140f48c40_32 *v1;
    uint32_t v2, v3, v18, v22, v23, v26, v29, v31, v39, v41;
    float v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v33, v34, v35, v36, v37, v38;
    struct s_140f48c40_33 *v17;
    struct s_140f48c40_34 *v19;
    struct s_140f48c40_35 *v24, *v27;
    struct s_140f48c40_36 *v25, *v28;
    struct s_140f49050_3 *v30;
    uint8_t v32, v40;
    uint32_t local_13c;
    uint8_t local_138[48];
    uint8_t local_108[96];

    v1 = (struct s_140f48c40_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x2c4_32;
    local_13c = v2;
    if (v2 < v3) {
        v4 = *(float_u *)&g_14abbef4c;
    } else {
        v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abb32a8 * 0.001f;
    }
    VCALL(v1, 71)(v1, local_138);
    v5 = sub_1406f1b70(a1);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        v5 = v1->f0x20_64;
        if (v5 != 0) {
            *(uint128_t *)local_138 = *(uint128_t *)(v5 + 48);
            *(uint128_t *)&local_138[16] = *(uint128_t *)(v5 + 64);
            ((uint128_t (*)(FD_ANYARGS))sub_140ddbd80)(a1->f0x270_32, a1->f0x2c0_32, local_108,   &v5);
            v6 = *(uint128_t *)local_138;
            v7 = *(uint128_t *)&local_138[16];
            v8 = *(uint128_t *)local_108;
            v9 = *(uint128_t *)&local_108[16];
            v10 = *(uint128_t *)&local_108[32];
            v11 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v12 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint32_t)v11;
            v14 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
            v15 = (uint32_t)v12;
            v16 = v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            *(uint128_t *)local_138 = v_fsub32x4(v14, v16);
            *(uint128_t *)&local_138[16] = v_fadd32x4(v14, v16);
        }
    }
    v17 = (struct s_140f48c40_33 *)a1->f0x258_64;
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        v18 = local_13c;
        *(ptr_u *)&local_138[40] = v1;
        do {
            if ((v17->f0x18_8 & 2) == 0) goto continue_b17;
            v19 = (struct s_140f48c40_34 *)v17->f0x0_64;
            if (v19 == NULL) goto continue_b17;
            if (__builtin_expect(!!(local_13c < v3), 0)) {
                v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v22 = 0;
                v23 = 0;
                do {
                    v24 = (struct s_140f48c40_35 *)v19->f0x0_64;
                    if (v24->f0x78_32 == 0) goto continue_b25;
                    v25 = (struct s_140f48c40_36 *)v24->f0x60_64;
                    sub_1406f5d20(v24, local_108, 0, 1);
                    v20 = v_fmin_x86_32x4(*(uint128_t *)local_108, v20);
                    v21 = v_fmax_x86_32x4(*(uint128_t *)&local_108[16], v21);
                    if (v25 != NULL) {
                        v26 = v25->f0x124_32;
                        v22 = v22 + 1;
                        v23 = v23 | (uint32_t)(((v26 >> 19) & 0x18) + ((uint64_t)((v26 >> 24) & 1) << 2));
                    }
                continue_b25:
                    v19 = (struct s_140f48c40_34 *)v19->f0x8_64;
                } while (v19 != NULL);
            } else {
                v22 = 0;
                v23 = 0;
                v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                do {
                    v27 = (struct s_140f48c40_35 *)v19->f0x0_64;
                    v28 = (struct s_140f48c40_36 *)v27->f0x60_64;
                    sub_1406f5d20(v27, local_108, 0, 1);
                    if (v28 != NULL) {
                        v29 = v28->f0x124_32;
                        v22 = v22 + 1;
                        v23 = v23 | (uint32_t)(((v29 >> 19) & 0x18) + ((uint64_t)((v29 >> 24) & 1) << 2));
                    }
                    v19 = (struct s_140f48c40_34 *)v19->f0x8_64;
                    v20 = v_fmin_x86_32x4(*(uint128_t *)local_108, v20);
                    v21 = v_fmax_x86_32x4(*(uint128_t *)&local_108[16], v21);
                } while (v19 != NULL);
            }
            v30 = *(ptr_u *)&local_138[40];
            v31 = movemask32x4(v_fcmp_ole32x4(v20, v21));
            v32 = ~(uint8_t)v31;
            if ((v32 & 7) != 0) {
                v5 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
                goto continue_b17;
            }
            v33 = *(uint32_u *)&g_1499a3c68;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v_fmax_x86_32x4(v20, v_fsub32x4(*(uint128_t *)local_138, v34));
            v36 = v_fmin_x86_32x4(v21, v_fadd32x4(v34, *(uint128_u *)&local_138[16]));
            v37 = v_fmin_x86_32x4(v35, v36);
            v38 = v_fmax_x86_32x4(v36, v35);
            v39 = movemask32x4(v_fcmp_ole32x4(v37, v38));
            v40 = ~(uint8_t)v39;
            if ((v40 & 7) != 0) {
                v5 = ((uint64_t)v39 & 0xffffffffffffff00) | v40;
            } else {
                v17->f0x18_8 = (v17->f0x18_8 & 0xef) | ((v18 < v3) << 4);
                *(uint128_t *)local_108 = v37;
                *(uint128_t *)&local_108[16] = v38;
                *(uint128_t *)&local_108[32] = 0;
                *(uint64_u *)&local_108[80] = 0;
                *(uint64_u *)&local_108[88] = 0x600000000;
                v5 = sub_140f49050(local_108, v17, (uint16_t)v22, v30, v4, v23, sub_1417636f0);
            }
        continue_b17:
            v17 = (struct s_140f48c40_33 *)v17->f0x20_64;
        } while (v17 != NULL);
    }
    a1->f0x2ea_8 = a1->f0x2ea_8 & 0xf7;
    if (local_13c < v3) {
        v1 = (struct s_140f48c40_32 *)v5;
    } else {
        v41 = *(uint32_u *)&g_14abb32a8 + *(uint32_u *)&g_14abbef40;
        a1->f0x2c4_32 = v41;
        v1 = (struct s_140f48c40_32 *)(uint64_t)v41;
    }
    return (uint64_t)v1;
}

uint64_t sub_140f49050(void *a1, void *a2, uint16_t a3, struct s_140f49050_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v16;
    uint32_t v2, v3, v15, v17, v18, v21, v22, v23;
    uint128_t v4, v25;
    uint8_t v12, v13, v19, v24;
    struct s_140f49050_32 *v14;
    struct s_140f49050_33 *v20;

    v1 = a7;
    v2 = a6;
    v3 = *(uint32_u *)&g_14ab91274;
    v4 = a5;
    v5 = (uint64_t)v3 << 6;
    v6 = v5 + (uint64_t)g_14ab91280;
    *(uint32_u *)&g_14ab91274 = v3 + 1;
    *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v6 + 8) = 0x7f7fffff7f7fffff;
    v7 = v5 + (uint64_t)g_14ab91290;
    *(uint64_u *)v7 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v7 + 8) = 0xff7fffffff7fffff;
    v8 = v5 + (uint64_t)g_14ab912a0;
    *(uint128_t *)v8 = 0;
    v9 = v5 + (uint64_t)g_14ab912b0;
    *(uint64_u *)v9 = 0x1ffff;
    v10 = v5 + (uint64_t)g_14ab912b8;
    *(uint16_u *)v10 = 0;
    v11 = v5 + (uint64_t)g_14ab912bc;
    v12 = *(uint8_t *)v11 & 0xfc;
    *(uint8_t *)v11 = v12;
    *(uint128_t *)v6 = *(uint128_t *)a1;
    *(uint128_t *)v7 = *(uint128_t *)(a1 + 16);
    *(ptr_u *)v8 = a2;
    *(uint64_u *)(g_14ab912a8 + v5) = v1;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v13 = a4->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (uint64_t)v15 << 2;
        v17 = (uint32_t)v13 & 0x1f;
        v18 = *(uint32_u *)(v14->f0x28_64 + v16) << 5;
        *(uint32_u *)v9 = (v17 << 17) | (v18 & 0xffc00000) | v15;
        if (v15 == 0x1ffff) {
            v19 = 0;
            v1 = v15;
        } else {
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
            if (v20 == NULL) {
                v1 = v15;
                v19 = 0;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + v16);
                v23 = (v22 & v21) ^ v21;
                v24 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | v23) == 0;
                v19 = (v20->f0x0_64 != 0) & v24;
                v1 = ((uint64_t)v23 & 0xffffffffffffff00) | v24;
            }
        }
    } else {
        *(uint32_u *)v9 = 0x1ffff;
        v19 = 0;
    }
    __unknown("unlifted vcvtps2ph",   v4,   &v25);
    *(uint32_u *)(g_14ab912b4 + v5) = v2;
    *(uint16_u *)v10 = a3;
    *(uint16_u *)(g_14ab912ba + v5) = v25;
    *(uint8_t *)v11 = v19 | v12 | 2;
    return v1;
}
