#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc030.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"

void *class_1466d0cb0::vf1(void *a2)
{
    void *v1, *v5, *v11, *v13, *v16, *v42, *v43, *v45, *v55;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73;

    v1 = (void *)sub_1404f8e70(this);
    v2 = *(uint128_t *)(((char *)(a2)) + 576);
    v3 = *(uint128_t *)(((char *)(a2)) + 640);
    v4 = *(uint128_t *)(((char *)(a2)) + 592);
    v5 = ((char *)((void *)this)) + 32;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)(((char *)(a2)) + 608);
    v8 = *(uint128_t *)(((char *)(a2)) + 624);
    v9 = *(uint128_t *)(((char *)(a2)) + 528);
    v10 = *(uint128_t *)(((char *)(a2)) + 544);
    v11 = ((char *)((void *)this)) + 48;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)this)) + 64;
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)(((char *)(a2)) + 560);
    v16 = ((char *)((void *)this)) + 80;
    v17 = v_fsub32x4(*(uint128_t *)v16, v3);
    v18 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v6, v7), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v12, v7), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    *(uint128_t *)v5 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v9)));
    v28 = v_shuffle32x4(v_fmul32x4(v12, v8), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v14, v4), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v17, v4), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    *(uint128_t *)v11 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v9)));
    v38 = v_shuffle32x4(v_fmul32x4(v17, v7), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v17, v8), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    *(uint128_t *)v13 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v9)));
    *(uint128_t *)v16 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v2)));
    v42 = ((char *)((void *)this)) + 560;
    v43 = ((char *)((void *)this)) + 512;
    v44 = *(uint128_t *)v43;
    v45 = ((char *)((void *)this)) + 528;
    v46 = *(uint128_t *)v45;
    v47 = v_fsub32x4(*(uint128_t *)v42, v3);
    v48 = v_shuffle32x4(v_fmul32x4(v4, v44), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v44, v8), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v44, v7), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v_fmul32x4(v4, v46), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v46, v7), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v46, v8), 0, 0, 1, 2, 7);
    v55 = ((char *)((void *)this)) + 544;
    v56 = *(uint128_t *)v55;
    v57 = v_shuffle32x4(v_fmul32x4(v4, v56), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v56, v8), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v56, v7), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v_fmul32x4(v47, v4), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v_fmul32x4(v47, v7), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v_fmul32x4(v47, v8), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    *(uint128_t *)v43 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v9)));
    v68 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    *(uint128_t *)v45 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v9)));
    v71 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    *(uint128_t *)v55 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v9)));
    v73 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    *(uint128_t *)v42 = v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v2)));
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    *(uint128_t *)(((char *)(v1)) + 16) = v4;
    *(uint128_t *)(((char *)(v1)) + 32) = v7;
    *(uint128_t *)(((char *)(v1)) + 48) = v8;
    *(uint128_t *)(((char *)(v1)) + 64) = v3;
    *(uint128_t *)(((char *)(v1)) + 80) = v9;
    *(uint128_t *)(((char *)(v1)) + 96) = v10;
    *(uint128_t *)(((char *)(v1)) + 112) = v15;
    *(uint128_t *)(((char *)(v1)) + 128) = v2;
    return v1;
}
