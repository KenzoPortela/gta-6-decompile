#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a01e2.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_1456a01e2(struct s_1456a01e2_0 *a1, struct s_1456a01e2_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v13, v15, v17, v19, v20, v21, v22, v24, v26, v28, v30,
        v32, v33, v34, v35, v36, v38, v40, v42, v44, v45, v46, v47, v49, v50, v52, v53, v55, v56, v58,
        v59, v61, v62, v64, v65, v66, v67, v69, v71, v73, v75, v77, v78, v79, v80;
    bool v8, v10, v12, v14, v16, v18, v23, v25, v27, v29, v31, v37, v39, v41, v43, v48, v51, v54, v57,
        v60, v63, v68, v70, v72, v74, v76, v81, v82, v83, v84;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x20_64;
    v6 = a2->f0x28_64;
    v7 = v1 << 1;
    v8 = add_carry_u64(v1, v1);
    v9 = (v2 << 1) + v8;
    v10 = adc_carry_u64(v2, v2, v8);
    v11 = (v3 << 1) + v10;
    v12 = adc_carry_u64(v3, v3, v10);
    v13 = (v4 << 1) + v12;
    v14 = adc_carry_u64(v4, v4, v12);
    v15 = (v5 << 1) + v14;
    v16 = adc_carry_u64(v5, v5, v14);
    v17 = (v6 << 1) + v16;
    v18 = adc_carry_u64(v6, v6, v16);
    v19 = (uint32_t)-(int32_t)v18;
    v20 = (uint64_t)-(int32_t)v18 & 0xffffffff00000000;
    v21 = (uint64_t)-(int32_t)v18 & 0xfffffffffffffffe;
    v22 = v7 - v19;
    v23 = v7 < v19;
    v24 = v9 - v20 - v23;
    v25 = sbb_borrow_u64(v9, v20, v23);
    v26 = v11 - v21 - v25;
    v27 = sbb_borrow_u64(v11, v21, v25);
    v28 = v13 - -(int32_t)v18 - v27;
    v29 = sbb_borrow_u64(v13, (uint64_t)-(int32_t)v18, v27);
    v30 = v15 - -(int32_t)v18 - v29;
    v31 = sbb_borrow_u64(v15, (uint64_t)-(int32_t)v18, v29);
    v32 = -(int32_t)v18 + (uint64_t)sbb_borrow_u64(v17, (uint64_t)-(int32_t)v18, v31);
    v33 = v19 & v32;
    v34 = v20 & v32;
    v35 = v21 & v32;
    v36 = v22 - v33;
    v37 = v22 < v33;
    v38 = v24 - v34 - v37;
    v39 = sbb_borrow_u64(v24, v34, v37);
    a1->f0x0_64 = v36;
    v40 = v26 - v35 - v39;
    v41 = sbb_borrow_u64(v26, v35, v39);
    v42 = v28 - v32 - v41;
    v43 = sbb_borrow_u64(v28, v32, v41);
    v44 = v30 - v32 - v43;
    v45 = v17 - -(int32_t)v18 - v31 - v32 - sbb_borrow_u64(v30, v32, v43);
    v46 = a2->f0x0_64;
    v47 = v36 + v46;
    v48 = add_carry_u64(v36, v46);
    v49 = a2->f0x8_64;
    v50 = v38 + v49 + v48;
    v51 = adc_carry_u64(v38, v49, v48);
    v52 = a2->f0x10_64;
    v53 = v40 + v52 + v51;
    v54 = adc_carry_u64(v40, v52, v51);
    v55 = a2->f0x18_64;
    v56 = v42 + v55 + v54;
    v57 = adc_carry_u64(v42, v55, v54);
    v58 = a2->f0x20_64;
    v59 = v44 + v58 + v57;
    v60 = adc_carry_u64(v44, v58, v57);
    v61 = a2->f0x28_64;
    v62 = v45 + v61 + v60;
    v63 = adc_carry_u64(v45, v61, v60);
    v64 = (uint32_t)-(int32_t)v63;
    v65 = (uint64_t)-(int32_t)v63 & 0xffffffff00000000;
    v66 = (uint64_t)-(int32_t)v63 & 0xfffffffffffffffe;
    v67 = v47 - v64;
    v68 = v47 < v64;
    v69 = v50 - v65 - v68;
    v70 = sbb_borrow_u64(v50, v65, v68);
    v71 = v53 - v66 - v70;
    v72 = sbb_borrow_u64(v53, v66, v70);
    v73 = v56 - -(int32_t)v63 - v72;
    v74 = sbb_borrow_u64(v56, (uint64_t)-(int32_t)v63, v72);
    v75 = v59 - -(int32_t)v63 - v74;
    v76 = sbb_borrow_u64(v59, (uint64_t)-(int32_t)v63, v74);
    v77 = -(int32_t)v63 + (uint64_t)sbb_borrow_u64(v62, (uint64_t)-(int32_t)v63, v76);
    v78 = v64 & v77;
    v79 = v65 & v77;
    v80 = v66 & v77;
    v81 = v67 < v78;
    v82 = sbb_borrow_u64(v69, v79, v81);
    a1->f0x0_64 = v67 - v78;
    v83 = sbb_borrow_u64(v71, v80, v82);
    a1->f0x8_64 = v69 - v79 - v81;
    v84 = sbb_borrow_u64(v73, v77, v83);
    a1->f0x10_64 = v71 - v80 - v82;
    a1->f0x18_64 = v73 - v77 - v83;
    a1->f0x20_64 = v75 - v77 - v84;
    a1->f0x28_64 = v62 - -(int32_t)v63 - v76 - v77 - sbb_borrow_u64(v75, v77, v84);
    return;
}
