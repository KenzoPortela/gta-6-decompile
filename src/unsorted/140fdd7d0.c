#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fdd7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013b010.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402917c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ea7c0.h"
#include "unsorted/1404245d0.h"
#include "unsorted/140651480.h"
#include "unsorted/140735f40.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140fdc9e0.h"
#include "unsorted/140fdddc0.h"
#include "unsorted/1410a40d0.h"
#include "unsorted/141235fd0.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/141a9dda0.h"
#include "unsorted/141cc2ad0.h"
#include "unsorted/1420a4630.h"
#include "unsorted/142680800.h"
#include "unsorted/14300af80.h"
#include "unsorted/1437f2750.h"
#include "unsorted/1437f4410.h"
#include "unsorted/143d4bdd0.h"
#include "unsorted/143d4c610.h"
#include "unsorted/143d4c680.h"
#include "unsorted/143d4c8c0.h"
#include "unsorted/143d4c910.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/144f998c0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14515d910.h"
#include "unsorted/145406060.h"

void sub_140fdd7d0(struct s_140fdd7d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v22, v26, v40, v45;
    uint32_t v2, v5, v9, v11, v12, v14, v16, v18, v19, v21, v25, v28, v29, v30, v39, v43, v46, v49, v50;
    struct s_140fdd7d0_32 *v3;
    struct s_140fdd7d0_33 *v4;
    struct s_140fdddc0_0 *v6;
    struct s_1410a40d0_0 *v7;
    struct s_140fdd7d0_44 *v8, *v10;
    struct s_140fdd7d0_46 *v13;
    struct s_1412364d0_0 *v15;
    struct s_140fdd7d0_47 *v17;
    void *v20, *v37;
    struct s_140fdd7d0_48 *v23;
    struct s_140fdd7d0_51 *v24;
    struct s_1437f3620_2 *v27;
    struct s_1437f4410_0 *v31;
    struct s_140fdd7d0_34 *v32;
    struct s_140fdd7d0_35 *v33;
    struct s_140fdd7d0_36 *v34, *v35, *v44;
    struct s_140fdd7d0_37 *v36;
    struct s_140fdd7d0_38 *v38;
    struct s_140fdd7d0_41 *v41;
    struct s_140fdd7d0_42 *v42;
    uint8_t v47;
    struct s_140fdd7d0_43 *v48;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[12];
    uint128_t local_1b8;
    uint8_t local_1a0[32];
    uint8_t local_180[8];
    uint8_t local_178[100];
    uint8_t local_110[8];
    uint8_t local_108[16];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (struct s_140fdd7d0_32 *)(v1 & 0xfffffffffffffff0);
    v4 = (struct s_140fdd7d0_33 *)sub_144e98af0(v1);
    v5 = a1->f0x220_32;
    local_1e0 = (uint64_t)v3;
    a1->f0x220_32 = (v5 & 0xffefffff) | ((uint32_t)(a2 == 3) << 20);
    if (a2 != 3) {
        if ((v5 >> 20) & 1) {
            v6 = (struct s_140fdddc0_0 *)sub_145406060(v3->f0x9c_32);
            if (v6 == NULL) {
                if ((uint8_t)sub_140fdcf90(v3) != 0) {
                    if ((uint8_t)sub_1404245d0(v3->f0x9c_32) == 0) {
                        sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 0x3000b, 0, 1, 5);
                    }
                }
            } else {
                sub_140fdddc0(v6);
            }
        }
        v7 = (struct s_1410a40d0_0 *)sub_14515d910(v3->f0x9c_32);
        if (v7 != NULL) {
            sub_1410a40d0(v7);
        }
        if ((a2 & 0xfffffffe) != 2) {
            v8 = (struct s_140fdd7d0_44 *)sub_144f99da0(v3->f0x9c_32);
            if (v8 == NULL) {
                sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v3, v2);
                return;
            }
            local_1e4 = a2;
            for (;;) {
                v9 = v8->f0x9c_32;
                v10 = (struct s_140fdd7d0_44 *)sub_144f99dc0(v9);
                if (!(((uint32_t)28 >> (v8->f0x30_32 & 0x1f)) & 1)) goto continue_b65;
                if (v8->f0x38_64 == 0) goto continue_b65;
                if ((uint8_t)sub_1402ea7c0(v9, 0xcc25973c) == 0) goto continue_b65;
                v11 = *(int16_u *)(sub_1450ed6c0(v9) + 328);
                sub_14300bd10(v8, 53);
                v12 = v8->f0x9c_32;
                v13 = (struct s_140fdd7d0_46 *)sub_1450bb780(v12);
                if (v13 == NULL) {
                    v14 = v12;
                } else {
                    sub_1415a7a10(v13->f0x8_64, &g_14ab440c8);
                    v14 = v8->f0x9c_32;
                }
                v15 = (struct s_1412364d0_0 *)sub_144e63d10(v14);
                v3 = (struct s_140fdd7d0_32 *)local_1e0;
                if (v15 == NULL) goto continue_b65;
                v16 = v3->f0x9c_32;
                local_1d8 = v8->f0x38_64;
                v17 = (struct s_140fdd7d0_47 *)sub_1450da530(v16);
                v18 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                if (v17 != NULL) {
                    if (v17->f0x74_32 != 0) {
                        v19 = 0;
                        v20 = (void *)v17->f0x78_64;
                        v21 = 0;
                        do {
                            v22 = (uint64_t)v19 << 3;
                            v23 = *(ptr_u *)(v20 + v22);
                            if (v21 >= v23->f0x2c_32) break;
                            if ((uint32_t)sub_142695740(v4, v23->f0x9c_16) != v11) goto continue_140fddce9;
                            v24 = *(ptr_u *)(v17->f0x78_64 + v22);
                            v25 = v24->f0x98_32;
                            v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
                            if (*(uint16_u *)(v26 + 8) != (uint16_t)(v25 >> 16)) {
                                v27 = NULL;
                            } else {
                                v27 = *(ptr_u *)v26;
                            }
                            v2 = local_1e4;
                            v18 = (uint32_t)sub_1437f3620(v24, local_1d8, v27);
                            goto L_b64;
                        continue_140fddce9:
                            v20 = (void *)v17->f0x78_64;
                            v28 = v21 + 1;
                            v29 = *(uint32_u *)(*(uint64_u *)(v20 + v22) + 44);
                            v30 = v19 + 1 - (v28 < v29);
                            v19 = v30;
                            v21 = v28 >= v29 ? 0 : v28;
                        } while (v19 < v17->f0x74_32);
                        v2 = local_1e4;
                    }
                }
            L_b64:
                sub_144e25ab0(v4, &local_1d0, v11);
                sub_1412364d0(v15, local_1d0, v18, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                v3 = (struct s_140fdd7d0_32 *)local_1e0;
            continue_b65:
                if (v10 == NULL) {
                    sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v3, v2);
                    return;
                }
                v8 = v10;
            }
        }
    } else if ((uint8_t)a3 != 0) {
        sub_1402917c0(v3);
    }
    v31 = (struct s_1437f4410_0 *)sub_141cc2ad0(v3->f0x9c_32);
    if (v31 != NULL) {
        sub_1437f4410(v31);
    }
    if (v4->f0x38_64 != 0) {
        sub_1450f0720(local_110, v4);
        v32 = *(ptr_u *)&local_108[8];
        if (v32 != NULL) {
            v33 = (struct s_140fdd7d0_35 *)v32->f0x90_64;
            while (v33 != NULL) {
                sub_1450f0720(local_1a0, v33->f0x80_64);
                v34 = *(ptr_u *)&local_1a0[16];
                v35 = v34;
                while (v35 != NULL) {
                    v36 = (struct s_140fdd7d0_37 *)v35->f0x98_64;
                    if (v36 != NULL) {
                        v37 = (void *)v36->f0x80_64;
                        goto L_b24;
                    }
                    v35 = (struct s_140fdd7d0_36 *)v35->f0x88_64;
                }
                v37 = NULL;
            L_b24:
                v38 = *(ptr_u *)&local_1a0[8];
                while (v38 != v37) {
                    if ((*(uint8_t *)(v38->f0x38_64 + 206) & 4) != 0) {
                        v39 = v38->f0x10_32;
                        v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
                        if (*(uint16_u *)(v40 + 8) == (uint16_t)(v39 >> 16)) {
                            v41 = *(ptr_u *)v40;
                            if (v41 != NULL && (v41->f0x154_8 & 1) != 0) {
                                v42 = (struct s_140fdd7d0_42 *)v41->f0x48_64;
                                if (v42 != NULL && (v43 = v42->f0x30_32, (((uint8_t)v43 != 3) | !(((uint32_t)28 >> (v43 & 0x1f)) & 1)) == 0)) {
                                    *(ptr_u *)local_1c8 = a1;
                                    *(uint32_u *)&local_1c8[8] = v39;
                                    *(ptr_u *)local_180 = local_1c8;
                                    *(ptr_u *)local_178 = (void *)sub_143d4bdd0;
                                    *(ptr_u *)&local_178[8] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_178[16] = (void *)sub_140004380;
                                    sub_1402e5b80(4, local_180);
                                }
                            }
                        }
                    }
                    if (v34 == NULL) {
                        v38 = NULL;
                        v34 = NULL;
                    } else {
                        v44 = (struct s_140fdd7d0_36 *)v34->f0xa0_64;
                        if (v44 == NULL) {
                            v38 = NULL;
                        } else {
                            v38 = (struct s_140fdd7d0_38 *)v44->f0x80_64;
                            v34 = v44;
                        }
                    }
                }
                sub_140735f40(local_1a0);
                v33 = (struct s_140fdd7d0_35 *)v33->f0x98_64;
            }
        }
        sub_140735f40(local_110);
        v3 = (struct s_140fdd7d0_32 *)local_1e0;
    }
    if ((uint8_t)(v3->f0xfa_8 - 9) > 2) {
        sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v3, v2);
        return;
    }
    *(uint64_u *)local_110 = 24;
    v45 = (uint64_t)local_99 & 0xfffffffffffffff0;
    local_1b8 = 0;
    if (v45 != 0) {
        *(ptr_u *)v45 = local_110;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143d4c610;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_141a9de00(v3, local_a8, 1, &local_1b8);
    v46 = *(uint32_u *)&local_110[4];
    if (v46 == 0) {
        sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v3, v2);
        return;
    }
    v47 = v3->f0x30_8;
    v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
    v49 = (uint32_t)(((uint64_t)v3 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
    v50 = (((uint32_t)v47 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)local_180 = v46 > 24 ? v46 : 24;
    memcpy(local_178, local_108, (uint64_t)v46 << 2);
    *(uint32_u *)&local_180[4] = v46;
    *(uint32_u *)&local_178[96] = v50;
    *(ptr_u *)local_1a0 = local_180;
    *(ptr_u *)&local_1a0[8] = (void *)sub_143d4c680;
    *(ptr_u *)&local_1a0[16] = (void *)sub_143d4c8c0;
    *(ptr_u *)&local_1a0[24] = (void *)sub_143d4c910;
    sub_1402e5b80(4, local_1a0);
    sub_1420a4630(*(uint64_u *)&g_14a9b3db0, v3, v2);
    return;
}
