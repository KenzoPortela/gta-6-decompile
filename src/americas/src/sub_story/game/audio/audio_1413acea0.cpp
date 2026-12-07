#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413acea0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_1413acea0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (void *)a5;
    v2 = a6;
    sub_1413acee0(((struct s_1413acf60_0 *)(sub_144f70230(a1, a2, a3))), local_28, a4, v1, v2);
    return;
}

void sub_1413acee0(struct s_1413acf60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;
    uint8_t local_68[16];
    uint32_t local_4c;
    uint8_t local_48[48];

    v1 = (void *)a5;
    if (v1 == NULL) {
        *(uint128_u *)local_68 = 0;
        sub_1413acf60(a1, a2, a3, a4, *(uint64_u *)local_68, *(uint64_u *)&local_68[8]);
    } else {
        sub_1413acf60(a1, a2, a3, a4, ((uint64_t)(&local_4c)), ((uint64_t)(local_48)));
        v2 = *(uint128_t *)&local_48[16];
        v3 = *(uint128_t *)&local_48[32];
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v3, v_shuffle32x4(v2, *(uint128_u *)local_48, 4, 1, 6, 7), 4, 5, 2, 3), (uint128_t)local_4c, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 0, 0, 5, 4), 1, 0, 4, 6);
    }
    return;
}

