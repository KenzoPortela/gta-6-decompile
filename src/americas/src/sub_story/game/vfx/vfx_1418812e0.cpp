#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1418812e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23490.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"

void sub_1418812e0(struct class_146697800 *a1, struct s_1418812e0_1 *a2, struct class_1466998a0 *a3)
{
    uint8_t v1, v4, v5, v8;
    bool v2, v6;
    uint64_t v3, v7, v10, v13, v18, v28, v34, v40, v51, v67, v76, v85, v94, v103, v106, v126, v129, v141,
        v145, v152;
    struct s_1418812e0_34 *v9;
    struct class_146696f80 *v11;
    uint32_t v12, v15, v21, v44, v69, v87, v99, v100, v122, v123, v142;
    struct class_146696f80 *v14;
    uint128_t v16, v19, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v35, v36, v37, v38, v39, v41,
        v42, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v88, v89,
        v90, v91, v92, v93, v95, v96, v97, v98, v101, v102, v104, v105, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v124, v125, v127, v128, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v143, v144, v146, v147, v148, v149, v150,
        v151;
    void *v17, *v33;
    struct s_1418812e0_39 *v20;
    struct s_1418812e0_40 *v43;
    struct s_1418812e0_47 *v68;
    struct s_1418812e0_42 *v86;
    uint32_t local_21c;
    uint8_t local_218[64];
    uint8_t local_1d8[20];
    uint8_t local_1c0[20];
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[28];

    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v3 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1a8))->ctor_2(a2, v4, (uint32_t)v3);
    *(ptr_u *)local_1a8 = (void *)&g_14669b0e0;
    v5 = a1->f0x60_8;
    v6 = v5 == 0;
    if (v5 < 2) {
        v7 = v6;
    } else {
        v7 = a1->f0x1060_32;
    }
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v7 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a3, v8, (uint32_t)v7);
    v9 = ((struct s_1418812e0_34 *)(*(ptr_u *)&local_1a8[8]));
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v9->f0x3b30_64 + 8))));
    v11 = ((struct class_146696f80 *)(*(ptr_u *)&local_1a8[8]));
    v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_1a8[24] << 2) + 76);
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v14 = ((struct class_146696f80 *)(*(ptr_u *)&local_108[8]));
    v15 = *(uint32_u *)(v13 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
    sub_1451e9330(v11, v12, ((struct s_14031f560_33 *)(local_1c0)), 0);
    sub_1451e9330(v14, v15, ((struct s_14031f560_33 *)(local_1d8)), 0);
    sub_1451e9330(v11, v12, ((struct s_14031f560_33 *)(&local_168)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(&local_168)), ((struct s_140003c30_33 *)(local_218)));
    v16 = *(uint128_t *)local_218;
    v17 = (void *)(uint64_t)v11->vt;
    local_21c = v12;
    v18 = ((struct class_146696f80_vtbl *)v17)->vf49(v11, v12);
    if (__builtin_expect(!!((uint8_t)v18 == 255), 0)) {
        *(ptr_u *)local_218 = (void *)&g_1462feb60;
        *(uint64_u *)&local_218[8] = 0;
        *(uint8_t *)&local_218[16] = 255;
    } else {
        v11->vt->vf9(v11, local_218, (uint32_t)v18);
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v11->f0x3b30_64 + 8))));
    v19 = v_fmul32x4(v16, u128(0xbf000000, 0xbf00000000000000));
    v20 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1c0));
    v21 = *(uint32_u *)&local_1c0[16];
    sub_14536b740(v20, *(uint64_u *)&local_1c0[8], ((struct s_14029a420_1 *)(local_218)));
    v22 = *(uint128_t *)local_218;
    v23 = *(uint128_t *)&local_218[16];
    v24 = *(uint128_t *)&local_218[32];
    v25 = *(uint128_t *)&local_218[48];
    if (v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v20->f0x8_64)))) {
        v26 = u128(0x3f80000000000000, 0x0);
        v27 = 0;
    } else {
        v28 = VCALL(v20, 30)(v20, v21);
        VCALL(v20, 33)(v20, (uint32_t)v28, local_218);
        v26 = *(uint128_t *)local_218;
        v27 = *(uint128_t *)&local_218[16];
    }
    v29 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v30 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
    v31 = (uint32_t)v19;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = (void *)(uint64_t)v11->vt;
    v34 = local_21c;
    *(uint128_t *)&local_1a8[48] = v29;
    *(uint128_t *)&local_1a8[32] = v30;
    v35 = v_fmuladd32x4(v29, v24, v_fmuladd32x4(v30, v23, v_fmuladd32x4(v32, v22, v25)));
    v36 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v37 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
    v39 = v_fadd32x4(v38, v38);
    v40 = ((struct class_146696f80_vtbl *)v33)->vf49(v11, v34);
    if (__builtin_expect(!!((uint8_t)v40 == 255), 0)) {
        *(ptr_u *)local_218 = (void *)&g_1462feb60;
        *(uint64_u *)&local_218[8] = 0;
        *(uint8_t *)&local_218[16] = 255;
    } else {
        v11->vt->vf9(v11, local_218, (uint32_t)v40);
    }
    v41 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)), v_fmuladd32x4(v39, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_fadd32x4(v27, v35)));
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v11->f0x3b30_64 + 8))));
    v42 = v_fmul32x4(v16, u128(0x3f000000, 0xbf00000000000000));
    v43 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1c0));
    v44 = *(uint32_u *)&local_1c0[16];
    sub_14536b740(v43, *(uint64_u *)&local_1c0[8], ((struct s_14029a420_1 *)(local_218)));
    v45 = *(uint128_t *)local_218;
    v46 = *(uint128_t *)&local_218[16];
    v47 = *(uint128_t *)&local_218[32];
    v48 = *(uint128_t *)&local_218[48];
    if (__builtin_expect(!!(v44 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v43->f0x8_64)))), 0)) {
        v49 = u128(0x3f80000000000000, 0x0);
        v50 = 0;
    } else {
        v51 = VCALL(v43, 30)(v43, v44);
        VCALL(v43, 33)(v43, (uint32_t)v51, local_218);
        v49 = *(uint128_t *)local_218;
        v50 = *(uint128_t *)&local_218[16];
    }
    v52 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v53 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
    v54 = (uint32_t)v42;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v57 = v_fmuladd32x4(v52, v47, v_fmuladd32x4(v53, v46, v_fmuladd32x4(v55, v45, v48)));
    v58 = v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7));
    v59 = v_fmuladd32x4(v58, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
    v60 = v_fadd32x4(v59, v59);
    v61 = v_fadd32x4(v_fmuladd32x4(v60, v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_fadd32x4(v50, v57)), v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v56)));
    sub_1415d4170(a2, &local_168);
    v62 = local_168;
    v63 = v_shuffle32x4(v_fmul32x4(v61, v62), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v41, v62), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v67 = v14->vt->vf49(v14, v15);
        if (__builtin_expect(!!((uint8_t)v67 == 255), 0)) {
            *(ptr_u *)local_218 = (void *)&g_1462feb60;
            *(uint64_u *)&local_218[8] = 0;
            *(uint8_t *)&local_218[16] = 255;
        } else {
            v14->vt->vf9(v14, local_218, (uint32_t)v67);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v14->f0x3b30_64 + 8))));
        v68 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1d8));
        v69 = *(uint32_u *)&local_1d8[16];
        sub_14536b740(v68, *(uint64_u *)&local_1d8[8], ((struct s_14029a420_1 *)(local_218)));
        v70 = *(uint128_t *)local_218;
        v71 = *(uint128_t *)&local_218[16];
        v72 = *(uint128_t *)&local_218[32];
        v73 = *(uint128_t *)&local_218[48];
        if (v69 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v68->f0x8_64)))) {
            v74 = u128(0x3f80000000000000, 0x0);
            v75 = 0;
        } else {
            v76 = VCALL(v68, 30)(v68, v69);
            VCALL(v68, 33)(v68, (uint32_t)v76, local_218);
            v74 = *(uint128_t *)local_218;
            v75 = *(uint128_t *)&local_218[16];
        }
        v77 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        v78 = v_fmuladd32x4(v52, v72, v_fmuladd32x4(v53, v71, v_fmuladd32x4(v55, v70, v73)));
        v79 = v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7));
        v80 = v_fmuladd32x4(v79, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v77, v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
        v81 = v_fadd32x4(v80, v80);
        v82 = v_fadd32x4(v75, v78);
        v83 = v_shuffle32x4(v74, v74, 3, 3, 7, 7);
        v84 = v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v77));
        v41 = v61;
    } else {
        v85 = v14->vt->vf49(v14, v15);
        if ((uint8_t)v85 == 255) {
            *(ptr_u *)local_218 = (void *)&g_1462feb60;
            *(uint64_u *)&local_218[8] = 0;
            *(uint8_t *)&local_218[16] = 255;
        } else {
            v14->vt->vf9(v14, local_218, (uint32_t)v85);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v14->f0x3b30_64 + 8))));
        v86 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1d8));
        v87 = *(uint32_u *)&local_1d8[16];
        sub_14536b740(v86, *(uint64_u *)&local_1d8[8], ((struct s_14029a420_1 *)(local_218)));
        v88 = *(uint128_t *)local_218;
        v89 = *(uint128_t *)&local_218[16];
        v90 = *(uint128_t *)&local_218[32];
        v91 = *(uint128_t *)&local_218[48];
        if (v87 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v86->f0x8_64)))) {
            v92 = u128(0x3f80000000000000, 0x0);
            v93 = 0;
        } else {
            v94 = VCALL(v86, 30)(v86, v87);
            VCALL(v86, 33)(v86, (uint32_t)v94, local_218);
            v92 = *(uint128_t *)local_218;
            v93 = *(uint128_t *)&local_218[16];
        }
        v95 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v96 = v_fmuladd32x4(v90, *(uint128_u *)&local_1a8[48], v_fmuladd32x4(v89, *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v32, v88, v91)));
        v97 = v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7));
        v98 = v_fmuladd32x4(v97, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v95, v_shuffle32x4(v96, v96, 2, 0, 5, 7)));
        v81 = v_fadd32x4(v98, v98);
        v82 = v_fadd32x4(v96, v93);
        v83 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
        v84 = v_fmuladd32x4(v97, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v95));
    }
    v99 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    v100 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (__builtin_expect(!!(v100 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
        v101 = 0;
        v102 = u128(0x3f80000000000000, 0x0);
    } else {
        v103 = VCALL(a2, 30)(a2, v100);
        VCALL(a2, 33)(a2, (uint32_t)v103, local_218);
        v101 = *(uint128_t *)&local_218[16];
        v102 = *(uint128_t *)local_218;
    }
    if (v99 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v104 = u128(0x3f80000000000000, 0x0);
        v105 = 0;
    } else {
        v106 = a3->vt->vf30(a3, v99);
        a3->vt->vf33(a3, (uint32_t)v106, local_218);
        v104 = *(uint128_t *)local_218;
        v105 = *(uint128_t *)&local_218[16];
    }
    v107 = v_fsub32x4(v41, v101);
    v108 = v_shuffle32x4(v102 ^ u128(0x8000000080000000, 0x8000000080000000), v102, 0, 1, 2, 7);
    v109 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
    v110 = v_fneg32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7));
    v111 = v_fmuladd32x4(v110, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v109, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
    v112 = v_fadd32x4(v111, v111);
    v113 = v_fadd32x4(v_fmuladd32x4(v112, v_shuffle32x4(v102, v102, 3, 3, 7, 7), v107), v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7), v109)));
    v114 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
    v115 = v_fneg32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7));
    v116 = v_fmuladd32x4(v115, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v114, v_shuffle32x4(v113, v113, 2, 0, 5, 7)));
    v117 = v_fadd32x4(v116, v116);
    v118 = v_fadd32x4(v_fmuladd32x4(v117, v_shuffle32x4(v104, v104, 3, 3, 7, 7), v_fadd32x4(v105, v113)), v_fmuladd32x4(v115, v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7), v114)));
    v119 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v118, v_fadd32x4(v_fmuladd32x4(v81, v83, v82), v84)), v62), 0, 0, 1, 2, 7);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v121) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v122 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    v123 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    if (v123 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v124 = 0;
        v125 = u128(0x3f80000000000000, 0x0);
    } else {
        v126 = a3->vt->vf30(a3, v123);
        a3->vt->vf33(a3, (uint32_t)v126, local_218);
        v124 = *(uint128_t *)&local_218[16];
        v125 = *(uint128_t *)local_218;
    }
    if (v122 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v127 = u128(0x3f80000000000000, 0x0);
        v128 = 0;
    } else {
        v129 = VCALL(a2, 30)(a2, v122);
        VCALL(a2, 33)(a2, (uint32_t)v129, local_218);
        v127 = *(uint128_t *)local_218;
        v128 = *(uint128_t *)&local_218[16];
    }
    v130 = v_fsub32x4(v_fmuladd32x4(v62, v121, v118), v124);
    v131 = v_shuffle32x4(v125 ^ u128(0x8000000080000000, 0x8000000080000000), v125, 0, 1, 2, 7);
    v132 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
    v133 = v_fneg32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7));
    v134 = v_fmuladd32x4(v133, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7), v132));
    v135 = v_fadd32x4(v134, v134);
    v136 = v_fadd32x4(v_fmuladd32x4(v135, v_shuffle32x4(v125, v125, 3, 3, 7, 7), v130), v_fmuladd32x4(v133, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v132)));
    v137 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
    v138 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
    v139 = v_fmuladd32x4(v138, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v137, v_shuffle32x4(v136, v136, 2, 0, 5, 7)));
    v140 = v_fadd32x4(v139, v139);
    v141 = sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)));
    v142 = local_21c;
    if (v142 == (uint32_t)v141) {
        v143 = 0;
        v144 = u128(0x3f80000000000000, 0x0);
    } else {
        v145 = v11->vt->vf30(v11, v142);
        v11->vt->vf33(v11, (uint32_t)v145, local_218);
        v143 = *(uint128_t *)&local_218[16];
        v144 = *(uint128_t *)local_218;
    }
    v146 = v_fsub32x4(v41, v143);
    v147 = v_shuffle32x4(v144 ^ u128(0x8000000080000000, 0x8000000080000000), v144, 0, 1, 2, 7);
    local_138 = v_fadd32x4(v_fmuladd32x4(v140, v_shuffle32x4(v127, v127, 3, 3, 7, 7), v_fadd32x4(v128, v136)), v_fmuladd32x4(v138, v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v137)));
    v148 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
    v149 = v_fneg32x4(v_shuffle32x4(v147, v147, 2, 0, 5, 7));
    v150 = v_fmuladd32x4(v149, v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fmul32x4(v148, v_shuffle32x4(v146, v146, 2, 0, 5, 7)));
    v151 = v_fadd32x4(v150, v150);
    local_118 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    local_148 = v_fadd32x4(v_fmuladd32x4(v151, v_shuffle32x4(v144, v144, 3, 3, 7, 7), v146), v_fmuladd32x4(v149, v_shuffle32x4(v151, v151, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 7), v148)));
    local_128 = u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a);
    v152 = sub_1450141d0(((struct class_1465ec0c0 *)(local_1a8)));
    sub_141881e80(a2, (uint32_t)v152, &local_148, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)));
    return;
}

