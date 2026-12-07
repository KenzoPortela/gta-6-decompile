#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081b300.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/peds/peds_140824c60.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

int32_t sub_14081b300(struct class_14655f2f0 *a1, struct s_144fde660_0 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103;
    uint64_t v34, v56, v87;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (void *)a5;
    sub_144fde390(a2, local_178, 0);
    sub_140824c60(local_108, a1, a3, __noarg);
    v2 = *(uint128_t *)local_108;
    v3 = *(uint128_t *)&local_108[16];
    v4 = *(uint128_t *)&local_108[32];
    v5 = *(uint32_u *)&local_108[40];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_108[48];
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v16 = v_fadd32x4(v15, v10);
    v17 = v_fsub32x4(v15, v10);
    v18 = *(uint128_t *)local_178;
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v22 = (uint32_t)v_fcmp_olt32x4(0, v12);
    v23 = (uint32_t)v19;
    v24 = v_fmuladd32x4(v2, v2, v_fmuladd32x4(v3, v3, v_fmul32x4(v4, v4)));
    v25 = *(uint128_t *)&local_178[32];
    v26 = *(uint32_u *)local_108;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = *(uint32_u *)&local_108[20];
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_select32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v6) & v_fcmp_olt32x4(v29, v6), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
    v33 = v_fround_rtz32x4(v_fmul32x4(v32, v7));
    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
    v36 = *(uint128_t *)&local_178[16];
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v35), v25);
    v39 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v40 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
    v41 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
    v42 = v_fadd32x4(v41, v41);
    v43 = *(uint32_u *)&local_178[12];
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    local_188 = v36;
    local_1a8 = u128(0x8000000080000000, 0x8000000080000000);
    v45 = *(uint32_u *)local_178;
    v46 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v_shuffle32x4(v46, v30, 0, 5, 2, 7);
    v48 = *(uint32_u *)&local_178[4];
    v49 = v_shuffle32x4(v46, v30, 4, 1, 2, 7);
    v50 = *(uint32_u *)&local_178[8];
    v51 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v44, v42, v_fadd32x4(v38, v36)), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v42, v42, 2, 0, 5, 7)))), local_188, 0, 1, 2, 7);
    v52 = v_fround_rtz32x4(v_fmul32x4(v32, v51));
    v53 = rsqrtps(v24);
    v54 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle64x2(v30, v46, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 3, 2, 5, 4), v_fmul32x4(v44, v30))));
    v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    local_1b8 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v51), 0, 1, 2, 7);
    local_1c8 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v24), v25);
    v56 = sub_1408248e0(local_148, a1, __noarg, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v57 = *(uint128_t *)local_148;
    v58 = *(uint128_t *)&local_148[16];
    v59 = *(uint128_t *)&local_148[32];
    v60 = *(uint32_u *)&local_148[20];
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
    v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
    v65 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7));
    v66 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v59, 0, 5, 2, 3);
    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 4);
    v68 = rsqrtps(v65);
    v69 = v_shuffle32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v57, 2, 0, 5, 4);
    v70 = v_fadd32x4(v67, v69);
    v71 = v_fsub32x4(v69, v67);
    v72 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
    v73 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
    v74 = (uint32_t)v72;
    v75 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
    v76 = *(uint32_u *)local_148;
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = *(uint32_u *)&local_148[40];
    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
    v80 = local_1b8;
    v81 = local_1c8;
    v82 = (uint32_t)v54;
    v83 = *(uint128_t *)&local_148[48];
    v84 = (uint32_t)v_fcmp_olt32x4(0, v64);
    v85 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v77, v79) & v_fcmp_olt32x4(v61, v79), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v61), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
    v86 = v_fround_rtz32x4(v_fmul32x4(v32, v83));
    v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    v88 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
    v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v90 = v_fmul32x4(v81, v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88));
    v91 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v92 = v85 ^ local_1a8;
    local_198 = v80;
    v93 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
    v94 = v_fmuladd32x4(v93, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v91));
    v95 = v_fadd32x4(v94, v94);
    v96 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
    v97 = v_shuffle32x4(v92, v85, 0, 5, 2, 7);
    v98 = v_shuffle32x4(v92, v85, 4, 1, 2, 7);
    v99 = v_fmuladd32x4(v57, v57, v_fmuladd32x4(v58, v58, v_fmul32x4(v59, v59)));
    v100 = rsqrtps(v99);
    v101 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v96, v95, v_fadd32x4(v80, v90)), v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v91))), local_198, 0, 1, 2, 7);
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v98, v98, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v85, v92, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_fmul32x4(v85, v96))));
    v102 = v_fround_rtz32x4(v_fmul32x4(v32, v101));
    v103 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
    *(uint128_t *)(v1 + 16) = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v101), 0, 1, 2, 7);
    *(uint128_t *)(v1 + 32) = v_fmul32x4(v81, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99));
    return v56;
}
