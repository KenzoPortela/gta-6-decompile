#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144fab240.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int8_t sub_144faa920(void *a1, struct s_144faa920_1 *a2, struct s_1401037d0_1 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    struct s_144faa920_32 *v1;
    struct s_144faa920_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v116, v117, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134;
    uint8_t v44, v49;
    uint64_t v45, v46;
    uint32_t v48, v118;
    struct s_144fb8950_0 *v87;
    void *v114, *v115;
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint128_t local_d8;

    v1 = (struct s_144faa920_32 *)a6;
    v2 = (struct s_144faa920_33 *)a5;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_158 = 0x3f800000;
    *(uint32_u *)&local_158[20] = 0x3f800000;
    *(uint32_u *)&local_158[40] = 0x3f800000;
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = *(uint128_t *)v2;
        v4 = v2->f0xc_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fadd32x4(v3, v3);
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = *(uint128_t *)&local_158[32];
        v12 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5));
        v13 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6));
        v14 = *(uint128_t *)&local_158[16];
        v15 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = *(uint128_t *)local_158;
        v17 = (uint32_t)v15;
        v18 = (uint32_t)v13;
        v19 = v1->f0x8_32;
        v20 = v1->f0x4_32;
        v21 = v1->f0x0_32;
        v22 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16)));
        v23 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16)));
        v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v24));
        v27 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v25));
        v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v27);
        v41 = v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16)));
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v23);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v26);
    } else {
        v44 = a7;
        if ((uint8_t)sub_144fab170(local_118, a2, a3, v44, a4) == 0) {
            return 0;
        }
        v45 = *(uint64_u *)(a2->f0x0_64 + 168);
        if (__builtin_expect(!!(v45 != (uint64_t)class_1462e6510__vf21), 0)) {
            v46 = ((fn_t)v45)(a2);
        } else {
            v46 = class_1462e6510__vf21((struct class_1462e6510 *)a2);
        }
        if (__builtin_expect(!!(a4 < 0 || v46 == 0 || !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)), 0)) {
            v47 = 0;
        } else {
            v48 = a8;
            v49 = a10;
            local_d8 = *(uint128_t *)a9;
            if ((uint8_t)sub_1401037d0(a2, a3, (uint32_t)a4, local_158, v44, v48, &local_d8, v49) == 0) {
                return 0;
            }
            v47 = *(uint128_t *)&local_158[48];
        }
        v50 = *(uint128_t *)v2;
        v51 = v2->f0xc_32;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = v_fadd32x4(v50, v50);
        v54 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v58 = *(uint128_t *)&local_158[32];
        v59 = v_fmuladd32x4(v55, v53, v_fmul32x4(v56, v52));
        v60 = *(uint128_t *)local_158;
        v61 = v_fmuladd32x4(v_fneg32x4(v52), v57, v_fmul32x4(v54, v53));
        v62 = *(uint128_t *)&local_158[16];
        v63 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v64 = (uint32_t)v63;
        v65 = (uint32_t)v61;
        v66 = v1->f0x8_32;
        v67 = v1->f0x4_32;
        v68 = v_fmuladd32x4(v58, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v60)));
        v69 = v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v60)));
        v70 = v1->f0x0_32;
        v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
        v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v73 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 2, 4, 7), v71));
        v41 = v_fmuladd32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v47)));
        v74 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v72));
        v75 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v69);
        v79 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v73);
        v83 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v74);
        v87 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
        if (__builtin_expect(!!(v87 != NULL), 0)) {
            if ((uint8_t)sub_144eadaa0(v87) != 0) {
                *(uint32_u *)&local_118[28] = 0;
                *(uint32_u *)&local_118[44] = 0;
            }
        }
    }
    v88 = *(uint128_t *)&local_118[16];
    v89 = *(uint128_t *)&local_118[32];
    v90 = *(uint128_t *)local_118;
    v91 = *(uint128_t *)&local_118[48];
    v92 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v88, v_shuffle32x4(v89, v88, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41);
    v93 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = rsqrtps(v95);
    v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95);
    v98 = rcpps(v97);
    v99 = v_select32x4(v_fcmp_oeq32x4(v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98));
    v100 = (uint32_t)v92;
    v101 = v_fmul32x4(v40, v99);
    v102 = v_fmul32x4(v99, v42);
    v103 = v_fmul32x4(v43, v99);
    v104 = (uint32_t)v101;
    v105 = v_fmuladd32x4(v89, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
    v106 = (uint32_t)v102;
    *(uint128_t *)a1 = v105;
    v107 = (uint32_t)v103;
    v108 = v_fmuladd32x4(v89, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v91)));
    v109 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v110 = v_fadd32x4(v97, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v111 = v_shuffle32x4(v_fmuladd32x4(v89, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v90))), v110, 0, 1, 2, 4);
    v112 = v_shuffle32x4(v_fmuladd32x4(v89, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v107, v107, 0, 0, 0, 0)))), v110, 0, 1, 2, 6);
    v113 = v_shuffle32x4(v108, v91, 0, 1, 2, 7);
    v114 = a1 + 16;
    *(uint128_t *)v114 = v111;
    v115 = a1 + 32;
    *(uint128_t *)v115 = v112;
    v116 = v_fround_rtz32x4(v_fmul32x4(v113, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v109, v109)));
    v117 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
    v118 = movemask32x4(v_fcmp_oeq32x4(v105, 0));
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v91), 0, 1, 2, 7);
    if ((~(uint8_t)v118 & 7) == 0) {
        return 0;
    }
    v119 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
    v120 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
    v121 = v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v105, v105, 2, 0, 5, 7), v_fmul32x4(v119, v_shuffle32x4(v105, v105, 1, 2, 4, 7)));
    v122 = v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v120));
    v123 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = rsqrtps(v125);
    v127 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = rsqrtps(v129);
    v131 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = rsqrtps(v133);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v122);
    *(uint128_t *)v114 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v111), v111, 0, 1, 2, 7);
    *(uint128_t *)v115 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v121), v112, 0, 1, 2, 7);
    return 1;
}

void *sub_144fab120(uint32_t a1)
{
    uint16_t v1;
    struct s_144fab120_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 5) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x58_64 + v2->f0x50_64);
        }
    }
    return NULL;
}

int8_t sub_144fab170(void *a1, struct s_144fab240_1 *a2, struct s_144e43940_1 *a3, uint8_t a4, uint32_t a5)
{
    void *rax;
    uint32_t v1, v2;
    uint64_t v3;
    v256_t v4, v5;
    uint64_t local_28;
    uint32_t local_20;

    if (__builtin_expect(!!(a4 == 2), 0)) {
        v1 = a5;
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            local_28 = 0xffffffff00000000;
        } else {
            sub_144e43930(a3, &local_28);
        }
        sub_144fab240(&local_20, a2, local_28, v1);
        v2 = local_20;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
            rax = *(ptr_u *)v3;
            if (rax != NULL) {
                v4 = *(v256_u *)(rax + 80);
                *(v256_u *)(a1 + 32) = *(v256_u *)(rax + 112);
                *(v256_u *)a1 = v4;
                return 1;
            }
        }
        return 0;
    }
    v5 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(a1 + 32) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)a1 = v5;
    return 1;
}
