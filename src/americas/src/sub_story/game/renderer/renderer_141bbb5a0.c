#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb5a0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_141bbb5a0(struct s_141bbb5a0_0 *a1, uint32_t a2, uint32_t a3, struct s_141bbb5a0_3 *a4)
{
    struct s_141bbb5a0_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v38, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v99, v100;
    bool v35;
    void *v37, *v39, *v65, *v95;
    uint64_t v50, v64, v82, v98;

    if (a3 == 0) {
        return;
    }
    sub_141bbc260(a1, a2);
    sub_141bbbbc0(a1, a4);
    if (a1->f0x70_8 != 1) {
        return;
    }
    v1 = *(ptr_u *)(a4->f0x17c0_64 + 16);
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)((void *)v1 + 16);
    v4 = *(uint128_t *)((void *)v1 + 32);
    v5 = *(uint128_t *)((void *)v1 + 48);
    v6 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v1->f0x28_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v21 = (uint32_t)v16;
    v22 = v1->f0x0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v1->f0x14_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint128_t *)((void *)a4 + 5728);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v8);
    v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v18) & v_fcmp_olt32x4(v25, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
    v31 = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
    v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v31, v31, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = a3 == 2;
    if (v35) {
        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    }
    v36 = *(uint128_t *)((void *)a1 + 64);
    v37 = (void *)a1 + 16;
    v38 = *(uint128_t *)v37;
    v39 = (void *)a1 + 32;
    v40 = *(uint128_t *)v39;
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v36);
    v43 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v44 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v43));
    v46 = v_fadd32x4(v45, v45);
    v47 = a1->f0x1c_32;
    v48 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v42), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
    v49 = v_fround_rtz32x4(v_fmul32x4(v48, v30));
    v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    v51 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_shuffle32x4(v_fadd32x4(v51, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v40)), v51, 0, 1, 2, 7);
    v54 = v_fround_rtz32x4(v_fmul32x4(v53, v30));
    v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
    v56 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v53), 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fsub32x4(v56, v5), v_sub16x8(v56, v5), 0, 1, 2, 7);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57);
    v60 = v_fmuladd32x4(v34, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v33));
    v61 = v_fadd32x4(v60, v60);
    v62 = v_fmuladd32x4(v34, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmuladd32x4(v33, v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_fmuladd32x4(v32, v61, v59)));
    v63 = v_fround_rtz32x4(v_fmul32x4(v62, v30));
    v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
    v65 = (void *)a4 + 912;
    v66 = *(uint128_t *)v65;
    v67 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v65 = v_fmuladd32x4(v26, v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v67), v66), v66);
    v69 = *(uint128_t *)((void *)a4 + 5744);
    if (__builtin_expect(!!(v35), 0)) {
        v69 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
    }
    v70 = *(uint128_t *)((void *)a1 + 96);
    v71 = *(uint128_t *)v37;
    v72 = *(uint128_t *)v39;
    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v74 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v73, v73, 1, 3), v70);
    v75 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v76 = v_fneg32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7));
    v77 = v_fmuladd32x4(v76, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v75));
    v78 = v_fadd32x4(v77, v77);
    v79 = a1->f0x1c_32;
    v80 = v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v74), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v75)));
    v81 = v_fround_rtz32x4(v_fmul32x4(v80, v30));
    v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
    v83 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v85 = v_shuffle32x4(v_fadd32x4(v83, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v84, v84, 1, 3), v72)), v83, 0, 1, 2, 7);
    v86 = v_fround_rtz32x4(v_fmul32x4(v85, v30));
    v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    v88 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v85), 0, 1, 2, 7);
    v89 = v_shuffle32x4(v_fsub32x4(v88, v5), v_sub16x8(v88, v5), 0, 1, 2, 7);
    v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v91 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v90, v90, 1, 3), v89);
    v92 = v_fmuladd32x4(v34, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v33));
    v93 = v_fadd32x4(v92, v92);
    v94 = v_fmuladd32x4(v34, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmuladd32x4(v33, v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_fmuladd32x4(v93, v32, v91)));
    v95 = (void *)a4 + 944;
    v96 = *(uint128_t *)v95;
    v97 = v_fround_rtz32x4(v_fmul32x4(v94, v30));
    v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
    v99 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
    v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v95 = v_fmuladd32x4(v69, v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v100, v100, 1, 3), v99), v96), v96);
    return;
}

