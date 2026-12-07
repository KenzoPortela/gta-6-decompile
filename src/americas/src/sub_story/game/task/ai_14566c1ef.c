#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14566c1ef.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145664719.h"

void sub_14566c1ef(struct s_14566c1ef_0 *a1, struct s_14566c1ef_1 *a2, struct s_14566c1ef_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v37, v39, v41, v43, v45,
        v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83,
        v85, v87, v89, v91, v93, v94;
    bool v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70,
        v72, v74, v76, v78, v80, v82, v84, v86, v88, v90, v92;

    v1 = a3->f0x0_64 & a4;
    v2 = a3->f0x8_64 & a4;
    v3 = a3->f0x10_64 & a4;
    v4 = a3->f0x18_64 & a4;
    v5 = a3->f0x20_64 & a4;
    v6 = a3->f0x28_64 & a4;
    v7 = a3->f0x30_64 & a4;
    v8 = a3->f0x38_64 & a4;
    v9 = a3->f0x40_64 & a4;
    v10 = a3->f0x48_64 & a4;
    v11 = a3->f0x50_64 & a4;
    v12 = a3->f0x58_64 & a4;
    v13 = a3->f0x60_64 & a4;
    v14 = a3->f0x68_64 & a4;
    v15 = a3->f0x70_64 & a4;
    v16 = a3->f0x78_64 & a4;
    v17 = a3->f0x80_64 & a4;
    v18 = a3->f0x88_64 & a4;
    v19 = a3->f0x90_64 & a4;
    v20 = a3->f0x98_64 & a4;
    v21 = a3->f0xa0_64 & a4;
    v23 = a3->f0xb0_64 & a4;
    v22 = a3->f0xa8_64 & a4;
    v24 = a3->f0xb8_64 & a4;
    v25 = a3->f0xc0_64 & a4;
    v26 = a3->f0xc8_64 & a4;
    v27 = a3->f0xd0_64 & a4;
    v28 = a3->f0xd8_64 & a4;
    v30 = a3->f0xe8_64 & a4;
    v29 = a3->f0xe0_64 & a4;
    v31 = a3->f0xf0_64 & a4;
    v32 = a3->f0xf8_64 & a4;
    v33 = a2->f0x0_64;
    v34 = v33 < v1;
    v35 = a2->f0x8_64;
    v36 = sbb_borrow_u64(v35, v2, v34);
    a1->f0x0_64 = v33 - v1;
    v37 = a2->f0x10_64;
    v38 = sbb_borrow_u64(v37, v3, v36);
    a1->f0x8_64 = v35 - v2 - v34;
    v39 = a2->f0x18_64;
    v40 = sbb_borrow_u64(v39, v4, v38);
    a1->f0x10_64 = v37 - v3 - v36;
    v41 = a2->f0x20_64;
    v42 = sbb_borrow_u64(v41, v5, v40);
    a1->f0x18_64 = v39 - v4 - v38;
    v43 = a2->f0x28_64;
    v44 = sbb_borrow_u64(v43, v6, v42);
    a1->f0x20_64 = v41 - v5 - v40;
    v45 = a2->f0x30_64;
    v46 = sbb_borrow_u64(v45, v7, v44);
    a1->f0x28_64 = v43 - v6 - v42;
    v47 = a2->f0x38_64;
    v48 = sbb_borrow_u64(v47, v8, v46);
    a1->f0x30_64 = v45 - v7 - v44;
    v49 = a2->f0x40_64;
    v50 = sbb_borrow_u64(v49, v9, v48);
    a1->f0x38_64 = v47 - v8 - v46;
    v51 = a2->f0x48_64;
    v52 = sbb_borrow_u64(v51, v10, v50);
    a1->f0x40_64 = v49 - v9 - v48;
    v53 = a2->f0x50_64;
    v54 = sbb_borrow_u64(v53, v11, v52);
    a1->f0x48_64 = v51 - v10 - v50;
    v55 = a2->f0x58_64;
    v56 = sbb_borrow_u64(v55, v12, v54);
    a1->f0x50_64 = v53 - v11 - v52;
    v57 = a2->f0x60_64;
    v58 = sbb_borrow_u64(v57, v13, v56);
    a1->f0x58_64 = v55 - v12 - v54;
    v59 = a2->f0x68_64;
    v60 = sbb_borrow_u64(v59, v14, v58);
    a1->f0x60_64 = v57 - v13 - v56;
    v61 = a2->f0x70_64;
    v62 = sbb_borrow_u64(v61, v15, v60);
    a1->f0x68_64 = v59 - v14 - v58;
    v63 = a2->f0x78_64;
    v64 = sbb_borrow_u64(v63, v16, v62);
    v65 = a2->f0x80_64;
    a1->f0x70_64 = v61 - v15 - v60;
    v66 = sbb_borrow_u64(v65, v17, v64);
    a1->f0x78_64 = v63 - v16 - v62;
    v67 = a2->f0x88_64;
    v68 = sbb_borrow_u64(v67, v18, v66);
    a1->f0x80_64 = v65 - v17 - v64;
    v69 = a2->f0x90_64;
    v70 = sbb_borrow_u64(v69, v19, v68);
    a1->f0x88_64 = v67 - v18 - v66;
    v71 = a2->f0x98_64;
    v72 = sbb_borrow_u64(v71, v20, v70);
    a1->f0x90_64 = v69 - v19 - v68;
    v73 = a2->f0xa0_64;
    v74 = sbb_borrow_u64(v73, v21, v72);
    a1->f0x98_64 = v71 - v20 - v70;
    v75 = a2->f0xa8_64;
    v76 = sbb_borrow_u64(v75, v22, v74);
    a1->f0xa0_64 = v73 - v21 - v72;
    v77 = a2->f0xb0_64;
    v78 = sbb_borrow_u64(v77, v23, v76);
    a1->f0xa8_64 = v75 - v22 - v74;
    v79 = a2->f0xb8_64;
    v80 = sbb_borrow_u64(v79, v24, v78);
    a1->f0xb0_64 = v77 - v23 - v76;
    v81 = a2->f0xc0_64;
    v82 = sbb_borrow_u64(v81, v25, v80);
    a1->f0xb8_64 = v79 - v24 - v78;
    v83 = a2->f0xc8_64;
    v84 = sbb_borrow_u64(v83, v26, v82);
    a1->f0xc0_64 = v81 - v25 - v80;
    v85 = a2->f0xd0_64;
    v86 = sbb_borrow_u64(v85, v27, v84);
    a1->f0xc8_64 = v83 - v26 - v82;
    v87 = a2->f0xd8_64;
    v88 = sbb_borrow_u64(v87, v28, v86);
    a1->f0xd0_64 = v85 - v27 - v84;
    v89 = a2->f0xe0_64;
    v90 = sbb_borrow_u64(v89, v29, v88);
    a1->f0xd8_64 = v87 - v28 - v86;
    v91 = a2->f0xe8_64;
    v92 = sbb_borrow_u64(v91, v30, v90);
    a1->f0xe0_64 = v89 - v29 - v88;
    v93 = a2->f0xf0_64;
    a1->f0xe8_64 = v91 - v30 - v90;
    v94 = a2->f0xf8_64 - v32 - sbb_borrow_u64(v93, v31, v92);
    a1->f0xf0_64 = v93 - v31 - v92;
    a1->f0xf8_64 = v94;
    return;
}