void sub_141881e80(struct s_141881e80_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141881e80_32 *v1;
    uint8_t v2;
    uint32_t v3, v9, v12, v15;
    uint64_t v4, v7, v10, v13, v14, v16, v17, v20;
    struct s_141881e80_36 *v5;
    struct s_144efb860_0 *v6;
    struct s_141881e80_38 *v8;
    struct s_141881e80_40 *v11;
    void *v18, *v19, *v21;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[28];

    v1 = (struct s_141881e80_32 *)a1->f0x3b30_64;
    local_130 = a4;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + (int32_t)(a2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_60))->ctor_2(a1, v2, a2);
    *(ptr_u *)local_60 = (void *)&g_14669b0e0;
    v3 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 56);
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 0x3b30) + 8))));
    v5 = ((struct class_146696f80 *)(*(ptr_u *)&local_60[8]));
    v6 = ((struct class_146696f80 *)(*(ptr_u *)(v5->f0x3b30_64 + 8)));
    local_134 = *(uint32_u *)(v4 + ((int64_t)*(int32_u *)&local_60[24] << 2) + 60);
    v7 = sub_144f62e80(v6);
    v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_60[8]));
    v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_60[24] << 2) + 68);
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8))));
    v11 = ((struct class_146696f80 *)(*(ptr_u *)&local_60[8]));
    v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_60[24] << 2) + 76);
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))), 0)) {
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_c8[16] = 0;
    } else {
        v13 = VCALL(a1, 30)(a1, v3);
        VCALL(a1, 33)(a1, (uint32_t)v13, local_c8);
    }
    v14 = sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)));
    v15 = local_134;
    if (__builtin_expect(!!(v15 == (uint32_t)v14), 0)) {
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_e8[16] = 0;
    } else {
        v16 = VCALL(v5, 30)(v5, v15);
        VCALL(v5, 33)(v5, (uint32_t)v16, local_e8);
    }
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0x3f80000000000000;
        *(uint128_t *)&local_108[16] = 0;
    } else {
        v17 = VCALL(v8, 30)(v8, v9);
        VCALL(v8, 33)(v8, (uint32_t)v17, local_108);
    }
    v18 = (void *)a6;
    v19 = (void *)a5;
    if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0x3f80000000000000;
        *(uint128_t *)&local_128[16] = 0;
    } else {
        v20 = VCALL(v11, 30)(v11, v12);
        VCALL(v11, 33)(v11, (uint32_t)v20, local_128);
    }
    v21 = (void *)local_130;
    local_78 = *(uint128_t *)v18;
    local_88 = *(uint128_t *)v19;
    local_98 = *(uint128_t *)v21;
    local_a8 = *(uint128_t *)a3;
    sub_1418821a0(((struct s_14133ea40_1 *)(local_60)), ((struct s_14007c4d0_32 *)(local_c8)), ((struct s_14007c4d0_32 *)(local_e8)), ((struct s_14007c4d0_32 *)(local_108)), ((uint64_t)(local_128)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), 20, ((uint64_t)(&local_78)));
    sub_144e23490(v5, local_134, local_e8);
    sub_144e23490(v8, v9, local_108);
    sub_144e23490(v11, v12, local_128);
    return;
}