void sub_1413acf60(struct s_1413acf60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1;
    float v2, v7, v16, v17, v19, v33, v42, v46, v50;
    uint128_t v3, v4, v5, v6, v8, v9, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36,
        v37, v38, v39, v40, v41, v43, v44, v45, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91;
    void *v10, *v11, *v12, *v21, *v32, *v90;
    uint64_t v13, v14, v15, v18, v20;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[24];
    uint8_t local_118[24];
    uint8_t local_f0[24];

    v1 = a1->f0x24_32;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_f0))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x10_64)), a1->f0xf8_32, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_118))->ctor_10(((struct s_1400ebd90_0 *)(a1->f0x10_64)), a1->f0xf8_32);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_140))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x10_64)), a1->f0xf8_32);
    if (v1 < 1) {
        v2 = 0.0f;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0.0f;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = *(ptr_u *)&local_118[16];
        v11 = *(ptr_u *)&local_f0[16];
        v12 = *(ptr_u *)&local_140[16];
        v13 = (int64_t)v1 << 2;
        v14 = 0;
        v15 = 0;
        v16 = 0.0f;
        v5 = 0;
        v3 = 0;
        v9 = 0;
        v8 = 0;
        v4 = 0;
        v6 = 0;
        v17 = 0.0f;
        do {
            v18 = v14 + 4;
            v19 = 1.0f / *(float_u *)(((char *)(v10)) + ((uint32_t)v14 & 0xfffffffc));
            v20 = (uint32_t)v15 & 0xfffffff0;
            v21 = ((char *)(v11)) + v20;
            v22 = *(uint128_t *)v21;
            v23 = *(uint128_t *)(((char *)(v12)) + v20);
            v24 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
            v2 = v16 + v19;
            v25 = *(uint32_u *)v21;
            v26 = v_fmul32x4(v24, v22);
            v5 = v_fmuladd32x4(v23, v24, v5);
            v3 = v_fadd32x4(v26, v3);
            v27 = v_fneg32x4(v26);
            v9 = v_fmuladd32x4(v27, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v9);
            v28 = *(uint32_u *)(((char *)(v21)) + 8);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v22), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7))), v8);
            v31 = *(uint32_u *)(((char *)(v21)) + 4);
            v4 = v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v4);
            v6 = v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v6);
            v7 = v17 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v14 = v18;
            v15 = v15 + 16;
            v16 = v2;
            v17 = v7;
        } while (v13 != v14);
    }
    v32 = (void *)a5;
    v33 = 1.0f / v2;
    local_168 = insert128(0x3f800000, as_u32(v33), 0, 32);
    v34 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
    v35 = v_fmul32x4(v34, v3);
    local_158 = v34;
    v36 = v_fmul32x4(v35, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
    v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fmuladd32x4(v36, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v4);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_fmuladd32x4(v36, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v6);
    v42 = f32_fma(-v2, as_f32((uint32_t)v40), v7);
    v43 = (uint128_t)as_u32(v2 * as_f32((uint32_t)v35));
    v44 = v_fadd32x4(v8, v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)))));
    v45 = v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v9);
    v46 = v42 + as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
    v47 = v_shuffle32x4(v41, insert128(v40, as_u32(v46), 0, 32), 0, 4, 2, 3);
    v48 = insert128(v45, as_u32(as_f32((uint32_t)v45) + v42), 0, 32);
    v49 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v50 = v42 + as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
    v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v53 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v54 = v_shuffle32x4(v39, insert128(v40, as_u32(v50), 0, 32), 0, 1, 4, 3);
    v55 = v_fmuladd32x4(v_fneg32x4(v51), v53, v_fmul32x4(v52, v49));
    v56 = v_shuffle32x4(v_fmul32x4(v55, v54), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v58) > 0.001f)) {
        v59 = v_shuffle32x4(v48, insert128(v40, as_u32(v42 + as_f32((uint32_t)v45) + 0.001f), 0, 32), 4, 1, 2, 3);
        v60 = v_shuffle32x4(v47, insert128(v40, as_u32(v46 + 0.001f), 0, 32), 0, 4, 2, 3);
        v61 = v_shuffle32x4(v54, insert128(v40, as_u32(v50 + 0.001f), 0, 32), 0, 1, 4, 3);
        v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v63 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
        v64 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        v65 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v66 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v67 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v68 = v_fmuladd32x4(v_fneg32x4(v65), v64, v_fmul32x4(v62, v63));
        v69 = v_fmuladd32x4(v_fneg32x4(v62), v67, v_fmul32x4(v66, v64));
        v70 = v_fmuladd32x4(v_fneg32x4(v66), v63, v_fmul32x4(v67, v65));
        v71 = v_shuffle32x4(v_fmul32x4(v68, v61), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rcpps(v73);
        v75 = v_shuffle32x4(v70, v68, 0, 4, 1, 5);
        v76 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74);
        v77 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
        v78 = v_fmul32x4(v76, v_shuffle32x4(v75, v77, 0, 4, 1, 5));
        v79 = v_fmul32x4(v76, v_shuffle32x4(v75, v77, 2, 6, 3, 7));
        v80 = v_fmul32x4(v76, v_shuffle32x4(v_shuffle32x4(v70, v68, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    } else {
        v81 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        v82 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v83 = v_fmuladd32x4(v_fneg32x4(v82), v49, v_fmul32x4(v81, v51));
        v84 = v_fmuladd32x4(v_fneg32x4(v81), v52, v_fmul32x4(v82, v53));
        v85 = rcpps(v58);
        v86 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
        v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85);
        v88 = v_shuffle32x4(v83, v55, 0, 4, 1, 5);
        v78 = v_fmul32x4(v87, v_shuffle32x4(v88, v86, 0, 4, 1, 5));
        v79 = v_fmul32x4(v87, v_shuffle32x4(v88, v86, 2, 6, 3, 7));
        v80 = v_fmul32x4(v87, v_shuffle32x4(v_shuffle32x4(v83, v55, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    }
    v89 = v_fmul32x4(v5, local_158);
    *(uint128_t *)a2 = v35;
    v90 = (void *)a6;
    *(uint128_t *)a3 = v89;
    v91 = (uint32_t)v44;
    *(uint128_t *)a4 = v_fmuladd32x4(v80, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
    if (v32 != NULL) {
        *(uint32_u *)v32 = local_168;
    }
    if (v90 != NULL) {
        *(uint128_t *)v90 = v78;
        *(uint128_t *)(((char *)(v90)) + 16) = v79;
        *(uint128_t *)(((char *)(v90)) + 32) = v80;
    }
    return;
}
