#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2c460.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1455aa6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    uint32_t v1, v2, v11, v15, v22, v23, v25, v28, v29, v30, v31, v32, v35, v36, v37, v38, v40, v41, v42,
        v43, v46, v47, v53, v54, v55, v59, v60, v63, v66, v72, v74;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v24, v26, v27, v33, v34,
        v39, v44, v45, v49, v50, v52, v57, v58, v62, v64, v65, v69, v70, v71, v73, v75, v76, v77, v79,
        v81;
    struct s_140f2c470_32 *v20;
    struct s_140f2c470_33 *v21;
    uint8_t v48, v56, v61;
    void *v51, *v67, *v68, *v78, *v80;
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
            v9 = 0x40000 - v7;
            __chkstk();
            v5 = (uint64_t)local_a8 - v8;
            v3 = v9 - v7;
            if (v9 < v7) {
                v10 = v5;
                v6 = sub_144f97130(v7);
                v3 = v9;
                v4 = v5;
                v2 = 0;
                v5 = v10;
            } else {
                __chkstk();
                v4 = v5 - v8;
                v6 = v4;
            }
        }
    }
    v11 = a1->f0x20_32;
    *(uint64_u *)&local_a8[8] = v11;
    v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
    if (v11 == 0) {
        *(uint64_u *)&local_a8[80] = 0;
        v13 = v3;
    } else {
        v13 = v3 - v12;
        if (v3 < v12) {
            *(uint64_u *)&local_a8[80] = sub_144f97130(v12);
            v13 = v3;
        } else {
            v14 = (v12 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v4 = v4 - v14;
            *(uint64_u *)&local_a8[80] = v4;
        }
    }
    v15 = a1->f0x1c_32;
    *(uint64_u *)local_a8 = v13;
    v16 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3);
    *(uint64_u *)&local_a8[16] = v16;
    if (v15 == 0) {
        *(uint64_u *)&local_a8[72] = 0;
    } else if (v13 < v16) {
        *(uint64_u *)&local_a8[72] = sub_144f97130(v16);
    } else {
        v17 = (v16 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = v4 - v17;
        *(uint64_u *)&local_a8[72] = v4;
    }
    sub_140004b40(&g_1471bfad8);
    v18 = a1->f0x0_64;
    if (v18 == a1->f0x8_64) {
        v19 = v1;
    } else {
        *(uint32_u *)&local_a8[68] = v2;
        *(uint64_u *)&local_a8[24] = v1;
        v20 = *(ptr_u *)&local_a8[72];
        v21 = *(ptr_u *)&local_a8[80];
        *(uint64_u *)&local_a8[56] = v12;
        *(uint64_u *)&local_a8[48] = v3;
        *(uint64_u *)&local_a8[40] = v6;
        *(uint64_u *)&local_a8[32] = v5;
        *(ptr_u *)&local_a8[96] = a1;
        do {
            v22 = *(uint32_u *)v18;
            v23 = v22 >> 29;
            if (v23 > 5) goto continue_b54;
            v24 = (v22 >> 8) & 0x1fffff;
            v25 = (uint64_t)(uint8_t)v22 + 1;
            switch ((uint64_t)v23) {
            case 0:
                *(uint64_u *)&local_a8[88] = v18;
                v21->f0x0_64 = (v24 << 16) + *(uint64_u *)&g_149e1dad0;
                v21->f0x8_32 = 0;
                v21->f0x10_64 = (uint64_t)v20;
                v26 = *(uint32_u *)&g_1471bfcd8;
                v27 = v24 << 32;
                v28 = (uint32_t)(uint8_t)v22 + 1;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 - 1;
                    if ((uint32_t)v26 == 0x1fffff) {
                        __trap("bp");
                    }
                    sub_1455aa6a0((uint32_t)v24, v26);
                    v29 = *(uint32_u *)&g_1471bfcd8;
                    *(uint64_u *)v5 = v27 + v29;
                    v21->f0x8_32 = v21->f0x8_32 + 1;
                    v5 = v5 + 8;
                    v20->f0x0_32 = 1;
                    v20->f0x4_32 = v29;
                    v20->f0x8_32 = 1;
                    v20 = (void *)v20 + 12;
                    v30 = v29 % 3;
                    v31 = (uint32_t)lshr64(*(uint64_u *)(*(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v29 / 3) << 3)), (uint8_t)(v30 + ((uint64_t)(v30 * 5) << 2))) & 0x1fffff;
                    *(uint32_u *)&g_1471bfcd8 = v31;
                    v26 = v31;
                    v24 = (uint32_t)v24 + 1;
                    v27 = v27 + 0x100000000;
                    v28 = v28 - 1;
                } while (v28 != 0);
                v32 = v31;
                v21 = (void *)v21 + 24;
                goto L_b51;
            case 1:
                *(uint64_u *)&local_a8[88] = v18;
                v33 = *(uint32_u *)&g_1471bfcd8;
                v34 = v24 << 32;
                v35 = (uint32_t)(uint8_t)v22 + 1;
                for (;;) {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 - 1;
                    if ((uint32_t)v33 == 0x1fffff) {
                        __trap("bp");
                    }
                    sub_1455aa6a0((uint32_t)v24, v33);
                    v36 = *(uint32_u *)&g_1471bfcd8;
                    *(uint64_u *)v5 = v34 + v36;
                    v5 = v5 + 8;
                    v37 = v36 % 3;
                    v38 = (uint32_t)lshr64(*(uint64_u *)(*(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v36 / 3) << 3)), (uint8_t)(v37 + ((uint64_t)(v37 * 5) << 2))) & 0x1fffff;
                    *(uint32_u *)&g_1471bfcd8 = v38;
                    if (v35 == 1) {
                        v32 = v38;
                        goto L_b51;
                    }
                    v33 = v38;
                    v24 = (uint32_t)v24 + 1;
                    v34 = v34 + 0x100000000;
                    v35 = v35 - 1;
                }
                break;
            case 2:
                v21->f0x0_64 = (v24 << 16) + *(uint64_u *)&g_149e1dad0;
                v21->f0x8_32 = 0;
                v21->f0x10_64 = (uint64_t)v20;
                v39 = *(uint32_u *)&g_1471bfcd8;
                v40 = (uint32_t)(uint8_t)v22 + 1;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 - 1;
                    if ((uint32_t)v39 == 0x1fffff) {
                        __trap("bp");
                    }
                    sub_1455aa6a0((uint32_t)v24, v39);
                    v21->f0x8_32 = v21->f0x8_32 + 1;
                    v20->f0x0_32 = 1;
                    v41 = *(uint32_u *)&g_1471bfcd8;
                    v20->f0x4_32 = v41;
                    v20->f0x8_32 = 1;
                    v20 = (void *)v20 + 12;
                    v42 = v41 % 3;
                    v43 = (uint32_t)lshr64(*(uint64_u *)(*(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v41 / 3) << 3)), (uint8_t)(v42 + ((uint64_t)(v42 * 5) << 2))) & 0x1fffff;
                    *(uint32_u *)&g_1471bfcd8 = v43;
                    v39 = v43;
                    v24 = (uint32_t)v24 + 1;
                    v40 = v40 - 1;
                } while (v40 != 0);
                v21 = (void *)v21 + 24;
                if (v43 == 0x1fffff) {
                    *(uint32_u *)&g_1471bfcdc = 0x1fffff;
                }
                a1 = *(ptr_u *)&local_a8[96];
                goto continue_b54;
            case 3:
                *(uint64_u *)&local_a8[88] = v18;
                v21->f0x0_64 = (v24 << 16) + *(uint64_u *)&g_149e1dad0;
                v21->f0x8_32 = 1;
                v21->f0x10_64 = (uint64_t)v20;
                v20->f0x0_64 = 2;
                v20->f0x8_32 = v25;
                v44 = (v24 << 32) + 0xffffffff;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 + 1;
                    *(uint64_u *)v5 = v44;
                    v45 = sub_14221ba60((uint32_t)v24);
                    v46 = *(uint32_u *)&g_1471bfcdc;
                    if (v46 != 0x1fffff) {
                        v47 = v46 % 3;
                        v48 = v47 + ((uint64_t)(v47 * 5) << 2);
                        v49 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v46 / 3) << 3);
                        *(uint64_u *)v49 = shl64((uint64_t)(uint32_t)v45, v48) | (~shl64(0x1fffff, v48) & *(uint64_u *)v49);
                    } else {
                        *(uint32_u *)&g_1471bfcd8 = v45;
                    }
                    v5 = v5 + 8;
                    *(uint32_u *)&g_1471bfcdc = v45;
                    v44 = v44 + 0x100000000;
                    v24 = (uint32_t)v24 + 1;
                    v25 = v25 - 1;
                } while (v25 != 0);
                v50 = (uint32_t)v45;
                v51 = *(ptr_u *)&g_1471bfcd0;
                v21 = (void *)v21 + 24;
                v20 = (void *)v20 + 12;
                break;
            case 4:
                *(uint64_u *)&local_a8[88] = v18;
                v52 = (v24 << 32) + 0xffffffff;
                v53 = (uint32_t)(uint8_t)v22 + 1;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 + 1;
                    *(uint64_u *)v5 = v52;
                    v45 = sub_14221ba60((uint32_t)v24);
                    v54 = *(uint32_u *)&g_1471bfcdc;
                    if (v54 != 0x1fffff) {
                        v55 = v54 % 3;
                        v56 = v55 + ((uint64_t)(v55 * 5) << 2);
                        v57 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v54 / 3) << 3);
                        *(uint64_u *)v57 = shl64((uint64_t)(uint32_t)v45, v56) | (~shl64(0x1fffff, v56) & *(uint64_u *)v57);
                    } else {
                        *(uint32_u *)&g_1471bfcd8 = v45;
                    }
                    v5 = v5 + 8;
                    *(uint32_u *)&g_1471bfcdc = v45;
                    v52 = v52 + 0x100000000;
                    v24 = (uint32_t)v24 + 1;
                    v53 = v53 - 1;
                } while (v53 != 0);
                v50 = (uint32_t)v45;
                v51 = *(ptr_u *)&g_1471bfcd0;
                break;
            case 5:
                v21->f0x0_64 = (v24 << 16) + *(uint64_u *)&g_149e1dad0;
                v21->f0x8_32 = 1;
                v21->f0x10_64 = (uint64_t)v20;
                v20->f0x0_64 = 2;
                v20->f0x8_32 = v25;
                do {
                    *(uint32_u *)&g_1471bfce0 = *(uint32_u *)&g_1471bfce0 + 1;
                    v58 = sub_14221ba60((uint32_t)v24);
                    v59 = *(uint32_u *)&g_1471bfcdc;
                    if (v59 != 0x1fffff) {
                        v60 = v59 % 3;
                        v61 = v60 + ((uint64_t)(v60 * 5) << 2);
                        v62 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)(v59 / 3) << 3);
                        *(uint64_u *)v62 = shl64((uint64_t)(uint32_t)v58, v61) | (~shl64(0x1fffff, v61) & *(uint64_u *)v62);
                    } else {
                        *(uint32_u *)&g_1471bfcd8 = v58;
                    }
                    *(uint32_u *)&g_1471bfcdc = v58;
                    v24 = (uint32_t)v24 + 1;
                    v25 = v25 - 1;
                } while (v25 != 0);
                a1 = *(ptr_u *)&local_a8[96];
                v63 = (uint32_t)v58 % 3;
                v64 = *(uint64_u *)&g_1471bfcd0 + ((uint64_t)((uint32_t)v58 / 3) << 3);
                *(uint64_u *)v64 = *(uint64_u *)v64 | shl64(0x1fffff, (uint8_t)(v63 + ((uint64_t)(v63 * 5) << 2)));
                v21 = (void *)v21 + 24;
                v20 = (void *)v20 + 12;
                goto continue_b54;
            default:
                __unreachable();
            }
            v65 = (v50 * 0xaaaaaaab) >> 33;
            v66 = (uint32_t)v45 - (uint32_t)(v65 * 3);
            v67 = v51 + (v65 << 3);
            *(uint64_u *)v67 = *(uint64_u *)v67 | ((uint64_t)0x1fffff << ((uint8_t)(v66 + ((uint64_t)(v66 * 5) << 2)) & 0x3f));
            v18 = *(uint64_u *)&local_a8[88];
            a1 = *(ptr_u *)&local_a8[96];
            goto continue_b54;
        L_b51:
            if (v32 != 0x1fffff) {
                v18 = *(uint64_u *)&local_a8[88];
                a1 = *(ptr_u *)&local_a8[96];
            } else {
                *(uint32_u *)&g_1471bfcdc = 0x1fffff;
                v18 = *(uint64_u *)&local_a8[88];
                a1 = *(ptr_u *)&local_a8[96];
            }
        continue_b54:
            v18 = v18 + 4;
        } while (v18 != a1->f0x8_64);
        v18 = a1->f0x0_64;
        v5 = *(uint64_u *)&local_a8[32];
        v19 = *(uint64_u *)&local_a8[24];
        v6 = *(uint64_u *)&local_a8[40];
        v3 = *(uint64_u *)&local_a8[48];
        v12 = *(uint64_u *)&local_a8[56];
        v2 = *(uint32_u *)&local_a8[68];
    }
    a1->f0x8_64 = v18;
    a1->f0x20_32 = 0;
    a1->f0x18_64 = 0;
    sub_144d9dab0(&g_1471bfad8);
    sub_14221bbc0(v5, v5 + (v19 << 3), v19);
    if (v19 != 0) {
        v68 = *(ptr_u *)&g_1471bfcc0;
        v69 = 0;
        v70 = 0;
        do {
            v71 = v5 + (v69 << 3);
            v72 = *(uint32_u *)v71;
            if (v72 == -1) {
                v73 = 0;
            } else {
                v74 = v72 % 3;
                v73 = ((uint32_t)lshr64(*(uint64_u *)(v68 + ((uint64_t)(v72 / 3) << 3)), (uint8_t)(v74 + ((uint64_t)(v74 * 5) << 2))) << 4) & 0x1fffff0;
            }
            v75 = (uint64_t)(uint32_t)v70 << 3;
            *(uint64_u *)(v6 + v75) = v73;
            v76 = ((uint64_t)*(uint32_u *)(v71 + 4) << 16) + *(uint64_u *)&g_149e1dac0;
            *(uint64_u *)(v5 + v75) = v76;
            if ((uint32_t)v70 == 0 || *(uint64_u *)(v5 + ((uint64_t)(uint32_t)(v70 - 1) << 3)) != v76) {
                v70 = (uint32_t)v70 + 1;
            }
            v69 = v69 + 1;
        } while (v19 != v69);
        if ((uint32_t)v70 != 0) {
            if ((uint32_t)XMemMapPhysicalPagesScatter(v5, (uint32_t)v70, v6, v76)   == 0) {
                __trap("bp");
            }
        }
    }
    v77 = *(uint64_u *)&local_a8[8];
    if ((uint32_t)v77 != 0) {
        v78 = *(ptr_u *)&g_1471bfce8;
        v79 = *(uint64_u *)&g_1471bfaa8;
        v80 = *(ptr_u *)v78;
        v81 = *(uint64_u *)&local_a8[80];
        *(uint32_u *)(v4 - 16) = *(uint32_u *)&g_1471bfaca;
        *(uint32_u *)(v4 - 8) = 0;
        VTCALL(v80, 31)(v78, v77, v81, v79);
    }
    if (v3 < v12) {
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
    if (((v5 == 0) | ((uint32_t)v19 < 0x8001)) == 0) {
        sub_144d9c130(v5);
    }
    return;
}
