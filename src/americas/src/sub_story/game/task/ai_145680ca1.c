#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145680ca1.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"

void sub_145680ca1(struct s_145680ca1_0 *a1, struct s_145680ca1_1 *a2, struct s_145680ca1_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53,
        v55, v57, v59, v61, v63, v65, v67, v69, v70;
    bool v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62,
        v64, v66, v68;

    v1 = a3->f0x0_64 & a4;
    v2 = a3->f0x8_64 & a4;
    v3 = a3->f0x10_64 & a4;
    v4 = a3->f0x18_64 & a4;
    v5 = a3->f0x20_64 & a4;
    v7 = a3->f0x30_64 & a4;
    v6 = a3->f0x28_64 & a4;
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
    v20 = a3->f0x98_64 & a4;
    v21 = a3->f0xa0_64 & a4;
    v19 = a3->f0x90_64 & a4;
    v22 = a3->f0xa8_64 & a4;
    v23 = a3->f0xb0_64 & a4;
    v24 = a3->f0xb8_64 & a4;
    v25 = a2->f0x0_64;
    v26 = v25 < v1;
    v27 = a2->f0x8_64;
    v28 = sbb_borrow_u64(v27, v2, v26);
    a1->f0x0_64 = v25 - v1;
    v29 = a2->f0x10_64;
    v30 = sbb_borrow_u64(v29, v3, v28);
    a1->f0x8_64 = v27 - v2 - v26;
    v31 = a2->f0x18_64;
    v32 = sbb_borrow_u64(v31, v4, v30);
    a1->f0x10_64 = v29 - v3 - v28;
    v33 = a2->f0x20_64;
    v34 = sbb_borrow_u64(v33, v5, v32);
    a1->f0x18_64 = v31 - v4 - v30;
    v35 = a2->f0x28_64;
    v36 = sbb_borrow_u64(v35, v6, v34);
    a1->f0x20_64 = v33 - v5 - v32;
    v37 = a2->f0x30_64;
    v38 = sbb_borrow_u64(v37, v7, v36);
    a1->f0x28_64 = v35 - v6 - v34;
    v39 = a2->f0x38_64;
    v40 = sbb_borrow_u64(v39, v8, v38);
    v41 = a2->f0x40_64;
    a1->f0x30_64 = v37 - v7 - v36;
    v42 = sbb_borrow_u64(v41, v9, v40);
    a1->f0x38_64 = v39 - v8 - v38;
    v43 = a2->f0x48_64;
    v44 = sbb_borrow_u64(v43, v10, v42);
    a1->f0x40_64 = v41 - v9 - v40;
    v45 = a2->f0x50_64;
    v46 = sbb_borrow_u64(v45, v11, v44);
    a1->f0x48_64 = v43 - v10 - v42;
    v47 = a2->f0x58_64;
    v48 = sbb_borrow_u64(v47, v12, v46);
    v49 = a2->f0x60_64;
    a1->f0x50_64 = v45 - v11 - v44;
    v50 = sbb_borrow_u64(v49, v13, v48);
    a1->f0x58_64 = v47 - v12 - v46;
    v51 = a2->f0x68_64;
    v52 = sbb_borrow_u64(v51, v14, v50);
    v53 = a2->f0x70_64;
    a1->f0x60_64 = v49 - v13 - v48;
    v54 = sbb_borrow_u64(v53, v15, v52);
    v55 = a2->f0x78_64;
    a1->f0x68_64 = v51 - v14 - v50;
    v56 = sbb_borrow_u64(v55, v16, v54);
    a1->f0x70_64 = v53 - v15 - v52;
    v57 = a2->f0x80_64;
    v58 = sbb_borrow_u64(v57, v17, v56);
    a1->f0x78_64 = v55 - v16 - v54;
    v59 = a2->f0x88_64;
    v60 = sbb_borrow_u64(v59, v18, v58);
    a1->f0x80_64 = v57 - v17 - v56;
    v61 = a2->f0x90_64;
    v62 = sbb_borrow_u64(v61, v19, v60);
    a1->f0x88_64 = v59 - v18 - v58;
    v63 = a2->f0x98_64;
    v64 = sbb_borrow_u64(v63, v20, v62);
    a1->f0x90_64 = v61 - v19 - v60;
    v65 = a2->f0xa0_64;
    v66 = sbb_borrow_u64(v65, v21, v64);
    a1->f0x98_64 = v63 - v20 - v62;
    v67 = a2->f0xa8_64;
    v68 = sbb_borrow_u64(v67, v22, v66);
    a1->f0xa0_64 = v65 - v21 - v64;
    v69 = a2->f0xb0_64;
    a1->f0xa8_64 = v67 - v22 - v66;
    v70 = a2->f0xb8_64 - v24 - sbb_borrow_u64(v69, v23, v68);
    a1->f0xb0_64 = v69 - v23 - v68;
    a1->f0xb8_64 = v70;
    return;
}
