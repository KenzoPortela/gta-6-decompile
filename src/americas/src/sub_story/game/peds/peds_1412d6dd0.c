#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d6dd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t sub_1412d6dd0(void)
{
    sub_1412d6df0(*(uint64_u *)&g_147bc7e60);
    return 1;
}

void sub_1412d6df0(struct s_1412d6df0_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v24, *v35, *v41, *v44, *v74, *v75, *v77, *v78, *v79, *v83, *v87, *v88, *v89, *v94,
        *v97, *v102, *v105, *v113, *v114, *v119, *v124, *v133, *v146, *v147, *v148, *v149, *v150, *v151,
        *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v167;
    uint32_t v3, v23, v25, v26, v27, v30, v34, v36, v37, v38, v39, v40, v43, v45, v46, v47, v48, v49,
        v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v63, v80, v81, v85, v90, v95, v96, v98, v100,
        v101, v104, v106, v107, v108, v112, v116, v117, v118, v120, v122, v123, v126, v127, v128, v129,
        v130, v131, v132, v134, v135, v136, v138, v139, v140, v141, v170, v172;
    uint64_t v5, v6, v28, v29, v31, v32, v52, v53, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v76, v82, v86, v91, v111, v137, v143, v144, v145, v165, v166, v171, v178, v181;
    uint8_t v33, v121, v163, v185;
    uint128_t v42, v84, v99, v103, v125, v183, v184;
    uint16_t v92, v109, v110;
    struct s_1412d6df0_32 *v93;
    struct s_1412d6df0_34 *v115;
    bool v142;
    int32_t v162;
    int64_t v164, v168, v174, v176, v177;
    struct s_1412d6df0_35 *v169;
    v256_t v173, v175, v179, v180, v182;
    struct s_144e9b630_0 *v186;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[72];

    v1 = (void *)a1 + 552;
    *(uint128_u *)v1 = 0;
    sub_140c753c0(a1);
    v2 = (void *)a1 + 352;
    *(ptr_u *)&local_b0[16] = v2;
    sub_140c75480(v2);
    v3 = a1->f0x238_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x240_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
    }
    a1->f0x23c_32 = 0;
    if (a1->f0x214_32 != 0) {
        v23 = a1->f0x210_32;
        v24 = (void *)a1->f0x218_64;
        v25 = v23 << 4;
        if (v25 == 0) {
            v26 = 0;
        } else {
            v26 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v25 == v27) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        v28 = (uint64_t)v25 * 9;
        v29 = (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3);
        if (v29 == v28) {
            v30 = v23;
        } else {
            *(ptr_u *)&local_b0[32] = v24;
            *(uint32_u *)&local_b0[8] = v25;
            local_b8 = (uint64_t)&a1->f0x238_32;
            *(uint64_u *)&local_b0[24] = v28 + 16;
            v31 = v29 + 16;
            do {
                *(uint32_u *)&local_b0[40] = v26;
                v32 = *(uint64_u *)(v24 + v31);
                v33 = (uint8_t)v32 & 0x7f;
                *(uint32_u *)local_c0 = (uint32_t)v32 >> 7;
                *(uint32_u *)&local_b0[12] = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | v33;
                for (;;) {
                    v34 = a1->f0x78_32;
                    v35 = (void *)a1->f0x80_64;
                    if (v34 == 0) {
                        v36 = 0;
                        v37 = 0;
                    } else {
                        v38 = v34 - 1;
                        v39 = *(uint32_u *)local_c0;
                        for (;;) {
                            v40 = v39 & v38;
                            v41 = v35 + (uint64_t)v40 * 400;
                            v42 = *(uint128_t *)v41;
                            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v43 != 0) {
                                v44 = v41 + 16;
                                v45 = (uint16_t)v43;
                                do {
                                    v46 = ctz32(v45);
                                    if (*(uint64_u *)(v44 + (uint64_t)v46 * 24) != v32) goto continue_1412d7062;
                                    v47 = v34 << 4;
                                    v48 = v46 | (v40 << 4);
                                    if (v48 == v47) {
                                        v49 = v47;
                                    } else {
                                        v50 = v48;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) {
                                                v49 = v50;
                                                goto L_b76;
                                            }
                                            v51 = v50 + 1;
                                            v50 = v51;
                                        } while (v47 != v50);
                                        v49 = v47;
                                    }
                                L_b76:
                                    v52 = v49 >> 4;
                                    v53 = v49 & 0xf;
                                    goto break_b77;
                                continue_1412d7062:
                                    v54 = (v45 - 1) & v45;
                                    v45 = v54;
                                } while (v45 != 0);
                            }
                            v55 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                            if (v55 != 0) break;
                            v39 = v40 + 1;
                        }
                        v56 = a1->f0x7c_32;
                        if (v56 != v34 * 1392 / 100) {
                            v57 = ctz32(v55);
                            *(uint8_t *)(v41 + v57) = *(uint32_u *)&local_b0[12];
                            a1->f0x7c_32 = a1->f0x7c_32 + 1;
                            v35 = (void *)a1->f0x80_64;
                            v58 = (v40 << 4) | v57;
                            v59 = a1->f0x78_32 << 4;
                            if (v58 == v59) {
                                v60 = v58;
                            } else {
                                v60 = v58;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v60 >> 4) * 400 + (v60 & 0xf)))) break;
                                    v61 = v60 + 1;
                                    if (v59 == v61) {
                                        v60 = v59;
                                        break;
                                    }
                                    v60 = v61;
                                }
                            }
                            v53 = v60 & 0xf;
                            v52 = v60 >> 4;
                            v62 = v52 * 400 + (uint64_t)v35 + v53 * 24;
                            *(uint64_u *)(v62 + 16) = v32;
                            *(uint64_u *)(v62 + 24) = 0;
                            *(uint32_u *)(v62 + 32) = 0;
                            break;
                        }
                        v36 = v56;
                        v37 = v34;
                    }
                    v63 = v36 << 1;
                    v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                    v65 = (v64 >> 1) | v64;
                    v66 = (v65 >> 2) | v65;
                    v67 = (v66 >> 4) | v66;
                    v68 = (v67 >> 8) | v67;
                    v69 = ((v68 >> 16) | v68) + 1;
                    v70 = (v69 >> 4) * 400;
                    sub_144fc9930(local_b0, 0);
                    v71 = sub_144d9c140(16, v70);
                    sub_144fd9d80(*(uint64_u *)local_b0);
                    a1->f0x80_64 = v71;
                    a1->f0x78_32 = (uint32_t)(v69 >> 4);
                    v72 = 0;
                    do {
                        *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v71 + v72) + 8) = 0x8080808080808080;
                        v72 = v72 + 400;
                    } while (v70 != v72);
                    if (v37 != 0) {
                        v73 = (uint64_t)v37 * 400 + (uint64_t)v35;
                        v74 = v35;
                        do {
                            v75 = v74 + 16;
                            v76 = 0;
                            do {
                                v77 = v74 + v76;
                                if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b66;
                                v78 = (void *)a1->f0x80_64;
                                v79 = v75 + v76 * 24;
                                v80 = *(uint64_u *)v79;
                                v81 = a1->f0x78_32 - 1;
                                v82 = (v80 >> 7) & v81;
                                for (;;) {
                                    v83 = v78 + v82 * 400;
                                    v84 = *(uint128_t *)v83;
                                    v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                    if (v85 != 0) break;
                                    v82 = ((uint32_t)v82 + 1) & v81;
                                }
                                v86 = ctz32(v85);
                                *(uint8_t *)(v83 + v86) = (uint8_t)v80 & 0x7f;
                                v87 = v83 + v86 * 24;
                                *(uint64_u *)(v87 + 16) = *(uint64_u *)v79;
                                v88 = v79 + 8;
                                *(uint64_u *)(v87 + 24) = *(uint64_u *)v88;
                                v89 = v79 + 16;
                                *(uint32_u *)(v87 + 32) = *(uint32_u *)v89;
                                *(uint64_u *)v88 = 0;
                                *(uint32_u *)v89 = 0;
                                *(uint8_t *)v77 = 128;
                            continue_b66:
                                v76 = v76 + 1;
                            } while (v76 != 16);
                            v74 = v74 + 400;
                        } while ((uint64_t)v74 != v73);
                    }
                    sub_144fc9930(local_b0, 0);
                    if (v35 != NULL) {
                        sub_144d9c130(v35);
                    }
                    sub_144fd9d80(*(uint64_u *)local_b0);
                }
            break_b77:
                v90 = a1->f0x128_32;
                v91 = v52 * 400 + (uint64_t)v35 + v53 * 24;
                v92 = *(uint16_u *)(v91 + 32);
                if (((v90 == 0) | (v92 == 0)) == 0) {
                    v93 = *(ptr_u *)(v91 + 24);
                    v94 = (void *)v93 + (uint64_t)v92 * 24;
                    v95 = v90;
                    for (;;) {
                        if (v95 != 0) {
                            v96 = v93->f0x0_32;
                            v97 = (void *)a1->f0x130_64;
                            v98 = v95 - 1;
                            v99 = (uint8_t)v96 & 0x7f;
                            v100 = v96 >> 7;
                            for (;;) {
                                v101 = v100 & v98;
                                v102 = v97 + (uint64_t)v101 * 784;
                                v103 = *(uint128_t *)v102;
                                v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v104 != 0) {
                                    v105 = v102 + 16;
                                    v106 = (uint16_t)v104;
                                    do {
                                        v107 = ctz32(v106);
                                        if (*(uint32_u *)(v105 + v107 * 48) != v96) goto continue_1412d7369;
                                        v108 = (v101 << 4) | v107;
                                        if (v108 == -1) goto break_b113;
                                        v109 = v93->f0x10_16;
                                        v110 = v93->f0x12_16;
                                        v111 = (v107 & 0xf) * 48 + ((uint64_t)v97 + (uint64_t)(v108 >> 4) * 784);
                                        v112 = *(uint16_u *)(*(uint64_u *)(v111 + 56) + 18) * (uint32_t)v109 + v110;
                                        v113 = (void *)((void * (*)(FD_ANYARGS))sub_1407abda0)(*(uint64_u *)(v111 + 24), v112, (uint8_t)v110);
                                        v114 = *(ptr_u *)v113;
                                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v114, 4))(v113, v93->f0x8_64, v114, v109)   == 0) goto break_b113;
                                        v115 = (struct s_1412d6df0_34 *)local_b8;
                                        for (;;) {
                                            v116 = v115->f0x0_32;
                                            if (v116 == 0) {
                                                v117 = 0;
                                            } else {
                                                v118 = v93->f0x0_32;
                                                v119 = (void *)a1->f0x240_64;
                                                v120 = v116 - 1;
                                                v121 = (uint8_t)v118 & 0x7f;
                                                v122 = v118 >> 7;
                                                for (;;) {
                                                    v123 = v122 & v120;
                                                    v124 = v119 + (uint64_t)v123 * 144;
                                                    v125 = *(uint128_t *)v124;
                                                    v126 = movemask8x16(v_eq8x16(v125, v_shuffle8x16((uint128_t)v121, (uint128_t)v121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v126 != 0) {
                                                        v127 = (uint16_t)v126;
                                                        do {
                                                            if (*(uint32_u *)(v124 + ((uint64_t)ctz32(v127) << 3) + 16) == v118) goto break_b113;
                                                            v128 = (v127 - 1) & v127;
                                                            v127 = v128;
                                                        } while (v127 != 0);
                                                    }
                                                    v115 = (struct s_1412d6df0_34 *)local_b8;
                                                    v129 = movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0));
                                                    if (v129 == 0) goto continue_1412d746a;
                                                    v130 = a1->f0x23c_32;
                                                    if (v130 == v116 * 1392 / 100) {
                                                        v117 = v130;
                                                        break;
                                                    }
                                                    v131 = ctz32(v129);
                                                    *(uint8_t *)(v124 + v131) = v121;
                                                    a1->f0x23c_32 = a1->f0x23c_32 + 1;
                                                    v132 = (v123 << 4) | v131;
                                                    v133 = (void *)a1->f0x240_64;
                                                    v134 = a1->f0x238_32 << 4;
                                                    if (v132 == v134) {
                                                        v135 = v132;
                                                    } else {
                                                        v135 = v132;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v135 >> 4) * 144 + (v135 & 0xf)))) break;
                                                            v136 = v135 + 1;
                                                            if (v134 == v136) {
                                                                v135 = v134;
                                                                break;
                                                            }
                                                            v135 = v136;
                                                        }
                                                    }
                                                    v137 = (uint64_t)v133 + (uint64_t)(v135 >> 4) * 144 + ((uint64_t)(v135 & 0xf) << 3);
                                                    *(uint32_u *)(v137 + 16) = v93->f0x0_32;
                                                    *(uint32_u *)(v137 + 20) = v112;
                                                    goto break_b113;
                                                continue_1412d746a:
                                                    v122 = v123 + 1;
                                                }
                                            }
                                            sub_142a5c820(v115, v117 << 1);
                                        }
                                    continue_1412d7369:
                                        v138 = (v106 - 1) & v106;
                                        v106 = v138;
                                    } while (v106 != 0);
                                }
                                if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) break;
                                v100 = v101 + 1;
                            }
                        }
                    break_b113:
                        v93 = (void *)v93 + 24;
                        if (v93 == v94) break;
                        v95 = a1->f0x128_32;
                    }
                }
                v139 = *(uint32_u *)&local_b0[8];
                v140 = *(uint32_u *)&local_b0[40];
                v24 = *(ptr_u *)&local_b0[32];
                if (v140 == v139) {
                    v141 = v139;
                    goto continue_b116;
                }
                v141 = v140 + 1;
                for (;;) {
                    v142 = v141 == v139;
                    if (v141 >= v139) {
                        if (v142) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v141 >> 4) * 144 + (v141 & 0xf)))) goto continue_b116;
                    v141 = v141 + 1;
                }
                v141 = v139;
            continue_b116:
                v31 = (uint64_t)(v141 >> 4) * 144 + ((uint64_t)(v141 & 0xf) << 3) + 16;
                v26 = v141;
            } while (v31 != *(uint64_u *)&local_b0[24]);
            v30 = a1->f0x210_32;
            v24 = (void *)a1->f0x218_64;
        }
        if (v30 != 0) {
            v143 = v30;
            v144 = (v143 << 4) + (v143 << 7);
            v145 = 0;
            do {
                v146 = v24 + v145;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = v146 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = v146 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = v146 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = v146 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = v146 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v152 = v146 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                    *(uint8_t *)v152 = 128;
                }
                v153 = v146 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                    *(uint8_t *)v153 = 128;
                }
                v154 = v146 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                    *(uint8_t *)v154 = 128;
                }
                v155 = v146 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                    *(uint8_t *)v155 = 128;
                }
                v156 = v146 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                    *(uint8_t *)v156 = 128;
                }
                v157 = v146 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                    *(uint8_t *)v157 = 128;
                }
                v158 = v146 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                    *(uint8_t *)v158 = 128;
                }
                v159 = v146 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                    *(uint8_t *)v159 = 128;
                }
                v160 = v146 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                    *(uint8_t *)v160 = 128;
                }
                v161 = v146 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                    *(uint8_t *)v161 = 128;
                }
                v145 = v145 + 144;
            } while (v144 != v145);
        }
        a1->f0x214_32 = 0;
    }
    v162 = a1->f0x158_32;
    if (v162 < 1) {
        v163 = 0;
    } else {
        *(uint64_u *)local_c0 = 0;
        local_b8 = (uint64_t)v1;
        *(v256_u *)&local_b0[40] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v164 = v162;
        v165 = 0;
        v166 = 4 - (int64_t)v162;
        v167 = (void *)a1 + ((int64_t)v162 << 3) + 328;
        do {
            v168 = v164 - 1;
            v169 = *(ptr_u *)((void *)a1 + (v164 << 3) + 320);
            v170 = v169->f0x8_32;
            if (v170 != 1) {
                if (v170 >= 3) {
                    v171 = *(uint64_u *)local_c0;
                    *(ptr_u *)(local_b8 + (v168 << 3)) = v169;
                    *(uint64_u *)local_c0 = (v171 & 0xffffffffffffff00) | (((uint8_t)v171 | (v169->f0x1ae10_32 == 0xd90a8d1)) & 1);
                }
            } else {
                sub_142a5ac00(v169);
                if ((uint8_t)sub_140b85c50(v169) != 0) goto continue_b171;
                if ((uint8_t)sub_1423d7e60(v169->f0x19a38_64) != 0) goto continue_b171;
                v172 = atomic_add32((uint64_t)&v169->f0x8_32, 0xffffffff);
                if (v172 == 1) {
                    VCALL(v169, 0)(v169, 1);
                }
                v173 = *(v256_u *)&local_b0[40];
                v174 = (int32_t)a1->f0x158_32;
                v175 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                v176 = v174 - 1;
                if (v164 < v174) {
                    v177 = v164 <= v176 ? v176 : v164;
                    v178 = (v177 + v166) & 0xfffffffffffffffc;
                    v179 = zext256_64(v165 - v162 + v177);
                    v180 = xor256(v_shuffle64x4(v179, v179, 0, 0, 0, 0), v173);
                    v181 = 0;
                    do {
                        v182 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v181), zext256_64(v181), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v173), v180), v_eq32x8(v175, v175));
                        __unknown("unlifted vpmaskmovq mem=read",   v181,   v167,   trunc128_256(v182),   extract128_256(v182, 128),   &v183,   &v184);
                        __unknown("unlifted vpmaskmovq mem=rw",   v181,   v167,   trunc128_256(v182),   v184,   extract128_256(v182, 128),   v183);
                        v181 = v181 + 4;
                    } while (v178 != v181);
                }
                a1->f0x158_32 = v176;
            }
        continue_b171:
            v165 = v165 + 1;
            v164 = v168;
            v166 = v166 + 1;
            v167 = v167 - 8;
        } while (v165 != (uint64_t)v162);
        v185 = *(uint64_u *)local_c0;
        v163 = v185 & 1;
    }
    v186 = *(ptr_u *)&local_b0[16];
    a1->f0x272_8 = v163;
    sub_144e9b630(v186);
    return;
}
