#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537c470.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/network/network_1406d2750.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14537c470(struct s_14537c470_0 *a1)
{
    struct s_14537c470_32 *v1;
    struct s_14537c470_33 *v2, *v201;
    uint64_t v3, v4, v23, v24, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v53, v55, v56, v61,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v81, v82, v91, v92, v97, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v115, v118, v119, v121, v126, v127, v131, v135, v136, v155, v156,
        v158, v165, v166, v183, v186, v190, v191, v194, v195, v196;
    uint8_t v5, v60, v96;
    void *v6, *v12, *v15, *v22, *v48, *v50, *v62, *v63, *v64, *v67, *v83, *v84, *v85, *v88, *v89, *v98,
        *v99, *v102, *v103, *v114, *v117, *v120, *v123, *v128, *v132, *v133, *v137, *v138, *v139, *v140,
        *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154,
        *v157, *v159, *v160, *v161, *v162, *v163, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174,
        *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v184, *v189, *v193;
    uint32_t v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v38, v52, v54, v58, v65, v66, v68, v78, v80, v86, v87, v90, v94, v100, v101,
        v104, v116, v122, v124, v125, v130, v134, v164, v185, v188, v192, v197;
    uint128_t v13, v57, v93, v129;
    struct s_14537c470_37 *v21;
    struct s_14537c470_34 *v51;
    uint16_t v59, v95;
    struct s_14537c470_36 *v79;
    struct s_14537c470_38 *v187;
    int32_t v198, v200, v202, v204;
    bool v199, v203;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_144[92];
    uint8_t local_e8[96];

    v1 = (struct s_14537c470_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x4_32 != 0) {
        return;
    }
    if (v1->f0x18_16 == 0) {
        return;
    }
    local_15c = 0;
    *(ptr_u *)&local_144[52] = a1;
    v2 = (void *)v1 + 8;
    do {
        *(ptr_u *)&local_e8[24] = v2;
        v3 = v2->f0x8_64 + ((uint64_t)local_15c << 4);
        v4 = *(uint64_u *)v3;
        *(uint64_u *)&local_144[4] = *(uint64_u *)(v3 + 8);
        *(uint64_u *)&local_144[44] = v4;
        v5 = (uint8_t)v4 & 0x7f;
        *(uint32_u *)&local_144[24] = (uint32_t)v4 >> 7;
        *(uint32_u *)&local_144[20] = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | v5;
        for (;;) {
            v6 = (void *)a1->f0x8_64;
            v7 = a1->f0x0_32;
            local_158 = (uint64_t)v6;
            if (v7 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = v7 - 1;
                v11 = *(uint32_u *)&local_144[24] & v10;
                for (;;) {
                    v12 = v6 + (uint64_t)v11 * 400;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v13));
                    if (v14 != 0) {
                        v15 = v12 + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != *(uint64_u *)&local_144[44]) goto continue_14537c5c2;
                            v18 = v7 << 4;
                            v19 = v17 | (v11 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                                v21 = *(ptr_u *)&local_144[4];
                                v22 = (void *)local_158;
                                v23 = v20 >> 4;
                                v24 = v20 & 0xf;
                                goto break_b158;
                            }
                            v21 = *(ptr_u *)&local_144[4];
                            v22 = (void *)local_158;
                            v25 = v19;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) goto continue_14537d2e2;
                                v26 = v25;
                                v23 = v26 >> 4;
                                v24 = v26 & 0xf;
                                goto break_b158;
                            continue_14537d2e2:
                                v27 = v25 + 1;
                                v25 = v27;
                            } while (v18 != v25);
                            v28 = v18;
                            v23 = v28 >> 4;
                            v24 = v28 & 0xf;
                            goto break_b158;
                        continue_14537c5c2:
                            v29 = (v16 - 1) & v16;
                            v16 = v29;
                        } while (v16 != 0);
                    }
                    v30 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v30 != 0) break;
                    v11 = (v11 + 1) & v10;
                    v6 = (void *)local_158;
                }
                v31 = a1->f0x4_32;
                if (v31 != v7 * 1392 / 100) {
                    v32 = ctz32(v30);
                    *(uint8_t *)(v12 + v32) = *(uint32_u *)&local_144[20];
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v22 = (void *)a1->f0x8_64;
                    v33 = (v11 << 4) | v32;
                    v34 = a1->f0x0_32 << 4;
                    if (v33 != v34) {
                        v35 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) break;
                            v36 = v35 + 1;
                            if (v34 == v36) {
                                v35 = v34;
                                break;
                            }
                            v35 = v36;
                        }
                    } else {
                        v35 = v33;
                    }
                    v24 = v35 & 0xf;
                    v23 = v35 >> 4;
                    v37 = v23 * 400 + (uint64_t)v22 + v24 * 24;
                    *(uint64_u *)(v37 + 16) = *(uint64_u *)&local_144[44];
                    *(uint128_u *)(v37 + 24) = 0;
                    v21 = *(ptr_u *)&local_144[4];
                    break;
                }
                v8 = v31;
                v9 = v7;
            }
            v38 = v8 << 1;
            v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
            v40 = (v39 >> 1) | v39;
            v41 = (v40 >> 2) | v40;
            v42 = (v41 >> 4) | v41;
            v43 = (v42 >> 8) | v42;
            v44 = ((v43 >> 16) | v43) + 1;
            v45 = (v44 >> 4) * 400;
            v46 = sub_144d9c140(16, v45);
            a1->f0x8_64 = v46;
            a1->f0x0_32 = (uint32_t)(v44 >> 4);
            v47 = 0;
            do {
                *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                *(uint64_u *)((void *)(v46 + v47) + 8) = 0x8080808080808080;
                v47 = v47 + 400;
            } while (v45 != v47);
            if (v9 != 0) {
                v48 = (void *)local_158;
                *(ptr_u *)&local_e8[32] = v48 + (uint64_t)v9 * 400;
                do {
                    *(ptr_u *)&local_144[60] = v48;
                    *(ptr_u *)&local_e8[40] = v48 + 16;
                    v49 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v48 + v49))) goto continue_b20;
                        v50 = *(ptr_u *)&local_e8[40];
                        *(uint64_u *)&local_144[68] = v49;
                        v51 = v50 + v49 * 24;
                        v52 = a1->f0x0_32;
                        v53 = v51->f0x0_64;
                        *(ptr_u *)&local_144[12] = v51;
                        *(uint64_u *)&local_e8[48] = (v53 & 0xffffffffffffff00) | ((uint8_t)v53 & 0x7f);
                        v54 = (v52 - 1) & ((uint32_t)v53 >> 7);
                        v55 = v52;
                        do {
                            v56 = a1->f0x8_64 + (uint64_t)v54 * 400;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v58 == 0) {
                                v59 = v58;
                                goto continue_b24;
                            }
                            v60 = *(uint64_u *)&local_e8[48];
                            v61 = ctz32(v58);
                            *(uint32_u *)&local_144[32] = v54;
                            *(uint32_u *)&local_144[28] = v58;
                            v62 = (void *)(v56 + v61 * 24);
                            v63 = v62 + 16;
                            *(uint8_t *)(v56 + v61) = v60;
                            *(uint64_u *)v63 = v51->f0x0_64;
                            v64 = v62 + 24;
                            *(uint128_u *)v64 = 0;
                            v65 = v51->f0xc_32;
                            v66 = v51->f0x8_32;
                            if ((((v66 & 0xfffffff) == 0) & (v65 != 0)) != 1) {
                                *(uint32_u *)v64 = v66;
                                *(uint32_u *)(v62 + 28) = v65;
                                *(uint64_u *)(v62 + 32) = v51->f0x10_64;
                                v51->f0x10_64 = 0;
                                v51->f0x8_32 = 0;
                                *(uint8_t *)(v48 + v49) = 128;
                                v51 = *(ptr_u *)&local_144[12];
                                v67 = (void *)v51->f0x10_64;
                            } else {
                                local_150 = (uint64_t)v63;
                                if (v65 < 14) {
                                    v68 = 1;
                                } else {
                                    v69 = mulhi_u64((uint64_t)v65 * 100 + 86, 0x2f149902f149903) - 1;
                                    v70 = (v69 >> 1) | v69;
                                    v71 = (v70 >> 2) | v70;
                                    v72 = (v71 >> 4) | v71;
                                    v73 = (v72 >> 8) | v72;
                                    v74 = (v73 >> 16) | v73;
                                    v68 = (((v74 >> 32) | v74) + 1) >> 4;
                                }
                                v75 = (uint64_t)v68 * 400;
                                v76 = sub_144d9c140(16, v75);
                                *(uint64_u *)(local_150 + 16) = v76;
                                if (v76 == 0) {
                                    __trap("bp");
                                }
                                *(ptr_u *)&local_144[76] = v64;
                                *(uint32_u *)v64 = v68;
                                v77 = 0;
                                do {
                                    *(uint64_u *)(v76 + v77) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v76 + v77) + 8) = 0x8080808080808080;
                                    v77 = v77 + 400;
                                } while (v75 != v77);
                                v51 = *(ptr_u *)&local_144[12];
                                v78 = v51->f0x8_32;
                                if (v78 == 0) {
                                    v79 = (struct s_14537c470_36 *)local_150;
                                    v80 = 0;
                                } else {
                                    v81 = v51->f0x10_64;
                                    v79 = (struct s_14537c470_36 *)local_150;
                                    *(uint64_u *)&local_e8[56] = (uint64_t)v78 * 400 + v81;
                                    do {
                                        *(uint64_u *)&local_e8[80] = v81;
                                        *(uint64_u *)&local_e8[64] = v81 + 16;
                                        v82 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v81 + v82))) goto continue_b36;
                                            v83 = *(ptr_u *)&local_e8[64];
                                            v84 = *(ptr_u *)&local_144[76];
                                            *(uint64_u *)&local_e8[88] = v82;
                                            v85 = v83 + v82 * 24;
                                            v86 = *(uint32_u *)v85;
                                            v87 = *(uint32_u *)v84;
                                            *(uint32_u *)&local_144[36] = ((uint64_t)v86 & 0xffffffffffffff00) | ((uint8_t)v86 & 0x7f);
                                            v88 = v85 + 8;
                                            v89 = v85 + 12;
                                            *(ptr_u *)&local_e8[72] = v88;
                                            *(ptr_u *)&local_144[84] = v89;
                                            v90 = (v87 - 1) & (v86 >> 7);
                                            v91 = v87;
                                            do {
                                                v92 = v79->f0x10_64 + (uint64_t)v90 * 400;
                                                v93 = *(uint128_t *)v92;
                                                v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                                if (v94 == 0) {
                                                    v95 = v94;
                                                    goto continue_b40;
                                                }
                                                v96 = *(uint32_u *)&local_144[36];
                                                v97 = ctz32(v94);
                                                *(uint32_u *)&local_144[40] = v94;
                                                v98 = (void *)(v92 + v97 * 24);
                                                *(uint8_t *)(v92 + v97) = v96;
                                                *(uint32_u *)(v98 + 16) = *(uint32_u *)v85;
                                                v99 = v98 + 24;
                                                *(uint128_u *)v99 = 0;
                                                v100 = *(uint32_u *)v89;
                                                v101 = *(uint32_u *)v88;
                                                if ((((v101 & 0xfffffff) == 0) & (v100 != 0)) != 1) {
                                                    *(uint32_u *)v99 = v101;
                                                    *(uint32_u *)(v98 + 28) = v100;
                                                    *(uint32_u *)v89 = 0;
                                                    v102 = v85 + 16;
                                                    *(uint64_u *)(v98 + 32) = *(uint64_u *)v102;
                                                    v103 = *(ptr_u *)&local_e8[72];
                                                    *(uint64_u *)v102 = 0;
                                                } else {
                                                    if (v100 < 14) {
                                                        v104 = 1;
                                                    } else {
                                                        v105 = mulhi_u64((uint64_t)v100 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v106 = (v105 >> 1) | v105;
                                                        v107 = (v106 >> 2) | v106;
                                                        v108 = (v107 >> 4) | v107;
                                                        v109 = (v108 >> 8) | v108;
                                                        v110 = (v109 >> 16) | v109;
                                                        v104 = (((v110 >> 32) | v110) + 1) >> 4;
                                                    }
                                                    v111 = v104;
                                                    v112 = (v111 << 4) + (v111 << 6);
                                                    v113 = sub_144d9c140(16, v112);
                                                    v114 = v98 + 32;
                                                    *(uint64_u *)v114 = v113;
                                                    if (v113 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v99 = v104;
                                                    v115 = 0;
                                                    do {
                                                        *(uint64_u *)(v113 + v115) = 0x8080808080808080;
                                                        *(uint64_u *)((void *)(v113 + v115) + 8) = 0x8080808080808080;
                                                        v115 = v115 + 80;
                                                    } while (v112 != v115);
                                                    v116 = *(uint32_u *)v88;
                                                    v79 = (struct s_14537c470_36 *)local_150;
                                                    if (v116 != 0) {
                                                        v117 = *(ptr_u *)(v85 + 16);
                                                        v118 = (uint64_t)v116 * 80 + (uint64_t)v117;
                                                        do {
                                                            v119 = 0;
                                                            do {
                                                                v120 = v117 + v119;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v120)) goto continue_b53;
                                                                v121 = (uint64_t)v117 + (v119 << 2) + 16;
                                                                v122 = *(uint32_u *)v121;
                                                                v123 = *(ptr_u *)v114;
                                                                v124 = *(uint32_u *)v99 - 1;
                                                                v125 = (v122 >> 7) & v124;
                                                                v126 = v125 * 80;
                                                                v127 = v125;
                                                                for (;;) {
                                                                    v128 = v123 + v126;
                                                                    v129 = *(uint128_t *)v128;
                                                                    v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                                                    if (v130 != 0) break;
                                                                    v127 = ((uint32_t)v127 + 1) & v124;
                                                                    v126 = v127 * 80;
                                                                }
                                                                v131 = ctz32(v130);
                                                                *(uint8_t *)(v128 + v131) = (uint8_t)v122 & 0x7f;
                                                                *(uint32_u *)(v128 + (v131 << 2) + 16) = *(uint32_u *)v121;
                                                                *(uint8_t *)v120 = 128;
                                                            continue_b53:
                                                                v119 = v119 + 1;
                                                            } while (v119 != 16);
                                                            v117 = v117 + 80;
                                                        } while ((uint64_t)v117 != v118);
                                                    }
                                                    v103 = *(ptr_u *)&local_144[84];
                                                    *(uint32_u *)(v98 + 28) = *(uint32_u *)v103;
                                                }
                                                v81 = *(uint64_u *)&local_e8[80];
                                                v82 = *(uint64_u *)&local_e8[88];
                                                *(uint32_u *)v103 = 0;
                                                *(uint8_t *)(v81 + v82) = 128;
                                                v132 = v85 + 16;
                                                v133 = *(ptr_u *)v132;
                                                v134 = *(uint32_u *)v88;
                                                if (v134 != 0) {
                                                    v135 = ((uint64_t)v134 << 4) + ((uint64_t)v134 << 6);
                                                    v136 = 0;
                                                    do {
                                                        v137 = v133 + v136;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = v137 + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = v137 + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = v137 + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = v137 + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = v137 + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = v137 + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v144 = v137 + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                            *(uint8_t *)v144 = 128;
                                                        }
                                                        v145 = v137 + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                            *(uint8_t *)v145 = 128;
                                                        }
                                                        v146 = v137 + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                            *(uint8_t *)v146 = 128;
                                                        }
                                                        v147 = v137 + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                                            *(uint8_t *)v147 = 128;
                                                        }
                                                        v148 = v137 + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                                            *(uint8_t *)v148 = 128;
                                                        }
                                                        v149 = v137 + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                                            *(uint8_t *)v149 = 128;
                                                        }
                                                        v150 = v137 + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                                            *(uint8_t *)v150 = 128;
                                                        }
                                                        v151 = v137 + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                                            *(uint8_t *)v151 = 128;
                                                        }
                                                        v152 = v137 + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                                            *(uint8_t *)v152 = 128;
                                                        }
                                                        v136 = v136 + 80;
                                                    } while (v135 != v136);
                                                    v133 = *(ptr_u *)v132;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_144[84] = 0;
                                                if (v133 != NULL) {
                                                    sub_144d9c130(v133);
                                                }
                                                v153 = *(ptr_u *)&local_144[76];
                                                *(uint32_u *)v88 = 0;
                                                *(uint64_u *)v132 = 0;
                                                v91 = *(uint32_u *)v153;
                                                v95 = *(uint32_u *)&local_144[40];
                                            continue_b40:
                                                v90 = (v90 + 1) & (uint32_t)(v91 - 1);
                                            } while (v95 == 0);
                                        continue_b36:
                                            v82 = v82 + 1;
                                        } while (v82 != 16);
                                        v81 = v81 + 400;
                                    } while (v81 != *(uint64_u *)&local_e8[56]);
                                    v51 = *(ptr_u *)&local_144[12];
                                    v80 = v51->f0x8_32;
                                    a1 = *(ptr_u *)&local_144[52];
                                }
                                v154 = *(ptr_u *)&local_144[60];
                                v155 = *(uint64_u *)&local_144[68];
                                v79->f0xc_32 = v51->f0xc_32;
                                v51->f0xc_32 = 0;
                                *(uint8_t *)(v154 + v155) = 128;
                                v67 = (void *)v51->f0x10_64;
                                if (v80 != 0) {
                                    v156 = (uint64_t)v80 * 400 + (uint64_t)v67;
                                    do {
                                        v157 = v67 + 16;
                                        v158 = 0;
                                        do {
                                            v159 = v67 + v158;
                                            if (sub_overflow_s8(0, *(uint8_t *)v159)) goto continue_b109;
                                            *(uint8_t *)v159 = 128;
                                            v160 = v157 + v158 * 24;
                                            v161 = v160 + 16;
                                            v162 = *(ptr_u *)v161;
                                            v163 = v160 + 8;
                                            v164 = *(uint32_u *)v163;
                                            if (v164 != 0) {
                                                v165 = ((uint64_t)v164 << 4) + ((uint64_t)v164 << 6);
                                                v166 = 0;
                                                do {
                                                    v167 = v162 + v166;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                                        *(uint8_t *)v167 = 128;
                                                    }
                                                    v168 = v167 + 1;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                                        *(uint8_t *)v168 = 128;
                                                    }
                                                    v169 = v167 + 2;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                                        *(uint8_t *)v169 = 128;
                                                    }
                                                    v170 = v167 + 3;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                                        *(uint8_t *)v170 = 128;
                                                    }
                                                    v171 = v167 + 4;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                                        *(uint8_t *)v171 = 128;
                                                    }
                                                    v172 = v167 + 5;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                                        *(uint8_t *)v172 = 128;
                                                    }
                                                    v173 = v167 + 6;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                                        *(uint8_t *)v173 = 128;
                                                    }
                                                    v174 = v167 + 7;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                                        *(uint8_t *)v174 = 128;
                                                    }
                                                    v175 = v167 + 8;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                                        *(uint8_t *)v175 = 128;
                                                    }
                                                    v176 = v167 + 9;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                                        *(uint8_t *)v176 = 128;
                                                    }
                                                    v177 = v167 + 10;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                                        *(uint8_t *)v177 = 128;
                                                    }
                                                    v178 = v167 + 11;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                                        *(uint8_t *)v178 = 128;
                                                    }
                                                    v179 = v167 + 12;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                                        *(uint8_t *)v179 = 128;
                                                    }
                                                    v180 = v167 + 13;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                                        *(uint8_t *)v180 = 128;
                                                    }
                                                    v181 = v167 + 14;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                                        *(uint8_t *)v181 = 128;
                                                    }
                                                    v182 = v167 + 15;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                                        *(uint8_t *)v182 = 128;
                                                    }
                                                    v166 = v166 + 80;
                                                } while (v165 != v166);
                                                v162 = *(ptr_u *)v161;
                                            }
                                            *(uint32_u *)(v160 + 12) = 0;
                                            if (v162 != NULL) {
                                                sub_144d9c130(v162);
                                            }
                                            *(uint32_u *)v163 = 0;
                                            *(uint64_u *)v161 = 0;
                                        continue_b109:
                                            v158 = v158 + 1;
                                        } while (v158 != 16);
                                        v67 = v67 + 400;
                                    } while ((uint64_t)v67 != v156);
                                    v51 = *(ptr_u *)&local_144[12];
                                    v67 = (void *)v51->f0x10_64;
                                }
                            }
                            v51->f0xc_32 = 0;
                            if (v67 != NULL) {
                                sub_144d9c130(v67);
                            }
                            v51->f0x8_32 = 0;
                            v51->f0x10_64 = 0;
                            v54 = *(uint32_u *)&local_144[32];
                            v55 = a1->f0x0_32;
                            v59 = *(uint32_u *)&local_144[28];
                            v48 = *(ptr_u *)&local_144[60];
                            v49 = *(uint64_u *)&local_144[68];
                        continue_b24:
                            v54 = (v54 + 1) & (uint32_t)(v55 - 1);
                        } while (v59 == 0);
                    continue_b20:
                        v49 = v49 + 1;
                    } while (v49 != 16);
                    v48 = v48 + 400;
                } while ((uint64_t)v48 != *(uint64_u *)&local_e8[32]);
            }
            v183 = local_158;
            if (v183 != 0) {
                sub_144d9c130(v183);
            }
        }
    break_b158:
        if (v21->f0x10_16 == 0 || v21 == NULL) goto continue_b170;
        v184 = v22 + v23 * 400 + v24 * 24 + 24;
        v185 = 0;
        do {
            v186 = v21->f0x8_64 + ((uint64_t)v185 << 4);
            *(uint32_u *)local_144 = *(uint32_u *)v186;
            v187 = *(ptr_u *)(v186 + 8);
            v188 = v187->f0x4_32;
            if (v188 == 0) goto continue_b168;
            v189 = (void *)v187->f0x8_64;
            v190 = (uint64_t)v188 << 2;
            v191 = 0;
            do {
                local_148 = *(uint32_u *)(v189 + v191);
                sub_1406d2750(v184, local_e8, &local_148);
                v192 = *(uint32_u *)&local_e8[12];
                v193 = *(ptr_u *)local_e8;
                v194 = v192 & 0xf;
                v195 = v192 >> 4;
                if (*(uint8_t *)&local_e8[16] == 1) {
                    v196 = v195 * 400 + (uint64_t)v193 + v194 * 24;
                    *(uint32_u *)(v196 + 16) = local_148;
                    *(uint128_u *)(v196 + 24) = 0;
                }
                sub_1406d25e0(v193 + v195 * 400 + v194 * 24 + 24, local_e8, local_144);
                if (*(uint8_t *)&local_e8[16] == 1) {
                    v197 = *(uint32_u *)&local_e8[12];
                    *(uint32_u *)((uint64_t)(v197 >> 4) * 80 + *(uint64_u *)local_e8 + ((uint64_t)(v197 & 0xf) << 2) + 16) = *(uint32_u *)local_144;
                }
                v191 = v191 + 4;
            } while (v190 != v191);
        continue_b168:
            v198 = v185 + 1;
            v199 = v198 >= v21->f0x10_16;
            v21 = v199 ? NULL : v21;
            v200 = v199 ? 0 : v198;
            v185 = v200;
        } while (v185 != 0 || v21 != NULL);
    continue_b170:
        v201 = *(ptr_u *)&local_e8[24];
        a1 = *(ptr_u *)&local_144[52];
        v202 = local_15c + 1;
        v203 = v202 >= v201->f0x10_16;
        v204 = v203 ? 0 : v202;
        v2 = v203 ? NULL : v201;
        local_15c = v204;
    } while (v204 != 0 || v2 != NULL);
    return;
}
