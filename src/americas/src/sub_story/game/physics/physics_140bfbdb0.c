#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/physics/physics_140bfca20.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"
#include "americas/src/sub_story/game/physics/physics_1453dc080.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140bfbdb0(void *a1)
{
    uint32_t v1, v6, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v25, v26, v27, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v47, v48, v49, v50, v51, v54, v55, v58, v60,
        v61, v62, v63, v65, v68, v70, v71, v72, v73, v74, v75, v76, v81, v82, v85, v86, v87, v88, v89,
        v94, v95, v97, v98, v99, v101, v102, v103, v107, v110, v114, v115, v116, v119;
    uint64_t v2, v3, v4, v5, v7, v14, v17, v24, v28, v39, v41, v42, v44, v45, v56, v59, v66, v69, v77,
        v78, v79, v83, v84, v90, v91, v92, v96, v100, v104, v108, v109, v112, v113, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138;
    uint8_t v11;
    uint128_t v15, v31, v52, v53, v57, v67, v80, v93;
    void *v64, *v105, *v117;
    struct s_140bfbdb0_32 *v106;
    struct s_140bfbdb0_33 *v111;
    struct s_140bfbdb0_34 *v118;
    uint8_t local_30b8[72];
    uint32_t local_306c;
    uint8_t local_3068[24];
    uint32_t local_304c;
    uint8_t local_3048[24];
    uint8_t local_3028[8448];
    uint32_t local_e28;

    __chkstk();
    *(uint128_t *)local_3048 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a1, u128(0xc7000000c4d48000, 0xc7000000c7000000)), u128(0x470000004528c000, 0x4700000047000000));
    sub_144e99360(&local_304c, local_3048);
    v1 = local_304c;
    if (__builtin_expect(!!(*(uint32_u *)&g_14a14bfe0 == v1), 1)) {
        return;
    }
    *(uint32_u *)&local_30b8[64] = v1;
    *(uint64_u *)&local_3048[16] = 32;
    *(uint64_u *)local_3028 = 0x8080808080808080;
    *(uint64_u *)&local_3028[8] = 0x8080808080808080;
    *(uint64_u *)&local_3028[272] = 0x8080808080808080;
    *(uint64_u *)&local_3028[280] = 0x8080808080808080;
    *(uint64_u *)&local_3028[544] = 0x8080808080808080;
    *(uint64_u *)&local_3028[552] = 0x8080808080808080;
    *(uint64_u *)&local_3028[816] = 0x8080808080808080;
    *(uint64_u *)&local_3028[824] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1088] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1096] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1360] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1368] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1632] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1640] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1904] = 0x8080808080808080;
    *(uint64_u *)&local_3028[1912] = 0x8080808080808080;
    *(uint64_u *)&local_3028[2176] = 0x8080808080808080;
    *(uint64_u *)&local_3028[2184] = 0x8080808080808080;
    *(uint64_u *)&local_3028[2448] = 0x8080808080808080;
    *(uint64_u *)&local_3028[2456] = 0x8080808080808080;
    *(uint64_u *)&local_3028[2720] = 0x8080808080808080;
    *(uint64_u *)&local_3028[2728] = 0x8080808080808080;
    *(uint64_u *)&local_3028[2992] = 0x8080808080808080;
    *(uint64_u *)&local_3028[3000] = 0x8080808080808080;
    *(uint64_u *)&local_3028[3264] = 0x8080808080808080;
    *(uint64_u *)&local_3028[3272] = 0x8080808080808080;
    *(uint64_u *)&local_3028[3536] = 0x8080808080808080;
    *(uint64_u *)&local_3028[3544] = 0x8080808080808080;
    *(uint64_u *)&local_3028[3808] = 0x8080808080808080;
    *(uint64_u *)&local_3028[3816] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4080] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4088] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4352] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4360] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4624] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4632] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4896] = 0x8080808080808080;
    *(uint64_u *)&local_3028[4904] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5168] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5176] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5440] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5448] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5712] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5720] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5984] = 0x8080808080808080;
    *(uint64_u *)&local_3028[5992] = 0x8080808080808080;
    *(uint64_u *)&local_3028[6256] = 0x8080808080808080;
    *(uint64_u *)&local_3028[6264] = 0x8080808080808080;
    *(uint64_u *)&local_3028[6528] = 0x8080808080808080;
    *(uint64_u *)&local_3028[6536] = 0x8080808080808080;
    *(uint64_u *)&local_3028[6800] = 0x8080808080808080;
    *(uint64_u *)&local_3028[6808] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7072] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7080] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7344] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7352] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7616] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7624] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7888] = 0x8080808080808080;
    *(uint64_u *)&local_3028[7896] = 0x8080808080808080;
    *(uint64_u *)&local_3028[8160] = 0x8080808080808080;
    *(uint64_u *)&local_3028[8168] = 0x8080808080808080;
    *(uint64_u *)&local_3028[8432] = 0x8080808080808080;
    *(uint64_u *)&local_3028[8440] = 0x8080808080808080;
    v2 = 0;
    do {
        *(uint64_u *)&local_30b8[40] = v2;
        v3 = v2 * 672 + (uint64_t)g_14a04ec30;
        v4 = 0;
        do {
            v5 = (v4 << 5) + v3;
            sub_140bfc940(&local_e28, *(uint32_u *)(v5 + 8));
            v6 = local_e28;
            v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v7 = *(uint64_u *)v5;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            *(uint32_u *)&local_30b8[32] = 31;
            if (((uint8_t)v6 & 1) != 0) {
                for (;;) {
                    v13 = v12 & *(uint32_u *)&local_30b8[32];
                    v14 = (uint64_t)local_3028 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = *(uint32_u *)(v17 + (v19 << 4));
                            if (__builtin_expect(!!(((v20 != v6) | (((uint8_t)v20 & 1) == 0)) == 0), 1)) {
                                v21 = v19 | (v13 << 4);
                                if (v21 == 512) {
                                    v22 = 512;
                                } else {
                                    v23 = v21;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                            v22 = v23;
                                            goto L_b136;
                                        }
                                        v23 = v23 + 1;
                                    } while (v23 != 512);
                                    v22 = 512;
                                }
                            L_b136:
                                v24 = v22 >> 4;
                                v25 = v22 & 0xf;
                                goto continue_b15;
                            }
                            v26 = (v18 - 1) & v18;
                            if (v26 == 0) break;
                            v18 = v26;
                        }
                    }
                    v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v27 != 0) {
                        v28 = v13;
                        v29 = v27;
                        break;
                    }
                    v12 = v13 + 1;
                }
            } else {
                for (;;) {
                    v30 = v12 & *(uint32_u *)&local_30b8[32];
                    v31 = *(uint128_t *)(local_3028 + (uint64_t)v30 * 272);
                    v12 = v30 + 1;
                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    if (v32 != 0) {
                        v28 = v30;
                        v29 = v32;
                        break;
                    }
                }
            }
            v33 = *(uint32_u *)&local_3048[20];
            if (v33 == 445) {
                __trap("bp");
            }
            v34 = ctz32(v29);
            v35 = ((uint32_t)v28 << 4) | v34;
            *(uint8_t *)(local_3028 + v28 * 272 + v34) = v11;
            *(uint32_u *)&local_3048[20] = v33 + 1;
            if (v35 == 512) {
                v36 = 512;
            } else {
                v37 = v35;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) {
                        v36 = v37;
                        goto L_b14;
                    }
                    v37 = v37 + 1;
                } while (v37 != 512);
                v36 = 512;
            }
        L_b14:
            v38 = v36 & 0xf;
            v24 = v36 >> 4;
            *(uint32_u *)(local_3028 + v24 * 272 + (v38 << 4) + 16) = v6;
            v25 = v38;
        continue_b15:
            *(uint64_u *)(local_3028 + v24 * 272 + (v25 << 4) + 24) = v7;
            v4 = v4 + 1;
        } while (v4 != 21);
        v39 = *(uint64_u *)&local_30b8[40];
        v2 = v39 + 1;
    } while (v39 != 20);
    v40 = *(uint32_u *)&local_3048[20];
    *(uint32_u *)&g_14a14bfe0 = *(uint32_u *)&local_30b8[64];
    v41 = 0;
    v42 = 32;
    v43 = 0;
    do {
        *(uint64_u *)&local_30b8[56] = v42;
        *(uint64_u *)&local_3068[16] = v41;
        *(ptr_u *)&local_30b8[64] = (void *)g_14a04ec30 + v41 * 672;
        v44 = 0;
        do {
            v45 = (v44 << 5) + *(uint64_u *)&local_30b8[64];
            v46 = *(uint32_u *)(v45 + 8);
            *(uint64_u *)&local_30b8[40] = v45;
            sub_140bfc940(&local_306c, v46);
            v47 = local_306c;
            if (((uint8_t)v47 & 1) != 0) {
                v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                v50 = (v49 >> 16) ^ v49;
                v51 = v50 >> 7;
                v52 = (uint8_t)v50 & 0x7f;
                v53 = v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v54 = v51;
                for (;;) {
                    v55 = v54 & *(uint32_u *)&local_30b8[32];
                    v56 = (uint64_t)local_3028 + (uint64_t)v55 * 272;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v53));
                    if (__builtin_expect(!!(v58 != 0), 0)) {
                        v59 = v56 + 16;
                        v60 = (uint16_t)v58;
                        do {
                            v61 = ctz32(v60);
                            v62 = *(uint32_u *)(v59 + (v61 << 4));
                            if (v62 != v47) goto continue_140bfc4eb;
                            if ((v62 & 1) == 0) goto continue_140bfc4eb;
                            v63 = (v55 << 4) | v61;
                            if (v63 == -1) goto break_b28;
                            v64 = *(ptr_u *)&local_30b8[40];
                            *(uint64_u *)v64 = *(uint64_u *)(local_3028 + (uint64_t)(v63 >> 4) * 272 + ((v61 & 0xf) << 4) + 24);
                            for (;;) {
                                v65 = v51 & *(uint32_u *)&local_30b8[32];
                                v66 = (uint64_t)local_3028 + (uint64_t)v65 * 272;
                                v67 = *(uint128_t *)v66;
                                v68 = movemask8x16(v_eq8x16(v67, v53));
                                if (__builtin_expect(!!(v68 != 0), 0)) {
                                    v69 = v66 + 16;
                                    v70 = (uint16_t)v68;
                                    do {
                                        v71 = ctz32(v70);
                                        v72 = *(uint32_u *)(v69 + (v71 << 4));
                                        if (v72 != v47 || (v72 & 1) == 0) goto continue_140bfc50a;
                                        v73 = (v65 << 4) | v71;
                                        if (v73 == -1) goto continue_b29;
                                        v74 = v73 >> 4;
                                        v75 = v74;
                                        v76 = v71 & 0xf;
                                        for (;;) {
                                            v77 = v74;
                                            v78 = (uint64_t)local_3028 + v77 * 272;
                                            v79 = v78 + 16;
                                            v80 = *(uint128_t *)v78;
                                            v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                            v82 = v81 == 0 ? 16 : ctz32(v81);
                                            if (__builtin_expect(!!(v74 != v75), 0)) {
                                                if (v82 == 0) break;
                                                *(uint32_u *)&local_30b8[48] = v40;
                                                *(uint32_u *)&local_30b8[52] = v43;
                                                v83 = v79;
                                                v84 = 0;
                                                while ((v85 = *(uint32_u *)v83, v86 = ((v85 >> 16) ^ v85) * 0x85ebca6b, v87 = ((v86 >> 13) ^ v86) * 0xc2b2ae35, v88 = ((v87 >> 7) ^ (v87 >> 23)) & *(uint32_u *)&local_30b8[32], v89 = *(uint64_u *)&local_30b8[56], v75 - v88 + (v75 < v88 ? v89 : 0) > (v74 < v88 ? v89 : 0) + (v74 - v88))) {
                                                    v84 = v84 + 1;
                                                    if (v82 == v84) {
                                                        v90 = v82;
                                                        v40 = *(uint32_u *)&local_30b8[48];
                                                        v43 = *(uint32_u *)&local_30b8[52];
                                                        v42 = *(uint64_u *)&local_30b8[56];
                                                        goto L_b48;
                                                    }
                                                    v83 = v83 + 16;
                                                }
                                                v91 = v76;
                                                v42 = *(uint64_u *)&local_30b8[56];
                                                v43 = *(uint32_u *)&local_30b8[52];
                                                v40 = *(uint32_u *)&local_30b8[48];
                                                v92 = (uint64_t)v75 * 272 + (uint64_t)local_3028;
                                                *(uint8_t *)(v91 + v92) = *(uint8_t *)(v78 + v84);
                                                *(uint128_t *)((v91 << 4) + v92 + 16) = *(uint128_t *)v83;
                                                v93 = *(uint128_t *)v78;
                                                v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                                v90 = v94 == 0 ? 16 : ctz32(v94);
                                            } else {
                                                v90 = v82;
                                                v84 = v76;
                                            }
                                            v95 = v90 - 1;
                                            if (__builtin_expect(!!(v95 == (uint32_t)v84), 1)) {
                                                v75 = v77;
                                                v76 = v84;
                                            } else {
                                                v96 = (uint32_t)v84;
                                                *(uint8_t *)(v78 + v96) = *(uint8_t *)(v78 + v95);
                                                *(uint128_t *)(v79 + (v96 << 4)) = *(uint128_t *)(v79 + ((uint64_t)v95 << 4));
                                                v75 = v77;
                                                v76 = v95;
                                            }
                                        L_b48:
                                            if ((uint32_t)v90 != 16) break;
                                            v74 = (v74 + 1) & *(uint32_u *)&local_30b8[32];
                                        }
                                        v64 = *(ptr_u *)&local_30b8[40];
                                        v97 = v40 - 1;
                                        *(uint8_t *)(local_3028 + (uint64_t)v75 * 272 + v76) = 128;
                                        *(uint32_u *)&local_3048[20] = v97;
                                        v40 = v97;
                                        goto continue_b29;
                                    continue_140bfc50a:
                                        v98 = (v70 - 1) & v70;
                                        v70 = v98;
                                    } while (v70 != 0);
                                }
                                if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) goto continue_b29;
                                v51 = v65 + 1;
                            }
                        continue_140bfc4eb:
                            v99 = (v60 - 1) & v60;
                            v60 = v99;
                        } while (v60 != 0);
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                    v54 = v55 + 1;
                }
            }
        break_b28:
            v64 = *(ptr_u *)&local_30b8[40];
            *(ptr_u *)(local_30b8 + ((uint64_t)v43 << 3) + 8856) = v64;
            v43 = v43 + 1;
        continue_b29:
            sub_140bfc970(local_3068, v46);
            *(uint128_t *)(v64 + 16) = *(uint128_t *)local_3068;
            v44 = v44 + 1;
        } while (v44 != 21);
        v100 = *(uint64_u *)&local_3068[16];
        v41 = v100 + 1;
    } while (v100 != 20);
    v101 = (uint32_t)v42 << 4;
    if (__builtin_expect(!!(v101 == 0), 0)) {
        v102 = 0;
    } else {
        v102 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v102 >> 4) * 272 + (v102 & 0xf)))) break;
            v103 = v102 + 1;
            if (v101 == v103) {
                v102 = v101;
                break;
            }
            v102 = v103;
        }
    }
    if (v43 != 0) {
        *(uint64_u *)&local_30b8[32] = v43;
        v104 = 0;
        do {
            v105 = *(ptr_u *)(local_30b8 + (v104 << 3) + 8856);
            v106 = *(ptr_u *)(local_3028 + (uint64_t)(v102 >> 4) * 272 + ((v102 & 0xf) << 4) + 24);
            v107 = v106->f0x20c_32;
            if (v107 != 0) {
                v108 = (uint64_t)v107 << 2;
                v109 = 0;
                for (;;) {
                    sub_140bfca20(*(uint32_u *)((void *)v106 + v109 + 528));
                    v109 = v109 + 4;
                    if (v108 == v109) break;
                }
            }
            v110 = v106->f0x4_32;
            if (__builtin_expect(!!(v110 != 0), 0)) {
                v111 = *(ptr_u *)&g_14abbe8c8;
                v112 = (uint64_t)v110 << 2;
                v113 = 0;
                for (;;) {
                    v114 = *(uint32_u *)((void *)v106 + v113 + 8);
                    *(uint64_u *)&local_30b8[40] = v113;
                    if (v114 != 0x1ffff) {
                        v115 = v114 & 0x1ffff;
                        v116 = *(uint32_u *)(v111->f0x28_64 + ((uint64_t)v115 << 2));
                        if ((~v116 & v111->f0x30_32) == 0) {
                            if ((v116 & 0x7fe0000) == (v114 & 0xfffe0000)) {
                                v117 = (void *)v111->f0x0_64;
                                if (v117 != NULL) {
                                    v118 = (struct s_140bfbdb0_34 *)sub_144e24670(*(uint32_u *)(v117 + v115 * v111->f0x8_32 + 156));
                                    if (v118 != NULL) {
                                        v118->f0x301c_32 = 0;
                                    }
                                }
                            }
                        }
                    }
                    v113 = *(uint64_u *)&local_30b8[40] + 4;
                    if (v112 == v113) break;
                }
            }
            sub_140bfc9b0(v106);
            *(ptr_u *)v105 = v106;
            if (v102 == v101) {
                v119 = v101;
                goto continue_b78;
            }
            v119 = v102 + 1;
            for (;;) {
                if (__builtin_expect(!!(v119 >= v101), 0)) {
                    if (v119 == v101) {
                        v119 = v101;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v119 >> 4) * 272 + (v119 & 0xf)))) break;
                v119 = v119 + 1;
            }
        continue_b78:
            v104 = v104 + 1;
            v102 = v119;
        } while (v104 != *(uint64_u *)&local_30b8[32]);
        v42 = *(uint32_u *)&local_3048[16];
    }
    if ((uint32_t)v42 == 0) {
        return;
    }
    v120 = (uint64_t)(uint32_t)v42 * 272;
    v121 = 0;
    do {
        v122 = (uint64_t)local_30b8 + v121;
        v123 = v122 + 144;
        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
            *(uint8_t *)v123 = 128;
        }
        v124 = v122 + 145;
        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
            *(uint8_t *)v124 = 128;
        }
        v125 = v122 + 146;
        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
            *(uint8_t *)v125 = 128;
        }
        v126 = v122 + 147;
        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
            *(uint8_t *)v126 = 128;
        }
        v127 = v122 + 148;
        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
            *(uint8_t *)v127 = 128;
        }
        v128 = v122 + 149;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v128)), 0)) {
            *(uint8_t *)v128 = 128;
        }
        v129 = v122 + 150;
        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
            *(uint8_t *)v129 = 128;
        }
        v130 = v122 + 151;
        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
            *(uint8_t *)v130 = 128;
        }
        v131 = v122 + 152;
        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
            *(uint8_t *)v131 = 128;
        }
        v132 = v122 + 153;
        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
            *(uint8_t *)v132 = 128;
        }
        v133 = v122 + 154;
        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
            *(uint8_t *)v133 = 128;
        }
        v134 = v122 + 155;
        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
            *(uint8_t *)v134 = 128;
        }
        v135 = v122 + 156;
        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
            *(uint8_t *)v135 = 128;
        }
        v136 = v122 + 157;
        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
            *(uint8_t *)v136 = 128;
        }
        v137 = v122 + 158;
        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
            *(uint8_t *)v137 = 128;
        }
        v138 = v122 + 159;
        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
            *(uint8_t *)v138 = 128;
        }
        v121 = v121 + 272;
    } while (v120 != v121);
    return;
}

