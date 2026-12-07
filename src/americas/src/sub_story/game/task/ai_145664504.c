#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145664504.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

int8_t sub_145664504(struct s_145664504_0 *a1, struct s_145664504_1 *a2, struct s_145664504_2 *a3)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32, v34, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v52, v53, v55, v56,
        v58, v59, v61, v62, v64, v65, v67, v68, v70, v71, v73, v74, v76, v77, v79, v80, v82, v83, v85,
        v86, v88, v89, v91, v92, v94, v95;
    bool v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93;

    v1 = a2->f0x0_64;
    v2 = a3->f0x0_64;
    v3 = add_carry_u64(v1, v2);
    v4 = a2->f0x8_64;
    a1->f0x0_64 = v1 + v2;
    v5 = a3->f0x8_64;
    v6 = adc_carry_u64(v4, v5, v3);
    v7 = a2->f0x10_64;
    a1->f0x8_64 = v4 + v5 + v3;
    v8 = a3->f0x10_64;
    v9 = adc_carry_u64(v7, v8, v6);
    v10 = a2->f0x18_64;
    a1->f0x10_64 = v7 + v8 + v6;
    v11 = a3->f0x18_64;
    v12 = adc_carry_u64(v10, v11, v9);
    v13 = a2->f0x20_64;
    a1->f0x18_64 = v10 + v11 + v9;
    v14 = a3->f0x20_64;
    v15 = adc_carry_u64(v13, v14, v12);
    v16 = a2->f0x28_64;
    a1->f0x20_64 = v13 + v14 + v12;
    v17 = a3->f0x28_64;
    v18 = adc_carry_u64(v16, v17, v15);
    v19 = a2->f0x30_64;
    a1->f0x28_64 = v16 + v17 + v15;
    v20 = a3->f0x30_64;
    v21 = adc_carry_u64(v19, v20, v18);
    v22 = a2->f0x38_64;
    a1->f0x30_64 = v19 + v20 + v18;
    v23 = a3->f0x38_64;
    v24 = adc_carry_u64(v22, v23, v21);
    v25 = a2->f0x40_64;
    a1->f0x38_64 = v22 + v23 + v21;
    v26 = a3->f0x40_64;
    v27 = adc_carry_u64(v25, v26, v24);
    v28 = a2->f0x48_64;
    a1->f0x40_64 = v25 + v26 + v24;
    v29 = a3->f0x48_64;
    v30 = adc_carry_u64(v28, v29, v27);
    v31 = a2->f0x50_64;
    a1->f0x48_64 = v28 + v29 + v27;
    v32 = a3->f0x50_64;
    v33 = adc_carry_u64(v31, v32, v30);
    v34 = a2->f0x58_64;
    a1->f0x50_64 = v31 + v32 + v30;
    v35 = a3->f0x58_64;
    v36 = adc_carry_u64(v34, v35, v33);
    v37 = a2->f0x60_64;
    a1->f0x58_64 = v34 + v35 + v33;
    v38 = a3->f0x60_64;
    v39 = adc_carry_u64(v37, v38, v36);
    v40 = a2->f0x68_64;
    a1->f0x60_64 = v37 + v38 + v36;
    v41 = a3->f0x68_64;
    v42 = adc_carry_u64(v40, v41, v39);
    v43 = a2->f0x70_64;
    a1->f0x68_64 = v40 + v41 + v39;
    v44 = a3->f0x70_64;
    v45 = adc_carry_u64(v43, v44, v42);
    v46 = a2->f0x78_64;
    a1->f0x70_64 = v43 + v44 + v42;
    v47 = a3->f0x78_64;
    v48 = adc_carry_u64(v46, v47, v45);
    v49 = a2->f0x80_64;
    a1->f0x78_64 = v46 + v47 + v45;
    v50 = a3->f0x80_64;
    v51 = adc_carry_u64(v49, v50, v48);
    v52 = a2->f0x88_64;
    a1->f0x80_64 = v49 + v50 + v48;
    v53 = a3->f0x88_64;
    v54 = adc_carry_u64(v52, v53, v51);
    v55 = a2->f0x90_64;
    a1->f0x88_64 = v52 + v53 + v51;
    v56 = a3->f0x90_64;
    v57 = adc_carry_u64(v55, v56, v54);
    v58 = a2->f0x98_64;
    a1->f0x90_64 = v55 + v56 + v54;
    v59 = a3->f0x98_64;
    v60 = adc_carry_u64(v58, v59, v57);
    v61 = a2->f0xa0_64;
    a1->f0x98_64 = v58 + v59 + v57;
    v62 = a3->f0xa0_64;
    v63 = adc_carry_u64(v61, v62, v60);
    v64 = a2->f0xa8_64;
    a1->f0xa0_64 = v61 + v62 + v60;
    v65 = a3->f0xa8_64;
    v66 = adc_carry_u64(v64, v65, v63);
    v67 = a2->f0xb0_64;
    a1->f0xa8_64 = v64 + v65 + v63;
    v68 = a3->f0xb0_64;
    v69 = adc_carry_u64(v67, v68, v66);
    v70 = a2->f0xb8_64;
    a1->f0xb0_64 = v67 + v68 + v66;
    v71 = a3->f0xb8_64;
    v72 = adc_carry_u64(v70, v71, v69);
    v73 = a2->f0xc0_64;
    a1->f0xb8_64 = v70 + v71 + v69;
    v74 = a3->f0xc0_64;
    v75 = adc_carry_u64(v73, v74, v72);
    v76 = a2->f0xc8_64;
    a1->f0xc0_64 = v73 + v74 + v72;
    v77 = a3->f0xc8_64;
    v78 = adc_carry_u64(v76, v77, v75);
    v79 = a2->f0xd0_64;
    a1->f0xc8_64 = v76 + v77 + v75;
    v80 = a3->f0xd0_64;
    v81 = adc_carry_u64(v79, v80, v78);
    v82 = a2->f0xd8_64;
    a1->f0xd0_64 = v79 + v80 + v78;
    v83 = a3->f0xd8_64;
    v84 = adc_carry_u64(v82, v83, v81);
    v85 = a2->f0xe0_64;
    a1->f0xd8_64 = v82 + v83 + v81;
    v86 = a3->f0xe0_64;
    v87 = adc_carry_u64(v85, v86, v84);
    v88 = a2->f0xe8_64;
    a1->f0xe0_64 = v85 + v86 + v84;
    v89 = a3->f0xe8_64;
    v90 = adc_carry_u64(v88, v89, v87);
    v91 = a2->f0xf0_64;
    a1->f0xe8_64 = v88 + v89 + v87;
    v92 = a3->f0xf0_64;
    v93 = adc_carry_u64(v91, v92, v90);
    v94 = a2->f0xf8_64;
    a1->f0xf0_64 = v91 + v92 + v90;
    v95 = a3->f0xf8_64;
    a1->f0xf8_64 = v94 + v95 + v93;
    return adc_carry_u64(v94, v95, v93);
}
