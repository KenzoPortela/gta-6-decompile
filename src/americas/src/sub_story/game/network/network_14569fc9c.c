#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569fc9c.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_14569fc9c(struct s_14569fc9c_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v19, v21, v23, v25, v27,
        v29, v30, v31, v33, v35, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54,
        v56, v58, v60, v62, v64, v66, v68, v69, v70, v72, v74, v76, v78, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v91, v93, v95, v97, v99, v101, v103, v105, v107, v108, v109, v111, v113, v115,
        v117, v119, v120, v121, v122;
    bool v14, v16, v18, v20, v22, v24, v26, v28, v32, v34, v36, v38, v40, v51, v53, v55, v57, v59, v61,
        v63, v65, v67, v71, v73, v75, v77, v79, v90, v92, v94, v96, v98, v100, v102, v104, v106, v110,
        v112, v114, v116, v118, v123, v124, v125, v126;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x20_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x30_64;
    v8 = a1->f0x38_64;
    v9 = v1 << 32;
    v10 = v1 * 0x100000001;
    v11 = (uint64_t)((((uint128_t)v2 << 64) | v1) >> 32) + v2 + add_carry_u64(v9, v1) + v1;
    v12 = (uint64_t)((((uint128_t)v11 << 64) | v10) >> 32);
    v13 = v11 >> 32;
    v14 = adc_carry_u64(v2, v12, add_carry_u64(v1, v9));
    v15 = v3 + v13 + v14;
    v16 = adc_carry_u64(v3, v13, v14);
    v17 = v4 + v16;
    v18 = adc_carry_u64(v4, 0, v16);
    v19 = v5 + v18;
    v20 = adc_carry_u64(v5, 0, v18);
    v21 = v6 + v20;
    v22 = adc_carry_u64(v6, 0, v20);
    v23 = v7 + v10 + v22;
    v24 = adc_carry_u64(v7, v10, v22);
    v25 = v8 + v11 + v24;
    v26 = add_carry_u64(v9, v11);
    v27 = v12 + v10 + v26;
    v28 = adc_carry_u64(v12, v10, v26);
    v29 = v13 + v11 + v28;
    v30 = adc_carry_u64(v13, v11, v28);
    v31 = v15 - v27;
    v32 = v15 < v27;
    v33 = v17 - v29 - v32;
    v34 = sbb_borrow_u64(v17, v29, v32);
    v35 = v19 - v30 - v34;
    v36 = sbb_borrow_u64(v19, v30, v34);
    v37 = v21 - v36;
    v38 = sbb_borrow_u64(v21, 0, v36);
    v39 = v23 - v38;
    v40 = sbb_borrow_u64(v23, 0, v38);
    v41 = v25 - v40;
    v42 = adc_carry_u64(v8, v11, v24) - (uint64_t)sbb_borrow_u64(v25, 0, v40);
    v43 = a1->f0x40_64;
    v44 = a1->f0x48_64;
    v45 = v31 << 32;
    v46 = v31 * 0x100000001;
    v47 = (uint64_t)((((uint128_t)v33 << 64) | v31) >> 32) + v33 + add_carry_u64(v45, v31) + v31;
    v48 = (uint64_t)((((uint128_t)v47 << 64) | v46) >> 32);
    v49 = v47 >> 32;
    v50 = v43 + v42;
    v51 = add_carry_u64(v43, v42);
    v52 = v44 + v51;
    v53 = adc_carry_u64(v33, v48, add_carry_u64(v31, v45));
    v54 = v35 + v49 + v53;
    v55 = adc_carry_u64(v35, v49, v53);
    v56 = v37 + v55;
    v57 = adc_carry_u64(v37, 0, v55);
    v58 = v39 + v57;
    v59 = adc_carry_u64(v39, 0, v57);
    v60 = v41 + v59;
    v61 = adc_carry_u64(v41, 0, v59);
    v62 = v50 + v46 + v61;
    v63 = adc_carry_u64(v50, v46, v61);
    v64 = v52 + v47 + v63;
    v65 = add_carry_u64(v45, v47);
    v66 = v48 + v46 + v65;
    v67 = adc_carry_u64(v48, v46, v65);
    v68 = v49 + v47 + v67;
    v69 = adc_carry_u64(v49, v47, v67);
    v70 = v54 - v66;
    v71 = v54 < v66;
    v72 = v56 - v68 - v71;
    v73 = sbb_borrow_u64(v56, v68, v71);
    v74 = v58 - v69 - v73;
    v75 = sbb_borrow_u64(v58, v69, v73);
    v76 = v60 - v75;
    v77 = sbb_borrow_u64(v60, 0, v75);
    v78 = v62 - v77;
    v79 = sbb_borrow_u64(v62, 0, v77);
    v80 = v64 - v79;
    v81 = adc_carry_u64(v44, 0, v51) + (uint64_t)adc_carry_u64(v52, v47, v63) - sbb_borrow_u64(v64, 0, v79);
    v82 = a1->f0x50_64;
    v83 = a1->f0x58_64;
    v84 = v70 << 32;
    v85 = v70 * 0x100000001;
    v86 = (uint64_t)((((uint128_t)v72 << 64) | v70) >> 32) + v72 + add_carry_u64(v84, v70) + v70;
    v87 = (uint64_t)((((uint128_t)v86 << 64) | v85) >> 32);
    v88 = v86 >> 32;
    v89 = v82 + v81;
    v90 = add_carry_u64(v82, v81);
    v91 = v83 + v90;
    v92 = adc_carry_u64(v72, v87, add_carry_u64(v70, v84));
    v93 = v74 + v88 + v92;
    v94 = adc_carry_u64(v74, v88, v92);
    v95 = v76 + v94;
    v96 = adc_carry_u64(v76, 0, v94);
    v97 = v78 + v96;
    v98 = adc_carry_u64(v78, 0, v96);
    v99 = v80 + v98;
    v100 = adc_carry_u64(v80, 0, v98);
    v101 = v89 + v85 + v100;
    v102 = adc_carry_u64(v89, v85, v100);
    v103 = v91 + v86 + v102;
    v104 = add_carry_u64(v84, v86);
    v105 = v87 + v85 + v104;
    v106 = adc_carry_u64(v87, v85, v104);
    v107 = v88 + v86 + v106;
    v108 = adc_carry_u64(v88, v86, v106);
    v109 = v93 - v105;
    v110 = v93 < v105;
    v111 = v95 - v107 - v110;
    v112 = sbb_borrow_u64(v95, v107, v110);
    v113 = v97 - v108 - v112;
    v114 = sbb_borrow_u64(v97, v108, v112);
    v115 = v99 - v114;
    v116 = sbb_borrow_u64(v99, 0, v114);
    v117 = v101 - v116;
    v118 = sbb_borrow_u64(v101, 0, v116);
    v119 = sbb_borrow_u64(v103, 0, v118) - (adc_carry_u64(v83, 0, v90) + (uint64_t)adc_carry_u64(v91, v86, v102));
    v120 = (uint32_t)v119;
    v121 = v119 & 0xfffffffffffffffe;
    v122 = v119 << 32;
    v123 = v109 < v120;
    v124 = sbb_borrow_u64(v111, v122, v123);
    v125 = sbb_borrow_u64(v113, v121, v124);
    v126 = sbb_borrow_u64(v115, v119, v125);
    a1->f0x0_64 = v109 - v120;
    a1->f0x8_64 = v111 - v122 - v123;
    a1->f0x10_64 = v113 - v121 - v124;
    a1->f0x18_64 = v115 - v119 - v125;
    a1->f0x20_64 = v117 - v119 - v126;
    a1->f0x28_64 = v103 - v118 - v119 - sbb_borrow_u64(v117, v119, v126);
    return;
}
