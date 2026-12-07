#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb90a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/network/network_1403092b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/audio/audio_141876d10.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d270.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"

void sub_144cb90a0(struct class_146720e30 *a1, struct s_144cb90a0_1 *a2, struct s_144e1b6c0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v48;
    uint64_t v2, v176;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v183;
    uint32_t v79;
    void *v122, *v179;
    struct s_1418790a0_3 *v177;
    float v178, v180, v181, v182;
    uint8_t local_288[64];
    uint8_t local_248[64];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[264];

    v1 = (uint32_t)a4 - 8;
    v2 = v1;
    *(uint64_u *)local_1d8 = 0x3f800000;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[24] = 0;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint64_u *)&local_1d8[40] = 0x3f800000;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint64_u *)&local_1d8[64] = 0x3f800000;
    *(uint64_u *)&local_1d8[72] = 0;
    *(uint64_u *)&local_1d8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[96] = 0;
    *(uint64_u *)&local_1d8[104] = 0x3f800000;
    *(uint128_t *)&local_1d8[112] = 0;
    *(uint64_u *)&local_1d8[128] = 0x3f800000;
    *(uint64_u *)&local_1d8[136] = 0;
    *(uint64_u *)&local_1d8[144] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[152] = 0;
    *(uint64_u *)&local_1d8[160] = 0;
    *(uint64_u *)&local_1d8[168] = 0x3f800000;
    *(uint128_t *)&local_1d8[176] = 0;
    *(uint64_u *)&local_1d8[192] = 0x3f800000;
    *(uint64_u *)&local_1d8[200] = 0;
    *(uint64_u *)&local_1d8[208] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[216] = 0;
    *(uint64_u *)&local_1d8[224] = 0;
    *(uint64_u *)&local_1d8[232] = 0x3f800000;
    *(uint128_t *)&local_1d8[240] = 0;
    *(uint64_u *)&local_1d8[256] = 0;
    sub_14174fad0(a1, v1, local_1d8);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = a1->f0x6c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    if (__builtin_expect(!!((int8_t)a1->f0x74b_8 <= -1), 1)) {
        v18 = *(uint128_t *)((void *)a1 + 1104);
        v19 = *(uint128_t *)((void *)a1 + 1120);
        v20 = *(uint128_t *)((void *)a1 + 1088);
        v21 = *(uint128_t *)((void *)a1 + 1136);
        v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25);
        v28 = rcpps(v27);
        v29 = v_select32x4(v_fcmp_oeq32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v30 = (uint32_t)v23;
        v31 = v_fmul32x4(v29, v16);
        v32 = v_fmul32x4(v29, v15);
        v33 = v_fmul32x4(v29, v17);
        v34 = (uint32_t)v31;
        v35 = (uint32_t)v32;
        v36 = (uint32_t)v33;
        v37 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v21)));
        v38 = v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v40 = v_shuffle32x4(v37, v21, 0, 1, 2, 7);
        v41 = v_fround_rtz32x4(v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39)));
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        v43 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v20)));
        v6 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
        v15 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v20))), v38, 0, 1, 2, 4);
        v17 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v20))), v38, 0, 1, 2, 6);
    }
    v45 = a2->f0x10_32;
    v46 = a2->f0x14_32;
    v47 = a2->f0x18_32;
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_288 = 0x3f800000;
    *(uint32_u *)&local_288[20] = 0x3f800000;
    *(uint32_u *)&local_288[40] = 0x3f800000;
    v48 = *(uint16_u *)((void *)a1 + (v2 << 1) + 1808);
    if (v48 == 0xffff) {
        v49 = *(uint128_t *)local_288;
        v50 = *(uint128_t *)&local_288[16];
        v51 = *(uint128_t *)&local_288[32];
        v52 = 0;
    } else {
        sub_14545b7b0(a3, v48, local_248);
        v53 = *(uint128_t *)local_248;
        v54 = *(uint128_t *)&local_248[16];
        v55 = *(uint128_t *)&local_248[32];
        v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        v58 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
        v62 = v_fmuladd32x4(v_fneg32x4(v59), v58, v_fmul32x4(v56, v57));
        v63 = v_fmuladd32x4(v_fneg32x4(v56), v61, v_fmul32x4(v60, v58));
        v64 = v_fmuladd32x4(v_fneg32x4(v60), v57, v_fmul32x4(v61, v59));
        v65 = *(uint32_u *)&local_248[52];
        v66 = v_shuffle32x4(v_fmul32x4(v62, v55), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
        v68 = *(uint32_u *)&local_248[48];
        v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rcpps(v70);
        v72 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71);
        v73 = v_shuffle32x4(v64, v62, 0, 4, 1, 5);
        v74 = v_shuffle32x4(v_shuffle32x4(v64, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v75 = v_shuffle32x4(v73, v67, 0, 4, 1, 5);
        v76 = v_shuffle32x4(v73, v67, 2, 6, 3, 7);
        v77 = *(uint32_u *)&local_248[56];
        v49 = v_fmul32x4(v75, v72);
        v50 = v_fmul32x4(v76, v72);
        v51 = v_fmul32x4(v74, v72);
        v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v76, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v68, v68, 0, 0, 0, 0))))), v72);
    }
    v78 = (uint32_t)v49;
    v79 = v1;
    v80 = (uint32_t)v50;
    v81 = (uint32_t)v51;
    v82 = v_fmuladd32x4(v17, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    v83 = v_fmuladd32x4(v17, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    v84 = v_fmuladd32x4(v17, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v85 = (uint32_t)v52;
    *(uint128_t *)local_288 = v82;
    *(uint128_t *)&local_288[16] = v83;
    *(uint128_t *)&local_288[32] = v84;
    v86 = v_fmuladd32x4(v17, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v6))))));
    *(uint128_t *)&local_288[48] = v86;
    v87 = *(uint128_t *)((void *)a1 + (v79 << 7) + 1296);
    if ((v_fcmp_une32x4(v87, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v88 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
        v89 = v_shuffle32x4(v_shuffle32x4(v82, v83, 4, 5, 2, 3), v84, 0, 5, 2, 3);
        v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 4);
        v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 6), v_shuffle32x4(v88, v88, 1, 2, 4, 5));
        v92 = v_fadd32x4(v91, v_shuffle32x4(v88, v88, 0, 1, 6, 4));
        v93 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v88, v91), v92, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v94 = rsqrtps(v93);
        v95 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
        v96 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
        v97 = v_shuffle32x4(v_shuffle32x4(v83, v84, 4, 5, 2, 3), v82, 2, 0, 5, 4);
        v98 = (uint32_t)v82;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_fadd32x4(v97, v90);
        v101 = v_fsub32x4(v97, v90);
        v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v103 = v_shuffle32x4(v100, v101, 4, 1, 2, 3);
        v104 = v_shuffle32x4(v100, v101, 0, 5, 2, 3);
        v105 = (uint32_t)v102;
        v106 = (uint32_t)v87;
        v107 = (uint32_t)v_fcmp_olt32x4(0, v92);
        v108 = v_select32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v_shuffle32x4(v101, v93, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v99, v96) & v_fcmp_olt32x4(v95, v96), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v100, v101, 1, 0, 6, 6), v93, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v99, v95), v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v104, v104, 1, 2), v93, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 2, 5, 4), v93, 4, 1, 2, 3)))));
        v109 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
        v110 = v_shuffle32x4(v109, v108, 0, 5, 2, 7);
        v111 = v_shuffle32x4(v109, v108, 4, 1, 2, 7);
        v112 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle64x2(v108, v109, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_fmul32x4(v108, v_shuffle32x4(v87, v87, 3, 3, 7, 7)))));
        v113 = v_fadd32x4(v112, v112);
        v114 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
        v115 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
        v116 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
        v117 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
        v118 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
        v119 = v_fmuladd32x4(v116, v113, v_fmul32x4(v117, v114));
        v120 = v_fmuladd32x4(v_fneg32x4(v114), v118, v_fmul32x4(v115, v113));
        v121 = v_fmuladd32x4(v_fneg32x4(v118), v116, v_fneg32x4(v_fmuladd32x4(v115, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v84 = v_shuffle32x4(v121, v_shuffle32x4(v119, v120, 0, 5, 2, 3), 4, 5, 2, 3);
        v82 = v_shuffle32x4(v120, v_shuffle32x4(v121, v119, 0, 5, 2, 3), 4, 5, 2, 3);
        v83 = v_shuffle32x4(v119, v_shuffle32x4(v120, v121, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)local_288 = v82;
        *(uint128_t *)&local_288[16] = v83;
        *(uint128_t *)&local_288[32] = v84;
    }
    v122 = (void *)a1 + (v79 << 5);
    v123 = *(uint128_t *)(v122 + 1152);
    v124 = *(uint32_u *)(v122 + 1164);
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = v_fadd32x4(v123, v123);
    v127 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
    v128 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
    v129 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
    v130 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
    v131 = v_fmuladd32x4(v128, v126, v_fmul32x4(v129, v125));
    v132 = v_fmuladd32x4(v_fneg32x4(v125), v130, v_fmul32x4(v127, v126));
    v133 = v_fmuladd32x4(v_fneg32x4(v130), v128, v_fneg32x4(v_fmuladd32x4(v127, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v134 = (uint32_t)v133;
    v135 = (uint32_t)v132;
    v136 = v_fmuladd32x4(v84, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v82)));
    v137 = (uint32_t)v131;
    v138 = *(uint32_u *)(v122 + 1168);
    v139 = v_fmuladd32x4(v84, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v82)));
    v140 = *(uint32_u *)(v122 + 1176);
    v141 = v_fmuladd32x4(v84, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v82)));
    v142 = *(uint32_u *)(v122 + 1172);
    v143 = *(uint128_t *)local_1d8;
    v144 = *(uint128_t *)&local_1d8[16];
    v145 = *(uint128_t *)&local_1d8[32];
    v146 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
    v147 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
    v148 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
    v149 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
    v150 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
    v151 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
    v152 = v_fmuladd32x4(v_fneg32x4(v147), v149, v_fmul32x4(v146, v148));
    v153 = v_fmuladd32x4(v_fneg32x4(v151), v146, v_fmul32x4(v150, v147));
    v154 = v_fmuladd32x4(v_fneg32x4(v148), v150, v_fmul32x4(v151, v149));
    v155 = *(uint32_u *)&local_1d8[56];
    v156 = v_shuffle32x4(v_fmul32x4(v152, v145), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = rcpps(v158);
    v160 = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
    v161 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159);
    v162 = v_shuffle32x4(v153, v152, 0, 4, 1, 5);
    v163 = *(uint32_u *)&local_1d8[52];
    v164 = v_shuffle32x4(v_shuffle32x4(v153, v152, 2, 6, 3, 7), v_shuffle32x4(v154, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v165 = v_shuffle32x4(v162, v160, 0, 4, 1, 5);
    v166 = v_shuffle32x4(v162, v160, 2, 6, 3, 7);
    v167 = *(uint32_u *)&local_1d8[48];
    v168 = v_fmul32x4(v165, v161);
    v169 = v_fmul32x4(v166, v161);
    v170 = v_fmul32x4(v164, v161);
    v171 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v164), v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v166, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmul32x4(v165, v_shuffle32x4(v167, v167, 0, 0, 0, 0))))), v161);
    v172 = (uint32_t)v168;
    v173 = (uint32_t)v171;
    v174 = (uint32_t)v169;
    *(uint128_t *)local_248 = v_fmuladd32x4(v141, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v136)));
    v175 = (uint32_t)v170;
    *(uint128_t *)&local_248[16] = v_fmuladd32x4(v141, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v136)));
    *(uint128_t *)&local_248[32] = v_fmuladd32x4(v141, v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v136)));
    *(uint128_t *)&local_248[48] = v_fmuladd32x4(v141, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmuladd32x4(v136, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v86))))));
    if (a2->f0x20_32 != 4) {
        local_1e8 = 0;
        sub_141878e80(a1, v1, a3, local_288, local_248, local_1d8, &local_1e8);
    }
    v176 = a6;
    v177 = (struct s_1418790a0_3 *)a5;
    if (a1->f0x745_8 == 255) {
        v178 = 0.0f;
    } else {
        v179 = (void *)a1 + (v2 << 2);
        v180 = *(float_u *)(v179 + 1664);
        v181 = *(float_u *)(v179 + 1652);
        if (!(v180 > 0.0f)) {
            v182 = 0.5f;
        } else if (!(1.0f > v180)) {
            v182 = -0.5f;
        } else {
            v182 = as_f32((uint32_t)as_u128(cosf(v180 * 3.1415927f))) * 0.5f;
        }
        v178 = (0.5f - v182) * v181;
    }
    v183 = *(uint128_t *)&local_288[48];
    local_1f8 = v15;
    local_208 = v183;
    sub_144cbdd00(a1, v1, a3, &local_208, &local_1f8, v178, v176);
    sub_1418790a0(a1, local_288, (uint16_t)a4, v177, 0x3f75c28f);
    return;
}

