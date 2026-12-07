#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140174d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"

struct class_1467236c0 *class_1467236c0::sub_140174d20(void *a2)
{
    uint64_t r10;
    uint8_t v1, v2, v3, v8, v9, v17, v27, v28, v29, v30, v33, v34, v35, v37, v40, v41, v42, v45, v46,
        v47, v48, v50, v54, v58, v62, v63, v66, v67, v70, v71, v75, v76, v82, v83, v85, v86, v88, v89,
        v90, v92, v94, v95, v97, v99, v101, v103, v105, v107, v108, v110, v111, v114, v116, v123, v124,
        v126, v127, v128, v142, v143, v145, v146, v149, v150, v152, v153, v155, v156, v157, v169, v170,
        v172, v173, v176, v177, v179, v180, v182, v183, v184, v187, v197, v198, v199, v200, v203, v204,
        v206, v212, v213, v214, v215, v219, v226, v227, v229, v230, v233, v234, v235, v236, v247, v248,
        v250, v251, v254, v255, v257, v258, v260, v261, v262, v273, v274, v277, v278, v280, v281, v283,
        v284, v285, v291, v295, v296;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13;
    bool v14, v15, v16, v19, v20, v21, v22, v26, v32, v39, v44, v65, v69, v74, v78, v119, v209;
    uint32_t v18, v23, v24, v25, v31, v36, v38, v43, v49, v51, v52, v53, v55, v56, v57, v59, v60, v61,
        v64, v68, v72, v73, v77, v79, v80, v81, v84, v87, v91, v93, v96, v98, v100, v102, v104, v106,
        v109, v112, v113, v115, v117, v118, v120, v121, v122, v125, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v144, v147, v148, v151, v154, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v171, v174, v178, v181, v185, v186, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v201, v205, v207, v208, v210, v211, v216, v217, v218, v220,
        v221, v222, v223, v224, v225, v228, v231, v232, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v249, v252, v253, v256, v259, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v275, v279, v282, v286, v287, v288, v289, v290, v292, v293, v294, v297, v298, v299;
    uint128_t v175, v202, v276, v300, v301, v302, v304, v305;
    v256_t v303;
    uint8_t local_fc[4];
    uint8_t local_f8[4];
    uint8_t local_f4[4];