void sub_1418821a0(struct s_1418821a0_0 *a1, struct s_1418821a0_1 *a2, struct s_1418821a0_2 *a3, struct s_1418821a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    void *v1, *v26, *v34, *v36, *v47, *v57, *v62, *v213;
    struct s_1418821a0_33 *v2;
    uint64_t v3, v6, v9, v11, v60;
    struct s_1418821a0_32 *v4, *v7;
    struct s_1418821a0_34 *v5;
    uint32_t v8, v180, v197;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v35, v37, v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v59, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236;
    uint8_t v41;
    struct s_14540f230_0 *v179;
    struct s_14540f230_0 *v196;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[112];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)a6;
    v2 = (struct s_1418821a0_33 *)a5;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v4 = (struct s_1418821a0_32 *)a1->f0x8_64;
    local_304 = *(uint32_u *)(v3 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 60);
    v5 = (struct s_1418821a0_34 *)v4->f0x3b30_64;
    local_2f0 = (uint64_t)v4;
    v6 = sub_144f62e80(((struct class_146696f80 *)(v5->f0x8_64)));
    v7 = (struct s_1418821a0_32 *)a1->f0x8_64;
    v8 = *(uint32_u *)(v6 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 68);
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v7->f0x3b30_64 + 8))));
    v10 = *(uint128_t *)a4;
    v11 = (int32_t)a1->f0x18_32;
    local_2f8 = (uint64_t)v7;
    local_308 = v8;
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    local_30c = *(uint32_u *)(v9 + (v11 << 2) + 76);
    v14 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v12, 0x3f800000));
    local_300 = a1->f0x8_64;
    v15 = v_fadd32x4(v14, v14);
    v16 = a4->f0xc_32;
    v17 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    v18 = *(uint128_t *)v1;
    v19 = *(uint128_t *)v2;
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v21 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
    v23 = v_fadd32x4(v22, v22);
    v24 = v2->f0xc_32;
    v25 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)));
    v26 = ((char *)((void *)v2)) + 16;
    v27 = v_fadd32x4(v25, *(uint128_u *)v26);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
    sub_144e48c60(v7, v8, &local_138);
    v33 = v_fadd32x4(v32, local_138);
    VCALL(a1, 11)(a1, &local_148);
    v34 = (void *)a7;
    v35 = v_fmuladd32x4(v32, u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e), local_148);
    v36 = ((char *)((void *)a3)) + 16;
    v37 = *(uint128_t *)v36;
    local_2e8 = v17;
    local_168 = v17;
    local_178 = v_fsub32x4(*(uint128_t *)v34, v37);
    sub_1416700e0(&local_158, &local_178, &local_168);
    v38 = local_158;
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = ~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v38, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v38, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7;
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_olt32x4(v42, v_fmul32x4(v33, v33));
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v38);
    v46 = v_fmul32x4(v33, v45);
    VCALL(a1, 7)(a1, &local_188, v44, v46);
    v47 = (void *)a8;
    v48 = (uint32_t)-(int32_t)(v41 == 0);
    v49 = v_fadd32x4(v37, v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v33, local_188, v37), v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v35, v35), v42), v_fmul32x4(v35, v45), v_select32x4(v44, v46, v38))));
    v50 = v_fsub32x4(v49, v27);
    local_2d8 = v49;
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
    v56 = *(uint128_t *)v47;
    *(v256_u *)&local_1f8[80] = *(v256_u *)a3;
    *(v256_u *)&local_1f8[48] = *(v256_u *)a4;
    *(v256_u *)&local_1f8[16] = *(v256_u *)v2;
    if ((v_fcmp_uge32x4(v56, v55) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v57 = (void *)a10;
        v58 = v_fmul32x4(v35, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        local_2b8 = v58;
        local_2c8 = v_fmul32x4(v58, v58);
        v59 = *(uint128_t *)v26;
        v60 = 1;
        for (;;) {
            v61 = v_fsub32x4(v27, *(uint128_u *)v36);
            v62 = ((char *)((void *)a4)) + 16;
            v63 = v_fsub32x4(v27, *(uint128_u *)v62);
            v64 = local_2e8;
            local_208 = v_fsub32x4(v27, v59);
            *(uint128_t *)local_1f8 = v64;
            local_218 = v63;
            local_278 = v61;
            sub_141883060(&local_278, &local_218, &local_208, local_1f8, ((uint64_t)(local_128)));
            v65 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v69 = v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
            local_228 = v_select32x4(v_fcmp_olt32x4(local_2c8, v67), v_fmul32x4(v69, local_2b8), v_select32x4(v_fcmp_olt32x4(v67, 0), v_fmul32x4(v69, 0), v50));
            sub_141883030(&local_238, ((struct s_1403a70e0_0 *)(local_128)), &local_228);
            v70 = local_238;
            v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v75 = v_fmul32x4(v70, *(uint128_u *)v57);
            local_288 = v55;
            v76 = *(uint128_t *)a3;
            v77 = (uint128_t)as_u32(as_f32((uint32_t)v75) * 0.5f);
            v78 = (uint128_t)as_u32(as_f32((uint32_t)v75) * 0.31830987f);
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = v_fadd32x4(v79, (v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
            v81 = v_ftosi_rtz32x4(v80);
            v82 = v_sitof32x4(v81);
            v83 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v77, v77, 0, 0, 0, 0)));
            local_2a8 = u128(0x100000001, 0x100000001);
            v84 = v_fmul32x4(v83, v83);
            v85 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
            v86 = v81 & u128(0x100000001, 0x100000001);
            v87 = local_2e8;
            v88 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v89 = v_select32x4(v_sub32x4(0, v86), v85, v88);
            v90 = v_select32x4(v_eq32x4(v86, 0), v85, v88);
            v91 = v_select32x4(v_eq32x4(v_sub32x4(v81, v_eq32x4(v80, v80)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000));
            v92 = v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), v87);
            v93 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
            v94 = v_shuffle32x4(v93, v76, 0, 5, 2, 7);
            v95 = (uint32_t)v92;
            v96 = v_shuffle32x4(v93, v76, 4, 1, 2, 7);
            v97 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v99 = v_fadd32x4(v98, v_shuffle32x4(v75, v75, 2, 2, 6, 6));
            v100 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v96, v96, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle64x2(v76, v93, 1, 2), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v76))));
            v101 = *(uint128_t *)a4;
            v102 = (uint128_t)as_u32(as_f32((uint32_t)v98) * 0.31830987f);
            v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
            v104 = (uint128_t)as_u32(as_f32((uint32_t)v98) * 0.5f);
            v105 = v_fmul32x4(v100, v100);
            local_298 = v100;
            v106 = v_ftosi_rtz32x4(v_fadd32x4(v103, (v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v107 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v108 = v_sitof32x4(v106);
            v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v110 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v108, v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v104, v104, 0, 0, 0, 0)));
            v111 = v_fmul32x4(v110, v110);
            v112 = v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v113 = local_2a8;
            v114 = v_fmuladd32x4(v_fmul32x4(v111, v110), v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v110);
            v115 = v106 & v113;
            v116 = v_select32x4(v_eq32x4(v115, 0), v114, v112);
            v117 = v_select32x4(v_sub32x4(0, v115), v114, v112);
            v118 = v_select32x4(v_eq32x4(v_sub32x4(v106, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000));
            v119 = v_fmul32x4(v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000)), v87);
            v120 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
            v121 = v_shuffle32x4(v120, v101, 0, 5, 2, 7);
            v122 = (uint32_t)v119;
            v123 = v_shuffle32x4(v120, v101, 4, 1, 2, 7);
            v124 = v_fmul32x4(v99, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v125 = rsqrtps(v109);
            v126 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125);
            v127 = v_fmuladd32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle64x2(v101, v120, 1, 2), v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v121, v121, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), v101))));
            v128 = v_ftosi_rtz32x4(v_fadd32x4(v124, (v124 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v129 = v_sitof32x4(v128);
            v130 = v128 & v113;
            v131 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v129, v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v99, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v132 = v_fmul32x4(v131, v131);
            v133 = v_fmuladd32x4(v_fmul32x4(v132, v131), v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v131);
            v134 = v_fmul32x4(v127, v127);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v138 = v_select32x4(v_eq32x4(v130, 0), v133, v137);
            v139 = v_select32x4(v_sub32x4(0, v130), v133, v137);
            v140 = *(uint128_t *)v2;
            v141 = local_298;
            v142 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
            v143 = v_select32x4(v_eq32x4(v_sub32x4(v128, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000));
            v144 = v_fmul32x4(v87, v_select32x4(v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0), v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v145 = v_shuffle32x4(v142, v140, 0, 5, 2, 7);
            v146 = (uint32_t)v144;
            v147 = rsqrtps(v136);
            v148 = v_fmul32x4(v141, v126);
            v149 = v_fmuladd32x4(v_fneg32x4(v141), v126, u128(0x8000000080000000, 0x8000000080000000));
            v150 = a2->f0xc_32;
            v151 = v_shuffle32x4(v142, v140, 4, 1, 2, 7);
            v152 = v_shuffle32x4(v149, v148, 0, 5, 2, 7);
            v153 = v_shuffle32x4(v149, v148, 4, 1, 2, 7);
            v154 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_shuffle32x4(v151, v151, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_shuffle64x2(v140, v142, 1, 2), v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v145, v145, 3, 2, 5, 4), v_fmul32x4(v140, v_shuffle32x4(v143, v143, 3, 3, 7, 7)))));
            v155 = a2->f0x0_32;
            v156 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147);
            v157 = a2->f0x4_32;
            v158 = v_fmul32x4(v127, v156);
            v159 = v_fmuladd32x4(v_fneg32x4(v127), v156, u128(0x8000000080000000, 0x8000000080000000));
            v160 = (uint32_t)v148;
            v161 = v_fmul32x4(v154, v154);
            v162 = a2->f0x8_32;
            v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v164 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0)), v_shuffle32x4(v153, v153, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_shuffle64x2(v148, v149, 1, 2), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v152, v152, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v148))))));
            v165 = v_shuffle32x4(v159, v158, 0, 5, 2, 7);
            v166 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v167 = v_shuffle32x4(v159, v158, 4, 1, 2, 7);
            v168 = rsqrtps(v166);
            v169 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6)), v_shuffle32x4(v167, v167, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle64x2(v158, v159, 1, 2), v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v165, v165, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v158, v_shuffle32x4(v148, v148, 3, 3, 7, 7)))))));
            v170 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168);
            v171 = v_fmul32x4(v154, v170);
            v172 = v_fmuladd32x4(v_fneg32x4(v154), v170, u128(0x8000000080000000, 0x8000000080000000));
            v173 = (uint32_t)v158;
            v174 = v_shuffle32x4(v172, v171, 0, 5, 2, 7);
            v175 = v_shuffle32x4(v172, v171, 4, 1, 2, 7);
            v176 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v158, v158, 2, 2, 6, 6)), v_shuffle32x4(v175, v175, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_shuffle64x2(v171, v172, 1, 2), v_fmuladd32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_shuffle32x4(v174, v174, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v171, v_shuffle32x4(v158, v158, 3, 3, 7, 7)))))));
            sub_14540f230(((struct class_146696f80 *)(local_2f0)), local_304, &local_248);
            v177 = local_248;
            v178 = *(uint128_t *)a2;
            v179 = (struct s_14540f230_0 *)local_2f8;
            v180 = local_308;
            v181 = v_shuffle32x4(v178, v178, 1, 2, 4, 7);
            v182 = v_fneg32x4(v_shuffle32x4(v178, v178, 2, 0, 5, 7));
            v183 = v_fmuladd32x4(v182, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v181, v_shuffle32x4(v177, v177, 2, 0, 5, 7)));
            v184 = v_fadd32x4(v183, v183);
            v185 = a2->f0x4_32;
            v186 = a2->f0xc_32;
            v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
            v188 = a2->f0x8_32;
            v189 = a2->f0x0_32;
            v190 = v_fadd32x4(v_fmuladd32x4(v187, v184, v_fadd32x4(v177, *(uint128_u *)(((char *)((void *)a2)) + 16))), v_fmuladd32x4(v182, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7), v181)));
            v191 = v164 ^ u128(0x8000000080000000, 0x8000000080000000);
            v192 = v_shuffle32x4(v191, v164, 0, 5, 2, 7);
            v193 = v_shuffle32x4(v191, v164, 4, 1, 2, 7);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_shuffle64x2(v164, v191, 1, 2), v_fmuladd32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_shuffle32x4(v192, v192, 3, 2, 5, 4), v_fmul32x4(v164, v187))));
            *(uint128_t *)v36 = v190;
            sub_14540f230(v179, v180, &local_258);
            v194 = local_258;
            v195 = *(uint128_t *)a3;
            v196 = (struct s_14540f230_0 *)local_300;
            v197 = local_30c;
            v198 = v_shuffle32x4(v195, v195, 1, 2, 4, 7);
            v199 = v_fneg32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7));
            v200 = v_fmuladd32x4(v199, v_shuffle32x4(v194, v194, 1, 2, 4, 7), v_fmul32x4(v198, v_shuffle32x4(v194, v194, 2, 0, 5, 7)));
            v201 = v_fadd32x4(v200, v200);
            v202 = a3->f0x4_32;
            v203 = a3->f0xc_32;
            v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
            v205 = a3->f0x8_32;
            v206 = a3->f0x0_32;
            v207 = v_fadd32x4(v_fmuladd32x4(v204, v201, v_fadd32x4(v194, *(uint128_u *)v36)), v_fmuladd32x4(v199, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v198)));
            v208 = v169 ^ u128(0x8000000080000000, 0x8000000080000000);
            v209 = v_shuffle32x4(v208, v169, 0, 5, 2, 7);
            v210 = v_shuffle32x4(v208, v169, 4, 1, 2, 7);
            v55 = local_288;
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle32x4(v210, v210, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle64x2(v169, v208, 1, 2), v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 3, 2, 5, 4), v_fmul32x4(v169, v204))));
            *(uint128_t *)v62 = v207;
            sub_14540f230(v196, v197, &local_268);
            v211 = local_268;
            v212 = *(uint128_t *)a4;
            v213 = (void *)a6;
            v214 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
            v215 = v_fneg32x4(v_shuffle32x4(v212, v212, 2, 0, 5, 7));
            v216 = v_fmuladd32x4(v215, v_shuffle32x4(v211, v211, 1, 2, 4, 7), v_fmul32x4(v214, v_shuffle32x4(v211, v211, 2, 0, 5, 7)));
            v217 = v_fadd32x4(v216, v216);
            v218 = a4->f0x4_32;
            v219 = a4->f0xc_32;
            v220 = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
            v221 = a4->f0x8_32;
            v222 = a4->f0x0_32;
            v59 = v_fadd32x4(v_fmuladd32x4(v220, v217, v_fadd32x4(v211, *(uint128_u *)v62)), v_fmuladd32x4(v215, v_shuffle32x4(v217, v217, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v217, v217, 2, 0, 5, 7), v214)));
            v223 = v176 ^ u128(0x8000000080000000, 0x8000000080000000);
            v224 = v_shuffle32x4(v223, v176, 0, 5, 2, 7);
            v225 = v_shuffle32x4(v223, v176, 4, 1, 2, 7);
            v226 = v_fmuladd32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_shuffle32x4(v225, v225, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_shuffle64x2(v176, v223, 1, 2), v_fmuladd32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle32x4(v224, v224, 3, 2, 5, 4), v_fmul32x4(v176, v220))));
            *(uint128_t *)v2 = v226;
            *(uint128_t *)v26 = v59;
            v227 = v_shuffle32x4(v226, v226, 1, 2, 4, 7);
            v228 = *(uint128_t *)v213;
            v229 = v_fneg32x4(v_shuffle32x4(v226, v226, 2, 0, 5, 7));
            v230 = v_fmuladd32x4(v229, v_shuffle32x4(v228, v228, 1, 2, 4, 7), v_fmul32x4(v227, v_shuffle32x4(v228, v228, 2, 0, 5, 7)));
            v231 = v_fadd32x4(v230, v230);
            v27 = v_fadd32x4(v_fmuladd32x4(v231, v_shuffle32x4(v226, v226, 3, 3, 7, 7), v_fadd32x4(v59, v228)), v_fmuladd32x4(v229, v_shuffle32x4(v231, v231, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v231, v231, 2, 0, 5, 7), v227)));
            v50 = v_fsub32x4(local_2d8, v27);
            v232 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            v235 = rsqrtps(v234);
            v236 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v234) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v234), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), v234);
            if ((v_fcmp_uge32x4(v236, v55) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(v256_u *)&local_1f8[80] = *(v256_u *)a3;
                *(v256_u *)&local_1f8[48] = *(v256_u *)a4;
                *(v256_u *)&local_1f8[16] = *(v256_u *)v2;
                v55 = v236;
            }
            if ((v_fcmp_uge32x4(*(uint128_t *)v47, v236) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
            if ((uint32_t)v60 < a9) {
                v60 = (uint32_t)(v60 + 1);
            } else {
                break;
            }
        }
    }
    *(v256_u *)a3 = *(v256_u *)&local_1f8[80];
    *(v256_u *)a4 = *(v256_u *)&local_1f8[48];
    *(v256_u *)v2 = *(v256_u *)&local_1f8[16];
    return;
}

