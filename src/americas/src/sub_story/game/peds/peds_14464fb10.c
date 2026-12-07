#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14464fb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_141351990.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/network/network_141b81fe0.h"
#include "americas/src/sub_story/game/peds/peds_141c8dd70.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"

void sub_14464fb10(struct class_1466605f0 *a1, void *a2, struct s_14464fb10_2 *a3, struct s_14464fb10_3 *a4, uint64_t a5)
{
    struct class_1463cbb20 *v1;
    struct s_14464fb10_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25,
        v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v169, v170, v171, v173, v174, v175, v176, v177,
        v178, v180, v181, v182, v183, v184, v185, v186, v187, v188, v190, v191, v192, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237;
    struct class_14655f2f0 *v21;
    struct s_14464fb10_33 *v22;
    float v23, v24, v28, v29, v33, v35, v36, v123, v168, v172, v193, v215;
    void *v26, *v34, *v167;
    struct s_14464fb10_34 *v27;
    uint64_t v121, v179, v189;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v2 = (struct s_14464fb10_32 *)v1->vt->vf22(v1);
    v3 = *(uint128_t *)v2;
    v4 = v2->f0xc_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = a3->f0xc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6)), v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)((void *)v2 + 32));
    v14 = *(uint128_t *)a3;
    v15 = v_fadd32x4(v14, v14);
    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v20 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v17, v15, v_fmul32x4(v18, v12)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v12), v19, v_fmul32x4(v16, v15)), v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)((void *)a3 + 32));
    v21 = (struct class_14655f2f0 *)sub_141b81fe0(a1->f0x128_64, a1->f0x500_32);
    v22 = (struct s_14464fb10_33 *)a1->f0x5f0_64;
    if (v22 == NULL) {
        v23 = 0.0f;
        v24 = 0.0f;
        v25 = 0;
    } else {
        v24 = v22->f0x60_f32;
        v23 = as_f32(v22->f0x54_32);
        v25 = (uint128_t)as_u32(f32_max_x86(v22->f0x50_f32, v24));
    }
    v26 = (void *)(uint64_t)v21->vt;
    v27 = (struct s_14464fb10_34 *)a5;
    local_22c = v25;
    v28 = f32_max_x86(f32_max_x86(v23, v24), 0.0f);
    local_230 = as_u32(v28);
    v29 = as_f32((uint32_t)v25) - v28;
    v30 = ((struct class_14655f2f0_vtbl *)v26)->vf4__purecall(v21);
    v31 = v_fmul32x4(v20, v20);
    v32 = v_fmul32x4(v13, v13);
    v33 = v29 * as_f32((uint32_t)v30);
    v34 = (void *)a1->f0x10_64;
    v35 = a4->f0x30_f32 * 0.017453292f;
    local_238 = as_u32(v33);
    local_208 = u128(0x8000000080000000, 0x8000000080000000);
    v36 = v33 * v35;
    v37 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v20, v13);
    v41 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7))));
    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v_shuffle32x4(v42, v42, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45);
    v48 = v_fmul32x4(v43, v43);
    v49 = v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v50 = v_select32x4(v43, v_fmuladd32x4(v_fneg32x4(v49), v47, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v47));
    v51 = v_select32x4(v_shuffle64x2(v41, v41, 1, 3), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v52 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = *(uint128_t *)(v34 + 96);
    local_218 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v36 < f32_max_x86(as_f32((uint32_t)v52), as_f32((uint32_t)v51))), 0, 32), v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < as_f32((uint32_t)v51)), 0, 32), insert128(v25, as_u32(v36), 0, 32), (uint128_t)as_u32(f32_fma(-v33, v35, -0.0f))), v51);
    v54 = *(uint128_t *)(v34 + 80);
    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v53), u128(0x3f800000, 0x0));
    v62 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v64 = v_fmuladd32x4(v_fneg32x4(v63), v56, v_fmul32x4(v55, v62));
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v67) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v68 = rsqrtps(v67);
        v69 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v67, v_fmul32x4(v68, v68)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
    } else {
        v70 = v_fmuladd32x4(u128(0x3f800000, 0x0), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v62));
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v74 = rsqrtps(v73);
            v69 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
        } else {
            v75 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v56, v_fmul32x4(v55, 0x3f800000));
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = rsqrtps(v78);
            v69 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v78), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75), 0x3f800000);
        }
    }
    v80 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7)), v62, v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v63));
    v81 = v_shuffle32x4(v61, v_shuffle32x4(v69, v80, 0, 5, 2, 3), 4, 5, 2, 3);
    v82 = v_shuffle32x4(v_shuffle32x4(v69, v80, 4, 5, 2, 3), v61, 0, 5, 2, 3);
    v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 4);
    v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
    v85 = v_fadd32x4(v84, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
    v86 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v81, v84), v85, 0, 1, 2, 7));
    v87 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v54, v_shuffle32x4(v53, v54, 3, 0, 7, 4), 3, 3, 4, 6));
    v88 = rsqrtps(v86);
    v89 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
    v90 = v_shuffle32x4(v61, v61, 2, 2, 6, 6);
    v91 = v_shuffle32x4(v_shuffle32x4(v80, v61, 4, 5, 2, 3), v69, 2, 0, 5, 4);
    v92 = (uint32_t)v69;
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = v_fadd32x4(v83, v91);
    v95 = v_fsub32x4(v91, v83);
    v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v97 = v_shuffle32x4(v94, v95, 4, 1, 2, 3);
    v98 = v_shuffle32x4(v94, v95, 0, 5, 2, 3);
    v99 = (uint32_t)v96;
    v100 = *(uint128_t *)(v34 + 112);
    v101 = (uint32_t)v_fcmp_olt32x4(0, v85);
    v102 = v_select32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v_shuffle32x4(v95, v86, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v89, v90) & v_fcmp_olt32x4(v93, v90), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v94, v95, 1, 0, 6, 6), v86, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v93, v89), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v98, v98, 1, 2), v86, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 2, 5, 4), v86, 4, 1, 2, 3), v_shuffle32x4(v99, v99, 0, 0, 0, 0)))));
    sub_144fde390(v2, local_118, 0);
    v103 = *(uint128_t *)&local_118[16];
    local_128 = v_sub16x8(v103, v100);
    v104 = v_shuffle32x4(v_fsub32x4(v103, v100), local_128, 0, 1, 2, 7);
    local_1b8 = v87;
    v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v106 = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v104);
    v107 = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_1a8 = v107;
    v108 = v_shuffle32x4(v107, v102, 0, 1, 2, 7);
    v109 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
    v110 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
    local_228 = v110;
    local_1c8 = v109;
    v111 = v_fneg32x4(v110);
    v112 = v_fmuladd32x4(v111, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v109, v_shuffle32x4(v106, v106, 2, 0, 5, 7)));
    v113 = v_fadd32x4(v112, v112);
    v114 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
    v115 = rcpps(v87);
    v116 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115);
    v117 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v118 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v114, v113, v106), v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v109))), v116);
    v119 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v117, v117);
    v120 = v_fround_rtz32x4(v_fmul32x4(v119, v118));
    v121 = v_truncsats32to16x4(v_ftosi_rtz32x4(v120));
    v122 = v_shuffle32x4(v_shuffle32x4(v118, v_fmuladd32x4(v_fneg32x4(v120), u128(0x4200000042000000, 0x4200000042000000), v118), 4, 5, 2, 3), ((uint128_t)v121 << 64) | v121, 0, 1, 2, 4);
    v123 = as_f32((uint32_t)local_218);
    v124 = (uint128_t)as_u32(v123 * 0.5f);
    v125 = (uint128_t)as_u32(v123 * 0.31830987f);
    v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
    v127 = (v126 & local_208) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v128 = v_ftosi_rtz32x4(v_fadd32x4(v126, v127));
    v129 = v_sitof32x4(v128);
    v130 = v_fmuladd32x4(v129, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v124, v124, 0, 0, 0, 0)));
    v131 = v_fmul32x4(v130, v130);
    v132 = v_fmuladd32x4(v_fmul32x4(v131, v130), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
    v133 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v134 = v128 & u128(0x100000001, 0x100000001);
    v135 = v_select32x4(v_eq32x4(v134, 0), v132, v133);
    v136 = v_select32x4(v_sub32x4(0, v134), v132, v133);
    v137 = (uint32_t)v102;
    v138 = v_select32x4(v_eq32x4(v_sub32x4(v128, v_eq32x4(v127, v127)) & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000));
    v139 = v_shuffle32x4(v_select32x4(v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000)), v138, 0, 4, 1, 5);
    v140 = v_shuffle32x4(v139, 0, 4, 5, 2, 3);
    v141 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
    v142 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
    v143 = v_shuffle32x4(v141, v138, 0, -1, 2, 5);
    v144 = v_shuffle32x4(v141, v138, -1, 1, 2, 5);
    local_1d8 = v142;
    v145 = v_fmul32x4(v87, 0);
    v146 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v147 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    local_1e8 = v147;
    v148 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v144, v144, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle64x2(v139, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 3, 2, 5, 4), v_fmul32x4(v114, v140))));
    v149 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
    v150 = v_fmul32x4(v87, v_fmuladd32x4(v_shuffle64x2(v146, v146, 1, 3), 0x4200000042000000, v122));
    v151 = v_fneg32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7));
    v152 = v_fmuladd32x4(v151, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7), v149));
    v153 = v_fadd32x4(v152, v152);
    v154 = v_fneg32x4(v142);
    v155 = v_fmuladd32x4(v154, v_shuffle32x4(v145, v145, 1, 2, 4, 7), v_fmul32x4(v147, v_shuffle32x4(v145, v145, 2, 0, 5, 7)));
    v156 = v_fadd32x4(v155, v155);
    v157 = v_fmul32x4(v_fmul32x4(v87, v116), *(uint128_u *)&local_118[32]);
    v158 = v_shuffle32x4(v148, v148, 3, 3, 7, 7);
    local_218 = *(uint128_t *)local_118;
    local_138 = v100;
    v159 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v114, v156, v_fadd32x4(v100, v145)), v_fmuladd32x4(v154, v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v147, v_shuffle32x4(v156, v156, 2, 0, 5, 7)))), local_138, 0, 1, 2, 7);
    v160 = v_fround_rtz32x4(v_fmul32x4(v119, v159));
    v161 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v160));
    v162 = v_shuffle32x4(v_shuffle32x4(v159, v_fmuladd32x4(v_fneg32x4(v160), u128(0x4200000042000000, 0x4200000042000000), v159), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v159), 0, 1, 2, 7);
    local_148 = v162;
    v163 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v158, v153, v_fadd32x4(v150, v162)), v_fmuladd32x4(v151, v_shuffle32x4(v153, v153, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7), v149))), local_148, 0, 1, 2, 7);
    v164 = v_fround_rtz32x4(v_fmul32x4(v119, v163));
    v165 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v164));
    v166 = v_shuffle32x4(v_shuffle32x4(v163, v_fmuladd32x4(v_fneg32x4(v164), u128(0x4200000042000000, 0x4200000042000000), v163), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v163), 0, 1, 2, 7);
    v167 = a2 + 16;
    *(uint128_t *)v167 = v166;
    *(uint128_t *)(a2 + 32) = v157;
    if ((v27->f0x45_8 & 0x18) != 0) {
        v168 = a4->f0x28_f32;
        local_1f8 = v158;
        v169 = local_228 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_234 = as_u32(v168);
        local_158 = v_sub16x8(v166, v100);
        v170 = v_shuffle32x4(v_fsub32x4(v166, v100), local_158, 0, 1, 2, 7);
        v171 = local_1c8;
        local_228 = v102;
        v172 = v168 * as_f32(local_238);
        v173 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v170, v170, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v174 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v173, v173, 1, 3), v170);
        v175 = v_fmuladd32x4(v169, v_shuffle32x4(v174, v174, 1, 2, 4, 7), v_fmul32x4(v171, v_shuffle32x4(v174, v174, 2, 0, 5, 7)));
        v176 = v_fadd32x4(v175, v175);
        v177 = v_fmul32x4(v_fmuladd32x4(v169, v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_fmuladd32x4(v171, v_shuffle32x4(v176, v176, 2, 0, 5, 7), v_fmuladd32x4(v114, v176, v174))), v116);
        v178 = v_fround_rtz32x4(v_fmul32x4(v119, v177));
        v179 = v_truncsats32to16x4(v_ftosi_rtz32x4(v178));
        v180 = v_shuffle32x4(v_shuffle32x4(v177, v_fmuladd32x4(v_fneg32x4(v178), u128(0x4200000042000000, 0x4200000042000000), v177), 4, 5, 2, 3), ((uint128_t)v179 << 64) | v179, 0, 1, 2, 4);
        sub_144fde390(a3, local_118, 0);
        v181 = *(uint128_t *)&local_118[16];
        local_168 = v_sub16x8(v181, v100);
        v182 = v_shuffle32x4(v_fsub32x4(v181, v100), local_168, 0, 1, 2, 7);
        v183 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v182, v182, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v184 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v183, v183, 1, 3), v182);
        v185 = v_fmuladd32x4(v169, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v171, v_shuffle32x4(v184, v184, 2, 0, 5, 7)));
        v186 = v_fadd32x4(v185, v185);
        v158 = local_1f8;
        v187 = v_fmul32x4(v_fmuladd32x4(v169, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmuladd32x4(v171, v_shuffle32x4(v186, v186, 2, 0, 5, 7), v_fmuladd32x4(v114, v186, v184))), v116);
        v188 = v_fround_rtz32x4(v_fmul32x4(v119, v187));
        v189 = v_truncsats32to16x4(v_ftosi_rtz32x4(v188));
        v190 = v_shuffle32x4(v_shuffle32x4(v187, v_fmuladd32x4(v_fneg32x4(v188), u128(0x4200000042000000, 0x4200000042000000), v187), 4, 5, 2, 3), ((uint128_t)v189 << 64) | v189, 0, 1, 2, 4);
        local_178 = v_sub16x8(v190, v180);
        v191 = v_shuffle32x4(v_fsub32x4(v190, v180), local_178, 0, 1, 2, 7);
        v192 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v191, v191, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v193 = f32_fma(-as_f32(local_234), as_f32(local_238), -0.0f);
        v194 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v192, v192, 1, 3), v191);
        v195 = v_shuffle32x4(v194, v194, 1, 1, 3, 3);
        v196 = sub_144651270(a1->f0x220_32, a1->f0x270_8, v_select32x4(insert128(v195, (uint32_t)-(int32_t)(as_f32((uint32_t)v195) < v193), 0, 32), (uint128_t)as_u32(v193), (uint128_t)as_u32(f32_min_x86(v172, as_f32((uint32_t)v195)))), v21, local_230, local_22c, a4);
        v197 = local_228;
        v198 = local_1e8;
        v199 = v_fadd32x4(v197, v197);
        v200 = v_shuffle32x4(v199, v199, 1, 2, 4, 7);
        v201 = v_shuffle32x4(v199, v199, 2, 0, 5, 7);
        v202 = local_1d8;
        v203 = v_fmuladd32x4(v_fneg32x4(v114), v201, v_fmul32x4(v198, v199));
        v204 = v_fmuladd32x4(v_fneg32x4(v201), v202, v_fneg32x4(v_fmuladd32x4(v198, v200, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v205 = v_fmuladd32x4(v202, v199, v_fmul32x4(v114, v200));
        v206 = local_1b8;
        v207 = v_fmul32x4(v_shuffle32x4(v203, v_shuffle32x4(v204, v205, 0, 5, 2, 3), 4, 5, 2, 3), v206);
        v208 = v_fmul32x4(v_shuffle32x4(v204, v_shuffle32x4(v205, v203, 0, 5, 2, 3), 4, 5, 2, 3), v206);
        v209 = v_fmul32x4(v_shuffle32x4(v205, v_shuffle32x4(v203, v204, 0, 5, 2, 3), 4, 5, 2, 3), v206);
        v210 = (uint32_t)v196;
        local_188 = v166;
        v211 = v_shuffle32x4(v_fmuladd32x4(v208, 0, v_fmuladd32x4(v209, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmuladd32x4(v207, 0, v166))), local_188, 0, 1, 2, 7);
        v212 = v_fround_rtz32x4(v_fmul32x4(v119, v211));
        v213 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v212));
        v214 = v_shuffle32x4(v_shuffle32x4(v211, v_fmuladd32x4(v_fneg32x4(v212), u128(0x4200000042000000, 0x4200000042000000), v211), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v211), 0, 1, 2, 7);
        *(uint128_t *)v167 = v214;
        if ((v27->f0x45_8 & 0x10) != 0) {
            local_198 = v214;
            v215 = v172 - f32_max_x86(as_f32((uint32_t)v196 ^ 0x80000000), as_f32((uint32_t)v196));
            v216 = (uint128_t)as_u32(v215) ^ u128(0x8000000080000000, 0x8000000080000000);
            v217 = (uint32_t)v_select32x4(insert128(v194, (uint32_t)-(int32_t)(as_f32((uint32_t)v194) < as_f32((uint32_t)v216)), 0, 32), v216, (uint128_t)as_u32(f32_min_x86(v215, as_f32((uint32_t)v194))));
            v218 = v_shuffle32x4(v_fmuladd32x4(0, v208, v_fmuladd32x4(0, v209, v_fmuladd32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v207, v214))), local_198, 0, 1, 2, 7);
            v219 = v_fround_rtz32x4(v_fmul32x4(v119, v218));
            v220 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v219));
            *(uint128_t *)v167 = v_shuffle32x4(v_shuffle32x4(v218, v_fmuladd32x4(v219, u128(0xc2000000c2000000, 0xc2000000c2000000), v218), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v218), 0, 1, 2, 7);
        }
    }
    v221 = local_208;
    v222 = local_218;
    v223 = local_1a8;
    v224 = v222 ^ v221;
    v225 = (uint32_t)v223;
    v226 = v_shuffle32x4(v224, v222, 4, 1, 2, 7);
    v227 = v_shuffle32x4(v224, v222, 0, 5, 2, 7);
    v228 = (uint32_t)v148;
    v229 = v_fmuladd32x4(v_shuffle32x4(v226, v226, 1, 0, 7, 6), v_shuffle32x4(v223, v223, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v222, v224, 1, 2), v_shuffle32x4(v223, v223, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v227, v227, 3, 2, 5, 4), v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_fmul32x4(v114, v222))));
    v230 = v229 ^ v221;
    v231 = v_shuffle32x4(v230, v229, 4, 1, 2, 7);
    v232 = v_shuffle32x4(v230, v229, 0, 5, 2, 7);
    v233 = v_fmuladd32x4(v_shuffle32x4(v231, v231, 1, 0, 7, 6), v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v229, v230, 1, 2), v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v232, v232, 3, 2, 5, 4), v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fmul32x4(v158, v229))));
    v234 = v_fmul32x4(v233, v233);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = rsqrtps(v236);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v233);
    return;
}