void sub_144cb9ba0(struct class_146720e30 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint16_t v1;
    uint64_t v2, v8, v29, v139, v153;
    void *v3, *v6, *v12, *v14, *v20, *v154, *v277;
    struct s_1401d89d0_1 *v4;
    struct s_1453d8fb0_0 *v5;
    uint8_t v7, v34, v131, v132;
    struct s_144cb9ba0_32 *v9;
    struct s_144cb9ba0_33 *v10;
    struct s_144f64640_0 *v11;
    uint128_t v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v143, v144, v145, v146, v147, v148, v150, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322,
        v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338,
        v339, v340, v341, v342;
    struct s_144cb9ba0_34 *v30;
    struct s_144cb9ba0_35 *v33;
    struct s_144cb9ba0_38 *v130;
    struct s_144cb9ba0_39 *v133;
    uint32_t v134;
    struct s_144cb9ba0_40 *v135, *v136, *v138, *v141, *v142, *v149;
    struct s_144cb9ba0_43 *v137;
    float v140;
    struct s_144cb9ba0_36 *v151;
    struct s_144ec0a70_0 *v152;
    struct s_1418790a0_3 *v276;
    uint8_t local_438[128];
    uint8_t local_3b8[80];
    uint8_t local_368[64];
    uint8_t local_328[80];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[240];
    uint8_t local_188[24];
    uint8_t local_168[48];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a4 - 8;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 1592;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    if (sub_1401d89d0(v3 + 128, v4) == 0) {
        return;
    }
    v5 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v6 = (void *)a1 + v1;
    v7 = *(uint8_t *)(v6 + 380);
    *(ptr_u *)&local_438[64] = a2;
    *(ptr_u *)&local_438[104] = a3;
    v8 = (uint32_t)v1 << 7;
    v9 = (struct s_144cb9ba0_32 *)sub_1453d8fb0(v5, 1);
    v10 = (struct s_144cb9ba0_33 *)sub_1453d8fb0(v5, 3);
    *(uint64_u *)&local_438[80] = a4;
    v11 = *(ptr_u *)&local_438[104];
    *(uint64_u *)&local_438[112] = sub_1453d8fb0(v5, (uint16_t)((a4 & 1) ^ 7));
    *(uint64_u *)&local_278[8] = 0;
    *(uint64_u *)local_278 = 0x3f800000;
    *(uint64_u *)&local_278[16] = 0x3f80000000000000;
    *(uint64_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[32] = 0;
    *(uint64_u *)&local_278[40] = 0x3f800000;
    *(uint128_t *)&local_278[48] = 0;
    *(uint64_u *)&local_278[64] = 0x3f800000;
    *(uint64_u *)&local_278[72] = 0;
    *(uint64_u *)&local_278[80] = 0x3f80000000000000;
    *(uint64_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[96] = 0;
    *(uint64_u *)&local_278[104] = 0x3f800000;
    *(uint128_t *)&local_278[112] = 0;
    *(uint64_u *)&local_278[128] = 0x3f800000;
    *(uint64_u *)&local_278[136] = 0;
    *(uint64_u *)&local_278[144] = 0x3f80000000000000;
    *(uint64_u *)&local_278[152] = 0;
    *(uint64_u *)&local_278[160] = 0;
    *(uint64_u *)&local_278[168] = 0x3f800000;
    *(uint128_t *)&local_278[176] = 0;
    *(uint64_u *)&local_278[192] = 0x3f800000;
    *(uint64_u *)&local_278[200] = 0;
    *(uint64_u *)&local_278[208] = 0x3f80000000000000;
    *(uint64_u *)&local_278[216] = 0;
    *(uint64_u *)&local_278[224] = 0;
    *(uint64_u *)&local_278[232] = 0x3f800000;
    *(uint128_t *)local_188 = 0;
    *(uint64_u *)&local_188[16] = 0;
    sub_14174fad0(a1, v1, local_278);
    v12 = (void *)a1 + v8;
    *(uint8_t *)&local_3b8[64] = v7;
    v13 = *(uint128_t *)(v7 != 5 ? (uint64_t)local_188 : (uint64_t)v12 + 1248);
    sub_145281cc0(v11, *(uint32_u *)((void *)v9 + ((uint64_t)((uint32_t)v9->f0x10_16 - 2) << 2) + 24), local_168);
    sub_144db6f00(v11, &local_138, v10->f0x18_32);
    v14 = (void *)a1 + ((uint32_t)v1 << 4);
    local_2b8 = *(uint128_t *)(v14 + 912);
    sub_14187b830(local_328, &local_2b8, 0);
    v15 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 1640);
    v16 = *(uint128_t *)local_168;
    v17 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_328);
    v18 = (uint32_t)v17;
    v19 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), local_138)));
    local_288 = v19;
    sub_141878d50(a1, v11, v1, &local_288);
    if ((a1->f0x74a_8 & 0x10) == 0) {
        v16 = u128(0x3f800000, 0x0);
    }
    v20 = v6 + 1864;
    if (*(uint8_t *)v20 == 0) {
        sub_144f64580(v11, *(uint32_u *)((void *)v9 + ((uint64_t)(uint32_t)((uint64_t)v9->f0x10_16 + 0xffffffff) << 2) + 24), local_3b8);
        v21 = *(uint128_t *)(v12 + 1232);
        v22 = *(uint128_t *)local_3b8;
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v24 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v25 = v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
        v26 = v_fadd32x4(v25, v25);
        v27 = *(uint32_u *)&local_3b8[12];
        v28 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fadd32x4(v21, *(uint128_u *)&local_3b8[16])), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
        v29 = *(uint64_u *)&local_438[80];
    } else {
        v29 = *(uint64_u *)&local_438[80];
        v30 = (struct s_144cb9ba0_34 *)sub_1453d8fb0(a1->f0x8_64, (uint16_t)(v29 - 2));
        v31 = *(uint128_t *)(v12 + 1232);
        sub_144db6f00(v11, &local_298, v30->f0x18_32);
        v28 = v_fadd32x4(v31, local_298);
    }
    v32 = v_fsub32x4(v19, v28);
    v33 = *(ptr_u *)&local_438[64];
    v34 = *(uint8_t *)&local_3b8[64];
    v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v32), 0x3f80000000000000);
    *(uint128_t *)local_328 = v39;
    *(uint128_t *)&local_328[16] = v39;
    *(uint128_t *)local_3b8 = *(uint128_t *)local_328;
    v40 = *(uint128_t *)local_3b8;
    v41 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v43 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v41, v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    *(uint128_t *)&local_3b8[16] = v48;
    v49 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v42));
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
    *(uint128_t *)&local_3b8[32] = v54;
    v55 = v33->f0x10_32;
    v56 = v33->f0x14_32;
    v57 = v33->f0x18_32;
    v58 = v_fmuladd32x4(v54, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v28)));
    *(uint128_t *)&local_3b8[48] = v58;
    if (!(v34 != 4)) {
        v151 = *(ptr_u *)&local_188[16];
        if (v151 != NULL) {
            v152 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v151);
            v153 = sub_1405fb4b0(*(uint64_u *)(sub_144eaa5a0(v151->f0x9c_32) + 832), 0x8e692ed8);
            if ((int32_t)v153 >= 0) {
                *(uint128_t *)&local_438[80] = v13;
                sub_144ec0a70(v152, (uint32_t)v153, local_368);
                v154 = *(ptr_u *)&local_438[64];
                *(uint64_u *)&local_3b8[64] = 0x100000001;
                *(uint64_u *)&local_3b8[72] = 0x100000001;
                *(uint64_u *)&local_438[112] = 0x200000002;
                *(uint64_u *)&local_438[120] = 0x200000002;
                v155 = *(uint128_t *)local_368;
                v156 = *(uint128_t *)&local_368[16];
                v157 = v_fmul32x4(v155, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
                v158 = *(uint32_u *)v154;
                v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
                v160 = v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v155, v_fmul32x4(v156, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
                v161 = *(uint128_t *)v154;
                if (__builtin_expect(!!((v_fcmp_une32x4(v159, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v162 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    *(uint128_t *)&local_328[32] = v161;
                    *(uint128_t *)&local_328[64] = v156;
                    *(uint64_u *)&local_438[64] = 0x3f8000003f800000;
                    *(uint64_u *)&local_438[72] = 0x3f8000003f800000;
                    *(uint128_t *)&local_328[48] = v157;
                    v163 = v_fmul32x4(u128(0xbf22f983bf22f983, 0xbf22f983bf22f983), v159);
                    v164 = v_ftosi_rtz32x4(v_fadd32x4(v163, (v163 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v165 = v_sitof32x4(v164);
                    v166 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v165, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v165), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v159)));
                    v167 = v_fmul32x4(v166, v166);
                    v168 = v_fmuladd32x4(v167, v_fmuladd32x4(v167, v_fmuladd32x4(v167, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v169 = v_fmuladd32x4(v_fmul32x4(v167, v166), v_fmuladd32x4(v167, v_fmuladd32x4(v167, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v166);
                    v170 = v164 & *(uint128_u *)&local_3b8[64];
                    v171 = v_select32x4(v_eq32x4(v170, 0), v169, v168);
                    v172 = v_select32x4(v_sub32x4(0, v170), v169, v168);
                    v173 = v_select32x4(v_eq32x4(v164 & u128(0x200000002, 0x200000002), 0), v171, v171 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v161 = *(uint128_t *)&local_328[32];
                    v157 = *(uint128_t *)&local_328[48];
                    v174 = v_select32x4(v_eq32x4(v_sub32x4(v164, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v172, v172 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v175 = *(uint128_t *)&local_368[32];
                    v162 = *(uint128_t *)&local_438[64];
                    *(uint128_t *)&local_368[32] = v_fmuladd32x4(v_fneg32x4(v160), v173, v_fmul32x4(v174, v175));
                    v156 = *(uint128_t *)&local_328[64];
                    v160 = v_fmuladd32x4(v175, v173, v_fmul32x4(v160, v174));
                }
                v176 = v_shuffle32x4(v161, v161, 1, 1, 5, 5);
                *(uint128_t *)&local_438[64] = v_fmuladd32x4(v156, v162, v157);
                if ((v_fcmp_une32x4(v176, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v177 = *(uint128_t *)&local_368[32];
                } else {
                    v178 = v_fmul32x4(v176, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
                    v179 = v_ftosi_rtz32x4(v_fadd32x4(v178, (v178 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v180 = v_sitof32x4(v179);
                    v181 = v_fmuladd32x4(v180, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v180), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v176)));
                    v182 = v_fmul32x4(v181, v181);
                    v183 = v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v184 = *(uint128_t *)&local_438[112];
                    v185 = v_fmuladd32x4(v_fmul32x4(v182, v181), v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v181);
                    v186 = v179 & *(uint128_u *)&local_3b8[64];
                    v187 = v_select32x4(v_eq32x4(v186, 0), v185, v183);
                    v188 = v_select32x4(v_sub32x4(0, v186), v185, v183);
                    v189 = v187 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v190 = v_select32x4(v_eq32x4(v179 & v184, 0), v187, v189);
                    v191 = v_select32x4(v_eq32x4(v_sub32x4(v179, v_eq32x4(v189, v189)) & v184, 0), v188, v188 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v192 = *(uint128_t *)&local_368[32];
                    v177 = v_fmuladd32x4(v_fneg32x4(v160), v190, v_fmul32x4(v191, v192));
                    v160 = v_fmuladd32x4(v192, v190, v_fmul32x4(v160, v191));
                }
                sub_144ec0a70(v152, 0, local_128);
                v193 = *(uint128_t *)&local_438[64];
                v194 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
                v195 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
                v196 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
                *(uint64_u *)&local_438[64] = 0x8000000080000000;
                *(uint64_u *)&local_438[72] = 0x8000000080000000;
                v197 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
                v198 = v_shuffle32x4(v193, v193, 2, 0, 5, 7);
                v199 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
                v200 = v_fmuladd32x4(v_fneg32x4(v199), v198, v_fmul32x4(v197, v194));
                v201 = v_fmuladd32x4(v_fneg32x4(v196), v194, v_fmul32x4(v199, v195));
                v202 = v_fmuladd32x4(v_fneg32x4(v197), v195, v_fmul32x4(v196, v198));
                v203 = v_shuffle32x4(v_fmul32x4(v200, v177), 0, 0, 1, 2, 7);
                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                v206 = rcpps(v205);
                v207 = v_shuffle32x4(v202, 0, 0, 4, 1, 5);
                v208 = *(uint32_u *)&local_128[36];
                v209 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v205, v206, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206) & v_fcmp_une32x4(v205, v205 ^ u128(0x8000000080000000, 0x8000000080000000));
                v210 = v_shuffle32x4(v201, v200, 0, 4, 1, 5);
                v211 = *(uint32_u *)&local_128[4];
                v212 = v_fmul32x4(v209, v_shuffle32x4(v210, v207, 2, 6, 3, 7));
                v213 = *(uint32_u *)local_128;
                v214 = v_fmul32x4(v209, v_shuffle32x4(v210, v207, 0, 4, 1, 5));
                v215 = *(uint32_u *)&local_128[16];
                v216 = *(uint32_u *)&local_128[20];
                v217 = *(uint32_u *)&local_128[32];
                v218 = v_fsub32x4(*(uint128_t *)&local_128[48], *(uint128_u *)&local_368[48]);
                v219 = (uint32_t)v218;
                v220 = *(uint32_u *)&local_128[8];
                v221 = v_fmul32x4(v209, v_shuffle32x4(v_shuffle32x4(v201, v200, 2, 6, 3, 7), v_shuffle32x4(v202, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v222 = v_fmuladd32x4(v221, v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fmuladd32x4(v212, v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmul32x4(v214, v_shuffle32x4(v219, v219, 0, 0, 0, 0))));
                v223 = v_fmuladd32x4(v221, v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_fmuladd32x4(v212, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fmul32x4(v214, v_shuffle32x4(v213, v213, 0, 0, 0, 0))));
                v224 = *(uint32_u *)&local_128[24];
                v225 = (uint32_t)v223;
                v226 = v_fmuladd32x4(v221, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v212, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_fmul32x4(v214, v_shuffle32x4(v215, v215, 0, 0, 0, 0))));
                v227 = *(uint32_u *)&local_128[40];
                v228 = v_fmuladd32x4(v221, v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmuladd32x4(v212, v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_fmul32x4(v214, v_shuffle32x4(v217, v217, 0, 0, 0, 0))));
                v229 = (uint32_t)v226;
                v230 = v_fmuladd32x4(v54, v_shuffle32x4(v223, v223, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v223, v223, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v225, v225, 0, 0, 0, 0))));
                v231 = (uint32_t)v222;
                *(uint128_t *)local_3b8 = v230;
                v232 = v_fmuladd32x4(v54, v_shuffle32x4(v226, v226, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v229, v229, 0, 0, 0, 0))));
                v233 = (uint32_t)v228;
                *(uint128_t *)&local_3b8[16] = v232;
                v234 = v_fmuladd32x4(v54, v_shuffle32x4(v228, v228, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v228, v228, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v233, v233, 0, 0, 0, 0))));
                *(uint128_t *)&local_3b8[32] = v234;
                v235 = *(uint128_t *)(v12 + 1280);
                v236 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v235));
                        if (__builtin_expect(!!(v137 == NULL), 0)) {
                    v237 = v_shuffle32x4(v234, v_shuffle32x4(v230, v232, 0, 5, 2, 3), 4, 5, 2, 3);
                    v238 = v_shuffle32x4(v_shuffle32x4(v230, v232, 4, 5, 2, 3), v234, 0, 5, 2, 3);
                    v239 = v_shuffle32x4(v238, v238, 1, 2, 4, 4);
                    v240 = v_fadd32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 6), v_shuffle32x4(v237, v237, 1, 2, 4, 5));
                    v241 = v_fadd32x4(v240, v_shuffle32x4(v237, v237, 0, 1, 6, 4));
                    v242 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v237, v240), v241, 0, 1, 2, 7));
                    v243 = rsqrtps(v242);
                    v244 = v_shuffle32x4(v232, v232, 1, 1, 5, 5);
                    v245 = v_shuffle32x4(v234, v234, 2, 2, 6, 6);
                    v246 = v_shuffle32x4(v_shuffle32x4(v232, v234, 4, 5, 2, 3), v230, 2, 0, 5, 4);
                    v247 = (uint32_t)v230;
                    v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
                    v249 = v_fadd32x4(v246, v239);
                    v250 = v_fsub32x4(v246, v239);
                    v251 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v252 = v_shuffle32x4(v249, v250, 4, 1, 2, 3);
                    v253 = v_shuffle32x4(v249, v250, 0, 5, 2, 3);
                    v254 = (uint32_t)v251;
                    v255 = (uint32_t)v_fcmp_olt32x4(0, v241);
                    v256 = v_select32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v251, v251, 3, 3, 7, 7), v_shuffle32x4(v250, v242, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v248, v245) & v_fcmp_olt32x4(v244, v245), v_fmul32x4(v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v249, v250, 1, 0, 6, 6), v242, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v248, v244), v_fmul32x4(v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v253, v253, 1, 2), v242, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v252, v252, 0, 2, 5, 4), v242, 4, 1, 2, 3)))));
                    v257 = v235 ^ *(uint128_u *)&local_438[64];
                    v258 = (uint32_t)v256;
                    v259 = v_shuffle32x4(v257, v235, 0, 5, 2, 7);
                    v260 = v_shuffle32x4(v257, v235, 4, 1, 2, 7);
                    v261 = v_fmuladd32x4(v_shuffle32x4(v256, v256, 2, 2, 6, 6), v_shuffle32x4(v260, v260, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v256, v256, 1, 1, 5, 5), v_shuffle64x2(v235, v257, 1, 2), v_fmuladd32x4(v_shuffle32x4(v258, v258, 0, 0, 0, 0), v_shuffle32x4(v259, v259, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v256, v256, 3, 3, 7, 7), v235))));
                    v262 = v_fadd32x4(v261, v261);
                    v263 = v_shuffle32x4(v261, v261, 3, 3, 7, 7);
                    v264 = v_shuffle32x4(v261, v261, 1, 2, 4, 7);
                    v265 = v_shuffle32x4(v261, v261, 2, 0, 5, 7);
                    v266 = v_shuffle32x4(v262, v262, 1, 2, 4, 7);
                    v267 = v_shuffle32x4(v262, v262, 2, 0, 5, 7);
                    v268 = v_fmuladd32x4(v265, v262, v_fmul32x4(v266, v263));
                    v269 = v_fmuladd32x4(v_fneg32x4(v263), v267, v_fmul32x4(v264, v262));
                    v270 = v_fmuladd32x4(v_fneg32x4(v267), v265, v_fneg32x4(v_fmuladd32x4(v264, v266, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_3b8 = v_shuffle32x4(v269, v_shuffle32x4(v270, v268, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_3b8[16] = v_shuffle32x4(v268, v_shuffle32x4(v269, v270, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_3b8[32] = v_shuffle32x4(v270, v_shuffle32x4(v268, v269, 0, 5, 2, 3), 4, 5, 2, 3);
                }
                v271 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                v274 = rsqrtps(v273);
                v58 = v_fmuladd32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v273), v_fmuladd32x4(v273, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v274, v274), v273), u128(0x3f0000003f000000, 0x3f0000003f000000))), v274, v_fneg32x4(v274)), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)), 0), *(uint128_u *)&local_328[16], v_fmuladd32x4(v54, v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v58))));
                v13 = *(uint128_t *)&local_438[80];
                *(uint128_t *)&local_3b8[48] = v58;
            }
        }
    } else {
        v59 = v33->f0x0_32;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint128_t *)v33;
        *(uint128_t *)&local_438[80] = v13;
        if ((v_fcmp_une32x4(v60, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v62 = v_fmul32x4(v60, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v63 = (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v64 = v_ftosi_rtz32x4(v_fadd32x4(v62, v63));
            v65 = v_sitof32x4(v64);
            v66 = v_fmuladd32x4(v65, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v60));
            v67 = v_fmul32x4(v66, v66);
            v68 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
            v69 = v64 & u128(0x100000001, 0x100000001);
            v70 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v71 = v_select32x4(v_eq32x4(v69, 0), v68, v70);
            v72 = v_select32x4(v_sub32x4(0, v69), v68, v70);
            v73 = v_select32x4(v_eq32x4(v_sub32x4(v64, v_eq32x4(v63, v63)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
            v74 = v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
            v75 = v_fmuladd32x4(v54, v74, v_fmul32x4(v48, v73));
            v54 = v_fmuladd32x4(v_fneg32x4(v48), v74, v_fmul32x4(v54, v73));
            *(uint128_t *)&local_3b8[16] = v75;
            *(uint128_t *)&local_3b8[32] = v54;
            v48 = v75;
        }
        v76 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
        if ((v_fcmp_une32x4(v76, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v77 = v_fmul32x4(v76, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v78 = (v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v79 = v_ftosi_rtz32x4(v_fadd32x4(v77, v78));
            v80 = v_sitof32x4(v79);
            v81 = v_fmuladd32x4(v80, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v76));
            v82 = v_fmul32x4(v81, v81);
            v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
            v85 = v79 & u128(0x100000001, 0x100000001);
            v86 = v_select32x4(v_eq32x4(v85, 0), v84, v83);
            v87 = v_select32x4(v_sub32x4(0, v85), v84, v83);
            v88 = v_select32x4(v_eq32x4(v_sub32x4(v79, v_eq32x4(v78, v78)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
            v89 = v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
            v90 = v_fmuladd32x4(v54, v89, v_fmul32x4(v48, v88));
            v54 = v_fmuladd32x4(v_fneg32x4(v48), v89, v_fmul32x4(v54, v88));
            *(uint128_t *)&local_3b8[16] = v90;
            *(uint128_t *)&local_3b8[32] = v54;
            v48 = v90;
        }
        v91 = *(uint128_t *)(v12 + 1280);
        v13 = *(uint128_t *)&local_438[80];
        v92 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v91, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v91, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f80000000000000, 0x0)) & v92) & v_eq32x4(v92, v92)) != 0) {
            v93 = v_shuffle32x4(v54, v_shuffle32x4(v40, v48, 0, 5, 2, 3), 4, 5, 2, 3);
            v94 = v_shuffle32x4(v_shuffle32x4(v40, v48, 4, 5, 2, 3), v54, 0, 5, 2, 3);
            v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 4);
            v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 6), v_shuffle32x4(v93, v93, 1, 2, 4, 5));
            v97 = v_fadd32x4(v96, v_shuffle32x4(v93, v93, 0, 1, 6, 4));
            v98 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v93, v96), v97, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v99 = rsqrtps(v98);
            v100 = v_shuffle32x4(v_shuffle32x4(v48, v54, 4, 5, 2, 3), v40, 2, 0, 5, 4);
            v101 = v_fadd32x4(v95, v100);
            v102 = v_fsub32x4(v100, v95);
            v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v104 = v_shuffle32x4(v101, v102, 4, 1, 2, 3);
            v105 = v_shuffle32x4(v101, v102, 0, 5, 2, 3);
            v106 = (uint32_t)v103;
            v107 = (uint32_t)v40;
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            v109 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
            v110 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
            v111 = (uint32_t)v_fcmp_olt32x4(0, v97);
            v112 = v_select32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v_shuffle32x4(v102, v98, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v109, v110) & v_fcmp_olt32x4(v108, v110), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v101, v102, 1, 0, 6, 6), v98, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v108, v109), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v105, v105, 1, 2), v98, 0, 5, 2, 3), v_shuffle32x4(v103, v103, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v104, v104, 0, 2, 5, 4), v98, 4, 1, 2, 3)))));
            v113 = (uint32_t)v112;
            v114 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
            v115 = v_shuffle32x4(v114, v91, 0, 5, 2, 7);
            v116 = v_shuffle32x4(v114, v91, 4, 1, 2, 7);
            v117 = v_fmuladd32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_shuffle32x4(v116, v116, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_shuffle64x2(v91, v114, 1, 2), v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v115, v115, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), v91))));
            v118 = v_fadd32x4(v117, v117);
            v119 = v_shuffle32x4(v117, v117, 3, 3, 7, 7);
            v120 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
            v121 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
            v122 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
            v124 = v_fmuladd32x4(v121, v118, v_fmul32x4(v122, v119));
            v125 = v_fmuladd32x4(v_fneg32x4(v119), v123, v_fmul32x4(v120, v118));
            v126 = v_fmuladd32x4(v_fneg32x4(v123), v121, v_fneg32x4(v_fmuladd32x4(v120, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v54 = v_shuffle32x4(v126, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3);
            v40 = v_shuffle32x4(v125, v_shuffle32x4(v126, v124, 0, 5, 2, 3), 4, 5, 2, 3);
            v48 = v_shuffle32x4(v124, v_shuffle32x4(v125, v126, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)local_3b8 = v40;
            *(uint128_t *)&local_3b8[16] = v48;
            *(uint128_t *)&local_3b8[32] = v54;
        }
        v127 = v_fadd32x4(v13, v_shuffle32x4(v_fsub32x4(*(uint128_t *)&local_278[176], v13), 0, 4, 5, 2, 7));
        v128 = (uint32_t)v127;
        v129 = v_fadd32x4(v58, v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v48, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v128, v128, 0, 0, 0, 0))))));
        *(uint128_t *)&local_3b8[48] = v129;
        v130 = *(ptr_u *)v2;
        if (v130 == NULL) {
            sub_145281cc0(v11, *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
            v131 = 1;
            v132 = 0;
        } else {
            v133 = (struct s_144cb9ba0_39 *)sub_1450976f0(v130->f0x20_64, v130->f0x70_64);
            if (v133 == NULL) {
                sub_145281cc0(v11, *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                v131 = 1;
                v132 = 0;
            } else {
                v134 = *(uint32_u *)(v133->f0x10_64 + 840) & 0x410;
                if (v134 != 1040) {
                    if (v34 != 5) {
                        v132 = 0;
                        sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                        v135 = (struct s_144cb9ba0_40 *)v133->f0x10_64;
                        v131 = (v135->f0x348_32 & 0x410) == 16;
                    } else if (v134 != 16) {
                        v132 = 0;
                        sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                        v136 = (struct s_144cb9ba0_40 *)v133->f0x10_64;
                        v131 = (v136->f0x348_32 & 0x410) == 16;
                    } else {
                        v137 = (struct s_144cb9ba0_43 *)a1->f0x40_64;
                        if (v137 == NULL) {
                            v132 = 0;
                            sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                            v138 = (struct s_144cb9ba0_40 *)v133->f0x10_64;
                            v131 = (v138->f0x348_32 & 0x410) == 16;
                        } else {
                            *(uint64_u *)local_368 = 0;
                            *(uint64_u *)&local_368[16] = 0;
                            sub_1403092b0(v137->f0xe0_64, local_368);
                            v139 = (uint16_t)v29 != 9;
                            v140 = *(float_u *)(local_438 + (v139 << 2) + 208);
                            if (v140 != 0.0f && *(uint8_t *)(local_438 + v139 + 230) != 0) {
                                v132 = 0;
                                sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                                v141 = (struct s_144cb9ba0_40 *)v133->f0x10_64;
                                v131 = (v141->f0x348_32 & 0x410) == 16;
                            } else {
                                v132 = 1;
                                sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                                v142 = (struct s_144cb9ba0_40 *)v133->f0x10_64;
                                v131 = (v142->f0x348_32 & 0x410) == 16;
                            }
                        }
                    }
                } else {
                    v143 = v_fsub32x4(*(uint128_t *)&local_278[48], v13);
                    v144 = v_fmul32x4(v143, v143);
                    v145 = (uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                    v147 = rsqrtps(v146);
                    v148 = *(uint32_u *)&g_14abbcec8;
                    *(uint128_t *)&local_3b8[48] = v_fmuladd32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146), v_shuffle32x4(v148, v148, 0, 0, 0, 0)), *(uint128_u *)&local_328[16], v129);
                    v132 = 0;
                    sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                    v149 = (struct s_144cb9ba0_40 *)v133->f0x10_64;
                    v131 = (v149->f0x348_32 & 0x410) == 16;
                }
            }
        }
        v150 = *(uint128_t *)&local_278[112];
        local_2d8 = *(uint128_t *)&local_368[48];
        local_2c8 = v150;
        sub_144cbdb10(a1, local_3b8, &local_2c8, &local_2d8, v132, v131);
        v58 = *(uint128_t *)&local_3b8[48];
        v11 = *(ptr_u *)&local_438[104];
    }
    v275 = *(uint128_t *)&local_278[16];
    v276 = (struct s_1418790a0_3 *)a5;
    v277 = (void *)a1 + ((uint32_t)v1 << 5);
    v278 = *(uint128_t *)(v277 + 1152);
    v279 = *(uint32_u *)(v277 + 1164);
    v280 = v_shuffle32x4(v279, v279, 0, 0, 0, 0);
    v281 = v_fadd32x4(v278, v278);
    v282 = v_shuffle32x4(v278, v278, 1, 2, 4, 7);
    v283 = v_shuffle32x4(v278, v278, 2, 0, 5, 7);
    v284 = v_shuffle32x4(v281, v281, 1, 2, 4, 7);
    v285 = v_shuffle32x4(v281, v281, 2, 0, 5, 7);
    v286 = v_fmuladd32x4(v283, v281, v_fmul32x4(v284, v280));
    v287 = v_fmuladd32x4(v_fneg32x4(v280), v285, v_fmul32x4(v282, v281));
    v288 = v_fmuladd32x4(v_fneg32x4(v285), v283, v_fneg32x4(v_fmuladd32x4(v282, v284, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v289 = v_shuffle32x4(v287, v_shuffle32x4(v288, v286, 0, 5, 2, 3), 4, 5, 2, 3);
    v290 = v_shuffle32x4(v286, v_shuffle32x4(v287, v288, 0, 5, 2, 3), 4, 5, 2, 3);
    v291 = v_shuffle32x4(v288, v_shuffle32x4(v286, v287, 0, 5, 2, 3), 4, 5, 2, 3);
    v292 = v_shuffle32x4(v289, v289, 1, 2, 4, 7);
    v293 = v_shuffle32x4(v290, v290, 2, 0, 5, 7);
    v294 = v_shuffle32x4(v289, v289, 2, 0, 5, 7);
    v295 = v_shuffle32x4(v290, v290, 1, 2, 4, 7);
    v296 = v_shuffle32x4(v291, v291, 1, 2, 4, 7);
    v297 = v_shuffle32x4(v291, v291, 2, 0, 5, 7);
    v298 = v_fmuladd32x4(v_fneg32x4(v295), v294, v_fmul32x4(v292, v293));
    v299 = v_fmuladd32x4(v_fneg32x4(v292), v297, v_fmul32x4(v296, v294));
    v300 = v_fmuladd32x4(v_fneg32x4(v296), v293, v_fmul32x4(v297, v295));
    v301 = *(uint32_u *)(v277 + 1172);
    v302 = *(uint128_t *)local_278;
    v303 = v_shuffle32x4(v_fmul32x4(v298, v291), 0, 0, 1, 2, 7);
    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
    v306 = rcpps(v305);
    v307 = v_shuffle32x4(v300, v298, 0, 4, 1, 5);
    v308 = *(uint32_u *)(v277 + 1176);
    v309 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v306, v305, u128(0xbf800000bf800000, 0xbf800000bf800000))), v306, v306);
    v310 = v_shuffle32x4(v299, 0, 0, 4, 1, 5);
    v311 = v_shuffle32x4(v_shuffle32x4(v300, v298, 2, 6, 3, 7), v_shuffle32x4(v299, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v312 = v_shuffle32x4(v307, v310, 0, 4, 1, 5);
    v313 = v_shuffle32x4(v307, v310, 2, 6, 3, 7);
    v314 = *(uint32_u *)(v277 + 1168);
    v315 = v_fmul32x4(v312, v309);
    v316 = v_fmul32x4(v311, v309);
    v317 = v_fmul32x4(v313, v309);
    v318 = (uint32_t)v315;
    v319 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v311), v_shuffle32x4(v308, v308, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v313, v_shuffle32x4(v301, v301, 0, 0, 0, 0), v_fmul32x4(v312, v_shuffle32x4(v314, v314, 0, 0, 0, 0))))), v309);
    v320 = *(uint128_t *)&local_278[32];
    v321 = v_fmuladd32x4(v320, v_shuffle32x4(v315, v315, 2, 2, 6, 6), v_fmuladd32x4(v275, v_shuffle32x4(v315, v315, 1, 1, 5, 5), v_fmul32x4(v302, v_shuffle32x4(v318, v318, 0, 0, 0, 0))));
    v322 = (uint32_t)v317;
    v323 = v_fmuladd32x4(v320, v_shuffle32x4(v317, v317, 2, 2, 6, 6), v_fmuladd32x4(v275, v_shuffle32x4(v317, v317, 1, 1, 5, 5), v_fmul32x4(v302, v_shuffle32x4(v322, v322, 0, 0, 0, 0))));
    v324 = (uint32_t)v316;
    v325 = (uint32_t)v319;
    v326 = (uint32_t)v321;
    v327 = v_fmuladd32x4(v320, v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_fmuladd32x4(v275, v_shuffle32x4(v316, v316, 1, 1, 5, 5), v_fmul32x4(v302, v_shuffle32x4(v324, v324, 0, 0, 0, 0))));
    v328 = *(uint128_t *)local_3b8;
    v329 = v_fmuladd32x4(v320, v_shuffle32x4(v319, v319, 2, 2, 6, 6), v_fmuladd32x4(v275, v_shuffle32x4(v319, v319, 1, 1, 5, 5), v_fmuladd32x4(v302, v_shuffle32x4(v325, v325, 0, 0, 0, 0), *(uint128_u *)&local_278[48])));
    v330 = *(uint128_t *)&local_3b8[16];
    v331 = *(uint128_t *)&local_3b8[32];
    v332 = (uint32_t)v323;
    *(uint128_t *)local_368 = v_fmuladd32x4(v331, v_shuffle32x4(v321, v321, 2, 2, 6, 6), v_fmuladd32x4(v330, v_shuffle32x4(v321, v321, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v328)));
    v333 = (uint32_t)v327;
    *(uint128_t *)&local_368[16] = v_fmuladd32x4(v331, v_shuffle32x4(v323, v323, 2, 2, 6, 6), v_fmuladd32x4(v330, v_shuffle32x4(v323, v323, 1, 1, 5, 5), v_fmul32x4(v328, v_shuffle32x4(v332, v332, 0, 0, 0, 0))));
    v334 = (uint32_t)v329;
    *(uint128_t *)&local_368[32] = v_fmuladd32x4(v331, v_shuffle32x4(v327, v327, 2, 2, 6, 6), v_fmuladd32x4(v330, v_shuffle32x4(v327, v327, 1, 1, 5, 5), v_fmul32x4(v328, v_shuffle32x4(v333, v333, 0, 0, 0, 0))));
    v335 = *(uint128_t *)local_328;
    v336 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v337 = v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7));
    *(uint128_t *)&local_368[48] = v_fmuladd32x4(v331, v_shuffle32x4(v329, v329, 2, 2, 6, 6), v_fmuladd32x4(v330, v_shuffle32x4(v329, v329, 1, 1, 5, 5), v_fmuladd32x4(v328, v_shuffle32x4(v334, v334, 0, 0, 0, 0), v58)));
    v338 = *(uint128_t *)(v14 + 704);
    v339 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
    v340 = rsqrtps(v339);
    local_2a8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v339) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v340, v340), v339), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v340, v340), v339);
    sub_141878e80(a1, v1, v11, local_368, local_3b8, local_278, &local_2a8);
    if (*(uint8_t *)v20 == 0) {
        v341 = v_shuffle32x4(v_fmul32x4(v338, v335), 0, 0, 1, 2, 7);
        v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
        *(uint128_t *)&local_368[48] = v_fmuladd32x4(v335, v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7)), *(uint128_u *)&local_368[48]);
    }
    sub_1418790a0(a1, local_368, (uint16_t)v29, v276, 0x3f7ae148);
    return;
}

