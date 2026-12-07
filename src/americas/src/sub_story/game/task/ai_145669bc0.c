#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145669bc0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_1456612cb.h"

uint64_t sub_145669bc0(struct s_145669bc0_0 *a1, struct s_145669bc0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;

    v1 = a1->f0x78_64;
    v2 = a2->f0x78_64;
    v3 = v1 != v2 ? (uint64_t)0 : 0xffffffffffffffff;
    v4 = a1->f0x70_64 & v3;
    v5 = a2->f0x70_64 & v3;
    v6 = v4 != v5 ? 0 : v3;
    v7 = a1->f0x68_64 & v6;
    v8 = a2->f0x68_64 & v6;
    v9 = v7 != v8 ? 0 : v6;
    v10 = a1->f0x60_64 & v9;
    v11 = a2->f0x60_64 & v9;
    v12 = v10 != v11 ? 0 : v9;
    v13 = a1->f0x58_64 & v12;
    v14 = a2->f0x58_64 & v12;
    v15 = v13 != v14 ? 0 : v12;
    v16 = a1->f0x50_64 & v15;
    v17 = a2->f0x50_64 & v15;
    v18 = v16 < v17 ? v15 : (v16 > v17 ? 1 : (v13 < v14 ? v12 : (v13 > v14 ? 1 : (v10 < v11 ? v9 : (v10 > v11 ? 1 : (v7 < v8 ? v6 : (v7 > v8 ? 1 : (v4 < v5 ? v3 : (v4 > v5 ? 1 : (v1 < v2 ? 0xffffffffffffffff : (v1 > v2 ? (uint64_t)1 : 0xffffffffffffffff)))))))))));
    v19 = v16 != v17 ? 0 : v15;
    v20 = a1->f0x48_64 & v19;
    v21 = a2->f0x48_64 & v19;
    v22 = v20 != v21 ? 0 : v19;
    v23 = a1->f0x40_64 & v22;
    v24 = a2->f0x40_64 & v22;
    v25 = v23 != v24 ? 0 : v22;
    v26 = a1->f0x38_64 & v25;
    v27 = a2->f0x38_64 & v25;
    v28 = v26 != v27 ? 0 : v25;
    v29 = a1->f0x30_64 & v28;
    v30 = a2->f0x30_64 & v28;
    v31 = v29 != v30 ? 0 : v28;
    v32 = a1->f0x28_64 & v31;
    v33 = a2->f0x28_64 & v31;
    v34 = v32 != v33 ? 0 : v31;
    v35 = a1->f0x20_64 & v34;
    v36 = a2->f0x20_64 & v34;
    v37 = v35 < v36 ? v34 : (v35 > v36 ? 1 : (v32 < v33 ? v31 : (v32 > v33 ? 1 : (v29 < v30 ? v28 : (v29 > v30 ? 1 : (v26 < v27 ? v25 : (v26 > v27 ? 1 : (v23 < v24 ? v22 : (v23 > v24 ? 1 : (v20 < v21 ? v19 : (v20 > v21 ? 1 : v18)))))))))));
    v38 = v35 != v36 ? 0 : v34;
    v39 = a1->f0x18_64 & v38;
    v40 = a2->f0x18_64 & v38;
    v41 = v39 != v40 ? 0 : v38;
    v42 = a1->f0x10_64 & v41;
    v43 = a2->f0x10_64 & v41;
    v44 = v42 != v43 ? 0 : v41;
    v45 = a1->f0x8_64 & v44;
    v46 = a2->f0x8_64 & v44;
    v47 = v45 != v46 ? 0 : v44;
    v48 = a1->f0x0_64 & v47;
    v49 = a2->f0x0_64 & v47;
    return (v48 < v49 ? v47 : (v48 > v49 ? 1 : (v45 < v46 ? v44 : (v45 > v46 ? 1 : (v42 < v43 ? v41 : (v42 > v43 ? 1 : (v39 < v40 ? v38 : (v39 > v40 ? 1 : v37)))))))) ^ (v48 != v49 ? 0 : v47);
}
