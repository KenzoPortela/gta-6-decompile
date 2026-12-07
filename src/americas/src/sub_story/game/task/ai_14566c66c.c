#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14566c66c.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145664719.h"
#include "americas/src/sub_story/game/task/ai_14566c1ef.h"

void sub_14566c66c(struct s_14566c66c_0 *a1, struct s_14566c66c_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v163, v165;
    bool v162, v164;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = 0;
    v4 = 32;
    for (;;) {
        v5 = v1 * a3;
        v6 = a2->f0x0_64;
        v7 = mulhi_u64(v5, v6) + add_carry_u64(v1, v5 * v6);
        v8 = a2->f0x8_64;
        v9 = v5 * v8;
        v10 = v2 + v9;
        v1 = v10 + v7;
        v11 = mulhi_u64(v5, v8) + add_carry_u64(v2, v9) + add_carry_u64(v10, v7);
        v12 = a2->f0x10_64;
        v13 = v5 * v12;
        v14 = a1->f0x10_64;
        v15 = v14 + v13;
        v2 = v15 + v11;
        v16 = mulhi_u64(v5, v12) + add_carry_u64(v14, v13) + add_carry_u64(v15, v11);
        v17 = a2->f0x18_64;
        v18 = v5 * v17;
        v19 = a1->f0x18_64;
        v20 = v19 + v18;
        a1->f0x18_64 = v20 + v16;
        v21 = mulhi_u64(v5, v17) + add_carry_u64(v19, v18) + add_carry_u64(v20, v16);
        v22 = a2->f0x20_64;
        v23 = v5 * v22;
        v24 = a1->f0x20_64;
        v25 = v24 + v23;
        a1->f0x20_64 = v25 + v21;
        v26 = mulhi_u64(v5, v22) + add_carry_u64(v24, v23) + add_carry_u64(v25, v21);
        v27 = a2->f0x28_64;
        v28 = v5 * v27;
        v29 = a1->f0x28_64;
        v30 = v29 + v28;
        a1->f0x28_64 = v30 + v26;
        v31 = mulhi_u64(v5, v27) + add_carry_u64(v29, v28) + add_carry_u64(v30, v26);
        v32 = a2->f0x30_64;
        v33 = v5 * v32;
        v34 = a1->f0x30_64;
        v35 = v34 + v33;
        a1->f0x30_64 = v35 + v31;
        v36 = mulhi_u64(v5, v32) + add_carry_u64(v34, v33) + add_carry_u64(v35, v31);
        v37 = a2->f0x38_64;
        v38 = v5 * v37;
        v39 = a1->f0x38_64;
        v40 = v39 + v38;
        a1->f0x38_64 = v40 + v36;
        v41 = mulhi_u64(v5, v37) + add_carry_u64(v39, v38) + add_carry_u64(v40, v36);
        v42 = a2->f0x40_64;
        v43 = v5 * v42;
        v44 = a1->f0x40_64;
        v45 = v44 + v43;
        a1->f0x40_64 = v45 + v41;
        v46 = mulhi_u64(v5, v42) + add_carry_u64(v44, v43) + add_carry_u64(v45, v41);
        v47 = a2->f0x48_64;
        v48 = v5 * v47;
        v49 = a1->f0x48_64;
        v50 = v49 + v48;
        a1->f0x48_64 = v50 + v46;
        v51 = mulhi_u64(v5, v47) + add_carry_u64(v49, v48) + add_carry_u64(v50, v46);
        v52 = a2->f0x50_64;
        v53 = v5 * v52;
        v54 = a1->f0x50_64;
        v55 = v54 + v53;
        a1->f0x50_64 = v55 + v51;
        v56 = mulhi_u64(v5, v52) + add_carry_u64(v54, v53) + add_carry_u64(v55, v51);
        v57 = a2->f0x58_64;
        v58 = v5 * v57;
        v59 = a1->f0x58_64;
        v60 = v59 + v58;
        a1->f0x58_64 = v60 + v56;
        v61 = mulhi_u64(v5, v57) + add_carry_u64(v59, v58) + add_carry_u64(v60, v56);
        v62 = a2->f0x60_64;
        v63 = v5 * v62;
        v64 = a1->f0x60_64;
        v65 = v64 + v63;
        a1->f0x60_64 = v65 + v61;
        v66 = mulhi_u64(v5, v62) + add_carry_u64(v64, v63) + add_carry_u64(v65, v61);
        v67 = a2->f0x68_64;
        v68 = v5 * v67;
        v69 = a1->f0x68_64;
        v70 = v69 + v68;
        a1->f0x68_64 = v70 + v66;
        v71 = mulhi_u64(v5, v67) + add_carry_u64(v69, v68) + add_carry_u64(v70, v66);
        v72 = a2->f0x70_64;
        v73 = v5 * v72;
        v74 = a1->f0x70_64;
        v75 = v74 + v73;
        a1->f0x70_64 = v75 + v71;
        v76 = mulhi_u64(v5, v72) + add_carry_u64(v74, v73) + add_carry_u64(v75, v71);
        v77 = a2->f0x78_64;
        v78 = v5 * v77;
        v79 = a1->f0x78_64;
        v80 = v79 + v78;
        a1->f0x78_64 = v80 + v76;
        v81 = mulhi_u64(v5, v77) + add_carry_u64(v79, v78) + add_carry_u64(v80, v76);
        v82 = a2->f0x80_64;
        v83 = v5 * v82;
        v84 = a1->f0x80_64;
        v85 = v84 + v83;
        a1->f0x80_64 = v85 + v81;
        v86 = mulhi_u64(v5, v82) + add_carry_u64(v84, v83) + add_carry_u64(v85, v81);
        v87 = a2->f0x88_64;
        v88 = v5 * v87;
        v89 = a1->f0x88_64;
        v90 = v89 + v88;
        a1->f0x88_64 = v90 + v86;
        v91 = mulhi_u64(v5, v87) + add_carry_u64(v89, v88) + add_carry_u64(v90, v86);
        v92 = a2->f0x90_64;
        v93 = v5 * v92;
        v94 = a1->f0x90_64;
        v95 = v94 + v93;
        a1->f0x90_64 = v95 + v91;
        v96 = mulhi_u64(v5, v92) + add_carry_u64(v94, v93) + add_carry_u64(v95, v91);
        v97 = a2->f0x98_64;
        v98 = v5 * v97;
        v99 = a1->f0x98_64;
        v100 = v99 + v98;
        a1->f0x98_64 = v100 + v96;
        v101 = mulhi_u64(v5, v97) + add_carry_u64(v99, v98) + add_carry_u64(v100, v96);
        v102 = a2->f0xa0_64;
        v103 = v5 * v102;
        v104 = a1->f0xa0_64;
        v105 = v104 + v103;
        a1->f0xa0_64 = v105 + v101;
        v106 = mulhi_u64(v5, v102) + add_carry_u64(v104, v103) + add_carry_u64(v105, v101);
        v107 = a2->f0xa8_64;
        v108 = v5 * v107;
        v109 = a1->f0xa8_64;
        v110 = v109 + v108;
        a1->f0xa8_64 = v110 + v106;
        v111 = mulhi_u64(v5, v107) + add_carry_u64(v109, v108) + add_carry_u64(v110, v106);
        v112 = a2->f0xb0_64;
        v113 = v5 * v112;
        v114 = a1->f0xb0_64;
        v115 = v114 + v113;
        a1->f0xb0_64 = v115 + v111;
        v116 = mulhi_u64(v5, v112) + add_carry_u64(v114, v113) + add_carry_u64(v115, v111);
        v117 = a2->f0xb8_64;
        v118 = v5 * v117;
        v119 = a1->f0xb8_64;
        v120 = v119 + v118;
        a1->f0xb8_64 = v120 + v116;
        v121 = mulhi_u64(v5, v117) + add_carry_u64(v119, v118) + add_carry_u64(v120, v116);
        v122 = a2->f0xc0_64;
        v123 = v5 * v122;
        v124 = a1->f0xc0_64;
        v125 = v124 + v123;
        a1->f0xc0_64 = v125 + v121;
        v126 = mulhi_u64(v5, v122) + add_carry_u64(v124, v123) + add_carry_u64(v125, v121);
        v127 = a2->f0xc8_64;
        v128 = v5 * v127;
        v129 = a1->f0xc8_64;
        v130 = v129 + v128;
        a1->f0xc8_64 = v130 + v126;
        v131 = mulhi_u64(v5, v127) + add_carry_u64(v129, v128) + add_carry_u64(v130, v126);
        v132 = a2->f0xd0_64;
        v133 = v5 * v132;
        v134 = a1->f0xd0_64;
        v135 = v134 + v133;
        a1->f0xd0_64 = v135 + v131;
        v136 = mulhi_u64(v5, v132) + add_carry_u64(v134, v133) + add_carry_u64(v135, v131);
        v137 = a2->f0xd8_64;
        v138 = v5 * v137;
        v139 = a1->f0xd8_64;
        v140 = v139 + v138;
        a1->f0xd8_64 = v140 + v136;
        v141 = mulhi_u64(v5, v137) + add_carry_u64(v139, v138) + add_carry_u64(v140, v136);
        v142 = a2->f0xe0_64;
        v143 = v5 * v142;
        v144 = a1->f0xe0_64;
        v145 = v144 + v143;
        a1->f0xe0_64 = v145 + v141;
        v146 = mulhi_u64(v5, v142) + add_carry_u64(v144, v143) + add_carry_u64(v145, v141);
        v147 = a2->f0xe8_64;
        v148 = v5 * v147;
        v149 = a1->f0xe8_64;
        v150 = v149 + v148;
        a1->f0xe8_64 = v150 + v146;
        v151 = mulhi_u64(v5, v147) + add_carry_u64(v149, v148) + add_carry_u64(v150, v146);
        v152 = a2->f0xf0_64;
        v153 = v5 * v152;
        v154 = a1->f0xf0_64;
        v155 = v154 + v153;
        a1->f0xf0_64 = v155 + v151;
        v156 = mulhi_u64(v5, v152) + add_carry_u64(v154, v153) + add_carry_u64(v155, v151);
        v157 = a2->f0xf8_64;
        v158 = v5 * v157;
        v159 = mulhi_u64(v5, v157);
        v160 = a1->f0xf8_64;
        v161 = v156 + v158;
        v162 = add_carry_u64(v156, v158);
        v163 = v159 + v3 + v162;
        v164 = add_carry_u64(v160, v161);
        a1->f0xf8_64 = v160 + v161;
        v165 = a1->f0x100_64;
        a1->f0x100_64 = v165 + v163 + v164;
        v3 = adc_carry_u64(v159, v3, v162) + (uint64_t)adc_carry_u64(v165, v163, v164);
        if (v4 != 1) {
            a1 = (void *)a1 + 8;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v2;
    sub_14566c1ef((void *)a1 - 248, (void *)a1 + 8, a2, -v3);
    return;
}
