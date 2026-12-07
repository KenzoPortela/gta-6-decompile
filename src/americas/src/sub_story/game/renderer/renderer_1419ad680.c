#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ad680.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aee50.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_1457f5d30.h"

void sub_1419ad680(struct s_1419ad680_0 *a1)
{
    uint16_t v1, v4, v13;
    uint64_t v2, v7, v8, v10, v14, v42, v43, v46, v74, v102, v103, v123, v124, v127, v136, v137, v139,
        v148, v149, v152, v154;
    uint32_t v3, v5, v16, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v47, v48, v49, v50, v52, v53, v54, v57, v58, v59, v60, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v76, v78, v79, v81, v82, v85, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v105, v106, v107, v108, v111, v112, v113, v114,
        v116, v117, v118, v119, v120, v121, v122, v126, v129, v130, v131, v132, v133, v134, v135, v138,
        v141, v142, v143, v144, v145, v146, v147, v151, v155, v156, v157, v158;
    struct s_1419ad680_32 *v6, *v9;
    void *v11, *v15, *v17, *v23, *v26, *v44, *v45, *v55, *v61, *v75, *v77, *v83, *v86, *v104, *v109, *v115,
        *v125, *v128, *v140, *v150, *v153;
    int32_t v12;
    uint8_t v20, v51, v73, v80;
    uint128_t v24, v56, v84, v110;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint8_t local_98[40];
    uint8_t local_70[8];

    *(ptr_u *)&local_98[32] = a1;
    sub_1419aee50((void *)a1 + 0x7cf0);
    v1 = *(uint16_u *)&g_14a9b3e30;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint64_u *)&local_98[32] + 0x7d00;
    v3 = 0;
    v4 = v1;
    for (;;) {
        *(uint32_u *)local_70 = v3;
        if (v4 == 0) {
            v5 = v3;
        } else {
            v6 = *(ptr_u *)&g_14a9b3e28;
            v7 = v4;
            v8 = v7;
            v9 = v6;
            do {
                v10 = v8 >> 1;
                v11 = (void *)v9 + v10 * 72;
                v12 = *(uint32_u *)v11;
                v8 = v12 >= (int32_t)v3 ? v10 : ~v10 + v8;
                v9 = (struct s_1419ad680_32 *)(v12 < (int32_t)v3 ? (uint64_t)v11 + 72 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v9 == (uint64_t)v6 + v7 * 72 || v9->f0x0_32 != v3) {
                v5 = v3;
            } else {
                v13 = v9->f0x10_16;
                local_b8 = v3;
                *(ptr_u *)&local_98[24] = v9;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        v15 = (void *)v9->f0x8_64;
                        v16 = a1->f0x7cf0_32;
                        if (v16 == 0) {
                            __trap("bp");
                        }
                        v17 = v15 + (v14 << 2);
                        v18 = *(uint32_u *)v17;
                        v19 = v16 - 1;
                        v20 = (uint8_t)v18 & 0x7f;
                        v21 = v18 >> 7;
                        for (;;) {
                            v22 = v21 & v19;
                            v23 = (void *)(v2 + (uint64_t)v22 * 3600);
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v25 != 0), 0)) {
                                v26 = v23 + 16;
                                v27 = (uint16_t)v25;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(v26 + (uint64_t)v28 * 224) != v18) goto continue_1419ad7c3;
                                    v29 = v16 << 4;
                                    v30 = v28 | (v22 << 4);
                                    if (v30 != v29) {
                                        v31 = v30;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)((v31 & 0xf) + ((uint64_t)(v31 >> 4) * 3600 + v2)))) {
                                                v32 = v31;
                                                goto L_b19;
                                            }
                                            v33 = v31 + 1;
                                            v31 = v33;
                                        } while (v29 != v31);
                                        v32 = v29;
                                    } else {
                                        v32 = v29;
                                    }
                                L_b19:
                                    v3 = local_b8;
                                    goto break_b20;
                                continue_1419ad7c3:
                                    v34 = (v27 - 1) & v27;
                                    v27 = v34;
                                } while (v27 != 0);
                            }
                            v35 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                            if (v35 == 0) goto continue_1419ae101;
                            v36 = *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4);
                            if (__builtin_expect(!!(v36 == v16 * 1392 / 100), 0)) {
                                __trap("bp");
                            }
                            v37 = ctz32(v35);
                            v38 = v16 << 4;
                            *(uint8_t *)(v23 + v37) = v20;
                            v39 = (v22 << 4) | v37;
                            *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4) = v36 + 1;
                            if (v39 != v38) {
                                v3 = local_b8;
                                v40 = v39;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v40 & 0xf) + ((uint64_t)(v40 >> 4) * 3600 + v2)))) {
                                        v32 = v40;
                                        goto L_b41;
                                    }
                                    v41 = v40 + 1;
                                    v40 = v41;
                                } while (v38 != v40);
                                v32 = v38;
                            } else {
                                v32 = v38;
                                v3 = local_b8;
                            }
                        L_b41:
                            v42 = (uint64_t)(v32 & 0xf) * 224 + ((uint64_t)(v32 >> 4) * 3600 + v2);
                            *(uint32_u *)(v42 + 16) = *(uint32_u *)v17;
                            *(uint64_u *)(v42 + 32) = 0;
                            *(uint64_u *)(v42 + 48) = 1;
                            *(uint64_u *)(v42 + 64) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v42 + 64) + 8) = 0x8080808080808080;
                            *(uint64_u *)(v42 + 144) = 1;
                            *(uint64_u *)(v42 + 160) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v42 + 160) + 8) = 0x8080808080808080;
                            break;
                        continue_1419ae101:
                            v21 = v22 + 1;
                        }
                    break_b20:
                        v43 = (uint64_t)(v32 & 0xf) * 224 + ((uint64_t)(v32 >> 4) * 3600 + v2);
                        v44 = (void *)(v43 + 48);
                        v45 = (void *)(v43 + 64);
                        *(uint32_u *)(v43 + 36) = v3;
                        v46 = v3;
                        for (;;) {
                            v47 = (((uint32_t)v46 >> 16) ^ (uint32_t)v46) * 0x85ebca6b;
                            v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                            v49 = (v48 >> 16) ^ v48;
                            v50 = v49 >> 7;
                            v51 = (uint8_t)v49 & 0x7f;
                            v52 = *(uint32_u *)v44;
                            if (v52 == 0) {
                                __trap("bp");
                            }
                            v53 = v52 - 1;
                            for (;;) {
                                v54 = v50 & v53;
                                v55 = v45 + (uint64_t)v54 * 80;
                                v56 = *(uint128_t *)v55;
                                v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v57 != 0) {
                                    v58 = (uint16_t)v57;
                                    for (;;) {
                                        if (*(uint32_u *)(v55 + ((uint64_t)ctz32(v58) << 2) + 16) == (uint32_t)v46) goto continue_b31;
                                        v59 = (v58 - 1) & v58;
                                        if (v59 == 0) break;
                                        v58 = v59;
                                    }
                                }
                                v60 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                if (v60 == 0) goto continue_1419ae130;
                                v61 = (void *)(v43 + 52);
                                v62 = *(uint32_u *)v61;
                                if (v62 == v52 * 1392 / 100) break;
                                v63 = ctz32(v60);
                                v64 = v52 << 4;
                                v65 = (v54 << 4) | v63;
                                *(uint8_t *)(v55 + v63) = v51;
                                *(uint32_u *)v61 = v62 + 1;
                                if (__builtin_expect(!!(v65 == v64), 1)) {
                                    v66 = v64;
                                } else {
                                    v67 = v65;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v67 >> 4) * 80 + (v67 & 0xf)))) {
                                            v66 = v67;
                                            goto L_b30;
                                        }
                                        v68 = v67 + 1;
                                        v67 = v68;
                                    } while (v64 != v67);
                                    v66 = v64;
                                }
                            L_b30:
                                *(uint32_u *)(v45 + (uint64_t)(v66 >> 4) * 80 + ((uint64_t)(v66 & 0xf) << 2) + 16) = v46;
                                goto continue_b31;
                            continue_1419ae130:
                                v50 = v54 + 1;
                            }
                            __trap("bp");
                        continue_b31:
                            if ((int32_t)v46 > 0) {
                                v46 = (uint32_t)(v46 - 1);
                            } else {
                                break;
                            }
                        }
                        v9 = *(ptr_u *)&local_98[24];
                        v14 = v14 + 1;
                    } while (v14 < v9->f0x10_16);
                }
                if (v9->f0x30_16 != 0) {
                    v69 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
                    v70 = ((v69 >> 13) ^ v69) * 0xc2b2ae35;
                    v71 = (v70 >> 16) ^ v70;
                    v72 = v71 >> 7;
                    v73 = (uint8_t)v71 & 0x7f;
                    *(uint32_u *)&local_70[4] = ((uint64_t)v71 & 0xffffffffffffff00) | v73;
                    v74 = 0;
                    do {
                        v75 = (void *)v9->f0x28_64;
                        v76 = a1->f0x7cf0_32;
                        if (v76 == 0) {
                            __trap("bp");
                        }
                        v77 = v75 + (v74 << 2);
                        v78 = *(uint32_u *)v77;
                        v79 = v76 - 1;
                        v80 = (uint8_t)v78 & 0x7f;
                        v81 = v78 >> 7;
                        for (;;) {
                            v82 = v81 & v79;
                            v83 = (void *)(v2 + (uint64_t)v82 * 3600);
                            v84 = *(uint128_t *)v83;
                            v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v85 != 0), 0)) {
                                v86 = v83 + 16;
                                v87 = (uint16_t)v85;
                                do {
                                    v88 = ctz32(v87);
                                    if (*(uint32_u *)(v86 + (uint64_t)v88 * 224) != v78) goto continue_1419adb1c;
                                    v89 = v76 << 4;
                                    v90 = v88 | (v82 << 4);
                                    if (v90 != v89) {
                                        v91 = v90;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)((v91 & 0xf) + ((uint64_t)(v91 >> 4) * 3600 + v2)))) {
                                                v92 = v91;
                                                goto L_b59;
                                            }
                                            v93 = v91 + 1;
                                            v91 = v93;
                                        } while (v89 != v91);
                                        v92 = v89;
                                    } else {
                                        v92 = v89;
                                    }
                                L_b59:
                                    v3 = local_b8;
                                    goto break_b60;
                                continue_1419adb1c:
                                    v94 = (v87 - 1) & v87;
                                    v87 = v94;
                                } while (v87 != 0);
                            }
                            v95 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                            if (v95 == 0) goto continue_1419ae0d7;
                            v96 = *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4);
                            if (v96 == v76 * 1392 / 100) {
                                __trap("bp");
                            }
                            v97 = ctz32(v95);
                            v98 = v76 << 4;
                            *(uint8_t *)(v83 + v97) = v80;
                            v99 = (v82 << 4) | v97;
                            *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4) = v96 + 1;
                            if (v99 != v98) {
                                v3 = local_b8;
                                v100 = v99;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v100 & 0xf) + ((uint64_t)(v100 >> 4) * 3600 + v2)))) {
                                        v92 = v100;
                                        goto L_b79;
                                    }
                                    v101 = v100 + 1;
                                    v100 = v101;
                                } while (v98 != v100);
                                v92 = v98;
                            } else {
                                v92 = v98;
                                v3 = local_b8;
                            }
                        L_b79:
                            v102 = (uint64_t)(v92 & 0xf) * 224 + ((uint64_t)(v92 >> 4) * 3600 + v2);
                            *(uint32_u *)(v102 + 16) = *(uint32_u *)v77;
                            *(uint64_u *)(v102 + 32) = 0;
                            *(uint64_u *)(v102 + 48) = 1;
                            *(uint64_u *)(v102 + 64) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v102 + 64) + 8) = 0x8080808080808080;
                            *(uint64_u *)(v102 + 144) = 1;
                            *(uint64_u *)(v102 + 160) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v102 + 160) + 8) = 0x8080808080808080;
                            break;
                        continue_1419ae0d7:
                            v81 = v82 + 1;
                        }
                    break_b60:
                        v103 = (uint64_t)(v92 & 0xf) * 224 + ((uint64_t)(v92 >> 4) * 3600 + v2);
                        v104 = (void *)(v103 + 64);
                        v105 = *(uint32_u *)(v103 + 48);
                        if (v105 == 0) {
                            __trap("bp");
                        }
                        v106 = v105 - 1;
                        v107 = v72;
                        for (;;) {
                            v108 = v107 & v106;
                            v109 = v104 + (uint64_t)v108 * 80;
                            v110 = *(uint128_t *)v109;
                            v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16((uint128_t)v73, (uint128_t)v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v111 != 0) {
                                v112 = (uint16_t)v111;
                                for (;;) {
                                    if (*(uint32_u *)(v109 + ((uint64_t)ctz32(v112) << 2) + 16) == v3) goto continue_b70;
                                    v113 = (v112 - 1) & v112;
                                    if (v113 == 0) break;
                                    v112 = v113;
                                }
                            }
                            v114 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                            if (v114 == 0) goto continue_1419ae16e;
                            v115 = (void *)(v103 + 52);
                            v116 = *(uint32_u *)v115;
                            if (v116 == v105 * 1392 / 100) break;
                            v117 = ctz32(v114);
                            v119 = (v108 << 4) | v117;
                            v118 = v105 << 4;
                            *(uint8_t *)(v109 + v117) = *(uint32_u *)&local_70[4];
                            *(uint32_u *)v115 = v116 + 1;
                            if (__builtin_expect(!!(v119 == v118), 1)) {
                                v120 = v118;
                            } else {
                                v121 = v119;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v104 + (uint64_t)(v121 >> 4) * 80 + (v121 & 0xf)))) {
                                        v120 = v121;
                                        goto L_b69;
                                    }
                                    v122 = v121 + 1;
                                    v121 = v122;
                                } while (v118 != v121);
                                v120 = v118;
                            }
                        L_b69:
                            *(uint32_u *)(v104 + (uint64_t)(v120 >> 4) * 80 + ((uint64_t)(v120 & 0xf) << 2) + 16) = v3;
                            goto continue_b70;
                        continue_1419ae16e:
                            v107 = v108 + 1;
                        }
                        __trap("bp");
                    continue_b70:
                        v9 = *(ptr_u *)&local_98[24];
                        v74 = v74 + 1;
                    } while (v74 < v9->f0x30_16);
                }
                if (__builtin_expect(!!(v9->f0x20_16 != 0), 0)) {
                    v123 = 0;
                    v124 = 0;
                    for (;;) {
                        v125 = (void *)(v9->f0x18_64 + v123);
                        v126 = (uint32_t)sub_1419aebe0((void *)a1 + 0x7cf0, *(uint32_u *)v125);
                        if (__builtin_expect(!!(v126 != -1), 0)) {
                            v127 = (uint64_t)(v126 & 0xf) * 224 + ((uint64_t)(v126 >> 4) * 3600 + v2);
                            v128 = (void *)(v127 + 48);
                            *(uint32_u *)(v127 + 32) = local_b8;
                            *(uint32_u *)local_b0 = 0;
                            sub_1457f5d30(v128, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v129 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v129 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v129 & 0xf) << 2) + 16) = 0;
                            }
                            *(uint32_u *)local_b0 = 1;
                            sub_1457f5d30(v128, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v130 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v130 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v130 & 0xf) << 2) + 16) = 1;
                            }
                            *(uint32_u *)local_b0 = 2;
                            sub_1457f5d30(v128, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v131 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v131 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v131 & 0xf) << 2) + 16) = 2;
                            }
                            *(uint32_u *)local_b0 = 3;
                            sub_1457f5d30(v128, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v132 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v132 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v132 & 0xf) << 2) + 16) = 3;
                            }
                            *(uint32_u *)local_b0 = 4;
                            sub_1457f5d30(v128, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v133 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v133 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v133 & 0xf) << 2) + 16) = 4;
                            }
                            *(uint32_u *)local_b0 = 5;
                            sub_1457f5d30(v128, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v134 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v134 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v134 & 0xf) << 2) + 16) = 5;
                            }
                            *(uint32_u *)local_b0 = 6;
                            sub_1457f5d30(v128, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] != 1) goto L_b106;
                            v135 = *(uint32_u *)&local_98[12];
                            v136 = (uint64_t)(v135 >> 4) * 80 + *(uint64_u *)local_98;
                            v137 = v135 & 0xf;
                        } else {
                            sub_1419aec70((void *)a1 + 0x7cf0, local_98, v125);
                            v138 = *(uint32_u *)&local_98[12];
                            v139 = (uint64_t)(v138 & 0xf) * 224 + ((uint64_t)(v138 >> 4) * 3600 + *(uint64_u *)local_98);
                            v140 = (void *)(v139 + 48);
                            *(uint32_u *)(v139 + 32) = local_b8;
                            local_b4 = 0;
                            sub_1457f5d30(v140, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v141 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v141 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v141 & 0xf) << 2) + 16) = 0;
                            }
                            local_b4 = 1;
                            sub_1457f5d30(v140, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v142 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v142 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v142 & 0xf) << 2) + 16) = 1;
                            }
                            local_b4 = 2;
                            sub_1457f5d30(v140, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v143 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v143 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v143 & 0xf) << 2) + 16) = 2;
                            }
                            local_b4 = 3;
                            sub_1457f5d30(v140, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v144 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v144 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v144 & 0xf) << 2) + 16) = 3;
                            }
                            local_b4 = 4;
                            sub_1457f5d30(v140, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v145 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v145 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v145 & 0xf) << 2) + 16) = 4;
                            }
                            local_b4 = 5;
                            sub_1457f5d30(v140, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v146 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v146 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v146 & 0xf) << 2) + 16) = 5;
                            }
                            local_b4 = 6;
                            sub_1457f5d30(v140, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] != 1) goto L_b106;
                            v147 = *(uint32_u *)&local_b0[12];
                            v136 = (uint64_t)(v147 >> 4) * 80 + *(uint64_u *)local_b0;
                            v137 = v147 & 0xf;
                        }
                        *(uint32_u *)(v136 + (v137 << 2) + 16) = 6;
                    L_b106:
                        v9 = *(ptr_u *)&local_98[24];
                        v123 = v123 + 4;
                        v124 = v124 + 1;
                        if (__builtin_expect(!!(v124 >= v9->f0x20_16), 0)) {
                            v3 = local_b8;
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!(v9->f0x40_16 != 0), 1)) {
                    v148 = 0;
                    v149 = 0;
                    for (;;) {
                        v150 = (void *)(v9->f0x38_64 + v148);
                        v151 = (uint32_t)sub_1419aebe0((void *)a1 + 0x7cf0, *(uint32_u *)v150);
                        if (v151 != -1) {
                            v152 = (uint64_t)(v151 & 0xf) * 224 + ((uint64_t)(v151 >> 4) * 3600 + v2);
                            v153 = (void *)(v152 + 48);
                            v154 = sub_1436d2700(v153, local_b8);
                            if ((uint32_t)v154 != -1) {
                                sub_1436d27b0(v153, (uint32_t)v154);
                            }
                            sub_1457f5d30(v152 + 144, local_98, local_70);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v155 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v155 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v155 & 0xf) << 2) + 16) = local_b8;
                            }
                            v5 = local_b8;
                        } else {
                            sub_1419aec70((void *)a1 + 0x7cf0, local_98, v150);
                            v156 = *(uint32_u *)&local_98[12];
                            sub_1457f5d30((uint64_t)(v156 & 0xf) * 224 + ((uint64_t)(v156 >> 4) * 3600 + *(uint64_u *)local_98) + 144, local_b0, local_70);
                            v157 = local_b8;
                            if (__builtin_expect(!!(*(uint8_t *)&local_b0[16] != 1), 0)) {
                                v5 = v157;
                            } else {
                                v158 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v158 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v158 & 0xf) << 2) + 16) = v157;
                                v5 = v157;
                            }
                        }
                        v9 = *(ptr_u *)&local_98[24];
                        v149 = v149 + 1;
                        v148 = v148 + 4;
                        if (v149 >= v9->f0x40_16) break;
                    }
                } else {
                    v5 = v3;
                }
            }
        }
        v3 = v5 + 1;
        if (v5 == 6) break;
        v4 = *(uint16_u *)&g_14a9b3e30;
    }
    return;
}

