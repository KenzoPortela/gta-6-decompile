#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145669893.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

void sub_145669893(struct s_145669893_0 *a1, struct s_145669893_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v67, v68, v69,
        v70, v71, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v85, v86, v87;
    bool v6, v12, v18, v24, v30, v36, v42, v48, v54, v60, v66, v72, v78, v84;

    v1 = a2->f0x0_64;
    v2 = mulhi_u64(a3, v1);
    v3 = a2->f0x8_64;
    a1->f0x0_64 = a3 * v1;
    v4 = a3 * v3;
    v5 = mulhi_u64(a3, v3);
    v6 = add_carry_u64(v2, v4);
    a1->f0x8_64 = v2 + v4;
    v7 = v5 + v6;
    v8 = adc_carry_u64(v5, 0, v6);
    v9 = a2->f0x10_64;
    v10 = a3 * v9;
    v11 = mulhi_u64(a3, v9);
    v12 = add_carry_u64(v7, v10);
    a1->f0x10_64 = v7 + v10;
    v13 = v8 + v11 + v12;
    v14 = adc_carry_u64(v8, v11, v12);
    v15 = a2->f0x18_64;
    v16 = a3 * v15;
    v17 = mulhi_u64(a3, v15);
    v18 = add_carry_u64(v13, v16);
    a1->f0x18_64 = v13 + v16;
    v19 = v14 + v17 + v18;
    v20 = adc_carry_u64(v14, v17, v18);
    v21 = a2->f0x20_64;
    v22 = a3 * v21;
    v23 = mulhi_u64(a3, v21);
    v24 = add_carry_u64(v19, v22);
    a1->f0x20_64 = v19 + v22;
    v25 = v20 + v23 + v24;
    v26 = adc_carry_u64(v20, v23, v24);
    v27 = a2->f0x28_64;
    v28 = a3 * v27;
    v29 = mulhi_u64(a3, v27);
    v30 = add_carry_u64(v25, v28);
    a1->f0x28_64 = v25 + v28;
    v31 = v26 + v29 + v30;
    v32 = adc_carry_u64(v26, v29, v30);
    v33 = a2->f0x30_64;
    v34 = a3 * v33;
    v35 = mulhi_u64(a3, v33);
    v36 = add_carry_u64(v31, v34);
    a1->f0x30_64 = v31 + v34;
    v37 = v32 + v35 + v36;
    v38 = adc_carry_u64(v32, v35, v36);
    v39 = a2->f0x38_64;
    v40 = a3 * v39;
    v41 = mulhi_u64(a3, v39);
    v42 = add_carry_u64(v37, v40);
    a1->f0x38_64 = v37 + v40;
    v43 = v38 + v41 + v42;
    v44 = adc_carry_u64(v38, v41, v42);
    v45 = a2->f0x40_64;
    v46 = a3 * v45;
    v47 = mulhi_u64(a3, v45);
    v48 = add_carry_u64(v43, v46);
    a1->f0x40_64 = v43 + v46;
    v49 = v44 + v47 + v48;
    v50 = adc_carry_u64(v44, v47, v48);
    v51 = a2->f0x48_64;
    v52 = a3 * v51;
    v53 = mulhi_u64(a3, v51);
    v54 = add_carry_u64(v49, v52);
    a1->f0x48_64 = v49 + v52;
    v55 = v50 + v53 + v54;
    v56 = adc_carry_u64(v50, v53, v54);
    v57 = a2->f0x50_64;
    v58 = a3 * v57;
    v59 = mulhi_u64(a3, v57);
    v60 = add_carry_u64(v55, v58);
    a1->f0x50_64 = v55 + v58;
    v61 = v56 + v59 + v60;
    v62 = adc_carry_u64(v56, v59, v60);
    v63 = a2->f0x58_64;
    v64 = a3 * v63;
    v65 = mulhi_u64(a3, v63);
    v66 = add_carry_u64(v61, v64);
    a1->f0x58_64 = v61 + v64;
    v67 = v62 + v65 + v66;
    v68 = adc_carry_u64(v62, v65, v66);
    v69 = a2->f0x60_64;
    v70 = a3 * v69;
    v71 = mulhi_u64(a3, v69);
    v72 = add_carry_u64(v67, v70);
    a1->f0x60_64 = v67 + v70;
    v73 = v68 + v71 + v72;
    v74 = adc_carry_u64(v68, v71, v72);
    v75 = a2->f0x68_64;
    v76 = a3 * v75;
    v77 = mulhi_u64(a3, v75);
    v78 = add_carry_u64(v73, v76);
    a1->f0x68_64 = v73 + v76;
    v79 = v74 + v77 + v78;
    v80 = adc_carry_u64(v74, v77, v78);
    v81 = a2->f0x70_64;
    v82 = a3 * v81;
    v83 = mulhi_u64(a3, v81);
    v84 = add_carry_u64(v79, v82);
    a1->f0x70_64 = v79 + v82;
    v85 = v80 + v83 + v84;
    v86 = a2->f0x78_64;
    v87 = a3 * v86;
    a1->f0x78_64 = v85 + v87;
    a1->f0x80_64 = adc_carry_u64(v80, v83, v84) + mulhi_u64(a3, v86) + add_carry_u64(v85, v87);
    return;
}
