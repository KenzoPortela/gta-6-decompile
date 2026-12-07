#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14569c17a.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"

void sub_14569c17a(struct s_14569c17a_0 *a1, struct s_14569c17a_1 *a2, struct s_14569c17a_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v65, v66, v67,
        v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v86, v87, v88, v89,
        v90, v91, v92, v94, v95, v96, v97, v98, v100, v101, v102, v103;
    bool v9, v15, v23, v30, v36, v44, v51, v58, v64, v72, v79, v85, v93, v99;

    v1 = a3->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = mulhi_u64(v1, v2);
    v4 = a3->f0x8_64;
    v5 = a2->f0x0_64;
    v6 = v4 * v5;
    v7 = mulhi_u64(v4, v5);
    v8 = v3 + v6;
    v9 = add_carry_u64(v3, v6);
    v10 = v7 + v9;
    v11 = a3->f0x0_64;
    v12 = a2->f0x8_64;
    v13 = v11 * v12;
    v14 = mulhi_u64(v11, v12);
    v15 = add_carry_u64(v8, v13);
    v16 = v10 + v14 + v15;
    v17 = adc_carry_u64(v7, 0, v9) + (uint64_t)adc_carry_u64(v10, v14, v15);
    v18 = a3->f0x10_64;
    v19 = a2->f0x0_64;
    v20 = v18 * v19;
    v21 = mulhi_u64(v18, v19);
    v22 = v16 + v20;
    v23 = add_carry_u64(v16, v20);
    v24 = v17 + v21 + v23;
    v25 = a3->f0x8_64;
    v26 = a2->f0x8_64;
    v27 = v25 * v26;
    v28 = mulhi_u64(v25, v26);
    v29 = v22 + v27;
    v30 = add_carry_u64(v22, v27);
    v31 = v24 + v28 + v30;
    v32 = a3->f0x0_64;
    v33 = a2->f0x10_64;
    v34 = v32 * v33;
    v35 = mulhi_u64(v32, v33);
    v36 = add_carry_u64(v29, v34);
    v37 = v31 + v35 + v36;
    v38 = adc_carry_u64(v17, v21, v23) + (uint64_t)adc_carry_u64(v24, v28, v30) + adc_carry_u64(v31, v35, v36);
    v39 = a3->f0x18_64;
    v40 = a2->f0x0_64;
    v41 = v39 * v40;
    v42 = mulhi_u64(v39, v40);
    v43 = v37 + v41;
    v44 = add_carry_u64(v37, v41);
    v45 = v38 + v42 + v44;
    v46 = a3->f0x10_64;
    v47 = a2->f0x8_64;
    v48 = v46 * v47;
    v49 = mulhi_u64(v46, v47);
    v50 = v43 + v48;
    v51 = add_carry_u64(v43, v48);
    v52 = v45 + v49 + v51;
    v53 = a3->f0x8_64;
    v54 = a2->f0x10_64;
    v55 = v53 * v54;
    v56 = mulhi_u64(v53, v54);
    v57 = v50 + v55;
    v58 = add_carry_u64(v50, v55);
    v59 = v52 + v56 + v58;
    v60 = a3->f0x0_64;
    v61 = a2->f0x18_64;
    v62 = v60 * v61;
    v63 = mulhi_u64(v60, v61);
    v64 = add_carry_u64(v57, v62);
    v65 = v59 + v63 + v64;
    v66 = adc_carry_u64(v38, v42, v44) + (uint64_t)adc_carry_u64(v45, v49, v51) + adc_carry_u64(v52, v56, v58) + adc_carry_u64(v59, v63, v64);
    v67 = a3->f0x18_64;
    v68 = a2->f0x8_64;
    v69 = v67 * v68;
    v70 = mulhi_u64(v67, v68);
    v71 = v65 + v69;
    v72 = add_carry_u64(v65, v69);
    v73 = v66 + v70 + v72;
    v74 = a3->f0x10_64;
    v75 = a2->f0x10_64;
    v76 = v74 * v75;
    v77 = mulhi_u64(v74, v75);
    v78 = v71 + v76;
    v79 = add_carry_u64(v71, v76);
    v80 = v73 + v77 + v79;
    v81 = a3->f0x8_64;
    v82 = a2->f0x18_64;
    v83 = v81 * v82;
    v84 = mulhi_u64(v81, v82);
    v85 = add_carry_u64(v78, v83);
    v86 = v80 + v84 + v85;
    v87 = adc_carry_u64(v66, v70, v72) + (uint64_t)adc_carry_u64(v73, v77, v79) + adc_carry_u64(v80, v84, v85);
    a1->f0x20_64 = v78 + v83;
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
    v99 = add_carry_u64(v92, v97);
    v100 = v94 + v98 + v99;
    a1->f0x28_64 = v92 + v97;
    v101 = a3->f0x18_64;
    v102 = a2->f0x18_64;
    v103 = v101 * v102;
    a1->f0x30_64 = v100 + v103;
    a1->f0x38_64 = adc_carry_u64(v87, v91, v93) + (uint64_t)adc_carry_u64(v94, v98, v99) + mulhi_u64(v101, v102) + add_carry_u64(v100, v103);
    a1->f0x0_64 = v1 * v2;
    a1->f0x8_64 = v8 + v13;
    a1->f0x10_64 = v29 + v34;
    a1->f0x18_64 = v57 + v62;
    return;
}