void sub_140bfc940(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a14bfe0;
    *(uint32_u *)a1 = (((uint32_t)(v1 + ((uint64_t)(a2 & 0xffff0000) << 1)) & 0xfffe0000) | (uint32_t)((v1 & 0x1fffe) + ((uint64_t)(uint32_t)(int16_t)a2 << 1))) + 1;
    return;
}

void sub_140bfc970(void *a1, uint32_t a2)
{
    sub_140bfc980(a1, *(uint32_u *)&g_14a14bfe0, a2); return;
}

void sub_140bfc980(void *a1, uint64_t a2, uint32_t a3)
{
    sub_1453dd430(a1, (((uint32_t)(a2 + ((uint64_t)(a3 & 0xffff0000) << 1)) & 0xfffe0000) | (uint32_t)(((uint32_t)a2 & 0x1fffe) + ((uint64_t)(uint32_t)(int16_t)a3 << 1))) + 1); return;
}

void sub_140bfc9b0(struct s_140bfc9b0_0 *a1)
{
    a1->f0x414_32 = 0;
    a1->f0x20c_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0x824_32 = 0;
    a1->f0x85d_8 = 0;
    a1->f0x864_32 = 0;
    *(v256_u *)((void *)a1 + 2096) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2108) = v256(0, 0, 0, 0);
    a1->f0x8f8_64 = 0xff7fffff7f7fffff;
    a1->f0x900_16 = 15;
    a1->f0x902_8 = 0;
    *(uint128_u *)((void *)a1 + 2280) = 0;
    return;
}
