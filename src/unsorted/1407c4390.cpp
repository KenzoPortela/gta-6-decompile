#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c4390.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1400f68b0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140162d80.h"
#include "unsorted/1401651a0.h"
#include "unsorted/140194bd0.h"
#include "unsorted/1402a6b70.h"
#include "unsorted/1402a6c60.h"
#include "unsorted/1402a6e30.h"
#include "unsorted/1402e9cc0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140462760.h"
#include "unsorted/140465670.h"
#include "unsorted/1404b7120.h"
#include "unsorted/1404ed900.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407c36d0.h"
#include "unsorted/1407c3770.h"
#include "unsorted/1407c3820.h"
#include "unsorted/1407c38a0.h"
#include "unsorted/1407c39b0.h"
#include "unsorted/140984280.h"
#include "unsorted/141307e40.h"
#include "unsorted/141307ff0.h"
#include "unsorted/141423720.h"
#include "unsorted/141abd610.h"
#include "unsorted/141f70890.h"
#include "unsorted/141fcbba0.h"
#include "unsorted/14242a080.h"
#include "unsorted/1424473e0.h"
#include "unsorted/142448190.h"
#include "unsorted/142448230.h"
#include "unsorted/1424483f0.h"
#include "unsorted/1424484b0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/1429889a0.h"
#include "unsorted/142bca940.h"
#include "unsorted/1430c8180.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144dd2e20.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e7b020.h"
#include "unsorted/1453df200.h"
#include "unsorted/145434920.h"
#include "unsorted/145434ae0.h"
#include "unsorted/145434d50.h"

