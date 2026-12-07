#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a70e00.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_14011a030.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a500.h"
#include "americas/src/sub_story/game/network/network_14011a710.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b015c0.h"

void sub_142a70e00(void *a1, uint64_t a2)
{
    struct s_142a70e00_32 *v1;

    v1 = *(ptr_u *)&g_147bc7ea0;
    if ((uint8_t)sub_141b636f0(v1->f0x60_64, v1->f0x68_32, a2) == 0) {
        sub_142a70e50(a1 + 0x1a4e0, a2); return;
    }
    return;
}

void sub_142a70e50(struct s_142a70e50_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    sub_142a70eb0((void *)a1 + 1984, a2);
    VCALL(v1, 2)(v1); return;
}

void sub_142a70eb0(struct s_142a70eb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v22, v24, v26, v27, v30, v32, v33, v34, v35, v36,
        v37, v43, v44, v45, v48, v54, v55, v59, v62, v63, v64, v66, v67, v70, v71, v74, v76, v77, v78,
        v79, v81, v82, v85, v87, v88, v89, v90, v91, v92, v98, v99, v100, v103, v110, v111, v132, v133,
        v134, v146, v152, v153, v154, v155, v156, v160, v162, v163, v178, v179, v196, v204, v205;
    void *v2, *v9, *v12, *v19, *v21, *v23, *v25, *v28, *v31, *v41, *v46, *v51, *v52, *v57, *v58, *v65,
        *v72, *v75, *v80, *v83, *v86, *v96, *v106, *v108, *v109, *v113, *v115, *v116, *v117, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v142, *v143,
        *v147, *v148, *v150, *v151, *v158, *v165, *v166, *v173, *v181, *v182, *v183, *v185, *v193, *v200,
        *v202;
    uint128_t v5, v6, v10, v29, v42, v53, v68, v69, v73, v84, v97, v159, v161, v177;
    uint64_t v16, v18, v38, v39, v40, v47, v49, v50, v56, v60, v61, v93, v94, v95, v102, v104, v105, v107,
        v112, v114, v135, v136, v137, v138, v139, v140, v141, v144, v145, v149, v157, v164, v171, v172,
        v174, v175, v176, v180, v184, v191, v192, v194, v195, v197, v198, v199, v201, v203;
    bool v17;
    struct s_14011a080_0 *v20;
    struct s_142a70eb0_32 *v101;
    uint16_t v167, v168, v169, v170, v186, v187, v188, v189;
    struct s_142a70eb0_33 *v190;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 - 1;
        v4 = (uint32_t)a2 >> 7;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & v3;
            v9 = v2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v6));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 24) != a2) goto continue_142a70f27;
                    v15 = (v8 << 4) | v14;
                    v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                    v17 = v15 == -1;
                    v18 = v17 ? 0 : (v17 ? 0 : v16 + 16) + 8;
                    if (v17) goto break_b39;
                    v19 = (void *)(v16 + 32);
                    v20 = *(ptr_u *)v19;
                    v21 = (void *)(v16 + 28);
                    v22 = *(uint32_u *)v21;
                    local_70 = a2;
                    if (v22 != 0) {
                        v23 = (void *)v20 + (uint64_t)v22 * 40;
                        do {
                            sub_14011a080(v20);
                            sub_144fefc30((void *)v20 + 4);
                            v20 = (void *)v20 + 40;
                        } while (v20 != v23);
                        v20 = *(ptr_u *)v19;
                    }
                    *(uint32_u *)v21 = 0;
                    sub_144fc9930(&local_60, 0);
                    if (v20 != NULL) {
                        sub_144d9c130(v20);
                    }
                    sub_144fd9d80(local_60);
                    *(uint64_u *)v19 = 0;
                    *(uint32_u *)v18 = 0;
                    a2 = local_70;
                    v24 = a1->f0x0_32;
                    if (v24 == 0) goto break_b39;
                    v25 = (void *)a1->f0x8_64;
                    v26 = v24 - 1;
                    for (;;) {
                        v27 = v4 & v26;
                        v28 = v25 + (uint64_t)v27 * 400;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v6));
                        if (v30 != 0) {
                            v31 = v28 + 16;
                            v32 = (uint16_t)v30;
                            do {
                                v33 = ctz32(v32);
                                if (*(uint64_u *)(v31 + (uint64_t)v33 * 24) != a2) goto continue_142a71045;
                                v34 = (v27 << 4) | v33;
                                if (v34 == -1) goto break_b39;
                                v35 = v34 >> 4;
                                local_68 = (uint64_t)a1;
                                v36 = v35;
                                v37 = v33 & 0xf;
                                v38 = v24;
                                for (;;) {
                                    v39 = v35;
                                    v40 = v39 * 400;
                                    v41 = v25 + v40;
                                    v42 = *(uint128_t *)v41;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    v44 = v43 == 0 ? 16 : ctz32(v43);
                                    if (v35 != v36) {
                                        if (v44 == 0) break;
                                        v45 = v38 - 1;
                                        v46 = v41 + 16;
                                        v47 = 0;
                                        while ((v48 = (*(uint32_u *)v46 >> 7) & v45, (v36 < v48 ? (uint32_t)v38 : 0) + (v36 - v48) > (v35 < v48 ? (uint32_t)v38 : 0) + (v35 - v48))) {
                                            v47 = v47 + 1;
                                            if (v44 == v47) {
                                                v49 = v44;
                                                a1 = (struct s_142a70eb0_0 *)local_68;
                                                goto L_b34;
                                            }
                                            v46 = v46 + 24;
                                        }
                                        v50 = v37;
                                        v51 = v25 + (uint64_t)v36 * 400;
                                        *(uint8_t *)(v51 + v50) = *(uint8_t *)(v41 + v47);
                                        v52 = v51 + v50 * 24;
                                        *(uint64_u *)(v52 + 16) = *(uint64_u *)v46;
                                        sub_145b015c0(v52 + 24, v46 + 8);
                                        a1 = (struct s_142a70eb0_0 *)local_68;
                                        v25 = (void *)a1->f0x8_64;
                                        v41 = v25 + v40;
                                        v53 = *(uint128_t *)v41;
                                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                        v49 = v54 == 0 ? 16 : ctz32(v54);
                                    } else {
                                        v49 = v44;
                                        v47 = v37;
                                    }
                                    v55 = v49 - 1;
                                    if (v55 != (uint32_t)v47) {
                                        v56 = (uint32_t)v47;
                                        *(uint8_t *)(v41 + v56) = *(uint8_t *)(v41 + v55);
                                        v57 = v41 + (uint64_t)v55 * 24;
                                        v58 = v41 + v56 * 24;
                                        *(uint64_u *)(v58 + 16) = *(uint64_u *)(v57 + 16);
                                        sub_145b015c0(v58 + 24, v57 + 24);
                                        v25 = (void *)a1->f0x8_64;
                                        v36 = v39;
                                        v37 = v55;
                                    } else {
                                        v36 = v39;
                                        v37 = v47;
                                    }
                                L_b34:
                                    if ((uint32_t)v49 != 16) break;
                                    v59 = a1->f0x0_32;
                                    v35 = (v35 + 1) & (v59 - 1);
                                    v38 = v59;
                                }
                                v60 = (uint64_t)v36 * 400 + (uint64_t)v25;
                                v61 = v37;
                                *(uint8_t *)(v61 + v60) = 128;
                                sub_14011a710(v60 + v61 * 24 + 24);
                                a1->f0x4_32 = a1->f0x4_32 - 1;
                                a2 = local_70;
                                goto break_b39;
                            continue_142a71045:
                                v62 = (v32 - 1) & v32;
                                v32 = v62;
                            } while (v32 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) goto break_b39;
                        v4 = v27 + 1;
                    }
                continue_142a70f27:
                    v63 = (v13 - 1) & v13;
                    v13 = v63;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b39:
    v64 = a1->f0x10_32;
    if (v64 == 0) {
        return;
    }
    v65 = (void *)a1->f0x18_64;
    v66 = v64 - 1;
    v67 = (uint32_t)a2 >> 7;
    v68 = (uint8_t)a2 & 0x7f;
    v69 = v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v70 = v67;
    for (;;) {
        v71 = v70 & v66;
        v72 = v65 + (uint64_t)v71 * 1424;
        v73 = *(uint128_t *)v72;
        v74 = movemask8x16(v_eq8x16(v73, v69));
        if (v74 != 0) {
            v75 = v72 + 16;
            v76 = (uint16_t)v74;
            do {
                v77 = ctz32(v76);
                if (*(uint64_u *)(v75 + (uint64_t)v77 * 88) != a2) goto continue_142a71256;
                v78 = (v71 << 4) | v77;
                if (v78 == -1) {
                    return;
                }
                sub_14011a030(v65 + (uint64_t)(v78 >> 4) * 1424 + (uint64_t)(v77 & 0xf) * 88 + 24);
                v79 = a1->f0x10_32;
                if (v79 == 0) {
                    return;
                }
                v80 = (void *)a1->f0x18_64;
                v81 = v79 - 1;
                for (;;) {
                    v82 = v67 & v81;
                    v83 = v80 + (uint64_t)v82 * 1424;
                    v84 = *(uint128_t *)v83;
                    v85 = movemask8x16(v_eq8x16(v84, v69));
                    if (v85 != 0) {
                        v86 = v83 + 16;
                        v87 = (uint16_t)v85;
                        do {
                            v88 = ctz32(v87);
                            if (*(uint64_u *)(v86 + (uint64_t)v88 * 88) != a2) goto continue_142a712f6;
                            v89 = (v82 << 4) | v88;
                            if (v89 == -1) {
                                return;
                            }
                            v90 = v89 >> 4;
                            local_68 = (uint64_t)a1;
                            v91 = v90;
                            v92 = v88 & 0xf;
                            v93 = v79;
                            for (;;) {
                                v94 = v90;
                                v95 = v94 * 1424;
                                v96 = v80 + v95;
                                v97 = *(uint128_t *)v96;
                                v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                                v99 = v98 == 0 ? 16 : ctz32(v98);
                                if (v90 != v91) {
                                    if (v99 == 0) break;
                                    local_70 = v95;
                                    v100 = v93 - 1;
                                    v101 = v96 + 16;
                                    v102 = 0;
                                    while ((v103 = (v101->f0x0_32 >> 7) & v100, v91 - v103 + (v91 < v103 ? (uint32_t)v93 : 0) > (v90 < v103 ? (uint32_t)v93 : 0) + (v90 - v103))) {
                                        v102 = v102 + 1;
                                        if (v99 == v102) {
                                            v104 = v99;
                                            goto L_b146;
                                        }
                                        v101 = (void *)v101 + 88;
                                    }
                                    v105 = v92;
                                    v106 = v80 + (uint64_t)v91 * 1424;
                                    *(uint8_t *)(v106 + v105) = *(uint8_t *)(v96 + v102);
                                    v107 = v105 * 88 + (uint64_t)v106;
                                    v108 = (void *)(v107 + 16);
                                    *(uint64_u *)v108 = v101->f0x0_64;
                                    if (v101 != v108) {
                                        v109 = (void *)(v107 + 24);
                                        v110 = *(uint32_u *)v109;
                                        if (v110 == 0) {
                                            v111 = 0;
                                        } else {
                                            v112 = (uint64_t)v110 * 464;
                                            v113 = *(ptr_u *)(v107 + 32);
                                            v114 = 0;
                                            do {
                                                v115 = v113 + v114;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                                    *(uint8_t *)v115 = 128;
                                                }
                                                v116 = v115 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                                    *(uint8_t *)v116 = 128;
                                                }
                                                v117 = v115 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                                    *(uint8_t *)v117 = 128;
                                                }
                                                v118 = v115 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                                    *(uint8_t *)v118 = 128;
                                                }
                                                v119 = v115 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                                    *(uint8_t *)v119 = 128;
                                                }
                                                v120 = v115 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                                    *(uint8_t *)v120 = 128;
                                                }
                                                v121 = v115 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                                    *(uint8_t *)v121 = 128;
                                                }
                                                v122 = v115 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                                    *(uint8_t *)v122 = 128;
                                                }
                                                v123 = v115 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                                    *(uint8_t *)v123 = 128;
                                                }
                                                v124 = v115 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                                    *(uint8_t *)v124 = 128;
                                                }
                                                v125 = v115 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                                    *(uint8_t *)v125 = 128;
                                                }
                                                v126 = v115 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                                    *(uint8_t *)v126 = 128;
                                                }
                                                v127 = v115 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                    *(uint8_t *)v127 = 128;
                                                }
                                                v128 = v115 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                    *(uint8_t *)v128 = 128;
                                                }
                                                v129 = v115 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                    *(uint8_t *)v129 = 128;
                                                }
                                                v130 = v115 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                    *(uint8_t *)v130 = 128;
                                                }
                                                v114 = v114 + 464;
                                            } while (v112 != v114);
                                            v111 = *(uint32_u *)v109;
                                        }
                                        v131 = (void *)(v107 + 28);
                                        *(uint32_u *)v131 = 0;
                                        v132 = v101->f0xc_32;
                                        if (v132 <= v111 * 1392 / 100) {
                                            v133 = v132;
                                        } else {
                                            if (v132 < 14) {
                                                v134 = 1;
                                            } else {
                                                v135 = mulhi_u64((uint64_t)v132 * 100 + 86, 0x2f149902f149903) - 1;
                                                v136 = (v135 >> 1) | v135;
                                                v137 = (v136 >> 2) | v136;
                                                v138 = (v137 >> 4) | v137;
                                                v139 = (v138 >> 8) | v138;
                                                v140 = (v139 >> 16) | v139;
                                                v134 = (((v140 >> 32) | v140) + 1) >> 4;
                                            }
                                            if (v111 >= v134) {
                                                v141 = (uint64_t)v111 * 464;
                                                v142 = *(ptr_u *)(v107 + 32);
                                            } else {
                                                v143 = (void *)(v107 + 32);
                                                v144 = *(uint64_u *)v143;
                                                sub_144fc9930(&local_60, 0);
                                                if (v144 != 0) {
                                                    sub_144d9c130(v144);
                                                }
                                                sub_144fd9d80(local_60);
                                                *(uint64_u *)v143 = 0;
                                                *(uint32_u *)v109 = 0;
                                                v141 = (uint64_t)v134 * 464;
                                                sub_144fc9930(&local_60, 0);
                                                v142 = (void *)sub_144d9c140(16, v141);
                                                sub_144fd9d80(local_60);
                                                *(ptr_u *)v143 = v142;
                                                if (v142 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v109 = v134;
                                            }
                                            v145 = v141 + (uint64_t)v142;
                                            do {
                                                *(uint64_u *)v142 = 0x8080808080808080;
                                                *(uint64_u *)(v142 + 8) = 0x8080808080808080;
                                                v142 = v142 + 464;
                                            } while ((uint64_t)v142 != v145);
                                            v133 = v101->f0xc_32;
                                        }
                                        if (v133 == 0) {
                                            v146 = 0;
                                        } else {
                                            v147 = (void *)v101->f0x10_64;
                                            do {
                                                v148 = v147 + 16;
                                                v149 = 0;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v147 + v149))) goto continue_b117;
                                                    v150 = *(ptr_u *)(v107 + 32);
                                                    v151 = v148 + (v149 * 9 + v149 * 18 + v149);
                                                    v152 = *(uint32_u *)v151;
                                                    v153 = *(uint32_u *)v109 - 1;
                                                    v154 = ((v152 >> 16) ^ v152) * 0x85ebca6b;
                                                    v155 = ((v154 >> 13) ^ v154) * 0xc2b2ae35;
                                                    v156 = (v155 >> 16) ^ v155;
                                                    v157 = (v156 >> 7) & v153;
                                                    v158 = v150 + v157 * 464;
                                                    v159 = *(uint128_t *)v158;
                                                    v160 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                                                    if (v160 == 0) {
                                                        for (;;) {
                                                            v157 = ((uint32_t)v157 + 1) & v153;
                                                            v158 = v150 + v157 * 464;
                                                            v161 = *(uint128_t *)v158;
                                                            v162 = movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0));
                                                            if (v162 != 0) {
                                                                v163 = v162;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        v163 = v160;
                                                    }
                                                    v164 = ctz32(v163);
                                                    a1 = (struct s_142a70eb0_0 *)local_68;
                                                    *(uint8_t *)(v158 + v164) = (uint8_t)v156 & 0x7f;
                                                    v165 = v158 + (v164 * 9 + v164 * 18 + v164);
                                                    *(uint32_u *)(v165 + 16) = *(uint32_u *)v151;
                                                    *(uint64_u *)(v165 + 20) = *(uint64_u *)(v151 + 4);
                                                    *(uint32_u *)(v165 + 28) = *(uint32_u *)(v151 + 12);
                                                    *(uint64_u *)(v165 + 32) = *(uint64_u *)(v151 + 16);
                                                    *(uint32_u *)(v165 + 40) = *(uint32_u *)(v151 + 24);
                                                    v133 = v133 - 1;
                                                continue_b117:
                                                    v149 = v149 + 1;
                                                } while (v149 != 16);
                                                v147 = v147 + 464;
                                            } while (v133 != 0);
                                            v146 = v101->f0xc_32;
                                        }
                                        *(uint32_u *)v131 = v146;
                                        *(uint32_u *)(v107 + 56) = v101->f0x28_32;
                                        *(uint128_u *)(v107 + 40) = *(uint128_u *)((void *)v101 + 24);
                                        v166 = (void *)(v107 + 72);
                                        v167 = *(uint16_u *)v166;
                                        v168 = v101->f0x38_16;
                                        if (v167 == v168 || *(uint16_u *)(v107 + 74) == 0) {
                                            v169 = v167;
                                            v170 = v168;
                                        } else {
                                            v171 = *(uint64_u *)(v107 + 64);
                                            if (v171 == 0) {
                                                v169 = v167;
                                                v170 = v168;
                                            } else {
                                                sub_144d9c130(v171);
                                                v169 = *(uint16_u *)v166;
                                                v170 = v101->f0x38_16;
                                            }
                                        }
                                        if (v169 == v170) {
                                            v172 = *(uint64_u *)(v107 + 64);
                                        } else {
                                            *(uint16_u *)v166 = v170;
                                            *(uint16_u *)(v107 + 74) = v170;
                                            if (v170 == 0) {
                                                *(uint64_u *)(v107 + 64) = 0;
                                                goto L_b133;
                                            }
                                            v172 = sub_144d9c140(4, (uint32_t)v170 << 2);
                                            *(uint64_u *)(v107 + 64) = v172;
                                            v170 = *(uint16_u *)v166;
                                        }
                                        if (v170 != 0) {
                                            v173 = (void *)v101->f0x30_64;
                                            v174 = (uint32_t)v170 << 2;
                                            v175 = 0;
                                            do {
                                                *(uint32_u *)(v172 + v175) = *(uint32_u *)(v173 + v175);
                                                v175 = v175 + 4;
                                            } while (v174 != v175);
                                        }
                                    }
                                L_b133:
                                    v176 = local_70;
                                    *(uint32_u *)(v107 + 96) = v101->f0x50_32;
                                    *(uint128_u *)(v107 + 80) = *(uint128_u *)((void *)v101 + 64);
                                    v80 = (void *)a1->f0x18_64;
                                    v96 = v80 + v176;
                                    v177 = *(uint128_t *)v96;
                                    v178 = movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0));
                                    v104 = v178 == 0 ? 16 : ctz32(v178);
                                } else {
                                    v104 = v99;
                                    v102 = v92;
                                }
                                v179 = v104 - 1;
                                if (v179 != (uint32_t)v102) {
                                    v180 = (uint32_t)v102;
                                    v181 = v96 + (uint64_t)v179 * 88;
                                    v182 = v181 + 16;
                                    *(uint8_t *)(v96 + v180) = *(uint8_t *)(v96 + v179);
                                    v183 = v96 + v180 * 88;
                                    v184 = *(uint64_u *)v182;
                                    local_70 = (uint64_t)v182;
                                    *(uint64_u *)(v183 + 16) = v184;
                                    sub_14011a9e0(v183 + 24, v181 + 24);
                                    *(uint32_u *)(v183 + 56) = *(uint32_u *)(v181 + 56);
                                    *(uint128_u *)(v183 + 40) = *(uint128_u *)(v181 + 40);
                                    v185 = v183 + 72;
                                    v186 = *(uint16_u *)v185;
                                    v187 = *(uint16_u *)(v181 + 72);
                                    if (v186 == v187 || *(uint16_u *)(v183 + 74) == 0) {
                                        v188 = v186;
                                        v189 = v187;
                                        v190 = (struct s_142a70eb0_33 *)local_70;
                                        a1 = (struct s_142a70eb0_0 *)local_68;
                                    } else {
                                        v191 = *(uint64_u *)(v183 + 64);
                                        a1 = (struct s_142a70eb0_0 *)local_68;
                                        v190 = (struct s_142a70eb0_33 *)local_70;
                                        if (v191 == 0) {
                                            v188 = v186;
                                            v189 = v187;
                                        } else {
                                            sub_144d9c130(v191);
                                            v188 = *(uint16_u *)v185;
                                            v189 = v190->f0x38_16;
                                        }
                                    }
                                    if (v188 == v189) {
                                        v192 = *(uint64_u *)(v183 + 64);
                                    } else {
                                        *(uint16_u *)v185 = v189;
                                        *(uint16_u *)(v183 + 74) = v189;
                                        if (v189 == 0) {
                                            *(uint64_u *)(v183 + 64) = 0;
                                            goto L_b145;
                                        }
                                        v192 = sub_144d9c140(4, (uint32_t)v189 << 2);
                                        *(uint64_u *)(v183 + 64) = v192;
                                        v189 = *(uint16_u *)v185;
                                    }
                                    if (v189 != 0) {
                                        v193 = (void *)v190->f0x30_64;
                                        v194 = (uint32_t)v189 << 2;
                                        v195 = 0;
                                        do {
                                            *(uint32_u *)(v192 + v195) = *(uint32_u *)(v193 + v195);
                                            v195 = v195 + 4;
                                        } while (v194 != v195);
                                    }
                                L_b145:
                                    *(uint32_u *)(v183 + 96) = v190->f0x50_32;
                                    *(uint128_u *)(v183 + 80) = *(uint128_u *)((void *)v190 + 64);
                                    v80 = (void *)a1->f0x18_64;
                                    v91 = v94;
                                    v92 = v179;
                                } else {
                                    v91 = v94;
                                    v92 = v102;
                                }
                            L_b146:
                                if ((uint32_t)v104 != 16) break;
                                v196 = a1->f0x10_32;
                                v90 = (v90 + 1) & (v196 - 1);
                                v93 = v196;
                            }
                            v197 = (uint64_t)v91 * 1424 + (uint64_t)v80;
                            v198 = v92;
                            *(uint8_t *)(v198 + v197) = 128;
                            v199 = v198 * 88 + v197;
                            v200 = (void *)(v199 + 24);
                            sub_14011a030(v200);
                            if (*(uint16_u *)(v199 + 74) != 0) {
                                v201 = *(uint64_u *)(v199 + 64);
                                if (v201 != 0) {
                                    sub_144d9c130(v201);
                                }
                            }
                            sub_14011a500(v200);
                            v202 = (void *)(v199 + 32);
                            v203 = *(uint64_u *)v202;
                            sub_144fc9930(&local_60, 0);
                            if (v203 != 0) {
                                sub_144d9c130(v203);
                            }
                            sub_144fd9d80(local_60);
                            *(uint64_u *)v202 = 0;
                            a1->f0x14_32 = a1->f0x14_32 - 1;
                            return;
                        continue_142a712f6:
                            v204 = (v87 - 1) & v87;
                            v87 = v204;
                        } while (v87 != 0);
                    }
                    if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) {
                        return;
                    }
                    v67 = v82 + 1;
                }
            continue_142a71256:
                v205 = (v76 - 1) & v76;
                v76 = v205;
            } while (v76 != 0);
        }
        if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
        v70 = v71 + 1;
    }
    return;
}
