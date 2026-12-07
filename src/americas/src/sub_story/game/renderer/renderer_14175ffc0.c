#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ffc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/audio/audio_140d800a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c72780.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"

void sub_14175ffc0(struct s_14175ffc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf) * 112;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_1417600f0(v7 + 8, *(uint32_u *)v7);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b10;
        }
        v8 = v4 + 1;
        for (;;) {
            if (v8 >= v3) {
                if (v8 == v3) {
                    v8 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 1808 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b10:
        v9 = (uint64_t)(v8 & 0xf) * 112 + ((uint64_t)(v8 >> 4) * 1808 + (uint64_t)v2);
        v7 = (void *)(v9 + 16);
        v4 = v8;
    } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 1808 + a1->f0x8_64);
    return;
}

void sub_1417600f0(struct s_1417600f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8, v12, v32, v35, v43, v50, v51, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64,
        v66, v67, v68, v70, v73, v76, v77, v78, v81, v83, v84, v85, v86, v87, v91, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v120, v121, v122, v123, v127, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v148, v151,
        v152;
    struct s_143b73830_0 *v2;
    uint64_t v3, v7, v9, v11, v14, v15, v34, v39, v46, v47, v48, v69, v79, v82, v88, v89, v92, v108, v109,
        v111, v115, v118, v124, v125, v128, v144, v145, v149, v159, v161, v162, v164;
    struct s_1417600f0_33 *v4;
    struct s_140d800a0_0 *v6;
    struct s_1417600f0_34 *v10, *v33, *v155;
    void *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v40, *v52, *v55, *v65, *v110, *v112, *v113, *v114, *v116, *v117, *v146, *v147, *v150, *v153,
        *v154, *v158, *v163, *v165;
    struct s_1417600f0_35 *v36;
    struct s_1417600f0_36 *v37, *v156;
    uint16_t v38, v157;
    int32_t v41, v160;
    uint8_t v42, v49, v71, v72, v119;
    struct s_1417600f0_37 *v44;
    struct s_1417600f0_38 *v45;
    uint128_t v56, v75, v80, v90, v126;
    bool v74;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[88];

    a1->f0x44_32 = a2;
    if (a1->f0x40_8 != 0) {
        return;
    }
    v1 = a1->f0x24_32;
    local_e8 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)(local_e8 + 40);
        v3 = (uint64_t)v1 * 880;
        do {
            if ((uint8_t)sub_143b73830(v2) == 0) {
                *(uint8_t *)(local_e8 + 96) = 1;
                return;
            }
            v2 = (void *)v2 + 880;
            v3 = v3 - 880;
        } while (v3 != 0);
    }
    v4 = (struct s_1417600f0_33 *)local_e8;
    v5 = v4->f0x4_32;
    if (v5 != 0) {
        v6 = (struct s_140d800a0_0 *)v4->f0x8_64;
        v7 = (uint64_t)v5 * 56;
        do {
            sub_140d800a0(v6, v4->f0x41_8);
            v4 = (struct s_1417600f0_33 *)local_e8;
            v6 = (void *)v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
    }
    v8 = v4->f0x14_32;
    if (v8 == 0) {
        v9 = v8;
    } else {
        v10 = (struct s_1417600f0_34 *)v4->f0x18_64;
        v11 = (uint64_t)v8 << 5;
        for (;;) {
            if ((uint8_t)sub_143b736d0(v10, v4) == 0) {
                *(uint8_t *)(local_e8 + 96) = 1;
                return;
            }
            v4 = (struct s_1417600f0_33 *)local_e8;
            v9 = v11 - 32;
            if (v11 != 32) {
                v10 = (void *)v10 + 32;
                v11 = v9;
            } else {
                break;
            }
        }
    }
    v12 = v4->f0x48_32;
    if (v12 != 0) {
        v13 = (void *)v4->f0x50_64;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v16 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v16 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v16 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v16 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v16 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v16 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v16 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v16 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v16 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v16 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v16 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v16 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v16 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v16 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v16 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 144;
        } while (v14 != v15);
    }
    v4->f0x4c_32 = 0;
    v32 = v4->f0x14_32;
    if (v32 == 0) {
        v4->f0x58_32 = 0xf6a70676;
    } else {
        *(uint64_u *)local_d8 = 0;
        local_d0 = (uint64_t)&v4->f0x48_32;
        v33 = (struct s_1417600f0_34 *)v4->f0x18_64;
        *(ptr_u *)&local_b0[40] = (void *)v33 + ((uint64_t)v32 << 5);
        v34 = 0;
        do {
            v35 = v33->f0xc_32;
            if (v35 == 0) goto continue_b174;
            v36 = (struct s_1417600f0_35 *)v33->f0x10_64;
            *(ptr_u *)&local_b0[56] = v33;
            *(ptr_u *)&local_b0[48] = (void *)v36 + (uint64_t)v35 * 24;
            do {
                v37 = (struct s_1417600f0_36 *)v36->f0x10_64;
                *(ptr_u *)&local_b0[64] = v36;
                if (v37 == NULL) goto continue_b173;
                v38 = v37->f0x18_16;
                *(uint64_u *)&local_b0[72] = v38;
                if (v38 == 0) goto continue_b173;
                local_e0 = (uint64_t)v37;
                v39 = 0;
                do {
                    v40 = (void *)v37->f0x10_64;
                    v41 = (uint32_t)sub_1406dfe00(v40, v37->f0x18_16, (uint32_t)v39);
                    v42 = 1;
                    if (v41 > 1429548138) {
                        if (v41 != 1429548139 && v41 != 2146245133) {
                            v42 = 0;
                        }
                    } else if (v41 != -1048851916 && v41 != 510156613) {
                        v42 = 0;
                    }
                    if ((((v41 != -156825994) | *(uint8_t *)local_d8) & 1) == 0) {
                        sub_144f52410(v40, local_c0, (uint32_t)v39);
                        v43 = *(uint32_u *)local_c0;
                        v44 = (struct s_1417600f0_37 *)local_e8;
                        v44->f0x5c_32 = v43;
                        v44->f0x58_32 = 0xf6a70676;
                        v45 = (struct s_1417600f0_38 *)local_e0;
                        *(uint64_u *)local_d8 = ((uint64_t)v43 & 0xffffffffffffff00) | 1;
                        v40 = (void *)v45->f0x10_64;
                        v46 = (uint64_t)local_c0;
                    } else {
                        v46 = (uint64_t)local_c0;
                    }
                    v47 = v39 * 72;
                    *(uint64_u *)&local_b0[80] = (v34 & 0xffffffffffffff00) | ((uint8_t)v34 | v42);
                    sub_1400bf7d0(v40 + v47, v46);
                    v48 = *(uint64_u *)local_c0;
                    v49 = (uint8_t)v48 & 0x7f;
                    v50 = (uint32_t)v48 >> 7;
                    for (;;) {
                        v4 = (struct s_1417600f0_33 *)local_e8;
                        v51 = *(uint32_u *)local_d0;
                        if (v51 != 0) {
                            v52 = (void *)v4->f0x50_64;
                            v53 = v51 - 1;
                            v54 = v53 & v50;
                            for (;;) {
                                v55 = v52 + (uint64_t)v54 * 144;
                                v56 = *(uint128_t *)v55;
                                v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v57 != 0) {
                                    v58 = (uint16_t)v57;
                                    for (;;) {
                                        if (*(uint64_u *)(v55 + ((uint64_t)ctz32(v58) << 3) + 16) == v48) {
                                            v37 = (struct s_1417600f0_36 *)local_e0;
                                            v9 = v50;
                                            v4 = (struct s_1417600f0_33 *)local_e8;
                                            goto break_b168;
                                        }
                                        v59 = (v58 - 1) & v58;
                                        if (v59 == 0) {
                                            v4 = (struct s_1417600f0_33 *)local_e8;
                                            break;
                                        }
                                        v58 = v59;
                                    }
                                }
                                v60 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                if (v60 != 0) break;
                                v54 = (v54 + 1) & v53;
                            }
                            v61 = v4->f0x4c_32;
                            if (v61 == v51 * 1392 / 100) {
                                v62 = v61;
                                goto continue_b74;
                            }
                            v63 = ctz32(v60);
                            *(uint8_t *)(v55 + v63) = v49;
                            v4->f0x4c_32 = v4->f0x4c_32 + 1;
                            v64 = (v54 << 4) | v63;
                            v65 = (void *)v4->f0x50_64;
                            v66 = v4->f0x48_32 << 4;
                            if (v64 == v66) {
                                v67 = v64;
                            } else {
                                v67 = v64;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v67 >> 4) * 144 + (v67 & 0xf)))) break;
                                    v68 = v67 + 1;
                                    if (v66 == v68) {
                                        v67 = v66;
                                        break;
                                    }
                                    v67 = v68;
                                }
                            }
                            *(uint64_u *)(v65 + (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) + 16) = v48;
                            v37 = (struct s_1417600f0_36 *)local_e0;
                            if (v41 == -156825994) {
                                v9 = v50;
                                break;
                            }
                            sub_1400bf7d0(v47 + v37->f0x10_64, &local_c8);
                            v69 = local_c8;
                            v70 = *(uint32_u *)g_149277590;
                            v71 = (uint8_t)v69 & 0x7f;
                            v72 = v71;
                            v73 = (uint32_t)v69 >> 7;
                            v74 = v70 == 0;
                            if (v74) {
                                v75 = v_shuffle8x16((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            } else {
                                v76 = v70 - 1;
                                v75 = v_shuffle8x16((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v77 = v73;
                                for (;;) {
                                    v78 = v77 & v76;
                                    v79 = (uint64_t)v78 * 1040;
                                    v80 = *(uint128_t *)(g_1492775a0 + v79);
                                    v81 = movemask8x16(v_eq8x16(v80, v75));
                                    if (v81 != 0) {
                                        v82 = v79 + (uint64_t)&g_1492775b0;
                                        v83 = (uint16_t)v81;
                                        do {
                                            v84 = ctz32(v83);
                                            if (*(uint64_u *)(v82 + (v84 << 6)) != v69) goto continue_1417605ba;
                                            if ((v84 | (v78 << 4)) != -1) {
                                                v9 = v50;
                                                goto L_b132;
                                            }
                                            goto break_b90;
                                        continue_1417605ba:
                                            v85 = (v83 - 1) & v83;
                                            v83 = v85;
                                        } while (v83 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                                    v77 = v78 + 1;
                                }
                            }
                        break_b90:
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 10;
                            if (v74) {
                                __trap("bp");
                            }
                            v86 = v70 - 1;
                            v9 = v50;
                            for (;;) {
                                v87 = v73 & v86;
                                v88 = (uint64_t)v87 * 1040;
                                v89 = v88 + (uint64_t)g_1492775a0;
                                v90 = *(uint128_t *)v89;
                                v91 = movemask8x16(v_eq8x16(v90, v75));
                                if (v91 != 0) {
                                    v92 = v88 + (uint64_t)&g_1492775b0;
                                    v93 = (uint16_t)v91;
                                    do {
                                        v94 = ctz32(v93);
                                        v9 = v94 << 6;
                                        if (*(uint64_u *)(v92 + v9) != v69) goto continue_14176062e;
                                        v95 = v70 << 4;
                                        v96 = v94 | (v87 << 4);
                                        if (v96 == v95) {
                                            v97 = v95;
                                            goto break_b115;
                                        }
                                        v98 = v96;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v98 >> 4) * 1040 + (v98 & 0xf) + 16))) {
                                                v97 = v98;
                                                goto break_b115;
                                            }
                                            v99 = v98 + 1;
                                            v98 = v99;
                                        } while (v95 != v98);
                                        v97 = v95;
                                        goto break_b115;
                                    continue_14176062e:
                                        v100 = (v93 - 1) & v93;
                                        v93 = v100;
                                    } while (v93 != 0);
                                }
                                v101 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                if (v101 == 0) goto continue_141760643;
                                v102 = *(uint32_u *)&g_149277594;
                                if (v102 == v70 * 1392 / 100) {
                                    __trap("bp");
                                }
                                v103 = ctz32(v101);
                                v104 = v70 << 4;
                                v105 = (v87 << 4) | v103;
                                *(uint8_t *)(v89 + v103) = v71;
                                *(uint32_u *)&g_149277594 = v102 + 1;
                                if (v105 == v104) {
                                    v97 = v104;
                                } else {
                                    v106 = v105;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v106 >> 4) * 1040 + (v106 & 0xf) + 16))) {
                                            v97 = v106;
                                            goto L_b114;
                                        }
                                        v107 = v106 + 1;
                                        v106 = v107;
                                    } while (v104 != v106);
                                    v97 = v104;
                                }
                            L_b114:
                                v108 = ((v97 & 0xf) << 6) + ((uint64_t)(v97 >> 4) * 1040 + (uint64_t)g_149277590);
                                *(uint64_u *)(v108 + 32) = v69;
                                *(uint64_u *)(v108 + 48) = v108 + 56;
                                *(uint64_u *)(v108 + 40) = 10;
                                break;
                            continue_141760643:
                                v73 = v87 + 1;
                            }
                        break_b115:
                            v109 = ((v97 & 0xf) << 6) + ((uint64_t)(v97 >> 4) * 1040 + (uint64_t)g_149277590);
                            v110 = (void *)(v109 + 40);
                            if ((void *)local_c0 == v110) {
                                v111 = *(uint64_u *)&local_c0[8];
                            } else {
                                *(uint32_u *)(v109 + 44) = 0;
                                v112 = (void *)(v109 + 56);
                                v113 = (void *)(v109 + 48);
                                v114 = *(ptr_u *)v113;
                                if (((v114 == NULL) | (v112 == v114)) == 0) {
                                    sub_144d9c130(v114);
                                }
                                v115 = *(uint64_u *)local_c0;
                                *(ptr_u *)v113 = v112;
                                *(uint32_u *)v110 = 10;
                                v9 = (uint32_t)(v115 >> 32);
                                if ((((uint32_t)v115 > 10) | ((uint32_t)(v115 >> 32) == 0)) != 1) {
                                    if ((uint32_t)(v115 >> 32) < 11) {
                                        v116 = v112;
                                    } else {
                                        *(ptr_u *)v113 = v112;
                                        *(uint32_u *)v110 = 10;
                                        v116 = (void *)sub_144d9c140(4, v9 << 2);
                                        if (v116 == NULL) {
                                            v116 = v112;
                                        }
                                        *(ptr_u *)v113 = v116;
                                        *(uint32_u *)v110 = (uint32_t)(v115 >> 32);
                                        v9 = *(uint32_u *)&local_c0[4];
                                    }
                                    memcpy(v116, *(uint64_u *)&local_c0[8], (uint64_t)(uint32_t)v9 << 2);
                                    v117 = *(ptr_u *)v113;
                                    v118 = *(uint64_u *)local_c0;
                                    *(uint64_u *)local_c0 = 0;
                                    *(uint64_u *)v110 = v118;
                                    if (((v117 == NULL) | (v112 == v117)) == 0) {
                                        sub_144d9c130(v117);
                                    }
                                } else {
                                    *(uint64_u *)v110 = v115;
                                    *(uint64_u *)local_c0 = 0;
                                }
                                v111 = *(uint64_u *)&local_c0[8];
                                *(ptr_u *)v113 = v112;
                                if ((uint64_t)local_b0 != v111) {
                                    *(uint64_u *)v113 = v111;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v111 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 10;
                            }
                            *(uint32_u *)&local_c0[4] = 0;
                            if (((v111 == 0) | ((uint64_t)local_b0 == v111)) == 0) {
                                sub_144d9c130(v111);
                            }
                            v69 = local_c8;
                            v119 = (uint8_t)v69 & 0x7f;
                            v73 = (uint32_t)v69 >> 7;
                            v75 = v_shuffle8x16((uint128_t)v119, (uint128_t)v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v72 = v119;
                        L_b132:
                            v120 = *(uint32_u *)g_149277590;
                            if (v120 == 0) {
                                __trap("bp");
                            }
                            v121 = v120 - 1;
                            v122 = v73;
                            for (;;) {
                                v123 = v122 & v121;
                                v124 = (uint64_t)v123 * 1040;
                                v125 = v124 + (uint64_t)g_1492775a0;
                                v126 = *(uint128_t *)v125;
                                v127 = movemask8x16(v_eq8x16(v126, v75));
                                if (v127 != 0) {
                                    v128 = v124 + (uint64_t)&g_1492775b0;
                                    v129 = (uint16_t)v127;
                                    do {
                                        v130 = ctz32(v129);
                                        v9 = v130 << 6;
                                        if (*(uint64_u *)(v128 + v9) != v69) goto continue_14176091e;
                                        v131 = v120 << 4;
                                        v132 = v130 | (v123 << 4);
                                        if (v132 == v131) {
                                            v133 = v131;
                                            v4 = (struct s_1417600f0_33 *)local_e8;
                                            v37 = (struct s_1417600f0_36 *)local_e0;
                                            goto break_b157;
                                        }
                                        v4 = (struct s_1417600f0_33 *)local_e8;
                                        v37 = (struct s_1417600f0_36 *)local_e0;
                                        v134 = v132;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v134 >> 4) * 1040 + (v134 & 0xf) + 16))) {
                                                v133 = v134;
                                                goto break_b157;
                                            }
                                            v135 = v134 + 1;
                                            v134 = v135;
                                        } while (v131 != v134);
                                        v133 = v131;
                                        goto break_b157;
                                    continue_14176091e:
                                        v136 = (v129 - 1) & v129;
                                        v129 = v136;
                                    } while (v129 != 0);
                                }
                                v137 = movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0));
                                if (v137 == 0) goto continue_141760933;
                                v138 = *(uint32_u *)&g_149277594;
                                if (v138 == v120 * 1392 / 100) {
                                    __trap("bp");
                                }
                                v139 = ctz32(v137);
                                v140 = v120 << 4;
                                v141 = (v123 << 4) | v139;
                                *(uint8_t *)(v125 + v139) = v72;
                                *(uint32_u *)&g_149277594 = v138 + 1;
                                if (v141 != v140) {
                                    v4 = (struct s_1417600f0_33 *)local_e8;
                                    v37 = (struct s_1417600f0_36 *)local_e0;
                                    v142 = v141;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v142 >> 4) * 1040 + (v142 & 0xf) + 16))) {
                                            v133 = v142;
                                            goto L_b156;
                                        }
                                        v143 = v142 + 1;
                                        v142 = v143;
                                    } while (v140 != v142);
                                    v133 = v140;
                                } else {
                                    v133 = v140;
                                    v4 = (struct s_1417600f0_33 *)local_e8;
                                    v37 = (struct s_1417600f0_36 *)local_e0;
                                }
                            L_b156:
                                v144 = ((v133 & 0xf) << 6) + ((uint64_t)(v133 >> 4) * 1040 + (uint64_t)g_149277590);
                                *(uint64_u *)(v144 + 32) = v69;
                                *(uint64_u *)(v144 + 48) = v144 + 56;
                                *(uint64_u *)(v144 + 40) = 10;
                                break;
                            continue_141760933:
                                v122 = v123 + 1;
                            }
                        break_b157:
                            v145 = ((v133 & 0xf) << 6) + ((uint64_t)(v133 >> 4) * 1040 + (uint64_t)g_149277590);
                            v146 = (void *)(v145 + 40);
                            v147 = (void *)(v145 + 44);
                            v148 = *(uint32_u *)v147;
                            if (v148 != *(uint32_u *)v146) {
                                v149 = v148;
                                v150 = *(ptr_u *)(v145 + 48);
                            } else {
                                v151 = (v148 < 2 ? 1 : v148 >> 1) + v148;
                                if (v151 < 11) {
                                    v152 = v148;
                                    v150 = (void *)(v145 + 56);
                                } else {
                                    v150 = (void *)sub_144d9c140(4, (uint64_t)v151 << 2);
                                    v152 = *(uint32_u *)v147;
                                }
                                if (v152 != 0) {
                                    memcpy(v150, *(uint64_u *)(v145 + 48), (uint64_t)v152 << 2);
                                }
                                v153 = (void *)(v145 + 48);
                                v154 = *(ptr_u *)v153;
                                if (((v154 == NULL) | (v145 + 56 == (uint64_t)v154)) == 0) {
                                    sub_144d9c130(v154);
                                }
                                *(ptr_u *)v153 = v150;
                                *(uint32_u *)v146 = v151;
                                v149 = *(uint32_u *)v147;
                                v4 = (struct s_1417600f0_33 *)local_e8;
                                v9 = v151;
                            }
                            *(uint32_u *)v147 = v149 + 1;
                            *(uint32_u *)(v150 + ((uint64_t)(uint32_t)v149 << 2)) = v4->f0x44_32;
                            break;
                        }
                        v62 = 0;
                    continue_b74:
                        sub_141c72780(local_d0, v62 << 1);
                    }
                break_b168:
                    v34 = *(uint64_u *)&local_b0[80];
                    v39 = v39 + 1;
                } while (v39 != *(uint64_u *)&local_b0[72]);
            continue_b173:
                v36 = (struct s_1417600f0_35 *)(*(uint64_u *)&local_b0[64] + 24);
            } while ((uint64_t)v36 != *(uint64_u *)&local_b0[48]);
            v33 = *(ptr_u *)&local_b0[56];
        continue_b174:
            v33 = (void *)v33 + 32;
        } while ((uint64_t)v33 != *(uint64_u *)&local_b0[40]);
        if ((*(uint8_t *)local_d8 & 1) == 0) {
            v155 = (struct s_1417600f0_34 *)v4->f0x18_64;
            if (v155->f0xc_32 != 0) {
                v156 = *(ptr_u *)(v155->f0x10_64 + 16);
                if (v156 != NULL) {
                    v157 = v156->f0x18_16;
                    if (v157 != 0) {
                        v158 = (void *)v156->f0x10_64;
                        v159 = sub_1406dfe00(v158, v157, 0);
                        *(uint32_u *)(local_e8 + 88) = v159;
                        sub_144f52410(v158, local_c0, 0);
                        v4 = (struct s_1417600f0_33 *)local_e8;
                        v4->f0x5c_32 = *(uint32_u *)local_c0;
                    }
                }
            }
        }
        v4->f0x61_8 = (uint8_t)v34 & 1;
    }
    v160 = v4->f0x34_32;
    if (v160 < 1) {
        return;
    }
    v161 = (uint32_t)(v160 - 1);
    v162 = 0;
    do {
        v163 = *(ptr_u *)(v4->f0x38_64 + (v162 << 3));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v163, 6))(v163)   > 12) {
            *(uint8_t *)(local_e8 + 96) = 1;
            return;
        }
        v164 = v162;
        while (v161 != v164) {
            v165 = *(ptr_u *)(*(uint64_u *)(local_e8 + 56) + (v164 << 3) + 8);
            v164 = v164 + 1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v165, 9))(v165, v163)   != 0) {
                *(uint8_t *)(local_e8 + 96) = 1;
                return;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v163, 4))(v163, local_e8)   == 0) {
            *(uint8_t *)(local_e8 + 96) = 1;
            return;
        }
        v162 = v162 + 1;
        v4 = (struct s_1417600f0_33 *)local_e8;
    } while (v162 != (uint64_t)v160);
    return;
}