void sub_1407c4390(struct s_1407c4390_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v14, v15, v16, v17, v25, v28, v30, v38;
    uint64_t v4, v6, v12, v19, v20, v22, v23, v29, v31, v42, v43, v44;
    void *v5, *v7, *v11, *v13, *v18, *v21, *v24, *v26, *v32, *v33, *v34, *v37, *v39, *v40, *v41;
    uint128_t v8, v27;
    struct s_1407c4390_32 *v35;
    struct s_1407c4390_33 *v36;
    struct s_1407c4390_35 *v45;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];
    uint64_t local_50;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 2576;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            local_80 = v10;
            v11 = ((char *)(v7)) + 44;
            v12 = 0;
            do {
                v13 = ((char *)(v11)) - 28;
                v14 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v13)));
                if (v14 == 0) {
                    local_88 = (uint64_t)v11;
                    *(v256_u *)local_78 = v256(0, 0, 0, 0);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(*(uint64_u *)v13)), 8);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(local_88)), 4);
                    sub_140985590(((struct s_140985590_0 *)(local_78)), ((struct s_140007b80_0 *)(&local_50)));
                    v15 = local_50;
                } else {
                    v15 = v14;
                }
                v16 = a1->f0x0_32;
                v17 = (v16 - 1) & (v15 >> 7);
                if (v2 - v17 + (v2 < v17 ? v16 : 0) > (v1 >= v17 ? 0 : v16) + (v1 - v17)) goto continue_1407c45f2;
                v18 = (void *)a1->f0x8_64;
                v19 = v3;
                v20 = (uint64_t)v2 * 2576 + (uint64_t)v18;
                v21 = ((char *)(v18)) + v6;
                *(uint8_t *)(v19 + v20) = *(uint8_t *)(((char *)(v21)) + v12);
                v22 = v12 * 160 + (uint64_t)v21;
                v23 = v19 * 160 + v20;
                sub_1407c5880(((void *)(v23 + 16)), ((struct s_1400193b0_32 *)(*(uint64_u *)(v22 + 16))));
                *(uint32_u *)(v23 + 44) = *(uint32_u *)(v22 + 44);
                *(uint32_u *)(v23 + 48) = *(uint32_u *)(v22 + 48);
                *(uint8_t *)(v23 + 56) = *(uint8_t *)(v22 + 56);
                *(uint32_u *)(v23 + 52) = *(uint32_u *)(v22 + 52);
                *(uint8_t *)(v23 + 57) = *(uint8_t *)(v22 + 57);
                *(uint8_t *)(v23 + 58) = *(uint8_t *)(v22 + 58);
                *(uint8_t *)(v23 + 59) = *(uint8_t *)(v22 + 59);
                *(uint32_u *)(v23 + 40) = *(uint32_u *)(v22 + 40);
                *(uint128_u *)(v23 + 24) = *(uint128_u *)(v22 + 24);
                *(uint16_u *)(v23 + 72) = *(uint16_u *)(v22 + 72);
                *(uint32_u *)(v23 + 87) = *(uint32_u *)(v22 + 87);
                *(uint64_u *)(v23 + 80) = *(uint64_u *)(v22 + 80);
                if (v22 != v23) {
                    v24 = (void *)(v23 + 96);
                    *(uint32_u *)v24 = 0;
                    v25 = *(uint32_u *)(v22 + 96);
                    if (v25 != 0) {
                        v26 = (void *)(v23 + 92);
                        if (*(uint32_u *)v26 < v25) {
                            *(uint32_u *)v26 = v25;
                        }
                        memcpy(((void *)(v23 + 100)), ((void *)(v22 + 100)), (uint64_t)v25 << 2);
                        *(uint32_u *)v24 = v25;
                    }
                }
                sub_1407c47d0(((struct s_140003fc0_0 *)(v23 + 136)), ((struct s_1400095e0_32 *)(v22 + 136)));
                *(uint32_u *)(v23 + 168) = *(uint32_u *)(v22 + 168);
                *(uint128_u *)(v23 + 152) = *(uint128_u *)(v22 + 152);
                v7 = (void *)(a1->f0x8_64 + v6);
                v27 = *(uint128_t *)v7;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                v29 = v28 != 0 ? ctz32(v28) : 16;
                goto L_b3;
            continue_1407c45f2:
                v12 = v12 + 1;
                v11 = ((char *)(v11)) + 160;
            } while (local_80 != v12);
            v29 = v10;
            goto L_b5;
        }
        v29 = v10;
        v12 = v3;
    L_b3:
        v30 = v29 - 1;
        if (v30 != (uint32_t)v12) {
            v31 = (uint32_t)v12;
            v32 = ((char *)(v7)) + v31 * 160;
            v33 = ((char *)(v32)) + 16;
            *(uint8_t *)(((char *)(v7)) + v31) = *(uint8_t *)(((char *)(v7)) + v30);
            v34 = ((char *)(v7)) + (uint64_t)v30 * 160;
            v35 = ((struct s_1407c4390_32 *)(*(ptr_u *)(((char *)(v34)) + 16)));
            v36 = ((struct s_1400193b0_32 *)(*(ptr_u *)v33));
            if ((void *)v36 != v35) {
                if (v35 != NULL) {
                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v35->f0x30_64 + 16))));
                    v36 = ((struct s_1400193b0_32 *)(*(ptr_u *)v33));
                }
                if (v36 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v36->f0x30_64)));
                }
                *(ptr_u *)v33 = v35;
            }
            *(uint32_u *)(((char *)(v32)) + 44) = *(uint32_u *)(((char *)(v34)) + 44);
            *(uint32_u *)(((char *)(v32)) + 48) = *(uint32_u *)(((char *)(v34)) + 48);
            *(uint8_t *)(((char *)(v32)) + 56) = *(uint8_t *)(((char *)(v34)) + 56);
            *(uint32_u *)(((char *)(v32)) + 52) = *(uint32_u *)(((char *)(v34)) + 52);
            *(uint8_t *)(((char *)(v32)) + 57) = *(uint8_t *)(((char *)(v34)) + 57);
            *(uint8_t *)(((char *)(v32)) + 58) = *(uint8_t *)(((char *)(v34)) + 58);
            *(uint8_t *)(((char *)(v32)) + 59) = *(uint8_t *)(((char *)(v34)) + 59);
            *(uint128_u *)(((char *)(v32)) + 24) = *(uint128_u *)(((char *)(v34)) + 24);
            *(uint32_u *)(((char *)(v32)) + 40) = *(uint32_u *)(((char *)(v34)) + 40);
            *(uint16_u *)(((char *)(v32)) + 72) = *(uint16_u *)(((char *)(v34)) + 72);
            *(uint32_u *)(((char *)(v32)) + 87) = *(uint32_u *)(((char *)(v34)) + 87);
            *(uint64_u *)(((char *)(v32)) + 80) = *(uint64_u *)(((char *)(v34)) + 80);
            v37 = ((char *)(v32)) + 96;
            *(uint32_u *)v37 = 0;
            v38 = *(uint32_u *)(((char *)(v34)) + 96);
            if (v38 != 0) {
                v39 = ((char *)(v32)) + 92;
                if (*(uint32_u *)v39 < v38) {
                    *(uint32_u *)v39 = v38;
                }
                v40 = ((char *)(v34)) + 100;
                v41 = ((char *)(v32)) + 100;
                if (v38 != 1) {
                    memcpy(v41, v40, (uint64_t)v38 << 2);
                } else {
                    *(uint32_u *)v41 = *(uint32_u *)v40;
                }
                *(uint32_u *)v37 = v38;
            }
            sub_1407c47d0(((struct s_140003fc0_0 *)(((char *)(v32)) + 136)), ((struct s_1400095e0_32 *)(((char *)(v34)) + 136)));
            *(uint128_u *)(((char *)(v32)) + 152) = *(uint128_u *)(((char *)(v34)) + 152);
            *(uint32_u *)(((char *)(v32)) + 168) = *(uint32_u *)(((char *)(v34)) + 168);
            v3 = v30;
            v2 = v4;
        } else {
            v2 = v4;
            v3 = v12;
        }
    L_b5:
        if ((uint32_t)v29 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v42 = v3;
    v43 = (uint64_t)v2 * 2576 + (uint64_t)v5;
    *(uint8_t *)(v42 + v43) = 128;
    v44 = v42 * 160 + v43;
    ((struct class_1461d74b0 *)((struct class_1461d74b0 *)(v44 + 64)))->dtor();
    v45 = ((struct s_1400193b0_32 *)(*(ptr_u *)(v44 + 16)));
    if (v45 != NULL) {
        sub_144dd1d70(((struct s_1403b4f50_33 *)(v45->f0x30_64)));
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_1407c47d0_0 *sub_1407c47d0(struct s_1407c47d0_0 *a1, struct s_140985a80_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v1 * 272 != v3);
    }
    a1->f0x4_32 = 0;
    sub_140985a80(a1, a2);
    return a1;
}

