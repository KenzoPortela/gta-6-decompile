#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142125a10.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/task/ai_1452fa2c0.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"

void sub_142125a10(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t xmm1;
    struct s_142125a10_32 *v1;
    struct s_1452fa2c0_0 *v2;
    void *v3, *v8, *v11, *v24, *v26, *v28, *v30, *v32, *v43, *v46, *v59, *v61, *v63, *v65, *v67, *v78,
        *v81, *v94, *v96, *v98, *v100, *v102, *v115, *v120, *v132, *v133, *v137, *v138, *v139, *v149,
        *v151, *v152, *v153, *v155, *v160, *v161, *v162, *v164;
    uint128_t v4, v5, v25, v27, v29, v31, v33, v34, v36, v37, v38, v39, v40, v60, v62, v64, v66, v68,
        v69, v71, v72, v73, v74, v75, v95, v97, v99, v101, v103, v104, v106, v107, v108, v109, v110, v134,
        v135, v136, v140, v142, v143, v145, v146, v147, v163, v165, v166;
    uint32_t v6, v35, v41, v70, v76, v105, v112, v144;
    uint64_t v7, v9, v10, v16, v17, v18, v19, v20, v21, v22, v23, v42, v44, v45, v51, v52, v53, v54, v55,
        v56, v57, v58, v77, v79, v80, v86, v87, v88, v89, v90, v91, v92, v93, v113, v114, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v141, v150, v154, v156, v157, v158, v159;
    uint16_t v12, v13, v14, v15, v47, v48, v49, v50, v82, v83, v84, v85, v111, v116, v117, v118, v119,
        v148;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[36];
    uint8_t local_138[40];
    uint8_t local_108[40];

    v1 = (struct s_142125a10_32 *)a6;
    v2 = (struct s_1452fa2c0_0 *)a5;
    v3 = (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
    sub_1452fa330(v2, local_15c);
    sub_1452fa2c0(v2, a1, local_108);
    sub_1452fa2c0(v2, a2, local_138);
    v4 = a7;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (v1->f0x4_16 != 0) {
        v6 = *(uint16_u *)local_15c;
        v7 = *(uint64_u *)local_138;
        v8 = *(ptr_u *)local_108;
        xmm1 = v_eq32x4(xmm1, xmm1);
        local_174 = 0;
        v9 = v6 << 2;
        local_170 = v7;
        v10 = v9 + (uint64_t)a4;
        local_168 = (uint64_t)a3 + v9;
        v11 = (void *)local_168;
        for (;;) {
            v12 = *(uint16_u *)v3;
            v13 = *(uint16_u *)(v3 + 2);
            v14 = *(uint16_u *)(v3 + 4);
            v15 = *(uint16_u *)(v3 + 6);
            v3 = v3 + 8;
            v16 = (uint64_t)v12 << 2;
            v17 = (uint64_t)v13 << 2;
            v19 = (uint64_t)v15 << 2;
            v18 = (uint64_t)v14 << 2;
            v20 = (uint32_t)v12 << 4;
            v22 = (uint32_t)v14 << 4;
            v21 = (uint32_t)v13 << 4;
            v23 = (uint32_t)v15 << 4;
            v24 = v8 + v20;
            v25 = *(uint128_t *)v24;
            v26 = v8 + v21;
            v27 = *(uint128_t *)v26;
            v28 = v8 + v22;
            v29 = *(uint128_t *)v28;
            v30 = v8 + v23;
            v31 = *(uint128_t *)v30;
            v32 = (void *)local_170;
            v33 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v11 + v16), (uint128_t)*(uint32_u *)(v11 + v17), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v11 + v18), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v11 + v19), 0, 1, 2, 4);
            v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v10 + v16), (uint128_t)*(uint32_u *)(v10 + v17), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v10 + v18), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v10 + v19), 0, 1, 2, 4);
            v35 = local_174 + 4;
            local_174 = v35;
            v36 = v_fcmp_oeq32x4(v_fmuladd32x4(v5, v_fsub32x4(v34, v33), v33), 0);
            v37 = (uint32_t)v36;
            v38 = v_select32x4(v_eq32x4(v27, xmm1), v_shuffle32x4(v36, v36, 1, 1, 5, 5) | *(uint128_u *)(v32 + v21), v27);
            v39 = v_select32x4(v_eq32x4(v29, xmm1), v_shuffle32x4(v36, v36, 2, 2, 6, 6) | *(uint128_u *)(v32 + v22), v29);
            v40 = v_select32x4(v_eq32x4(v31, xmm1), v_shuffle32x4(v36, v36, 3, 3, 7, 7) | *(uint128_u *)(v32 + v23), v31);
            *(uint128_t *)v24 = v_select32x4(v_eq32x4(v25, xmm1), v_shuffle32x4(v37, v37, 0, 0, 0, 0) | *(uint128_u *)(v32 + v20), v25);
            *(uint128_t *)v26 = v38;
            *(uint128_t *)v28 = v39;
            *(uint128_t *)v30 = v40;
            if (v35 >= v1->f0x4_16) break;
        }
    }
    if (v1->f0x6_16 != 0) {
        v41 = *(uint16_u *)&local_15c[2];
        v42 = *(uint64_u *)&local_138[8];
        v43 = *(ptr_u *)&local_108[8];
        xmm1 = v_eq32x4(xmm1, xmm1);
        local_174 = 0;
        v44 = v41 << 2;
        local_170 = v42;
        v45 = v44 + (uint64_t)a4;
        local_168 = (uint64_t)a3 + v44;
        v46 = (void *)local_168;
        for (;;) {
            v47 = *(uint16_u *)v3;
            v48 = *(uint16_u *)(v3 + 2);
            v49 = *(uint16_u *)(v3 + 4);
            v50 = *(uint16_u *)(v3 + 6);
            v3 = v3 + 8;
            v51 = (uint64_t)v47 << 2;
            v52 = (uint64_t)v48 << 2;
            v54 = (uint64_t)v50 << 2;
            v53 = (uint64_t)v49 << 2;
            v55 = (uint32_t)v47 << 4;
            v57 = (uint32_t)v49 << 4;
            v56 = (uint32_t)v48 << 4;
            v58 = (uint32_t)v50 << 4;
            v59 = v43 + v55;
            v60 = *(uint128_t *)v59;
            v61 = v43 + v56;
            v62 = *(uint128_t *)v61;
            v63 = v43 + v57;
            v64 = *(uint128_t *)v63;
            v65 = v43 + v58;
            v66 = *(uint128_t *)v65;
            v67 = (void *)local_170;
            v68 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v46 + v51), (uint128_t)*(uint32_u *)(v46 + v52), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v46 + v53), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v46 + v54), 0, 1, 2, 4);
            v69 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v45 + v51), (uint128_t)*(uint32_u *)(v45 + v52), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v45 + v53), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v45 + v54), 0, 1, 2, 4);
            v70 = local_174 + 4;
            local_174 = v70;
            v71 = v_fcmp_oeq32x4(v_fmuladd32x4(v5, v_fsub32x4(v69, v68), v68), 0);
            v72 = (uint32_t)v71;
            v73 = v_select32x4(v_eq32x4(v62, xmm1), v_shuffle32x4(v71, v71, 1, 1, 5, 5) | *(uint128_u *)(v67 + v56), v62);
            v74 = v_select32x4(v_eq32x4(v64, xmm1), v_shuffle32x4(v71, v71, 2, 2, 6, 6) | *(uint128_u *)(v67 + v57), v64);
            v75 = v_select32x4(v_eq32x4(v66, xmm1), v_shuffle32x4(v71, v71, 3, 3, 7, 7) | *(uint128_u *)(v67 + v58), v66);
            *(uint128_t *)v59 = v_select32x4(v_eq32x4(v60, xmm1), v_shuffle32x4(v72, v72, 0, 0, 0, 0) | *(uint128_u *)(v67 + v55), v60);
            *(uint128_t *)v61 = v73;
            *(uint128_t *)v63 = v74;
            *(uint128_t *)v65 = v75;
            if (v70 >= v1->f0x6_16) break;
        }
    }
    if (v1->f0x8_16 != 0) {
        v76 = *(uint16_u *)&local_15c[4];
        v77 = *(uint64_u *)&local_138[16];
        v78 = *(ptr_u *)&local_108[16];
        xmm1 = v_eq32x4(xmm1, xmm1);
        local_174 = 0;
        v79 = v76 << 2;
        local_170 = v77;
        v80 = v79 + (uint64_t)a4;
        local_168 = (uint64_t)a3 + v79;
        v81 = (void *)local_168;
        for (;;) {
            v82 = *(uint16_u *)v3;
            v83 = *(uint16_u *)(v3 + 2);
            v84 = *(uint16_u *)(v3 + 4);
            v85 = *(uint16_u *)(v3 + 6);
            v3 = v3 + 8;
            v86 = (uint64_t)v82 << 2;
            v87 = (uint64_t)v83 << 2;
            v89 = (uint64_t)v85 << 2;
            v88 = (uint64_t)v84 << 2;
            v90 = (uint32_t)v82 << 4;
            v92 = (uint32_t)v84 << 4;
            v91 = (uint32_t)v83 << 4;
            v93 = (uint32_t)v85 << 4;
            v94 = v78 + v90;
            v95 = *(uint128_t *)v94;
            v96 = v78 + v91;
            v97 = *(uint128_t *)v96;
            v98 = v78 + v92;
            v99 = *(uint128_t *)v98;
            v100 = v78 + v93;
            v101 = *(uint128_t *)v100;
            v102 = (void *)local_170;
            v103 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v81 + v86), (uint128_t)*(uint32_u *)(v81 + v87), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v81 + v88), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v81 + v89), 0, 1, 2, 4);
            v104 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v80 + v86), (uint128_t)*(uint32_u *)(v80 + v87), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v80 + v88), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v80 + v89), 0, 1, 2, 4);
            v105 = local_174 + 4;
            local_174 = v105;
            v106 = v_fcmp_oeq32x4(v_fmuladd32x4(v5, v_fsub32x4(v104, v103), v103), 0);
            v107 = (uint32_t)v106;
            v108 = v_select32x4(v_eq32x4(v97, xmm1), v_shuffle32x4(v106, v106, 1, 1, 5, 5) | *(uint128_u *)(v102 + v91), v97);
            v109 = v_select32x4(v_eq32x4(v99, xmm1), v_shuffle32x4(v106, v106, 2, 2, 6, 6) | *(uint128_u *)(v102 + v92), v99);
            v110 = v_select32x4(v_eq32x4(v101, xmm1), v_shuffle32x4(v106, v106, 3, 3, 7, 7) | *(uint128_u *)(v102 + v93), v101);
            *(uint128_t *)v94 = v_select32x4(v_eq32x4(v95, xmm1), v_shuffle32x4(v107, v107, 0, 0, 0, 0) | *(uint128_u *)(v102 + v90), v95);
            *(uint128_t *)v96 = v108;
            *(uint128_t *)v98 = v109;
            *(uint128_t *)v100 = v110;
            if (v105 >= v1->f0x8_16) break;
        }
    }
    v111 = v1->f0xa_16;
    if (v111 != 0) {
        v112 = *(uint16_u *)&local_15c[6];
        xmm1 = v_eq32x4(xmm1, xmm1);
        local_174 = 0;
        v113 = v112 << 2;
        local_168 = (uint64_t)a3 + v113;
        *(ptr_u *)&local_15c[20] = a4 + v113;
        v114 = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_15c[28] = v114;
        v115 = *(ptr_u *)&local_15c[28];
        local_170 = *(uint64_u *)&local_138[24];
        for (;;) {
            v116 = *(uint16_u *)v3;
            v117 = *(uint16_u *)(v3 + 4);
            v118 = *(uint16_u *)(v3 + 2);
            v119 = *(uint16_u *)(v3 + 6);
            v120 = (void *)local_170;
            v3 = v3 + 8;
            v121 = (uint64_t)v117 << 3;
            v122 = (uint64_t)v116 << 3;
            v123 = (uint64_t)v118 << 3;
            v124 = (uint64_t)v119 << 3;
            v125 = (uint32_t)v116 << 2;
            v126 = (uint32_t)v118 << 2;
            v127 = (uint32_t)v117 << 2;
            v128 = (uint32_t)v119 << 2;
            v129 = *(uint64_u *)(v120 + v122);
            v130 = *(uint64_u *)(v120 + v121);
            v131 = *(uint64_u *)(v115 + v121);
            *(uint64_u *)&local_15c[12] = v121;
            v132 = v115 + v122;
            v133 = v115 + v124;
            v134 = ((uint128_t)*(uint64_u *)v133 << 64) | v131;
            v135 = ((uint128_t)*(uint64_u *)(v120 + v124) << 64) | v130;
            v136 = ((uint128_t)*(uint64_u *)(v120 + v123) << 64) | v129;
            v137 = (void *)local_168;
            v138 = *(ptr_u *)&local_15c[20];
            v139 = v115 + v123;
            v140 = ((uint128_t)*(uint64_u *)v139 << 64) | *(uint64_u *)v132;
            v141 = *(uint64_u *)&local_15c[12];
            v142 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v138 + v125), (uint128_t)*(uint32_u *)(v138 + v126), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v138 + v127), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v138 + v128), 0, 1, 2, 4);
            v143 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v137 + v125), (uint128_t)*(uint32_u *)(v137 + v126), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v137 + v127), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v137 + v128), 0, 1, 2, 4);
            v144 = local_174 + 4;
            local_174 = v144;
            v145 = v_fcmp_oeq32x4(v_fmuladd32x4(v5, v_fsub32x4(v142, v143), v143), 0);
            v146 = v_select32x4(v_eq32x4(v140, xmm1), v_shuffle32x4(v145, v145, 0, 0, 5, 5) | v136, v140);
            v147 = v_select32x4(v_eq32x4(v134, xmm1), v_shuffle32x4(v145, v145, 2, 2, 7, 7) | v135, v134);
            *(uint64_u *)v132 = v146;
            *(uint64_u *)v139 = (uint64_t)(v146 >> 64);
            *(uint64_u *)(v115 + v141) = v147;
            *(uint64_u *)v133 = (uint64_t)(v147 >> 64);
            if (v144 >= v111) break;
        }
    }
    v148 = v1->f0xc_16;
    if (__builtin_expect(!!(v148 != 0), 0)) {
        v149 = *(ptr_u *)&local_138[32];
        v150 = (uint32_t)*(uint16_u *)&local_15c[8] << 2;
        v151 = a3 + v150;
        v153 = *(ptr_u *)&local_108[32];
        v152 = a4 + v150;
        v154 = 0;
        for (;;) {
            v155 = v3 + (v154 << 1);
            v154 = v154 + 4;
            v156 = (uint32_t)*(uint16_u *)v155 << 2;
            v157 = (uint32_t)*(uint16_u *)(v155 + 2) << 2;
            v158 = (uint32_t)*(uint16_u *)(v155 + 4) << 2;
            v159 = (uint32_t)*(uint16_u *)(v155 + 6) << 2;
            v160 = v153 + v156;
            v161 = v153 + v157;
            v162 = v153 + v158;
            v163 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v151 + v156), (uint128_t)*(uint32_u *)(v151 + v157), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v151 + v158), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v151 + v159), 0, 1, 2, 4);
            v164 = v153 + v159;
            v165 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v160, (uint128_t)*(uint32_u *)v161, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v162, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v164, 0, 1, 2, 4);
            v166 = v_select32x4(v_eq32x4(v165, v_eq32x4(xmm1, xmm1)), v_fcmp_oeq32x4(v_fmuladd32x4(v5, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v152 + v156), (uint128_t)*(uint32_u *)(v152 + v157), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v152 + v158), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v152 + v159), 0, 1, 2, 4), v163), v163), 0) | v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v149 + v156), (uint128_t)*(uint32_u *)(v149 + v157), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v149 + v158), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v149 + v159), 0, 1, 2, 4), v165);
            *(uint32_u *)v160 = v166;
            *(uint32_u *)v161 = (uint32_t)(v166 >> 32);
            *(uint32_u *)v162 = (uint32_t)(v166 >> 64);
            *(uint32_u *)v164 = (uint32_t)(v166 >> 96);
            if ((uint32_t)v154 >= v148) break;
        }
    }
    return;
}