void sub_144650a10(struct class_1466605f0 *a1, void *a2, struct s_144650a10_2 *a3, struct s_144650a10_3 *a4, uint64_t a5)
{
    struct s_144650a10_32 *v1;
    struct class_14655f2f0 *v2;
    struct s_144650a10_33 *v3;
    float v4, v5, v7, v8, v11, v31, v48, v53, v55, v83;
    uint128_t v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49,
        v50, v51, v52, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120;
    struct class_1463cbb20 *v10;
    uint64_t v13;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_144650a10_32 *)a5;
    v2 = (struct class_14655f2f0 *)sub_141b81fe0(a1->f0x128_64, a1->f0x500_32);
    v3 = (struct s_144650a10_33 *)a1->f0x5f0_64;
    if (v3 == NULL) {
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0;
    } else {
        v5 = v3->f0x60_f32;
        v4 = as_f32(v3->f0x54_32);
        v6 = (uint128_t)as_u32(f32_max_x86(v3->f0x50_f32, v5));
    }
    v7 = f32_max_x86(f32_max_x86(v4, v5), 0.0f);
    v8 = as_f32((uint32_t)v6) - v7;
    v9 = v2->vt->vf4__purecall(v2);
    v10 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v11 = v8 * as_f32((uint32_t)v9);
    v12 = insert128(v6, as_u32(v11), 0, 32);
    v13 = v10->vt->vf22(v10);
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)(v13 + 16);
    v16 = *(uint128_t *)(v13 + 32);
    v17 = *(uint128_t *)((void *)a3 + 16);
    if ((v1->f0x45_8 & 0x10) != 0) {
        v18 = v_fadd32x4(v14, v14);
        v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        local_158 = v17;
        v20 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
        v21 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v22 = *(uint128_t *)a3;
        local_16c = as_u32(v7);
        local_170 = as_u32(v11);
        local_168 = v16;
        v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v25 = a3->f0xc_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v28 = v_fmul32x4(v16, v_shuffle32x4(v_fmuladd32x4(v21, v18, v_fmul32x4(v23, v20)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v20), v24, v_fmul32x4(v19, v18)), v_fmuladd32x4(v_fneg32x4(v24), v21, v_fneg32x4(v_fmuladd32x4(v19, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3));
        v29 = v_fadd32x4(v22, v22);
        v30 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v31 = a4->f0x30_f32;
        v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v34 = v_fmul32x4(v28, v28);
        v35 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v30, v29, v_fmul32x4(v32, v26)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v26), v33, v_fmul32x4(v27, v29)), v_fmuladd32x4(v_fneg32x4(v33), v30, v_fneg32x4(v_fmuladd32x4(v27, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)((void *)a3 + 32));
        v36 = v_fmul32x4(v35, v35);
        v37 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = rsqrtps(v38);
        v40 = v_fmul32x4(v28, v35);
        v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v_shuffle32x4(v41, v41, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
        v45 = v_fmul32x4(v42, v42);
        v46 = v_fmuladd32x4(v_fmul32x4(v45, v45), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v47 = rsqrtps(v44);
        v48 = as_f32(local_170) * 0.017453292f;
        v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v44);
        v50 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v28, v28, 1, 2, 4, 7))));
        v51 = v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v46), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v46, v49));
        v52 = v_select32x4(v_shuffle64x2(v50, v50, 1, 3), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
        v53 = v48 * v31;
        v54 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v53 < f32_max_x86(as_f32((uint32_t)v54), as_f32((uint32_t)v52))), v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < as_f32((uint32_t)v52)), 0, 32), (uint128_t)as_u32(v53), (uint128_t)as_u32(f32_fma(-v48, v31, -0.0f))), v52));
        v56 = (uint128_t)as_u32(v55 * 0.31830987f);
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = (uint128_t)as_u32(v55 * 0.5f);
        v59 = v_ftosi_rtz32x4(v_fadd32x4((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v57));
        v60 = v_sitof32x4(v59);
        v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
        v62 = v_fmul32x4(v61, v61);
        v63 = v_fmuladd32x4(v_fmul32x4(v61, v62), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
        v64 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v59 & u128(0x100000001, 0x100000001);
        v66 = v_select32x4(v_eq32x4(v65, 0), v63, v64);
        v67 = v_select32x4(v_sub32x4(0, v65), v63, v64);
        v68 = v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v63, v63)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
        v69 = v_fmul32x4(0, local_168);
        v70 = v_fneg32x4(v21);
        v71 = v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v19));
        v72 = v_fadd32x4(v71, v71);
        v73 = v_shuffle32x4(v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v68, 0, 4, 1, 5);
        v74 = (uint32_t)v14;
        v75 = v_shuffle32x4(v73, 0, 4, 5, 2, 3);
        v76 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
        v77 = v_shuffle32x4(v76, v68, 0, -1, 2, 5);
        v12 = local_170;
        v16 = local_168;
        v17 = local_158;
        local_118 = v15;
        v78 = v_shuffle32x4(v76, v68, -1, 1, 2, 5);
        v79 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v20, v72, v_fadd32x4(v69, v15)), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v19))), local_118, 0, 1, 2, 7);
        v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v81 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80), v79));
        v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
        v7 = as_f32(local_16c);
        v15 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v79), 0, 1, 2, 7);
        v14 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle64x2(v73, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v20, v75))));
    }
    v83 = as_f32((uint32_t)sub_144651270(a1->f0x220_32, a1->f0x270_8, insert128(v12, as_u32(as_f32((uint32_t)v12) * a4->f0x28_f32), 0, 32), v2, v7, (uint32_t)v6, a4));
    local_128 = v_sub16x8(v17, v15);
    v84 = v_shuffle32x4(v_fsub32x4(v17, v15), local_128, 0, 1, 2, 7);
    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v84);
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    if (as_f32((uint32_t)v89) > v83 * v83) {
        v86 = v_fmul32x4(v_fcmp_olt32x4(0, v89) & v_fmul32x4(rsqrtps(v89), v86), v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0));
    }
    local_138 = v15;
    v90 = v_shuffle32x4(v_fadd32x4(v15, v86), local_138, 0, 1, 2, 7);
    v91 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v92 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v91, v91);
    v93 = v_fround_rtz32x4(v_fmul32x4(v92, v90));
    v94 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
    v95 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v90), 0, 1, 2, 7);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[12] = 0x3f800000;
    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
    sub_144fde660(a3, local_108, 0);
    v96 = *(uint128_t *)&local_108[32];
    v97 = *(uint128_t *)local_108;
    v98 = *(uint128_t *)&local_108[16];
    v99 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
    v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v101 = v_fmul32x4(v96, v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v95));
    v102 = v_fneg32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7));
    v103 = v_fmuladd32x4(v102, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v99, v_shuffle32x4(v101, v101, 2, 0, 5, 7)));
    v104 = v_fadd32x4(v103, v103);
    v105 = *(uint32_u *)&local_108[12];
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    local_148 = v98;
    v107 = *(uint32_u *)local_108;
    v108 = *(uint32_u *)&local_108[8];
    v109 = *(uint32_u *)&local_108[4];
    v110 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v106, v104, v_fadd32x4(v101, v98)), v_fmuladd32x4(v102, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v99))), local_148, 0, 1, 2, 7);
    v111 = v_fround_rtz32x4(v_fmul32x4(v92, v110));
    v112 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v110), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v110), 0, 1, 2, 7);
    *(uint128_t *)(a2 + 32) = v_fmul32x4(v16, v96);
    v113 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v114 = v_shuffle32x4(v113, v14, 0, 5, 2, 7);
    v115 = v_shuffle32x4(v113, v14, 4, 1, 2, 7);
    v116 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle64x2(v14, v113, 1, 2), v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fmul32x4(v106, v14))));
    v117 = v_fmul32x4(v116, v116);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = rsqrtps(v119);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v116);
    return;
}