uint64_t class_1461d74b0::sub_1407c4900(struct s_1404f09f0_1 *a2, struct s_1404b7120_2 *a3)
{
    float v1;
    uint64_t v2, v3, v16, v26, v48, v49, v52, v54, v58, v59;
    struct s_144d9e2f0_0 *v4, *v25;
    struct s_140092760_0 *v5;
    struct s_140092760_0 *v6;
    uint32_t v7, v8, v14, v18, v21, v44, v50, v51, v53, v56, v57;
    struct s_1407c4900_32 *v9;
    struct s_1407c4900_33 *v10;
    struct s_1407c4900_34 *v11, *v12, *v24;
    bool v13, v15, v23;
    uint8_t v17, v20, v22;
    struct s_1430c8180_0 *v19;
    struct s_140092760_0 *v27;
    uint128_t v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v47;
    void *v29;
    struct s_1407c4900_36 *v31;
    struct class_1461d74b0 *v43;
    v256_t v45;
    struct s_1407c4900_37 *v55;
    uint32_t local_160;
    uint8_t local_15c[12];
    uint32_t local_14c;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[40];

    v1 = (float)(int32_t)sub_141fcbba0(((struct s_1400525e0_35 *)(a2->f0x0_64))) * 0.01f;
    if (!(v1 >= 1.0f)) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        if (!(v1 > (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f)) {
            return 0;
        }
    }
    v4 = (struct s_144d9e2f0_0 *)a2->f0x0_64;
    *(ptr_u *)&local_15c[4] = this;
    sub_140092750(local_148, sub_144d9e2f0(v4, 0xcd49d82f));
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)local_148));
    *(uint32_u *)local_15c = 0;
    sub_140092760(v5, local_15c);
    sub_140092750(local_148, sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x0_64)), 0x11e575ae));
    v6 = ((struct s_140014c20_0 *)(*(ptr_u *)local_148));
    local_14c = 0;
    sub_140092760(v6, &local_14c);
    v7 = *(uint32_u *)local_15c;
    v8 = local_14c;
    if (((v8 != 0) & (v7 != 0)) == 1) {
        v9 = (struct s_1407c4900_32 *)sub_142bca940(v7, a2->f0x1c_32, a3);
        v10 = (struct s_1407c4900_33 *)sub_142bca940(v8, a2->f0x1c_32, a3);
        if (v9 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_1407c4900_34 *)v9->f0x8_64;
        }
        if (v10 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct s_1407c4900_34 *)v10->f0x8_64;
        }
        v13 = v11 == NULL;
        if (v13) {
            v14 = 0;
        } else {
            v14 = (uint32_t)sub_144e7b530(v11->f0x20_32);
        }
        v15 = v12 == NULL;
        if (v15) {
            v16 = 0;
        } else {
            v16 = sub_144e7b530(v12->f0x20_32);
        }
        if (v7 == 0x34d90761) {
            v17 = v16;
            v18 = v17;
            v19 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a3->f0x1d0_64 + 8)));
        } else if (v8 != 0x34d90761) {
            v18 = 0;
            v19 = NULL;
        } else {
            v20 = v14;
            v18 = v20;
            v19 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a3->f0x1d0_64 + 8)));
        }
        if (v13 || v15) {
            v21 = 0;
        } else {
            v22 = (uint8_t)v14 ^ 1;
            if (((uint8_t)v16 | v22) != 1) {
                v21 = 1;
            } else {
                v21 = (uint8_t)v16 & v22;
            }
        }
        if ((v21 | v18) != 0) {
            v23 = (uint8_t)v14 != 0;
            v24 = v23 ? v11 : v12;
            if (v24 == NULL) {
                return 0;
            }
            if (v19 == NULL) {
                v19 = (struct s_1430c8180_0 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)((v23 ? (uint64_t)v12 : (uint64_t)v11) + 24) + 40));
                if (v19 == NULL) {
                    return 0;
                }
            }
            if ((uint8_t)v14 == 0) {
                v25 = (struct s_144d9e2f0_0 *)a2->f0x0_64;
                v26 = 0x3d13f685;
            } else {
                v25 = (struct s_144d9e2f0_0 *)a2->f0x0_64;
                v26 = 0xbac11631;
            }
            sub_140092750(local_148, sub_144d9e2f0(v25, v26));
            v27 = ((struct s_140014c20_0 *)(*(ptr_u *)local_148));
            local_160 = 0;
            sub_140092760(v27, &local_160);
            if ((uint8_t)sub_1430c8180(v19, local_160, local_e8) == 0) {
                return 0;
            }
            v28 = *(uint128_t *)&local_e8[16];
            v29 = (void *)v24->f0x40_64;
            if (v29 == NULL) {
                v30 = 0;
            } else {
                v31 = (struct s_1407c4900_36 *)v24->f0x18_64;
                if ((uint32_t)VCALL(v31, 26)(v31)   != 3) {
                    VCALL(v31, 37)(v31, local_148);
                    v32 = *(uint128_t *)local_148;
                    v33 = *(uint128_t *)&local_148[16];
                    v34 = *(uint128_t *)&local_148[32];
                    v35 = *(uint128_t *)&local_148[48];
                    VCALL(v29, 5)(v29, local_148, v31);
                    v36 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_148[48]);
                    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v38 = (uint32_t)v36;
                    v39 = v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35)));
                    v40 = v_shuffle32x4(v39, v35, 0, 1, 2, 7);
                    v41 = v_fround_rtz32x4(v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37)));
                    v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                    v30 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                } else {
                    VCALL(v29, 6)(v29, local_148, v31);
                    v30 = *(uint128_t *)&local_148[48];
                }
            }
            v43 = ((struct class_1461d74b0 *)(*(ptr_u *)&local_15c[4]));
            sub_1428d50a0(((struct s_1412aeda0_0 *)(local_148)), ((uint64_t)(sub_1404f09f0)), ((void *)(v43->f0x60_64)));
            v44 = *(uint32_u *)(v23 ? (uint64_t)local_15c : (uint64_t)&local_14c);
            if (v44 == 0) {
                return 0;
            }
            a2->f0x24_32 = v44;
            a2->f0x28_8 = 1;
            v45 = *(v256_u *)local_148;
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_148[32];
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(v256_u *)local_c8 = v45;
            v48 = sub_144dd0bd0(*(uint32_u *)(v24->f0x18_64 + 40));
            v49 = *(uint8_t *)&g_14759a5b4;
            local_f8 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v28);
            v50 = *(uint32_u *)(g_14759a5a8 + (v49 << 2));
            v51 = a2->f0x1c_32;
            local_108 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v30);
            ((void (*)(FD_ANYARGS))sub_1424473e0)(v51, v44, a2, &local_f8, &local_108, v50, v19, v48, local_c8,   &v52);
            return (v52 & 0xffffffffffffff00) | (uint8_t)(v43->f0x8_8 == 1);
        }
    }
    v53 = *(uint32_u *)(*(uint64_u *)&local_15c[4] + 88);
    v54 = (uint64_t)v53 & 0x1ffff;
    if (v54 != 0x1ffff) {
        v55 = ((struct s_1407c4900_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
        if (v55 != NULL) {
            v56 = v55->f0x30_32;
            v57 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
            v58 = (((v53 >> 22) ^ ((v57 >> 17) & 0x3ff)) | ((v57 & v56) ^ v56)) == 0 ? v55->f0x8_32 * (uint32_t)v54 + v55->f0x0_64 : 0;
            v59 = sub_1407c3770(v58, a2, a3);
            return v59;
        }
    }
    v58 = 0;
    v59 = sub_1407c3770(v58, a2, a3);
    return v59;
}

void class_1461d74b0::sub_1407c4e50(struct s_1404f09f0_1 *a2, struct s_1404b7120_2 *a3, uint8_t a4)
{
    uint32_t v1, v6, v8, v11, v12, v17, v20, v21, v22, v24, v25, v28, v29;
    struct s_1407c5210_0 *v2;
    uint64_t v3, v4, v7, v9, v19, v26, v30, v31;
    void *v5, *v13, *v14, *v18;
    struct s_1407c4e50_34 *v10;
    uint8_t v15;
    struct class_1461ddc20 *v16;
    uint16_t v23;
    struct s_1407c4e50_32 *v27;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[24];
    uint32_t local_6c;
    uint8_t local_68[34];

    sub_1407c36d0(((struct s_1400525e0_35 *)(a2->f0x0_64)), a2->f0x29_8, &local_6c);
    v1 = local_6c;
    if (v1 == 0xe51bab39) {
        sub_140092750(local_68, sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x0_64)), 0xf54a66d0));
        v2 = ((struct s_14035c1a0_32 *)(*(ptr_u *)local_68));
        *(uint64_u *)local_88 = 1;
        *(uint64_u *)local_90 = 0;
        sub_1407c5210(v2, ((struct s_140194bd0_0 *)(local_90)));
        if ((*(uint32_u *)&local_90[4] & 0x7fffffff) != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint64_u *)local_88;
                v5 = (void *)this->f0x50_64;
                v6 = (uint32_t)sub_141abd610(this->f0x48_32, v5, *(uint32_u *)((v4 != 1 ? v4 + (uint64_t)local_88 : 0) + (v3 << 2)));
                if (v6 != -1) {
                    v7 = ((v6 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v6 >> 4) * 272);
                    if (*(uint8_t *)(v7 + 28) == 1) {
                        if (a4 == 0) {
                            v8 = *(uint32_u *)(v7 + 20);
                            v9 = (uint64_t)v8 & 0x1ffff;
                            if (v9 != 0x1ffff) {
                                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                                if (v10 != NULL) {
                                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                                        v12 = v10->f0x30_32;
                                        if ((v11 & v12) == v12) {
                                            v13 = (void *)v10->f0x0_64;
                                            if (v13 != NULL) {
                                                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                                                v15 = *(uint8_t *)(((char *)(v14)) + 48);
                                                *(ptr_u *)&local_88[16] = v14;
                                                if (sub_1453df200(v15) != 0) {
                                                    v16 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
                                                    if (v16 != NULL) {
                                                        sub_141307e40(v16, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_88[16])));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v17 = *(uint32_u *)(v7 + 20);
                            *(ptr_u *)local_68 = local_98;
                            *(ptr_u *)&local_68[8] = (void *)sub_142448190;
                            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                            local_9c = v17;
                            *(uint32_u *)&local_98[4] = v17;
                            sub_1402e9cc0(&local_9c, local_68);
                        }
                    }
                    v18 = (void *)(v7 + 24);
                    if (*(uint32_u *)v18 != 0x1ffff) {
                        sub_141307ff0(v18);
                    }
                    v19 = sub_141abd610(this->f0x48_32, ((void *)(this->f0x50_64)), *(uint32_u *)(v7 + 16));
                    if ((uint32_t)v19 != -1) {
                        sub_142448230(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)), (uint32_t)v19);
                    }
                }
                v3 = v3 + 1;
                if (v3 >= (*(uint32_u *)&local_90[4] & 0x7fffffff)) break;
            }
        }
        sub_1407c53b0(a2->f0x1c_32);
        sub_1402a6b70(((struct s_140194bd0_0 *)(local_90)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(local_90)));
    } else {
        v20 = a2->f0x1c_32;
        v21 = a2->f0x24_32;
        v22 = (uint32_t)sub_1407c3820(a2);
        v23 = v22 != 0 ? ((uint32_t)(v22 == 1) << 6) | 0x220 : 512;
        if (a4 != 0) {
            v24 = this->f0x58_32;
            *(uint32_u *)local_90 = v1;
            *(uint32_u *)&local_90[4] = v20;
            *(uint32_u *)local_88 = v21;
            *(uint16_u *)&local_88[4] = v23;
            *(uint32_u *)local_98 = v24;
            *(uint32_u *)&local_88[8] = v24;
            *(ptr_u *)local_68 = local_90;
            *(ptr_u *)&local_68[8] = (void *)sub_1424483f0;
            *(ptr_u *)&local_68[16] = (void *)sub_1424484b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e9cc0(local_98, local_68);
        } else {
            v25 = this->f0x58_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v27 != NULL) {
                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) == v29) {
                            v30 = v27->f0x0_64;
                            if (v30 != 0) {
                                v31 = v30 + (uint32_t)v26 * v27->f0x8_32;
                                *(uint64_u *)&local_68[16] = v31;
                                *(uint32_u *)local_68 = 2;
                                *(uint32_u *)&local_68[4] = v1;
                                *(uint32_u *)&local_68[28] = v20;
                                *(uint32_u *)&local_68[24] = v21;
                                *(uint16_u *)&local_68[32] = v23;
                                *(uint32_u *)&local_68[12] = 10;
                                sub_1407c52a0(((struct s_1401651a0_0 *)(local_68)), *(uint64_u *)*(uint64_u *)(a3->f0x1d0_64 + 8) != v31);
                            }
                        }
                    }
                }
            }
        }
        if (a2->f0x24_32 != 0) {
            sub_1407c55a0(v20, v21, a2);
            a2->f0x24_32 = 0;
            a2->f0x28_8 = 0;
        }
    }
    return;
}

