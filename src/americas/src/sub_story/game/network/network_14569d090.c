#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569d090.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569d090(struct s_14569d090_0 *a1, struct s_14569d090_1 *a2, struct s_14569d090_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v17, v18, v19, v21, v23, v25, v26, v27,
        v29, v31, v32, v33, v35, v37, v39, v40, v41, v42, v43, v45, v47, v49, v50, v51, v53, v55, v56,
        v57, v58, v59, v60, v61, v63, v65, v67, v69, v70, v71, v73, v75, v77, v78;
    bool v10, v12, v14, v16, v20, v22, v24, v28, v30, v34, v36, v38, v44, v46, v48, v52, v54, v62, v64,
        v66, v68, v72, v74, v76, v79, v80;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a3->f0x0_64;
    v6 = a3->f0x8_64;
    v7 = a3->f0x10_64;
    v8 = a3->f0x18_64;
    v9 = v5 << 1;
    v10 = add_carry_u64(v5, v5);
    v11 = (v6 << 1) + v10;
    v12 = adc_carry_u64(v6, v6, v10);
    v13 = (v7 << 1) + v12;
    v14 = adc_carry_u64(v7, v7, v12);
    v15 = (v8 << 1) + v14;
    v16 = adc_carry_u64(v8, v8, v14);
    v17 = (uint32_t)-(int32_t)v16;
    v18 = (uint64_t)-(int32_t)v16 & 0xffffffff00000001;
    v19 = v9 - -(int32_t)v16;
    v20 = v9 < (uint64_t)-(int32_t)v16;
    v21 = v11 - v17 - v20;
    v22 = sbb_borrow_u64(v11, v17, v20);
    v23 = v13 - v22;
    v24 = sbb_borrow_u64(v13, 0, v22);
    v25 = -(int32_t)v16 + (uint64_t)sbb_borrow_u64(v15, v18, v24);
    v26 = v17 & v25;
    v27 = v19 - v25;
    v28 = v19 < v25;
    v29 = v21 - v26 - v28;
    v30 = sbb_borrow_u64(v21, v26, v28);
    v31 = v23 - v30;
    v32 = v15 - v18 - v24 - (v18 & v25) - sbb_borrow_u64(v23, 0, v30);
    v33 = v1 - v27;
    v34 = v1 < v27;
    v35 = v2 - v29 - v34;
    v36 = sbb_borrow_u64(v2, v29, v34);
    v37 = v3 - v31 - v36;
    v38 = sbb_borrow_u64(v3, v31, v36);
    v39 = v4 - v32 - v38;
    v40 = v25 - sbb_borrow_u64(v4, v32, v38);
    v41 = (uint32_t)v40;
    v42 = v40 & 0xffffffff00000001;
    v43 = v33 + v40;
    v44 = add_carry_u64(v33, v40);
    v45 = v35 + v41 + v44;
    v46 = adc_carry_u64(v35, v41, v44);
    v47 = v37 + v46;
    v48 = adc_carry_u64(v37, 0, v46);
    v49 = v40 + adc_carry_u64(v39, v42, v48);
    v50 = v41 & v49;
    v51 = v43 + v49;
    v52 = add_carry_u64(v43, v49);
    v53 = v45 + v50 + v52;
    v54 = adc_carry_u64(v45, v50, v52);
    a1->f0x0_64 = v51;
    v55 = v47 + v54;
    a1->f0x8_64 = v53;
    v56 = v39 + v42 + v48 + (v42 & v49) + adc_carry_u64(v47, 0, v54);
    a1->f0x10_64 = v55;
    a1->f0x18_64 = v56;
    v57 = a3->f0x0_64;
    v58 = a3->f0x8_64;
    v59 = a3->f0x10_64;
    v60 = a3->f0x18_64;
    v61 = v57 - v51;
    v62 = v57 < v51;
    v63 = v58 - v53 - v62;
    v64 = sbb_borrow_u64(v58, v53, v62);
    v65 = v59 - v55 - v64;
    v66 = sbb_borrow_u64(v59, v55, v64);
    v67 = v60 - v56 - v66;
    v68 = sbb_borrow_u64(v60, v56, v66);
    v69 = (uint32_t)-(int32_t)v68;
    v70 = (uint64_t)-(int32_t)v68 & 0xffffffff00000001;
    v71 = v61 + -(int32_t)v68;
    v72 = add_carry_u64(v61, (uint64_t)-(int32_t)v68);
    v73 = v63 + v69 + v72;
    v74 = adc_carry_u64(v63, v69, v72);
    v75 = v65 + v74;
    v76 = adc_carry_u64(v65, 0, v74);
    v77 = -(int32_t)v68 + (uint64_t)adc_carry_u64(v67, v70, v76);
    v78 = v69 & v77;
    v79 = add_carry_u64(v71, v77);
    v80 = adc_carry_u64(v73, v78, v79);
    a3->f0x0_64 = v71 + v77;
    a3->f0x8_64 = v73 + v78 + v79;
    a3->f0x10_64 = v75 + v80;
    a3->f0x18_64 = v67 + v70 + v76 + (v70 & v77) + adc_carry_u64(v75, 0, v80);
    return;
}
