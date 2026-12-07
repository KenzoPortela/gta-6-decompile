#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f0600.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"

void sub_1420f0600(struct s_1453c1f60_0 *a1, struct s_1453c1f60_1 *a2, struct s_1453c1f60_2 *a3)
{
    uint128_t v1, v2, v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    void *v3, *v5, *v9;

    sub_1453c1f60(a1, a2, a3);
    v1 = *(uint128_t *)((void *)a1 + 144);
    v2 = *(uint128_t *)a3;
    v3 = (void *)a3 + 16;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a3 + 32;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)((void *)a1 + 160);
    v8 = *(uint128_t *)((void *)a1 + 176);
    v9 = (void *)a3 + 48;
    v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 192), *(uint128_u *)v9);
    v11 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v2, v7), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v6, v7), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v2, v8), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v4, v8), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v_fmul32x4(v2, v10), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v4, v10), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a2 + 144) = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 160) = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 176) = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 192) = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    v31 = *(uint128_t *)((void *)a1 + 208);
    v32 = *(uint128_t *)a3;
    v33 = *(uint128_t *)v3;
    v34 = *(uint128_t *)v5;
    v35 = *(uint128_t *)((void *)a1 + 224);
    v36 = *(uint128_t *)((void *)a1 + 240);
    v37 = v_fsub32x4(*(uint128_t *)((void *)a1 + 256), *(uint128_u *)v9);
    v38 = v_shuffle32x4(v_fmul32x4(v32, v31), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v33, v31), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v34, v31), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v32, v35), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v33, v35), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v34, v35), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v32, v36), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v33, v36), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v34, v36), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v32, v37), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v33, v37), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 208) = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 224) = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 240) = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 256) = v_fadd32x4(v_shuffle32x4(v57, v52, 0, 2, 4, 6), v_shuffle32x4(v57, v52, 1, 3, 5, 7));
    return;
}