void sub_144cbb400(struct class_146720e30 *a1, void *a2, struct s_144cbb400_2 *a3, uint32_t a4, uint64_t a5)
{
    int16_t v1, v27, v441;
    void *v2, *v4, *v16, *v18, *v20, *v35, *v37, *v407, *v459, *v499;
    struct s_1401d89d0_1 *v3;
    uint64_t v5, v19, v29, v33, v200, v249, v250, v251, v252, v253, v262, v274, v282, v283, v285, v287,
        v292, v296, v297, v298, v301, v443;
    struct s_1453d8fb0_0 *v6;
    struct s_144cbb400_33 *v7;
    struct s_144cbb400_34 *v8;
    struct s_144cbb400_35 *v9;
    uint32_t v10, v13, v196, v197, v199, v257, v258, v259, v260;
    uint32_t v11;
    struct s_144f64640_0 *v12;
    struct s_144f64640_0 *v14;
    struct s_144cbb400_36 *v15;
    uint128_t v17, v21, v22, v23, v24, v25, v28, v32, v34, v36, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v255, v263, v264, v265, v266, v267,
        v268, v269, v270, v271, v272, v273, v275, v276, v277, v278, v279, v280, v281, v284, v286, v288,
        v289, v290, v291, v293, v294, v295, v299, v300, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342,
        v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358,
        v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374,
        v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390,
        v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v405, v406, v408,
        v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424,
        v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440,
        v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v460, v461,
        v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477,
        v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v493,
        v494, v495, v496, v497, v498, v500, v501, v502, v503, v504, v505, v506, v507, v508, v509, v510,
        v511, v512, v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526,
        v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542,
        v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557, v558,
        v559;
    struct class_146720e30 *v26;
    bool v30, v78, v198, v302;
    struct s_144cbb400_38 *v31;
    v256_t v195, v404;
    uint8_t v248, v254, v256;
    struct s_144cbb400_39 *v261;
    struct class_146720e30 *v442;
    struct s_144f64b10_0 *v444;
    uint8_t local_788[88];
    uint32_t local_730;
    uint8_t local_72c[84];
    uint8_t local_6d8[112];
    uint8_t local_668[144];
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[64];
    uint8_t local_548[160];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[72];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a8[64];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[64];
    uint8_t local_2b8[64];
    uint8_t local_278[264];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = a4 - 8;
    v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 1592);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    if (sub_1401d89d0(v2 + 128, v3) == 0) {
        return;
    }
    v4 = (void *)a3->f0x8_64;
    *(ptr_u *)&local_72c[76] = a2;
    v5 = *(uint64_u *)(sub_144e15690(v4) + 64);
    v6 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    *(uint32_u *)&local_72c[20] = (uint64_t)v1 * 3;
    *(uint64_u *)&local_72c[52] = v5;
    *(uint64_u *)&local_668[16] = *(uint8_t *)((void *)a1 + v1 + 380);
    v7 = (struct s_144cbb400_33 *)sub_1453d8fb0(v6, 1);
    *(ptr_u *)&local_788[72] = a1;
    *(uint64_u *)&local_788[80] = a4;
    v8 = (struct s_144cbb400_34 *)sub_1453d8fb0(v6, (uint16_t)(a4 - 2));
    *(ptr_u *)&local_788[64] = a3;
    v9 = (struct s_144cbb400_35 *)sub_1453d8fb0(v6, 3);
    v10 = v8->f0x1c_32;
    v11 = v8->f0x18_32;
    v12 = *(ptr_u *)&local_788[64];
    *(uint32_u *)local_72c = v10;
    v13 = v8->f0x20_32;
    local_730 = v13;
    sub_145281cc0(v12, (uint32_t)v11, local_338);
    sub_145281cc0(*(uint64_u *)&local_788[64], v10, local_2f8);
    v14 = *(ptr_u *)&local_788[64];
    v15 = *(ptr_u *)&local_788[64];
    *(ptr_u *)&local_668[24] = local_2b8;
    sub_145281cc0(v14, v13, local_2b8);
    v16 = *(ptr_u *)&local_788[72];
    *(uint64_u *)local_278 = 0x3f800000;
    *(uint64_u *)&local_278[8] = 0;
    *(uint64_u *)&local_278[16] = 0x3f80000000000000;
    *(uint64_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[32] = 0;
    *(uint64_u *)&local_278[40] = 0x3f800000;
    *(uint128_t *)&local_278[48] = 0;
    *(uint64_u *)&local_278[64] = 0x3f800000;
    *(uint64_u *)&local_278[72] = 0;
    *(uint64_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[80] = 0x3f80000000000000;
    *(uint64_u *)&local_278[96] = 0;
    *(uint64_u *)&local_278[104] = 0x3f800000;
    *(uint128_t *)&local_278[112] = 0;
    *(uint64_u *)&local_278[128] = 0x3f800000;
    *(uint64_u *)&local_278[136] = 0;
    *(uint64_u *)&local_278[144] = 0x3f80000000000000;
    *(uint64_u *)&local_278[152] = 0;
    *(uint64_u *)&local_278[160] = 0;
    *(uint64_u *)&local_278[168] = 0x3f800000;
    *(uint128_t *)&local_278[176] = 0;
    *(uint64_u *)&local_278[192] = 0x3f800000;
    *(uint64_u *)&local_278[200] = 0;
    *(uint64_u *)&local_278[216] = 0;
    *(uint64_u *)&local_278[208] = 0x3f80000000000000;
    *(uint64_u *)&local_278[224] = 0;
    *(uint64_u *)&local_278[232] = 0x3f800000;
    *(uint64_u *)&local_668[96] = 0;
    *(uint64_u *)&local_668[104] = 0x3f800000;
    *(uint128_t *)&local_278[240] = 0;
    *(uint64_u *)&local_278[256] = 0;
    sub_14174fad0(v16, v1, local_278);
    sub_145281cc0(v15, *(uint32_u *)((void *)v7 + ((uint64_t)((uint32_t)v7->f0x10_16 - 2) << 2) + 24), local_128);
    sub_145281cc0(v15, v9->f0x18_32, local_168);
    v17 = *(uint128_t *)&local_168[48];
    v18 = *(ptr_u *)&local_788[72];
    v19 = (uint32_t)v1 << 4;
    *(uint128_t *)&local_128[48] = v17;
    local_3c8 = *(uint128_t *)(v18 + v19 + 912);
    sub_14187b830(&local_598, &local_3c8, 0);
    v20 = *(ptr_u *)&local_788[72];
    v21 = *(uint128_t *)local_128;
    *(uint64_u *)&local_72c[68] = v1;
    v22 = *(uint32_u *)(v20 + ((uint64_t)v1 << 2) + 1640);
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_598);
    v24 = (uint32_t)v23;
    v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v17)));
    v26 = *(ptr_u *)&local_788[72];
    *(uint128_t *)&local_668[64] = v25;
    local_348 = *(uint128_t *)&local_668[64];
    sub_141878d50(v26, v15, v1, &local_348);
    if ((v26->f0x74a_8 & 0x10) != 0) {
        *(uint128_t *)&local_668[96] = v21;
    }
    *(uint128_t *)&local_72c[4] = *(uint128_t *)(*(uint64_u *)&local_72c[76] + 16);
    sub_14536c310(local_468);
    sub_141a08750(local_468);
    *(uint128_t *)local_468 = *(uint128_t *)(*(uint64_u *)(v26->f0x630_64 + 32) + ((uint32_t)((uint64_t)*(uint16_u *)&local_72c[20] * 9) << 4));
    sub_14249d270(local_468);
    v27 = *(uint64_u *)&local_788[80];
    *(uint64_u *)&local_548[128] = 0x3ff1463940060a92;
    *(uint64_u *)&local_548[136] = 0x40060a9240060a92;
    *(uint64_u *)&local_548[144] = 0x3fb2b8c2bf860a92;
    *(uint64_u *)&local_548[152] = 0xbf860a92bf860a92;
    *(uint64_u *)local_4a8 = 0x3fc90fdb3fb2b8c2;
    *(uint64_u *)&local_4a8[8] = 0x3fc90fdb3f5f66f3;
    *(uint64_u *)&local_4a8[16] = 0x3f4d87acbf4d87ac;
    *(uint64_u *)&local_4a8[24] = 0xbf4d87acbf4d87ac;
    *(uint64_u *)local_488 = 0x3fc020373fc02037;
    *(uint64_u *)&local_488[8] = 0x3fc020373fc02037;
    *(uint64_u *)&local_488[16] = 0x3f4d87acbf4d87ac;
    *(uint64_u *)&local_488[24] = 0xbf4d87acbf4d87ac;
    if (v27 != 8) {
        v28 = u128(0xbf860a92bf860a92, 0x3fb2b8c2bf860a92);
    } else {
        *(uint64_u *)&local_548[144] = 0x3f860a92bfb2b8c2;
        *(uint64_u *)&local_548[152] = 0xbf860a92bf860a92;
        *(uint64_u *)&local_488[16] = 0x3f4d87acbf4d87ac;
        *(uint64_u *)&local_488[24] = 0xbf4d87acbf4d87ac;
        v28 = u128(0xbf860a92bf860a92, 0x3f860a92bfb2b8c2);
    }
    v29 = *(uint64_u *)&local_668[16];
    *(ptr_u *)&local_72c[20] = local_588;
    v30 = v29 == 0;
    if (__builtin_expect(!!(v30), 1)) {
        *(uint64_u *)&local_468[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v28, 0xc0490fdb), 0x40490fdb00000000);
        *(uint32_u *)&local_468[32] = 0x40060a92;
        sub_145067ea0(local_468);
        *(uint32_u *)&local_468[44] = 0x3ff14639;
        sub_145067ea0(local_468);
        *(uint32_u *)&local_468[56] = 0x40060a92;
        sub_145067ea0(local_468);
        *(uint32_u *)&local_468[68] = 0x40060a92;
        v15 = *(ptr_u *)&local_788[64];
        sub_145067ea0(local_468);
        sub_145281cc0(v15, (uint32_t)*(int16_u *)(*(uint64_u *)&local_72c[52] + ((int64_t)v11 << 1)), local_6d8);
        v31 = (struct s_144cbb400_38 *)sub_144e15690(v15->f0x8_64);
        v32 = *(uint128_t *)&local_6d8[32];
        v33 = v31->f0x38_64 + ((int64_t)v11 << 6);
        v34 = *(uint128_t *)v33;
        v35 = (void *)(v33 + 16);
        v36 = *(uint128_t *)v35;
        v37 = (void *)(v33 + 32);
        v38 = *(uint128_t *)v37;
        v39 = *(uint32_u *)(v33 + 4);
        v40 = *(uint32_u *)(v33 + 8);
        v41 = v_shuffle32x4(v38, v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
        v43 = v_fadd32x4(v42, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
        v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = rsqrtps(v44);
        v46 = v_shuffle32x4(v_shuffle32x4(v36, v38, 4, 5, 2, 3), v34, 2, 0, 5, 4);
        v47 = v_shuffle32x4(v_shuffle32x4(v34, v36, 4, 5, 2, 3), v38, 0, 5, 2, 3);
        v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
        v49 = v_fadd32x4(v46, v48);
        v50 = v_fsub32x4(v46, v48);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v52 = *(uint32_u *)(v33 + 40);
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = v_shuffle32x4(v49, v50, 1, 0, 4, 6);
        v55 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
        v56 = (uint32_t)v51;
        v57 = *(uint32_u *)v33;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = *(uint32_u *)(v33 + 20);
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint128_t *)&local_6d8[16];
        v62 = v_fcmp_olt32x4(v58, v53) & v_fcmp_olt32x4(v60, v53);
        v63 = *(uint128_t *)local_6d8;
        v64 = *(uint32_u *)v35;
        v65 = *(uint32_u *)(v33 + 24);
        v66 = v_fmuladd32x4(v32, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v63, v58)));
        v67 = *(uint32_u *)v37;
        v68 = *(uint32_u *)(v33 + 36);
        v69 = *(uint32_u *)(v33 + 48);
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = v_fmuladd32x4(v70, v63, *(uint128_u *)&local_6d8[48]);
        v72 = *(uint32_u *)(v33 + 52);
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        *(uint128_t *)&local_6d8[96] = v70;
        *(uint128_t *)&local_72c[52] = v73;
        v74 = *(uint32_u *)(v33 + 56);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        *(uint128_t *)local_588 = v66;
        *(uint128_t *)&local_588[16] = v_fmuladd32x4(v32, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v61, v60, v_fmul32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        v76 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_72c[4]);
        *(uint128_t *)&local_588[32] = v_fmuladd32x4(v32, v53, v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        v77 = v_fmuladd32x4(v75, v32, v_fmuladd32x4(v73, v61, v71));
        *(uint128_t *)&local_6d8[80] = v75;
        *(uint128_t *)&local_588[48] = v77;
        v78 = ((uint8_t)movemask32x4(v76) & 7) == 7;
        if (__builtin_expect(!!(!v78), 1)) {
            v79 = *(uint128_t *)&local_668[64];
            local_358 = *(uint128_t *)&local_72c[4];
            local_3d8 = v79;
            sub_144cbd990(local_588, &local_358, &local_3d8);
            v77 = *(uint128_t *)&local_588[48];
            v66 = *(uint128_t *)local_588;
        }
        v80 = v_fsub32x4(v25, v77);
        v81 = v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v44, 0, 1, 2, 7));
        v82 = (uint32_t)v_fcmp_olt32x4(0, v43);
        v83 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = *(uint128_t *)local_338;
        v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v80);
        v89 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        local_598 = v88;
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = rsqrtps(v91);
        v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v66);
        v94 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v87);
        v99 = v_shuffle32x4(v_fmul32x4(v98, v93), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v101, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v102 = u128(0x3f80000000000000, 0x0);
        } else {
            *(uint128_t *)&local_6d8[64] = v81;
            v103 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_668[128] = v88;
            *(uint128_t *)&local_72c[36] = v87;
            v104 = v_shuffle32x4(v103, v103, 1, 1, 5, 5);
            *(uint128_t *)&local_668[112] = v_fadd32x4(v101, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v105 = (uint32_t)v103;
            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            v107 = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
            v108 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_668[112], u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v106, v104), v_select32x4(v_fcmp_olt32x4(v106, v107), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v104, v107), 0x3f80000000000000, u128(0x3f800000, 0x0))), v98);
            v109 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7)), v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v_shuffle32x4(v93, v93, 1, 2, 4, 7))), v_fadd32x4(v101, 0x3f800000), 0, 1, 2, 4);
            v110 = v_fmul32x4(v109, v109);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = rsqrtps(v112);
            v88 = *(uint128_t *)&local_668[128];
            v81 = *(uint128_t *)&local_6d8[64];
            v87 = *(uint128_t *)&local_72c[36];
            v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
        }
        *(uint128_t *)&local_72c[36] = v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v81, v_select32x4(v62, v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v54, v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v60), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v54, 0, 2, 4, 6), v44, 4, 1, 2, 3)))));
        v114 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = rsqrtps(v116);
        v118 = v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117));
        v119 = v_shuffle32x4(v_fmul32x4(v118, v98), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v121, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v122 = u128(0x3f80000000000000, 0x0);
        } else {
            v123 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v124 = (uint32_t)v123;
            v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
            v126 = v_shuffle32x4(v123, v123, 1, 1, 5, 5);
            v127 = v_shuffle32x4(v123, v123, 2, 2, 6, 6);
            v128 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v121, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v125, v126), v_select32x4(v_fcmp_olt32x4(v125, v127), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v126, v127), 0x3f80000000000000, u128(0x3f800000, 0x0))), v118);
            v129 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7)), v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v_shuffle32x4(v98, v98, 1, 2, 4, 7))), v_fadd32x4(v121, 0x3f800000), 0, 1, 2, 4);
            v130 = v_fmul32x4(v129, v129);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = rsqrtps(v132);
            v122 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v129);
        }
        v134 = (uint32_t)v102;
        v135 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
        v136 = v_shuffle32x4(v135, v122, 0, 5, 2, 7);
        v137 = v_shuffle32x4(v135, v122, 4, 1, 2, 7);
        v138 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v137, v137, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle64x2(v122, v135, 1, 2), v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v136, v136, 3, 2, 5, 4), v_fmul32x4(v122, v_shuffle32x4(v102, v102, 3, 3, 7, 7)))));
        v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = rsqrtps(v141);
        v143 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138);
        v144 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v138, v138, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v145 = v144 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v146 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v145);
        v147 = rsqrtps(v146);
        v148 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146);
        v149 = v_fmul32x4(v144, v144);
        v150 = v_fmuladd32x4(v_fmul32x4(v149, v149), v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v151 = v_select32x4(v144, v_fmuladd32x4(v_fneg32x4(v150), v148, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v150, v148));
        v152 = *(uint128_t *)&local_588[32];
        v153 = v_fmin_x86_32x4(v_fadd32x4(v151, v151), u128(0x403de44e403de44e, 0x403de44e403de44e));
        v154 = *(uint128_t *)&local_588[16];
        v155 = v_shuffle32x4(v66, v152, 0, 4, 1, 5);
        v156 = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
        v157 = (uint32_t)v143;
        v158 = v_fmul32x4(v153, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v159 = (v158 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v160 = v_ftosi_rtz32x4(v_fadd32x4(v158, v159));
        v161 = v_sitof32x4(v160);
        v162 = v_fmuladd32x4(v161, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v161, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v153)));
        v163 = v_fmul32x4(v162, v162);
        v164 = v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v165 = v_fmuladd32x4(v_fmul32x4(v163, v162), v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v162);
        v166 = v160 & u128(0x100000001, 0x100000001);
        v167 = v_select32x4(v_eq32x4(v166, 0), v165, v164);
        v168 = v_select32x4(v_sub32x4(0, v166), v165, v164);
        *(uint128_t *)local_668 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v160 & u128(0x200000002, 0x200000002), 0), v167, v167 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v152, 2, 6, 3, 7), v_shuffle32x4(v154, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v155, v156, 2, 6, 3, 7), v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v155, v156, 0, 4, 1, 5), v_shuffle32x4(v157, v157, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v160, v_eq32x4(v159, v159)) & u128(0x200000002, 0x200000002), 0), v168, v168 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        sub_144e157b0(local_468, local_3a8, local_668, 0);
        v169 = *(uint128_t *)&local_72c[36];
        v170 = *(uint128_t *)local_668;
        v171 = v170 ^ u128(0x8000000080000000, 0x8000000080000000);
        v172 = (uint32_t)v169;
        v173 = v_shuffle32x4(v171, v170, 0, 5, 2, 7);
        v174 = v_shuffle32x4(v171, v170, 4, 1, 2, 7);
        v175 = v_fmuladd32x4(v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_shuffle32x4(v174, v174, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_shuffle64x2(v170, v171, 1, 2), v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v173, v173, 3, 2, 5, 4), v_fmul32x4(v170, v_shuffle32x4(v169, v169, 3, 3, 7, 7)))));
        v176 = v_fadd32x4(v175, v175);
        v177 = v_shuffle32x4(v175, v175, 3, 3, 7, 7);
        v178 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
        v179 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
        v180 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
        v181 = v_shuffle32x4(v176, v176, 2, 0, 5, 7);
        v182 = v_fmuladd32x4(v179, v176, v_fmul32x4(v180, v177));
        v183 = *(uint128_t *)local_6d8;
        v184 = v_fmuladd32x4(v_fneg32x4(v177), v181, v_fmul32x4(v178, v176));
        v185 = *(uint128_t *)&local_6d8[16];
        v186 = v_fmuladd32x4(v_fneg32x4(v181), v179, v_fneg32x4(v_fmuladd32x4(v178, v180, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v187 = *(uint128_t *)&local_6d8[32];
        v188 = (uint32_t)v182;
        v189 = (uint32_t)v186;
        v190 = (uint32_t)v184;
        v191 = v_fmuladd32x4(v183, *(uint128_t *)&local_6d8[96], *(uint128_u *)&local_6d8[48]);
        v192 = *(uint128_t *)&local_6d8[80];
        v193 = *(uint128_t *)&local_72c[52];
        *(uint128_t *)local_588 = v_fmuladd32x4(v187, v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_fmuladd32x4(v185, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v183)));
        *(uint128_t *)&local_588[16] = v_fmuladd32x4(v187, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v185, v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v183)));
        *(uint128_t *)&local_588[32] = v_fmuladd32x4(v187, v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_fmuladd32x4(v185, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v183)));
        *(uint128_t *)&local_588[48] = v_fmuladd32x4(v187, v192, v_fmuladd32x4(v185, v193, v191));
        if (!v78) {
            v194 = *(uint128_t *)&local_668[64];
            local_368 = *(uint128_t *)&local_72c[4];
            local_3e8 = v194;
            sub_144cbd990(local_588, &local_368, &local_3e8);
        }
        v27 = *(uint64_u *)&local_788[80];
    } else {
        v195 = *(v256_u *)local_338;
        *(v256_u *)&local_588[32] = *(v256_u *)&local_338[32];
        *(v256_u *)local_588 = v195;
    }
    v196 = v26->f0x11c_32;
    v197 = v26->f0x120_32;
    *(uint64_u *)&local_72c[20] = *(uint64_u *)&local_72c[20] + 128;
    *(ptr_u *)&local_6d8[64] = (void *)v26 + 1216;
    v198 = v27 == 8;
    if (v198) {
        v199 = v197 ^ 0x80000000;
    } else {
        v199 = v196;
    }
    v200 = (uint64_t)v26 + v19 + 912;
    if (v27 == 8) {
        v197 = v196 ^ 0x80000000;
    }
    v201 = *(uint32_u *)v200;
    v202 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
    v203 = *(uint32_u *)&g_14abbcea8;
    v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
    v205 = v_fcmp_olt32x4(v202, 0);
    v206 = rcpps(v204);
    v207 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_select32x4(v205, v_shuffle32x4((uint128_t)v199, (uint128_t)v199, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v197, (uint128_t)v197, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v202 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v204)), v_fmuladd32x4(v_fmuladd32x4(v206, v204, u128(0xbf800000bf800000, 0xbf800000bf800000)), v206, v_fneg32x4(v206))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v30) {
        v208 = *(uint128_t *)&local_338[48];
        v210 = *(uint128_t *)&local_2f8[48];
        v209 = *(uint128_t *)&local_2b8[48];
        v211 = v_fsub32x4(v209, v208);
        v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
        v215 = rsqrtps(v214);
        v216 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215), v211);
        v217 = v_shuffle32x4(v_fmul32x4(v216, v_fsub32x4(v210, v208)), 0, 0, 1, 2, 7);
        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        *(uint128_t *)&local_668[32] = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
        v219 = v_shuffle32x4(v_fmul32x4(v216, v_fsub32x4(v210, v209)), 0, 0, 1, 2, 7);
        v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_668[48] = v221;
        if (!(((v205 & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ v198)) {
            v222 = (uint128_t)as_u32(*(float_u *)&g_14abbceac + -1.0f);
            *(uint128_t *)&local_668[48] = v_fmul32x4(v_fmuladd32x4(v207, v_shuffle32x4(v222, v222, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v221);
        }
    } else {
        *(uint128_t *)&local_668[32] = *(uint128_t *)&local_668[48];
        *(uint128_t *)&local_668[48] = 0;
    }
    v223 = *(uint128_t *)((void *)v26 + 1072);
    v224 = *(uint128_t *)((void *)v26 + 1040);
    v225 = *(uint128_t *)((void *)v26 + 1024);
    v226 = *(uint128_t *)((void *)v26 + 1056);
    *(uint64_u *)&local_6d8[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_6d8[88] = 0x7fffffff7fffffff;
    v227 = v_shuffle32x4(v224, v224, 2, 0, 5, 7);
    v228 = v_shuffle32x4(v226, v226, 2, 0, 5, 7);
    v229 = v_shuffle32x4(v226, v226, 1, 2, 4, 7);
    v230 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
    v231 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v223, v223, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v232 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v224, v_shuffle32x4(v226, v224, 3, 0, 7, 4), 3, 3, 4, 6));
    v233 = v_shuffle32x4(v225, v225, 1, 2, 4, 7);
    v234 = v_shuffle32x4(v225, v225, 2, 0, 5, 7);
    v235 = v_fmuladd32x4(v_fneg32x4(v230), v234, v_fmul32x4(v233, v227));
    v236 = v_fmuladd32x4(v_fneg32x4(v229), v227, v_fmul32x4(v228, v230));
    v237 = v_fmuladd32x4(v_fneg32x4(v233), v228, v_fmul32x4(v229, v234));
    v238 = v_shuffle32x4(v_fmul32x4(v235, v226), 0, 0, 1, 2, 7);
    v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
    v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
    v241 = rcpps(v240);
    v242 = v_shuffle32x4(v237, 0, 0, 4, 1, 5);
    v243 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v231, v231, 1, 3), 0x4200000042000000, v223), *(uint128_u *)((void *)v26 + 112)), v_fmuladd32x4(v_fmuladd32x4(v241, v240, u128(0xbf800000bf800000, 0xbf800000bf800000)), v241, v_fneg32x4(v241)));
    v244 = v_shuffle32x4(v236, v235, 0, 4, 1, 5);
    v245 = (uint32_t)v243;
    v246 = rcpps(v232);
    v247 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_72c[4]);
    *(uint128_t *)&local_668[80] = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v236, v235, 2, 6, 3, 7), v_shuffle32x4(v237, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v243, v243, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v244, v242, 2, 6, 3, 7), v_shuffle32x4(v243, v243, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_shuffle32x4(v244, v242, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v246, v232, u128(0xbf800000bf800000, 0xbf800000bf800000)), v246, v_fneg32x4(v246)), v25)), v207, v25);
    v248 = (uint8_t)movemask32x4(v247) & 7;
    *(uint64_u *)&local_72c[36] = v15->f0x8_64;
    v249 = 1;
    v250 = (uint64_t)local_2f8;
    v251 = (uint64_t)local_548;
    v252 = (uint64_t)local_4a8;
    v253 = (uint64_t)local_72c;
    v254 = 0;
    for (;;) {
        if (v249 >= v29) {
            *(uint64_u *)&local_468[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(v252 + 16), 0xc0490fdb), 0x40490fdb00000000);
            v255 = v_fmax_x86_32x4(*(uint128_t *)v252, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            v256 = movemask32x4(v_fcmp_olt32x4(v255, u128(0x4047f1e74047f1e7, 0x4047f1e74047f1e7)));
            if ((v256 & 1) != 0) {
                v257 = v255;
            } else {
                v257 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[32] = v257;
            sub_145067ea0(local_468);
            if ((v256 & 2) != 0) {
                v258 = v_shuffle32x4(v255, v255, 1, 1, 3, 3);
            } else {
                v258 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[44] = v258;
            sub_145067ea0(local_468);
            if ((v256 & 4) != 0) {
                v259 = v_shuffle64x2(v255, v255, 1, 2);
            } else {
                v259 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[56] = v259;
            sub_145067ea0(local_468);
            if ((v256 & 8) != 0) {
                v260 = v_shuffle32x4(v255, v255, 3, 3, 7, 7);
            } else {
                v260 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[68] = v260;
            sub_145067ea0(local_468);
            v261 = (struct s_144cbb400_39 *)sub_144e15690(*(uint64_u *)&local_72c[36]);
            v262 = v261->f0x38_64 + ((int64_t)*(int32_u *)v253 << 6);
            v263 = *(uint128_t *)v262;
            v264 = *(uint128_t *)(v262 + 16);
            v265 = *(uint128_t *)(v262 + 32);
            v266 = *(uint128_t *)(v262 + 48);
            v267 = *(uint32_u *)v262;
            v268 = v_shuffle32x4(v267, v267, 0, 0, 0, 0);
            v269 = *(uint32_u *)(v262 + 20);
            v270 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
            v271 = *(uint32_u *)(v262 + 40);
            v272 = v_shuffle32x4(v271, v271, 0, 0, 0, 0);
            if (v30) {
                v273 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                v274 = v249 - 1;
                v275 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                v277 = rsqrtps(v276);
                v278 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v276) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v277, v277), v276), u128(0x3f0000003f000000, 0x3f0000003f000000)), v277, v277), v276);
                v279 = rcpps(v278);
                v266 = v_fmul32x4(v_fmul32x4(v266, *(uint128_u *)(local_788 + (v274 << 4) + 320)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v279, v278, u128(0xbf800000bf800000, 0xbf800000bf800000))), v279, v279));
            } else {
                v274 = v249 - 1;
            }
            v280 = (uint32_t)v266;
            v281 = v_shuffle32x4(v280, v280, 0, 0, 0, 0);
            v282 = (uint64_t)local_788 + (v274 << 6);
            v283 = v282 + 512;
            v284 = *(uint128_t *)v283;
            v285 = v282 + 528;
            v286 = *(uint128_t *)v285;
            v287 = v282 + 544;
            v288 = *(uint128_t *)v287;
            v289 = (uint32_t)v264;
            v290 = v_fmuladd32x4(v288, v_shuffle32x4(v263, v263, 2, 2, 6, 6), v_fmuladd32x4(v286, v_shuffle32x4(v263, v263, 1, 1, 5, 5), v_fmul32x4(v268, v284)));
            v291 = (uint32_t)v265;
            v292 = v282 + 560;
            v293 = v_fmuladd32x4(v281, v284, *(uint128_u *)v292);
            *(uint128_t *)v251 = v290;
            v294 = v_shuffle32x4(v266, v266, 1, 1, 5, 5);
            v295 = v_shuffle32x4(v266, v266, 2, 2, 6, 6);
            v296 = v251 + 16;
            *(uint128_t *)v296 = v_fmuladd32x4(v288, v_shuffle32x4(v264, v264, 2, 2, 6, 6), v_fmuladd32x4(v270, v286, v_fmul32x4(v284, v_shuffle32x4(v289, v289, 0, 0, 0, 0))));
            *(uint128_t *)&local_6d8[96] = v294;
            *(uint128_t *)&local_72c[52] = v295;
            v297 = v251 + 32;
            *(uint128_t *)v297 = v_fmuladd32x4(v272, v288, v_fmuladd32x4(v286, v_shuffle32x4(v265, v265, 1, 1, 5, 5), v_fmul32x4(v284, v_shuffle32x4(v291, v291, 0, 0, 0, 0))));
            v298 = (uint64_t)local_788 + (v274 << 4) + 352;
            v299 = *(uint128_t *)v298;
            v300 = v_fmuladd32x4(v295, v288, v_fmuladd32x4(v294, v286, v293));
            v301 = v251 + 48;
            *(uint128_t *)v301 = v300;
            v302 = ((v249 != v29) | (v248 == 7)) != 0;
            if (!v302) {
                local_5a8 = *(uint128_t *)&local_72c[4];
                local_5c8 = v299;
                sub_144cbd990(v251, &local_5a8, &local_5c8);
                v300 = *(uint128_t *)v301;
                v290 = *(uint128_t *)v251;
            }
            v303 = v_fsub32x4(v299, v300);
            v304 = v_shuffle32x4(v265, v_shuffle32x4(v263, v264, 0, 5, 2, 3), 4, 5, 2, 3);
            v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 2, 0, 5, 6), v_shuffle32x4(v304, v304, 1, 2, 4, 5));
            v306 = v_fadd32x4(v305, v_shuffle32x4(v304, v304, 0, 1, 6, 4));
            v307 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v304, v305), v306, 0, 1, 2, 7));
            v308 = rsqrtps(v307);
            v309 = v_shuffle32x4(v_shuffle32x4(v264, v265, 4, 5, 2, 3), v263, 2, 0, 5, 4);
            v310 = v_shuffle32x4(v_shuffle32x4(v263, v264, 4, 5, 2, 3), v265, 0, 5, 2, 3);
            v311 = v_shuffle32x4(v310, v310, 1, 2, 4, 4);
            v312 = v_fadd32x4(v309, v311);
            v313 = v_fsub32x4(v309, v311);
            v314 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v308, v308), v307), u128(0x3f0000003f000000, 0x3f0000003f000000)), v308, v308));
            v315 = v_shuffle32x4(v312, v313, 1, 0, 4, 6);
            v316 = v_shuffle32x4(v312, v313, 0, 5, 2, 3);
            v317 = (uint32_t)v314;
            v318 = *(uint128_t *)&local_6d8[80];
            v319 = (uint32_t)v_fcmp_olt32x4(0, v306);
            v320 = v_select32x4(v_shuffle32x4(v319, v319, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v314, v314, 3, 3, 7, 7), v_shuffle32x4(v313, v307, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v268, v272) & v_fcmp_olt32x4(v270, v272), v_fmul32x4(v_shuffle32x4(v314, v314, 2, 2, 6, 6), v_shuffle32x4(v315, v307, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v268, v270), v_fmul32x4(v_shuffle32x4(v314, v314, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v316, v316, 1, 2), v307, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v312, v315, 0, 2, 4, 6), v307, 4, 1, 2, 3)))));
            v321 = v_shuffle32x4(v_fmul32x4(v303, v303), 0, 0, 1, 2, 7);
            v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
            v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
            v324 = rsqrtps(v323);
            v325 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v324, v324), v323), u128(0x3f0000003f000000, 0x3f0000003f000000)), v324, v324), v303);
            v326 = v_shuffle32x4(v_fmul32x4(v290, v290), 0, 0, 1, 2, 7);
            v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
            v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
            v329 = rsqrtps(v328);
            v330 = v_shuffle32x4(v_fmul32x4(v325, v325), 0, 0, 1, 2, 7);
            v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
            v332 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v329, v329), v328), u128(0x3f0000003f000000, 0x3f0000003f000000)), v329, v329), v290);
            v333 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
            v334 = rsqrtps(v333);
            v335 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v334, v334), v333), u128(0x3f0000003f000000, 0x3f0000003f000000)), v334, v334), v325);
            v336 = v_shuffle32x4(v_fmul32x4(v335, v332), 0, 0, 1, 2, 7);
            v337 = v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7));
            v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v318 & v_fadd32x4(v338, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v339 = u128(0x3f80000000000000, 0x0);
            } else {
                v340 = v318 & v290;
                v341 = (uint32_t)v340;
                v342 = v_shuffle32x4(v341, v341, 0, 0, 0, 0);
                v343 = v_shuffle32x4(v340, v340, 1, 1, 5, 5);
                v344 = v_shuffle32x4(v340, v340, 2, 2, 6, 6);
                v345 = v_select32x4(v_fcmp_olt32x4(v318 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v338), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v342, v343), v_select32x4(v_fcmp_olt32x4(v342, v344), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v343, v344), 0x3f80000000000000, u128(0x3f800000, 0x0))), v335);
                v346 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v332, v332, 2, 0, 5, 7)), v_shuffle32x4(v345, v345, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v345, v345, 2, 0, 5, 7), v_shuffle32x4(v332, v332, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v338), 0, 1, 2, 4);
                v347 = v_fmul32x4(v346, v346);
                v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
                v349 = v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7));
                v350 = rsqrtps(v349);
                v339 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v350, v350), v349), u128(0x3f0000003f000000, 0x3f0000003f000000)), v350, v350), v346);
            }
            v351 = v_shuffle32x4(v_fmul32x4(v339, v339), 0, 0, 1, 2, 7);
            v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
            v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
            v354 = rsqrtps(v353);
            v355 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v353) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v354, v354), v353), u128(0x3f0000003f000000, 0x3f0000003f000000)), v354, v354), v339);
            v356 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v339, v339, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v357 = v318 & v356;
            v358 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v357);
            v359 = rsqrtps(v358);
            v360 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v358) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v359, v359), v358), u128(0x3f0000003f000000, 0x3f0000003f000000)), v359, v359), v358);
            v361 = v_fmul32x4(v356, v356);
            v362 = v_fmuladd32x4(v_fmul32x4(v361, v361), v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v363 = v_select32x4(v356, v_fmuladd32x4(v_fneg32x4(v362), v360, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v360, v362));
            v364 = *(uint128_t *)v297;
            v365 = v_fmin_x86_32x4(v_fadd32x4(v363, v363), u128(0x403de44e403de44e, 0x403de44e403de44e));
            v366 = *(uint128_t *)v296;
            v367 = v_shuffle32x4(v290, v364, 0, 4, 1, 5);
            v368 = v_shuffle32x4(v366, 0, 0, 4, 1, 5);
            v369 = (uint32_t)v355;
            v370 = v_fmul32x4(v365, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v371 = v_ftosi_rtz32x4(v_fadd32x4(v370, (v370 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v372 = v_sitof32x4(v371);
            v373 = v371 & u128(0x100000001, 0x100000001);
            v374 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v372, v_fmuladd32x4(v372, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v365)));
            v375 = v_fmul32x4(v374, v374);
            v376 = v_fmuladd32x4(v375, v_fmuladd32x4(v375, v_fmuladd32x4(v375, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v377 = v_fmuladd32x4(v_fmul32x4(v375, v374), v_fmuladd32x4(v375, v_fmuladd32x4(v375, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v374);
            v378 = v_select32x4(v_eq32x4(v373, 0), v377, v376);
            v379 = v_select32x4(v_sub32x4(0, v373), v377, v376);
            *(uint128_t *)local_668 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v371 & u128(0x200000002, 0x200000002), 0), v378, v378 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v290, v364, 2, 6, 3, 7), v_shuffle32x4(v366, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v355, v355, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v367, v368, 2, 6, 3, 7), v_shuffle32x4(v355, v355, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v367, v368, 0, 4, 1, 5), v_shuffle32x4(v369, v369, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v371, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v379, v379 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            sub_144e157b0(local_468, local_6d8, local_668, 0);
            v380 = *(uint128_t *)local_668;
            v381 = (uint32_t)v320;
            v382 = v380 ^ u128(0x8000000080000000, 0x8000000080000000);
            v383 = v_shuffle32x4(v382, v380, 0, 5, 2, 7);
            v384 = v_shuffle32x4(v382, v380, 4, 1, 2, 7);
            v385 = v_fmuladd32x4(v_shuffle32x4(v320, v320, 2, 2, 6, 6), v_shuffle32x4(v384, v384, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v320, v320, 1, 1, 5, 5), v_shuffle64x2(v380, v382, 1, 2), v_fmuladd32x4(v_shuffle32x4(v381, v381, 0, 0, 0, 0), v_shuffle32x4(v383, v383, 3, 2, 5, 4), v_fmul32x4(v380, v_shuffle32x4(v320, v320, 3, 3, 7, 7)))));
            v386 = v_fadd32x4(v385, v385);
            v387 = v_shuffle32x4(v385, v385, 3, 3, 7, 7);
            v388 = v_shuffle32x4(v385, v385, 1, 2, 4, 7);
            v389 = v_shuffle32x4(v385, v385, 2, 0, 5, 7);
            v390 = v_shuffle32x4(v386, v386, 1, 2, 4, 7);
            v391 = v_shuffle32x4(v386, v386, 2, 0, 5, 7);
            v392 = v_fmuladd32x4(v389, v386, v_fmul32x4(v390, v387));
            v393 = *(uint128_t *)v283;
            v394 = v_fmuladd32x4(v_fneg32x4(v387), v391, v_fmul32x4(v388, v386));
            v395 = *(uint128_t *)v285;
            v396 = v_fmuladd32x4(v_fneg32x4(v391), v389, v_fneg32x4(v_fmuladd32x4(v388, v390, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v397 = *(uint128_t *)v287;
            v398 = (uint32_t)v392;
            v399 = (uint32_t)v396;
            v400 = (uint32_t)v394;
            v401 = *(uint128_t *)&local_72c[52];
            v402 = v_fmuladd32x4(v395, *(uint128_t *)&local_6d8[96], v_fmuladd32x4(v393, v281, *(uint128_u *)v292));
            *(uint128_t *)v251 = v_fmuladd32x4(v397, v_shuffle32x4(v394, v394, 2, 2, 6, 6), v_fmuladd32x4(v395, v_shuffle32x4(v392, v392, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v399, v399, 0, 0, 0, 0), v393)));
            *(uint128_t *)v296 = v_fmuladd32x4(v397, v_shuffle32x4(v392, v392, 2, 2, 6, 6), v_fmuladd32x4(v395, v_shuffle32x4(v396, v396, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v400, v400, 0, 0, 0, 0), v393)));
            *(uint128_t *)v297 = v_fmuladd32x4(v397, v_shuffle32x4(v396, v396, 2, 2, 6, 6), v_fmuladd32x4(v395, v_shuffle32x4(v394, v394, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v398, v398, 0, 0, 0, 0), v393)));
            *(uint128_t *)v301 = v_fmuladd32x4(v397, v401, v402);
            if (__builtin_expect(!!(!v302), 1)) {
                v403 = *(uint128_t *)v298;
                local_5b8 = *(uint128_t *)&local_72c[4];
                local_5d8 = v403;
                sub_144cbd990(v251, &local_5b8, &local_5d8);
            }
        } else {
            v404 = *(v256_u *)v250;
            *(v256_u *)(v251 + 32) = *(v256_u *)(v250 + 32);
            *(v256_u *)v251 = v404;
        }
        if ((v254 & 1) == 0) {
            v249 = 2;
            v250 = *(uint64_u *)&local_668[24];
            v251 = *(uint64_u *)&local_72c[20];
            v252 = (uint64_t)local_488;
            v253 = (uint64_t)&local_730;
            v254 = 1;
        } else {
            break;
        }
    }
    v405 = *(uint128_t *)&local_548[64];
    v406 = *(uint128_t *)&local_668[96];
    v407 = *(ptr_u *)&local_72c[76];
    v408 = *(uint128_t *)&local_548[112];
    v409 = v_shuffle32x4(v405, v405, 2, 0, 5, 7);
    v410 = v_shuffle32x4(v405, v405, 1, 2, 4, 7);
    *(uint128_t *)local_6d8 = v405;
    v411 = v_fmuladd32x4(v_fneg32x4(v410), v_shuffle32x4(v406, v406, 2, 0, 5, 7), v_fmul32x4(v409, v_shuffle32x4(v406, v406, 1, 2, 4, 7)));
    v412 = v_shuffle32x4(v_fmul32x4(v411, v411), 0, 0, 1, 2, 7);
    v413 = v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7));
    v414 = v_fadd32x4(v_shuffle32x4(v413, v413, 0, 2, 4, 6), v_shuffle32x4(v413, v413, 1, 3, 5, 7));
    v415 = rsqrtps(v414);
    v416 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v415, v415), v414), u128(0x3f0000003f000000, 0x3f0000003f000000)), v415, v415), v411);
    *(uint128_t *)&local_6d8[16] = v416;
    v417 = v_fmuladd32x4(v_fneg32x4(v409), v_shuffle32x4(v416, v416, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v416, v416, 2, 0, 5, 7), v410));
    v418 = v_shuffle32x4(v_fmul32x4(v417, v417), 0, 0, 1, 2, 7);
    v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
    v420 = v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7));
    v421 = rsqrtps(v420);
    v422 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v421, v421), v420), u128(0x3f0000003f000000, 0x3f0000003f000000)), v421, v421), v417);
    *(uint128_t *)&local_6d8[32] = v422;
    v423 = *(uint32_u *)v407;
    v424 = v_shuffle32x4(v423, v423, 0, 0, 0, 0);
    v425 = *(uint128_t *)v407;
    if ((v_fcmp_une32x4(v424, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v426 = v_fmul32x4(v424, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v427 = v_ftosi_rtz32x4(v_fadd32x4((v426 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v426));
        v428 = v_sitof32x4(v427);
        v429 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v428, v_fmuladd32x4(v428, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v424));
        v430 = v_fmul32x4(v429, v429);
        v431 = v_fmuladd32x4(v430, v_fmuladd32x4(v430, v_fmuladd32x4(v430, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v432 = v_fmuladd32x4(v_fmul32x4(v430, v429), v_fmuladd32x4(v430, v_fmuladd32x4(v430, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v429);
        v433 = v427 & u128(0x100000001, 0x100000001);
        v434 = v_select32x4(v_eq32x4(v433, 0), v432, v431);
        v435 = v_select32x4(v_sub32x4(0, v433), v432, v431);
        v436 = v_eq32x4(v427 & u128(0x200000002, 0x200000002), 0);
        v437 = v_select32x4(v436, v434, v434 ^ u128(0x8000000080000000, 0x8000000080000000));
        v438 = v_select32x4(v_eq32x4(v_sub32x4(v427, v_eq32x4(v436, v436)) & u128(0x200000002, 0x200000002), 0), v435, v435 ^ u128(0x8000000080000000, 0x8000000080000000));
        v439 = v_fmuladd32x4(v422, v437, v_fmul32x4(v438, v416));
        v422 = v_fmuladd32x4(v_fneg32x4(v416), v437, v_fmul32x4(v438, v422));
        *(uint128_t *)&local_6d8[16] = v439;
        *(uint128_t *)&local_6d8[32] = v422;
        v416 = v439;
    }
    v440 = v_shuffle32x4(v425, v425, 1, 1, 5, 5);
    v441 = *(uint64_u *)&local_788[80];
    v442 = *(ptr_u *)&local_788[72];
    v443 = *(uint64_u *)&local_72c[68];
    v444 = *(ptr_u *)&local_788[64];
    if ((v_fcmp_une32x4(v440, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v445 = v416;
    } else {
        v446 = v_fmul32x4(v440, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v447 = v_ftosi_rtz32x4(v_fadd32x4(v446, (v446 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v448 = v_sitof32x4(v447);
        v449 = v_fmuladd32x4(v448, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v448, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v440));
        v450 = v_fmul32x4(v449, v449);
        v451 = v_fmuladd32x4(v_fmul32x4(v449, v450), v_fmuladd32x4(v450, v_fmuladd32x4(v450, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v449);
        v452 = v_fmuladd32x4(v450, v_fmuladd32x4(v450, v_fmuladd32x4(v450, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v453 = v447 & u128(0x100000001, 0x100000001);
        v454 = v_select32x4(v_eq32x4(v453, 0), v451, v452);
        v455 = v_select32x4(v_sub32x4(0, v453), v451, v452);
        v456 = v_eq32x4(v447 & u128(0x200000002, 0x200000002), 0);
        v457 = v_select32x4(v456, v454, v454 ^ u128(0x8000000080000000, 0x8000000080000000));
        v458 = v_select32x4(v_eq32x4(v_sub32x4(v447, v_eq32x4(v456, v456)) & u128(0x200000002, 0x200000002), 0), v455, v455 ^ u128(0x8000000080000000, 0x8000000080000000));
        v445 = v_fmuladd32x4(v422, v457, v_fmul32x4(v458, v416));
        v422 = v_fmuladd32x4(v_fneg32x4(v416), v457, v_fmul32x4(v458, v422));
        *(uint128_t *)&local_6d8[16] = v445;
        *(uint128_t *)&local_6d8[32] = v422;
    }
    v459 = *(ptr_u *)&local_6d8[64];
    *(uint128_t *)&local_72c[20] = v405;
    v460 = *(uint128_t *)(v459 + ((uint32_t)v443 << 7) + 64);
    v461 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v460, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v460, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f80000000000000, 0x0)) & v461) & v_eq32x4(v461, v461)) != 0) {
        v462 = v_shuffle32x4(v422, v_shuffle32x4(v405, v445, 0, 5, 2, 3), 4, 5, 2, 3);
        v463 = v_shuffle32x4(v_shuffle32x4(v405, v445, 4, 5, 2, 3), v422, 0, 5, 2, 3);
        v464 = v_shuffle32x4(v463, v463, 1, 2, 4, 4);
        v465 = v_fadd32x4(v_shuffle32x4(v462, v462, 2, 0, 5, 6), v_shuffle32x4(v462, v462, 1, 2, 4, 5));
        v466 = v_fadd32x4(v465, v_shuffle32x4(v462, v462, 0, 1, 6, 4));
        v467 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v462, v465), v466, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v468 = rsqrtps(v467);
        v469 = v_shuffle32x4(v445, v445, 1, 1, 5, 5);
        v470 = v_shuffle32x4(v422, v422, 2, 2, 6, 6);
        v471 = v_shuffle32x4(v_shuffle32x4(v445, v422, 4, 5, 2, 3), v405, 2, 0, 5, 4);
        v472 = v_fadd32x4(v464, v471);
        v473 = v_fsub32x4(v471, v464);
        v474 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v468, v468), v467), u128(0x3f0000003f000000, 0x3f0000003f000000)), v468, v468), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v475 = v_shuffle32x4(v472, v473, 4, 1, 2, 3);
        v476 = v_shuffle32x4(v472, v473, 0, 5, 2, 3);
        v477 = (uint32_t)v474;
        v478 = (uint32_t)v405;
        v479 = v_shuffle32x4(v478, v478, 0, 0, 0, 0);
        v480 = (uint32_t)v_fcmp_olt32x4(0, v466);
        v481 = v_select32x4(v_shuffle32x4(v480, v480, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v474, v474, 3, 3, 7, 7), v_shuffle32x4(v473, v467, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v469, v470) & v_fcmp_olt32x4(v479, v470), v_fmul32x4(v_shuffle32x4(v474, v474, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v472, v473, 1, 0, 6, 6), v467, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v479, v469), v_fmul32x4(v_shuffle32x4(v474, v474, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v476, v476, 1, 2), v467, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v475, v475, 0, 2, 5, 4), v467, 4, 1, 2, 3), v_shuffle32x4(v477, v477, 0, 0, 0, 0)))));
        v482 = (uint32_t)v481;
        v483 = v460 ^ u128(0x8000000080000000, 0x8000000080000000);
        v484 = v_shuffle32x4(v483, v460, 0, 5, 2, 7);
        v485 = v_shuffle32x4(v483, v460, 4, 1, 2, 7);
        v486 = v_fmuladd32x4(v_shuffle32x4(v481, v481, 2, 2, 6, 6), v_shuffle32x4(v485, v485, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v481, v481, 1, 1, 5, 5), v_shuffle64x2(v460, v483, 1, 2), v_fmuladd32x4(v_shuffle32x4(v482, v482, 0, 0, 0, 0), v_shuffle32x4(v484, v484, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v481, v481, 3, 3, 7, 7), v460))));
        v487 = v_fadd32x4(v486, v486);
        v488 = v_shuffle32x4(v486, v486, 3, 3, 7, 7);
        v489 = v_shuffle32x4(v486, v486, 1, 2, 4, 7);
        v490 = v_shuffle32x4(v486, v486, 2, 0, 5, 7);
        v491 = v_shuffle32x4(v487, v487, 1, 2, 4, 7);
        v492 = v_shuffle32x4(v487, v487, 2, 0, 5, 7);
        v493 = v_fmuladd32x4(v490, v487, v_fmul32x4(v491, v488));
        v494 = v_fmuladd32x4(v_fneg32x4(v488), v492, v_fmul32x4(v489, v487));
        v495 = v_fmuladd32x4(v_fneg32x4(v492), v490, v_fneg32x4(v_fmuladd32x4(v489, v491, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v405 = v_shuffle32x4(v494, v_shuffle32x4(v495, v493, 0, 5, 2, 3), 4, 5, 2, 3);
        v445 = v_shuffle32x4(v493, v_shuffle32x4(v494, v495, 0, 5, 2, 3), 4, 5, 2, 3);
        v422 = v_shuffle32x4(v495, v_shuffle32x4(v493, v494, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)local_6d8 = v405;
        *(uint128_t *)&local_6d8[16] = v445;
        *(uint128_t *)&local_6d8[32] = v422;
    }
    v496 = *(uint128_t *)&local_278[48];
    v497 = v_fsub32x4(*(uint128_t *)&local_278[176], v496);
    v498 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v422), v_shuffle32x4(v497, v497, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v445, 0, v_fmul32x4(v405, 0)))), v408);
    *(uint128_t *)&local_6d8[48] = v498;
    v499 = (void *)v442 + ((uint32_t)v443 << 5);
    v500 = *(uint128_t *)(v499 + 1152);
    v501 = *(uint32_u *)(v499 + 1164);
    v502 = v_shuffle32x4(v501, v501, 0, 0, 0, 0);
    v503 = v_fadd32x4(v500, v500);
    v504 = v_shuffle32x4(v500, v500, 1, 2, 4, 7);
    v505 = v_shuffle32x4(v500, v500, 2, 0, 5, 7);
    v506 = v_shuffle32x4(v503, v503, 1, 2, 4, 7);
    v507 = v_shuffle32x4(v503, v503, 2, 0, 5, 7);
    v508 = v_fmuladd32x4(v505, v503, v_fmul32x4(v506, v502));
    v509 = v_fmuladd32x4(v_fneg32x4(v502), v507, v_fmul32x4(v504, v503));
    v510 = v_fmuladd32x4(v_fneg32x4(v507), v505, v_fneg32x4(v_fmuladd32x4(v504, v506, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v511 = v_shuffle32x4(v510, v_shuffle32x4(v508, v509, 0, 5, 2, 3), 4, 5, 2, 3);
    v512 = v_shuffle32x4(v509, v_shuffle32x4(v510, v508, 0, 5, 2, 3), 4, 5, 2, 3);
    v513 = v_shuffle32x4(v508, v_shuffle32x4(v509, v510, 0, 5, 2, 3), 4, 5, 2, 3);
    v514 = v_shuffle32x4(v511, v511, 2, 0, 5, 7);
    v515 = v_shuffle32x4(v512, v512, 1, 2, 4, 7);
    v516 = v_shuffle32x4(v513, v513, 2, 0, 5, 7);
    v517 = v_shuffle32x4(v513, v513, 1, 2, 4, 7);
    v518 = v_shuffle32x4(v512, v512, 2, 0, 5, 7);
    v519 = v_fmuladd32x4(v_fneg32x4(v517), v518, v_fmul32x4(v515, v516));
    v520 = v_shuffle32x4(v511, v511, 1, 2, 4, 7);
    v521 = v_fmuladd32x4(v_fneg32x4(v520), v516, v_fmul32x4(v517, v514));
    v522 = *(uint128_t *)local_278;
    v523 = *(uint128_t *)&local_278[16];
    v524 = *(uint128_t *)&local_278[32];
    v525 = v_fmuladd32x4(v_fneg32x4(v515), v514, v_fmul32x4(v520, v518));
    v526 = v_shuffle32x4(v_fmul32x4(v519, v511), 0, 0, 1, 2, 7);
    v527 = v_fadd32x4(v_shuffle32x4(v526, v526, 0, 2, 4, 6), v_shuffle32x4(v526, v526, 1, 3, 5, 7));
    v528 = v_shuffle32x4(v525, 0, 0, 4, 1, 5);
    v529 = v_fadd32x4(v_shuffle32x4(v527, v527, 0, 2, 4, 6), v_shuffle32x4(v527, v527, 1, 3, 5, 7));
    v530 = rcpps(v529);
    v531 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v530, v529, u128(0xbf800000bf800000, 0xbf800000bf800000))), v530, v530);
    v532 = v_shuffle32x4(v521, v519, 0, 4, 1, 5);
    v533 = *(uint32_u *)(v499 + 1172);
    v534 = v_shuffle32x4(v_shuffle32x4(v521, v519, 2, 6, 3, 7), v_shuffle32x4(v525, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v535 = v_shuffle32x4(v532, v528, 0, 4, 1, 5);
    v536 = v_shuffle32x4(v532, v528, 2, 6, 3, 7);
    v537 = *(uint32_u *)(v499 + 1168);
    v538 = v_fmul32x4(v536, v531);
    v539 = *(uint32_u *)(v499 + 1176);
    local_3b8 = 0;
    v540 = v_fmul32x4(v535, v531);
    v541 = v_fmul32x4(v534, v531);
    v542 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v534), v_shuffle32x4(v539, v539, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v536, v_shuffle32x4(v533, v533, 0, 0, 0, 0), v_fmul32x4(v535, v_shuffle32x4(v537, v537, 0, 0, 0, 0))))), v531);
    v543 = (uint32_t)v540;
    v544 = (uint32_t)v538;
    v545 = v_fmuladd32x4(v524, v_shuffle32x4(v540, v540, 2, 2, 6, 6), v_fmuladd32x4(v523, v_shuffle32x4(v540, v540, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v543, v543, 0, 0, 0, 0), v522)));
    v546 = (uint32_t)v542;
    v547 = (uint32_t)v541;
    v548 = v_fmuladd32x4(v524, v_shuffle32x4(v538, v538, 2, 2, 6, 6), v_fmuladd32x4(v523, v_shuffle32x4(v538, v538, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v544, v544, 0, 0, 0, 0), v522)));
    v549 = v_fmuladd32x4(v524, v_shuffle32x4(v541, v541, 2, 2, 6, 6), v_fmuladd32x4(v523, v_shuffle32x4(v541, v541, 1, 1, 5, 5), v_fmul32x4(v522, v_shuffle32x4(v547, v547, 0, 0, 0, 0))));
    v550 = (uint32_t)v545;
    v551 = (uint32_t)v548;
    v552 = v_fmuladd32x4(v524, v_shuffle32x4(v542, v542, 2, 2, 6, 6), v_fmuladd32x4(v523, v_shuffle32x4(v542, v542, 1, 1, 5, 5), v_fmuladd32x4(v522, v_shuffle32x4(v546, v546, 0, 0, 0, 0), v496)));
    v553 = (uint32_t)v549;
    v554 = (uint32_t)v552;
    v555 = v_fmuladd32x4(v422, v_shuffle32x4(v552, v552, 2, 2, 6, 6), v_fmuladd32x4(v445, v_shuffle32x4(v552, v552, 1, 1, 5, 5), v_fmuladd32x4(v405, v_shuffle32x4(v554, v554, 0, 0, 0, 0), v498)));
    *(uint128_t *)local_3a8 = v_fmuladd32x4(v422, v_shuffle32x4(v545, v545, 2, 2, 6, 6), v_fmuladd32x4(v445, v_shuffle32x4(v545, v545, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v550, v550, 0, 0, 0, 0), v405)));
    *(uint128_t *)&local_3a8[16] = v_fmuladd32x4(v422, v_shuffle32x4(v548, v548, 2, 2, 6, 6), v_fmuladd32x4(v445, v_shuffle32x4(v548, v548, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v551, v551, 0, 0, 0, 0), v405)));
    *(uint128_t *)&local_3a8[32] = v_fmuladd32x4(v422, v_shuffle32x4(v549, v549, 2, 2, 6, 6), v_fmuladd32x4(v445, v_shuffle32x4(v549, v549, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v553, v553, 0, 0, 0, 0), v405)));
    *(uint128_t *)&local_3a8[48] = v555;
    sub_141878e80(v442, (uint32_t)v443, v444, local_3a8, local_6d8, local_278, &local_3b8);
    v556 = v_fadd32x4(v_fsub32x4(v498, v555), *(uint128_u *)&local_3a8[48]);
    *(uint128_t *)&local_3a8[48] = v556;
    if (*(uint8_t *)((void *)v442 + v443 + 1864) == 0) {
        v557 = *(uint128_t *)&local_72c[20];
        v558 = v_shuffle32x4(v_fmul32x4(v557, *(uint128_u *)((void *)v442 + ((uint32_t)v443 << 4) + 704)), 0, 0, 1, 2, 7);
        v559 = v_fadd32x4(v_shuffle32x4(v558, v558, 0, 2, 4, 6), v_shuffle32x4(v558, v558, 1, 3, 5, 7));
        *(uint128_t *)&local_3a8[48] = v_fmuladd32x4(v557, v_fadd32x4(v_shuffle32x4(v559, v559, 0, 2, 4, 6), v_shuffle32x4(v559, v559, 1, 3, 5, 7)), v556);
    }
    sub_1418790a0(v442, local_3a8, v441, a5, 0x3f7ae148);
    return;
}