    *(uint8_t *)local_f8 = 1;
    v1 = (uint8_t)sub_145214910(a2, 16, 1);
    v2 = (uint8_t)sub_145214910(a2, 2, 1);
    v3 = (uint8_t)sub_145214910(a2, 20, 1);
    v4 = sub_145214910(a2, 21, 1);
    v5 = sub_145214910(a2, 26, 1);
    v6 = sub_145214910(a2, 3, 1);
    v7 = sub_145214910(a2, 9, 1);
    v8 = (uint8_t)sub_145214910(a2, 6, 1);
    v9 = (uint8_t)sub_145214910(a2, 12, 1);
    v10 = sub_145214910(a2, 7, 1);
    v11 = sub_145214910(a2, 13, 1);
    v12 = sub_140369690(a2, 7);
    v13 = sub_140369690(a2, 13);
    *(uint8_t *)local_fc = (((uint8_t)v5 ^ 3) | ((uint8_t)v4 ^ 3)) == 0;
    v14 = (uint8_t)v6 == 4;
    v15 = (uint8_t)v10 == 2;
    v16 = (int8_t)v12 > 6;
    if (__builtin_expect(!!((uint8_t)v6 == 3), 1)) {
        v17 = 1;
    } else {
        v18 = (uint32_t)v12 - 5;
        v17 = ((uint8_t)v18 < 2) & v15;
    }
    v19 = (uint8_t)v7 == 4;
    v20 = (uint8_t)v11 == 2;
    v21 = (int8_t)v13 > 6;
    if (__builtin_expect(!!((uint8_t)v7 != 3), 0)) {
        *(uint8_t *)local_f8 = ((uint8_t)((uint32_t)v13 - 5) < 2) & v20;
    }
    v22 = v1 != 3;
    v23 = (uint64_t)v22 * 3 + 3;
    v24 = v1 == 4 ? (uint32_t)0 : 6;
    v25 = (uint8_t)v24 >= (uint8_t)v23 ? v23 : v24;
    v26 = v2 == 4;
    if (__builtin_expect(!!(v26), 1)) {
        v27 = 6;
        v28 = (uint8_t)v25 < 2 ? v25 : 2;
    } else {
        v27 = ((v2 != 3) << 1) | 4;
        v28 = v25;
    }
    v29 = v15 & v16;
    v31 = v28 < v27 ? (uint32_t)v28 : (uint32_t)v27;
    v30 = v20 & v21;
    v32 = v3 == 4;
    if (v32) {
        v33 = (uint8_t)v31 < 3 ? v31 : 3;
        v34 = 6;
    } else {
        v33 = v31;
        v34 = 6 - (v3 == 3);
    }
    v35 = v14 | v29;
    v36 = (r10 & 0xffffffffffffff00) | v35;
    v37 = v19 | v30;
    v38 = v33 < v34 ? (uint32_t)v33 : (uint32_t)v34;
    v39 = (uint8_t)v4 == 4;
    if (v39) {
        v40 = (uint8_t)v38 < 4 ? v38 : 4;
        v41 = 6;
    } else {
        v40 = v38;
        v41 = 6 - ((uint8_t)v4 == 3);
    }
    v42 = v35 & v37;
    v43 = v40 < v41 ? (uint32_t)v40 : (uint32_t)v41;
    v44 = (uint8_t)v5 == 4;
    if (__builtin_expect(!!(v44), 0)) {
        v45 = (uint8_t)v43 < 4 ? v43 : 4;
        v46 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v47 = 6 - ((uint8_t)v5 == 3);
        v45 = (uint8_t)v43 < v47 ? v43 : (uint32_t)v47;
        v46 = 6;
    }
    v48 = *(uint8_t *)local_f8;
    v49 = v45 < v46 ? (uint32_t)v45 : (uint32_t)v46;
    v50 = 6 - *(uint8_t *)local_fc;
    v51 = (uint8_t)v49 >= v50 ? (uint32_t)v50 : v49;
    v52 = (uint64_t)(v35 == 0) * 3 + 3;
    v53 = (uint8_t)v51 >= (uint8_t)v52 ? v52 : v51;
    v54 = 6 - v17;
    v55 = (uint8_t)v53 >= v54 ? (uint32_t)v54 : v53;
    v56 = (uint64_t)(v37 == 0) * 3 + 3;
    v57 = (uint8_t)v55 >= (uint8_t)v56 ? v56 : v55;
    v58 = 6 - v48;
    v59 = (uint8_t)v57 >= v58 ? (uint32_t)v58 : v57;
    v60 = (uint64_t)(v42 == 0) * 3 + 3;
    v61 = (uint8_t)v59 >= (uint8_t)v60 ? v60 : v59;
    v62 = v17 & v48;
    v63 = 6 - v62;
    v64 = (uint8_t)v61 >= v63 ? (uint32_t)v63 : v61;
    v65 = v8 == 4;
    if (__builtin_expect(!!(v65), 0)) {
        v66 = (uint8_t)v64 < 3 ? (uint32_t)(uint8_t)v64 : 3;
        v67 = 6;
    } else {
        v66 = v64;
        v67 = 6 - (v8 == 3);
    }
    v68 = v66 < v67 ? (uint32_t)v66 : (uint32_t)v67;
    v69 = v9 == 4;
    if (__builtin_expect(!!(v69), 0)) {
        v70 = (uint8_t)v68 < 3 ? v68 : 3;
        v71 = 6;
    } else {
        v70 = v68;
        v71 = 6 - (v9 == 3);
    }
    v72 = v70 < v71 ? (uint32_t)v70 : (uint32_t)v71;
    if (__builtin_expect(!!((uint8_t)v72 > 5), 0)) {
        v73 = 0x3f800000;
    } else {
        v73 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v72 << 2));
    }
    v74 = v1 != 4;
    v75 = (v22 << 1) | 4;
    v76 = (v74 << 2) | 2;
    v77 = v76 < v75 ? (uint32_t)v76 : (uint32_t)v75;
    v78 = v2 != 3;
    v79 = (uint64_t)v78 * 3 + 3;
    v80 = v2 != 4 ? v77 : 0;
    v81 = (uint8_t)v80 >= (uint8_t)v79 ? v79 : v80;
    if (__builtin_expect(!!(v32), 0)) {
        v82 = (uint8_t)v81 < 2 ? v81 : 2;
        v83 = 6;
    } else {
        v82 = v81;
        v83 = ((v3 != 3) << 1) | 4;
    }
    v84 = v82 < v83 ? (uint32_t)v82 : (uint32_t)v83;
    if (v39) {
        v85 = (uint8_t)v84 < 3 ? v84 : 3;
        v86 = 6;
    } else {
        v85 = v84;
        v86 = 6 - ((uint8_t)v4 == 3);
    }
    v87 = v85 < v86 ? (uint32_t)v85 : (uint32_t)v86;
    if (v44) {
        v88 = (uint64_t)((uint8_t)v4 != 4) * 3 + 3;
        v89 = (uint8_t)v87 < 3 ? v87 : 3;
    } else {
        v90 = 6 - ((uint8_t)v5 == 3);
        v88 = 6;
        v89 = (uint8_t)v87 < v90 ? v87 : (uint32_t)v90;
    }
    v91 = v89 < v88 ? (uint32_t)v89 : (uint32_t)v88;
    v92 = ((*(uint8_t *)local_fc ^ 1) << 1) | 4;
    v93 = (uint8_t)v91 >= v92 ? (uint32_t)v92 : v91;
    v94 = v35 ^ 1;
    v95 = (uint8_t)((((uint64_t)v36 & 0xffffffffffffff00) | v94) << 2) | 2;
    v96 = (uint8_t)v93 >= v95 ? (uint32_t)v95 : v93;
    v97 = ((v17 ^ 1) << 1) | 4;
    v98 = (uint8_t)v96 >= v97 ? (uint32_t)v97 : v96;
    v99 = ((v37 ^ 1) << 2) | 2;
    v100 = (uint8_t)v98 >= v99 ? (uint32_t)v99 : v98;
    v101 = ((*(uint8_t *)local_f8 ^ 1) << 1) | 4;
    v102 = (uint8_t)v100 >= v101 ? (uint32_t)v101 : v100;
    v103 = ((v42 ^ 1) << 2) | 2;
    v104 = (uint8_t)v102 >= v103 ? (uint32_t)v103 : v102;
    v105 = ((v62 ^ 1) << 1) | 4;
    v106 = (uint8_t)v104 >= v105 ? (uint32_t)v105 : v104;
    if (__builtin_expect(!!(v65), 1)) {
        v107 = (uint8_t)v106 < 2 ? (uint32_t)(uint8_t)v106 : 2;
        v108 = 6;
    } else {
        v107 = v106;
        v108 = ((v8 != 3) << 1) | 4;
    }
    v109 = v107 < v108 ? (uint32_t)v107 : (uint32_t)v108;
    if (__builtin_expect(!!(v69), 0)) {
        v110 = (uint8_t)v109 < 2 ? v109 : 2;
        v111 = 6;
    } else {
        v110 = v109;
        v111 = ((v9 != 3) << 1) | 4;
    }
    *(uint8_t *)local_f4 = v42;
    v112 = v110 < v111 ? (uint32_t)v110 : (uint32_t)v111;
    if ((uint8_t)v112 > 5) {
        v113 = 0x3f800000;
    } else {
        v113 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v112 << 2));
    }
    v114 = 6 - (v1 == 3);
    v115 = (uint64_t)v74 * 3 + 3;
    v116 = (v78 << 1) | 4;
    v117 = v26 ? 2 : ((uint8_t)v115 >= v114 ? (uint32_t)v114 : v115);
    v118 = (uint8_t)v117 >= v116 ? (uint32_t)v116 : v117;
    v119 = v3 != 3;
    v120 = (uint64_t)v119 * 3 + 3;
    v121 = v3 != 4 ? v118 : 0;
    v122 = (uint8_t)v121 >= (uint8_t)v120 ? v120 : v121;
    if (v39) {
        v123 = (uint8_t)v122 < 2 ? (uint32_t)(uint8_t)v122 : 2;
        v124 = 6;
    } else {
        v123 = v122;
        v124 = (((uint8_t)v4 != 3) << 1) | 4;
    }
    v125 = v123 < v124 ? (uint32_t)v123 : (uint32_t)v124;
    if (v44) {
        v126 = (uint8_t)v125 < 2 ? v125 : 2;
        v127 = (((uint8_t)v4 != 4) << 2) | 2;
    } else {
        v128 = (((uint8_t)v5 != 3) << 1) | 4;
        v126 = (uint8_t)v125 < v128 ? v125 : (uint32_t)v128;
        v127 = 6;
    }
    v129 = v126 < v127 ? (uint32_t)v126 : (uint32_t)v127;
    v130 = (uint64_t)(*(uint8_t *)local_fc == 0) * 3 + 3;
    v131 = (uint8_t)v129 >= (uint8_t)v130 ? v130 : v129;
    v132 = (uint8_t)v52;
    v133 = (uint8_t)v131 >= (uint8_t)v52 ? v132 : v131;
    v134 = (uint8_t)v133 >= v97 ? (uint32_t)v97 : v133;
    v135 = (uint8_t)v56;
    v136 = (uint8_t)v60;
    v137 = (uint8_t)v134 >= (uint8_t)v56 ? v135 : v134;
    v138 = (uint8_t)v137 >= v101 ? (uint32_t)v101 : v137;
    v139 = (uint8_t)v138 >= (uint8_t)v60 ? v136 : v138;
    v140 = (uint64_t)(v62 == 0) * 3 + 3;
    v141 = (uint8_t)v139 >= (uint8_t)v140 ? v140 : v139;
    if (v65) {
        v142 = (uint8_t)v141 < 3 ? (uint32_t)(uint8_t)v141 : 3;
        v143 = 6;
    } else {
        v142 = v141;
        v143 = ((v8 != 3) << 1) | 4;
    }
    v144 = v142 < v143 ? (uint32_t)v142 : (uint32_t)v143;
    if (v69) {
        v145 = (uint8_t)v144 < 3 ? v144 : 3;
        v146 = 6;
    } else {
        v145 = v144;
        v146 = ((v9 != 3) << 1) | 4;
    }
    v147 = v145 < v146 ? (uint32_t)v145 : (uint32_t)v146;
    if ((uint8_t)v147 > 5) {
        v148 = 0x3f800000;
    } else {
        v146 = 216;
        v148 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v147 << 2));
    }
    if (v32) {
        v149 = (uint8_t)v118 < 3 ? (uint32_t)(uint8_t)v118 : 3;
        v150 = 6;
    } else {
        v149 = v118;
        v150 = 6 - (v3 == 3);
    }
    v151 = v149 < v150 ? (uint32_t)v149 : (uint32_t)v150;
    if (v39) {
        v152 = (uint8_t)v151 < 3 ? v151 : 3;
        v153 = 6;
    } else {
        v152 = v151;
        v153 = 6 - ((uint8_t)v4 == 3);
    }
    v154 = v152 < v153 ? (uint32_t)v152 : (uint32_t)v153;
    if (v44) {
        v155 = (uint8_t)v154 < 4 ? v154 : 4;
        v156 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v157 = 6 - ((uint8_t)v5 == 3);
        v155 = (uint8_t)v154 < v157 ? v154 : (uint32_t)v157;
        v156 = 6;
    }
    v158 = v155 < v156 ? (uint32_t)v155 : (uint32_t)v156;
    v159 = (uint8_t)v158 >= v50 ? (uint32_t)v50 : v158;
    v160 = v35 != 0 ? (uint32_t)0 : 6;
    v161 = (uint8_t)v159 < (uint8_t)v160 ? v159 : v160;
    v162 = (uint64_t)(v17 == 0) * 3 + 3;
    v163 = (uint8_t)v161 >= (uint8_t)v162 ? v162 : v161;
    v164 = (uint8_t)v163 >= (uint8_t)v56 ? v135 : v163;
    v165 = (uint8_t)v164 >= v58 ? (uint32_t)v58 : v164;
    v166 = *(uint8_t *)local_f4 != 0 ? (uint32_t)0 : 6;
    *(uint32_u *)local_fc = v166;
    v167 = (uint8_t)v165 < (uint8_t)v166 ? v165 : v166;
    v168 = (uint8_t)v140;
    *(uint32_u *)local_f4 = v168;
    if (v65) {
        v169 = (uint8_t)v167 != 0;
        v170 = 6;
    } else {
        v169 = (uint8_t)v167 >= (uint8_t)v140 ? v168 : (uint32_t)(uint8_t)v167;
        v170 = (uint64_t)(v8 != 3) * 3 + 3;
    }
    v171 = v169 < v170 ? (uint32_t)v169 : (uint32_t)v170;
    if (v69) {
        v172 = (uint8_t)v171 < 3 ? v171 : 3;
        v173 = 6;
    } else {
        v172 = v171;
        v173 = 6 - (v9 == 3);
    }
    v174 = v172 < v173 ? (uint32_t)v172 : (uint32_t)v173;
    if ((uint8_t)v174 > 5) {
        v175 = 0x3f800000;
    } else {
        v173 = 216;
        v175 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v174 << 2));
    }
    if (v32) {
        v176 = (uint8_t)v118 < 3 ? (uint32_t)(uint8_t)v118 : 3;
        v177 = 6;
    } else {
        v176 = v118;
        v177 = 6 - (v3 == 3);
    }
    v178 = v176 < v177 ? (uint32_t)v176 : (uint32_t)v177;
    if (v39) {
        v179 = (uint8_t)v178 < 3 ? v178 : 3;
        v180 = 6;
    } else {
        v179 = v178;
        v180 = 6 - ((uint8_t)v4 == 3);
    }
    v181 = v179 < v180 ? (uint32_t)v179 : (uint32_t)v180;
    if (__builtin_expect(!!(v44), 0)) {
        v182 = (((uint8_t)v4 != 4) << 1) | 4;
        v183 = (uint8_t)v181 < 4 ? v181 : 4;
    } else {
        v184 = 6 - ((uint8_t)v5 == 3);
        v182 = 6;
        v183 = (uint8_t)v181 < v184 ? v181 : (uint32_t)v184;
    }
    v185 = v183 < v182 ? (uint32_t)v183 : (uint32_t)v182;
    v186 = (uint8_t)v185 >= v50 ? (uint32_t)v50 : v185;
    v187 = *(uint32_u *)local_fc;
    v188 = (uint8_t)v186 >= (uint8_t)v52 ? v132 : v186;
    v189 = (uint8_t)v188 >= v54 ? (uint32_t)v54 : v188;
    v190 = v37 != 0 ? (uint32_t)0 : 6;
    v191 = (uint8_t)v189 < (uint8_t)v190 ? v189 : v190;
    v192 = (uint64_t)(*(uint8_t *)local_f8 == 0) * 3 + 3;
    *(uint32_u *)local_f8 = v192;
    v193 = (uint8_t)v191 >= (uint8_t)v192 ? v192 : v191;
    v194 = v187;
    v195 = (uint8_t)v193 >= v187 ? v194 : v193;
    v196 = (uint8_t)v195 >= (uint8_t)v140 ? *(uint32_u *)local_f4 : v195;
    if (v65) {
        v197 = (uint8_t)v196 < 3 ? (uint32_t)(uint8_t)v196 : 3;
        v198 = 6;
    } else {
        v197 = v196;
        v198 = 6 - (v8 == 3);
    }
    if (v69) {
        v199 = v197 != 0;
        v200 = 6;
    } else {
        v199 = v197 < v198 ? (uint32_t)v197 : (uint32_t)v198;
        v200 = (uint64_t)(v9 != 3) * 3 + 3;
    }
    v201 = v199 < v200 ? (uint32_t)v199 : (uint32_t)v200;
    if (__builtin_expect(!!((uint8_t)v201 > 5), 0)) {
        v202 = 0x3f800000;
    } else {
        v202 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v201 << 2));
    }
    v203 = (v74 << 1) | 4;
    v204 = 6 - (v2 == 3);
    v205 = v26 ? 2 : (v203 < v114 ? (uint32_t)v203 : (uint32_t)v114);
    v206 = (v119 << 1) | 4;
    v207 = v32 ? 2 : ((uint8_t)v205 >= v204 ? (uint32_t)v204 : v205);
    v208 = (uint8_t)v207 >= v206 ? (uint32_t)v206 : v207;
    v209 = (uint8_t)v4 != 3;
    v210 = (uint64_t)v209 * 3 + 3;
    v211 = v39 ? 0 : v208;
    v212 = (uint8_t)v211 >= (uint8_t)v210 ? v210 : v211;
    if (v44) {
        v213 = v39 ? (uint32_t)0 : 6;
        v214 = v212 < 4 ? (uint32_t)v212 : 4;
    } else {
        v215 = 6 - ((uint8_t)v5 == 3);
        v213 = 6;
        v214 = v212 < v215 ? (uint32_t)v212 : (uint32_t)v215;
    }
    v216 = v214 < v213 ? (uint32_t)v214 : (uint32_t)v213;
    v217 = (uint8_t)v130;
    v218 = (uint8_t)v216 >= (uint8_t)v130 ? v217 : v216;
    v219 = (v94 << 1) | 4;
    v220 = (uint8_t)v218 >= v219 ? (uint32_t)v219 : v218;
    v221 = (uint8_t)v220 >= v54 ? (uint32_t)v54 : v220;
    v222 = (uint8_t)v221 >= (uint8_t)v56 ? v135 : v221;
    v223 = (uint8_t)v222 >= v58 ? (uint32_t)v58 : v222;
    v224 = (uint8_t)v223 >= (uint8_t)v60 ? v136 : v223;
    v225 = (uint8_t)v224 >= v63 ? (uint32_t)v63 : v224;
    if (v65) {
        v226 = (uint8_t)v225 < 3 ? (uint32_t)(uint8_t)v225 : 3;
        v227 = 6;
    } else {
        v226 = v225;
        v227 = 6 - (v8 == 3);
    }
    v228 = v226 < v227 ? (uint32_t)v226 : (uint32_t)v227;
    if (v69) {
        v229 = (uint8_t)v228 < 3 ? v228 : 3;
        v230 = 6;
    } else {
        v229 = v228;
        v230 = 6 - (v9 == 3);
    }
    v231 = v229 < v230 ? (uint32_t)v229 : (uint32_t)v230;
    if ((uint8_t)v231 > 5) {
        v232 = 0x3f800000;
    } else {
        v232 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v231 << 2));
    }
    if (v39) {
        v233 = (uint8_t)v208 < 3 ? v208 : 3;
        v234 = 6;
    } else {
        v233 = v208;
        v234 = (v209 << 1) | 4;
    }
    if (v44) {
        v235 = 0;
        v236 = v39 ? (uint32_t)0 : 6;
    } else {
        v237 = v233 < v234 ? (uint32_t)v233 : (uint32_t)v234;
        v238 = (uint64_t)((uint8_t)v5 != 3) * 3 + 3;
        v235 = (uint8_t)v237 >= (uint8_t)v238 ? v238 : v237;
        v236 = 6;
    }
    v239 = v235 < v236 ? (uint32_t)v235 : (uint32_t)v236;
    v240 = (uint8_t)v239 < (uint8_t)v130 ? v239 : v217;
    v241 = (uint8_t)v240 >= v219 ? (uint32_t)v219 : v240;
    v242 = (uint8_t)v241 >= v54 ? (uint32_t)v54 : v241;
    v243 = (uint8_t)v242 >= (uint8_t)v56 ? v135 : v242;
    v244 = (uint8_t)v243 >= v58 ? (uint32_t)v58 : v243;
    v245 = (uint8_t)v244 < (uint8_t)v60 ? v244 : v136;
    v246 = (uint8_t)v245 >= v63 ? (uint32_t)v63 : v245;
    if (__builtin_expect(!!(v65), 1)) {
        v247 = (uint8_t)v246 < 3 ? (uint32_t)(uint8_t)v246 : 3;
        v248 = 6;
    } else {
        v247 = v246;
        v248 = 6 - (v8 == 3);
    }
    v249 = v247 < v248 ? (uint32_t)v247 : (uint32_t)v248;
    if (v69) {
        v250 = (uint8_t)v249 < 3 ? v249 : 3;
        v251 = 6;
    } else {
        v250 = v249;
        v251 = 6 - (v9 == 3);
    }
    v252 = v250 < v251 ? (uint32_t)v250 : (uint32_t)v251;
    if ((uint8_t)v252 > 5) {
        v253 = 0x3f800000;
    } else {
        v251 = 216;
        v253 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v252 << 2));
    }
    if (v32) {
        v254 = (uint8_t)v118 < 3 ? (uint32_t)(uint8_t)v118 : 3;
        v255 = 6;
    } else {
        v254 = v118;
        v255 = 6 - (v3 == 3);
    }
    v256 = v254 < v255 ? (uint32_t)v254 : (uint32_t)v255;
    if (v39) {
        v257 = (uint8_t)v256 < 3 ? v256 : 3;
        v258 = 6;
    } else {
        v257 = v256;
        v258 = 6 - ((uint8_t)v4 == 3);
    }
    v259 = v257 < v258 ? (uint32_t)v257 : (uint32_t)v258;
    if (__builtin_expect(!!(v44), 1)) {
        v260 = (uint8_t)v259 < 4 ? v259 : 4;
        v261 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v262 = 6 - ((uint8_t)v5 == 3);
        v260 = (uint8_t)v259 < v262 ? v259 : (uint32_t)v262;
        v261 = 6;
    }
    v263 = v260 < v261 ? (uint32_t)v260 : (uint32_t)v261;
    v264 = (uint8_t)v263 >= v50 ? (uint32_t)v50 : v263;
    v265 = (uint8_t)v264 < (uint8_t)v160 ? v264 : v160;
    v266 = (uint8_t)v265 < (uint8_t)v162 ? v265 : (uint32_t)(uint8_t)v162;
    v267 = (uint8_t)v266 < (uint8_t)v56 ? v266 : v135;
    v268 = (uint8_t)v267 >= v58 ? (uint32_t)v58 : v267;
    v269 = (uint8_t)v268 >= *(uint8_t *)local_fc ? v194 : v268;
    v270 = (uint64_t)(v8 != 3) * 3 + 3;
    v271 = v8 != 4 ? ((uint8_t)v269 >= (uint8_t)v140 ? *(uint32_u *)local_f4 : v269) : 0;
    v272 = (uint8_t)v271 >= (uint8_t)v270 ? v270 : v271;
    if (v69) {
        v273 = (uint8_t)v272 < 3 ? (uint32_t)(uint8_t)v272 : 3;
        v274 = 6;
    } else {
        v273 = v272;
        v274 = 6 - (v9 == 3);
    }
    v275 = v273 < v274 ? (uint32_t)v273 : (uint32_t)v274;
    if ((uint8_t)v275 > 5) {
        v276 = 0x3f800000;
    } else {
        v276 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v275 << 2));
    }
    if (v32) {
        v277 = (uint8_t)v118 < 3 ? (uint32_t)(uint8_t)v118 : 3;
        v278 = 6;
    } else {
        v277 = v118;
        v278 = 6 - (v3 == 3);
    }
    v279 = v277 < v278 ? (uint32_t)v277 : (uint32_t)v278;
    if (v39) {
        v280 = (uint8_t)v279 < 3 ? v279 : 3;
        v281 = 6;
    } else {
        v280 = v279;
        v281 = 6 - ((uint8_t)v4 == 3);
    }
    v282 = v280 < v281 ? (uint32_t)v280 : (uint32_t)v281;
    if (v44) {
        v283 = (uint8_t)v282 < 4 ? v282 : 4;
        v284 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v285 = 6 - ((uint8_t)v5 == 3);
        v283 = (uint8_t)v282 < v285 ? v282 : (uint32_t)v285;
        v284 = 6;
    }
    v286 = v283 < v284 ? (uint32_t)v283 : (uint32_t)v284;
    v287 = (uint8_t)v286 >= v50 ? (uint32_t)v50 : v286;
    v288 = (uint8_t)v287 < (uint8_t)v52 ? v287 : v132;
    v289 = (uint8_t)v288 >= v54 ? (uint32_t)v54 : v288;
    v290 = (uint8_t)v289 < (uint8_t)v190 ? v289 : v190;
    v291 = *(uint32_u *)local_f8;
    v292 = (uint8_t)v290 < v291 ? v290 : (uint32_t)v291;
    v293 = (uint8_t)v292 < *(uint8_t *)local_fc ? v292 : v194;
    v294 = (uint8_t)v293 < (uint8_t)v140 ? v293 : *(uint32_u *)local_f4;
    if (v65) {
        v295 = (uint8_t)v294 < 3 ? (uint32_t)(uint8_t)v294 : 3;
        v296 = 6;
    } else {
        v295 = v294;
        v296 = 6 - (v8 == 3);
    }
    v297 = (uint64_t)(v9 != 3) * 3 + 3;
    v298 = v9 != 4 ? (v295 < v296 ? (uint32_t)v295 : (uint32_t)v296) : 0;
    v299 = (uint8_t)v298 >= (uint8_t)v297 ? v297 : v298;
    if (__builtin_expect(!!((uint8_t)v299 > 5), 0)) {
        v300 = 0x3f800000;
    } else {
        v300 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v299 << 2));
    }
    if ((int8_t)v12 > 0) {
        v301 = 0;
    } else {
        v301 = 0x3f800000;
    }
    if (!v15) {
        v301 = 0x3f800000;
    }
    if ((int8_t)v13 > 0) {
        v302 = 0;
    } else {
        v302 = 0x3f800000;
    }
    if (!v20) {
        v302 = 0x3f800000;
    }
    this->f0x10_32 = v148;
    this->f0x14_32 = v232;
    this->f0x18_32 = v253;
    this->f0x1c_32 = v148;
    this->f0x20_32 = v113;
    this->f0x24_32 = v73;
    v303 = *(v256_t *)&g_14615b440;
    __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v175, v202, 0, 4, 2, 3), v276, 0, 1, 4, 3), v301, 0, 1, 2, 4),   trunc128_256(v303),   0,   extract128_256(v303, 128),   &v304,   &v305);
    *(v256_u *)(((char *)((void *)this)) + 40) = concat256_128(v304, v305);
    *(uint128_u *)(((char *)((void *)this)) + 72) = v_shuffle32x4(v300, v302, 0, 0, 4, 4);
    this->f0x58_64 = 0x3f8000003f800000;
    this->f0x60_32 = v148;
    this->f0x64_64 = 0x3f8000003f800000;
    this->f0x6c_32 = 0x3f800000;
    this->f0x70_32 = v232;
    this->f0x74_32 = v253;
    this->f0x78_32 = v113;
    this->f0x23c_8 = this->f0x23c_8 | 1;
    return this;
}
