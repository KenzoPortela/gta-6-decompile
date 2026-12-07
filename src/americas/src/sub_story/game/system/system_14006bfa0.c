#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14006bfa0(struct s_14006bfa0_0 *a1, uint64_t a2)
{
    void *v1, *v12, *v13, *v16, *v17, *v22, *v33, *v34, *v37, *v38, *v43, *v48, *v51, *v54, *v56;
    uint32_t v2, v4, v20, v41, v45, v47, v52, v53, v61;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v15, v18, v19, v21, v23, v25, v26, v29, v32, v36, v39, v40,
        v42, v44, v49, v50, v55, v57, v58, v60;
    uint8_t v5, v24, v27, v28, v30, v31, v46, v59;
    struct s_14006bfa0_32 *v14;
    struct s_14006bfa0_33 *v35;
    uint8_t local_21f;
    uint8_t local_21e[23];
    uint8_t local_1f1[97];
    uint8_t local_190[104];
    uint8_t local_128[104];
    uint8_t local_c0[104];

    v1 = (void *)a1 + 200;
    *(ptr_u *)&local_21e[14] = v1;
    sub_140004b40(v1);
    if (a1->f0x14_32 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        local_21f = a2;
        v3 = (uint64_t)local_1f1 & 0xfffffffffffffff0;
        *(uint8_t *)&local_21e[1] = a2;
        *(uint32_u *)&local_21e[2] = v2;
        v4 = 0;
        v5 = a2;
        do {
            v6 = (uint64_t)v4 * 120;
            v7 = a1->f0x18_64 + v6;
            *(uint8_t *)&local_21e[22] = *(uint8_t *)v7;
            v8 = *(uint64_u *)(v7 + 96);
            if (v8 != 0) {
                ((fn_t)v8)(v3, (v7 + 23) & 0xfffffffffffffff0);
            }
            v9 = *(uint64_u *)(v7 + 88);
            *(uint64_u *)&local_1f1[65] = v9;
            *(uint64_u *)&local_1f1[73] = v8;
            *(uint64_u *)&local_1f1[81] = *(uint64_u *)(v7 + 104);
            v10 = *(uint64_u *)(v7 + 112);
            *(uint64_u *)&local_1f1[89] = v10;
            if (v5 == 0) {
                if ((*(uint8_t *)&local_21e[22] & 8) != 0) {
                    if (*(uint32_u *)&local_21e[2] < (uint32_t)v10) goto L_b45;
                    v11 = a1->f0x14_32;
                    v12 = (void *)a1->f0x18_64;
                    v13 = v12 + v6;
                    v14 = v13 + 120;
                    v15 = v11 * 120 + (uint64_t)v12;
                    if ((uint64_t)v14 != v15) {
                        v16 = v13 + 143;
                        do {
                            *(uint8_t *)((void *)v14 - 120) = v14->f0x0_8;
                            v17 = (void *)v14 - 16;
                            v18 = *(uint64_u *)v17;
                            if (v18 != 0) {
                                ((fn_t)v18)(((uint64_t)v16 - 120) & 0xfffffffffffffff0);
                            }
                            v19 = v14->f0x60_64;
                            if (v19 != 0) {
                                ((fn_t)v19)(((uint64_t)v16 - 120) & 0xfffffffffffffff0, (uint64_t)v16 & 0xfffffffffffffff0);
                            }
                            *(uint64_u *)((void *)v14 - 32) = v14->f0x58_64;
                            *(uint64_u *)((void *)v14 - 24) = v19;
                            *(uint128_u *)v17 = *(uint128_u *)((void *)v14 + 104);
                            v14 = (void *)v14 + 120;
                            v16 = v16 + 120;
                        } while ((uint64_t)v14 != v15);
                        v11 = a1->f0x14_32;
                        v12 = (void *)a1->f0x18_64;
                    }
                    v20 = (uint32_t)v11 - 1;
                    v4 = v4 - 1;
                    v21 = (uint64_t)v20 * 120;
                    a1->f0x14_32 = v20;
                    v22 = v12 + v21;
                    v23 = *(uint64_u *)(v22 + 104);
                    if (v23 == 0) goto L_b45;
                    ((fn_t)v23)(((uint64_t)v22 + 23) & 0xfffffffffffffff0, v21);
                    goto L_b45;
                }
                if (*(uint32_u *)&local_21e[2] < (uint32_t)v10) goto L_b45;
                v24 = 0;
            } else {
                if ((*(uint8_t *)&local_21e[22] & 8) == 0) goto L_b45;
                v24 = *(uint32_u *)&local_21e[2] < (uint32_t)v10;
            }
            v25 = v10 >> 32;
            v26 = sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, v25);
            *(uint8_t *)local_21e = 0;
            v27 = v26 == 0;
            if ((*(uint8_t *)&local_21e[1] & v27) != 0) {
                v28 = 0;
                v29 = 0;
            } else if (v9 == 0) {
                v28 = 0;
                v29 = 1;
            } else {
                v29 = ((fn_t)v9)(v3, local_21e, v25);
                v28 = *(uint8_t *)local_21e;
            }
            v30 = (v28 == 0) & (uint8_t)v29;
            if (v24 == 0) {
                v31 = (*(uint64_u *)&local_1f1[65] == 0) | v30;
            } else {
                v31 = v30;
            }
            if (v31 != 0 || (v28 & 1) != 0) {
                v32 = a1->f0x14_32;
                v33 = (void *)a1->f0x18_64;
                v34 = v33 + v6;
                v35 = v34 + 120;
                v36 = v32 * 120 + (uint64_t)v33;
                if ((uint64_t)v35 != v36) {
                    v37 = v34 + 143;
                    do {
                        *(uint8_t *)((void *)v35 - 120) = v35->f0x0_8;
                        v38 = (void *)v35 - 16;
                        v39 = *(uint64_u *)v38;
                        if (v39 != 0) {
                            ((fn_t)v39)(((uint64_t)v37 - 120) & 0xfffffffffffffff0);
                        }
                        v40 = v35->f0x60_64;
                        if (v40 != 0) {
                            *(uint64_u *)&local_21e[6] = v40;
                            ((fn_t)*(uint64_u *)&local_21e[6])(((uint64_t)v37 - 120) & 0xfffffffffffffff0, (uint64_t)v37 & 0xfffffffffffffff0, v40);
                            v40 = *(uint64_u *)&local_21e[6];
                        }
                        *(uint64_u *)((void *)v35 - 32) = v35->f0x58_64;
                        *(uint64_u *)((void *)v35 - 24) = v40;
                        *(uint128_u *)v38 = *(uint128_u *)((void *)v35 + 104);
                        v35 = (void *)v35 + 120;
                        v37 = v37 + 120;
                    } while ((uint64_t)v35 != v36);
                    v32 = a1->f0x14_32;
                    v33 = (void *)a1->f0x18_64;
                }
                v41 = (uint32_t)v32 - 1;
                v4 = v4 - 1;
                v42 = (uint64_t)v41 * 120;
                a1->f0x14_32 = v41;
                v43 = v33 + v42;
                v44 = *(uint64_u *)(v43 + 104);
                if (v44 != 0) {
                    ((fn_t)v44)(((uint64_t)v43 + 23) & 0xfffffffffffffff0, v42);
                }
            }
            v45 = *(uint32_u *)&local_1f1[93];
            if (v45 != 0x890e20e3) {
                if (v45 == 0x1d9fe65) {
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                } else {
                    if (v45 != 0x35d5d599) goto L_b31;
                    a1->f0x62_8 = a1->f0x62_8 & 0xfe;
                    v46 = *(uint8_t *)&local_21e[22];
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_14006c4f0(a1, &g_146700b8c, 10, v46 & 1, 0, 0, 0, 0, local_c0, 0);
                }
                v5 = local_21f;
                goto L_b45;
            }
            if ((uint8_t)sub_14006bd80(a1->f0x8_64, a1->f0x61_8) == 0) {
                v47 = a1->f0x6c_32;
                v5 = local_21f;
                if (v47 != 0) {
                    v48 = (void *)a1->f0x70_64;
                    v49 = ((uint64_t)v47 << 3) + ((uint64_t)v47 << 5);
                    v50 = 0;
                    do {
                        v51 = v48 + v50;
                        v52 = (uint32_t)*(uint8_t *)(v51 + 37) & 0xf;
                        if (v52 != 1 && v52 != 4) {
                            *(uint128_u *)&local_128[80] = 0;
                            *(uint64_u *)&local_128[96] = 0;
                            sub_14006c4f0(a1, *(uint64_u *)(v51 + 8) + 16, 10, 0, 0, 0, 0, 0, local_128, 0);
                        }
                        v50 = v50 + 40;
                    } while (v49 != v50);
                }
                v53 = a1->f0x14_32;
                if (v53 != 0) {
                    v54 = (void *)a1->f0x18_64;
                    v55 = (uint64_t)v53 * 120;
                    v56 = v54 + 23;
                    v57 = 0;
                    do {
                        v58 = *(uint64_u *)(v54 + v57 + 104);
                        if (v58 != 0) {
                            ((fn_t)v58)(((uint64_t)v56 + v57) & 0xfffffffffffffff0);
                        }
                        v57 = v57 + 120;
                    } while (v55 != v57);
                }
                a1->f0x14_32 = 0;
                a1->f0x61_8 = a1->f0x61_8 | 0x80;
                goto L_b45;
            }
        L_b31:
            v5 = local_21f;
            if (((v30 ^ 1) | v27) == 0) {
                v59 = *(uint8_t *)&local_21e[22];
                *(uint128_u *)&local_190[80] = 0;
                *(uint64_u *)&local_190[96] = 0;
                sub_14006c4f0(a1, &local_1f1[93], v59 >> 4, v59 & 1, (v59 & 2) >> 1, (v59 & 4) >> 2, 0, 0, local_190, 0);
            }
        L_b45:
            v60 = *(uint64_u *)&local_1f1[81];
            if (v60 != 0) {
                ((fn_t)v60)(v3);
            }
            v61 = v4 + 1;
            v4 = v61;
        } while (v4 < a1->f0x14_32);
    }
    a1->f0x61_8 = a1->f0x61_8 & 0xfe;
    sub_144d9dab0(*(uint64_u *)&local_21e[14]);
    return;
}
