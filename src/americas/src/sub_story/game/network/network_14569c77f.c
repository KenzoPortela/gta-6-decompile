#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569c77f.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569c77f(struct s_14569c77f_0 *a1, struct s_14569c77f_1 *a2, struct s_14569c77f_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v43,
        v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v64, v65,
        v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v86, v87,
        v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v111, v112, v113, v115, v117, v119, v120, v122, v124, v126, v128, v129, v130, v131,
        v132, v134, v136, v138, v140, v142, v144, v146, v148, v149;
    bool v15, v27, v34, v42, v49, v56, v63, v71, v78, v85, v93, v100, v110, v114, v116, v118, v121, v123,
        v125, v127, v133, v135, v137, v139, v141, v143, v145, v147, v150, v151;

    v1 = a3->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = v1 * v2;
    v4 = mulhi_u64(v1, v2);
    v5 = a3->f0x8_64;
    v6 = a2->f0x0_64;
    v7 = v5 * v6;
    v8 = v4 + v7;
    v9 = mulhi_u64(v5, v6) + add_carry_u64(v4, v7);
    v10 = a3->f0x0_64;
    v11 = a2->f0x8_64;
    v12 = v10 * v11;
    v13 = mulhi_u64(v10, v11);
    v14 = v8 + v12;
    v15 = add_carry_u64(v8, v12);
    v16 = v9 + v13 + v15;
    v17 = a3->f0x10_64;
    v18 = a2->f0x0_64;
    v19 = v17 * v18;
    v20 = v16 + v19;
    v21 = adc_carry_u64(v9, v13, v15) + mulhi_u64(v17, v18) + add_carry_u64(v16, v19);
    v22 = a3->f0x8_64;
    v23 = a2->f0x8_64;
    v24 = v22 * v23;
    v25 = mulhi_u64(v22, v23);
    v26 = v20 + v24;
    v27 = add_carry_u64(v20, v24);
    v28 = v21 + v25 + v27;
    v29 = a3->f0x0_64;
    v30 = a2->f0x10_64;
    v31 = v29 * v30;
    v32 = mulhi_u64(v29, v30);
    v33 = v26 + v31;
    v34 = add_carry_u64(v26, v31);
    v35 = v28 + v32 + v34;
    v36 = adc_carry_u64(v21, v25, v27) + (uint64_t)adc_carry_u64(v28, v32, v34);
    v37 = a3->f0x18_64;
    v38 = a2->f0x0_64;
    v39 = v37 * v38;
    v40 = mulhi_u64(v37, v38);
    v41 = v35 + v39;
    v42 = add_carry_u64(v35, v39);
    v43 = v36 + v40 + v42;
    v44 = a3->f0x10_64;
    v45 = a2->f0x8_64;
    v46 = v44 * v45;
    v47 = mulhi_u64(v44, v45);
    v48 = v41 + v46;
    v49 = add_carry_u64(v41, v46);
    v50 = v43 + v47 + v49;
    v51 = a3->f0x8_64;
    v52 = a2->f0x10_64;
    v53 = v51 * v52;
    v54 = mulhi_u64(v51, v52);
    v55 = v48 + v53;
    v56 = add_carry_u64(v48, v53);
    v57 = v50 + v54 + v56;
    v58 = a3->f0x0_64;
    v59 = a2->f0x18_64;
    v60 = v58 * v59;
    v61 = mulhi_u64(v58, v59);
    v62 = v55 + v60;
    v63 = add_carry_u64(v55, v60);
    v64 = v57 + v61 + v63;
    v65 = adc_carry_u64(v36, v40, v42) + (uint64_t)adc_carry_u64(v43, v47, v49) + adc_carry_u64(v50, v54, v56) + adc_carry_u64(v57, v61, v63);
    v66 = a3->f0x18_64;
    v67 = a2->f0x8_64;
    v68 = v66 * v67;
    v69 = mulhi_u64(v66, v67);
    v70 = v64 + v68;
    v71 = add_carry_u64(v64, v68);
    v72 = v65 + v69 + v71;
    v73 = a3->f0x10_64;
    v74 = a2->f0x10_64;
    v75 = v73 * v74;
    v76 = mulhi_u64(v73, v74);
    v77 = v70 + v75;
    v78 = add_carry_u64(v70, v75);
    v79 = v72 + v76 + v78;
    v80 = a3->f0x8_64;
    v81 = a2->f0x18_64;
    v82 = v80 * v81;
    v83 = mulhi_u64(v80, v81);
    v84 = v77 + v82;
    v85 = add_carry_u64(v77, v82);
    v86 = v79 + v83 + v85;
    v87 = adc_carry_u64(v65, v69, v71) + (uint64_t)adc_carry_u64(v72, v76, v78) + adc_carry_u64(v79, v83, v85);
    v88 = a3->f0x18_64;
    v89 = a2->f0x10_64;
    v90 = v88 * v89;
    v91 = mulhi_u64(v88, v89);
    v92 = v86 + v90;
    v93 = add_carry_u64(v86, v90);
    v94 = v87 + v91 + v93;
    v95 = a3->f0x10_64;
    v96 = a2->f0x18_64;
    v97 = v95 * v96;
    v98 = mulhi_u64(v95, v96);
    v99 = v92 + v97;
    v100 = add_carry_u64(v92, v97);
    v101 = v94 + v98 + v100;
    v102 = a3->f0x18_64;
    v103 = a2->f0x18_64;
    v104 = v102 * v103;
    v105 = v101 + v104;
    v106 = adc_carry_u64(v87, v91, v93) + (uint64_t)adc_carry_u64(v94, v98, v100) + mulhi_u64(v102, v103) + add_carry_u64(v101, v104);
    v107 = v3 << 32;
    v108 = (uint64_t)((((uint128_t)v14 << 64) | v3) >> 32);
    v109 = v14 + v107;
    v110 = add_carry_u64(v14, v107);
    v111 = v33 + v108 + v110;
    v112 = v62 + (v3 << 1) - v107 + (uint64_t)((((uint128_t)v33 << 64) | v14) >> 32) + adc_carry_u64(v33, v108, v110);
    v113 = v84 + v3;
    v114 = add_carry_u64(v84, v3);
    v115 = v99 + v109 + v114;
    v116 = adc_carry_u64(v99, v109, v114);
    v117 = v105 + v111 + v116;
    v118 = adc_carry_u64(v105, v111, v116);
    v119 = v106 + v112 + v118;
    v120 = v62 + v3;
    v121 = add_carry_u64(v62, v3);
    v122 = v113 + v109 + v121;
    v123 = adc_carry_u64(v113, v109, v121);
    v124 = v115 + v111 + v123;
    v125 = adc_carry_u64(v115, v111, v123);
    v126 = v117 + v112 + v125;
    v127 = adc_carry_u64(v117, v112, v125);
    v128 = v119 + v127;
    v129 = (uint64_t)((uint128_t)v112 >> 32);
    v130 = (uint64_t)((((uint128_t)v112 << 64) | v111) >> 32);
    v131 = (uint64_t)((((uint128_t)v111 << 64) | v109) >> 32);
    v132 = (uint64_t)((((uint128_t)v109 << 64) | v3) >> 32);
    v133 = v120 < v107;
    v134 = v122 - v132 - v133;
    v135 = sbb_borrow_u64(v122, v132, v133);
    v136 = v124 - v131 - v135;
    v137 = sbb_borrow_u64(v124, v131, v135);
    v138 = v126 - v130 - v137;
    v139 = sbb_borrow_u64(v126, v130, v137);
    v140 = v128 - v129 - v139;
    v141 = adc_carry_u64(v120 - v107, v131, adc_carry_u64(v33, v132, v109 < v107));
    v142 = v134 + v130 + v141;
    v143 = adc_carry_u64(v134, v130, v141);
    v144 = v136 + v129 + v143;
    v145 = adc_carry_u64(v136, v129, v143);
    v146 = v138 + v145;
    v147 = adc_carry_u64(v138, 0, v145);
    v148 = -(int32_t)adc_carry_u64(v106, v112, v118) - (uint64_t)adc_carry_u64(v119, 0, v127) + sbb_borrow_u64(v128, v129, v139) - adc_carry_u64(v140, 0, v147);
    v149 = (uint32_t)v148;
    v150 = v142 < v148;
    v151 = sbb_borrow_u64(v144, v149, v150);
    a1->f0x8_64 = v144 - v149 - v150;
    a1->f0x0_64 = v142 - v148;
    a1->f0x10_64 = v146 - v151;
    a1->f0x18_64 = v140 + v147 - (v148 & 0xffffffff00000001) - sbb_borrow_u64(v146, 0, v151);
    return;
}
