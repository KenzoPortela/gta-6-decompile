#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bfbdb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/140bfca20.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e99360.h"
#include "unsorted/1453dc080.h"
#include "unsorted/145647140.h"

void sub_140bfbdb0(void *a1)
{
    uint32_t v1, v5, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v38, v41, v44, v45, v46, v47, v48, v49, v52, v53, v56, v57,
        v58, v59, v60, v62, v65, v66, v67, v68, v69, v70, v71, v72, v77, v78, v81, v82, v83, v84, v85,
        v90, v91, v93, v94, v95, v97, v98, v99, v103, v105, v108, v109, v110, v113;
    uint64_t v2, v3, v4, v6, v13, v22, v26, v37, v39, v40, v42, v43, v54, v63, v73, v74, v75, v79, v80,
        v86, v87, v88, v92, v96, v100, v104, v107, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint8_t v10;
    uint128_t v14, v29, v50, v51, v55, v64, v76, v89;
    void *v61, *v101, *v111;
    struct s_140bfbdb0_32 *v102;
    struct s_140bfbdb0_33 *v106;
    struct s_140bfbdb0_34 *v112;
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
        v3 = 0;
        do {
            v4 = (v3 << 5) + (v2 * 672 + (uint64_t)g_14a04ec30);
            sub_140bfc940(&local_e28, *(uint32_u *)(v4 + 8));
            v5 = local_e28;
            v6 = *(uint64_u *)v4;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            *(uint32_u *)&local_30b8[32] = 31;
            if (__builtin_expect(!!(((uint8_t)v5 & 1) != 0), 0)) {
                for (;;) {
                    v12 = v11 & *(uint32_u *)&local_30b8[32];
                    v13 = (uint64_t)local_3028 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32(v16);
                            v18 = *(uint32_u *)(v13 + 16 + (v17 << 4));
                            if (((v18 != v5) | (((uint8_t)v18 & 1) == 0)) == 0) {
                                v19 = v17 | (v12 << 4);
                                if (v19 == 512) {
                                    v20 = 512;
                                } else {
                                    v21 = v19;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                            v20 = v21;
                                            goto L_b136;
                                        }
                                        v21 = v21 + 1;
                                    } while (v21 != 512);
                                    v20 = 512;
                                }
                            L_b136:
                                v22 = v20 >> 4;
                                v23 = v20 & 0xf;
                                goto continue_b15;
                            }
                            v24 = (v16 - 1) & v16;
                            if (v24 == 0) break;
                            v16 = v24;
                        }
                    }
                    v25 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        v26 = v12;
                        v27 = v25;
                        break;
                    }
                    v11 = v12 + 1;
                }
            } else {
                for (;;) {
                    v28 = v11 & *(uint32_u *)&local_30b8[32];
                    v29 = *(uint128_t *)(local_3028 + (uint64_t)v28 * 272);
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) {
                        v26 = v28;
                        v27 = v30;
                        break;
                    }
                    v11 = v28 + 1;
                }
            }
            v31 = *(uint32_u *)&local_3048[20];
            if (__builtin_expect(!!(v31 == 445), 0)) {
                __trap("bp");
            }
            v32 = ctz32(v27);
            v33 = ((uint32_t)v26 << 4) | v32;
            *(uint8_t *)(local_3028 + v26 * 272 + v32) = v10;
            *(uint32_u *)&local_3048[20] = v31 + 1;
            if (v33 == 512) {
                v34 = 512;
            } else {
                v35 = v33;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) {
                        v34 = v35;
                        goto L_b14;
                    }
                    v35 = v35 + 1;
                } while (v35 != 512);
                v34 = 512;
            }
        L_b14:
            v36 = v34 & 0xf;
            v22 = v34 >> 4;
            *(uint32_u *)(local_3028 + v22 * 272 + (v36 << 4) + 16) = v5;
            v23 = v36;
        continue_b15:
            *(uint64_u *)(local_3028 + v22 * 272 + (v23 << 4) + 24) = v6;
            v3 = v3 + 1;
        } while (v3 != 21);
        v37 = *(uint64_u *)&local_30b8[40];
        v2 = v37 + 1;
    } while (v37 != 20);
    v38 = *(uint32_u *)&local_3048[20];
    *(uint32_u *)&g_14a14bfe0 = *(uint32_u *)&local_30b8[64];
    v39 = 0;
    v40 = 32;
    v41 = 0;
    do {
        *(uint64_u *)&local_3068[16] = v39;
        *(uint64_u *)&local_30b8[56] = v40;
        *(ptr_u *)&local_30b8[64] = (void *)g_14a04ec30 + v39 * 672;
        v42 = 0;
        do {
            v43 = (v42 << 5) + *(uint64_u *)&local_30b8[64];
            v44 = *(uint32_u *)(v43 + 8);
            *(uint64_u *)&local_30b8[40] = v43;
            sub_140bfc940(&local_306c, v44);
            v45 = local_306c;
            if (((uint8_t)v45 & 1) != 0) {
                v46 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                v48 = (v47 >> 16) ^ v47;
                v49 = v48 >> 7;
                v50 = (uint8_t)v48 & 0x7f;
                v51 = v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v52 = v49;
                for (;;) {
                    v53 = v52 & *(uint32_u *)&local_30b8[32];
                    v54 = (uint64_t)local_3028 + (uint64_t)v53 * 272;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v51));
                    if (__builtin_expect(!!(v56 != 0), 0)) {
                        v57 = (uint16_t)v56;
                        do {
                            v58 = ctz32(v57);
                            v59 = *(uint32_u *)(v54 + 16 + (v58 << 4));
                            if (v59 != v45) goto continue_140bfc4eb;
                            if ((v59 & 1) == 0) goto continue_140bfc4eb;
                            v60 = (v53 << 4) | v58;
                            if (v60 == -1) goto break_140bfc1ed;
                            v61 = *(ptr_u *)&local_30b8[40];
                            *(uint64_u *)v61 = *(uint64_u *)(local_3028 + (uint64_t)(v60 >> 4) * 272 + ((v58 & 0xf) << 4) + 24);
                            for (;;) {
                                v62 = v49 & *(uint32_u *)&local_30b8[32];
                                v63 = (uint64_t)local_3028 + (uint64_t)v62 * 272;
                                v64 = *(uint128_t *)v63;
                                v65 = movemask8x16(v_eq8x16(v64, v51));
                                if (__builtin_expect(!!(v65 != 0), 0)) {
                                    v66 = (uint16_t)v65;
                                    do {
                                        v67 = ctz32(v66);
                                        v68 = *(uint32_u *)(v63 + 16 + (v67 << 4));
                                        if (v68 != v45 || (v68 & 1) == 0) goto continue_140bfc50a;
                                        v69 = (v62 << 4) | v67;
                                        if (v69 == -1) goto continue_b29;
                                        v70 = v69 >> 4;
                                        v71 = v70;
                                        v72 = v67 & 0xf;
                                        for (;;) {
                                            v73 = v70;
                                            v74 = (uint64_t)local_3028 + v73 * 272;
                                            v75 = v74 + 16;
                                            v76 = *(uint128_t *)v74;
                                            v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                                            v78 = v77 == 0 ? 16 : ctz32(v77);
                                            if (__builtin_expect(!!(v70 != v71), 0)) {
                                                if (v78 == 0) break;
                                                *(uint32_u *)&local_30b8[48] = v38;
                                                *(uint32_u *)&local_30b8[52] = v41;
                                                v79 = v75;
                                                v80 = 0;
                                                while ((v81 = *(uint32_u *)v79, v82 = ((v81 >> 16) ^ v81) * 0x85ebca6b, v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35, v84 = ((v83 >> 7) ^ (v83 >> 23)) & *(uint32_u *)&local_30b8[32], v85 = *(uint64_u *)&local_30b8[56], v71 - v84 + (v71 < v84 ? v85 : 0) > (v70 < v84 ? v85 : 0) + (v70 - v84))) {
                                                    v80 = v80 + 1;
                                                    if (v78 == v80) {
                                                        v86 = v78;
                                                        v38 = *(uint32_u *)&local_30b8[48];
                                                        v41 = *(uint32_u *)&local_30b8[52];
                                                        v40 = *(uint64_u *)&local_30b8[56];
                                                        goto L_b48;
                                                    }
                                                    v79 = v79 + 16;
                                                }
                                                v87 = v72;
                                                v40 = *(uint64_u *)&local_30b8[56];
                                                v41 = *(uint32_u *)&local_30b8[52];
                                                v38 = *(uint32_u *)&local_30b8[48];
                                                v88 = (uint64_t)v71 * 272 + (uint64_t)local_3028;
                                                *(uint8_t *)(v87 + v88) = *(uint8_t *)(v74 + v80);
                                                *(uint128_t *)((v87 << 4) + v88 + 16) = *(uint128_t *)v79;
                                                v89 = *(uint128_t *)v74;
                                                v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                                v86 = v90 == 0 ? 16 : ctz32(v90);
                                            } else {
                                                v86 = v78;
                                                v80 = v72;
                                            }
                                            v91 = v86 - 1;
                                            if (__builtin_expect(!!(v91 == (uint32_t)v80), 1)) {
                                                v71 = v73;
                                                v72 = v80;
                                            } else {
                                                v92 = (uint32_t)v80;
                                                *(uint8_t *)(v74 + v92) = *(uint8_t *)(v74 + v91);
                                                *(uint128_t *)(v75 + (v92 << 4)) = *(uint128_t *)(v75 + ((uint64_t)v91 << 4));
                                                v71 = v73;
                                                v72 = v91;
                                            }
                                        L_b48:
                                            if ((uint32_t)v86 != 16) break;
                                            v70 = (v70 + 1) & *(uint32_u *)&local_30b8[32];
                                        }
                                        v61 = *(ptr_u *)&local_30b8[40];
                                        v93 = v38 - 1;
                                        *(uint8_t *)(local_3028 + (uint64_t)v71 * 272 + v72) = 128;
                                        *(uint32_u *)&local_3048[20] = v93;
                                        v38 = v93;
                                        goto continue_b29;
                                    continue_140bfc50a:
                                        v94 = (v66 - 1) & v66;
                                        v66 = v94;
                                    } while (v66 != 0);
                                }
                                if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) goto continue_b29;
                                v49 = v62 + 1;
                            }
                        continue_140bfc4eb:
                            v95 = (v57 - 1) & v57;
                            v57 = v95;
                        } while (v57 != 0);
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                    v52 = v53 + 1;
                }
            }
        break_140bfc1ed:
            v61 = *(ptr_u *)&local_30b8[40];
            *(ptr_u *)(local_30b8 + ((uint64_t)v41 << 3) + 8856) = v61;
            v41 = v41 + 1;
        continue_b29:
            sub_140bfc970(local_3068, v44);
            *(uint128_t *)(v61 + 16) = *(uint128_t *)local_3068;
            v42 = v42 + 1;
        } while (v42 != 21);
        v96 = *(uint64_u *)&local_3068[16];
        v39 = v96 + 1;
    } while (v96 != 20);
    v97 = (uint32_t)v40 << 4;
    if (__builtin_expect(!!(v97 == 0), 0)) {
        v98 = 0;
    } else {
        v98 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v98 >> 4) * 272 + (v98 & 0xf)))) break;
            v99 = v98 + 1;
            if (v97 == v99) {
                v98 = v97;
                break;
            }
            v98 = v99;
        }
    }
    if (v41 != 0) {
        *(uint64_u *)&local_30b8[32] = v41;
        v100 = 0;
        do {
            v101 = *(ptr_u *)(local_30b8 + (v100 << 3) + 8856);
            v102 = *(ptr_u *)(local_3028 + (uint64_t)(v98 >> 4) * 272 + ((v98 & 0xf) << 4) + 24);
            v103 = v102->f0x20c_32;
            if (v103 != 0) {
                v104 = 0;
                for (;;) {
                    sub_140bfca20(*(uint32_u *)((void *)v102 + v104 + 528));
                    v104 = v104 + 4;
                    if ((uint64_t)v103 << 2 == v104) break;
                }
            }
            v105 = v102->f0x4_32;
            if (__builtin_expect(!!(v105 != 0), 0)) {
                v106 = *(ptr_u *)&g_14abbe8c8;
                v107 = 0;
                for (;;) {
                    v108 = *(uint32_u *)((void *)v102 + v107 + 8);
                    *(uint64_u *)&local_30b8[40] = v107;
                    if (v108 != 0x1ffff) {
                        v109 = v108 & 0x1ffff;
                        v110 = *(uint32_u *)(v106->f0x28_64 + ((uint64_t)v109 << 2));
                        if ((~v110 & v106->f0x30_32) == 0 && (v110 & 0x7fe0000) == (v108 & 0xfffe0000)) {
                            v111 = (void *)v106->f0x0_64;
                            if (v111 != NULL) {
                                v112 = (struct s_140bfbdb0_34 *)sub_144e24670(*(uint32_u *)(v111 + v109 * v106->f0x8_32 + 156));
                                if (v112 != NULL) {
                                    v112->f0x301c_32 = 0;
                                }
                            }
                        }
                    }
                    v107 = *(uint64_u *)&local_30b8[40] + 4;
                    if ((uint64_t)v105 << 2 == v107) break;
                }
            }
            sub_140bfc9b0(v102);
            *(ptr_u *)v101 = v102;
            if (v98 == v97) {
                v113 = v97;
                goto continue_b78;
            }
            v113 = v98 + 1;
            for (;;) {
                if (__builtin_expect(!!(v113 >= v97), 0)) {
                    if (v113 == v97) {
                        v113 = v97;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_3028 + (uint64_t)(v113 >> 4) * 272 + (v113 & 0xf)))) break;
                v113 = v113 + 1;
            }
        continue_b78:
            v100 = v100 + 1;
            v98 = v113;
        } while (v100 != *(uint64_u *)&local_30b8[32]);
        v40 = *(uint32_u *)&local_3048[16];
    }
    if ((uint32_t)v40 == 0) {
        return;
    }
    v114 = 0;
    do {
        v115 = (uint64_t)local_30b8 + v114;
        v116 = v115 + 144;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v115 + 145;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = v115 + 146;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v119 = v115 + 147;
        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
            *(uint8_t *)v119 = 128;
        }
        v120 = v115 + 148;
        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
            *(uint8_t *)v120 = 128;
        }
        v121 = v115 + 149;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v121)), 0)) {
            *(uint8_t *)v121 = 128;
        }
        v122 = v115 + 150;
        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
            *(uint8_t *)v122 = 128;
        }
        v123 = v115 + 151;
        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
            *(uint8_t *)v123 = 128;
        }
        v124 = v115 + 152;
        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
            *(uint8_t *)v124 = 128;
        }
        v125 = v115 + 153;
        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
            *(uint8_t *)v125 = 128;
        }
        v126 = v115 + 154;
        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
            *(uint8_t *)v126 = 128;
        }
        v127 = v115 + 155;
        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
            *(uint8_t *)v127 = 128;
        }
        v128 = v115 + 156;
        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
            *(uint8_t *)v128 = 128;
        }
        v129 = v115 + 157;
        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
            *(uint8_t *)v129 = 128;
        }
        v130 = v115 + 158;
        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
            *(uint8_t *)v130 = 128;
        }
        v131 = v115 + 159;
        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
            *(uint8_t *)v131 = 128;
        }
        v114 = v114 + 272;
    } while ((uint64_t)(uint32_t)v40 * 272 != v114);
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

uint128_t sub_140bfc980(void *a1, uint64_t a2, uint32_t a3)
{
    return sub_1453dd430(a1, (((uint32_t)(a2 + ((uint64_t)(a3 & 0xffff0000) << 1)) & 0xfffe0000) | (uint32_t)(((uint32_t)a2 & 0x1fffe) + ((uint64_t)(uint32_t)(int16_t)a3 << 1))) + 1);
}

int32_t sub_140bfc9b0(struct s_140bfc9b0_0 *a1)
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
    return 0;
}
