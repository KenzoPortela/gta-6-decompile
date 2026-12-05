#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2c460.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400f7c20.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455aa6a0.h"
#include "unsorted/145647140.h"

void sub_140f2c460(struct s_140f2c460_0 *a1)
{
    if (a1->f0x8_64 != a1->f0x0_64) {
        sub_140f2c470(a1); return;
    }
    return;
}

void sub_140f2c470(struct s_140f2c470_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v10, v13, v19, v20, v22, v25, v26, v27, v28, v29, v32, v33, v34, v35, v37, v38, v39,
        v40, v43, v44, v50, v51, v52, v56, v57, v60, v63, v69, v71;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v21, v23, v24, v30, v31, v36, v41, v42,
        v46, v47, v49, v54, v55, v59, v61, v62, v66, v67, v68, v70, v72, v73, v74, v76, v78;
    struct s_140f2c470_32 *v17;
    struct s_140f2c470_33 *v18;
    uint8_t v45, v53, v58;
    void *v48, *v64, *v65, *v75, *v77;
    uint8_t local_a8[104];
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
    v1 = a1->f0x18_32;
    v2 = (r14 & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        v3 = 0x40000;
        v4 = (uint64_t)local_a8;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (uint64_t)v1 << 3;
        if (v1 > 0x8000) {
            v5 = sub_144f97130(v7);
            v4 = (uint64_t)local_a8;
            v3 = 0x40000;
            v6 = sub_144f97130(v7);
            v2 = 0;
        } else {
            v8 = (v7 + 15) & 0xfffffffffffffff0;
            v3 = 0x40000 - v7;
            __chkstk();
            v5 = (uint64_t)local_a8 - v8;
            if (v3 < v7) {
                v9 = v5;
                v6 = sub_144f97130(v7);
                v4 = v5;
                v2 = 0;
                v5 = v9;
            } else {
                __chkstk();
                v4 = v5 - v8;
                v3 = v3 - v7;
                v6 = v4;
            }
        }
    }
    v10 = a1->f0x20_32;
    *(uint64_u *)&local_a8[8] = v10;
    v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
    if (v10 == 0) {
        *(uint64_u *)&local_a8[80] = 0;
        v12 = v3;
    } else if (v3 < v11) {
        *(uint64_u *)&local_a8[80] = sub_144f97130(v11);
        v12 = v3;
    } else {
        __chkstk();
        v4 = v4 - ((v11 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_a8[80] = v4;
        v12 = v3 - v11;
    }
    v13 = a1->f0x1c_32;
    *(uint64_u *)local_a8 = v12;
    v14 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
    *(uint64_u *)&local_a8[16] = v14;
    if (v13 == 0) {
        *(uint64_u *)&local_a8[72] = 0;
    } else if (v12 < v14) {
        *(uint64_u *)&local_a8[72] = sub_144f97130(v14);
    } else {
        __chkstk();
        v4 = v4 - ((v14 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_a8[72] = v4;
    }
    sub_140004b40(&g_1471bfad8);
    v15 = a1->f0x0_64;
    if (v15 == a1->f0x8_64) {
        v16 = v1;
    } else {
        *(uint32_u *)&local_a8[68] = v2;
        *(uint64_u *)&local_a8[24] = v1;
        v17 = *(ptr_u *)&local_a8[72];
        v18 = *(ptr_u *)&local_a8[80];
        *(uint64_u *)&local_a8[56] = v11;
        *(uint64_u *)&local_a8[48] = v3;
        *(uint64_u *)&local_a8[40] = v6;
        *(uint64_u *)&local_a8[32] = v5;
        *(ptr_u *)&local_a8[96] = a1;
        do {
            v19 = *(uint32_u *)v15;
            v20 = v19 >> 29;
            if (v20 > 5) goto continue_b54;
            v21 = (v19 >> 8) & 0x1fffff;
            v22 = (uint64_t)(uint8_t)v19 + 1;
            switch ((uint64_t)v20) {
            case 0:
                *(uint64_u *)&local_a8[88] = v15;
                v18->f0x0_64 = (v21 << 16) + *(uint64_u *)&g_149e1dad0;
                v18->f0x8_32 = 0;
                v18->f0x10_64 = (uint64_t)v17;
                v23 = *(uint32_u *)&g_1471bfcd8;
                v24 = v21 << 32;
                v25 = (uint32_t)(uint8_t)v19 + 1;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 - 1;
                    if ((uint32_t)v23 == 0x1fffff) {
                        __trap("bp");
                    }
                    sub_1455aa6a0((uint32_t)v21, v23);
                    v26 = *(uint32_u *)&g_1471bfcd8;
                    *(uint64_u *)v5 = v24 + v26;
                    v18->f0x8_32 = v18->f0x8_32 + 1;
                    v5 = v5 + 8;
                    v17->f0x0_32 = 1;
                    v17->f0x4_32 = v26;
                    v17->f0x8_32 = 1;
                    v17 = (void *)v17 + 12;
                    v27 = v26 % 3;
                    v28 = (uint32_t)lshr64(*(uint64_u *)(*(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v26 / 3) << 3)), (uint8_t)(v27 + ((uint64_t)(v27 * 5) << 2))) & 0x1fffff;
                    *(uint32_u *)&g_1471bfcd8 = v28;
                    v23 = v28;
                    v21 = (uint32_t)v21 + 1;
                    v24 = v24 + 0x100000000;
                    v25 = v25 - 1;
                } while (v25 != 0);
                v29 = v28;
                v18 = (void *)v18 + 24;
                goto L_b51;
            case 1:
                *(uint64_u *)&local_a8[88] = v15;
                v30 = *(uint32_u *)&g_1471bfcd8;
                v31 = v21 << 32;
                v32 = (uint32_t)(uint8_t)v19 + 1;
                for (;;) {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 - 1;
                    if ((uint32_t)v30 == 0x1fffff) {
                        __trap("bp");
                    }
                    sub_1455aa6a0((uint32_t)v21, v30);
                    v33 = *(uint32_u *)&g_1471bfcd8;
                    *(uint64_u *)v5 = v31 + v33;
                    v5 = v5 + 8;
                    v34 = v33 % 3;
                    v35 = (uint32_t)lshr64(*(uint64_u *)(*(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v33 / 3) << 3)), (uint8_t)(v34 + ((uint64_t)(v34 * 5) << 2))) & 0x1fffff;
                    *(uint32_u *)&g_1471bfcd8 = v35;
                    if (v32 == 1) {
                        v29 = v35;
                        goto L_b51;
                    }
                    v30 = v35;
                    v21 = (uint32_t)v21 + 1;
                    v31 = v31 + 0x100000000;
                    v32 = v32 - 1;
                }
                break;
            case 2:
                v18->f0x0_64 = (v21 << 16) + *(uint64_u *)&g_149e1dad0;
                v18->f0x8_32 = 0;
                v18->f0x10_64 = (uint64_t)v17;
                v36 = *(uint32_u *)&g_1471bfcd8;
                v37 = (uint32_t)(uint8_t)v19 + 1;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 - 1;
                    if ((uint32_t)v36 == 0x1fffff) {
                        __trap("bp");
                    }
                    sub_1455aa6a0((uint32_t)v21, v36);
                    v18->f0x8_32 = v18->f0x8_32 + 1;
                    v17->f0x0_32 = 1;
                    v38 = *(uint32_u *)&g_1471bfcd8;
                    v17->f0x4_32 = v38;
                    v17->f0x8_32 = 1;
                    v17 = (void *)v17 + 12;
                    v39 = v38 % 3;
                    v40 = (uint32_t)lshr64(*(uint64_u *)(*(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v38 / 3) << 3)), (uint8_t)(v39 + ((uint64_t)(v39 * 5) << 2))) & 0x1fffff;
                    *(uint32_u *)&g_1471bfcd8 = v40;
                    v36 = v40;
                    v21 = (uint32_t)v21 + 1;
                    v37 = v37 - 1;
                } while (v37 != 0);
                if (v40 == 0x1fffff) {
                    *(uint32_u *)&g_1471bfcdc = 0x1fffff;
                }
                a1 = *(ptr_u *)&local_a8[96];
                v18 = (void *)v18 + 24;
                goto continue_b54;
            case 3:
                *(uint64_u *)&local_a8[88] = v15;
                v18->f0x0_64 = (v21 << 16) + *(uint64_u *)&g_149e1dad0;
                v18->f0x8_32 = 1;
                v18->f0x10_64 = (uint64_t)v17;
                v17->f0x0_64 = 2;
                v17->f0x8_32 = v22;
                v41 = (v21 << 32) + 0xffffffff;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 + 1;
                    *(uint64_u *)v5 = v41;
                    v42 = sub_14221ba60((uint32_t)v21);
                    v43 = *(uint32_u *)&g_1471bfcdc;
                    if (v43 != 0x1fffff) {
                        v44 = v43 % 3;
                        v45 = v44 + ((uint64_t)(v44 * 5) << 2);
                        v46 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v43 / 3) << 3);
                        *(uint64_u *)v46 = shl64((uint64_t)(uint32_t)v42, v45) | (~shl64(0x1fffff, v45) & *(uint64_u *)v46);
                    } else {
                        *(uint32_u *)&g_1471bfcd8 = v42;
                    }
                    v5 = v5 + 8;
                    *(uint32_u *)&g_1471bfcdc = v42;
                    v41 = v41 + 0x100000000;
                    v21 = (uint32_t)v21 + 1;
                    v22 = v22 - 1;
                } while (v22 != 0);
                v47 = (uint32_t)v42;
                v48 = *(ptr_u *)&g_1471bfcd0;
                v18 = (void *)v18 + 24;
                v17 = (void *)v17 + 12;
                break;
            case 4:
                *(uint64_u *)&local_a8[88] = v15;
                v49 = (v21 << 32) + 0xffffffff;
                v50 = (uint32_t)(uint8_t)v19 + 1;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 + 1;
                    *(uint64_u *)v5 = v49;
                    v42 = sub_14221ba60((uint32_t)v21);
                    v51 = *(uint32_u *)&g_1471bfcdc;
                    if (v51 != 0x1fffff) {
                        v52 = v51 % 3;
                        v53 = v52 + ((uint64_t)(v52 * 5) << 2);
                        v54 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v51 / 3) << 3);
                        *(uint64_u *)v54 = shl64((uint64_t)(uint32_t)v42, v53) | (~shl64(0x1fffff, v53) & *(uint64_u *)v54);
                    } else {
                        *(uint32_u *)&g_1471bfcd8 = v42;
                    }
                    v5 = v5 + 8;
                    *(uint32_u *)&g_1471bfcdc = v42;
                    v49 = v49 + 0x100000000;
                    v21 = (uint32_t)v21 + 1;
                    v50 = v50 - 1;
                } while (v50 != 0);
                v47 = (uint32_t)v42;
                v48 = *(ptr_u *)&g_1471bfcd0;
                break;
            case 5:
                v18->f0x0_64 = (v21 << 16) + *(uint64_u *)&g_149e1dad0;
                v18->f0x8_32 = 1;
                v18->f0x10_64 = (uint64_t)v17;
                v17->f0x0_64 = 2;
                v17->f0x8_32 = v22;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 + 1;
                    v55 = sub_14221ba60((uint32_t)v21);
                    v56 = *(uint32_u *)&g_1471bfcdc;
                    if (v56 != 0x1fffff) {
                        v57 = v56 % 3;
                        v58 = v57 + ((uint64_t)(v57 * 5) << 2);
                        v59 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v56 / 3) << 3);
                        *(uint64_u *)v59 = shl64((uint64_t)(uint32_t)v55, v58) | (~shl64(0x1fffff, v58) & *(uint64_u *)v59);
                    } else {
                        *(uint32_u *)&g_1471bfcd8 = v55;
                    }
                    *(uint32_u *)&g_1471bfcdc = v55;
                    v21 = (uint32_t)v21 + 1;
                    v22 = v22 - 1;
                } while (v22 != 0);
                a1 = *(ptr_u *)&local_a8[96];
                v60 = (uint32_t)v55 % 3;
                v61 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)((uint32_t)v55 / 3) << 3);
                *(uint64_u *)v61 = *(uint64_u *)v61 | shl64(0x1fffff, (uint8_t)(v60 + ((uint64_t)(v60 * 5) << 2)));
                v18 = (void *)v18 + 24;
                v17 = (void *)v17 + 12;
                goto continue_b54;
            default:
                __unreachable();
            }
            v62 = (v47 * 0xaaaaaaab) >> 33;
            v63 = (uint32_t)v42 - (uint32_t)(v62 * 3);
            v64 = v48 + (v62 << 3);
            *(uint64_u *)v64 = *(uint64_u *)v64 | ((uint64_t)0x1fffff << ((uint8_t)(v63 + ((uint64_t)(v63 * 5) << 2)) & 0x3f));
            v15 = *(uint64_u *)&local_a8[88];
            a1 = *(ptr_u *)&local_a8[96];
            goto continue_b54;
        L_b51:
            if (v29 != 0x1fffff) {
                v15 = *(uint64_u *)&local_a8[88];
                a1 = *(ptr_u *)&local_a8[96];
            } else {
                *(uint32_u *)&g_1471bfcdc = 0x1fffff;
                v15 = *(uint64_u *)&local_a8[88];
                a1 = *(ptr_u *)&local_a8[96];
            }
        continue_b54:
            v15 = v15 + 4;
        } while (v15 != a1->f0x8_64);
        v15 = a1->f0x0_64;
        v5 = *(uint64_u *)&local_a8[32];
        v16 = *(uint64_u *)&local_a8[24];
        v6 = *(uint64_u *)&local_a8[40];
        v3 = *(uint64_u *)&local_a8[48];
        v11 = *(uint64_u *)&local_a8[56];
        v2 = *(uint32_u *)&local_a8[68];
    }
    a1->f0x8_64 = v15;
    a1->f0x20_32 = 0;
    a1->f0x18_64 = 0;
    sub_144d9dab0(&g_1471bfad8);
    sub_14221bbc0(v5, v5 + (v16 << 3), v16);
    if (v16 != 0) {
        v65 = *(ptr_u *)&g_1471bfcc0;
        v66 = 0;
        v67 = 0;
        do {
            v68 = v5 + (v66 << 3);
            v69 = *(uint32_u *)v68;
            if (v69 == -1) {
                v70 = 0;
            } else {
                v71 = v69 % 3;
                v70 = ((uint32_t)lshr64(*(uint64_u *)(v65 + ((uint64_t)(v69 / 3) << 3)), (uint8_t)(v71 + ((uint64_t)(v71 * 5) << 2))) << 4) & 0x1fffff0;
            }
            v72 = (uint64_t)(uint32_t)v67 << 3;
            *(uint64_u *)(v6 + v72) = v70;
            v73 = ((uint64_t)*(uint32_u *)(v68 + 4) << 16) + *(uint64_u *)&g_149e1dac0;
            *(uint64_u *)(v5 + v72) = v73;
            if ((uint32_t)v67 == 0 || *(uint64_u *)(v5 + ((uint64_t)(uint32_t)(v67 - 1) << 3)) != v73) {
                v67 = (uint32_t)v67 + 1;
            }
            v66 = v66 + 1;
        } while (v16 != v66);
        if ((uint32_t)v67 != 0) {
            if ((uint32_t)XMemMapPhysicalPagesScatter(v5, (uint32_t)v67, v6, v73)   == 0) {
                __trap("bp");
            }
        }
    }
    v74 = *(uint64_u *)&local_a8[8];
    if ((uint32_t)v74 != 0) {
        v75 = *(ptr_u *)&g_1471bfce8;
        v76 = *(uint64_u *)&g_1471bfaa8;
        v77 = *(ptr_u *)v75;
        v78 = *(uint64_u *)&local_a8[80];
        *(uint32_u *)(v4 - 16) = *(uint32_u *)&g_1471bfaca;
        *(uint32_u *)(v4 - 8) = 0;
        VTCALL(v77, 31)(v75, v74, v78, v76);
    }
    if (v3 < v11) {
        if (*(uint64_u *)&local_a8[80] != 0) {
            sub_144d9c130(*(uint64_u *)&local_a8[80]);
        }
    }
    if (*(uint64_u *)local_a8 < *(uint64_u *)&local_a8[16]) {
        if (*(uint64_u *)&local_a8[72] != 0) {
            sub_144d9c130(*(uint64_u *)&local_a8[72]);
        }
    }
    if (((uint8_t)v2 | (v6 == 0)) == 0) {
        sub_144d9c130(v6);
    }
    if (((v5 == 0) | ((uint32_t)v16 < 0x8001)) == 0) {
        sub_144d9c130(v5);
    }
    return;
}
