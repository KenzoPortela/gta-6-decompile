#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d4030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404de320.h"
#include "americas/src/sub_story/game/audio/audio_1404de5f0.h"
#include "americas/src/sub_story/game/audio/audio_1404de630.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/network/network_1456c40f0.h"

void sub_1452d4030(struct class_1465c63a0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint32_t v2, v4, v5, v6, v12, v14, v15, v16, v17, v18, v21, v22, v25, v27, v28, v29, v30, v31, v32,
        v33, v35, v38, v43, v45, v49, v50, v53, v64, v67, v72;
    void *v3, *v11, *v19, *v23, *v26, *v36, *v40, *v51, *v55, *v59, *v65, *v69;
    uint64_t v7, v8, v9, v10, v37, v39, v42, v44, v46, v52, v54, v57, v62, v63, v66, v68, v71;
    struct s_1452d4030_32 *v13;
    uint128_t v20, v24;
    struct s_1415642d0_0 *v34;
    struct s_1452d4030_37 *v41;
    struct class_1465c6480 *v47;
    struct s_1452d4030_33 *v48;
    struct s_1452d4030_40 *v56;
    struct s_140264ac0_0 *v58;
    struct s_1452d4030_38 *v60;
    struct s_1404b8950_0 *v61;
    struct s_1452d4030_35 *v70;
    uint8_t local_9c[44];
    uint8_t local_70[17];
    uint8_t local_58[24];

    if (a1->f0x38_32 != 0x8681fb6c) {
        return;
    }
    v1 = (struct s_140264ac0_0 *)sub_1404de5f0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x58_32;
    v3 = (void *)a1->f0x60_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1680;
    v8 = (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf) * 104;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    *(ptr_u *)&local_58[16] = (void *)a1 + 48;
    *(ptr_u *)&local_9c[36] = (void *)a1 + 32;
    v10 = v8 + 16;
    do {
        v11 = v3 + v10;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)local_9c = v12;
        if (*(uint32_u *)(v11 + 12) != 0) {
            v13 = *(ptr_u *)(v11 + 16);
            v14 = a1->f0x20_32;
            *(ptr_u *)&local_9c[12] = v13;
            if (v14 != 0) {
                v15 = v14 - 1;
                v16 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = (v17 >> 16) ^ v17;
                v19 = (void *)a1->f0x28_64;
                v20 = (uint8_t)v18 & 0x7f;
                v21 = v18 >> 7;
                for (;;) {
                    v22 = v21 & v15;
                    v23 = v19 + (uint64_t)v22 * 784;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v26 + v28 * 48) != v12) goto continue_1452d4280;
                            v13 = *(ptr_u *)&local_9c[12];
                            v29 = (v22 << 4) | v28;
                            if (v29 == -1) {
                                v30 = 0x36cd9e35;
                                goto L_b31;
                            }
                            v31 = *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 784 + (v28 & 0xf) * 48 + 36);
                            if (v31 == v13->f0xc_32) goto L_b17;
                            v30 = v31;
                            goto L_b31;
                        continue_1452d4280:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
                v13 = *(ptr_u *)&local_9c[12];
            }
            v30 = 0x36cd9e35;
        L_b31:
            *(ptr_u *)&local_9c[4] = v1;
            if (v12 == 0x3bd45fff) {
                v33 = v13->f0x18_32;
                v13->f0x18_32 = v33 > 1000 ? v33 : 1000;
                v34 = *(ptr_u *)&local_9c[36];
                v13->f0x24_32 = *(uint32_u *)&g_14abbef40;
                sub_1415642d0(v34, local_70, local_9c);
                v35 = *(uint32_u *)&local_70[12];
                v36 = *(ptr_u *)local_70;
                v37 = v35 >> 4;
                v38 = (uint64_t)(v35 & 0xf) * 3;
                if (*(uint8_t *)&local_70[16] == 1) {
                    *(ptr_u *)&local_9c[28] = v36;
                    v39 = (v38 << 4) + (v37 * 784 + (uint64_t)v36);
                    v40 = (void *)(v39 + 24);
                    *(ptr_u *)&local_9c[20] = v40;
                    *(uint32_u *)(v39 + 16) = 0x3bd45fff;
                    sub_14055c560(v40);
                    v36 = *(ptr_u *)&local_9c[28];
                    *(uint64_u *)(*(uint64_u *)&local_9c[20] + 32) = 0;
                }
                v41 = *(ptr_u *)&local_9c[12];
                v42 = (v38 << 4) + ((uint64_t)v36 + v37 * 784);
                *(uint64_u *)(v42 + 56) = v41->f0x20_64;
                *(v256_u *)(v42 + 24) = *(v256_u *)v41;
                v1 = *(ptr_u *)&local_9c[4];
                *(uint32_u *)local_70 = v41->f0xc_32;
                sub_1404b8950(v1, 0x3bd45fff, local_70, 0x8000);
                *(uint8_t *)local_70 = 1;
                sub_140264ac0(v1, v41->f0xc_32, local_70, 1);
            } else if (v12 == 0xb07746c0) {
                sub_1456c40f0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                v43 = *(uint32_u *)&local_70[12];
                v44 = (v43 & 0xf) * 48 + ((uint64_t)(v43 >> 4) * 784 + *(uint64_u *)local_70);
                *(uint64_u *)(v44 + 56) = v13->f0x20_64;
                *(v256_u *)(v44 + 24) = *(v256_u *)v13;
                sub_1404b8950(v1, 0xb07746c0, (void *)v13 + 28, 0x8000);
            } else if (v13->f0x15_8 == 1) {
                sub_1456c40f0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                v45 = *(uint32_u *)&local_70[12];
                v46 = (v45 & 0xf) * 48 + ((uint64_t)(v45 >> 4) * 784 + *(uint64_u *)local_70);
                *(uint64_u *)(v46 + 56) = v13->f0x20_64;
                *(v256_u *)(v46 + 24) = *(v256_u *)v13;
                v1 = *(ptr_u *)&local_9c[4];
                *(uint32_u *)local_70 = v13->f0xc_32;
                sub_1404b8950(v1, v12, local_70, 0x8000);
                *(uint8_t *)local_70 = 1;
                sub_140264ac0(v1, 0x607ab487, local_70, 10);
            } else {
                *(uint64_u *)local_58 = 0;
                v47 = (struct class_1465c6480 *)a1->f0x70_64;
                if ((uint8_t)sub_1404de630(v47->f0x8_64, v47->f0x10_16, local_58, v13->f0x8_32, v13->f0xc_32, v30) != 0) {
                    v48 = *(ptr_u *)&local_9c[12];
                    v49 = v48->f0x18_32;
                    v48->f0x18_32 = v49 > 1000 ? v49 : 1000;
                    v48->f0x24_32 = *(uint32_u *)&g_14abbef40;
                    if (v30 != 0x36cd9e35) {
                        if (v12 == 0xa4b0ff16) {
                            sub_1415642d0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                            v50 = *(uint32_u *)&local_70[12];
                            v51 = *(ptr_u *)local_70;
                            v52 = v50 >> 4;
                            v53 = (uint64_t)(v50 & 0xf) * 3;
                            if (*(uint8_t *)&local_70[16] == 1) {
                                *(ptr_u *)&local_9c[28] = v51;
                                v54 = (v53 << 4) + (v52 * 784 + (uint64_t)v51);
                                v55 = (void *)(v54 + 24);
                                *(ptr_u *)&local_9c[20] = v55;
                                *(uint32_u *)(v54 + 16) = 0xa4b0ff16;
                                sub_14055c560(v55);
                                v51 = *(ptr_u *)&local_9c[28];
                                *(uint64_u *)(*(uint64_u *)&local_9c[20] + 32) = 0;
                            }
                            v56 = *(ptr_u *)&local_9c[12];
                            v57 = (v53 << 4) + ((uint64_t)v51 + v52 * 784);
                            *(uint64_u *)(v57 + 56) = v56->f0x20_64;
                            *(v256_u *)(v57 + 24) = *(v256_u *)v56;
                            v58 = *(ptr_u *)&local_9c[4];
                            *(uint32_u *)local_70 = v56->f0xc_32;
                            sub_1404b8950(v58, 0xa4b0ff16, local_70, 0x8000);
                            v59 = *(ptr_u *)local_58;
                            *(uint8_t *)local_70 = 1;
                            sub_140264ac0(v58, *(uint32_u *)v59, local_70, 1);
                            goto L_b40;
                        }
                        v60 = *(ptr_u *)&local_58[16];
                        v61 = *(ptr_u *)&local_9c[4];
                        v60->f0x20_64 = v48->f0x20_64;
                        *(v256_u *)v60 = *(v256_u *)v48;
                        *(uint32_u *)local_70 = a1->f0x3c_32;
                        sub_1404b8950(v61, 0xc0eadf3, local_70, 0x8000);
                        v62 = 0x9cf2a7e0;
                        v63 = *(uint64_u *)local_58;
                    } else {
                        sub_1415642d0(*(uint64_u *)&local_9c[36], local_70, local_9c);
                        v64 = *(uint32_u *)&local_70[12];
                        v65 = *(ptr_u *)local_70;
                        v66 = v64 >> 4;
                        v67 = (uint64_t)(v64 & 0xf) * 3;
                        if (*(uint8_t *)&local_70[16] == 1) {
                            *(uint64_u *)&local_9c[20] = v66;
                            *(ptr_u *)&local_9c[28] = v65;
                            v68 = (v67 << 4) + (v66 * 784 + (uint64_t)v65);
                            v69 = (void *)(v68 + 24);
                            *(ptr_u *)&local_58[8] = v69;
                            *(uint32_u *)(v68 + 16) = v12;
                            sub_14055c560(v69);
                            v66 = *(uint64_u *)&local_9c[20];
                            v65 = *(ptr_u *)&local_9c[28];
                            *(uint64_u *)(*(uint64_u *)&local_58[8] + 32) = 0;
                        }
                        v70 = *(ptr_u *)&local_9c[12];
                        v71 = (v67 << 4) + ((uint64_t)v65 + v66 * 784);
                        *(uint64_u *)(v71 + 56) = v70->f0x20_64;
                        *(v256_u *)(v71 + 24) = *(v256_u *)v70;
                        v61 = *(ptr_u *)&local_9c[4];
                        *(uint32_u *)local_70 = v70->f0xc_32;
                        v62 = v12;
                        v63 = (uint64_t)local_70;
                    }
                    sub_1404b8950(v61, v62, v63, 0x8000);
                }
            L_b40:
                v1 = *(ptr_u *)&local_9c[4];
            }
        }
    L_b17:
        if (v5 == v4) {
            v72 = v4;
            goto continue_b24;
        }
        v72 = v5 + 1;
        for (;;) {
            if (v72 >= v4) {
                if (v72 == v4) {
                    v72 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v72 >> 4) * 1680 + (v72 & 0xf)))) break;
            v72 = v72 + 1;
        }
    continue_b24:
        v10 = (uint64_t)(v72 >> 4) * 1680 + (v72 & 0xf) * 104 + 16;
        v5 = v72;
    } while (v10 != v9);
    return;
}
