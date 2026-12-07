#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145668f19.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

int8_t sub_145668f19(struct s_145668f19_0 *a1, struct s_145668f19_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32, v34, v35, v37, v38, v40, v41, v43, v44, v46, v47;
    bool v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45;

    v1 = a1->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = v1 < v2;
    v4 = a1->f0x8_64;
    a1->f0x0_64 = v1 - v2;
    v5 = a2->f0x8_64;
    v6 = sbb_borrow_u64(v4, v5, v3);
    v7 = a1->f0x10_64;
    a1->f0x8_64 = v4 - v5 - v3;
    v8 = a2->f0x10_64;
    v9 = sbb_borrow_u64(v7, v8, v6);
    v10 = a1->f0x18_64;
    a1->f0x10_64 = v7 - v8 - v6;
    v11 = a2->f0x18_64;
    v12 = sbb_borrow_u64(v10, v11, v9);
    v13 = a1->f0x20_64;
    a1->f0x18_64 = v10 - v11 - v9;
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
    v25 = a1->f0x40_64;
    a1->f0x38_64 = v22 - v23 - v21;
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
    v37 = a1->f0x60_64;
    a1->f0x58_64 = v34 - v35 - v33;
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
    a1->f0x78_64 = v46 - v47 - v45;
    return (int64_t)-(int32_t)sbb_borrow_u64(v46, v47, v45);
}
