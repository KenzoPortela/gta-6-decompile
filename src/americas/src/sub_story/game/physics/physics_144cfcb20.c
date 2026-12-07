#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144cfcb20.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"

void sub_144cfcb20(struct s_144cfcb20_0 *a1, struct s_144cfcb20_1 *a2)
{
    struct s_144cfcb20_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v83, v85, v86, v87, v88;
    struct s_144cfcb20_33 *v3;
    uint16_t v10, v82;
    float v11;
    uint8_t v84;

    v1 = (struct s_144cfcb20_32 *)a1->f0x90_64;
    v2 = *(uint128_t *)((void *)a1 + 16);
    v3 = (struct s_144cfcb20_33 *)a1->f0x98_64;
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = *(uint128_t *)((void *)a1 + 112);
    v6 = v1->f0x2c_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v3->f0x2c_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v1->f0x12_16;
    v11 = v1->f0x14_f32 - as_f32((uint32_t)v7);
    v12 = (uint128_t)as_u32(v11 + v11);
    v13 = v_fmul32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v14);
    v16 = (uint128_t)as_u32(v3->f0x14_f32 - as_f32((uint32_t)v9));
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4);
    v18 = v_fsub32x4(v5, v_fadd32x4(v15, v17));
    v19 = v_fsub32x4(v_fadd32x4(v17, v5), v_fadd32x4(v18, v15));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v13), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v18, v13), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fmuladd32x4(v_fneg32x4(v24), v24, v_fmul32x4(v25, v33));
    v35 = rcpps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v_fmuladd32x4(v24, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v25, v28))));
    v37 = rcpps(v33);
    v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
    v39 = v_fadd32x4(v28, v24);
    v40 = v_fmul32x4(v38, v_fmin_x86_32x4(v28, v39));
    v41 = v_select32x4(v_fcmp_olt32x4(v40, v36), v_fmin_x86_32x4(v36, v_fmul32x4(v38, v_fmax_x86_32x4(v28, v39))), v40);
    v42 = rcpps(v25);
    v43 = v_fmul32x4(v13, v_fcmp_olt32x4(0, v41) & v_fmin_x86_32x4(v41, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v44 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(v43, v18)), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = v_fmuladd32x4(v19, v_fcmp_olt32x4(0, v46) & v_fmin_x86_32x4(v46, u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
    v48 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v50 = v_fmuladd32x4(v49, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v48, 0x3f80000000000000));
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_fneg32x4(v49);
    v56 = v_fmuladd32x4(v55, 0x3f80000000000000, v_fmul32x4(v48, 0x3f800000));
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmuladd32x4(v55, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v48, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fsub32x4(v47, v43);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = *(uint128_t *)a1;
    v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
    v73 = rcpps(v72);
    v74 = *(uint128_t *)((void *)a1 + 32);
    v75 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v72), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v66), v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v64), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50))));
    v76 = v_shuffle32x4(v71, v74, 0, 4, 1, 5);
    v77 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v78 = v_fsub32x4(v_fmuladd32x4(v75, v7, v43), v14);
    v79 = (uint32_t)v78;
    v80 = *(uint128_t *)((void *)a1 + 96);
    v81 = *(uint128_t *)((void *)a1 + 64);
    v82 = v3->f0x12_16;
    v83 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v84 = (a2->f0x88_8 & 0xd0) + 1;
    v85 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v9), v75, v47), v_fsub32x4(v15, v5));
    v86 = v_shuffle32x4(v81, v80, 0, 4, 1, 5);
    v87 = (uint32_t)v85;
    v88 = (uint128_t)as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v9));
    *(uint128_t *)a2 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v71, v74, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v77, 0, 4, 1, 5), v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a2 + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v81, v80, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v86, v83, 2, 6, 3, 7), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v83, 0, 4, 1, 5), v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a2 + 48) = v_fsub32x4(v72, v_shuffle32x4(v88, v88, 0, 0, 0, 0));
    *(uint128_t *)((void *)a2 + 64) = 0;
    a2->f0x50_16 = v10;
    a2->f0x52_16 = v82;
    a2->f0x88_8 = v84;
    return;
}
