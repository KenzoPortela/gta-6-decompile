#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549d580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/peds/peds_140c32750.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/task/ai_144ed0cc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void class_1465468b0::vf4(struct s_1400016d0_33 *a2)
{
    struct s_14549d580_32 *v1;
    uint32_t v2, v3, v118, v119, v121, v132, v138, v141, v142;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    float v35, v36, v37, v38;
    bool v113;
    uint64_t v114, v115, v122, v123, v124, v126, v128, v129, v130, v133, v135, v137, v139, v140;
    uint8_t v116, v134, v136;
    struct s_14549d580_33 *v117;
    struct s_14549d580_34 *v120;
    struct s_14549d580_35 *v125;
    void *v127;
    struct s_1400746e0_0 *v131;
    uint8_t local_124[12];
    uint8_t local_118[48];

    v1 = (struct s_14549d580_32 *)sub_144ebbf10(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 1) != 0) {
            VCALL(a2, 26)(a2, this->f0x38_32, local_118);
            v2 = this->f0x30_32 & 7;
            if (v2 > 5) {
                v3 = this->f0x10_32;
            } else if (lshr32(9, v2) & 1) {
                v4 = *(uint128_t *)&local_118[32];
                v5 = *(uint128_t *)&local_118[16];
                v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
                v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v13 = (uint32_t)v10;
                v14 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v11, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
                v20 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12));
                v21 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
                v22 = rcpps(v21);
                v23 = v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22));
                v24 = (uint32_t)v20;
                v25 = v_fmuladd32x4(v_fneg32x4(v19), v19, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v26 = rsqrtps(v25);
                v27 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v28 = v_fcmp_ugt32x4(v_fadd32x4(v27, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v27));
                v29 = v_select32x4(v28, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), v10, 1, 3), v_shuffle64x2(v10, v19, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v23));
                v30 = v_select32x4(v28, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v19, 1, 3), v19, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23));
                v31 = rcpps(v29);
                v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v30);
                v33 = rcpps(v32);
                v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v35 = as_f32((uint32_t)v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32));
                v36 = v35 * v35;
                v37 = v36 * v36;
                v38 = f32_fma(v37 * v37 * v35, f32_fma(v36, f32_fma(v36, f32_fma(v36, f32_fma(v36, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v36 * v35, f32_fma(v36, f32_fma(v36, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v34 & (((uint32_t)v32 & 0x80000000) | 0x3fc90fdb)) + v35));
                v3 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v30)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v38 + as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v38), 0, 32)));
            } else if (lshr32(18, v2) & 1) {
                v39 = *(uint128_t *)&local_118[32];
                v40 = *(uint128_t *)&local_118[16];
                v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = rsqrtps(v43);
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v39);
                v46 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                v47 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                v48 = (uint32_t)v45;
                v49 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_fmul32x4(v46, v_shuffle32x4(v40, v40, 1, 2, 4, 7)));
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v54 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
                v55 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v47));
                v56 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
                v57 = rcpps(v56);
                v58 = (uint32_t)v55;
                v59 = v_fmuladd32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57));
                v60 = v_fmuladd32x4(v_fneg32x4(v54), v54, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v61 = rsqrtps(v60);
                v62 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v63 = v_fcmp_ugt32x4(v_fadd32x4(v62, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v62, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v64 = v_select32x4(v63, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60), v45, 1, 3), v_shuffle64x2(v45, v54, 1, 2), 2, 0, 6, 4), v_fmul32x4(v59, v_shuffle32x4(v48, v48, 0, 0, 0, 0)));
                v65 = v_select32x4(v63, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v55, v54, 1, 3), v54, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v59));
                v66 = rcpps(v64);
                v67 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v65);
                v69 = rcpps(v68);
                v70 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v71 = v_select32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)), v68);
                v72 = v_fmul32x4(v71, v71);
                v73 = v_fmul32x4(v72, v72);
                v74 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v70, v71)));
                v75 = v_select32x4(v63, v_select32x4(v_fcmp_oeq32x4(v64, v67), v_select32x4(v_fcmp_olt32x4(0, v65), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v67), v_fadd32x4(v74, v_select32x4(v_fcmp_olt32x4(v65, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v74)), v_fmul32x4(v56, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
                v3 = v_shuffle32x4(v75, v75, 1, 1, 3, 3);
            } else {
                v76 = *(uint128_t *)&local_118[32];
                v77 = *(uint128_t *)&local_118[16];
                v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v76);
                v83 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                v84 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                v85 = (uint32_t)v82;
                v86 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_fmul32x4(v83, v_shuffle32x4(v77, v77, 1, 2, 4, 7)));
                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                v91 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
                v92 = v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v84));
                v93 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
                v94 = rcpps(v93);
                v95 = v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94));
                v96 = (uint32_t)v92;
                v97 = v_fmuladd32x4(v_fneg32x4(v91), v91, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v98 = rsqrtps(v97);
                v99 = v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v100 = v_fcmp_ugt32x4(v_fadd32x4(v99, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v99, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v101 = v_select32x4(v100, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97), v82, 1, 3), v_shuffle64x2(v82, v91, 1, 2), 2, 0, 6, 4), v_fmul32x4(v95, v_shuffle32x4(v85, v85, 0, 0, 0, 0)));
                v102 = v_select32x4(v100, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v92, v91, 1, 3), v91, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v95));
                v103 = rcpps(v101);
                v104 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
                v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v102);
                v106 = rcpps(v105);
                v107 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v108 = v_select32x4(v107, v_fmuladd32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)), v105);
                v109 = v_fmul32x4(v108, v108);
                v110 = v_fmul32x4(v109, v109);
                v111 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v107 & ((v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v108)));
                v112 = v100 & v_select32x4(v_fcmp_oeq32x4(v101, v104), v_select32x4(v_fcmp_olt32x4(0, v102), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v101, v104), v_fadd32x4(v111, v_select32x4(v_fcmp_olt32x4(v102, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v111));
                v3 = v_shuffle32x4(v112, v112, 2, 3, 4, 5);
            }
            *(uint32_u *)local_124 = v3;
            if ((uint16_t)_fdtest(local_124)   != 2) {
                *(uint32_u *)local_124 = v3;
                if ((int16_t)_fdtest(local_124)   <= 0) {
                    this->f0x10_32 = v3;
                }
            }
            return;
        }
    }
    ((struct class_1465468e0 *)((struct class_1465468e0 *)this))->vf4(a2);
    v113 = !(as_f32(this->f0xc_32 & 0x7fffffff) > this->f0x530_f32 * 33.0f);
    v114 = sub_1450568f0(this, a2);
    v115 = (uint32_t)v114;
    v116 = (uint8_t)v114 | v113;
    v117 = (struct s_14549d580_33 *)sub_144e25990(a2->f0x9c_32);
    v118 = this->f0x4d4_32;
    v119 = this->f0x504_32;
    v120 = (struct s_14549d580_34 *)v117->f0x18_64;
    if ((uint8_t)sub_144ed0ce0(v118, v119) != 0) {
        if (v116 != 0) {
            v121 = v118;
            v122 = 0;
        } else {
            v122 = (v115 & 0xffffffffffffff00) | 1;
            if (v119 != 0) {
                v123 = 0;
                do {
                    v124 = sub_144e25cf0(v120, *(uint32_u *)(this->f0x508_64 + (v123 << 2)));
                    if ((uint16_t)v124 != 0xffff) {
                        v122 = (v122 & 0xffffffffffffff00) | ((uint8_t)v122 & ((uint8_t)sub_145056aa0(((struct s_140007c20_0 *)(v120->f0x170_64)), (uint16_t)v124) ^ 1));
                    }
                    v123 = v123 + 1;
                } while (v123 < this->f0x504_32);
            }
            v125 = (struct s_14549d580_35 *)this->f0x70_64;
            *(ptr_u *)&local_124[4] = a2;
            if (v125 != NULL) {
                if (v125->f0x28_16 != 0) {
                    v126 = 0;
                    do {
                        v127 = (void *)v125->f0x20_64;
                        v128 = v126 * 40;
                        if (*(uint16_u *)(((char *)(v127)) + v128 + 16) == 0) goto continue_b25;
                        v129 = 0;
                        for (;;) {
                            *(uint32_u *)local_118 = 0xffffffff;
                            v130 = v129 << 2;
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v127)) + v128 + 8) + v130) != 0) {
                                v131 = (struct s_1400746e0_0 *)sub_144e25940(((struct s_140007c20_0 *)(v120->f0x170_64)), v120->f0x1a0_64);
                                if ((uint8_t)sub_1400746e0(v131, *(uint32_u *)(*(uint64_u *)(v125->f0x20_64 + v128 + 8) + v130), local_118) != 0) {
                                    v132 = *(uint32_u *)local_118;
                                    v133 = sub_144e25cf0(v120, v132);
                                    if (v132 != -1) {
                                        v122 = (v122 & 0xffffffffffffff00) | ((uint8_t)v122 & ((uint8_t)sub_145056aa0(((struct s_140007c20_0 *)(v120->f0x170_64)), (uint16_t)v133) ^ 1));
                                    }
                                }
                            }
                            v125 = (struct s_14549d580_35 *)this->f0x70_64;
                            v129 = v129 + 1;
                            v127 = (void *)v125->f0x20_64;
                            if (v129 >= *(uint16_u *)(((char *)(v127)) + v128 + 16)) break;
                        }
                    continue_b25:
                        v126 = v126 + 1;
                    } while (v126 < v125->f0x28_16);
                }
            }
            v121 = this->f0x4d4_32;
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_124[4]));
        }
        if (v121 != 0) {
            v134 = (uint8_t)v122 & 1;
            v135 = 0;
            do {
                sub_140c32750(v120, *(uint32_u *)(this->f0x4d8_64 + (v135 << 2)), 1, v134);
                v135 = v135 + 1;
            } while (v135 < this->f0x4d4_32);
        }
        if (this->f0x504_32 != 0) {
            v136 = (uint8_t)v122 & 1;
            v137 = 0;
            do {
                sub_140c32750(v120, *(uint32_u *)(this->f0x508_64 + (v137 << 2)), 0, v136);
                v137 = v137 + 1;
            } while (v137 < this->f0x504_32);
        }
    } else {
        if (v116 == 0) {
            v138 = this->f0x4c4_32;
            v122 = (v115 & 0xffffffffffffff00) | 1;
            if (v138 != 0xffff) {
                v139 = sub_144e25cf0(v120, v138);
                if ((uint16_t)v139 != 0xffff) {
                    v140 = sub_145056aa0(((struct s_140007c20_0 *)(v120->f0x170_64)), (uint16_t)v139);
                    v122 = ((uint64_t)(uint32_t)v140 & 0xffffffffffffff00) | ((uint8_t)v140 ^ 1);
                }
            }
        } else {
            v122 = 0;
        }
        v141 = this->f0x4c0_32;
        if (v141 != 0xffff) {
            sub_140c32750(v120, v141, 1, (uint8_t)v122);
        }
        v142 = this->f0x4c4_32;
        if (v142 != 0xffff) {
            sub_140c32750(v120, v142, 0, (uint8_t)v122);
        }
    }
    sub_140c32780(this, a2, (uint32_t)((v122 & 0xffffffffffffff00) | ((uint8_t)v122 & 1))); return;
}
