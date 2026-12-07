#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456642f3.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

int8_t sub_1456642f3(struct s_1456642f3_0 *a1, struct s_1456642f3_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32, v34, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v52, v53, v55, v56,
        v58, v59, v61, v62, v64, v65, v67, v68, v70, v71, v73, v74, v76, v77, v79, v80, v82, v83, v85,
        v86, v88, v89, v91, v92, v94, v95;
    bool v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93;

    v1 = a1->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = v1 < v2;
    v4 = a1->f0x8_64;
    v5 = a2->f0x8_64;
    a1->f0x0_64 = v1 - v2;
    v6 = sbb_borrow_u64(v4, v5, v3);
    v7 = a1->f0x10_64;
    a1->f0x8_64 = v4 - v5 - v3;
    v8 = a2->f0x10_64;
    v9 = sbb_borrow_u64(v7, v8, v6);
    v10 = a1->f0x18_64;
    a1->f0x10_64 = v7 - v8 - v6;
    v11 = a2->f0x18_64;
    v12 = sbb_borrow_u64(v10, v11, v9);
    a1->f0x18_64 = v10 - v11 - v9;
    v13 = a1->f0x20_64;
    v14 = a2->f0x20_64;
    v15 = sbb_borrow_u64(v13, v14, v12);
    v16 = a1->f0x28_64;
    a1->f0x20_64 = v13 - v14 - v12;
    v17 = a2->f0x28_64;
    v18 = sbb_borrow_u64(v16, v17, v15);
    v19 = a1->f0x30_64;
    a1->f0x28_64 = v16 - v17 - v15;
    v20 = a2->f0x30_64;
    v21 = sbb_borrow_u64(v19, v20, v18);
    v22 = a1->f0x38_64;
    a1->f0x30_64 = v19 - v20 - v18;
    v23 = a2->f0x38_64;
    v24 = sbb_borrow_u64(v22, v23, v21);
    a1->f0x38_64 = v22 - v23 - v21;
    v25 = a1->f0x40_64;
    v26 = a2->f0x40_64;
    v27 = sbb_borrow_u64(v25, v26, v24);
    v28 = a1->f0x48_64;
    a1->f0x40_64 = v25 - v26 - v24;
    v29 = a2->f0x48_64;
    v30 = sbb_borrow_u64(v28, v29, v27);
    v31 = a1->f0x50_64;
    a1->f0x48_64 = v28 - v29 - v27;
    v32 = a2->f0x50_64;
    v33 = sbb_borrow_u64(v31, v32, v30);
    v34 = a1->f0x58_64;
    a1->f0x50_64 = v31 - v32 - v30;
    v35 = a2->f0x58_64;
    v36 = sbb_borrow_u64(v34, v35, v33);
    a1->f0x58_64 = v34 - v35 - v33;
    v37 = a1->f0x60_64;
    v38 = a2->f0x60_64;
    v39 = sbb_borrow_u64(v37, v38, v36);
    v40 = a1->f0x68_64;
    a1->f0x60_64 = v37 - v38 - v36;
    v41 = a2->f0x68_64;
    v42 = sbb_borrow_u64(v40, v41, v39);
    v43 = a1->f0x70_64;
    a1->f0x68_64 = v40 - v41 - v39;
    v44 = a2->f0x70_64;
    v45 = sbb_borrow_u64(v43, v44, v42);
    v46 = a1->f0x78_64;
    a1->f0x70_64 = v43 - v44 - v42;
    v47 = a2->f0x78_64;
    v48 = sbb_borrow_u64(v46, v47, v45);
    a1->f0x78_64 = v46 - v47 - v45;
    v49 = a1->f0x80_64;
    v50 = a2->f0x80_64;
    v51 = sbb_borrow_u64(v49, v50, v48);
    v52 = a1->f0x88_64;
    a1->f0x80_64 = v49 - v50 - v48;
    v53 = a2->f0x88_64;
    v54 = sbb_borrow_u64(v52, v53, v51);
    v55 = a1->f0x90_64;
    a1->f0x88_64 = v52 - v53 - v51;
    v56 = a2->f0x90_64;
    v57 = sbb_borrow_u64(v55, v56, v54);
    v58 = a1->f0x98_64;
    a1->f0x90_64 = v55 - v56 - v54;
    v59 = a2->f0x98_64;
    v60 = sbb_borrow_u64(v58, v59, v57);
    a1->f0x98_64 = v58 - v59 - v57;
    v61 = a1->f0xa0_64;
    v62 = a2->f0xa0_64;
    v63 = sbb_borrow_u64(v61, v62, v60);
    v64 = a1->f0xa8_64;
    a1->f0xa0_64 = v61 - v62 - v60;
    v65 = a2->f0xa8_64;
    v66 = sbb_borrow_u64(v64, v65, v63);
    v67 = a1->f0xb0_64;
    a1->f0xa8_64 = v64 - v65 - v63;
    v68 = a2->f0xb0_64;
    v69 = sbb_borrow_u64(v67, v68, v66);
    v70 = a1->f0xb8_64;
    a1->f0xb0_64 = v67 - v68 - v66;
    v71 = a2->f0xb8_64;
    v72 = sbb_borrow_u64(v70, v71, v69);
    a1->f0xb8_64 = v70 - v71 - v69;
    v73 = a1->f0xc0_64;
    v74 = a2->f0xc0_64;
    v75 = sbb_borrow_u64(v73, v74, v72);
    v76 = a1->f0xc8_64;
    a1->f0xc0_64 = v73 - v74 - v72;
    v77 = a2->f0xc8_64;
    v78 = sbb_borrow_u64(v76, v77, v75);
    v79 = a1->f0xd0_64;
    a1->f0xc8_64 = v76 - v77 - v75;
    v80 = a2->f0xd0_64;
    v81 = sbb_borrow_u64(v79, v80, v78);
    v82 = a1->f0xd8_64;
    a1->f0xd0_64 = v79 - v80 - v78;
    v83 = a2->f0xd8_64;
    v84 = sbb_borrow_u64(v82, v83, v81);
    a1->f0xd8_64 = v82 - v83 - v81;
    v85 = a1->f0xe0_64;
    v86 = a2->f0xe0_64;
    v87 = sbb_borrow_u64(v85, v86, v84);
    v88 = a1->f0xe8_64;
    a1->f0xe0_64 = v85 - v86 - v84;
    v89 = a2->f0xe8_64;
    v90 = sbb_borrow_u64(v88, v89, v87);
    v91 = a1->f0xf0_64;
    a1->f0xe8_64 = v88 - v89 - v87;
    v92 = a2->f0xf0_64;
    v93 = sbb_borrow_u64(v91, v92, v90);
    a1->f0xf0_64 = v91 - v92 - v90;
    v94 = a1->f0xf8_64;
    v95 = a2->f0xf8_64;
    a1->f0xf8_64 = v94 - v95 - v93;
    return (int64_t)-(int32_t)sbb_borrow_u64(v94, v95, v93);
}