uint64_t sub_1419ae430(void *a1, uint32_t a2)
{
    uint32_t v1, v21, v25, v27, v31, v37, v39, v50, v56, v57, v58, v59, v60, v61, v66, v71, v73, v84,
        v90, v91, v92, v93, v94, v95, v100, v102, v121;
    void *v2, *v12, *v13, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v24, *v29, *v33, *v34, *v35,
        *v36, *v38, *v52, *v54, *v64, *v68, *v69, *v70, *v72, *v86, *v88, *v98, *v105, *v106, *v107, *v108,
        *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v124, *v125,
        *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v17, v28, v32, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v51, v53, v55, v62, v63, v67, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85,
        v87, v89, v96, v97, v101, v103, v104, v122, v123;
    uint8_t v26;
    uint128_t v30, v65, v99;

    v1 = *(uint32_u *)a1;
    v3 = (uint64_t)v1 * 3600 + (uint64_t)a1;
    v2 = a1 + 16;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 3600;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 3600;
    } while (v10 != v11);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v10;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    v15 = a1 + 191;
    v14 = a1 + 95;
    do {
        v16 = v13 + 16;
        v17 = 0;
        v18 = v15;
        v19 = v14;
        do {
            v20 = v13 + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_1419aeb8c;
            v21 = *(uint32_u *)a1;
            v22 = v16 + v17 * 224;
            v23 = v22 + 48;
            v25 = *(uint32_u *)v22;
            v24 = v22 + 144;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = (v21 - 1) & (v25 >> 7);
            v28 = v21;
            do {
                v29 = v2 + (uint64_t)v27 * 3600;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 == 0) goto continue_b115;
                v32 = ctz32(v31);
                *(uint8_t *)(v29 + v32) = v26;
                v33 = v29 + v32 * 224;
                *(uint32_u *)(v33 + 16) = *(uint32_u *)v22;
                *(uint64_u *)(v33 + 32) = *(uint64_u *)(v22 + 16);
                v34 = v33 + 48;
                *(uint64_u *)v34 = 1;
                v35 = v33 + 64;
                *(uint64_u *)v35 = 0x8080808080808080;
                *(uint64_u *)(v35 + 8) = 0x8080808080808080;
                v36 = v22 + 32;
                v37 = *(uint32_u *)v36;
                v38 = v22 + 36;
                v39 = *(uint32_u *)v38;
                if ((((v37 & 0xfffffff) == 1) & (v39 != 0)) != 1) {
                    *(uint32_u *)v34 = v37;
                    *(uint32_u *)(v33 + 52) = v39;
                    *(uint64_u *)v36 = 1;
                    *(uint64_u *)v23 = 0x8080808080808080;
                    *(uint64_u *)(v23 + 8) = 0x8080808080808080;
                } else {
                    if (v39 < 14) {
                        v40 = 80;
                    } else {
                        v41 = mulhi_u64((uint64_t)v39 * 100 + 86, 0x2f149902f149903) - 1;
                        v42 = (v41 >> 1) | v41;
                        v43 = (v42 >> 2) | v42;
                        v44 = (v43 >> 4) | v43;
                        v45 = (v44 >> 8) | v44;
                        v46 = (v45 >> 16) | v45;
                        v47 = (v46 >> 32) | v46;
                        if (v47 < 31) {
                            v40 = 80;
                        } else {
                            v48 = v47 + 1;
                            *(uint32_u *)v34 = (uint32_t)(v48 >> 4);
                            v40 = (v48 & 0xfffffffffffffff0) * 5;
                        }
                    }
                    v49 = 0;
                    do {
                        *(uint64_u *)(v35 + v49) = 0x8080808080808080;
                        *(uint64_u *)(v35 + v49 + 8) = 0x8080808080808080;
                        v49 = v49 + 80;
                    } while (v40 != v49);
                    v50 = *(uint32_u *)v36;
                    if (v50 != 0) {
                        v51 = (uint64_t)v50 * 80 + (uint64_t)v23;
                        v52 = v23;
                        do {
                            v53 = 0;
                            do {
                                v54 = v52 + v53;
                                if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_1419ae729;
                                v55 = (uint64_t)v52 + (v53 << 2) + 16;
                                v56 = *(uint32_u *)v55;
                                v57 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
                                v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                                v59 = (v58 >> 16) ^ v58;
                                v60 = *(uint32_u *)v34 - 1;
                                v61 = (v59 >> 7) & v60;
                                v62 = v61 * 80;
                                v63 = v61;
                                for (;;) {
                                    v64 = v35 + v62;
                                    v65 = *(uint128_t *)v64;
                                    v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                    if (v66 != 0) break;
                                    v63 = ((uint32_t)v63 + 1) & v60;
                                    v62 = v63 * 80;
                                }
                                v67 = ctz32(v66);
                                *(uint8_t *)(v64 + v67) = (uint8_t)v59 & 0x7f;
                                *(uint32_u *)(v64 + (v67 << 2) + 16) = *(uint32_u *)v55;
                                *(uint8_t *)v54 = 128;
                            continue_1419ae729:
                                v53 = v53 + 1;
                            } while (v53 != 16);
                            v52 = v52 + 80;
                        } while ((uint64_t)v52 != v51);
                    }
                    *(uint32_u *)(v33 + 52) = *(uint32_u *)v38;
                    *(uint32_u *)v38 = 0;
                }
                v68 = v33 + 144;
                *(uint64_u *)v68 = 1;
                v69 = v33 + 160;
                *(uint64_u *)v69 = 0x8080808080808080;
                *(uint64_u *)(v69 + 8) = 0x8080808080808080;
                v70 = v22 + 128;
                v71 = *(uint32_u *)v70;
                v72 = v22 + 132;
                v73 = *(uint32_u *)v72;
                if (!((((v71 & 0xfffffff) == 1) & (v73 != 0)) != 1)) {
                    if (v73 < 14) {
                        v74 = 80;
                    } else {
                        v75 = mulhi_u64((uint64_t)v73 * 100 + 86, 0x2f149902f149903) - 1;
                        v76 = (v75 >> 1) | v75;
                        v77 = (v76 >> 2) | v76;
                        v78 = (v77 >> 4) | v77;
                        v79 = (v78 >> 8) | v78;
                        v80 = (v79 >> 16) | v79;
                        v81 = (v80 >> 32) | v80;
                        if (v81 < 31) {
                            v74 = 80;
                        } else {
                            v82 = v81 + 1;
                            *(uint32_u *)v68 = (uint32_t)(v82 >> 4);
                            v74 = (v82 & 0xfffffffffffffff0) * 5;
                        }
                    }
                    v83 = 0;
                    do {
                        *(uint64_u *)(v69 + v83) = 0x8080808080808080;
                        *(uint64_u *)(v69 + v83 + 8) = 0x8080808080808080;
                        v83 = v83 + 80;
                    } while (v74 != v83);
                    v84 = *(uint32_u *)v70;
                    if (v84 != 0) {
                        v85 = (uint64_t)v84 * 80 + (uint64_t)v24;
                        v86 = v24;
                        do {
                            v87 = 0;
                            do {
                                v88 = v86 + v87;
                                if (sub_overflow_s8(0, *(uint8_t *)v88)) goto continue_1419ae8fd;
                                v89 = (uint64_t)v86 + (v87 << 2) + 16;
                                v90 = *(uint32_u *)v89;
                                v91 = ((v90 >> 16) ^ v90) * 0x85ebca6b;
                                v92 = ((v91 >> 13) ^ v91) * 0xc2b2ae35;
                                v93 = (v92 >> 16) ^ v92;
                                v94 = *(uint32_u *)v68 - 1;
                                v95 = (v93 >> 7) & v94;
                                v96 = v95 * 80;
                                v97 = v95;
                                for (;;) {
                                    v98 = v69 + v96;
                                    v99 = *(uint128_t *)v98;
                                    v100 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                                    if (v100 != 0) break;
                                    v97 = ((uint32_t)v97 + 1) & v94;
                                    v96 = v97 * 80;
                                }
                                v101 = ctz32(v100);
                                *(uint8_t *)(v98 + v101) = (uint8_t)v93 & 0x7f;
                                *(uint32_u *)(v98 + (v101 << 2) + 16) = *(uint32_u *)v89;
                                *(uint8_t *)v88 = 128;
                            continue_1419ae8fd:
                                v87 = v87 + 1;
                            } while (v87 != 16);
                            v86 = v86 + 80;
                        } while ((uint64_t)v86 != v85);
                    }
                    *(uint32_u *)(v33 + 148) = *(uint32_u *)v72;
                    *(uint32_u *)v72 = 0;
                } else {
                    *(uint32_u *)v68 = v71;
                    *(uint32_u *)(v33 + 148) = v73;
                    *(uint64_u *)v70 = 1;
                    *(uint64_u *)v24 = 0x8080808080808080;
                    *(uint64_u *)(v24 + 8) = 0x8080808080808080;
                }
                *(uint8_t *)v20 = 128;
                v102 = *(uint32_u *)v70;
                if (v102 != 0) {
                    v103 = ((uint64_t)v102 << 4) + ((uint64_t)v102 << 6);
                    v104 = 0;
                    do {
                        v105 = v18 + v104;
                        v106 = v105 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v105 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v108 = v105 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                            *(uint8_t *)v108 = 128;
                        }
                        v109 = v105 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                            *(uint8_t *)v109 = 128;
                        }
                        v110 = v105 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                            *(uint8_t *)v110 = 128;
                        }
                        v111 = v105 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                            *(uint8_t *)v111 = 128;
                        }
                        v112 = v105 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                            *(uint8_t *)v112 = 128;
                        }
                        v113 = v105 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                            *(uint8_t *)v113 = 128;
                        }
                        v114 = v105 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                            *(uint8_t *)v114 = 128;
                        }
                        v115 = v105 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                            *(uint8_t *)v115 = 128;
                        }
                        v116 = v105 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                            *(uint8_t *)v116 = 128;
                        }
                        v117 = v105 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                            *(uint8_t *)v117 = 128;
                        }
                        v118 = v105 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v105 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v105 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v104 = v104 + 80;
                    } while (v103 != v104);
                }
                *(uint64_u *)v70 = 1;
                v121 = *(uint32_u *)v36;
                if (v121 != 0) {
                    v122 = ((uint64_t)v121 << 4) + ((uint64_t)v121 << 6);
                    v123 = 0;
                    do {
                        v124 = v19 + v123;
                        v125 = v124 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v124 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v124 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v124 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v124 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v124 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = v124 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = v124 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = v124 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v134 = v124 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                            *(uint8_t *)v134 = 128;
                        }
                        v135 = v124 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                            *(uint8_t *)v135 = 128;
                        }
                        v136 = v124 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v137 = v124 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                            *(uint8_t *)v137 = 128;
                        }
                        v138 = v124 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                            *(uint8_t *)v138 = 128;
                        }
                        v139 = v124 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                            *(uint8_t *)v139 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v123 = v123 + 80;
                    } while (v122 != v123);
                }
                *(uint64_u *)v36 = 1;
                v28 = *(uint32_u *)a1;
            continue_b115:
                v27 = (v27 + 1) & (uint32_t)(v28 - 1);
            } while ((uint16_t)v31 == 0);
        continue_1419aeb8c:
            v17 = v17 + 1;
            v18 = v18 + 224;
            v19 = v19 + 224;
        } while (v17 != 16);
        v13 = v13 + 3600;
        v15 = v15 + 3600;
        v14 = v14 + 3600;
    } while (v13 != v12);
    return 3600;
}

