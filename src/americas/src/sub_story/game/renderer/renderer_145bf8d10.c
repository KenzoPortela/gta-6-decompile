#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf8d10.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"

int32_t sub_145bf8d10(struct s_145bf8d10_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v6;
    struct class_14655f2f0 *v4;
    struct s_1401503e0_0 *v5;
    struct class_14655f2f0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint64_t v38;
    uint8_t local_1a8[48];
    uint8_t local_178[31];
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[48];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    v1 = a2 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = a2 + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f800000;
    v3 = a2 + 48;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)local_1a8 = 0;
    *(uint64_u *)&local_1a8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_1a8[16] = 0;
    *(uint64_u *)&local_1a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_1a8[40] = 0x3f8000003f800000;
    *(uint128_t *)local_178 = 0;
    *(uint64_u *)&local_178[16] = 0x1ffff;
    sub_145524260(local_178, 0);
    *(uint32_u *)&local_178[24] = 0;
    *(uint16_u *)&local_178[28] = 255;
    *(uint8_t *)&local_178[30] = 0;
    if ((uint8_t)sub_145ace430(a1, local_1a8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145750860(a1, 0) != 0) {
        v4 = (struct class_14655f2f0 *)sub_144b82960(a1, __noarg);
        if (v4 != NULL) goto L_b4;
    }
    v5 = (struct s_1401503e0_0 *)a1->f0x1b0_64;
    v6 = (void *)sub_1401503e0(v5);
    if (v6 != NULL) {
        v4 = (struct class_14655f2f0 *)VCALL(v6, 11)(v6, a1, 1);
        if (v4 != NULL) goto L_b4;
        v5 = (struct s_1401503e0_0 *)a1->f0x1b0_64;
    }
    v7 = (struct class_14655f2f0 *)sub_144b82970(v5, a1->f0x4a0_64);
    if (v7 == NULL) {
        return 0;
    }
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    sub_141b93fe0(v7, local_118);
    sub_144fde390(local_1a8, local_158, 0);
    v8 = *(uint128_t *)local_158;
    v9 = *(uint32_u *)&local_158[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)&local_158[32];
    v12 = *(uint128_t *)&local_158[16];
    v13 = *(uint32_u *)&local_118[48];
    v14 = v_fadd32x4(v8, v8);
    v15 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v19 = *(uint32_u *)&local_118[24];
    v20 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v10));
    v21 = v_fmuladd32x4(v_fneg32x4(v10), v18, v_fmul32x4(v15, v14));
    v22 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v23 = *(uint32_u *)&local_118[40];
    v24 = *(uint32_u *)&local_118[8];
    v25 = *(uint32_u *)&local_118[36];
    v26 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v27 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v20, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v28 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v29 = *(uint32_u *)&local_118[4];
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = *(uint32_u *)local_118;
    v32 = *(uint32_u *)&local_118[16];
    v33 = *(uint32_u *)&local_118[20];
    v34 = *(uint32_u *)&local_118[32];
    v35 = *(uint32_u *)&local_118[56];
    v36 = *(uint32_u *)&local_118[52];
    *(uint128_t *)a2 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27)));
    *(uint128_t *)v1 = v_fmuladd32x4(v26, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27)));
    *(uint128_t *)v2 = v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v37 = v_fmuladd32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v12))));
    v38 = (uint64_t)local_158;
    *(uint128_t *)v3 = v37;
    return (v38 & 0xffffffffffffff00) | 1;
L_b4:
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    sub_141b93fe0(v4, local_118);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_158 = 0x3f800000;
    *(uint32_u *)&local_158[20] = 0x3f800000;
    *(uint32_u *)&local_158[40] = 0x3f800000;
    sub_140e569f0(v4, 0.0, 1.0f, local_158, 1);
    v39 = *(uint128_t *)local_118;
    v40 = *(uint32_u *)local_158;
    v41 = *(uint128_t *)&local_118[16];
    v42 = *(uint32_u *)&local_158[4];
    v43 = *(uint32_u *)&local_158[16];
    v44 = *(uint128_t *)&local_118[32];
    v45 = *(uint32_u *)&local_158[8];
    v46 = *(uint32_u *)&local_158[32];
    v47 = *(uint32_u *)&local_158[48];
    v48 = *(uint32_u *)&local_158[20];
    v49 = v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v50 = *(uint32_u *)&local_158[24];
    v51 = *(uint32_u *)&local_158[36];
    v52 = v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v39)));
    v53 = *(uint32_u *)&local_158[40];
    v54 = *(uint32_u *)&local_158[56];
    v55 = v_fmuladd32x4(v44, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    v56 = *(uint32_u *)&local_158[52];
    v57 = v_fmuladd32x4(v44, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
    sub_144fde390(local_1a8, local_d8, 0);
    v58 = *(uint128_t *)local_d8;
    v59 = *(uint32_u *)&local_d8[12];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = *(uint128_t *)&local_d8[32];
    v62 = *(uint128_t *)&local_d8[16];
    v63 = v_fadd32x4(v58, v58);
    v64 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v65 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v68 = v_fmuladd32x4(v65, v63, v_fmul32x4(v66, v60));
    v69 = v_fmuladd32x4(v_fneg32x4(v60), v67, v_fmul32x4(v64, v63));
    v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v71 = v_fmul32x4(v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3), v61);
    v72 = v_fmul32x4(v_shuffle32x4(v69, v_shuffle32x4(v70, v68, 0, 5, 2, 3), 4, 5, 2, 3), v61);
    v73 = v_fmul32x4(v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3), v61);
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = (uint32_t)v49;
    v76 = (uint32_t)v52;
    v77 = (uint32_t)v55;
    v78 = (uint32_t)v57;
    *(uint128_t *)a2 = v_fmuladd32x4(v71, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
    *(uint128_t *)v1 = v_fmuladd32x4(v71, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
    *(uint128_t *)v2 = v_fmuladd32x4(v71, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    v37 = v_fmuladd32x4(v71, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v72, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v62))));
    v38 = (uint64_t)local_158;
    *(uint128_t *)v3 = v37;
    return (v38 & 0xffffffffffffff00) | 1;
}
