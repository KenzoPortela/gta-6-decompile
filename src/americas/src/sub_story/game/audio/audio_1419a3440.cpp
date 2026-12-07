#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a3440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_1467212b0::vf8(struct class_146696f80 *a2)
{
    struct s_1419a3440_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_1419a3440_32 *)this->f0x40_64;
    v2 = sub_144ee2e60(v1, 2);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = sub_14529a9c0(v1->f0x5b4_32, 2);
        if ((uint8_t)v2 != 0) {
            return this->vt->vf14(this, 2);
        }
    }
    v3 = this->f0x1d2_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if ((v3 & 2) == 0) {
        return v4;
    }
    this->f0x1d2_8 = v3 | 1;
    return sub_1419a34c0(this, a2);
}

int8_t sub_1419a34c0(struct class_1467212b0 *a1, struct s_1419a34c0_1 *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_1419a34c0_32 *v2;
    struct s_1419a34c0_33 *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v158, v159, v160, v161, v162, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223;
    uint32_t v8, v156, v164;
    void *v14, *v80, *v112, *v163;
    struct s_145027180_0 *v83;
    uint64_t v84;
    float v157;
    uint8_t v224;
    uint8_t local_299[17];
    uint8_t local_288[112];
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
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint8_t local_118[60];

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_1419a34c0_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_1419a34c0_33 *)sub_1453d8fb0(v1, 5);
    if ((a1->f0x80_8 & 4) != 0) {
        v4 = 0x3f800000;
        v5 = 0;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
    } else {
        v8 = *(uint32_u *)(((char *)(sub_1453d8fb0(v1, 1))) + 24);
        v9 = *(uint128_t *)(a1->f0x1b0_64 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_141605430(a2, local_168, v8);
        v11 = *(uint128_t *)local_168;
        v12 = *(uint32_u *)&local_168[12];
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (void *)a2->f0x10_64;
        v15 = v_fadd32x4(v11, v11);
        v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v20 = v_fmuladd32x4(v17, v15, v_fmul32x4(v18, v13));
        v21 = v_fmuladd32x4(v_fneg32x4(v13), v19, v_fmul32x4(v16, v15));
        v22 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v23 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
        v24 = *(uint128_t *)(((char *)(v14)) + 16);
        v25 = v_shuffle32x4(v21, v_shuffle32x4(v22, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        v26 = *(uint128_t *)(((char *)(v14)) + 48);
        v27 = v_shuffle32x4(v20, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        v28 = *(uint128_t *)(((char *)(v14)) + 32);
        v29 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v30 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v26), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v10, v10, 1, 3), v_fneg32x4(v9)));
        v33 = v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v28, v24, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = (uint32_t)v33;
        v35 = v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v28);
        v36 = v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v24);
        v37 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v14);
        v38 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v41 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v42 = v_fmuladd32x4(v_fneg32x4(v41), v40, v_fmul32x4(v38, v39));
        v43 = v_fmuladd32x4(v_fneg32x4(v30), v39, v_fmul32x4(v41, v29));
        v44 = v_fmuladd32x4(v_fneg32x4(v38), v29, v_fmul32x4(v30, v40));
        v45 = v_shuffle32x4(v_fmul32x4(v42, v23), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rcpps(v47);
        v49 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
        v50 = v_fcmp_une32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
        v51 = v_shuffle32x4(v43, v42, 0, 4, 1, 5);
        v52 = v_fmul32x4(v_shuffle32x4(v51, v49, 0, 4, 1, 5), v50);
        v53 = v_fmul32x4(v_shuffle32x4(v51, v49, 2, 6, 3, 7), v50);
        v54 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v43, v42, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5), v50);
        v55 = (uint32_t)v37;
        v56 = (uint32_t)v36;
        v57 = (uint32_t)v35;
        v58 = (uint32_t)v32;
        v4 = v_fmuladd32x4(v54, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v5 = v_fmuladd32x4(v54, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
        v6 = v_fmuladd32x4(v54, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v7 = v_fmuladd32x4(v54, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    }
    v59 = a1->f0x70_32;
    v60 = a1->f0x74_32;
    v61 = a1->f0x78_32;
    sub_145281cc0(a2, v3->f0x18_32, local_118);
    v62 = *(uint32_u *)&local_118[48];
    v63 = *(uint32_u *)&local_118[52];
    v64 = *(uint32_u *)&local_118[56];
    v65 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v5))), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v5)))));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = a1->f0x100_32;
    v71 = a1->f0xfc_32;
    v72 = a1->f0xec_32;
    v73 = a1->f0xf0_32;
    v74 = v_shuffle32x4(v_shuffle32x4(v72, (uint128_t)a1->f0xf4_32, 0, 4, 2, 3), v72, 0, 1, 4, 4);
    v75 = v_shuffle32x4(v_shuffle32x4(v73, (uint128_t)a1->f0xf8_32, 0, 4, 2, 3), v73, 0, 1, 4, 4);
    v76 = a1->f0x114_32;
    v77 = v_shuffle32x4(v_shuffle32x4(v71, (uint128_t)a1->f0x104_32, 0, 4, 2, 3), v71, 0, 1, 4, 4);
    v78 = v_shuffle32x4(v_shuffle32x4(v70, (uint128_t)a1->f0x108_32, 0, 4, 2, 3), v70, 0, 1, 4, 4);
    v79 = *(uint128_u *)(((char *)((void *)a1)) + 280);
    *(uint128_t *)local_288 = 0;
    *(uint8_t *)local_299 = 1;
    v80 = ((char *)((void *)a1)) + 80;
    v81 = *(uint128_t *)v80;
    local_198 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65), u128(0x3f80000000000000, 0x3f80000000000000));
    v82 = v_shuffle32x4(v_shuffle32x4(insert128(v76, (uint64_t)v79, 64, 64), v79, 0, 2, 5, 7), v76, 0, 1, 2, 4);
    sub_1419a45f0(local_178, ((struct s_140005a50_0 *)(&local_198)));
    local_1b8 = v74;
    v83 = (struct s_145027180_0 *)a1->f0x40_64;
    local_1a8 = v81;
    local_1c8 = v75;
    local_1d8 = v77;
    local_1e8 = v78;
    local_1f8 = v82;
    v84 = sub_1419a4810(v83, local_158, local_178, &local_1a8, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1f8)), ((uint64_t)(local_299)), ((uint64_t)(local_288)));
    *(uint128_t *)v80 = *(uint128_t *)local_158;
    if (a1->f0x1d1_8 == 255) {
        return v84;
    }
    v85 = *(uint128_u *)(((char *)((void *)a1)) + 332);
    v86 = a1->f0x158_32;
    *(uint128_t *)&local_288[80] = v5;
    v87 = v_fmul32x4(v85, *(uint128_u *)v80);
    *(uint128_t *)&local_288[96] = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = v_shuffle32x4(0, v87, 4, 1, 2, 3);
    local_208 = v88;
    sub_1419a4440(local_158, &local_208);
    v89 = *(uint32_u *)local_158;
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    v91 = *(uint128_t *)local_158;
    v92 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_299[1] = 0x8000000080000000;
    *(uint64_u *)&local_299[9] = 0x8000000080000000;
    v93 = a1->f0xb8_32;
    v94 = (uint128_t)as_u32(a1->f0xb0_f32 * *(float_u *)local_288);
    v95 = a1->f0xb4_32;
    v96 = *(uint32_u *)local_288;
    *(uint128_t *)&a1->f0x1a0_32 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), 0x3f80000000000000)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), 0x3f800000), v_fcmp_une32x4(v90, v92) & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000))));
    sub_145281cc0(a2, v2->f0x18_32, local_158);
    v97 = v_shuffle32x4(v4, v7, 0, 4, 1, 5);
    v98 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v99 = a1->f0x1a4_32;
    v100 = a1->f0x1a8_32;
    v101 = *(uint128_t *)&local_158[32];
    v102 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
    v103 = v_shuffle32x4(v97, v98, 2, 6, 3, 7);
    v104 = a1->f0x1a0_32;
    v105 = v_shuffle32x4(v_shuffle32x4(v4, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v106 = *(uint128_t *)local_158;
    v107 = v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
    v108 = *(uint128_t *)&local_158[16];
    v109 = v_shuffle32x4(v106, v101, 0, 4, 1, 5);
    v110 = (uint32_t)v107;
    v111 = v_shuffle32x4(v108, 0, 0, 4, 1, 5);
    *(uint128_t *)&a1->f0x1a0_32 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v106, v101, 2, 6, 3, 7), v_shuffle32x4(v108, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v109, v111, 2, 6, 3, 7), v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v109, v111, 0, 4, 1, 5))));
    v112 = ((char *)((void *)a1)) + 400;
    *(uint64_u *)v112 = 0;
    *(uint64_u *)(((char *)(v112)) + 8) = 0x3f80000000000000;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v91, u128(0x3f80000000000000, 0x3f80000000000000))) & 7) != 0), 0)) {
        *(uint128_t *)&local_288[32] = v105;
        *(uint128_t *)&local_288[16] = v102;
        v113 = *(uint128_t *)&local_299[1];
        *(uint128_t *)&local_288[48] = v85;
        *(uint128_t *)&local_288[64] = v88;
        v114 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v115 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), u128(0x3f80000000000000, 0x3f80000000000000));
        v116 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = rsqrtps(v118);
        v120 = v_fmul32x4(v91, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119));
        v121 = v_shuffle32x4(v_fmul32x4(v120, v115), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v123, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v124 = u128(0x3f80000000000000, 0x0);
        } else {
            v125 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v123, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v120);
            v126 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7)), v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v_shuffle32x4(v115, v115, 1, 2, 4, 7))), v_fadd32x4(v123, 0x3f800000), 0, 1, 2, 4);
            v127 = v_fmul32x4(v126, v126);
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = rsqrtps(v129);
            v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v126);
        }
        v131 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = rsqrtps(v133);
        v135 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v124);
        v136 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v137 = v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137);
        v139 = rsqrtps(v138);
        v140 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138);
        v141 = v_fmul32x4(v136, v136);
        v142 = v_fmuladd32x4(v_fmul32x4(v141, v141), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v143 = v_select32x4(v136, v_fmuladd32x4(v_fneg32x4(v142), v140, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v140, v142));
        v144 = (uint32_t)v135;
        v145 = v_fmul32x4(v143, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v146 = (v113 & v145) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v147 = v_ftosi_rtz32x4(v_fadd32x4(v145, v146));
        v148 = v_sitof32x4(v147);
        v149 = v_fmuladd32x4(v148, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v148, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v143));
        v150 = v_fmul32x4(v149, v149);
        v151 = v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v152 = v147 & u128(0x100000001, 0x100000001);
        v153 = v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v149);
        v88 = *(uint128_t *)&local_288[64];
        v154 = v_select32x4(v_eq32x4(v152, 0), v153, v151);
        v155 = v_select32x4(v_sub32x4(0, v152), v153, v151);
        v156 = *(uint128_t *)&local_288[48];
        *(uint128_t *)v112 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), *(uint128_t *)&local_288[32], v_fmuladd32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v103, v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)&local_288[16]))), v_select32x4(v_eq32x4(v147 & u128(0x200000002, 0x200000002), 0), v154, v113 ^ v154)), v_select32x4(v_eq32x4(v_sub32x4(v147, v_eq32x4(v146, v146)) & u128(0x200000002, 0x200000002), 0), v155, v113 ^ v155), 0, 1, 2, 7);
        v157 = as_f32(v156);
    } else {
        v157 = as_f32((uint32_t)v85);
    }
    v158 = *(uint128_t *)v80;
    v159 = (uint128_t)as_u32(as_f32((uint32_t)v158) * (1.0f - (v157 + *(float_u *)&local_288[96])));
    v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
    v161 = v_fcmp_olt32x4(v160, 0);
    local_218 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v160, v_select32x4(v161, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v161, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v160), 4, 5, 2, 3), v158, 0, 5, 2, 3);
    sub_1419a4440(&local_188, &local_218);
    v162 = local_188;
    v163 = ((char *)((void *)a1)) + 384;
    *(uint64_u *)v163 = 0;
    *(uint64_u *)(((char *)(v163)) + 8) = 0x3f80000000000000;
    v164 = movemask32x4(v_fcmp_oeq32x4(v162, u128(0x3f80000000000000, 0x3f80000000000000)));
    if ((~(uint8_t)v164 & 7) != 0) {
        v165 = *(uint128_t *)&local_288[80];
        v166 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), u128(0x3f80000000000000, 0x3f80000000000000));
        v168 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = rsqrtps(v170);
        v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v162);
        v173 = v_shuffle32x4(v_fmul32x4(v172, v167), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v175) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v176 = u128(0x3f80000000000000, 0x0);
        } else {
            v177 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v175) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v172);
            v178 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7)), v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v_shuffle32x4(v167, v167, 1, 2, 4, 7))), v_fadd32x4(v175, 0x3f800000), 0, 1, 2, 4);
            v179 = v_fmul32x4(v178, v178);
            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
            v182 = rsqrtps(v181);
            v176 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182), v178);
        }
        v183 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
        v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v186 = rsqrtps(v185);
        v187 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v176, v176, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v188 = v187 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v189 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v188);
        v190 = rsqrtps(v189);
        v191 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v189) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v189);
        v192 = v_fmul32x4(v187, v187);
        v193 = v_fmuladd32x4(v_fmul32x4(v192, v192), v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v194 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v195 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v196 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v197 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v198 = v_select32x4(v187, v_fmuladd32x4(v_fneg32x4(v193), v191, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v193, v191));
        v199 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v200 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v201 = v_fmuladd32x4(v_fneg32x4(v196), v200, v_fmul32x4(v195, v199));
        v202 = v_fmuladd32x4(v_fneg32x4(v194), v195, v_fmul32x4(v197, v196));
        v203 = *(uint128_t *)&local_299[1];
        v204 = v_fmuladd32x4(v_fneg32x4(v199), v197, v_fmul32x4(v194, v200));
        v205 = v_shuffle32x4(v_fmul32x4(v201, v7), 0, 0, 1, 2, 7);
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = rcpps(v207);
        v209 = v_shuffle32x4(v204, 0, 0, 4, 1, 5);
        v210 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v208, v207, u128(0xbf800000bf800000, 0xbf800000bf800000)), v208, v_fneg32x4(v208)), v_fsub32x4(v165, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v185) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v176)));
        v211 = v_shuffle32x4(v202, v201, 0, 4, 1, 5);
        v212 = (uint32_t)v210;
        v213 = v_fmul32x4(v198, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v214 = (v203 & v213) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v215 = v_ftosi_rtz32x4(v_fadd32x4(v213, v214));
        v216 = v_sitof32x4(v215);
        v217 = v_fmuladd32x4(v216, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v216, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v198));
        v218 = v_fmul32x4(v217, v217);
        v219 = v_fmuladd32x4(v218, v_fmuladd32x4(v218, v_fmuladd32x4(v218, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v220 = v215 & u128(0x100000001, 0x100000001);
        v221 = v_fmuladd32x4(v_fmul32x4(v218, v217), v_fmuladd32x4(v218, v_fmuladd32x4(v218, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v217);
        v222 = v_select32x4(v_eq32x4(v220, 0), v221, v219);
        v223 = v_select32x4(v_sub32x4(0, v220), v221, v219);
        *(uint128_t *)v163 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v215 & u128(0x200000002, 0x200000002), 0), v222, v203 ^ v222), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v202, v201, 2, 6, 3, 7), v_shuffle32x4(v204, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v210, v210, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v211, v209, 2, 6, 3, 7), v_shuffle32x4(v210, v210, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_shuffle32x4(v211, v209, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v215, v_eq32x4(v214, v214)) & u128(0x200000002, 0x200000002), 0), v223, v203 ^ v223), 0, 1, 2, 7);
    }
    v224 = *(uint8_t *)local_299 | 0xfe;
    a1->f0x1d2_8 = a1->f0x1d2_8 & v224;
    return ((uint64_t)v164 & 0xffffffffffffff00) | v224;
}