void sub_141bbbbc0(struct s_141bbbbc0_0 *a1, struct s_141bbbbc0_1 *a2)
{
    void *v1, *v27, *v49, *v98, *v99;
    struct s_141bbbbc0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84,
        v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v100, v101, v102, v103, v104, v105,
        v106, v107, v109, v110, v111;
    uint64_t v46, v48, v81, v89, v108;
    uint8_t v47;

    if (__builtin_expect(!!(a1->f0x70_8 == 0), 0)) {
        a1->f0x70_8 = 1;
        v1 = (void *)a2 + 896;
        v2 = *(ptr_u *)(a2->f0x17c0_64 + 16);
        v3 = *(uint128_t *)v2;
        v4 = *(uint128_t *)((void *)v2 + 16);
        v5 = *(uint128_t *)((void *)v2 + 32);
        v6 = v2->f0x14_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)((void *)v2 + 48);
        v9 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = v2->f0x28_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v2->f0x0_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (void *)a1 + 48;
        v28 = (uint32_t)v_fcmp_olt32x4(0, v11);
        v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v24) & v_fcmp_olt32x4(v7, v24), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = a1->f0x1c_32;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
        v34 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v29, v29, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = (uint32_t)v29;
        v39 = *(uint128_t *)((void *)a1 + 16);
        v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = v_shuffle32x4(v40, v39, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v43 = (uint32_t)v40;
        v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = *(uint128_t *)((void *)a1 + 32);
        v46 = 0;
        v47 = 1;
        for (;;) {
            v48 = v46 << 5;
            v49 = v1 + v48;
            v50 = *(uint128_t *)v49;
            v51 = *(uint32_u *)(v49 + 12);
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = v_fadd32x4(v50, v50);
            v54 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v55 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
            v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
            v58 = v_fmuladd32x4(v_fneg32x4(v52), v57, v_fmul32x4(v54, v53));
            v59 = v_fmuladd32x4(v55, v53, v_fmul32x4(v56, v52));
            v60 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v61 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
            v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 6), v_shuffle32x4(v60, v60, 1, 2, 4, 5));
            v63 = v_shuffle32x4(v59, v_shuffle32x4(v60, v59, 0, 5, 2, 3), 2, 0, 5, 4);
            v64 = v_fadd32x4(v62, v_shuffle32x4(v60, v60, 0, 1, 6, 4));
            v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v60, v62), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = rsqrtps(v65);
            v67 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
            v68 = v_fadd32x4(v63, v67);
            v69 = v_fsub32x4(v63, v67);
            v70 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
            v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v65, v_fmul32x4(v66, v66)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v72 = v_shuffle32x4(v68, v69, 4, 1, 2, 3);
            v73 = (uint32_t)v71;
            v74 = (uint32_t)v60;
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
            v77 = (uint32_t)v_fcmp_olt32x4(0, v64);
            v78 = *(uint128_t *)(v49 + 16);
            v79 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_shuffle32x4(v69, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v76) & v_fcmp_olt32x4(v75, v76), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v69, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v61), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v70, v70, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
            v80 = v_fround_rtz32x4(v_fmul32x4(v33, v78));
            v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
            v82 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v84 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v83, v83, 1, 3), v82);
            v85 = v_fmuladd32x4(v35, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v84, v84, 2, 0, 5, 7)));
            v86 = v_fadd32x4(v85, v85);
            v87 = v_fmuladd32x4(v35, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmuladd32x4(v34, v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmuladd32x4(v36, v86, v84)));
            v88 = v_fround_rtz32x4(v_fmul32x4(v87, v33));
            v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
            v90 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), ((uint128_t)v89 << 64) | v89, 0, 1, 2, 4);
            v91 = v_shuffle32x4(v_fadd32x4(v90, v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v8)), v90, 0, 1, 2, 7);
            v92 = v_fround_rtz32x4(v_fmul32x4(v91, v33));
            v93 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
            v94 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = v_shuffle32x4(v94, v79, 0, 5, 2, 7);
            v96 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v91), 0, 1, 2, 7);
            v97 = v_shuffle32x4(v94, v79, 4, 1, 2, 7);
            v98 = v27 + v48;
            v99 = v98 + 16;
            *(uint128_t *)v99 = v96;
            v100 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v79, v94, 1, 2), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v95, v95, 3, 2, 5, 4), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v79, v36))));
            *(uint128_t *)v98 = v100;
            v101 = v_shuffle32x4(v_fsub32x4(v96, v45), v_sub16x8(v96, v45), 0, 1, 2, 7);
            v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v103 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v102, v102, 1, 3), v101);
            v104 = v_fmuladd32x4(v44, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v42));
            v105 = v_fadd32x4(v104, v104);
            v106 = v_fmuladd32x4(v44, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmuladd32x4(v42, v_shuffle32x4(v105, v105, 2, 0, 5, 7), v_fmuladd32x4(v32, v105, v103)));
            v107 = v_fround_rtz32x4(v_fmul32x4(v106, v33));
            v108 = v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
            *(uint128_t *)v99 = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), ((uint128_t)v108 << 64) | v108, 0, 1, 2, 4);
            v109 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
            v110 = v_shuffle32x4(v109, v100, 0, 5, 2, 7);
            v111 = v_shuffle32x4(v109, v100, 4, 1, 2, 7);
            *(uint128_t *)v98 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v100, v109, 1, 2), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v100, v32))));
            if (__builtin_expect(!!((v47 & 1) != 0), 0)) {
                v46 = 1;
                v47 = 0;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_141bbc260(struct s_141bbc260_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v38, *v59, *v88, *v102;
    uint128_t v2, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v89, v90,
        v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117;
    struct s_141bbc260_32 *v5, *v6;
    uint8_t v33, v36, v37;
    struct s_141bbc260_33 *v34;
    uint64_t v35, v53, v80, v96, v118;

    v1 = (void *)a1 + 16;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = (struct s_141bbc260_32 *)a1->f0x0_64;
    sub_14546b690(a1, sub_141bbc980(a2));
    v6 = (struct s_141bbc260_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v7 = *(uint128_t *)&v6->f0x40_32;
        v8 = *(uint128_t *)((void *)v6 + 80);
        v9 = *(uint128_t *)((void *)v6 + 96);
        v10 = *(uint128_t *)((void *)v6 + 112);
        v11 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
        v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
        v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
        v19 = v_fadd32x4(v16, v18);
        v20 = v_fsub32x4(v16, v18);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v6->f0x68_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
        v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        v26 = (uint32_t)v21;
        v27 = v6->f0x40_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v6->f0x54_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
        v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v23) & v_fcmp_olt32x4(v28, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
        *(uint128_t *)v1 = v32;
        *(uint128_t *)v3 = v10;
        if (v6->f0x30_8 != 3) {
            v33 = 0;
        } else {
            v34 = (struct s_141bbc260_33 *)sub_1450f21c0(v6->f0x9c_32);
            if (__builtin_expect(!!(v34 == NULL), 0)) {
                v35 = 0;
            } else {
                v35 = sub_144ead4e0(v34->f0x8_64, v34->f0x28_64);
            }
            a1->f0x71_8 = v35;
            v36 = a1->f0x71_8;
            v33 = v36 != (uint8_t)v35;
        }
    } else {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0x3f80000000000000;
        *(uint128_t *)v3 = 0;
        v10 = 0;
        v32 = u128(0x3f80000000000000, 0x0);
        v33 = 0;
    }
    v37 = v6 != v5;
    if (a1->f0x70_8 == 1 && (v33 | v37) != 0) {
        v38 = (void *)a1 + 64;
        v39 = *(uint128_t *)v38;
        v40 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v4);
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v39);
        v48 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v49 = v_fmuladd32x4(v48, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v40));
        v50 = v_fadd32x4(v49, v49);
        v51 = v_fadd32x4(v_fmuladd32x4(v41, v50, v47), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v40)));
        v52 = v_fround_rtz32x4(v_fmul32x4(v43, v51));
        v53 = v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v54 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), ((uint128_t)v53 << 64) | v53, 0, 1, 2, 4);
        v55 = v_shuffle32x4(v_fadd32x4(v45, v54), v54, 0, 1, 2, 7);
        v56 = v_fround_rtz32x4(v_fmul32x4(v43, v55));
        v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
        v58 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v55), 0, 1, 2, 7);
        *(uint128_t *)v38 = v58;
        v59 = (void *)a1 + 48;
        v60 = *(uint128_t *)v59;
        v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        v62 = v_shuffle32x4(v61, v60, 0, 5, 2, 7);
        v63 = v_shuffle32x4(v61, v60, 4, 1, 2, 7);
        v64 = (uint32_t)v2;
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
        v67 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
        v68 = v_fmuladd32x4(v67, v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v66, v_shuffle64x2(v60, v61, 1, 2), v_fmuladd32x4(v65, v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v41, v60))));
        *(uint128_t *)v59 = v68;
        v69 = v_shuffle32x4(v_fsub32x4(v58, v10), v_sub16x8(v58, v10), 0, 1, 2, 7);
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v71 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v69);
        v72 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
        v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v74 = v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7));
        v75 = v_fmuladd32x4(v74, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v73));
        v76 = v_fadd32x4(v75, v75);
        v77 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
        v78 = v_fadd32x4(v_fmuladd32x4(v77, v76, v71), v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v73)));
        v79 = v_fround_rtz32x4(v_fmul32x4(v43, v78));
        v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
        *(uint128_t *)v38 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
        v81 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = v_shuffle32x4(v81, v68, 4, 1, 2, 7);
        v83 = v_shuffle32x4(v81, v68, 0, 5, 2, 7);
        v84 = (uint32_t)v32;
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
        v87 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6));
        *(uint128_t *)v59 = v_fmuladd32x4(v87, v_shuffle32x4(v82, v82, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v86, v_shuffle64x2(v68, v81, 1, 2), v_fmuladd32x4(v85, v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v77, v68))))));
        v88 = (void *)a1 + 96;
        v89 = *(uint128_t *)v88;
        v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v91 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v89);
        v92 = v_fmuladd32x4(v48, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v40));
        v93 = v_fadd32x4(v92, v92);
        v94 = v_fadd32x4(v_fmuladd32x4(v41, v93, v91), v_fmuladd32x4(v48, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v40)));
        v95 = v_fround_rtz32x4(v_fmul32x4(v43, v94));
        v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
        v97 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), ((uint128_t)v96 << 64) | v96, 0, 1, 2, 4);
        v98 = v_shuffle32x4(v_fadd32x4(v97, v45), v97, 0, 1, 2, 7);
        v99 = v_fround_rtz32x4(v_fmul32x4(v43, v98));
        v100 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
        v101 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v98), 0, 1, 2, 7);
        *(uint128_t *)v88 = v101;
        v102 = (void *)a1 + 80;
        v103 = *(uint128_t *)v102;
        v104 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
        v105 = v_shuffle32x4(v104, v103, 0, 5, 2, 7);
        v106 = v_shuffle32x4(v104, v103, 4, 1, 2, 7);
        v107 = v_fmuladd32x4(v_shuffle32x4(v106, v106, 1, 0, 7, 6), v67, v_fmuladd32x4(v_shuffle64x2(v103, v104, 1, 2), v66, v_fmuladd32x4(v_shuffle32x4(v105, v105, 3, 2, 5, 4), v65, v_fmul32x4(v103, v41))));
        *(uint128_t *)v102 = v107;
        v108 = v_shuffle32x4(v_fsub32x4(v101, v10), v_sub16x8(v101, v10), 0, 1, 2, 7);
        v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v110 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108);
        v111 = v_fmuladd32x4(v74, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v73, v_shuffle32x4(v110, v110, 2, 0, 5, 7)));
        v112 = v_fadd32x4(v111, v111);
        v113 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
        v114 = v_shuffle32x4(v113, v107, 0, 5, 2, 7);
        v115 = v_shuffle32x4(v113, v107, 4, 1, 2, 7);
        v116 = v_fadd32x4(v_fmuladd32x4(v77, v112, v110), v_fmuladd32x4(v74, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v73, v_shuffle32x4(v112, v112, 2, 0, 5, 7))));
        v117 = v_fround_rtz32x4(v_fmul32x4(v43, v116));
        v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
        *(uint128_t *)v88 = v_shuffle32x4(v_shuffle32x4(v116, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v116), 4, 5, 2, 3), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
        *(uint128_t *)v102 = v_fmuladd32x4(v87, v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v86, v_shuffle64x2(v107, v113, 1, 2), v_fmuladd32x4(v85, v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v77, v107))))));
    }
    return;
}

void *sub_141bbc980(uint32_t a1)
{
    struct s_141bbc980_32 *v1;
    struct s_141bbc980_33 *v2;

    v1 = (struct s_141bbc980_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141bbc980_33 *)sub_144de6230(a1);
    if (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        return (void *)v2;
    }
    v2 = (struct s_141bbc980_33 *)sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
    if (v2 != NULL) {
        return (void *)v2;
    }
    if ((v1->f0xb79_8 & 8) != 0) {
        return sub_1450021b0(v1->f0x688_64);
    }
    return NULL;
}
