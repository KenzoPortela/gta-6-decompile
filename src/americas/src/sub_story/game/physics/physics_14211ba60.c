#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211ba60.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1407c30b0.h"

void sub_14211ba60(struct class_1466802c0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86;
    struct s_14211ba60_32 *v5;
    uint64_t v13, v26, v32, v40, v56;
    float v75;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    v2 = a1->f0x1c_32;
    v3 = a1->f0x18_32;
    v4 = *(uint128_t *)a4;
    v5 = (struct s_14211ba60_32 *)a6;
    v6 = *(uint128_t *)v1;
    v7 = v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v6));
    if (__builtin_expect(!!((uint8_t)sub_140005970((uint8_t)(*(uint128_u *)&a1->f0x18_32 >> 64)) != 0), 0)) {
        VCALL(a3, 5)(a3, &local_c8);
        v8 = local_c8;
        v9 = *(uint128_t *)((void *)v5 + 16);
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
        v12 = v_fround_rtz32x4(v_fmul32x4(v11, v8));
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v14 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
        v17 = *(uint128_t *)v5;
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
        v20 = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
        v21 = v_fadd32x4(v20, v20);
        v22 = v5->f0xc_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fadd32x4(v_fmuladd32x4(v23, v21, v16), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v21, v21, 2, 0, 5, 7))));
        v25 = v_fround_rtz32x4(v_fmul32x4(v24, v11));
        v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
        local_d8 = v27;
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v9);
        v30 = v_shuffle32x4(v_fadd32x4(v27, v29), local_d8, 0, 1, 2, 7);
        v31 = v_fround_rtz32x4(v_fmul32x4(v11, v7));
        v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33);
        v36 = v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
        v37 = v_fadd32x4(v36, v36);
        v38 = v_fadd32x4(v_fmuladd32x4(v23, v37, v35), v_fmuladd32x4(v19, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v18)));
        v39 = v_fround_rtz32x4(v_fmul32x4(v38, v11));
        v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
        v41 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v40 << 64) | v40, 0, 1, 2, 4);
        local_e8 = v41;
        v42 = v_shuffle32x4(v_fadd32x4(v29, v41), local_e8, 0, 1, 2, 7);
        v43 = v_fround_rtz32x4(v_fmul32x4(v42, v11));
        v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
        local_f8 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
        v45 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v42), 0, 1, 2, 7), local_f8, 0, 1, 6, 3);
        local_108 = v_sub16x8(v45, v9);
        v46 = v_shuffle32x4(v_fsub32x4(v45, v9), local_108, 0, 1, 2, 7);
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v46);
        v49 = v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v51 = v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7));
        v52 = v_fmuladd32x4(v51, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v50));
        v53 = v_fadd32x4(v52, v52);
        v54 = v_fadd32x4(v_fmuladd32x4(v53, v23, v48), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50)));
        v55 = v_fround_rtz32x4(v_fmul32x4(v54, v11));
        v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
        v57 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(uint128_t *)a4;
        v6 = *(uint128_t *)v1;
        v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57);
    }
    v59 = *(uint128_t *)v5;
    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
    v62 = v_fneg32x4(v61);
    v63 = v_fmuladd32x4(v62, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v60));
    v64 = v_fadd32x4(v63, v63);
    v65 = v5->f0xc_32;
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = v_fmuladd32x4(v62, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v60));
    v68 = v_fadd32x4(v67, v67);
    v69 = v_shuffle32x4(v_fmuladd32x4(v66, v_fsub32x4(v68, v64), v_fadd32x4(v_fadd32x4(v6, v_fmuladd32x4(v62, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v60))), v_fsub32x4(v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v60))), v4))), 0, 0, 1, 6, 3);
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    v74 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v72), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69), 0x3f800000);
    v75 = as_f32((uint32_t)v74) + 1.0f;
    v76 = insert128(v74, as_u32(v75), 0, 32);
    if (0.0f >= f32_max_x86(as_f32(as_u32(v75) ^ 0x80000000), v75)) {
        v77 = u128(0x3f800000, 0x0);
    } else {
        v78 = insert128(0, (uint64_t)v_shuffle32x4(v_shuffle32x4(v74, v74, 1, 1, 3, 3), v76, 0, 4, -1, -1), 64, 64);
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
    }
    v83 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
    v84 = (uint32_t)v59;
    v85 = v_shuffle32x4(v83, v77, 0, 5, 2, 7);
    v86 = v_shuffle32x4(v83, v77, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6)), v_shuffle32x4(v86, v86, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle64x2(v77, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v77, v66))))));
    *(uint128_t *)(a2 + 16) = v7;
    *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    return;
}
