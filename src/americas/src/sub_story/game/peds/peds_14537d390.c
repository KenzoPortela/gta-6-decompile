#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14537d390.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1406d2aa0.h"
#include "americas/src/sub_story/game/peds/peds_1406d2c10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"

void sub_14537d390(struct s_14537d390_0 *a1)
{
    uint32_t v1, v21, v41, v44, v46, v50, v52, v53, v54, v57, v59, v61, v62, v68, v70, v71, v72, v77,
        v79, v81, v83, v88, v91, v92, v93, v97, v99, v102, v105, v106, v107, v110, v111, v112, v113, v114,
        v115, v116, v118, v119, v120, v121, v123, v138, v140, v144, v152, v156, v158, v159, v160, v165,
        v167, v168, v173, v175, v177, v179, v182, v183, v184, v187, v188, v189, v190, v191, v192, v193,
        v195, v196, v197, v199, v214, v216, v220, v223, v224;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v43, *v45, *v55, *v89, *v90, *v94, *v103, *v108, *v117, *v134, *v136, *v139, *v142,
        *v169, *v176, *v180, *v185, *v194, *v210, *v212, *v215, *v218;
    uint64_t v3, v4, v23, v24, v47, v51, v56, v60, v63, v69, v73, v78, v80, v82, v84, v95, v96, v100,
        v122, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v135, v137, v141, v145, v154,
        v157, v161, v166, v174, v198, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211,
        v213, v217, v221, v225, v227;
    struct s_14537d390_32 *v48;
    struct s_14537d390_33 *v49;
    struct s_1406d2aa0_0 *v58;
    int32_t v64, v66, v74, v76, v147, v149, v151, v162, v164;
    bool v65, v75, v104, v148, v163, v181;
    struct s_14537d390_34 *v67;
    struct s_14537d390_35 *v85;
    uint16_t v86;
    struct s_14537d390_36 *v87, *v146;
    struct s_1406d2aa0_0 *v98;
    uint8_t v101, v178;
    uint128_t v109, v143, v186, v219;
    struct s_14537d390_37 *v150;
    struct s_14537d390_38 *v153;
    struct s_14537d390_40 *v155;
    struct s_14537d390_41 *v170;
    struct s_14537d390_42 *v171;
    struct s_14537d390_43 *v172;
    struct s_14537d390_46 *v222;
    struct s_14537d390_44 *v226;
    uint8_t local_d4[20];
    uint8_t local_c0[72];
    uint8_t local_74[12];

    v1 = a1->f0x208_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x210_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
            if (v3 == v4) break;
        }
    }
    a1->f0x20c_32 = 0;
    v21 = a1->f0x218_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0x220_64;
        v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
        v24 = 0;
        for (;;) {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 144;
            if (v23 == v24) break;
        }
    }
    a1->f0x21c_32 = 0;
    *(ptr_u *)&local_c0[32] = (void *)a1 + 520;
    v41 = a1->f0x1fc_32;
    if (v41 != 0) {
        v42 = (void *)a1->f0x200_64;
        *(ptr_u *)&local_c0[24] = (void *)a1 + 536;
        *(ptr_u *)&local_c0[48] = v42 + ((uint64_t)v41 << 3);
        do {
            v43 = *(ptr_u *)v42;
            v44 = a1->f0x8c_32;
            v45 = (void *)a1->f0x90_64;
            v46 = *(uint32_u *)v43;
            *(ptr_u *)&local_c0[40] = v43;
            v47 = sub_14537e320(v44, v45);
            v48 = (struct s_14537d390_32 *)sub_1406d2a80((uint8_t)v47, v46);
            if (v48 == NULL) goto continue_b28;
            for (;;) {
                if (v48->f0x18_16 != 0) {
                    v49 = (void *)v48 + 8;
                    v50 = 0;
                    do {
                        v51 = v49->f0x8_64 + (uint64_t)v50 * 24;
                        v52 = *(uint32_u *)v51;
                        *(uint32_u *)local_d4 = v52;
                        v53 = (uint32_t)sub_14006a9c0(v52);
                        if (v53 != 1) {
                            if (v53 != 3) goto continue_b13;
                            v54 = *(uint32_u *)(v51 + 12);
                            *(uint64_u *)&local_d4[4] = v54;
                            if (v54 == 0) goto continue_b13;
                            v55 = *(ptr_u *)(v51 + 16);
                            *(uint64_u *)&local_d4[4] = *(uint64_u *)&local_d4[4] << 2;
                            v56 = 0;
                            do {
                                v57 = *(uint32_u *)(v55 + v56);
                                v58 = *(ptr_u *)&local_c0[32];
                                *(uint32_u *)local_74 = v57;
                                sub_1406d2aa0(v58, local_c0, local_74);
                                if (*(uint8_t *)&local_c0[16] == 1) {
                                    v59 = *(uint32_u *)&local_c0[12];
                                    v60 = (uint64_t)(v59 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v59 & 0xf) << 3);
                                    *(uint32_u *)(v60 + 16) = v57;
                                    *(uint32_u *)(v60 + 20) = 0;
                                }
                                v56 = v56 + 4;
                            } while (*(uint64_u *)&local_d4[4] != v56);
                        } else {
                            if (*(uint32_u *)(v51 + 12) == 0) {
                                v61 = 0;
                            } else {
                                v61 = *(uint32_u *)*(uint64_u *)(v51 + 16);
                            }
                            sub_1406d2aa0(*(uint64_u *)&local_c0[32], local_c0, local_d4);
                            if (*(uint8_t *)&local_c0[16] == 1) {
                                v62 = *(uint32_u *)&local_c0[12];
                                v63 = (uint64_t)(v62 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v62 & 0xf) << 3);
                                *(uint32_u *)(v63 + 16) = v52;
                                *(uint32_u *)(v63 + 20) = v61;
                            }
                        }
                    continue_b13:
                        v64 = v50 + 1;
                        v65 = v64 >= v49->f0x10_16;
                        v49 = v65 ? NULL : v49;
                        v66 = v65 ? 0 : v64;
                        v50 = v66;
                    } while (v50 != 0 || v49 != NULL);
                }
                if (v48->f0x30_16 != 0) {
                    v67 = (void *)v48 + 32;
                    v68 = 0;
                    do {
                        v69 = v67->f0x8_64 + (uint64_t)v68 * 24;
                        v70 = *(uint32_u *)v69;
                        *(uint32_u *)local_d4 = v70;
                        if ((uint32_t)sub_14006a9c0(v70) != 1) goto continue_b25;
                        if (*(uint32_u *)(v69 + 12) == 0) {
                            v71 = 0;
                        } else {
                            v71 = *(uint32_u *)*(uint64_u *)(v69 + 16);
                        }
                        sub_1406d2c10(*(uint64_u *)&local_c0[24], local_c0, local_d4);
                        if (*(uint8_t *)&local_c0[16] == 1) {
                            v72 = *(uint32_u *)&local_c0[12];
                            v73 = (uint64_t)(v72 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v72 & 0xf) << 3);
                            *(uint32_u *)(v73 + 16) = v70;
                            *(uint32_u *)(v73 + 20) = v71;
                        }
                    continue_b25:
                        v74 = v68 + 1;
                        v75 = v74 >= v67->f0x10_16;
                        v67 = v75 ? NULL : v67;
                        v76 = v75 ? 0 : v74;
                        v68 = v76;
                    } while (v68 != 0 || v67 != NULL);
                }
                if (v48->f0x4_32 == 0) break;
                v77 = *(uint32_u *)(*(uint64_u *)&local_c0[40] + 4);
                v78 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
                v48 = (struct s_14537d390_32 *)sub_1406d2a80((uint8_t)v78, v77);
                if (v48 == NULL) break;
            }
        continue_b28:
            v42 = v42 + 8;
        } while ((uint64_t)v42 != *(uint64_u *)&local_c0[48]);
    }
    v79 = a1->f0x98_32;
    *(uint64_u *)&local_74[4] = v79;
    if (v79 == 0) {
        return;
    }
    v80 = 0;
    do {
        *(uint64_u *)&local_c0[56] = v80;
        v81 = (uint32_t)sub_144da2350(v80);
        v82 = *(uint64_u *)((void *)a1 + ((uint64_t)(v81 / 3) << 3) + 160) + (uint64_t)(v81 % 3) * 40;
        v83 = *(uint32_u *)*(uint64_u *)(v82 + 8);
        v84 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
        v85 = (struct s_14537d390_35 *)sub_140065fb0((uint8_t)v84, v83);
        if (v85 == NULL) goto continue_b89;
        *(uint64_u *)&local_c0[64] = v82;
        for (;;) {
            v86 = v85->f0x38_16;
            *(ptr_u *)&local_d4[12] = v85;
            if (v86 != 0) {
                v87 = (struct s_14537d390_36 *)(*(uint64_u *)&local_d4[12] + 40);
                v88 = 0;
                do {
                    v89 = (void *)v87->f0x8_64;
                    *(ptr_u *)&local_c0[40] = v87;
                    v90 = v89 + (uint64_t)v88 * 24;
                    v91 = *(uint32_u *)v90;
                    v92 = (uint32_t)sub_14006a9c0(v91);
                    if (v92 != 1) {
                        if (v92 != 3) goto L_b63;
                        v93 = *(uint32_u *)(v90 + 12);
                        if (v93 == 0) goto L_b63;
                        v94 = *(ptr_u *)(v90 + 16);
                        v95 = (uint64_t)v93 << 2;
                        v96 = 0;
                        for (;;) {
                            v97 = *(uint32_u *)(v94 + v96);
                            v98 = *(ptr_u *)&local_c0[32];
                            *(uint32_u *)local_d4 = v97;
                            sub_1406d2aa0(v98, local_c0, local_d4);
                            if (*(uint8_t *)&local_c0[16] == 1) {
                                v99 = *(uint32_u *)&local_c0[12];
                                v100 = (uint64_t)(v99 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v99 & 0xf) << 3);
                                *(uint32_u *)(v100 + 16) = v97;
                                *(uint32_u *)(v100 + 20) = 0;
                            }
                            v96 = v96 + 4;
                            if (v95 == v96) break;
                        }
                    } else {
                        if (*(uint32_u *)(v90 + 12) == 0) {
                            *(uint32_u *)&local_c0[24] = 0;
                        } else {
                            *(uint32_u *)&local_c0[24] = *(uint32_u *)*(uint64_u *)(v90 + 16);
                        }
                        v101 = (uint8_t)v91 & 0x7f;
                        *(uint32_u *)&local_c0[48] = v91 >> 7;
                        *(uint32_u *)&local_d4[4] = ((uint64_t)v91 & 0xffffffffffffff00) | v101;
                        for (;;) {
                            v102 = a1->f0x208_32;
                            v103 = (void *)a1->f0x210_64;
                            v104 = v102 == 0;
                            if (v104) {
                                v105 = 0;
                            } else {
                                v106 = v102 - 1;
                                v107 = v106 & *(uint32_u *)&local_c0[48];
                                for (;;) {
                                    v108 = v103 + (uint64_t)v107 * 144;
                                    v109 = *(uint128_t *)v108;
                                    v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16((uint128_t)v101, (uint128_t)v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v110 != 0) {
                                        v111 = (uint16_t)v110;
                                        do {
                                            if (*(uint32_u *)(v108 + ((uint64_t)ctz32(v111) << 3) + 16) == v91) goto L_b63;
                                            v112 = (v111 - 1) & v111;
                                            v111 = v112;
                                        } while (v111 != 0);
                                    }
                                    v113 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                    if (v113 == 0) goto continue_14537db52;
                                    v114 = a1->f0x20c_32;
                                    if (v114 == v102 * 1392 / 100) {
                                        v105 = v114;
                                        break;
                                    }
                                    v115 = ctz32(v113);
                                    v116 = (v107 << 4) | v115;
                                    *(uint8_t *)(v108 + v115) = *(uint32_u *)&local_d4[4];
                                    a1->f0x20c_32 = a1->f0x20c_32 + 1;
                                    v117 = (void *)a1->f0x210_64;
                                    v118 = a1->f0x208_32 << 4;
                                    if (v116 != v118) {
                                        v119 = v116;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v117 + (uint64_t)(v119 >> 4) * 144 + (v119 & 0xf)))) break;
                                            v120 = v119 + 1;
                                            if (v118 == v120) {
                                                v119 = v118;
                                                break;
                                            }
                                            v119 = v120;
                                        }
                                    } else {
                                        v119 = v116;
                                    }
                                    v121 = *(uint32_u *)&local_c0[24];
                                    v122 = (uint64_t)v117 + (uint64_t)(v119 >> 4) * 144 + ((uint64_t)(v119 & 0xf) << 3);
                                    *(uint32_u *)(v122 + 16) = v91;
                                    *(uint32_u *)(v122 + 20) = v121;
                                    goto L_b63;
                                continue_14537db52:
                                    v107 = (v107 + 1) & v106;
                                }
                            }
                            v123 = v105 << 1;
                            v124 = mulhi_u64((uint64_t)(v123 < 17 ? 16 : v123) * 100 + 86, 0x2f149902f149903) - 1;
                            v125 = (v124 >> 1) | v124;
                            v126 = (v125 >> 2) | v125;
                            v127 = (v126 >> 4) | v126;
                            v128 = (v127 >> 8) | v127;
                            v129 = ((v128 >> 16) | v128) + 1;
                            v130 = (v129 & 0xfffffffffffffff0) * 9;
                            v131 = sub_144d9c140(16, v130);
                            a1->f0x210_64 = v131;
                            a1->f0x208_32 = (uint32_t)(v129 >> 4);
                            v132 = 0;
                            do {
                                *(uint64_u *)(v131 + v132) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v131 + v132) + 8) = 0x8080808080808080;
                                v132 = v132 + 144;
                            } while (v130 != v132);
                            if (!v104) {
                                v133 = (uint64_t)v102 * 144 + (uint64_t)v103;
                                v134 = v103;
                                do {
                                    v135 = 0;
                                    do {
                                        v136 = v134 + v135;
                                        if (sub_overflow_s8(0, *(uint8_t *)v136)) goto continue_b54;
                                        v137 = (uint64_t)v134 + (v135 << 3) + 16;
                                        v138 = *(uint32_u *)v137;
                                        v139 = (void *)a1->f0x210_64;
                                        v140 = a1->f0x208_32 - 1;
                                        v141 = (v138 >> 7) & v140;
                                        for (;;) {
                                            v142 = v139 + v141 * 144;
                                            v143 = *(uint128_t *)v142;
                                            v144 = movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0));
                                            if (v144 != 0) break;
                                            v141 = ((uint32_t)v141 + 1) & v140;
                                        }
                                        v145 = ctz32(v144);
                                        *(uint8_t *)(v142 + v145) = (uint8_t)v138 & 0x7f;
                                        *(uint64_u *)(v142 + (v145 << 3) + 16) = *(uint64_u *)v137;
                                        *(uint8_t *)v136 = 128;
                                    continue_b54:
                                        v135 = v135 + 1;
                                    } while (v135 != 16);
                                    v134 = v134 + 144;
                                } while ((uint64_t)v134 != v133);
                            }
                            if (v103 != NULL) {
                                sub_144d9c130(v103);
                            }
                        }
                    }
                L_b63:
                    v146 = *(ptr_u *)&local_c0[40];
                    v147 = v88 + 1;
                    v148 = v147 >= v146->f0x10_16;
                    v87 = v148 ? NULL : v146;
                    v149 = v148 ? 0 : v147;
                    v88 = v149;
                } while (v88 != 0 || v87 != NULL);
            }
            v150 = *(ptr_u *)&local_d4[12];
            v151 = v150->f0xc_32;
            if (v151 >= 1) {
                v152 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_c0[64] + 60);
                v153 = (struct s_14537d390_38 *)v150->f0x10_64;
                v154 = (uint32_t)v151;
                while (v153->f0x0_32 != v152) {
                    if (v154 == 1) goto L_b77;
                    v153 = (void *)v153 + 184;
                    v154 = v154 - 1;
                }
                if (v153->f0xb0_16 != 0) {
                    v155 = (void *)v153 + 160;
                    v156 = 0;
                    for (;;) {
                        v157 = v155->f0x8_64 + (uint64_t)v156 * 24;
                        v158 = *(uint32_u *)v157;
                        *(uint32_u *)local_d4 = v158;
                        if ((uint32_t)sub_14006a9c0(v158) == 1) {
                            if (*(uint32_u *)(v157 + 12) == 0) {
                                v159 = 0;
                            } else {
                                v159 = *(uint32_u *)*(uint64_u *)(v157 + 16);
                            }
                            sub_1406d2aa0(*(uint64_u *)&local_c0[32], local_c0, local_d4);
                            if (*(uint8_t *)&local_c0[16] == 1) {
                                v160 = *(uint32_u *)&local_c0[12];
                                v161 = (uint64_t)(v160 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v160 & 0xf) << 3);
                                *(uint32_u *)(v161 + 16) = v158;
                                *(uint32_u *)(v161 + 20) = v159;
                            }
                        }
                        v150 = *(ptr_u *)&local_d4[12];
                        v162 = v156 + 1;
                        v163 = v162 >= v155->f0x10_16;
                        v164 = v163 ? 0 : v162;
                        v155 = v163 ? NULL : v155;
                        if (v164 != 0) {
                            v156 = v164;
                            continue;
                        }
                        if (v155 == NULL) break;
                        v156 = v164;
                    }
                }
            }
        L_b77:
            v165 = v150->f0x4_32;
            if (v165 == 0) break;
            v166 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
            v85 = (struct s_14537d390_35 *)sub_140065fb0((uint8_t)v166, v165);
            if (v85 == NULL) break;
        }
    continue_b89:
        v80 = *(uint64_u *)&local_c0[56] + 1;
    } while (v80 != *(uint64_u *)&local_74[4]);
    v167 = a1->f0x98_32;
    *(uint64_u *)&local_c0[56] = v167;
    if (v167 == 0) {
        return;
    }
    *(uint64_u *)&local_d4[12] = 0;
    do {
        v168 = (uint32_t)sub_144da2350(*(uint64_u *)&local_d4[12]);
        v169 = *(ptr_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v168 / 3) << 3) + 160) + (uint64_t)(v168 % 3) * 40 + 24);
        if (v169 == NULL) goto continue_b145;
        v170 = *(ptr_u *)v169;
        if (v170 == NULL) goto continue_b145;
        v171 = (struct s_14537d390_42 *)sub_1406d2a60(v170->f0x1c_16);
        if (v171 == NULL) {
            return;
        }
        if (v171->f0x8_16 == 0) goto continue_b145;
        v172 = (struct s_14537d390_43 *)v171->f0x0_64;
        *(ptr_u *)&local_c0[64] = v171;
        do {
            v173 = v172->f0x0_32;
            *(uint32_u *)local_d4 = v173;
            v174 = sub_14006a9c0(v173);
            *(ptr_u *)&local_d4[4] = v172;
            if ((uint32_t)v174 == 3) {
                v175 = v172->f0xc_32;
                if (v175 == 0) goto continue_b106;
                v176 = *(ptr_u *)(*(uint64_u *)&local_d4[4] + 16);
                *(ptr_u *)&local_c0[40] = v176 + ((uint64_t)v175 << 2);
                do {
                    v177 = *(uint32_u *)v176;
                    v178 = (uint8_t)v177 & 0x7f;
                    *(uint32_u *)&local_c0[48] = v177 >> 7;
                    *(uint32_u *)&local_c0[24] = ((uint64_t)v177 & 0xffffffffffffff00) | v178;
                    for (;;) {
                        v179 = a1->f0x208_32;
                        v180 = (void *)a1->f0x210_64;
                        v181 = v179 == 0;
                        if (v181) {
                            v182 = 0;
                        } else {
                            v183 = v179 - 1;
                            v184 = v183 & *(uint32_u *)&local_c0[48];
                            for (;;) {
                                v185 = v180 + (uint64_t)v184 * 144;
                                v186 = *(uint128_t *)v185;
                                v187 = movemask8x16(v_eq8x16(v186, v_shuffle8x16((uint128_t)v178, (uint128_t)v178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v187 != 0) {
                                    v188 = (uint16_t)v187;
                                    do {
                                        if (*(uint32_u *)(v185 + ((uint64_t)ctz32(v188) << 3) + 16) == v177) goto break_b136;
                                        v189 = (v188 - 1) & v188;
                                        v188 = v189;
                                    } while (v188 != 0);
                                }
                                v190 = movemask8x16(v_select8x16(v186, v_neg8x16(v186), v186) & v_ne8x16(v186, 0));
                                if (v190 != 0) break;
                                v184 = (v184 + 1) & v183;
                            }
                            v191 = a1->f0x20c_32;
                            if (v191 != v179 * 1392 / 100) {
                                v192 = ctz32(v190);
                                v193 = (v184 << 4) | v192;
                                *(uint8_t *)(v185 + v192) = *(uint32_u *)&local_c0[24];
                                a1->f0x20c_32 = a1->f0x20c_32 + 1;
                                v194 = (void *)a1->f0x210_64;
                                v195 = a1->f0x208_32 << 4;
                                if (v193 != v195) {
                                    v196 = v193;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v194 + (uint64_t)(v196 >> 4) * 144 + (v196 & 0xf)))) break;
                                        v197 = v196 + 1;
                                        if (v195 == v197) {
                                            v196 = v195;
                                            break;
                                        }
                                        v196 = v197;
                                    }
                                } else {
                                    v196 = v193;
                                }
                                v198 = (uint64_t)v194 + (uint64_t)(v196 >> 4) * 144 + ((uint64_t)(v196 & 0xf) << 3);
                                *(uint32_u *)(v198 + 16) = v177;
                                *(uint32_u *)(v198 + 20) = 0;
                                break;
                            }
                            v182 = v191;
                        }
                        v199 = v182 << 1;
                        v200 = mulhi_u64((uint64_t)(v199 < 17 ? 16 : v199) * 100 + 86, 0x2f149902f149903) - 1;
                        v201 = (v200 >> 1) | v200;
                        v202 = (v201 >> 2) | v201;
                        v203 = (v202 >> 4) | v202;
                        v204 = (v203 >> 8) | v203;
                        v205 = ((v204 >> 16) | v204) + 1;
                        v206 = (v205 & 0xfffffffffffffff0) * 9;
                        v207 = sub_144d9c140(16, v206);
                        a1->f0x210_64 = v207;
                        a1->f0x208_32 = (uint32_t)(v205 >> 4);
                        v208 = 0;
                        do {
                            *(uint64_u *)(v207 + v208) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v207 + v208) + 8) = 0x8080808080808080;
                            v208 = v208 + 144;
                        } while (v206 != v208);
                        if (!v181) {
                            v209 = (uint64_t)v179 * 144 + (uint64_t)v180;
                            v210 = v180;
                            do {
                                v211 = 0;
                                do {
                                    v212 = v210 + v211;
                                    if (sub_overflow_s8(0, *(uint8_t *)v212)) goto continue_b126;
                                    v213 = (uint64_t)v210 + (v211 << 3) + 16;
                                    v214 = *(uint32_u *)v213;
                                    v215 = (void *)a1->f0x210_64;
                                    v216 = a1->f0x208_32 - 1;
                                    v217 = (v214 >> 7) & v216;
                                    for (;;) {
                                        v218 = v215 + v217 * 144;
                                        v219 = *(uint128_t *)v218;
                                        v220 = movemask8x16(v_select8x16(v219, v_neg8x16(v219), v219) & v_ne8x16(v219, 0));
                                        if (v220 != 0) break;
                                        v217 = ((uint32_t)v217 + 1) & v216;
                                    }
                                    v221 = ctz32(v220);
                                    *(uint8_t *)(v218 + v221) = (uint8_t)v214 & 0x7f;
                                    *(uint64_u *)(v218 + (v221 << 3) + 16) = *(uint64_u *)v213;
                                    *(uint8_t *)v212 = 128;
                                continue_b126:
                                    v211 = v211 + 1;
                                } while (v211 != 16);
                                v210 = v210 + 144;
                            } while ((uint64_t)v210 != v209);
                        }
                        if (v180 != NULL) {
                            sub_144d9c130(v180);
                        }
                    }
                break_b136:
                    v176 = v176 + 4;
                } while ((uint64_t)v176 != *(uint64_u *)&local_c0[40]);
            } else {
                if ((uint32_t)v174 != 1) goto continue_b106;
                v222 = *(ptr_u *)&local_d4[4];
                if (v222->f0xc_32 == 0) {
                    v223 = 0;
                } else {
                    v223 = *(uint32_u *)v222->f0x10_64;
                }
                sub_1406d2aa0(*(uint64_u *)&local_c0[32], local_c0, local_d4);
                if (*(uint8_t *)&local_c0[16] == 1) {
                    v224 = *(uint32_u *)&local_c0[12];
                    v225 = (uint64_t)(v224 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v224 & 0xf) << 3);
                    *(uint32_u *)(v225 + 16) = v173;
                    *(uint32_u *)(v225 + 20) = v223;
                }
            }
        continue_b106:
            v226 = *(ptr_u *)&local_c0[64];
            v172 = (struct s_14537d390_43 *)(*(uint64_u *)&local_d4[4] + 24);
        } while ((uint64_t)v172 != ((uint32_t)((uint64_t)v226->f0x8_16 * 3) << 3) + v226->f0x0_64);
    continue_b145:
        v227 = *(uint64_u *)&local_d4[12] + 1;
        *(uint64_u *)&local_d4[12] = v227;
    } while (v227 != *(uint64_u *)&local_c0[56]);
    return;
}
