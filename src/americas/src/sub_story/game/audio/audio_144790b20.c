#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144790b20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/audio/audio_141cba160.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_144790b20(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    sub_144791730(a2, a3, a4, a5); return;
}

void sub_144790b40(struct s_144790b40_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v10, *v12, *v13, *v14, *v17, *v19, *v21, *v25, *v27, *v32, *v35, *v38, *v40,
        *v42, *v43, *v46, *v48, *v50, *v54, *v56, *v58, *v60, *v61, *v64, *v66, *v68, *v70, *v73, *v75,
        *v77, *v81, *v83, *v84, *v85, *v87, *v90, *v92, *v94, *v95, *v98, *v100, *v102, *v106, *v108,
        *v110, *v113, *v115, *v117, *v118, *v121, *v123, *v125, *v129, *v131, *v132, *v135, *v138, *v139,
        *v142, *v145, *v147, *v149, *v151, *v153, *v154, *v157, *v159, *v161, *v162, *v165, *v167, *v169,
        *v170, *v173, *v175, *v177, *v178, *v179, *v182, *v184, *v186, *v187, *v190, *v192, *v193, *v195,
        *v196, *v199, *v201, *v203;
    uint64_t v2, v4, v6, v15, v22, v28, v29, v30, v31, v33, v34, v36, v44, v51, v57, v59, v62, v69, v71,
        v78, v86, v88, v96, v103, v109, v111, v119, v126, v133, v134, v136, v137, v140, v141, v143, v150,
        v152, v155, v163, v171, v180, v188, v197;
    v256_t v7, v9, v11, v16, v18, v20, v23, v24, v26, v37, v39, v41, v45, v47, v49, v52, v53, v55, v63,
        v65, v67, v72, v74, v76, v79, v80, v82, v89, v91, v93, v97, v99, v101, v104, v105, v107, v112,
        v114, v116, v120, v122, v124, v127, v128, v130, v144, v146, v148, v156, v158, v160, v164, v166,
        v168, v172, v174, v176, v181, v183, v185, v189, v191, v194, v198, v200, v202;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_68;

    v1 = a3 - 72;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -8198552921648689607) >> 1) * 72;
    if ((int64_t)v2 < 2881) {
        v4 = *(uint64_u *)v3;
        if ((uint8_t)sub_141cba160(v4, *(uint64_u *)a2) != 0) {
            v5 = v3 + 64;
            v6 = *(uint64_u *)v5;
            local_68 = v6;
            v7 = *(v256_u *)v3;
            v8 = v3 + 32;
            v9 = *(v256_u *)v8;
            *(v256_u *)local_88 = v9;
            *(v256_u *)local_a8 = v7;
            v10 = a2 + 64;
            *(uint64_u *)v5 = *(uint64_u *)v10;
            v11 = *(v256_u *)a2;
            v12 = a2 + 32;
            *(v256_u *)v8 = *(v256_u *)v12;
            *(v256_u *)v3 = v11;
            *(uint64_u *)v10 = v6;
            *(v256_u *)v12 = v9;
            *(v256_u *)a2 = v7;
            v4 = *(uint64_u *)v3;
        }
        if ((uint8_t)sub_141cba160(*(uint64_u *)v1, v4) == 0) {
            v13 = v3;
        } else {
            v14 = a3 - 8;
            v15 = *(uint64_u *)v14;
            local_68 = v15;
            v16 = *(v256_u *)v1;
            v17 = a3 - 40;
            v18 = *(v256_u *)v17;
            *(v256_u *)local_88 = v18;
            *(v256_u *)local_a8 = v16;
            v19 = v3 + 64;
            *(uint64_u *)v14 = *(uint64_u *)v19;
            v20 = *(v256_u *)v3;
            v21 = v3 + 32;
            *(v256_u *)v17 = *(v256_u *)v21;
            *(v256_u *)v1 = v20;
            *(uint64_u *)v19 = v15;
            *(v256_u *)v3 = v16;
            *(v256_u *)v21 = v18;
            if ((uint8_t)sub_141cba160(*(uint64_u *)v3, *(uint64_u *)a2) == 0) {
                v13 = v3;
            } else {
                v22 = *(uint64_u *)v19;
                local_68 = v22;
                v23 = *(v256_u *)v3;
                v24 = *(v256_u *)v21;
                *(v256_u *)local_88 = v24;
                *(v256_u *)local_a8 = v23;
                v25 = a2 + 64;
                *(uint64_u *)v19 = *(uint64_u *)v25;
                v26 = *(v256_u *)a2;
                v27 = a2 + 32;
                *(v256_u *)v21 = *(v256_u *)v27;
                *(v256_u *)v3 = v26;
                *(uint64_u *)v25 = v22;
                *(v256_u *)v27 = v24;
                *(v256_u *)a2 = v23;
                v13 = v3;
            }
        }
    } else {
        v28 = (v2 >> 3) * 0x8e38e38e38e38e39 + 1;
        v29 = v28 >> 3;
        v30 = v29 + (v28 & 0xfffffffffffffff8);
        v31 = v30 << 3;
        v32 = a2 + v31;
        v33 = *(uint64_u *)v32;
        v34 = (v30 << 4) + (uint64_t)a2;
        if ((uint8_t)sub_141cba160(v33, *(uint64_u *)a2) != 0) {
            v35 = v32 + 64;
            v36 = *(uint64_u *)v35;
            local_68 = v36;
            v37 = *(v256_u *)v32;
            v38 = v32 + 32;
            v39 = *(v256_u *)v38;
            *(v256_u *)local_88 = v39;
            *(v256_u *)local_a8 = v37;
            v40 = a2 + 64;
            *(uint64_u *)v35 = *(uint64_u *)v40;
            v41 = *(v256_u *)a2;
            v42 = a2 + 32;
            *(v256_u *)v38 = *(v256_u *)v42;
            *(v256_u *)v32 = v41;
            *(uint64_u *)v40 = v36;
            *(v256_u *)v42 = v39;
            *(v256_u *)a2 = v37;
            v33 = *(uint64_u *)v32;
        }
        if ((uint8_t)sub_141cba160(*(uint64_u *)v34, v33) != 0) {
            v43 = (void *)(v34 + 64);
            v44 = *(uint64_u *)v43;
            local_68 = v44;
            v45 = *(v256_u *)v34;
            v46 = (void *)(v34 + 32);
            v47 = *(v256_u *)v46;
            *(v256_u *)local_88 = v47;
            *(v256_u *)local_a8 = v45;
            v48 = v32 + 64;
            *(uint64_u *)v43 = *(uint64_u *)v48;
            v49 = *(v256_u *)v32;
            v50 = v32 + 32;
            *(v256_u *)v46 = *(v256_u *)v50;
            *(v256_u *)v34 = v49;
            *(uint64_u *)v48 = v44;
            *(v256_u *)v32 = v45;
            *(v256_u *)v50 = v47;
            if ((uint8_t)sub_141cba160(*(uint64_u *)v32, *(uint64_u *)a2) != 0) {
                v51 = *(uint64_u *)v48;
                local_68 = v51;
                v52 = *(v256_u *)v32;
                v53 = *(v256_u *)v50;
                *(v256_u *)local_88 = v53;
                *(v256_u *)local_a8 = v52;
                v54 = a2 + 64;
                *(uint64_u *)v48 = *(uint64_u *)v54;
                v55 = *(v256_u *)a2;
                v56 = a2 + 32;
                *(v256_u *)v50 = *(v256_u *)v56;
                *(v256_u *)v32 = v55;
                *(uint64_u *)v54 = v51;
                *(v256_u *)v56 = v53;
                *(v256_u *)a2 = v52;
            }
        }
        v57 = *(uint64_u *)v3;
        v58 = v3 + v31;
        v59 = ((-v29 << 3) - v29) << 3;
        v60 = v3 + v59;
        if ((uint8_t)sub_141cba160(v57, *(uint64_u *)v60) != 0) {
            v61 = v3 + 64;
            v62 = *(uint64_u *)v61;
            local_68 = v62;
            v63 = *(v256_u *)v3;
            v64 = v3 + 32;
            v65 = *(v256_u *)v64;
            *(v256_u *)local_88 = v65;
            *(v256_u *)local_a8 = v63;
            v66 = v60 + 64;
            *(uint64_u *)v61 = *(uint64_u *)v66;
            v67 = *(v256_u *)v60;
            v68 = v60 + 32;
            *(v256_u *)v64 = *(v256_u *)v68;
            *(v256_u *)v3 = v67;
            *(uint64_u *)v66 = v62;
            *(v256_u *)v68 = v65;
            *(v256_u *)v60 = v63;
            v57 = *(uint64_u *)v3;
        }
        v69 = v29 << 1;
        if ((uint8_t)sub_141cba160(*(uint64_u *)v58, v57) != 0) {
            v70 = v58 + 64;
            v71 = *(uint64_u *)v70;
            local_68 = v71;
            v72 = *(v256_u *)v58;
            v73 = v58 + 32;
            v74 = *(v256_u *)v73;
            *(v256_u *)local_88 = v74;
            *(v256_u *)local_a8 = v72;
            v75 = v3 + 64;
            *(uint64_u *)v70 = *(uint64_u *)v75;
            v76 = *(v256_u *)v3;
            v77 = v3 + 32;
            *(v256_u *)v73 = *(v256_u *)v77;
            *(v256_u *)v58 = v76;
            *(uint64_u *)v75 = v71;
            *(v256_u *)v3 = v72;
            *(v256_u *)v77 = v74;
            if ((uint8_t)sub_141cba160(*(uint64_u *)v3, *(uint64_u *)v60) != 0) {
                v78 = *(uint64_u *)v75;
                local_68 = v78;
                v79 = *(v256_u *)v3;
                v80 = *(v256_u *)v77;
                *(v256_u *)local_88 = v80;
                *(v256_u *)local_a8 = v79;
                v81 = v60 + 64;
                *(uint64_u *)v75 = *(uint64_u *)v81;
                v82 = *(v256_u *)v60;
                v83 = v60 + 32;
                *(v256_u *)v77 = *(v256_u *)v83;
                *(v256_u *)v3 = v82;
                *(uint64_u *)v81 = v78;
                *(v256_u *)v83 = v80;
                *(v256_u *)v60 = v79;
            }
        }
        v84 = v1 + v59;
        v85 = v1 + (((-v69 << 3) - v69) << 3);
        v86 = *(uint64_u *)v84;
        if ((uint8_t)sub_141cba160(v86, *(uint64_u *)v85) != 0) {
            v87 = v84 + 64;
            v88 = *(uint64_u *)v87;
            local_68 = v88;
            v89 = *(v256_u *)v84;
            v90 = v84 + 32;
            v91 = *(v256_u *)v90;
            *(v256_u *)local_88 = v91;
            *(v256_u *)local_a8 = v89;
            v92 = v85 + 64;
            *(uint64_u *)v87 = *(uint64_u *)v92;
            v93 = *(v256_u *)v85;
            v94 = v85 + 32;
            *(v256_u *)v90 = *(v256_u *)v94;
            *(v256_u *)v84 = v93;
            *(uint64_u *)v92 = v88;
            *(v256_u *)v94 = v91;
            *(v256_u *)v85 = v89;
            v86 = *(uint64_u *)v84;
        }
        if ((uint8_t)sub_141cba160(*(uint64_u *)v1, v86) != 0) {
            v95 = a3 - 8;
            v96 = *(uint64_u *)v95;
            local_68 = v96;
            v97 = *(v256_u *)v1;
            v98 = a3 - 40;
            v99 = *(v256_u *)v98;
            *(v256_u *)local_88 = v99;
            *(v256_u *)local_a8 = v97;
            v100 = v84 + 64;
            *(uint64_u *)v95 = *(uint64_u *)v100;
            v101 = *(v256_u *)v84;
            v102 = v84 + 32;
            *(v256_u *)v98 = *(v256_u *)v102;
            *(v256_u *)v1 = v101;
            *(uint64_u *)v100 = v96;
            *(v256_u *)v84 = v97;
            *(v256_u *)v102 = v99;
            if ((uint8_t)sub_141cba160(*(uint64_u *)v84, *(uint64_u *)v85) != 0) {
                v103 = *(uint64_u *)v100;
                local_68 = v103;
                v104 = *(v256_u *)v84;
                v105 = *(v256_u *)v102;
                *(v256_u *)local_88 = v105;
                *(v256_u *)local_a8 = v104;
                v106 = v85 + 64;
                *(uint64_u *)v100 = *(uint64_u *)v106;
                v107 = *(v256_u *)v85;
                v108 = v85 + 32;
                *(v256_u *)v102 = *(v256_u *)v108;
                *(v256_u *)v84 = v107;
                *(uint64_u *)v106 = v103;
                *(v256_u *)v108 = v105;
                *(v256_u *)v85 = v104;
            }
        }
        v109 = *(uint64_u *)v3;
        if ((uint8_t)sub_141cba160(v109, *(uint64_u *)v32) != 0) {
            v110 = v3 + 64;
            v111 = *(uint64_u *)v110;
            local_68 = v111;
            v112 = *(v256_u *)v3;
            v113 = v3 + 32;
            v114 = *(v256_u *)v113;
            *(v256_u *)local_88 = v114;
            *(v256_u *)local_a8 = v112;
            v115 = v32 + 64;
            *(uint64_u *)v110 = *(uint64_u *)v115;
            v116 = *(v256_u *)v32;
            v117 = v32 + 32;
            *(v256_u *)v113 = *(v256_u *)v117;
            *(v256_u *)v3 = v116;
            *(uint64_u *)v115 = v111;
            *(v256_u *)v117 = v114;
            *(v256_u *)v32 = v112;
            v109 = *(uint64_u *)v3;
        }
        if ((uint8_t)sub_141cba160(*(uint64_u *)v84, v109) == 0) {
            v13 = v3;
        } else {
            v118 = v84 + 64;
            v119 = *(uint64_u *)v118;
            local_68 = v119;
            v120 = *(v256_u *)v84;
            v121 = v84 + 32;
            v122 = *(v256_u *)v121;
            *(v256_u *)local_88 = v122;
            *(v256_u *)local_a8 = v120;
            v123 = v3 + 64;
            *(uint64_u *)v118 = *(uint64_u *)v123;
            v124 = *(v256_u *)v3;
            v125 = v3 + 32;
            *(v256_u *)v121 = *(v256_u *)v125;
            *(v256_u *)v84 = v124;
            *(uint64_u *)v123 = v119;
            *(v256_u *)v3 = v120;
            *(v256_u *)v125 = v122;
            if ((uint8_t)sub_141cba160(*(uint64_u *)v3, *(uint64_u *)v32) == 0) {
                v13 = v3;
            } else {
                v126 = *(uint64_u *)v123;
                local_68 = v126;
                v127 = *(v256_u *)v3;
                v128 = *(v256_u *)v125;
                *(v256_u *)local_88 = v128;
                *(v256_u *)local_a8 = v127;
                v129 = v32 + 64;
                *(uint64_u *)v123 = *(uint64_u *)v129;
                v130 = *(v256_u *)v32;
                v131 = v32 + 32;
                *(v256_u *)v125 = *(v256_u *)v131;
                *(v256_u *)v3 = v130;
                *(uint64_u *)v129 = v126;
                *(v256_u *)v131 = v128;
                *(v256_u *)v32 = v127;
                v13 = v3;
            }
        }
    }
    while ((uint64_t)v13 > (uint64_t)a2) {
        v132 = v13 - 72;
        v133 = *(uint64_u *)v132;
        v134 = *(uint64_u *)v13;
        if ((uint8_t)sub_141cba160(v133, v134) != 0) break;
        if ((uint8_t)sub_141cba160(v134, v133) != 0) break;
        v13 = v132;
    }
    v135 = v3 + 72;
    while ((uint64_t)v135 < (uint64_t)a3) {
        v136 = *(uint64_u *)v135;
        v137 = *(uint64_u *)v13;
        if ((uint8_t)sub_141cba160(v136, v137) != 0) break;
        if ((uint8_t)sub_141cba160(v137, v136) != 0) break;
        v135 = v135 + 72;
    }
    v138 = v135;
    v139 = v13;
    for (;;) {
        if ((uint64_t)v135 < (uint64_t)a3) {
            v140 = *(uint64_u *)v13;
            v141 = *(uint64_u *)v135;
            if ((uint8_t)sub_141cba160(v140, v141) == 0) {
                if ((uint8_t)sub_141cba160(v141, v140) != 0) goto L_b41;
                if (v135 != v138) {
                    v142 = v138 + 64;
                    v143 = *(uint64_u *)v142;
                    local_68 = v143;
                    v144 = *(v256_u *)v138;
                    v145 = v138 + 32;
                    v146 = *(v256_u *)v145;
                    *(v256_u *)local_88 = v146;
                    *(v256_u *)local_a8 = v144;
                    v147 = v135 + 64;
                    *(uint64_u *)v142 = *(uint64_u *)v147;
                    v148 = *(v256_u *)v135;
                    v149 = v135 + 32;
                    *(v256_u *)v145 = *(v256_u *)v149;
                    *(v256_u *)v138 = v148;
                    *(uint64_u *)v147 = v143;
                    *(v256_u *)v149 = v146;
                    *(v256_u *)v135 = v144;
                }
                v138 = v138 + 72;
            }
            v135 = v135 + 72;
            continue;
        }
    L_b41:
        if ((uint64_t)v139 > (uint64_t)a2) {
            for (;;) {
                v150 = *(uint64_u *)v13;
                v151 = v139 - 72;
                v152 = *(uint64_u *)v151;
                if ((uint8_t)sub_141cba160(v152, v150) == 0) {
                    if ((uint8_t)sub_141cba160(v150, v152) != 0) break;
                    v153 = v13 - 72;
                    if (v139 == v13) {
                        v13 = v153;
                    } else {
                        v154 = v13 - 8;
                        v155 = *(uint64_u *)v154;
                        local_68 = v155;
                        v156 = *(v256_u *)v153;
                        v157 = v13 - 40;
                        v158 = *(v256_u *)v157;
                        *(v256_u *)local_88 = v158;
                        *(v256_u *)local_a8 = v156;
                        v159 = v139 - 8;
                        *(uint64_u *)v154 = *(uint64_u *)v159;
                        v160 = *(v256_u *)v151;
                        v161 = v139 - 40;
                        *(v256_u *)v157 = *(v256_u *)v161;
                        *(v256_u *)v153 = v160;
                        *(uint64_u *)v159 = v155;
                        *(v256_u *)v161 = v158;
                        *(v256_u *)v151 = v156;
                        v13 = v153;
                    }
                }
                if ((uint64_t)v151 <= (uint64_t)a2) goto L_b51;
                v139 = v151;
            }
        }
        v151 = v139;
    L_b51:
        if (__builtin_expect(!!(v135 == a3 && v151 == a2), 1)) {
            a1->f0x0_64 = (uint64_t)v13;
            a1->f0x8_64 = (uint64_t)v138;
            return;
        }
        if (v151 == a2) {
            if (v138 != v135) {
                v162 = v13 + 64;
                v163 = *(uint64_u *)v162;
                v164 = *(v256_u *)v13;
                v165 = v13 + 32;
                v166 = *(v256_u *)v165;
                v167 = v138 + 64;
                *(uint64_u *)v162 = *(uint64_u *)v167;
                v168 = *(v256_u *)v138;
                v169 = v138 + 32;
                *(v256_u *)v165 = *(v256_u *)v169;
                *(v256_u *)v13 = v168;
                *(uint64_u *)v167 = v163;
                *(v256_u *)v169 = v166;
                *(v256_u *)v138 = v164;
            }
            v170 = v13 + 64;
            v171 = *(uint64_u *)v170;
            local_68 = v171;
            v172 = *(v256_u *)v13;
            v173 = v13 + 32;
            v174 = *(v256_u *)v173;
            *(v256_u *)local_88 = v174;
            *(v256_u *)local_a8 = v172;
            v175 = v135 + 64;
            *(uint64_u *)v170 = *(uint64_u *)v175;
            v176 = *(v256_u *)v135;
            v177 = v135 + 32;
            *(v256_u *)v173 = *(v256_u *)v177;
            *(v256_u *)v13 = v176;
            *(uint64_u *)v175 = v171;
            *(v256_u *)v177 = v174;
            *(v256_u *)v135 = v172;
            v135 = v135 + 72;
            v13 = v13 + 72;
            v138 = v138 + 72;
            v139 = a2;
        } else {
            v139 = v151 - 72;
            if (__builtin_expect(!!(v135 == a3), 1)) {
                v178 = v13 - 72;
                if (v151 != v13) {
                    v179 = v151 - 8;
                    v180 = *(uint64_u *)v179;
                    v181 = *(v256_u *)v139;
                    v182 = v151 - 40;
                    v183 = *(v256_u *)v182;
                    v184 = v13 - 8;
                    *(uint64_u *)v179 = *(uint64_u *)v184;
                    v185 = *(v256_u *)v178;
                    v186 = v13 - 40;
                    *(v256_u *)v182 = *(v256_u *)v186;
                    *(v256_u *)v139 = v185;
                    *(uint64_u *)v184 = v180;
                    *(v256_u *)v186 = v183;
                    *(v256_u *)v178 = v181;
                }
                v187 = v13 - 8;
                v188 = *(uint64_u *)v187;
                local_68 = v188;
                v189 = *(v256_u *)v178;
                v190 = v13 - 40;
                v191 = *(v256_u *)v190;
                *(v256_u *)local_88 = v191;
                *(v256_u *)local_a8 = v189;
                v192 = v138 - 8;
                *(uint64_u *)v187 = *(uint64_u *)v192;
                v193 = v138 - 72;
                v194 = *(v256_u *)v193;
                v195 = v138 - 40;
                *(v256_u *)v190 = *(v256_u *)v195;
                *(v256_u *)v178 = v194;
                *(uint64_u *)v192 = v188;
                *(v256_u *)v195 = v191;
                *(v256_u *)v193 = v189;
                v13 = v178;
                v138 = v193;
            } else {
                v196 = v135 + 64;
                v197 = *(uint64_u *)v196;
                local_68 = v197;
                v198 = *(v256_u *)v135;
                v199 = v135 + 32;
                v200 = *(v256_u *)v199;
                *(v256_u *)local_88 = v200;
                *(v256_u *)local_a8 = v198;
                v201 = v151 - 8;
                *(uint64_u *)v196 = *(uint64_u *)v201;
                v202 = *(v256_u *)v139;
                v203 = v151 - 40;
                *(v256_u *)v199 = *(v256_u *)v203;
                *(v256_u *)v135 = v202;
                *(uint64_u *)v201 = v197;
                *(v256_u *)v203 = v200;
                *(v256_u *)v139 = v198;
                v135 = v135 + 72;
            }
        }
    }
}

void sub_144791730(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    int32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;
    v256_t v7;

    v1 = *(uint32_u *)&g_149e47994;
    if (v1 >= 1) {
        v2 = (void *)g_149e47998;
        v3 = v1;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v2 == a1), 0)) {
                v4 = v2 + 8;
                *(uint64_u *)v4 = v_umax32x4((uint128_t)*(uint64_u *)v4, insert128((uint128_t)a2, a3, 32, 32));
                return;
            }
            v2 = v2 + 72;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = (int64_t)v1 * 72;
    v6 = (void *)g_149e479bc + v5;
    *(uint32_u *)&g_149e47994 = v1 + 1;
    *(uint64_u *)(g_149e47998 + v5) = a1;
    *(uint32_u *)(g_149e479a0 + v5) = a2;
    *(uint32_u *)(g_149e479a4 + v5) = a3;
    *(uint32_u *)(g_149e479a8 + v5) = 0;
    *(uint64_u *)(g_149e479b0 + v5) = 0;
    *(uint8_t *)(g_149e479b8 + v5) = a4;
    if ((uint8_t)sub_144df8950(a3) == 0) {
        v7 = zext256_32(a3);
        *(v256_u *)v6 = v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    sub_1424937d0(v6, 8); return;
}
