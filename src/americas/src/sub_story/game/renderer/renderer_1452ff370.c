#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff370.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140554b30.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"

void sub_1452ff370(struct s_1452ff370_0 *a1, int32_t a2, void *a3)
{
    struct s_1452ff370_32 *v1;
    uint64_t v2, v3, v4, v5, v12, v35;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69;
    struct s_140554b30_0 *v36;
    uint8_t local_128[64];
    uint8_t local_e8[64];

    v1 = (struct s_1452ff370_32 *)a1->f0x1a8_64;
    v2 = sub_144ee3c10(a1, (uint32_t)a2);
    v3 = sub_140554af0(a1, (uint16_t)v2);
    v4 = VCALL(a1, 130)(a1, (uint32_t)v3);
    v5 = v1->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v4 * 5) << 4);
    v6 = *(uint128_t *)v5;
    v7 = *(uint32_u *)(v5 + 12);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fadd32x4(v6, v6);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v12 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 32) + 120) + ((uint32_t)(uint16_t)v3 << 6);
    v13 = *(uint128_t *)(v12 + 16);
    v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v11, v9, v_fmul32x4(v14, v8));
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v10, v9));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v11, v_fneg32x4(v_fmuladd32x4(v10, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = *(uint128_u *)((void *)a1 + 96);
    v20 = (uint32_t)v16;
    v21 = v_shuffle32x4(v_shuffle32x4(v18, v16, 0, 5, 2, 3), v_shuffle32x4(v16, v17, 0, 5, 2, 3), 0, 4, 1, 5);
    v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(v5 + 16) ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_shuffle32x4(v17, v18, 0, -1, 5, -1);
    v24 = (uint32_t)v22;
    v25 = *(uint128_t *)v12;
    v26 = *(uint128_t *)(v12 + 32);
    v27 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v23, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v23, 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v28 = (uint32_t)v18;
    v29 = (uint32_t)v17;
    v30 = v_fmuladd32x4(v26, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25)));
    v31 = (uint32_t)v27;
    v32 = v_fmuladd32x4(v26, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmul32x4(v25, v_shuffle32x4(v17, v17, 2, 2, 6, 6))));
    v33 = v_fmuladd32x4(v26, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v25)));
    v34 = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(v12 + 48))));
    v35 = sub_144fb1a90(a1, (uint16_t)v2);
    if ((uint32_t)v35 != (uint32_t)a2) {
        v36 = (struct s_140554b30_0 *)sub_144f485a0(a1);
        sub_140554b30(v36, (uint32_t)v35, local_e8);
        sub_140554b30(v36, (uint32_t)a2, local_128);
        v37 = *(uint128_t *)local_128;
        v38 = *(uint128_t *)local_e8;
        v39 = *(uint128_t *)&local_128[16];
        v40 = *(uint128_t *)&local_128[32];
        v41 = *(uint128_t *)&local_e8[16];
        v42 = v_fsub32x4(*(uint128_t *)&local_128[48], *(uint128_u *)&local_e8[48]);
        v43 = v_shuffle32x4(v_fmul32x4(v38, v37), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_shuffle32x4(v_fmul32x4(v38, v42), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v_fmul32x4(v38, v39), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v38, v40), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v51 = v_shuffle32x4(v_fmul32x4(v41, v37), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_shuffle32x4(v_fmul32x4(v41, v39), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_shuffle32x4(v_fmul32x4(v41, v40), 0, 0, 1, 2, 7);
        v56 = v_shuffle32x4(v_fmul32x4(v41, v42), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v59 = *(uint128_t *)&local_e8[32];
        v60 = v_shuffle32x4(v_fmul32x4(v59, v37), 0, 0, 1, 2, 7);
        v61 = v_shuffle32x4(v_fmul32x4(v59, v39), 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v_fmul32x4(v59, v40), 0, 0, 1, 2, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v59, v42), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v34 = v_fmuladd32x4(v32, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v_fmuladd32x4(v33, v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v_fmuladd32x4(v30, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v34)));
        v68 = v_fmuladd32x4(v32, v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v_fmuladd32x4(v33, v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v30)));
        v69 = v_fmuladd32x4(v32, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_fmuladd32x4(v33, v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v30)));
        v32 = v_fmuladd32x4(v32, v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fmuladd32x4(v33, v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v30)));
        v30 = v68;
        v33 = v69;
    }
    *(uint128_t *)a3 = v30;
    *(uint128_t *)(a3 + 16) = v33;
    *(uint128_t *)(a3 + 32) = v32;
    *(uint128_t *)(a3 + 48) = v34;
    return;
}