void sub_144cbd990(void *a1, struct s_144cbd990_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    void *v2;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
        v2 = a1 + 48;
        v3 = *(uint128_t *)v2;
        v4 = (uint32_t)v1;
        v5 = v_fsub32x4(*(uint128_t *)a3, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v13 = v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
        v14 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v11, 0x3f80000000000000));
        *(uint128_t *)v2 = v13;
        v15 = a2->f0x4_32;
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14);
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13);
        v22 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v12));
        v23 = a2->f0x8_32;
        *(uint128_t *)v2 = v21;
        v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        *(uint128_t *)v2 = v_fmuladd32x4(v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21);
    }
    return;
}

void sub_144cbdb10(struct class_146720e30 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v5, v6, v8;
    uint32_t v7;
    struct s_144cbdb10_32 *v9;
    void *v11;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    if ((a1->f0x74b_8 & 0x10) != 0) {
        v5 = 1000.0f;
    } else {
        v5 = as_f32((uint32_t)sub_145027180(a1->f0x40_64));
    }
    v6 = *(float_u *)&g_14abbcebc;
    v7 = *(uint128_u *)&a1->f0x68c_32;
    if (v2 == 0) {
        if (v1 != 0) {
            v8 = 1.1f;
        } else {
            v8 = 0.98f;
        }
        v9 = (struct s_144cbdb10_32 *)a1->f0x620_64;
        v10 = (uint128_t)as_u32(v8 * a1->f0x688_f32);
        if (v9 == NULL) {
            v11 = (void *)&g_14abbcec0;
        } else {
            v11 = (void *)&g_14abbcec0 + ((uint64_t)((*(uint8_t *)(sub_144e59150(v9->f0x9c_32) + 43) & 8) == 0) << 2);
        }
        v12 = *(uint128_t *)(a2 + 48);
        v13 = *(uint128_t *)a2;
        v14 = (uint32_t)v4;
        v15 = *(uint32_u *)v11;
        v16 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fsub32x4(v12, v3))));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    } else {
        v21 = 0;
        v12 = *(uint128_t *)(a2 + 48);
        v13 = *(uint128_t *)a2;
    }
    v22 = v7;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint128_t)as_u32(v6 * v5);
    v25 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v21, v23), v23);
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_fneg32x4(v25), v13, v12);
    a1->f0x68c_32 = v25;
    return;
}

void sub_144cbdd00(struct class_146720e30 *a1, uint64_t a2, struct s_144e1b6c0_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144cbdd00_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25;
    void *v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144cbdd00_32 *)sub_1453d8fb0(a1->f0x8_64, (uint16_t)((uint32_t)a2 + 6));
    v2 = v1->f0x18_32;
    sub_144db6f00(a3, &local_98, v2);
    sub_144db6f00(a3, &local_78, v1->f0x20_32);
    v3 = *(uint128_t *)a4;
    v4 = local_98;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fsub32x4(v4, local_78);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13)), u128(0xbf000000bf000000, 0xbf000000bf000000));
    v16 = v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v16) & v_eq32x4(v16, v16)) != 0) {
        v17 = v_fsub32x4(v3, v4);
        v18 = (void *)a7;
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = (uint32_t)(int8_t)(a1->f0x74b_8 << 2);
        v24 = a6;
        v25 = v_fmul32x4(v_fmul32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a5, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17)));
        if (v18 == NULL) {
            local_98 = v_fadd32x4(v25, v4);
            local_88 = local_98;
            sub_144e1b6c0(a3, v2, &local_88);
        } else {
            *(uint128_t *)v18 = v25;
        }
    }
    return;
}