uint128_t sub_144651270(uint32_t a1, uint8_t a2, uint128_t a3, struct class_14655f2f0 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144651270_32 *v1;
    uint32_t v2, v6;
    uint8_t v3, v4;
    struct s_144651270_33 *v5;
    float v7, v11;
    uint128_t v8, v9, v10, v12, v13;
    uint128_t local_58;

    v1 = (struct s_144651270_32 *)a7;
    v2 = v1->f0x44_32;
    if ((v2 >> 16) & 1) {
        v3 = (v2 >> 17) & 1;
        v4 = 1;
    } else {
        v5 = (struct s_144651270_33 *)sub_14185d330(a1, a2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (as_f32((uint32_t)a3) > 0.0f) & (uint8_t)sub_141351990(v5->f0x9c_32, 1, 0, 1, 0, 0);
        }
        v6 = v2 & 0x20000;
        v3 = v6 >> 17;
        if (v4 == 0 && v6 == 0) {
            return a3;
        }
    }
    v7 = v1->f0x2c_f32;
    sub_1458f8f60(&local_58, a4, a5, a6);
    v8 = local_58;
    if (v4 != 0) {
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v7 * v7 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (as_f32((uint32_t)a3) * as_f32((uint32_t)a3) > v11) {
            a3 = (uint128_t)as_u32(f32_sqrt(v11) * as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32) & 0x3f800000)));
        }
    }
    if (v3 == 0) {
        return a3;
    }
    v12 = v_shuffle32x4(v8, a3, 4, 1, 2, 3);
    v13 = v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v12, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    a3 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) != as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3))), 0, 32) & a3;
    return a3;
}