void sub_1419a4440(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = v_ftosi_rtz32x4(v_fadd32x4(v2, (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v4 = v_sitof32x4(v3);
    v5 = v3 & u128(0x100000001, 0x100000001);
    v6 = v_fmuladd32x4(v4, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v4, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v7, v6), v6);
    v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_select32x4(v_eq32x4(v5, 0), v8, v9);
    v11 = v_select32x4(v_eq32x4(v3 & u128(0x200000002, 0x200000002), 0), v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000));
    v12 = v_select32x4(v_sub32x4(0, v5), v8, v9);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v3, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v15 = (uint32_t)v13;
    v16 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14), v11, -1, 1, 5, 3), v_fmul32x4(v11, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    return;
}

void sub_1419a45f0(void *a1, struct s_1419a45f0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0x4_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a2->f0x8_32;
    v5 = v_fmul32x4(v1, v1);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = a2->f0x0_32;
    v9 = v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 5, 2, 3);
    v10 = rsqrtps(v7);
    v11 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v3, 0), 0x38d1b717, v3), v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v7), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 5, 2, 3);
    v12 = rcpps(v11);
    v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v9);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v11, v13), v_select32x4(v_fcmp_olt32x4(0, v9), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v11, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v9, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20));
    return;
}

int8_t sub_1419a4810(struct s_145027180_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_1419a4810_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t v36;

    v1 = (struct s_1419a4810_32 *)a9;
    v2 = (void *)a11;
    v3 = (void *)a10;
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a8;
    v6 = *(uint128_t *)a7;
    v8 = *(uint128_t *)a5;
    v7 = *(uint128_t *)a6;
    v9 = sub_145027180(a1);
    v10 = *(uint128_t *)a3;
    v11 = (uint32_t)v9;
    v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v10, v8), v7);
    v13 = v_fcmp_olt32x4(v12, 0);
    v14 = v_fmul32x4(v6, v8);
    v15 = v_fmul32x4(v5, v7);
    v16 = v_select32x4(v13, v14, v15);
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(v10, v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = rcpps(v17);
    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fcmp_une32x4(v16, 0) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fmul32x4(v_select32x4(v13, v6, v5), v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_fround_rdn32x4(v20);
    v22 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_fmul32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v24, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16);
    v26 = (uint32_t)v18;
    v27 = v_fmax_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 1, 5, 5));
    v28 = v1->f0x8_32;
    v29 = rcpps(v27);
    v30 = v1->f0x0_32;
    v31 = v1->f0x4_32;
    v32 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_select32x4(v_fcmp_oeq32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29))), v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v25, v4), v4);
    *(uint128_t *)a2 = v32;
    v33 = v_select32x4(v_fcmp_olt32x4(v32, 0), v14, v15);
    v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v35 = rcpps(v34);
    *(uint128_t *)v2 = v_fmul32x4(v_fcmp_une32x4(v33, 0) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, *(uint128_u *)a3));
    *(uint8_t *)v3 = (v36 & 3) == 0;
    return v36;
}