void sub_141883030(void *a1, struct s_1418830f0_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1418830f0(a2, &local_18, a1);
    return;
}

void sub_141883060(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a4;
    *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(v1)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(v1)) + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    return;
}

void sub_1418830f0(struct s_1418830f0_0 *a1, void *a2, void *a3)
{
    float v1, v3, v5, v7, v11, v12, v14, v15, v18, v19, v21, v22, v24, v25, v27, v28, v30, v31, v33, v34,
        v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v60, v61, v62,
        v63, v64, v65, v66, v67, v69, v70, v87, v107, v108, v111, v112, v114, v117, v122;
    bool v2, v13, v17, v20, v23, v26, v29, v32, v35, v52;
    uint64_t v4, v6, v8, v86, v96, v98, v105, v106, v109, v110;
    uint128_t v9, v10, v16, v38, v39, v44, v46, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v88, v89, v90, v91, v92, v95, v99, v101, v103, v104, v113, v116, v118, v120, v121,
        v123, v124, v125, v126, v127, v128, v129;
    uint32_t v36, v37, v71, v93, v94, v97;
    int32_t v59, v68, v100, v102;
    void *v115, *v119;
    uint8_t local_148[160];

    v1 = a1->f0x0_f32;
    v2 = !f32_lessgreater(0.0f, v1);
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(as_u32(v1) & 0x7fffffff);
    }
    v4 = a1->f0x4_64;
    v5 = a1->f0x10_f32;
    v6 = a1->f0x14_64;
    v7 = a1->f0x20_f32;
    v8 = a1->f0x24_64;
    v9 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3);
    v10 = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 1, 1, 3, 3);
    v11 = as_f32((uint32_t)v4 & 0x7fffffff);
    v12 = f32_max_x86(v11, v3);
    v13 = v11 > v3;
    v14 = as_f32((uint32_t)v9 & 0x7fffffff);
    v15 = f32_max_x86(v14, v12);
    v16 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3);
    v17 = v14 > v12;
    v18 = as_f32(as_u32(v5) & 0x7fffffff);
    v19 = f32_max_x86(v18, v15);
    v20 = v18 > v15;
    v21 = as_f32((uint32_t)v6 & 0x7fffffff);
    v22 = f32_max_x86(v21, v19);
    v23 = v21 > v19;
    v24 = as_f32((uint32_t)v10 & 0x7fffffff);
    v25 = f32_max_x86(v24, v22);
    v26 = v24 > v22;
    v27 = as_f32(as_u32(v7) & 0x7fffffff);
    v28 = f32_max_x86(v27, v25);
    v29 = v27 > v25;
    v30 = as_f32((uint32_t)v8 & 0x7fffffff);
    v31 = f32_max_x86(v30, v28);
    v32 = v30 > v28;
    v33 = as_f32((uint32_t)v16 & 0x7fffffff);
    v34 = f32_max_x86(v33, v31);
    v35 = v33 > v31;
    v36 = v35 ? 2 : (v32 ? 1 : (v29 ? 0 : (v26 ? 2 : (v23 ? 1 : (v20 ? 0 : (v17 ? 2 : (v13 ? 1 : (int32_t)-(int32_t)v2)))))));
    v37 = v35 ? 2 : (v32 ? 2 : (v29 ? 2 : (v26 ? 1 : ((v23 | v20) != 0 ? 1 : (v17 ? 0 : (v13 ? 0 : (int32_t)-(int32_t)v2))))));
    if (__builtin_expect(!!(1e-8f > v34), 0)) {
        v38 = 0;
        *(uint128_t *)a3 = v38;
        return;
    }
    if (__builtin_expect(!!(v37 == -1 || v36 == -1), 1)) {
        v38 = 0;
        *(uint128_t *)a3 = v38;
        return;
    }
    v39 = v_shuffle32x4(v9, (uint128_t)as_u32(v1), 0, 4, 2, 3);
    *(uint32_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)local_148 = 0xffffffffffffffff;
    v40 = f32_fma(as_f32((uint32_t)v6), as_f32((uint32_t)v16), -(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)));
    v41 = f32_fma(v7, as_f32((uint32_t)v10), -(v5 * as_f32((uint32_t)v16)));
    v42 = f32_fma(v5, as_f32((uint32_t)v8), -(v7 * as_f32((uint32_t)v6)));
    v43 = f32_fma(v1, as_f32((uint32_t)v6), -(v5 * as_f32((uint32_t)v4)));
    v44 = v_fmuladd32x4(v39, (uint128_t)v8, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v16, (uint128_t)as_u32(v7), 0, 4, 2, 3), (uint128_t)v4)));
    *(uint128_t *)&local_148[32] = 0;
    *(float_u *)&local_148[80] = v40;
    *(float_u *)&local_148[84] = v41;
    *(float_u *)&local_148[88] = v42;
    v45 = f32_fma(as_f32((uint32_t)v4), v7, -(as_f32((uint32_t)v8) * v1));
    v46 = v_fmuladd32x4((uint128_t)v4, v_shuffle32x4(v10, (uint128_t)as_u32(v5), 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v39, (uint128_t)v6)));
    *(uint64_u *)&local_148[96] = v44;
    *(float_u *)&local_148[104] = v45;
    *(uint64_u *)&local_148[112] = v46;
    *(float_u *)&local_148[120] = v43;
    if (!f32_lessgreater(v40, 0.0f)) {
        v47 = 0.0f;
    } else {
        *(uint32_u *)local_148 = 0;
        v47 = as_f32(as_u32(v40) & 0x7fffffff);
    }
    v48 = as_f32(as_u32(v41) & 0x7fffffff);
    v49 = f32_max_x86(v48, v47);
    v50 = as_f32(as_u32(v42) & 0x7fffffff);
    v51 = f32_max_x86(v50, v49);
    if (v48 > v47 || v50 > v49) {
        *(uint32_u *)local_148 = (uint32_t)(v50 > v49) + 1;
    }
    *(float_u *)&local_148[32] = v51;
    v52 = !(v51 > 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v44), 0.0f)) {
        v53 = 0.0f;
    } else {
        *(uint32_u *)&local_148[4] = 0;
        v53 = as_f32((uint32_t)v44 & 0x7fffffff);
    }
    v54 = f32_max_x86(v51, 0.0f);
    v55 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3) & 0x7fffffff);
    v56 = f32_max_x86(v55, v53);
    v57 = as_f32(as_u32(v45) & 0x7fffffff);
    v58 = f32_max_x86(v57, v56);
    if (v55 > v53 || v57 > v56) {
        *(uint32_u *)&local_148[4] = (uint32_t)(v57 > v56) + 1;
    }
    *(float_u *)&local_148[36] = v58;
    v59 = v58 > v54 ? 1 : (int32_t)-(int32_t)v52;
    if (!f32_lessgreater(as_f32((uint32_t)v46), 0.0f)) {
        v60 = 0.0f;
    } else {
        *(uint32_u *)&local_148[8] = 0;
        v60 = as_f32((uint32_t)v46 & 0x7fffffff);
    }
    v61 = f32_max_x86(v58, v54);
    v62 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3) & 0x7fffffff);
    v63 = f32_max_x86(v62, v60);
    v64 = as_f32(as_u32(v43) & 0x7fffffff);
    v65 = f32_max_x86(v64, v63);
    if (v62 > v60 || v64 > v63) {
        *(uint32_u *)&local_148[8] = (uint32_t)(v64 > v63) + 1;
    }
    v66 = v34 * 0.0006f;
    *(float_u *)&local_148[40] = v65;
    v67 = f32_max_x86(v65, v61);
    v68 = v65 > v61 ? 2 : v59;
    v69 = f32_fma(v1, v40, f32_fma(as_f32((uint32_t)v4), v41, as_f32((uint32_t)v9) * v42));
    v70 = v66 * v66;
    if (as_f32(as_u32(v69) & 0x7fffffff) > f32_max_x86(v70 * v66, v67 * v66)) {
        if (*(float_u *)(local_148 + ((uint64_t)(uint32_t)(v37 + (uint64_t)(v37 < 2) * 3 - 2) << 2) + 32) > v70 && (v71 = v37 + 2, *(float_u *)(local_148 + ((uint64_t)(v71 < 3 ? v71 : v37 - 1) << 2) + 32) > v70)) {
            v72 = *(uint128_t *)a2;
            v73 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
            v74 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_148[80]), 0, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_148[96]), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_148[112]), 0, 0, 1, 2, 7);
            v77 = rcpps(v73);
            v78 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7)));
            *(uint128_t *)a3 = v38;
            return;
        }
    }
    if (!(v67 > v70)) {
        v80 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v37 << 4));
        v81 = v_shuffle32x4(v_fmul32x4(v80, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v85 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))));
        *(uint128_t *)&local_148[64] = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v80);
        v86 = (uint64_t)local_148 + ((uint64_t)v36 << 2);
        v87 = *(float_u *)(v86 + 64);
        *(uint128_t *)&local_148[48] = *(uint128_t *)&a1->f0x20_32;
        *(uint128_t *)&local_148[16] = *(uint128_t *)&a1->f0x10_32;
        *(uint128_t *)&local_148[144] = *(uint128_t *)a1;
        v88 = *(uint32_u *)(v86 + 144);
        v89 = v_shuffle32x4(v_shuffle32x4(v88, (uint128_t)*(uint32_u *)(v86 + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v86 + 48), 0, 1, 4, 3);
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = (uint128_t)as_u32(v87 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))));
        v38 = v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v89, v88, 0, 1, 2, 4));
        *(uint128_t *)a3 = v38;
        return;
    }
    v93 = v68 + 1;
    v94 = *(uint32_u *)(local_148 + ((int64_t)v68 << 2));
    v95 = *(uint128_t *)(local_148 + ((uint64_t)(uint32_t)v68 << 4) + 80);
    v96 = v93 < 3 ? v93 : (uint32_t)(v68 - 2);
    v97 = v68 + 2;
    v98 = v97 < 3 ? v97 : (uint32_t)(v68 - 1);
    *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)((void *)a1)) + (v96 << 4));
    *(uint128_t *)&local_148[48] = *(uint128_t *)(((char *)((void *)a1)) + (v98 << 4));
    *(uint128_t *)&local_148[16] = *(uint128_t *)a2;
    v99 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v100 = v94 + 1;
    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v102 = v94 + 2;
    v103 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = (uint64_t)(uint32_t)(v94 + (uint64_t)((mulhi_s32((uint32_t)v100, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v100 * 1431655766) >> 63)) * 0xfffffffd) + 1) << 2;
    v106 = (uint64_t)local_148 + v105;
    v107 = *(float_u *)(v106 + 48);
    v108 = *(float_u *)(v106 + 64);
    v109 = (uint64_t)(uint32_t)(v94 + (uint64_t)((mulhi_s32((uint32_t)v102, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v102 * 1431655766) >> 63)) * 0xfffffffd) + 2) << 2;
    v110 = (uint64_t)local_148 + v109;
    v111 = *(float_u *)(v110 + 64);
    v112 = *(float_u *)(v110 + 48);
    v113 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))));
    v114 = -1.0f / f32_fma(-v112, v108, v107 * v111);
    *(uint128_t *)&local_148[16] = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)&local_148[16]);
    v115 = ((char *)((void *)a1)) + v105;
    v116 = *(uint32_u *)v115;
    v117 = *(float_u *)(v110 + 16);
    v118 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v116, (uint128_t)*(uint32_u *)(((char *)(v115)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v115)) + 32), 0, 1, 4, 3), v116, 0, 1, 2, 4);
    v119 = ((char *)((void *)a1)) + v109;
    v120 = *(uint32_u *)v119;
    v121 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v120, (uint128_t)*(uint32_u *)(((char *)(v119)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v119)) + 32), 0, 1, 4, 3), v120, 0, 1, 2, 4);
    v122 = *(float_u *)(v106 + 16);
    *(uint32_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)v68 << 2)) = 0;
    *(float_u *)(((char *)(a3)) + (v96 << 2)) = v114 * f32_fma(v122, v112, -(v107 * v117));
    *(float_u *)(((char *)(a3)) + (v98 << 2)) = v114 * f32_fma(v108, v117, -(v111 * v122));
    v123 = *(uint128_t *)a3;
    v124 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7)), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_shuffle32x4(v118, v118, 1, 2, 4, 7)));
    v125 = v_shuffle32x4(v_fmul32x4(v123, v124), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))));
    v38 = v_fmuladd32x4(v_fneg32x4(v124), v_shuffle32x4(v129, v129, 0, 0, 0, 0), v123);
    *(uint128_t *)a3 = v38;
    return;
}
