#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145297ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/control/control_140d114c0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9020.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145297ba0(struct s_145297ba0_0 *a1, struct s_145297ba0_1 *a2, struct s_14046e690_0 *a3)
{
    uint64_t rsi;
    uint8_t v1, v5, v7, v8, v11, v12;
    void *v2, *v3, *v13, *v50, *v53, *v55, *v57;
    struct s_145297ba0_33 *v4;
    struct s_145297ba0_34 *v6;
    struct s_145297ba0_35 *v9;
    uint32_t v10, v14, v16, v17, v18, v21, v23, v25, v32, v33, v34, v37, v39, v41, v48;
    int8_t v15;
    bool v19, v22, v27, v31, v35, v38, v43, v47;
    uint64_t v20, v36, v49, v51, v52, v54, v56, v58;
    int64_t v24, v26, v28, v29, v30, v40, v42, v44, v45, v46;
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_61[33];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xf5_8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    *(uint64_u *)&local_61[25] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)(v2 + 4);
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v6->f0x8_8;
            if (v7 != 0) {
                v8 = v7;
            } else {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v9->f0x8_8;
            }
        } else {
            v8 = 1;
            v5 = *(uint32_u *)(v2 + 4);
        }
        v10 = *(uint64_u *)*(uint64_u *)&local_61[25] == 0 ? 0 : (uint32_t)(uint8_t)rsi;
        if (v8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        v11 = (uint8_t)v10 ^ v5;
        v12 = (v11 & 0x80) ^ ((v11 & 0x40) ^ ((v11 & 0x20) ^ (v11 & 0x10)) ^ ((v11 & 8) ^ (v11 & 4) ^ ((v11 & 2) ^ (((uint8_t)v10 & 0xfe) | (v5 & 1)))));
        rsi = ((uint64_t)v10 & 0xffffffffffffff00) | v12;
        *(uint8_t *)local_61 = v12;
        sub_14046de80(a2, *(uint32_u *)v2, a3, local_61);
        v13 = v2 + 4;
        v14 = *(uint32_u *)v13;
        if (((uint8_t)v14 & 1) == 0) {
            v15 = v14;
        } else {
            *(uint16_u *)local_74 = 0;
            *(uint8_t *)&local_74[2] = 0;
            *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
            if ((uint8_t)sub_14046e530(a2, *(uint32_u *)v2, 1, local_74) != 0) {
                v16 = *(uint32_u *)v2;
                *(ptr_u *)&local_61[1] = v3;
                *(ptr_u *)&local_61[9] = a3;
                sub_14046e690(a3, v16, 0, local_74);
                *(uint64_u *)&local_61[17] = *(uint32_u *)v2;
                v17 = a2->f0x4088_32;
                for (;;) {
                    if ((v17 & 0x10000ff) == 0) {
                        v18 = atomic_cas32((uint64_t)&a2->f0x4088_32, v17, v17 | 0x1000000);
                        v19 = v17 == v18;
                        if (v17 == v18) break;
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                    } else {
                        v20 = v17;
                        v21 = atomic_cas32((uint64_t)&a2->f0x4088_32, v17, v17 + 0x10000);
                        v22 = v17 == v21;
                        if (v17 != v21) {
                            v17 = v22 ? v20 : (uint64_t)v21;
                            continue;
                        }
                        v23 = ((uint32_t)a2->f0x4098_64 >> 7) & 0xffffff;
                        v24 = a2->f0x4098_64;
                        v25 = v23;
                        while (v25 != 0) {
                            if (v24 < 4294967296) {
                                pause();
                                v24 = a2->f0x4098_64;
                            } else {
                                v26 = atomic_cas64((uint64_t)&a2->f0x4098_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                v27 = v24 == v26;
                                v28 = v27 ? v24 : v26;
                                if (v24 == v28) goto L_b30;
                                v24 = v28;
                            }
                            v25 = v25 - 1;
                        }
                        v29 = a2->f0x4098_64;
                        do {
                            local_70 = v29;
                            for (; v29 <= 4294967295; v29 = local_70) {
                                if ((uint8_t)sub_140006180((void *)a2 + 0x4098, 1, &local_70) != 0) goto L_b30;
                            }
                            v30 = atomic_cas64((uint64_t)&a2->f0x4098_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                            v31 = v29 == v30;
                            v29 = v31 ? v29 : v30;
                        } while (local_70 != (uint64_t)v29);
                    L_b30:
                        v17 = v20;
                    }
                }
                sub_140438010(a2->f0x13d0_32, a2->f0x13e0_64, *(uint64_u *)&local_61[17]);
                sub_140465670((void *)a2 + 0x4088);
                a3 = *(ptr_u *)&local_61[9];
                v3 = *(ptr_u *)&local_61[1];
            }
            v15 = *(uint32_u *)v13;
        }
        if ((v15 & 2) != 0) {
            *(uint16_u *)local_74 = 0;
            *(uint8_t *)&local_74[2] = 0;
            *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
            if ((uint8_t)sub_14046e530(a2, (uint64_t)*(uint32_u *)v2 | 0x100000000, 1, local_74) != 0) {
                v32 = *(uint32_u *)v2;
                *(ptr_u *)&local_61[1] = v3;
                *(ptr_u *)&local_61[9] = a3;
                sub_14046e690(a3, v32, 1, local_74);
                *(uint64_u *)&local_61[17] = *(uint32_u *)v2;
                v33 = a2->f0x4088_32;
                for (;;) {
                    if ((v33 & 0x10000ff) == 0) {
                        v34 = atomic_cas32((uint64_t)&a2->f0x4088_32, v33, v33 | 0x1000000);
                        v35 = v33 == v34;
                        if (v33 == v34) break;
                        v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                    } else {
                        v36 = v33;
                        v37 = atomic_cas32((uint64_t)&a2->f0x4088_32, v33, v33 + 0x10000);
                        v38 = v33 == v37;
                        if (v33 != v37) {
                            v33 = v38 ? v36 : (uint64_t)v37;
                            continue;
                        }
                        v39 = ((uint32_t)a2->f0x4098_64 >> 7) & 0xffffff;
                        v40 = a2->f0x4098_64;
                        v41 = v39;
                        while (v41 != 0) {
                            if (v40 < 4294967296) {
                                pause();
                                v40 = a2->f0x4098_64;
                            } else {
                                v42 = atomic_cas64((uint64_t)&a2->f0x4098_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v43 = v40 == v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b49;
                                v40 = v44;
                            }
                            v41 = v41 - 1;
                        }
                        v45 = a2->f0x4098_64;
                        do {
                            local_70 = v45;
                            for (; v45 <= 4294967295; v45 = local_70) {
                                if ((uint8_t)sub_140006180((void *)a2 + 0x4098, 1, &local_70) != 0) goto L_b49;
                            }
                            v46 = atomic_cas64((uint64_t)&a2->f0x4098_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v47 = v45 == v46;
                            v45 = v47 ? v45 : v46;
                        } while (local_70 != (uint64_t)v45);
                    L_b49:
                        v33 = v36;
                    }
                }
                sub_140438010(a2->f0x13d0_32, a2->f0x13e0_64, *(uint64_u *)&local_61[17] | 0x100000000);
                sub_140465670((void *)a2 + 0x4088);
                a3 = *(ptr_u *)&local_61[9];
                v3 = *(ptr_u *)&local_61[1];
            }
            v15 = *(uint32_u *)v13;
        }
        if ((v15 & 4) != 0) {
            *(uint16_u *)local_74 = 0;
            *(uint8_t *)&local_74[2] = 0;
            *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
            if ((uint8_t)sub_14046e530(a2, (uint64_t)*(uint32_u *)v2 | 0x200000000, 1, local_74) != 0) {
                v48 = *(uint32_u *)v2;
                *(ptr_u *)&local_61[9] = (void *)a2 + 0x4088;
                sub_14046e690(a3, v48, 2, local_74);
                v49 = (uint64_t)*(uint32_u *)v2 | 0x200000000;
                sub_140d114c0(&local_70, *(uint64_u *)&local_61[9]);
                sub_140438010(a2->f0x13d0_32, a2->f0x13e0_64, v49);
                sub_140465670(local_70);
            }
            v15 = *(uint32_u *)v13;
        }
        if ((v15 & 8) != 0) {
            *(ptr_u *)&local_61[1] = v3;
            *(uint16_u *)local_74 = 0;
            *(uint8_t *)&local_74[2] = 0;
            *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
            if ((uint8_t)sub_14046e530(a2, (uint64_t)*(uint32_u *)v2 | 0x300000000, 1, local_74) != 0) {
                v50 = (void *)a2 + 0x4088;
                sub_14046e690(a3, *(uint32_u *)v2, 3, local_74);
                v51 = (uint64_t)*(uint32_u *)v2 | 0x300000000;
                sub_140d114c0(&local_70, v50);
                sub_140438010(a2->f0x13d0_32, a2->f0x13e0_64, v51);
                sub_140465670(local_70);
            }
            v15 = *(uint32_u *)v13;
            v3 = *(ptr_u *)&local_61[1];
        }
        if ((v15 & 0x10) != 0) {
            *(uint16_u *)local_74 = 0;
            *(uint8_t *)&local_74[2] = 0;
            *(ptr_u *)&local_61[1] = v3;
            *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
            if ((uint8_t)sub_1431fc690((uint64_t)*(uint32_u *)v2 | 0x400000000) != 0) {
                sub_14046e690(a3, *(uint32_u *)v2, 4, local_74);
                v52 = (uint64_t)*(uint32_u *)v2 | 0x400000000;
                sub_140d114c0(&local_70, &g_149dc5d30);
                sub_140438010(*(uint32_u *)&g_149dc5d50, *(uint64_u *)&g_149dc5d60, v52);
                sub_140465670(local_70);
            }
            v15 = *(uint32_u *)v13;
            v3 = *(ptr_u *)&local_61[1];
        }
        if ((v15 & 0x20) != 0) {
            *(ptr_u *)&local_61[1] = v3;
            *(uint16_u *)local_74 = 0;
            *(uint8_t *)&local_74[2] = 0;
            *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
            if ((uint8_t)sub_14046e530(a2, (uint64_t)*(uint32_u *)v2 | 0x500000000, 1, local_74) != 0) {
                v53 = (void *)a2 + 0x4088;
                sub_14046e690(a3, *(uint32_u *)v2, 5, local_74);
                v54 = (uint64_t)*(uint32_u *)v2 | 0x500000000;
                sub_140d114c0(&local_70, v53);
                sub_140438010(a2->f0x13d0_32, a2->f0x13e0_64, v54);
                sub_140465670(local_70);
            }
            v15 = *(uint32_u *)v13;
            v3 = *(ptr_u *)&local_61[1];
        }
        if ((v15 & 0x40) != 0) {
            *(ptr_u *)&local_61[1] = v3;
            *(uint16_u *)local_74 = 0;
            *(uint8_t *)&local_74[2] = 0;
            *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
            if ((uint8_t)sub_14046e530(a2, (uint64_t)*(uint32_u *)v2 | 0x600000000, 1, local_74) != 0) {
                v55 = (void *)a2 + 0x4088;
                sub_14046e690(a3, *(uint32_u *)v2, 6, local_74);
                v56 = (uint64_t)*(uint32_u *)v2 | 0x600000000;
                sub_140d114c0(&local_70, v55);
                sub_140438010(a2->f0x13d0_32, a2->f0x13e0_64, v56);
                sub_140465670(local_70);
            }
            v15 = *(uint32_u *)v13;
            v3 = *(ptr_u *)&local_61[1];
        }
        if (v15 >= 0) goto continue_b16;
        *(ptr_u *)&local_61[1] = v3;
        *(uint16_u *)local_74 = 0;
        *(uint8_t *)&local_74[2] = 0;
        *(uint8_t *)&local_74[3] = (*(uint8_t *)&local_74[3] & 0xfc) | 2;
        if ((uint8_t)sub_14046e530(a2, (uint64_t)*(uint32_u *)v2 | 0x700000000, 1, local_74) != 0) {
            v57 = (void *)a2 + 0x4088;
            sub_14046e690(a3, *(uint32_u *)v2, 7, local_74);
            v58 = (uint64_t)*(uint32_u *)v2 | 0x700000000;
            sub_140d114c0(&local_70, v57);
            sub_140438010(a2->f0x13d0_32, a2->f0x13e0_64, v58);
            sub_140465670(local_70);
        }
        v3 = *(ptr_u *)&local_61[1];
    continue_b16:
        v2 = v2 + 8;
    } while (v2 != v3);
    return;
}
