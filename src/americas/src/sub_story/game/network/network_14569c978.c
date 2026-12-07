#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569c978.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569c978(struct s_14569c978_0 *a1, struct s_14569c978_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v36, v38, v40, v42, v43, v44, v45,
        v46, v47, v48, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v68,
        v69, v70, v72, v74, v76, v77, v79, v81, v83, v85, v86, v87, v88, v89, v91, v93, v95, v97, v99,
        v101, v103, v105, v106;
    bool v20, v33, v35, v37, v39, v41, v49, v55, v61, v67, v71, v73, v75, v78, v80, v82, v84, v90, v92,
        v94, v96, v98, v100, v102, v104, v107, v108;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = v1 * v2;
    v4 = mulhi_u64(v1, v2);
    v5 = a2->f0x0_64;
    v6 = a2->f0x10_64;
    v7 = v5 * v6;
    v8 = v4 + v7;
    v9 = mulhi_u64(v5, v6) + add_carry_u64(v4, v7);
    v10 = a2->f0x0_64;
    v11 = a2->f0x18_64;
    v12 = v10 * v11;
    v13 = v9 + v12;
    v14 = mulhi_u64(v10, v11) + add_carry_u64(v9, v12);
    v15 = a2->f0x8_64;
    v16 = a2->f0x10_64;
    v17 = v15 * v16;
    v18 = mulhi_u64(v15, v16);
    v19 = v13 + v17;
    v20 = add_carry_u64(v13, v17);
    v21 = v14 + v18 + v20;
    v22 = a2->f0x8_64;
    v23 = a2->f0x18_64;
    v24 = v22 * v23;
    v25 = v21 + v24;
    v26 = adc_carry_u64(v14, v18, v20) + mulhi_u64(v22, v23) + add_carry_u64(v21, v24);
    v27 = a2->f0x10_64;
    v28 = a2->f0x18_64;
    v29 = v27 * v28;
    v30 = v26 + v29;
    v31 = mulhi_u64(v27, v28) + add_carry_u64(v26, v29);
    v32 = v3 << 1;
    v33 = add_carry_u64(v3, v3);
    v34 = (v8 << 1) + v33;
    v35 = adc_carry_u64(v8, v8, v33);
    v36 = (v19 << 1) + v35;
    v37 = adc_carry_u64(v19, v19, v35);
    v38 = (v25 << 1) + v37;
    v39 = adc_carry_u64(v25, v25, v37);
    v40 = (v30 << 1) + v39;
    v41 = adc_carry_u64(v30, v30, v39);
    v42 = (v31 << 1) + v41;
    v43 = a2->f0x0_64;
    v44 = v43 * v43;
    v45 = mulhi_u64(v43, v43);
    v46 = a2->f0x8_64;
    v47 = v46 * v46;
    v48 = v32 + v45;
    v49 = add_carry_u64(v32, v45);
    v50 = v34 + v47 + v49;
    v51 = mulhi_u64(v46, v46) + adc_carry_u64(v34, v47, v49);
    v52 = a2->f0x10_64;
    v53 = v52 * v52;
    v54 = v36 + v51;
    v55 = add_carry_u64(v36, v51);
    v56 = v38 + v53 + v55;
    v57 = mulhi_u64(v52, v52) + adc_carry_u64(v38, v53, v55);
    v58 = a2->f0x18_64;
    v59 = v58 * v58;
    v60 = v40 + v57;
    v61 = add_carry_u64(v40, v57);
    v62 = v42 + v59 + v61;
    v63 = adc_carry_u64(v31, v31, v41) + mulhi_u64(v58, v58) + adc_carry_u64(v42, v59, v61);
    v64 = v44 << 32;
    v65 = (uint64_t)((((uint128_t)v48 << 64) | v44) >> 32);
    v66 = v48 + v64;
    v67 = add_carry_u64(v48, v64);
    v68 = v50 + v65 + v67;
    v69 = v54 + (v44 << 1) - v64 + (uint64_t)((((uint128_t)v50 << 64) | v48) >> 32) + adc_carry_u64(v50, v65, v67);
    v70 = v56 + v44;
    v71 = add_carry_u64(v56, v44);
    v72 = v60 + v66 + v71;
    v73 = adc_carry_u64(v60, v66, v71);
    v74 = v62 + v68 + v73;
    v75 = adc_carry_u64(v62, v68, v73);
    v76 = v63 + v69 + v75;
    v77 = v54 + v44;
    v78 = add_carry_u64(v54, v44);
    v79 = v70 + v66 + v78;
    v80 = adc_carry_u64(v70, v66, v78);
    v81 = v72 + v68 + v80;
    v82 = adc_carry_u64(v72, v68, v80);
    v83 = v74 + v69 + v82;
    v84 = adc_carry_u64(v74, v69, v82);
    v85 = v76 + v84;
    v86 = (uint64_t)((uint128_t)v69 >> 32);
    v87 = (uint64_t)((((uint128_t)v69 << 64) | v68) >> 32);
    v88 = (uint64_t)((((uint128_t)v68 << 64) | v66) >> 32);
    v89 = (uint64_t)((((uint128_t)v66 << 64) | v44) >> 32);
    v90 = v77 < v64;
    v91 = v79 - v89 - v90;
    v92 = sbb_borrow_u64(v79, v89, v90);
    v93 = v81 - v88 - v92;
    v94 = sbb_borrow_u64(v81, v88, v92);
    v95 = v83 - v87 - v94;
    v96 = sbb_borrow_u64(v83, v87, v94);
    v97 = v85 - v86 - v96;
    v98 = adc_carry_u64(v77 - v64, v88, adc_carry_u64(v50, v89, v66 < v64));
    v99 = v91 + v87 + v98;
    v100 = adc_carry_u64(v91, v87, v98);
    v101 = v93 + v86 + v100;
    v102 = adc_carry_u64(v93, v86, v100);
    v103 = v95 + v102;
    v104 = adc_carry_u64(v95, 0, v102);
    v105 = -(int32_t)adc_carry_u64(v63, v69, v75) - (uint64_t)adc_carry_u64(v76, 0, v84) + sbb_borrow_u64(v85, v86, v96) - adc_carry_u64(v97, 0, v104);
    v106 = (uint32_t)v105;
    v107 = v99 < v105;
    v108 = sbb_borrow_u64(v101, v106, v107);
    a1->f0x0_64 = v99 - v105;
    a1->f0x8_64 = v101 - v106 - v107;
    a1->f0x10_64 = v103 - v108;
    a1->f0x18_64 = v97 + v104 - (v105 & 0xffffffff00000001) - sbb_borrow_u64(v103, 0, v108);
    return;
}
