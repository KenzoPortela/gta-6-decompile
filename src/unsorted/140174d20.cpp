#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140174d20.h"
#include "unsorted/140096e60.h"
#include "unsorted/14016d020.h"
#include "unsorted/140369690.h"
#include "unsorted/145214910.h"

struct class_1467236c0 *class_1467236c0::sub_140174d20(void *a2)
{
    uint64_t r10;
    uint8_t v1, v2, v3, v8, v9, v15, v23, v24, v27, v28, v29, v30, v33, v34, v35, v38, v39, v40, v41,
        v43, v47, v51, v55, v56, v59, v60, v63, v64, v68, v69, v75, v76, v78, v79, v81, v82, v83, v85,
        v87, v88, v90, v92, v94, v96, v98, v100, v101, v103, v104, v107, v109, v116, v117, v119, v120,
        v121, v135, v136, v138, v139, v142, v143, v145, v146, v148, v149, v150, v162, v163, v165, v166,
        v169, v170, v172, v173, v175, v176, v177, v180, v190, v191, v192, v193, v196, v197, v199, v205,
        v206, v207, v208, v212, v219, v220, v222, v223, v226, v227, v228, v229, v240, v241, v243, v244,
        v247, v248, v250, v251, v253, v254, v255, v266, v267, v270, v271, v273, v274, v276, v277, v278,
        v284, v288, v289;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13;
    bool v14, v17, v18, v22, v26, v32, v37, v58, v62, v67, v71, v112, v202;
    uint32_t v16, v19, v20, v21, v25, v31, v36, v42, v44, v45, v46, v48, v49, v50, v52, v53, v54, v57,
        v61, v65, v66, v70, v72, v73, v74, v77, v80, v84, v86, v89, v91, v93, v95, v97, v99, v102, v105,
        v106, v108, v110, v111, v113, v114, v115, v118, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v137, v140, v141, v144, v147, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v164, v167, v171, v174, v178, v179, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v194, v198, v200, v201, v203, v204, v209, v210, v211, v213, v214, v215,
        v216, v217, v218, v221, v224, v225, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239,
        v242, v245, v246, v249, v252, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v268,
        v272, v275, v279, v280, v281, v282, v283, v285, v286, v287, v290, v291, v292;
    uint128_t v168, v195, v269, v293, v294, v295, v297, v298;
    v256_t v296;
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
    v14 = (uint8_t)v10 == 2;
    if ((uint8_t)v6 == 3) {
        v15 = 1;
    } else {
        v16 = (uint32_t)v12 - 5;
        v15 = ((uint8_t)v16 < 2) & v14;
    }
    v17 = (uint8_t)v11 == 2;
    if ((uint8_t)v7 != 3) {
        *(uint8_t *)local_f8 = ((uint8_t)((uint32_t)v13 - 5) < 2) & v17;
    }
    v18 = v1 != 3;
    v19 = (uint64_t)v18 * 3 + 3;
    v20 = v1 == 4 ? (uint32_t)0 : 6;
    v21 = (uint8_t)v20 >= (uint8_t)v19 ? v19 : v20;
    v22 = v2 == 4;
    if (v22) {
        v23 = 6;
        v24 = (uint8_t)v21 < 2 ? v21 : 2;
    } else {
        v23 = ((v2 != 3) << 1) | 4;
        v24 = v21;
    }
    v25 = v24 < v23 ? (uint32_t)v24 : (uint32_t)v23;
    v26 = v3 == 4;
    if (v26) {
        v27 = (uint8_t)v25 < 3 ? v25 : 3;
        v28 = 6;
    } else {
        v27 = v25;
        v28 = 6 - (v3 == 3);
    }
    v29 = ((uint8_t)v6 == 4) | (v14 & ((int8_t)v12 > 6));
    v30 = ((uint8_t)v7 == 4) | (v17 & ((int8_t)v13 > 6));
    v31 = v27 < v28 ? (uint32_t)v27 : (uint32_t)v28;
    v32 = (uint8_t)v4 == 4;
    if (v32) {
        v33 = (uint8_t)v31 < 4 ? v31 : 4;
        v34 = 6;
    } else {
        v33 = v31;
        v34 = 6 - ((uint8_t)v4 == 3);
    }
    v35 = v29 & v30;
    v36 = v33 < v34 ? (uint32_t)v33 : (uint32_t)v34;
    v37 = (uint8_t)v5 == 4;
    if (v37) {
        v38 = (uint8_t)v36 < 4 ? v36 : 4;
        v39 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v40 = 6 - ((uint8_t)v5 == 3);
        v38 = (uint8_t)v36 < v40 ? v36 : (uint32_t)v40;
        v39 = 6;
    }
    v41 = *(uint8_t *)local_f8;
    v42 = v38 < v39 ? (uint32_t)v38 : (uint32_t)v39;
    v43 = 6 - *(uint8_t *)local_fc;
    v44 = (uint8_t)v42 >= v43 ? (uint32_t)v43 : v42;
    v45 = (uint64_t)(v29 == 0) * 3 + 3;
    v46 = (uint8_t)v44 >= (uint8_t)v45 ? v45 : v44;
    v47 = 6 - v15;
    v48 = (uint8_t)v46 >= v47 ? (uint32_t)v47 : v46;
    v49 = (uint64_t)(v30 == 0) * 3 + 3;
    v50 = (uint8_t)v48 >= (uint8_t)v49 ? v49 : v48;
    v51 = 6 - v41;
    v52 = (uint8_t)v50 >= v51 ? (uint32_t)v51 : v50;
    v53 = (uint64_t)(v35 == 0) * 3 + 3;
    v54 = (uint8_t)v52 >= (uint8_t)v53 ? v53 : v52;
    v55 = v15 & v41;
    v56 = 6 - v55;
    v57 = (uint8_t)v54 >= v56 ? (uint32_t)v56 : v54;
    v58 = v8 == 4;
    if (v58) {
        v59 = (uint8_t)v57 < 3 ? (uint32_t)(uint8_t)v57 : 3;
        v60 = 6;
    } else {
        v59 = v57;
        v60 = 6 - (v8 == 3);
    }
    v61 = v59 < v60 ? (uint32_t)v59 : (uint32_t)v60;
    v62 = v9 == 4;
    if (v62) {
        v63 = (uint8_t)v61 < 3 ? v61 : 3;
        v64 = 6;
    } else {
        v63 = v61;
        v64 = 6 - (v9 == 3);
    }
    v65 = v63 < v64 ? (uint32_t)v63 : (uint32_t)v64;
    if ((uint8_t)v65 > 5) {
        v66 = 0x3f800000;
    } else {
        v66 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v65 << 2));
    }
    v67 = v1 != 4;
    v68 = (v18 << 1) | 4;
    v69 = (v67 << 2) | 2;
    v70 = v69 < v68 ? (uint32_t)v69 : (uint32_t)v68;
    v71 = v2 != 3;
    v72 = (uint64_t)v71 * 3 + 3;
    v73 = v2 != 4 ? v70 : 0;
    v74 = (uint8_t)v73 >= (uint8_t)v72 ? v72 : v73;
    if (v26) {
        v75 = (uint8_t)v74 < 2 ? v74 : 2;
        v76 = 6;
    } else {
        v75 = v74;
        v76 = ((v3 != 3) << 1) | 4;
    }
    v77 = v75 < v76 ? (uint32_t)v75 : (uint32_t)v76;
    if (v32) {
        v78 = (uint8_t)v77 < 3 ? v77 : 3;
        v79 = 6;
    } else {
        v78 = v77;
        v79 = 6 - ((uint8_t)v4 == 3);
    }
    v80 = v78 < v79 ? (uint32_t)v78 : (uint32_t)v79;
    if (v37) {
        v81 = (uint64_t)((uint8_t)v4 != 4) * 3 + 3;
        v82 = (uint8_t)v80 < 3 ? v80 : 3;
    } else {
        v83 = 6 - ((uint8_t)v5 == 3);
        v81 = 6;
        v82 = (uint8_t)v80 < v83 ? v80 : (uint32_t)v83;
    }
    v84 = v82 < v81 ? (uint32_t)v82 : (uint32_t)v81;
    v85 = ((*(uint8_t *)local_fc ^ 1) << 1) | 4;
    v86 = (uint8_t)v84 >= v85 ? (uint32_t)v85 : v84;
    v87 = v29 ^ 1;
    v88 = (uint8_t)((((uint64_t)(uint32_t)((r10 & 0xffffffffffffff00) | v29) & 0xffffffffffffff00) | v87) << 2) | 2;
    v89 = (uint8_t)v86 >= v88 ? (uint32_t)v88 : v86;
    v90 = ((v15 ^ 1) << 1) | 4;
    v91 = (uint8_t)v89 >= v90 ? (uint32_t)v90 : v89;
    v92 = ((v30 ^ 1) << 2) | 2;
    v93 = (uint8_t)v91 >= v92 ? (uint32_t)v92 : v91;
    v94 = ((*(uint8_t *)local_f8 ^ 1) << 1) | 4;
    v95 = (uint8_t)v93 >= v94 ? (uint32_t)v94 : v93;
    v96 = ((v35 ^ 1) << 2) | 2;
    v97 = (uint8_t)v95 >= v96 ? (uint32_t)v96 : v95;
    v98 = ((v55 ^ 1) << 1) | 4;
    v99 = (uint8_t)v97 >= v98 ? (uint32_t)v98 : v97;
    if (v58) {
        v100 = (uint8_t)v99 < 2 ? (uint32_t)(uint8_t)v99 : 2;
        v101 = 6;
    } else {
        v100 = v99;
        v101 = ((v8 != 3) << 1) | 4;
    }
    v102 = v100 < v101 ? (uint32_t)v100 : (uint32_t)v101;
    if (v62) {
        v103 = (uint8_t)v102 < 2 ? v102 : 2;
        v104 = 6;
    } else {
        v103 = v102;
        v104 = ((v9 != 3) << 1) | 4;
    }
    *(uint8_t *)local_f4 = v35;
    v105 = v103 < v104 ? (uint32_t)v103 : (uint32_t)v104;
    if ((uint8_t)v105 > 5) {
        v106 = 0x3f800000;
    } else {
        v106 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v105 << 2));
    }
    v107 = 6 - (v1 == 3);
    v108 = (uint64_t)v67 * 3 + 3;
    v109 = (v71 << 1) | 4;
    v110 = v22 ? 2 : ((uint8_t)v108 >= v107 ? (uint32_t)v107 : v108);
    v111 = (uint8_t)v110 >= v109 ? (uint32_t)v109 : v110;
    v112 = v3 != 3;
    v113 = (uint64_t)v112 * 3 + 3;
    v114 = v3 != 4 ? v111 : 0;
    v115 = (uint8_t)v114 >= (uint8_t)v113 ? v113 : v114;
    if (v32) {
        v116 = (uint8_t)v115 < 2 ? (uint32_t)(uint8_t)v115 : 2;
        v117 = 6;
    } else {
        v116 = v115;
        v117 = (((uint8_t)v4 != 3) << 1) | 4;
    }
    v118 = v116 < v117 ? (uint32_t)v116 : (uint32_t)v117;
    if (v37) {
        v119 = (uint8_t)v118 < 2 ? v118 : 2;
        v120 = (((uint8_t)v4 != 4) << 2) | 2;
    } else {
        v121 = (((uint8_t)v5 != 3) << 1) | 4;
        v119 = (uint8_t)v118 < v121 ? v118 : (uint32_t)v121;
        v120 = 6;
    }
    v122 = v119 < v120 ? (uint32_t)v119 : (uint32_t)v120;
    v123 = (uint64_t)(*(uint8_t *)local_fc == 0) * 3 + 3;
    v124 = (uint8_t)v122 >= (uint8_t)v123 ? v123 : v122;
    v125 = (uint8_t)v45;
    v126 = (uint8_t)v124 >= (uint8_t)v45 ? v125 : v124;
    v127 = (uint8_t)v126 >= v90 ? (uint32_t)v90 : v126;
    v128 = (uint8_t)v49;
    v129 = (uint8_t)v53;
    v130 = (uint8_t)v127 >= (uint8_t)v49 ? v128 : v127;
    v131 = (uint8_t)v130 >= v94 ? (uint32_t)v94 : v130;
    v132 = (uint8_t)v131 >= (uint8_t)v53 ? v129 : v131;
    v133 = (uint64_t)(v55 == 0) * 3 + 3;
    v134 = (uint8_t)v132 >= (uint8_t)v133 ? v133 : v132;
    if (v58) {
        v135 = (uint8_t)v134 < 3 ? (uint32_t)(uint8_t)v134 : 3;
        v136 = 6;
    } else {
        v135 = v134;
        v136 = ((v8 != 3) << 1) | 4;
    }
    v137 = v135 < v136 ? (uint32_t)v135 : (uint32_t)v136;
    if (v62) {
        v138 = (uint8_t)v137 < 3 ? v137 : 3;
        v139 = 6;
    } else {
        v138 = v137;
        v139 = ((v9 != 3) << 1) | 4;
    }
    v140 = v138 < v139 ? (uint32_t)v138 : (uint32_t)v139;
    if ((uint8_t)v140 > 5) {
        v141 = 0x3f800000;
    } else {
        v139 = 216;
        v141 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v140 << 2));
    }
    if (v26) {
        v142 = (uint8_t)v111 < 3 ? (uint32_t)(uint8_t)v111 : 3;
        v143 = 6;
    } else {
        v142 = v111;
        v143 = 6 - (v3 == 3);
    }
    v144 = v142 < v143 ? (uint32_t)v142 : (uint32_t)v143;
    if (v32) {
        v145 = (uint8_t)v144 < 3 ? v144 : 3;
        v146 = 6;
    } else {
        v145 = v144;
        v146 = 6 - ((uint8_t)v4 == 3);
    }
    v147 = v145 < v146 ? (uint32_t)v145 : (uint32_t)v146;
    if (v37) {
        v148 = (uint8_t)v147 < 4 ? v147 : 4;
        v149 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v150 = 6 - ((uint8_t)v5 == 3);
        v148 = (uint8_t)v147 < v150 ? v147 : (uint32_t)v150;
        v149 = 6;
    }
    v151 = v148 < v149 ? (uint32_t)v148 : (uint32_t)v149;
    v152 = (uint8_t)v151 >= v43 ? (uint32_t)v43 : v151;
    v153 = v29 != 0 ? (uint32_t)0 : 6;
    v154 = (uint8_t)v152 < (uint8_t)v153 ? v152 : v153;
    v155 = (uint64_t)(v15 == 0) * 3 + 3;
    v156 = (uint8_t)v154 >= (uint8_t)v155 ? v155 : v154;
    v157 = (uint8_t)v156 >= (uint8_t)v49 ? v128 : v156;
    v158 = (uint8_t)v157 >= v51 ? (uint32_t)v51 : v157;
    v159 = *(uint8_t *)local_f4 != 0 ? (uint32_t)0 : 6;
    *(uint32_u *)local_fc = v159;
    v160 = (uint8_t)v158 < (uint8_t)v159 ? v158 : v159;
    v161 = (uint8_t)v133;
    *(uint32_u *)local_f4 = v161;
    if (v58) {
        v162 = (uint8_t)v160 != 0;
        v163 = 6;
    } else {
        v162 = (uint8_t)v160 >= (uint8_t)v133 ? v161 : (uint32_t)(uint8_t)v160;
        v163 = (uint64_t)(v8 != 3) * 3 + 3;
    }
    v164 = v162 < v163 ? (uint32_t)v162 : (uint32_t)v163;
    if (v62) {
        v165 = (uint8_t)v164 < 3 ? v164 : 3;
        v166 = 6;
    } else {
        v165 = v164;
        v166 = 6 - (v9 == 3);
    }
    v167 = v165 < v166 ? (uint32_t)v165 : (uint32_t)v166;
    if ((uint8_t)v167 > 5) {
        v168 = 0x3f800000;
    } else {
        v166 = 216;
        v168 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v167 << 2));
    }
    if (v26) {
        v169 = (uint8_t)v111 < 3 ? (uint32_t)(uint8_t)v111 : 3;
        v170 = 6;
    } else {
        v169 = v111;
        v170 = 6 - (v3 == 3);
    }
    v171 = v169 < v170 ? (uint32_t)v169 : (uint32_t)v170;
    if (v32) {
        v172 = (uint8_t)v171 < 3 ? v171 : 3;
        v173 = 6;
    } else {
        v172 = v171;
        v173 = 6 - ((uint8_t)v4 == 3);
    }
    v174 = v172 < v173 ? (uint32_t)v172 : (uint32_t)v173;
    if (v37) {
        v175 = (((uint8_t)v4 != 4) << 1) | 4;
        v176 = (uint8_t)v174 < 4 ? v174 : 4;
    } else {
        v177 = 6 - ((uint8_t)v5 == 3);
        v175 = 6;
        v176 = (uint8_t)v174 < v177 ? v174 : (uint32_t)v177;
    }
    v178 = v176 < v175 ? (uint32_t)v176 : (uint32_t)v175;
    v179 = (uint8_t)v178 >= v43 ? (uint32_t)v43 : v178;
    v180 = *(uint32_u *)local_fc;
    v181 = (uint8_t)v179 >= (uint8_t)v45 ? v125 : v179;
    v182 = (uint8_t)v181 >= v47 ? (uint32_t)v47 : v181;
    v183 = v30 != 0 ? (uint32_t)0 : 6;
    v184 = (uint8_t)v182 < (uint8_t)v183 ? v182 : v183;
    v185 = (uint64_t)(*(uint8_t *)local_f8 == 0) * 3 + 3;
    *(uint32_u *)local_f8 = v185;
    v186 = (uint8_t)v184 >= (uint8_t)v185 ? v185 : v184;
    v187 = v180;
    v188 = (uint8_t)v186 >= v180 ? v187 : v186;
    v189 = (uint8_t)v188 >= (uint8_t)v133 ? *(uint32_u *)local_f4 : v188;
    if (v58) {
        v190 = (uint8_t)v189 < 3 ? (uint32_t)(uint8_t)v189 : 3;
        v191 = 6;
    } else {
        v190 = v189;
        v191 = 6 - (v8 == 3);
    }
    if (v62) {
        v192 = v190 != 0;
        v193 = 6;
    } else {
        v192 = v190 < v191 ? (uint32_t)v190 : (uint32_t)v191;
        v193 = (uint64_t)(v9 != 3) * 3 + 3;
    }
    v194 = v192 < v193 ? (uint32_t)v192 : (uint32_t)v193;
    if ((uint8_t)v194 > 5) {
        v195 = 0x3f800000;
    } else {
        v195 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v194 << 2));
    }
    v196 = (v67 << 1) | 4;
    v197 = 6 - (v2 == 3);
    v198 = v22 ? 2 : (v196 < v107 ? (uint32_t)v196 : (uint32_t)v107);
    v199 = (v112 << 1) | 4;
    v200 = v26 ? 2 : ((uint8_t)v198 >= v197 ? (uint32_t)v197 : v198);
    v201 = (uint8_t)v200 >= v199 ? (uint32_t)v199 : v200;
    v202 = (uint8_t)v4 != 3;
    v203 = (uint64_t)v202 * 3 + 3;
    v204 = v32 ? 0 : v201;
    v205 = (uint8_t)v204 >= (uint8_t)v203 ? v203 : v204;
    if (v37) {
        v206 = v32 ? (uint32_t)0 : 6;
        v207 = v205 < 4 ? (uint32_t)v205 : 4;
    } else {
        v208 = 6 - ((uint8_t)v5 == 3);
        v206 = 6;
        v207 = v205 < v208 ? (uint32_t)v205 : (uint32_t)v208;
    }
    v209 = v207 < v206 ? (uint32_t)v207 : (uint32_t)v206;
    v210 = (uint8_t)v123;
    v211 = (uint8_t)v209 >= (uint8_t)v123 ? v210 : v209;
    v212 = (v87 << 1) | 4;
    v213 = (uint8_t)v211 >= v212 ? (uint32_t)v212 : v211;
    v214 = (uint8_t)v213 >= v47 ? (uint32_t)v47 : v213;
    v215 = (uint8_t)v214 >= (uint8_t)v49 ? v128 : v214;
    v216 = (uint8_t)v215 >= v51 ? (uint32_t)v51 : v215;
    v217 = (uint8_t)v216 >= (uint8_t)v53 ? v129 : v216;
    v218 = (uint8_t)v217 >= v56 ? (uint32_t)v56 : v217;
    if (v58) {
        v219 = (uint8_t)v218 < 3 ? (uint32_t)(uint8_t)v218 : 3;
        v220 = 6;
    } else {
        v219 = v218;
        v220 = 6 - (v8 == 3);
    }
    v221 = v219 < v220 ? (uint32_t)v219 : (uint32_t)v220;
    if (v62) {
        v222 = (uint8_t)v221 < 3 ? v221 : 3;
        v223 = 6;
    } else {
        v222 = v221;
        v223 = 6 - (v9 == 3);
    }
    v224 = v222 < v223 ? (uint32_t)v222 : (uint32_t)v223;
    if ((uint8_t)v224 > 5) {
        v225 = 0x3f800000;
    } else {
        v225 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v224 << 2));
    }
    if (v32) {
        v226 = (uint8_t)v201 < 3 ? v201 : 3;
        v227 = 6;
    } else {
        v226 = v201;
        v227 = (v202 << 1) | 4;
    }
    if (v37) {
        v228 = 0;
        v229 = v32 ? (uint32_t)0 : 6;
    } else {
        v230 = v226 < v227 ? (uint32_t)v226 : (uint32_t)v227;
        v231 = (uint64_t)((uint8_t)v5 != 3) * 3 + 3;
        v228 = (uint8_t)v230 >= (uint8_t)v231 ? v231 : v230;
        v229 = 6;
    }
    v232 = v228 < v229 ? (uint32_t)v228 : (uint32_t)v229;
    v233 = (uint8_t)v232 < (uint8_t)v123 ? v232 : v210;
    v234 = (uint8_t)v233 >= v212 ? (uint32_t)v212 : v233;
    v235 = (uint8_t)v234 >= v47 ? (uint32_t)v47 : v234;
    v236 = (uint8_t)v235 >= (uint8_t)v49 ? v128 : v235;
    v237 = (uint8_t)v236 >= v51 ? (uint32_t)v51 : v236;
    v238 = (uint8_t)v237 < (uint8_t)v53 ? v237 : v129;
    v239 = (uint8_t)v238 >= v56 ? (uint32_t)v56 : v238;
    if (v58) {
        v240 = (uint8_t)v239 < 3 ? (uint32_t)(uint8_t)v239 : 3;
        v241 = 6;
    } else {
        v240 = v239;
        v241 = 6 - (v8 == 3);
    }
    v242 = v240 < v241 ? (uint32_t)v240 : (uint32_t)v241;
    if (v62) {
        v243 = (uint8_t)v242 < 3 ? v242 : 3;
        v244 = 6;
    } else {
        v243 = v242;
        v244 = 6 - (v9 == 3);
    }
    v245 = v243 < v244 ? (uint32_t)v243 : (uint32_t)v244;
    if ((uint8_t)v245 > 5) {
        v246 = 0x3f800000;
    } else {
        v244 = 216;
        v246 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v245 << 2));
    }
    if (v26) {
        v247 = (uint8_t)v111 < 3 ? (uint32_t)(uint8_t)v111 : 3;
        v248 = 6;
    } else {
        v247 = v111;
        v248 = 6 - (v3 == 3);
    }
    v249 = v247 < v248 ? (uint32_t)v247 : (uint32_t)v248;
    if (v32) {
        v250 = (uint8_t)v249 < 3 ? v249 : 3;
        v251 = 6;
    } else {
        v250 = v249;
        v251 = 6 - ((uint8_t)v4 == 3);
    }
    v252 = v250 < v251 ? (uint32_t)v250 : (uint32_t)v251;
    if (v37) {
        v253 = (uint8_t)v252 < 4 ? v252 : 4;
        v254 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v255 = 6 - ((uint8_t)v5 == 3);
        v253 = (uint8_t)v252 < v255 ? v252 : (uint32_t)v255;
        v254 = 6;
    }
    v256 = v253 < v254 ? (uint32_t)v253 : (uint32_t)v254;
    v257 = (uint8_t)v256 >= v43 ? (uint32_t)v43 : v256;
    v258 = (uint8_t)v257 < (uint8_t)v153 ? v257 : v153;
    v259 = (uint8_t)v258 < (uint8_t)v155 ? v258 : (uint32_t)(uint8_t)v155;
    v260 = (uint8_t)v259 < (uint8_t)v49 ? v259 : v128;
    v261 = (uint8_t)v260 >= v51 ? (uint32_t)v51 : v260;
    v262 = (uint8_t)v261 >= *(uint8_t *)local_fc ? v187 : v261;
    v263 = (uint64_t)(v8 != 3) * 3 + 3;
    v264 = v8 != 4 ? ((uint8_t)v262 >= (uint8_t)v133 ? *(uint32_u *)local_f4 : v262) : 0;
    v265 = (uint8_t)v264 >= (uint8_t)v263 ? v263 : v264;
    if (v62) {
        v266 = (uint8_t)v265 < 3 ? (uint32_t)(uint8_t)v265 : 3;
        v267 = 6;
    } else {
        v266 = v265;
        v267 = 6 - (v9 == 3);
    }
    v268 = v266 < v267 ? (uint32_t)v266 : (uint32_t)v267;
    if ((uint8_t)v268 > 5) {
        v269 = 0x3f800000;
    } else {
        v269 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v268 << 2));
    }
    if (v26) {
        v270 = (uint8_t)v111 < 3 ? (uint32_t)(uint8_t)v111 : 3;
        v271 = 6;
    } else {
        v270 = v111;
        v271 = 6 - (v3 == 3);
    }
    v272 = v270 < v271 ? (uint32_t)v270 : (uint32_t)v271;
    if (v32) {
        v273 = (uint8_t)v272 < 3 ? v272 : 3;
        v274 = 6;
    } else {
        v273 = v272;
        v274 = 6 - ((uint8_t)v4 == 3);
    }
    v275 = v273 < v274 ? (uint32_t)v273 : (uint32_t)v274;
    if (v37) {
        v276 = (uint8_t)v275 < 4 ? v275 : 4;
        v277 = (((uint8_t)v4 != 4) << 1) | 4;
    } else {
        v278 = 6 - ((uint8_t)v5 == 3);
        v276 = (uint8_t)v275 < v278 ? v275 : (uint32_t)v278;
        v277 = 6;
    }
    v279 = v276 < v277 ? (uint32_t)v276 : (uint32_t)v277;
    v280 = (uint8_t)v279 >= v43 ? (uint32_t)v43 : v279;
    v281 = (uint8_t)v280 < (uint8_t)v45 ? v280 : v125;
    v282 = (uint8_t)v281 >= v47 ? (uint32_t)v47 : v281;
    v283 = (uint8_t)v282 < (uint8_t)v183 ? v282 : v183;
    v284 = *(uint32_u *)local_f8;
    v285 = (uint8_t)v283 < v284 ? v283 : (uint32_t)v284;
    v286 = (uint8_t)v285 < *(uint8_t *)local_fc ? v285 : v187;
    v287 = (uint8_t)v286 < (uint8_t)v133 ? v286 : *(uint32_u *)local_f4;
    if (v58) {
        v288 = (uint8_t)v287 < 3 ? (uint32_t)(uint8_t)v287 : 3;
        v289 = 6;
    } else {
        v288 = v287;
        v289 = 6 - (v8 == 3);
    }
    v290 = (uint64_t)(v9 != 3) * 3 + 3;
    v291 = v9 != 4 ? (v288 < v289 ? (uint32_t)v288 : (uint32_t)v289) : 0;
    v292 = (uint8_t)v291 >= (uint8_t)v290 ? v290 : v291;
    if ((uint8_t)v292 > 5) {
        v293 = 0x3f800000;
    } else {
        v293 = *(uint32_u *)(g_1467236d8 + ((uint64_t)v292 << 2));
    }
    if ((int8_t)v12 > 0) {
        v294 = 0;
    } else {
        v294 = 0x3f800000;
    }
    if (!v14) {
        v294 = 0x3f800000;
    }
    if ((int8_t)v13 > 0) {
        v295 = 0;
    } else {
        v295 = 0x3f800000;
    }
    if (!v17) {
        v295 = 0x3f800000;
    }
    this->f0x10_32 = v141;
    this->f0x14_32 = v225;
    this->f0x18_32 = v246;
    this->f0x1c_32 = v141;
    this->f0x20_32 = v106;
    this->f0x24_32 = v66;
    v296 = *(v256_t *)&g_14615b440;
    __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v168, v195, 0, 4, 2, 3), v269, 0, 1, 4, 3), v294, 0, 1, 2, 4),   trunc128_256(v296),   0,   extract128_256(v296, 128),   &v297,   &v298);
    *(v256_u *)(((char *)((void *)this)) + 40) = concat256_128(v297, v298);
    *(uint128_u *)(((char *)((void *)this)) + 72) = v_shuffle32x4(v293, v295, 0, 0, 4, 4);
    this->f0x58_64 = 0x3f8000003f800000;
    this->f0x60_32 = v141;
    this->f0x64_64 = 0x3f8000003f800000;
    this->f0x6c_32 = 0x3f800000;
    this->f0x70_32 = v225;
    this->f0x74_32 = v246;
    this->f0x78_32 = v106;
    this->f0x23c_8 = this->f0x23c_8 | 1;
    return this;
}
