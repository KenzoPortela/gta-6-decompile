#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14566d0dd.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145664719.h"

void sub_14566d0dd(struct s_14566d0dd_0 *a1, struct s_14566d0dd_1 *a2, struct s_14566d0dd_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32, v34, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v52, v53, v55, v56,
        v58, v59, v61, v62, v64, v65, v67, v68, v70, v71, v73, v74, v76, v77, v79, v80, v82, v83, v85,
        v86, v88, v89, v91, v92, v93, v94;
    bool v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v63, v66, v69, v72, v75, v78, v81, v84, v87, v90;

    v1 = a2->f0x0_64;
    v2 = pext(a3->f0x0_64, a4);
    v3 = v1 < v2;
    v4 = a2->f0x8_64;
    v5 = pext(a3->f0x8_64, a4);
    a1->f0x0_64 = v1 - v2;
    v6 = sbb_borrow_u64(v4, v5, v3);
    v7 = a2->f0x10_64;
    v8 = pext(a3->f0x10_64, a4);
    a1->f0x8_64 = v4 - v5 - v3;
    v9 = sbb_borrow_u64(v7, v8, v6);
    v10 = a2->f0x18_64;
    v11 = pext(a3->f0x18_64, a4);
    a1->f0x10_64 = v7 - v8 - v6;
    v12 = sbb_borrow_u64(v10, v11, v9);
    v13 = a2->f0x20_64;
    v14 = pext(a3->f0x20_64, a4);
    a1->f0x18_64 = v10 - v11 - v9;
    v15 = sbb_borrow_u64(v13, v14, v12);
    v16 = a2->f0x28_64;
    v17 = pext(a3->f0x28_64, a4);
    a1->f0x20_64 = v13 - v14 - v12;
    v18 = sbb_borrow_u64(v16, v17, v15);
    v19 = a2->f0x30_64;
    v20 = pext(a3->f0x30_64, a4);
    a1->f0x28_64 = v16 - v17 - v15;
    v21 = sbb_borrow_u64(v19, v20, v18);
    v22 = a2->f0x38_64;
    v23 = pext(a3->f0x38_64, a4);
    a1->f0x30_64 = v19 - v20 - v18;
    v24 = sbb_borrow_u64(v22, v23, v21);
    v25 = a2->f0x40_64;
    v26 = pext(a3->f0x40_64, a4);
    a1->f0x38_64 = v22 - v23 - v21;
    v27 = sbb_borrow_u64(v25, v26, v24);
    v28 = a2->f0x48_64;
    v29 = pext(a3->f0x48_64, a4);
    a1->f0x40_64 = v25 - v26 - v24;
    v30 = sbb_borrow_u64(v28, v29, v27);
    v31 = a2->f0x50_64;
    v32 = pext(a3->f0x50_64, a4);
    a1->f0x48_64 = v28 - v29 - v27;
    v33 = sbb_borrow_u64(v31, v32, v30);
    v34 = a2->f0x58_64;
    v35 = pext(a3->f0x58_64, a4);
    a1->f0x50_64 = v31 - v32 - v30;
    v36 = sbb_borrow_u64(v34, v35, v33);
    v37 = a2->f0x60_64;
    v38 = pext(a3->f0x60_64, a4);
    a1->f0x58_64 = v34 - v35 - v33;
    v39 = sbb_borrow_u64(v37, v38, v36);
    v40 = a2->f0x68_64;
    v41 = pext(a3->f0x68_64, a4);
    a1->f0x60_64 = v37 - v38 - v36;
    v42 = sbb_borrow_u64(v40, v41, v39);
    v43 = a2->f0x70_64;
    v44 = pext(a3->f0x70_64, a4);
    a1->f0x68_64 = v40 - v41 - v39;
    v45 = sbb_borrow_u64(v43, v44, v42);
    v46 = a2->f0x78_64;
    v47 = pext(a3->f0x78_64, a4);
    a1->f0x70_64 = v43 - v44 - v42;
    v48 = sbb_borrow_u64(v46, v47, v45);
    v49 = a2->f0x80_64;
    v50 = pext(a3->f0x80_64, a4);
    a1->f0x78_64 = v46 - v47 - v45;
    v51 = sbb_borrow_u64(v49, v50, v48);
    v52 = a2->f0x88_64;
    v53 = pext(a3->f0x88_64, a4);
    a1->f0x80_64 = v49 - v50 - v48;
    v54 = sbb_borrow_u64(v52, v53, v51);
    v55 = a2->f0x90_64;
    v56 = pext(a3->f0x90_64, a4);
    a1->f0x88_64 = v52 - v53 - v51;
    v57 = sbb_borrow_u64(v55, v56, v54);
    v58 = a2->f0x98_64;
    v59 = pext(a3->f0x98_64, a4);
    a1->f0x90_64 = v55 - v56 - v54;
    v60 = sbb_borrow_u64(v58, v59, v57);
    v61 = a2->f0xa0_64;
    v62 = pext(a3->f0xa0_64, a4);
    a1->f0x98_64 = v58 - v59 - v57;
    v63 = sbb_borrow_u64(v61, v62, v60);
    v64 = a2->f0xa8_64;
    v65 = pext(a3->f0xa8_64, a4);
    a1->f0xa0_64 = v61 - v62 - v60;
    v66 = sbb_borrow_u64(v64, v65, v63);
    v67 = a2->f0xb0_64;
    v68 = pext(a3->f0xb0_64, a4);
    a1->f0xa8_64 = v64 - v65 - v63;
    v69 = sbb_borrow_u64(v67, v68, v66);
    v70 = a2->f0xb8_64;
    v71 = pext(a3->f0xb8_64, a4);
    a1->f0xb0_64 = v67 - v68 - v66;
    v72 = sbb_borrow_u64(v70, v71, v69);
    v73 = a2->f0xc0_64;
    v74 = pext(a3->f0xc0_64, a4);
    a1->f0xb8_64 = v70 - v71 - v69;
    v75 = sbb_borrow_u64(v73, v74, v72);
    v76 = a2->f0xc8_64;
    v77 = pext(a3->f0xc8_64, a4);
    a1->f0xc0_64 = v73 - v74 - v72;
    v78 = sbb_borrow_u64(v76, v77, v75);
    v79 = a2->f0xd0_64;
    v80 = pext(a3->f0xd0_64, a4);
    a1->f0xc8_64 = v76 - v77 - v75;
    v81 = sbb_borrow_u64(v79, v80, v78);
    v82 = a2->f0xd8_64;
    v83 = pext(a3->f0xd8_64, a4);
    a1->f0xd0_64 = v79 - v80 - v78;
    v84 = sbb_borrow_u64(v82, v83, v81);
    v85 = a2->f0xe0_64;
    v86 = pext(a3->f0xe0_64, a4);
    a1->f0xd8_64 = v82 - v83 - v81;
    v87 = sbb_borrow_u64(v85, v86, v84);
    v88 = a2->f0xe8_64;
    v89 = pext(a3->f0xe8_64, a4);
    a1->f0xe0_64 = v85 - v86 - v84;
    v90 = sbb_borrow_u64(v88, v89, v87);
    v91 = a2->f0xf0_64;
    v92 = pext(a3->f0xf0_64, a4);
    a1->f0xe8_64 = v88 - v89 - v87;
    v93 = a2->f0xf8_64;
    v94 = pext(a3->f0xf8_64, a4);
    a1->f0xf0_64 = v91 - v92 - v90;
    a1->f0xf8_64 = v93 - v94 - sbb_borrow_u64(v91, v92, v90);
    return;
}