int32_t sub_1407c5210(struct s_1407c5210_0 *a1, struct s_1407c5210_1 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_140088f00(((struct s_140088f00_0 *)(a1)));
    if ((((uint64_t)a1 + 16 != (uint64_t)a2) & (uint8_t)v1) == 1) {
        a2->f0x4_32 = 0;
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            v3 = a1->f0x18_64;
            sub_1402a6c60(a2, v2);
            v4 = a2->f0x8_64;
            memcpy(((void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 8)), ((void *)(v3 == 1 ? 0 : v3 + (uint64_t)a1 + 24)), (uint64_t)v2 << 2);
            a2->f0x4_32 = v2;
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

void sub_1407c52a0(struct s_1407c52a0_0 *a1, uint8_t a2)
{
    struct s_144dd2e20_1 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    struct s_1407c52a0_33 *v6;
    struct s_1407c52a0_34 *v7;
    void *v8;
    uint8_t local_40[34];

    v1 = (struct s_144dd2e20_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_149f15e78;
        if (v2 != 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ce48f0 + 32))(v2, a1); return;
        }
    } else {
        v3 = a1->f0x0_32;
        *(uint32_u *)local_40 = v3;
        if (v3 == 2 || v3 == 1) {
            *(uint32_u *)&local_40[4] = a1->f0x4_32;
        } else if (v3 == 0) {
            *(uint64_u *)&local_40[4] = a1->f0x4_64;
        }
        v4 = *(uint64_u *)&g_147bc1418;
        *(uint64_u *)&local_40[26] = a1->f0x1a_64;
        *(uint128_u *)&local_40[12] = *(uint128_u *)&a1->f0xc_32;
        if (v4 == 0) {
            return;
        }
        v5 = sub_141423f90(a1->f0x20_16);
        v6 = (struct s_1407c52a0_33 *)sub_141f70890(v1, a1, a1->f0xc_32, (uint32_t)v5);
        *(ptr_u *)&local_40[16] = v6;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1407c52a0_34 *)VCALL(v6, 45)(v6, 0);
        if (v7 == NULL) {
            return;
        }
        if (v7->f0xa4_8 == 0) {
            return;
        }
        v8 = (void *)VCALL(v7, 35)(v7, 0);
        if (v8 != NULL) {
            if (a2 == 0) {
                VCALL(v8, 4)(v8, local_40);
            } else {
                sub_1429889a0(v8, ((uint64_t)(local_40)));
            }
        }
    }
    return;
}

