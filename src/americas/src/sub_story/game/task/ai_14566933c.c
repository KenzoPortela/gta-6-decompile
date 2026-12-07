#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14566933c.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_1456612cb.h"

void sub_14566933c(struct s_14566933c_0 *a1, struct s_14566933c_1 *a2, struct s_14566933c_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23,
        v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v46;
    bool v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44;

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
    v17 = a2->f0x0_64;
    v18 = v17 < v1;
    v19 = a2->f0x8_64;
    v20 = sbb_borrow_u64(v19, v2, v18);
    a1->f0x0_64 = v17 - v1;
    v21 = a2->f0x10_64;
    v22 = sbb_borrow_u64(v21, v3, v20);
    a1->f0x8_64 = v19 - v2 - v18;
    v23 = a2->f0x18_64;
    v24 = sbb_borrow_u64(v23, v4, v22);
    a1->f0x10_64 = v21 - v3 - v20;
    v25 = a2->f0x20_64;
    v26 = sbb_borrow_u64(v25, v5, v24);
    a1->f0x18_64 = v23 - v4 - v22;
    v27 = a2->f0x28_64;
    v28 = sbb_borrow_u64(v27, v6, v26);
    a1->f0x20_64 = v25 - v5 - v24;
    v29 = a2->f0x30_64;
    v30 = sbb_borrow_u64(v29, v7, v28);
    a1->f0x28_64 = v27 - v6 - v26;
    v31 = a2->f0x38_64;
    v32 = sbb_borrow_u64(v31, v8, v30);
    a1->f0x30_64 = v29 - v7 - v28;
    v33 = a2->f0x40_64;
    v34 = sbb_borrow_u64(v33, v9, v32);
    a1->f0x38_64 = v31 - v8 - v30;
    v35 = a2->f0x48_64;
    v36 = sbb_borrow_u64(v35, v10, v34);
    a1->f0x40_64 = v33 - v9 - v32;
    v37 = a2->f0x50_64;
    v38 = sbb_borrow_u64(v37, v11, v36);
    a1->f0x48_64 = v35 - v10 - v34;
    v39 = a2->f0x58_64;
    v40 = sbb_borrow_u64(v39, v12, v38);
    a1->f0x50_64 = v37 - v11 - v36;
    v41 = a2->f0x60_64;
    v42 = sbb_borrow_u64(v41, v13, v40);
    a1->f0x58_64 = v39 - v12 - v38;
    v43 = a2->f0x68_64;
    v44 = sbb_borrow_u64(v43, v14, v42);
    a1->f0x60_64 = v41 - v13 - v40;
    v45 = a2->f0x70_64;
    a1->f0x68_64 = v43 - v14 - v42;
    v46 = a2->f0x78_64 - v16 - sbb_borrow_u64(v45, v15, v44);
    a1->f0x70_64 = v45 - v15 - v44;
    a1->f0x78_64 = v46;
    return;
}
