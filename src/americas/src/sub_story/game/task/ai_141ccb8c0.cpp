#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ccb8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_141c41a80.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

void sub_141ccb8c0(struct s_141ccb8c0_0 *a1)
{
    struct s_141ccb8c0_32 *v1;
    uint64_t v2;
    struct s_1401ef860_0 *v3;
    void *v4, *v7, *v15, *v16, *v135;
    struct s_141ccb8c0_33 *v5;
    struct s_141ccb8c0_34 *v6;
    uint128_t v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133;
    struct s_141ccb8c0_35 *v9;
    uint32_t v10;
    struct s_1420cad50_1 *v134;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[24];
    uint8_t local_168[56];
    uint8_t local_118[64];

    v1 = (struct s_141ccb8c0_32 *)a1->f0x930_64;
    v2 = sub_141c41a80(v1->f0xf0_32, ((struct s_14002cd70_41 *)(v1->f0x418_64)), a1->f0x984_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1401ef860_0 *)a1->f0xb58_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)(v2 + 16);
    v5 = (struct s_141ccb8c0_33 *)sub_1401ef860(v3, v4);
    if (v5 == NULL) {
        return;
    }
    sub_144e3ba40(v5->f0x8_64, &local_1d0);
    v6 = (struct s_141ccb8c0_34 *)local_1d0;
    v7 = (void *)v6->f0x18_64;
    VCALL(v7, 37)(v7, local_118);
    v8 = *(uint128_t *)(sub_1400e0260(((struct s_14002cd70_41 *)(v6))) + 32);
    v9 = (struct s_141ccb8c0_35 *)sub_1400e0260(((struct s_14002cd70_41 *)(v6)));
    v10 = v9->f0x40_32;
    local_1b8 = *(uint128_t *)(((char *)((void *)v9)) + 16);
    sub_140658fc0(&local_1b8, v10, &local_1a8);
    v11 = local_1a8;
    v12 = *(uint128_t *)&local_118[16];
    v13 = *(uint128_t *)&local_118[32];
    v14 = *(uint128_t *)&local_118[48];
    local_1e8 = *(uint128_t *)local_118;
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_168))->ctor_3();
    v15 = *(ptr_u *)(sub_1400e0260(((struct s_14002cd70_41 *)(v6))) + 48);
    *(uint64_u *)&local_168[48] = VCALL(v15, 2)(v15, __noarg, &local_1a8);
    v16 = (void *)a1->f0x10_64;
    if (v16 == NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_168))->dtor();
        return;
    }
    local_1f8 = v11;
    v17 = local_1e8;
    v18 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    v19 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    local_208 = u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v20 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v24, v23), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v22, 0), v25, v26);
    v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v28);
    v30 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_select32x4(v_sub32x4(0, v22), v25, v26);
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_shuffle32x4(v32, v29, 2, 6, 3, 7);
    v34 = v_fmul32x4(v33, v_shuffle32x4(v32, v30, 1, 1, 5, 4));
    v35 = v_shuffle32x4(v_shuffle32x4(v30, v32, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
    v41 = rcpps(v40);
    v42 = local_1f8;
    v43 = v_select32x4(v_fcmp_oeq32x4(0, v40), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
    v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v45, v45, 1, 3), v42), v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v12, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v47 = (uint32_t)v46;
    v48 = v_fmuladd32x4(v13, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v14)));
    v49 = v_shuffle32x4(v48, v14, 0, 1, 2, 7);
    v50 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v49));
    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v53 = (uint32_t)v29;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = (uint32_t)v32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_fmul32x4(v33, v_shuffle32x4(v29, v32, 1, 1, 5, 4));
    v58 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v54), v35, v_fmul32x4(v57, v56)), v43);
    v59 = v_fmul32x4(v_fmuladd32x4(v35, v56, v_fmul32x4(v57, v54)), v43);
    v60 = (uint32_t)v58;
    v61 = (uint32_t)v59;
    v62 = *(uint128_t *)(((char *)(v16)) + 80);
    v63 = *(uint128_t *)(((char *)(v16)) + 112);
    v64 = *(uint128_t *)(((char *)(v16)) + 64);
    v65 = v_fmuladd32x4(v13, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
    v66 = v_fmuladd32x4(v13, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    v67 = *(uint128_t *)(((char *)(v16)) + 96);
    v68 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v71 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v72 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v70, v70, 1, 3), v_fneg32x4(v63)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v69, v69, 1, 3), v52));
    v73 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v75 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v76 = v_fmuladd32x4(v_fneg32x4(v68), v75, v_fmul32x4(v74, v73));
    v77 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v78 = v_fmuladd32x4(v_fneg32x4(v77), v74, v_fmul32x4(v71, v68));
    v79 = v_fmuladd32x4(v_fneg32x4(v73), v71, v_fmul32x4(v77, v75));
    v80 = v_shuffle32x4(v_fmul32x4(v76, v67), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rcpps(v82);
    v84 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
    v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83) & v_fcmp_une32x4(v82, v82 ^ local_208);
    v86 = v_shuffle32x4(v78, v76, 0, 4, 1, 5);
    v87 = v_fmul32x4(v85, v_shuffle32x4(v86, v84, 0, 4, 1, 5));
    v88 = (uint32_t)v66;
    v89 = v_fmul32x4(v85, v_shuffle32x4(v86, v84, 2, 6, 3, 7));
    v90 = (uint32_t)v65;
    v91 = (uint32_t)v72;
    v92 = v_fmul32x4(v85, v_shuffle32x4(v_shuffle32x4(v78, v76, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v93 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v62, v_shuffle32x4(v67, v62, 3, 0, 7, 4), 3, 3, 4, 6));
    v94 = rcpps(v93);
    v95 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94);
    v96 = v_fmul32x4(v_fmuladd32x4(v92, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v87))), v95);
    v97 = v_fmul32x4(v_fmuladd32x4(v92, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v87))), v95);
    local_1c8 = v_fmul32x4(v_fmuladd32x4(v92, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v87))), v95);
    sub_14065a5d0(((struct class_1465e5b10 *)(local_168)), &local_1c8);
    v98 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = rsqrtps(v100);
    v102 = v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
    v103 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
    v104 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    v105 = v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v97, v97, 2, 0, 5, 7), v_fmul32x4(v103, v_shuffle32x4(v97, v97, 1, 2, 4, 7)));
    v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = rsqrtps(v108);
    v110 = (uint32_t)v102;
    v111 = v_fmul32x4(v105, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109));
    v112 = v_shuffle32x4(v111, v111, 2, 2, 6, 6);
    v113 = v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v104));
    v114 = rcpps(v112);
    v115 = (uint32_t)v113;
    v116 = v_fmuladd32x4(v_fmuladd32x4(v112, v114, u128(0xbf800000bf800000, 0xbf800000bf800000)), v114, v_fneg32x4(v114));
    v117 = v_fmuladd32x4(v_fneg32x4(v111), v111, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = rsqrtps(v117);
    v119 = v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v120 = local_208;
    v121 = v_fcmp_ugt32x4(v_fadd32x4(v119, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v119));
    v122 = v_select32x4(v121, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v117) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117), v102, 1, 3), v_shuffle64x2(v102, v111, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v116));
    v123 = v_select32x4(v121, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v113, v111, 1, 3), v111, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v116));
    v124 = rcpps(v122);
    v125 = v120 ^ v122;
    v126 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v122, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124), v123);
    v127 = rcpps(v126);
    v128 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v126 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v129 = v_select32x4(v128, v_fmuladd32x4(v_fmuladd32x4(v126, v127, u128(0xbf800000bf800000, 0xbf800000bf800000)), v127, v_fneg32x4(v127)), v126);
    v130 = v_fmul32x4(v129, v129);
    v131 = v_fmul32x4(v130, v130);
    v132 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v129), v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v130, v129), v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v120 & v126) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v128, v129)));
    v133 = v_select32x4(v_fcmp_oeq32x4(v122, v125), v_select32x4(v_fcmp_olt32x4(0, v123), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v122, v125), v_fadd32x4(v132, v_select32x4(v_fcmp_olt32x4(v123, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v132));
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v_select32x4(v121, v133, (uint128_t)(uint64_t)v_fmul32x4(v112, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v133, 4, 1, 2, 3);
    sub_140665a50(v3, v4);
    a1->f0xb9c_8 = a1->f0xb9c_8 & 0xdf;
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_190)), v16, ((struct class_1466e2750 *)(local_168)), 1);
    v134 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_190)));
    if (v134 != NULL) {
        if (sub_14065f580(v3, v4, v134, 0) != 0) {
            a1->f0xb9c_8 = a1->f0xb9c_8 | 0x20;
        }
    }
    v135 = *(ptr_u *)&local_190[16];
    if (v135 != NULL) {
        VCALL(v135, 0)(v135, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_168))->dtor();
    return;
}
