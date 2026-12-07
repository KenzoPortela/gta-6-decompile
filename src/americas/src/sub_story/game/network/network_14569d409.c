#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569d409.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569d409(struct s_14569d409_0 *a1, struct s_14569d409_1 *a2, struct s_14569d409_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v25,
        v26, v28, v29, v30, v32, v33, v35, v36, v37, v39, v40, v42, v43, v44, v45, v46, v47, v49, v50,
        v52, v53, v55, v56, v57, v59, v60, v62, v63, v64, v66, v67, v69, v70, v71, v72, v73, v74, v76,
        v77, v78, v80, v81, v83, v84, v85, v87, v88, v90, v91, v92, v94, v95, v97, v98, v99, v100, v101,
        v103, v104, v105, v107, v109, v111, v112, v114, v116, v118, v120, v121, v122, v123, v124, v126,
        v128, v130, v132, v134, v136, v138, v140, v141;
    bool v7, v11, v15, v21, v24, v27, v31, v34, v38, v41, v48, v51, v54, v58, v61, v65, v68, v75, v79,
        v82, v86, v89, v93, v96, v102, v106, v108, v110, v113, v115, v117, v119, v125, v127, v129, v131,
        v133, v135, v137, v139, v142, v143;

    v1 = a2->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = a3->f0x0_64;
    v4 = v1 * v3;
    v5 = mulhi_u64(v1, v2);
    __unknown("unlifted adcx",   v1 * v2,   mulhi_u64(v1, v3),   0,   &v6,   &v7);
    v8 = a3->f0x10_64;
    v9 = mulhi_u64(v1, v8);
    __unknown("unlifted adcx",   v1 * v8,   v5,   v7,   &v10,   &v11);
    v12 = a3->f0x18_64;
    v13 = mulhi_u64(v1, v12);
    __unknown("unlifted adcx",   v1 * v12,   v9,   v11,   &v14,   &v15);
    v16 = a2->f0x8_64;
    __unknown("unlifted adcx",   0,   v13,   v15,   &v17);
    v18 = a3->f0x0_64;
    v19 = mulhi_u64(v16, v18);
    __unknown("unlifted adcx",   v16 * v18,   v6,   0,   &v20,   &v21);
    v22 = v16 * v2;
    v23 = mulhi_u64(v16, v2);
    __unknown("unlifted adox",   v19,   v10,   0,   &v24,   &v25);
    __unknown("unlifted adcx",   v22,   v25,   v21,   &v26,   &v27);
    v28 = a3->f0x10_64;
    v29 = v16 * v28;
    v30 = mulhi_u64(v16, v28);
    __unknown("unlifted adox",   v14,   v23,   v24,   &v31,   &v32);
    __unknown("unlifted adcx",   v29,   v32,   v27,   &v33,   &v34);
    v35 = a3->f0x18_64;
    v36 = v16 * v35;
    v37 = mulhi_u64(v16, v35);
    __unknown("unlifted adox",   v30,   v17,   v31,   &v38,   &v39);
    __unknown("unlifted adcx",   v36,   v39,   v34,   &v40,   &v41);
    __unknown("unlifted adox",   0,   v37,   v38,   &v42);
    v43 = a2->f0x10_64;
    __unknown("unlifted adcx",   0,   v42,   v41,   &v44);
    v45 = a3->f0x0_64;
    v46 = mulhi_u64(v43, v45);
    __unknown("unlifted adcx",   v43 * v45,   v26,   0,   &v47,   &v48);
    v49 = v43 * v2;
    v50 = mulhi_u64(v43, v2);
    __unknown("unlifted adox",   v46,   v33,   0,   &v51,   &v52);
    __unknown("unlifted adcx",   v49,   v52,   v48,   &v53,   &v54);
    v55 = a3->f0x10_64;
    v56 = v43 * v55;
    v57 = mulhi_u64(v43, v55);
    __unknown("unlifted adox",   v40,   v50,   v51,   &v58,   &v59);
    __unknown("unlifted adcx",   v56,   v59,   v54,   &v60,   &v61);
    v62 = a3->f0x18_64;
    v63 = v43 * v62;
    v64 = mulhi_u64(v43, v62);
    __unknown("unlifted adox",   v57,   v44,   v58,   &v65,   &v66);
    __unknown("unlifted adcx",   v63,   v66,   v61,   &v67,   &v68);
    __unknown("unlifted adox",   0,   v64,   v65,   &v69);
    v70 = a2->f0x18_64;
    __unknown("unlifted adcx",   0,   v69,   v68,   &v71);
    v72 = a3->f0x0_64;
    v73 = mulhi_u64(v70, v72);
    __unknown("unlifted adcx",   v70 * v72,   v53,   0,   &v74,   &v75);
    v76 = a3->f0x8_64;
    v77 = v70 * v76;
    v78 = mulhi_u64(v70, v76);
    __unknown("unlifted adox",   v73,   v60,   0,   &v79,   &v80);
    __unknown("unlifted adcx",   v77,   v80,   v75,   &v81,   &v82);
    v83 = a3->f0x10_64;
    v84 = v70 * v83;
    v85 = mulhi_u64(v70, v83);
    __unknown("unlifted adox",   v67,   v78,   v79,   &v86,   &v87);
    __unknown("unlifted adcx",   v84,   v87,   v82,   &v88,   &v89);
    v90 = a3->f0x18_64;
    v91 = v70 * v90;
    v92 = mulhi_u64(v70, v90);
    __unknown("unlifted adox",   v85,   v71,   v86,   &v93,   &v94);
    __unknown("unlifted adcx",   v91,   v94,   v89,   &v95,   &v96);
    __unknown("unlifted adox",   0,   v92,   v93,   &v97);
    __unknown("unlifted adcx",   0,   v97,   v96,   &v98);
    v99 = v4 << 32;
    v100 = (uint64_t)((((uint128_t)v20 << 64) | v4) >> 32);
    v101 = v20 + v99;
    v102 = add_carry_u64(v20, v99);
    v103 = v47 + v100 + v102;
    v104 = v74 + (v4 << 1) - v99 + (uint64_t)((((uint128_t)v47 << 64) | v20) >> 32) + adc_carry_u64(v47, v100, v102);
    v105 = v81 + v4;
    v106 = add_carry_u64(v81, v4);
    v107 = v88 + v101 + v106;
    v108 = adc_carry_u64(v88, v101, v106);
    v109 = v95 + v103 + v108;
    v110 = adc_carry_u64(v95, v103, v108);
    v111 = v98 + v104 + v110;
    v112 = v74 + v4;
    v113 = add_carry_u64(v74, v4);
    v114 = v105 + v101 + v113;
    v115 = adc_carry_u64(v105, v101, v113);
    v116 = v107 + v103 + v115;
    v117 = adc_carry_u64(v107, v103, v115);
    v118 = v109 + v104 + v117;
    v119 = adc_carry_u64(v109, v104, v117);
    v120 = v111 + v119;
    v121 = (uint64_t)((uint128_t)v104 >> 32);
    v122 = (uint64_t)((((uint128_t)v104 << 64) | v103) >> 32);
    v123 = (uint64_t)((((uint128_t)v103 << 64) | v101) >> 32);
    v124 = (uint64_t)((((uint128_t)v101 << 64) | v4) >> 32);
    v125 = v112 < v99;
    v126 = v114 - v124 - v125;
    v127 = sbb_borrow_u64(v114, v124, v125);
    v128 = v116 - v123 - v127;
    v129 = sbb_borrow_u64(v116, v123, v127);
    v130 = v118 - v122 - v129;
    v131 = sbb_borrow_u64(v118, v122, v129);
    v132 = v120 - v121 - v131;
    v133 = adc_carry_u64(v112 - v99, v123, adc_carry_u64(v47, v124, v101 < v99));
    v134 = v126 + v122 + v133;
    v135 = adc_carry_u64(v126, v122, v133);
    v136 = v128 + v121 + v135;
    v137 = adc_carry_u64(v128, v121, v135);
    v138 = v130 + v137;
    v139 = adc_carry_u64(v130, 0, v137);
    v140 = -(int32_t)adc_carry_u64(v98, v104, v110) - (uint64_t)adc_carry_u64(v111, 0, v119) + sbb_borrow_u64(v120, v121, v131) - adc_carry_u64(v132, 0, v139);
    v141 = (uint32_t)v140;
    v142 = v134 < v140;
    v143 = sbb_borrow_u64(v136, v141, v142);
    a1->f0x0_64 = v134 - v140;
    a1->f0x8_64 = v136 - v141 - v142;
    a1->f0x10_64 = v138 - v143;
    a1->f0x18_64 = v132 + v139 - (v140 & 0xffffffff00000001) - sbb_borrow_u64(v138, 0, v143);
    return;
}