int32_t sub_1419aebe0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v11, v12, v13, v14;
    void *v3, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = a1 + 16;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v2;
        v7 = v3 + (uint64_t)v6 * 3600;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 224) == a2) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void sub_1419aec70(struct s_1419aec70_0 *a1, struct s_1419aec70_1 *a2, void *a3)
{
    void *v1, *v8, *v11;
    uint32_t v2, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint8_t v5;
    uint128_t v9;
    uint64_t v28;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v1 + (uint64_t)v7 * 3600;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 224) != v3) goto continue_1419aecec;
                v14 = v2 << 4;
                v15 = v13 | (v7 << 4);
                if (v15 == v14) {
                    v16 = v14;
                } else {
                    v17 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 3600 + (v17 & 0xf)))) {
                            v16 = v17;
                            goto L_b16;
                        }
                        v18 = v17 + 1;
                        v17 = v18;
                    } while (v14 != v17);
                    v16 = v14;
                }
            L_b16:
                a2->f0x8_32 = v14;
                a2->f0xc_32 = v16;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_1419aecec:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v20 == 0) goto continue_1419aed01;
        v21 = a1->f0x4_32;
        if (v21 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v2 << 4;
        *(uint8_t *)(v8 + v22) = v5;
        v24 = (v7 << 4) | v22;
        a1->f0x4_32 = v21 + 1;
        if (v24 == v23) {
            v25 = v23;
        } else {
            v26 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v26 >> 4) * 3600 + (v26 & 0xf)))) {
                    v25 = v26;
                    goto L_b24;
                }
                v27 = v26 + 1;
                v26 = v27;
            } while (v23 != v26);
            v25 = v23;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v23;
        a2->f0xc_32 = v25;
        a2->f0x10_8 = 1;
        v28 = (uint64_t)(v25 & 0xf) * 224 + ((uint64_t)(v25 >> 4) * 3600 + (uint64_t)v1);
        *(uint32_u *)(v28 + 16) = *(uint32_u *)a3;
        *(uint64_u *)(v28 + 32) = 0;
        *(uint64_u *)(v28 + 48) = 1;
        *(uint64_u *)(v28 + 64) = 0x8080808080808080;
        *(uint64_u *)((void *)(v28 + 64) + 8) = 0x8080808080808080;
        *(uint64_u *)(v28 + 144) = 1;
        *(uint64_u *)(v28 + 160) = 0x8080808080808080;
        *(uint64_u *)((void *)(v28 + 160) + 8) = 0x8080808080808080;
        break;
    continue_1419aed01:
        v6 = v7 + 1;
    }
    return;
}
