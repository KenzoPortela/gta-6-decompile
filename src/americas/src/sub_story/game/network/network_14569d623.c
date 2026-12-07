#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569d623.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569d623(struct s_14569d623_0 *a1, struct s_14569d623_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27,
        v28, v29, v30, v31, v32, v34, v36, v38, v39, v40, v41, v43, v45, v46, v47, v48, v50, v52, v54,
        v56, v58, v59, v60, v61, v63, v64, v66, v67, v68, v69, v71, v72, v73, v75, v77, v79, v80, v82,
        v84, v86, v88, v89, v90, v91, v92, v94, v96, v98, v100, v102, v104, v106, v108, v109;
    bool v8, v10, v14, v17, v20, v23, v26, v33, v35, v37, v42, v44, v49, v51, v53, v55, v57, v62, v65,
        v70, v74, v76, v78, v81, v83, v85, v87, v93, v95, v97, v99, v101, v103, v105, v107, v110, v111;

    v3 = a2->f0x10_64;
    v2 = a2->f0x8_64;
    v1 = a2->f0x0_64;
    v4 = a2->f0x18_64;
    v5 = v1 * v2;
    v6 = mulhi_u64(v1, v3);
    __unknown("unlifted adox",   v1 * v3,   mulhi_u64(v1, v2),   0,   &v7,   &v8);
    v9 = mulhi_u64(v1, v4);
    __unknown("unlifted adox",   v1 * v4,   v6,   v8,   &v10,   &v11);
    v12 = mulhi_u64(v2, v3);
    __unknown("unlifted adcx",   v2 * v3,   v11,   0,   &v13,   &v14);
    v15 = v4 * v2;
    v16 = mulhi_u64(v4, v2);
    __unknown("unlifted adox",   v12,   v9,   v10,   &v17,   &v18);
    __unknown("unlifted adcx",   v15,   v18,   v14,   &v19,   &v20);
    v21 = v4 * v3;
    v22 = mulhi_u64(v4, v3);
    __unknown("unlifted adox",   v16,   0,   v17,   &v23,   &v24);
    __unknown("unlifted adcx",   v21,   v24,   v20,   &v25,   &v26);
    __unknown("unlifted adox",   v22,   0,   v23,   &v27);
    __unknown("unlifted adcx",   v27,   0,   v26,   &v28);
    v29 = a2->f0x0_64;
    v30 = v29 * v29;
    v31 = mulhi_u64(v29, v29);
    __unknown("unlifted adcx",   v5,   0,   &v32,   &v33);
    __unknown("unlifted adcx",   v7,   v33,   &v34,   &v35);
    __unknown("unlifted adox",   v31,   v32,   0,   &v36,   &v37);
    v38 = a2->f0x8_64;
    v39 = v38 * v38;
    v40 = mulhi_u64(v38, v38);
    __unknown("unlifted adcx",   v13,   v35,   &v41,   &v42);
    __unknown("unlifted adox",   v39,   v34,   v37,   &v43,   &v44);
    v45 = a2->f0x10_64;
    v46 = v45 * v45;
    v47 = mulhi_u64(v45, v45);
    __unknown("unlifted adcx",   v19,   v42,   &v48,   &v49);
    __unknown("unlifted adox",   v40,   v41,   v44,   &v50,   &v51);
    __unknown("unlifted adcx",   v25,   v49,   &v52,   &v53);
    __unknown("unlifted adox",   v46,   v48,   v51,   &v54,   &v55);
    __unknown("unlifted adcx",   v28,   v53,   &v56,   &v57);
    v58 = a2->f0x18_64;
    v59 = v58 * v58;
    v60 = mulhi_u64(v58, v58);
    __unknown("unlifted adox",   v47,   v52,   v55,   &v61,   &v62);
    __unknown("unlifted adcx",   0,   v57,   &v63);
    __unknown("unlifted adox",   v59,   v56,   v62,   &v64,   &v65);
    __unknown("unlifted adox",   v60,   v63,   v65,   &v66);
    v67 = v30 << 32;
    v68 = (uint64_t)((((uint128_t)v36 << 64) | v30) >> 32);
    v69 = v36 + v67;
    v70 = add_carry_u64(v36, v67);
    v71 = v43 + v68 + v70;
    v72 = v50 + (v30 << 1) - v67 + (uint64_t)((((uint128_t)v43 << 64) | v36) >> 32) + adc_carry_u64(v43, v68, v70);
    v73 = v54 + v30;
    v74 = add_carry_u64(v54, v30);
    v75 = v61 + v69 + v74;
    v76 = adc_carry_u64(v61, v69, v74);
    v77 = v64 + v71 + v76;
    v78 = adc_carry_u64(v64, v71, v76);
    v79 = v66 + v72 + v78;
    v80 = v50 + v30;
    v81 = add_carry_u64(v50, v30);
    v82 = v73 + v69 + v81;
    v83 = adc_carry_u64(v73, v69, v81);
    v84 = v75 + v71 + v83;
    v85 = adc_carry_u64(v75, v71, v83);
    v86 = v77 + v72 + v85;
    v87 = adc_carry_u64(v77, v72, v85);
    v88 = v79 + v87;
    v89 = (uint64_t)((uint128_t)v72 >> 32);
    v90 = (uint64_t)((((uint128_t)v72 << 64) | v71) >> 32);
    v91 = (uint64_t)((((uint128_t)v71 << 64) | v69) >> 32);
    v92 = (uint64_t)((((uint128_t)v69 << 64) | v30) >> 32);
    v93 = v80 < v67;
    v94 = v82 - v92 - v93;
    v95 = sbb_borrow_u64(v82, v92, v93);
    v96 = v84 - v91 - v95;
    v97 = sbb_borrow_u64(v84, v91, v95);
    v98 = v86 - v90 - v97;
    v99 = sbb_borrow_u64(v86, v90, v97);
    v100 = v88 - v89 - v99;
    v101 = adc_carry_u64(v80 - v67, v91, adc_carry_u64(v43, v92, v69 < v67));
    v102 = v94 + v90 + v101;
    v103 = adc_carry_u64(v94, v90, v101);
    v104 = v96 + v89 + v103;
    v105 = adc_carry_u64(v96, v89, v103);
    v106 = v98 + v105;
    v107 = adc_carry_u64(v98, 0, v105);
    v108 = -(int32_t)adc_carry_u64(v66, v72, v78) - (uint64_t)adc_carry_u64(v79, 0, v87) + sbb_borrow_u64(v88, v89, v99) - adc_carry_u64(v100, 0, v107);
    v109 = (uint32_t)v108;
    v110 = v102 < v108;
    v111 = sbb_borrow_u64(v104, v109, v110);
    a1->f0x0_64 = v102 - v108;
    a1->f0x8_64 = v104 - v109 - v110;
    a1->f0x10_64 = v106 - v111;
    a1->f0x18_64 = v100 + v107 - (v108 & 0xffffffff00000001) - sbb_borrow_u64(v106, 0, v111);
    return;
}
