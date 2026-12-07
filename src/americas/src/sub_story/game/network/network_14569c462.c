#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569c462.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"

void sub_14569c462(struct s_14569c462_0 *a1, struct s_14569c462_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v45, v47, v48,
        v49, v50, v51, v52, v53, v55, v56, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v71,
        v73, v74, v75;
    bool v8, v10, v18, v21, v26, v34, v37, v44, v46, v54, v57, v62, v70, v72;

    v1 = a2->f0x0_64;
    v2 = mulhi_u64(v1, v1);
    v3 = a2->f0x8_64;
    v4 = a2->f0x0_64;
    v5 = v3 * v4;
    v6 = mulhi_u64(v3, v4);
    v7 = v2 + v5;
    v8 = add_carry_u64(v2, v5);
    v9 = v6 + v8;
    v10 = add_carry_u64(v7, v5);
    v11 = v9 + v6 + v10;
    v12 = adc_carry_u64(v6, 0, v8) + (uint64_t)adc_carry_u64(v9, v6, v10);
    v13 = a2->f0x10_64;
    v14 = a2->f0x0_64;
    v15 = v13 * v14;
    v16 = mulhi_u64(v13, v14);
    v17 = v11 + v15;
    v18 = add_carry_u64(v11, v15);
    v19 = v12 + v16 + v18;
    v20 = v17 + v15;
    v21 = add_carry_u64(v17, v15);
    v22 = v19 + v16 + v21;
    v23 = a2->f0x8_64;
    v24 = v23 * v23;
    v25 = mulhi_u64(v23, v23);
    v26 = add_carry_u64(v20, v24);
    v27 = v22 + v25 + v26;
    v28 = adc_carry_u64(v12, v16, v18) + (uint64_t)adc_carry_u64(v19, v16, v21) + adc_carry_u64(v22, v25, v26);
    v29 = a2->f0x18_64;
    v30 = a2->f0x0_64;
    v31 = v29 * v30;
    v32 = mulhi_u64(v29, v30);
    v33 = v27 + v31;
    v34 = add_carry_u64(v27, v31);
    v35 = v28 + v32 + v34;
    v36 = v33 + v31;
    v37 = add_carry_u64(v33, v31);
    v38 = v35 + v32 + v37;
    v39 = a2->f0x10_64;
    v40 = a2->f0x8_64;
    v41 = v39 * v40;
    v42 = mulhi_u64(v39, v40);
    v43 = v36 + v41;
    v44 = add_carry_u64(v36, v41);
    v45 = v38 + v42 + v44;
    v46 = add_carry_u64(v43, v41);
    v47 = v45 + v42 + v46;
    v48 = adc_carry_u64(v28, v32, v34) + (uint64_t)adc_carry_u64(v35, v32, v37) + adc_carry_u64(v38, v42, v44) + adc_carry_u64(v45, v42, v46);
    v49 = a2->f0x18_64;
    v50 = a2->f0x8_64;
    v51 = v49 * v50;
    v52 = mulhi_u64(v49, v50);
    v53 = v47 + v51;
    v54 = add_carry_u64(v47, v51);
    v55 = v48 + v52 + v54;
    v56 = v53 + v51;
    v57 = add_carry_u64(v53, v51);
    v58 = v55 + v52 + v57;
    v59 = a2->f0x10_64;
    v60 = v59 * v59;
    v61 = mulhi_u64(v59, v59);
    v62 = add_carry_u64(v56, v60);
    v63 = v58 + v61 + v62;
    v64 = adc_carry_u64(v48, v52, v54) + (uint64_t)adc_carry_u64(v55, v52, v57) + adc_carry_u64(v58, v61, v62);
    a1->f0x20_64 = v56 + v60;
    v65 = a2->f0x18_64;
    v66 = a2->f0x10_64;
    v67 = v65 * v66;
    v68 = mulhi_u64(v65, v66);
    v69 = v63 + v67;
    v70 = add_carry_u64(v63, v67);
    v71 = v64 + v68 + v70;
    v72 = add_carry_u64(v69, v67);
    v73 = v71 + v68 + v72;
    v74 = a2->f0x18_64;
    a1->f0x28_64 = v69 + v67;
    v75 = v74 * v74;
    a1->f0x30_64 = v73 + v75;
    a1->f0x38_64 = adc_carry_u64(v64, v68, v70) + (uint64_t)adc_carry_u64(v71, v68, v72) + mulhi_u64(v74, v74) + add_carry_u64(v73, v75);
    a1->f0x0_64 = v1 * v1;
    a1->f0x8_64 = v7 + v5;
    a1->f0x10_64 = v20 + v24;
    a1->f0x18_64 = v43 + v41;
    return;
}