void sub_1407c53b0(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint128_t v8, v12;
    uint64_t v11, v18;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_38;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14759a5e0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14759a5e0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)g_149d275d0;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
            }
            v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v4 - 1);
                v11 = (uint64_t)v10 * 0x94510;
                v12 = *(uint128_t *)(g_149d275e0 + v11);
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)((void *)&g_149d275f0)) + v11 + (uint64_t)v15 * 0x9450) != a1) goto continue_1407c5537;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
                        }
                        *(uint8_t *)(g_149d275d0 + (uint64_t)(v16 >> 4) * 0x94510 + (uint64_t)(v15 & 0xf) * 0x9450 + 48) = 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
                    continue_1407c5537:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0))); return;
        }
        v18 = v1;
        v19 = *(uint32_u *)&g_14759a5e0;
        v20 = v1 == v19;
        *(uint32_u *)&g_14759a5e0 = v20 ? v1 + 0x10000 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_14759a5f0 >> 7) & 0xffffff;
        v22 = *(uint64_u *)&g_14759a5f0;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = *(uint64_u *)&g_14759a5f0;
            } else {
                v24 = *(uint64_u *)&g_14759a5f0;
                v25 = v22 == v24;
                *(uint64_u *)&g_14759a5f0 = v25 ? v22 + -4294967296 : v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) goto L_b17;
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = *(uint64_u *)&g_14759a5f0;
        do {
            local_38 = v27;
            for (; v27 <= 4294967295; v27 = local_38) {
                if ((uint8_t)sub_140006180(&g_14759a5f0, 1, &local_38) != 0) goto L_b17;
            }
            v28 = *(uint64_u *)&g_14759a5f0;
            v29 = v27 == v28;
            *(uint64_u *)&g_14759a5f0 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_38 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

uint64_t sub_1407c55a0(uint32_t a1, uint32_t a2, struct s_14242a0d0_1 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19, v22, v23, v26, v27, v28, v29,
        v32, v34, v35, v37, v39, v41;
    bool v4, v38, v43, v47;
    uint128_t v9, v13, v21, v25;
    uint64_t v12, v18, v30, v36;
    void *v20, *v24, *v31, *v33;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a2 == 0;
    if (((a1 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14759a5e0;
            v4 = v2 == v3;
            *(uint32_u *)&g_14759a5e0 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)g_149d275d0;
            if (v5 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
            }
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v5 - 1);
                v12 = (uint64_t)v11 * 0x94510;
                v13 = *(uint128_t *)(g_149d275e0 + v12);
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)((void *)&g_149d275f0)) + v12 + (uint64_t)v16 * 0x9450) != a1) goto continue_1407c5747;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
                        }
                        v18 = (uint64_t)(v16 & 0xf) * 0x9450 + ((uint64_t)(v17 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                        v19 = *(uint32_u *)(v18 + 64);
                        if (v19 == 0) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
                        }
                        v20 = (void *)(v18 + 80);
                        v21 = (uint8_t)a2 & 0x7f;
                        v22 = a2 >> 7;
                        for (;;) {
                            v23 = v22 & (v19 - 1);
                            v24 = ((char *)(v20)) + (uint64_t)v23 * 0x4a10;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v26 != 0) {
                                v27 = (uint16_t)v26;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(((char *)(v24)) + 16 + (uint64_t)v28 * 1184) != a2) goto continue_1407c57f1;
                                    v29 = (v23 << 4) | v28;
                                    v30 = (uint64_t)(v28 & 0xf) * 1184 + ((uint64_t)v20 + (uint64_t)(v29 >> 4) * 0x4a10);
                                    if (v29 == -1) {
                                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
                                    }
                                    v31 = (void *)(v30 + 36);
                                    v32 = *(uint32_u *)v31;
                                    v33 = (void *)((v29 != -1 ? v30 + 16 : 0) + 16);
                                    if (v32 != 0) {
                                        *(uint32_u *)v31 = v32 - 1;
                                        sub_14242a080(((struct s_14007cb10_32 *)(v33)), a3);
                                        if (*(uint32_u *)v31 != 0) {
                                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
                                        }
                                    }
                                    *(uint8_t *)v33 = 1;
                                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
                                continue_1407c57f1:
                                    v34 = (v27 - 1) & v27;
                                    v27 = v34;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
                            }
                            v22 = v23 + 1;
                        }
                    continue_1407c5747:
                        v35 = (v15 - 1) & v15;
                        v15 = v35;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14759a5e0)))));
        }
        v36 = v2;
        v37 = *(uint32_u *)&g_14759a5e0;
        v38 = v2 == v37;
        *(uint32_u *)&g_14759a5e0 = v38 ? v2 + 0x10000 : v37;
        if (v2 != v37) {
            v2 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_14759a5f0 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_14759a5f0;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = *(uint64_u *)&g_14759a5f0;
            } else {
                v42 = *(uint64_u *)&g_14759a5f0;
                v43 = v40 == v42;
                *(uint64_u *)&g_14759a5f0 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b18;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_14759a5f0;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(&g_14759a5f0, 1, &local_48) != 0) goto L_b18;
            }
            v46 = *(uint64_u *)&g_14759a5f0;
            v47 = v45 == v46;
            *(uint64_u *)&g_14759a5f0 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
    L_b18:
        v2 = v36;
    }
}

void *sub_1407c5880(void *a1, struct s_1407c5880_1 *a2)
{
    struct s_1407c5880_1 *v1;

    v1 = ((struct s_1400193b0_32 *)(*(ptr_u *)a1));
    if (v1 == a2) {
        return a1;
    }
    if (a2 != NULL) {
        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(a2->f0x30_64 + 16))));
        v1 = ((struct s_1400193b0_32 *)(*(ptr_u *)a1));
    }
    if (v1 != NULL) {
        sub_144dd1d70(((struct s_1403b4f50_33 *)(v1->f0x30_64)));
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
