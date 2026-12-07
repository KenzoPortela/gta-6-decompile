#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14566974e.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_1456612cb.h"

void sub_14566974e(struct s_14566974e_0 *a1, struct s_14566974e_1 *a2, struct s_14566974e_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32, v34, v35, v37, v38, v40, v41, v43, v44, v45, v46;
    bool v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42;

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
    v45 = a2->f0x78_64;
    v46 = pext(a3->f0x78_64, a4);
    a1->f0x70_64 = v43 - v44 - v42;
    a1->f0x78_64 = v45 - v46 - sbb_borrow_u64(v43, v44, v42);
    return;
}
