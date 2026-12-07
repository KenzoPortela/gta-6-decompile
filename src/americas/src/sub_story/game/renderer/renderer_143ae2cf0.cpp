#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14013f410.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/control/control_1417ebc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c172a0.h"
#include "americas/src/sub_story/game/peds/peds_142075b30.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/task/ai_1433b5790.h"
#include "americas/src/sub_story/game/peds/peds_143989fa0.h"
#include "americas/src/sub_story/game/system/system_143ae1170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/audio/audio_145108a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/task/ai_1453d8400.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/physics/physics_145454c70.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b1f60.h"

void sub_143ae2cf0(struct s_143ae2cf0_0 *a1, void *a2, struct s_143ae2cf0_2 *a3)
{
    uint64_t v1, v28, v36, v39, v43, v133, v134, v135, v140, v142, v143, v151, v152, v153, v154;
    uint128_t v2, v3, v4, v5, v8, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v33, v34, v35, v37, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v72,
        v73, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v127, v147, v148,
        v155, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182;
    void *v6, *v7, *v9, *v11, *v12, *v18, *v136, *v137, *v144, *v149;
    uint32_t v32, v129, v130, v132, v141, v156;
    uint8_t v38;
    float v67, v71, v74, v75, v146;
    struct class_1465c3748 *v104, *v125, *v126, *v128, *v150;
    struct s_143ae2cf0_32 *v131, *v145;
    v256_t v138, v139;
    struct s_143ae2cf0_34 *v157;
    struct s_143ae2cf0_35 *v158;
    struct s_143ae2cf0_36 *v183;
    struct s_143ae2cf0_37 *v184;
    uint8_t local_2a8[96];
    uint8_t local_248[64];
    uint8_t local_208[80];
    uint8_t local_1b0[40];
    uint8_t local_180[24];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v4 = a3->f0x8_32;
    *(ptr_u *)&local_2a8[88] = a2;
    v5 = *(uint128_t *)a3;
    v6 = (void *)(v1 & 0xfffffffffffffff0);
    v7 = ((char *)(v6)) + 112;
    v8 = *(uint128_t *)v7;
    v9 = ((char *)(v6)) + 64;
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = ((char *)(v6)) + 80;
    v12 = ((char *)(v6)) + 96;
    v13 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v9, v8)));
    v14 = v_shuffle32x4(v13, v8, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v14));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    v18 = ((char *)((void *)a1)) + 496;
    v19 = *(uint128_t *)v18;
    *(uint128_t *)&local_1b0[24] = v_sub16x8(v17, v19);
    v20 = v_shuffle32x4(v_fsub32x4(v17, v19), *(uint128_u *)&local_1b0[24], 0, 1, 2, 7);
    v21 = v_fmul32x4(v5, v5);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_shuffle32x4(v21, v21, 3, 3, 7, 7)) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
        return;
    }
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v17);
    local_118 = v27;
    v28 = sub_143ae3b30(((struct class_1462e6510 *)(v6)), local_208, &local_118, 1);
    v29 = a3->f0xc_32;
    v30 = *(uint128_t *)local_208;
    v31 = *(uint128_t *)&local_208[16];
    local_128 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), u128(0xbf5db22d00000000, 0xbf000000bf5db22d), v27);
    if ((uint8_t)sub_143ae3b30(((struct class_1462e6510 *)(v6)), local_208, &local_128, 1) == 0) {
        v32 = 0;
    } else {
        v33 = *(uint128_t *)&local_208[16];
        *(uint128_t *)&local_208[32] = *(uint128_t *)local_208;
        *(uint128_t *)&local_180[8] = v33;
        v32 = 1;
    }
    v34 = a3->f0xc_32;
    local_138 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), u128(0x3f5db22d00000000, 0xbf0000003f5db22d), v27);
    if ((uint8_t)sub_143ae3b30(((struct class_1462e6510 *)(v6)), local_208, &local_138, 1) != 0) {
        v36 = (uint64_t)local_2a8 + (v32 << 4);
        v35 = *(uint128_t *)&local_208[16];
        *(uint128_t *)(v36 + 192) = *(uint128_t *)local_208;
        *(uint128_t *)(v36 + 304) = v35;
        v32 = v32 + 1;
    }
    v37 = a3->f0xc_32;
    v38 = 1;
    local_148 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0x3f80000000000000, v27);
    v39 = ((int8_t (*)(FD_ANYARGS))sub_143ae3b30)(v6, local_208, &local_148, 1,   &v40);
    if (__builtin_expect(!!((uint8_t)v39 == 0), 0)) {
        if (v32 == 0) {
            v41 = __clobbered_xmm1;
            goto L_b14;
        }
    } else {
        v43 = (uint64_t)local_2a8 + (v32 << 4);
        v42 = *(uint128_t *)&local_208[16];
        *(uint128_t *)(v43 + 192) = *(uint128_t *)local_208;
        *(uint128_t *)(v43 + 304) = v42;
        v32 = v32 + 1;
    }
    if (v32 == 2) {
        v44 = *(uint128_t *)&local_208[32];
        v45 = *(uint128_t *)&local_208[48];
        v46 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v47 = v_fsub32x4(v45, v44);
        v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v50 = v_fmuladd32x4(v49, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v48, 0x3f80000000000000));
        v51 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v49));
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v_fadd32x4(v44, v45));
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
        v38 = 0;
    } else if (v32 != 1) {
        v56 = *(uint128_t *)&local_208[32];
        v57 = *(uint128_t *)&local_208[48];
        v58 = *(uint128_t *)&local_208[64];
        v59 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
        v60 = v_fsub32x4(v57, v56);
        v61 = v_fsub32x4(v58, v56);
        v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7)), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_shuffle32x4(v60, v60, 1, 2, 4, 7)));
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v_fadd32x4(v_fadd32x4(v56, v57), v58));
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
        v38 = 0;
    } else {
        v40 = *(uint128_t *)&local_208[32];
        v41 = *(uint128_t *)&local_180[8];
        v38 = 0;
    }
L_b14:
    if ((uint8_t)v28 == 0) {
        v67 = 0.05f;
    } else {
        v68 = v_fsub32x4(v30, v40);
        v69 = v_shuffle32x4(v_fmul32x4(v68, v41), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > 0.0f)) {
            v71 = 0.05f;
        } else {
            v72 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
            v75 = as_f32(rsqrtss(as_u32(v74)));
            v71 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(v75 * v75 * v74, -0.5f, 0.5f), v75, v75) * v74)) + 0.05f;
        }
        v76 = v_shuffle32x4(v_fmul32x4(v31, v41), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v67 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))), -0.05f, v71 + 0.05f);
    }
    v78 = *(uint128_t *)v9;
    v79 = *(uint128_t *)v12;
    v80 = *(uint128_t *)v11;
    v81 = v_shuffle32x4(v78, v79, 0, 4, 1, 5);
    v82 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
    v83 = (uint32_t)v41;
    v84 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v78, v79, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v82, 0, 4, 1, 5), v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
    v85 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v86 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), 0x3f80000000000000);
    v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v84);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v88), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v94, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v95 = u128(0x3f80000000000000, 0x0);
    } else {
        v96 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v94, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v91);
        v97 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7)), v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v_shuffle32x4(v88, v88, 1, 2, 4, 7))), v_fadd32x4(v94, 0x3f800000), 0, 1, 2, 4);
        v98 = v_fmul32x4(v97, v97);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = rsqrtps(v100);
        v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
    }
    if (__builtin_expect(!!(v38 != 0), 0)) {
        return;
    }
    v102 = *(uint128_t *)v7;
    v103 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v104 = (struct class_1465c3748 *)a1->f0x208_64;
    v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v106 = (uint128_t)as_u32(0.584f - v67);
    v107 = v_fadd32x4(v_shuffle32x4(v80, v_shuffle32x4(v79, v80, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v108 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
    v109 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
    v110 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
    v111 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
    v112 = v_fmuladd32x4(v_fneg32x4(v111), v110, v_fmul32x4(v109, v108));
    v113 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
    v114 = v_fmuladd32x4(v_fneg32x4(v108), v113, v_fmul32x4(v103, v110));
    v115 = v_fmuladd32x4(v_fneg32x4(v103), v109, v_fmul32x4(v113, v111));
    v116 = v_shuffle32x4(v_fmul32x4(v112, v79), 0, 0, 1, 2, 7);
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = rcpps(v118);
    v120 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
    v121 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v41, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v102)), v40), v_fmuladd32x4(v_fmuladd32x4(v119, v118, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)));
    v122 = v_shuffle32x4(v115, v112, 0, 4, 1, 5);
    v123 = (uint32_t)v121;
    v124 = rcpps(v107);
    if (v104 != NULL) {
        v125 = v104;
    } else {
        v125 = (struct class_1465c3748 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
        if (v125 == NULL) {
            v126 = (struct class_1465c3748 *)a1->f0x208_64;
            a1->f0x208_64 = 0;
            v126->vt->vf0_deleting_dtor(v126, 1);
            v125 = (struct class_1465c3748 *)a1->f0x208_64;
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v125))->ctor_14();
            __unknown("unlifted vcvtps2ph",   0.0,   &v127);
            v125->f0x10_64 = 0;
            v125->f0x18_16 = 0;
            v125->f0x1a_8 = 5;
            v125->f0x1b_64 = 0;
            v125->f0x20_64 = 0;
            v125->vt = ((struct class_1465c3748_vtbl *)((void *)&g_1465c3748));
            *(v256_u *)&v125->f0x28_32 = v256(0, 0, 0, 0);
            v125->f0x48_16 = v127;
            v128 = (struct class_1465c3748 *)a1->f0x208_64;
            if (v128 == v125) {
                v125->vt->vf0_deleting_dtor(v125, 1);
                v125 = (struct class_1465c3748 *)a1->f0x208_64;
            } else {
                a1->f0x208_64 = (uint64_t)v125;
                if (v128 != NULL) {
                    v128->vt->vf0_deleting_dtor(v128, 1);
                    v125 = (struct class_1465c3748 *)a1->f0x208_64;
                }
            }
        }
        v125->f0x19_8 = 255;
        v125->f0x1c_64 = 0x87d8f3db3;
        v125->f0x24_32 = 2;
    }
    v129 = v125->f0x2c_32;
    *(ptr_u *)&local_248[56] = v6;
    if (__builtin_expect(!!(v129 == 0), 1)) {
        if (v125->f0x28_32 != 0) {
            v130 = 0;
            v131 = (struct s_143ae2cf0_32 *)v125->f0x30_64;
        } else {
            v131 = (struct s_143ae2cf0_32 *)sub_144d9c140(16, 144);
            v132 = v125->f0x2c_32;
            if (__builtin_expect(!!(v132 != 0), 0)) {
                v134 = v125->f0x30_64 + 128;
                v133 = ((uint64_t)v132 << 4) + ((uint64_t)v132 << 7);
                v135 = 0;
                do {
                    v136 = ((char *)((void *)v131)) + v135;
                    if (v136 != NULL) {
                        v137 = (void *)(v134 + v135);
                        v138 = *(v256_u *)(((char *)(v137)) - 128);
                        v139 = *(v256_u *)(((char *)(v137)) - 96);
                        *(v256_u *)(((char *)(v136)) + 64) = *(v256_u *)(((char *)(v137)) - 64);
                        *(v256_u *)(((char *)(v136)) + 32) = v139;
                        *(v256_u *)v136 = v138;
                        *(uint128_t *)(((char *)(v136)) + 96) = *(uint128_t *)(((char *)(v137)) - 32);
                        *(uint128_t *)(((char *)(v136)) + 112) = *(uint128_t *)(((char *)(v137)) - 16);
                        *(uint32_u *)(((char *)(v136)) + 128) = *(uint32_u *)v137;
                    }
                    v135 = v135 + 144;
                } while (v133 != v135);
            }
            v140 = v125->f0x30_64;
            if (__builtin_expect(!!(v140 != 0), 0)) {
                sub_144d9c130(v140);
            }
            v125->f0x30_64 = (uint64_t)v131;
            v125->f0x28_32 = 1;
            v141 = v125->f0x2c_32;
            if (v141 == 1) goto L_b43;
            v130 = v141;
        }
        v142 = v130;
        v143 = (v142 << 4) + (v142 << 7);
        do {
            v144 = ((char *)((void *)v131)) + v143;
            if (v144 != NULL) {
                sub_1453d8400(((struct s_1453d8400_0 *)(v144)));
                *(uint64_u *)(((char *)(v144)) + 96) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v144)) + 104) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v144)) + 112) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v144)) + 120) = 0xff7fffffff7fffff;
            }
            v143 = v143 + 144;
        } while (v143 != 144);
    }
L_b43:
    v125->f0x2c_32 = 1;
    v145 = ((struct s_143ae2cf0_32 *)(*(ptr_u *)(a1->f0x208_64 + 48)));
    v145->f0x80_32 = 6;
    v146 = a3->f0xc_f32;
    v145->f0x50_f32 = v146 + v146;
    v145->f0x54_32 = 0x3f158106;
    v145->f0x5c_32 = 4;
    v147 = (uint128_t)as_u32(a3->f0xc_f32 * 4.0f);
    v148 = v_shuffle32x4(v_shuffle32x4(v147, 0x3f958106, 0, 4, 2, 3), v147, 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)v145)) + 96) = v148 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)v145)) + 112) = v148;
    local_f8 = v95;
    local_108 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v115, v112, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v122, v120, 2, 6, 3, 7), v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v122, v120, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v124, v107, u128(0xbf800000bf800000, 0xbf800000bf800000)), v124, v_fneg32x4(v124)));
    sub_1407d9930(v145, &local_108, &local_f8);
    if (v104 == NULL) {
        *(uint64_u *)local_248 = 0xffffffff;
        *(uint16_u *)&local_248[8] = 255;
        *(uint64_u *)local_180 = 0;
        sub_1407dad90(((struct class_14633bd40 *)(*(uint64_u *)&local_2a8[88])), ((struct s_140692f90_38 *)(a1->f0x208_64)), ((void *)(&g_146529370)), ((struct s_1407a03d0_1 *)(local_248)), 1, 0, ((uint64_t)(local_180)), 0, 0x3fffff, 1);
        v149 = *(ptr_u *)&g_14ab83db8;
    } else {
        v150 = (struct class_1465c3748 *)a1->f0x208_64;
        v149 = *(ptr_u *)&g_14ab83db8;
        if (v150->f0x2c_32 != 0) {
            v151 = *(uint64_u *)&local_2a8[88] + 208;
            v152 = 128;
            v153 = 0;
            do {
                v154 = v150->f0x30_64 + v152;
                v155 = *(uint128_t *)(v154 - 48);
                v156 = *(uint32_u *)v154;
                sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_248)), 14);
                *(uint64_u *)&local_248[8] = 0x227f0ce72b7268d3;
                *(uint32_u *)&local_248[16] = v153;
                *(uint32_u *)&local_248[20] = v156;
                *(uint8_t *)&local_248[36] = 0;
                *(uint64_u *)&local_248[40] = 0;
                *(uint32_u *)&local_248[48] = 0;
                *(uint64_u *)&local_248[24] = v155;
                *(uint32_u *)&local_248[32] = (uint32_t)(v155 >> 64);
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_248)));
                sub_140117760(v149, ((struct s_140117760_1 *)(local_1b0)), *(uint32_u *)(*(uint64_u *)&local_2a8[88] + 212), 56, v151);
                v157 = ((struct s_142bbc420_32 *)(*(ptr_u *)local_1b0));
                if (__builtin_expect(!!(v157 != NULL), 1)) {
                    *(v256_u *)&v157->f0x1c_64 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v157)) + 8) = v256(0, 0, 0, 0);
                    v157->f0x4_32 = *(uint32_u *)local_248;
                    *(uint128_u *)(((char *)((void *)v157)) + 12) = *(uint128_u *)&local_248[8];
                    v157->f0x1c_64 = *(uint64_u *)&local_248[24];
                    v157->f0x24_32 = *(uint32_u *)&local_248[32];
                    *(uint128_u *)(((char *)((void *)v157)) + 40) = *(uint128_u *)&local_248[36];
                    v149 = *(ptr_u *)&g_14ab83db8;
                }
                sub_140117740(((struct s_140117740_0 *)(local_1b0)));
                v150 = (struct class_1465c3748 *)a1->f0x208_64;
                v153 = v153 + 1;
                v152 = v152 + 144;
            } while (v153 < v150->f0x2c_32);
        }
    }
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_248)), 30);
    v158 = ((struct s_143ae2cf0_35 *)(*(ptr_u *)&local_248[56]));
    *(uint64_u *)&local_248[8] = 0x227f0ce72b7268d3;
    *(float_u *)&local_248[16] = v158->f0x5c_f32 + 1.0f;
    v159 = *(uint128_t *)&v158->f0x40_32;
    v160 = *(uint128_t *)(((char *)((void *)v158)) + 80);
    v161 = *(uint128_t *)(((char *)((void *)v158)) + 96);
    v162 = v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3);
    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 6), v_shuffle32x4(v162, v162, 1, 2, 4, 5));
    v164 = v_fadd32x4(v163, v_shuffle32x4(v162, v162, 0, 1, 6, 4));
    v165 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v162, v163), v164, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v166 = rsqrtps(v165);
    v167 = v_shuffle32x4(v_shuffle32x4(v160, v161, 4, 5, 2, 3), v159, 2, 0, 5, 4);
    v168 = v_shuffle32x4(v_shuffle32x4(v159, v160, 4, 5, 2, 3), v161, 0, 5, 2, 3);
    v169 = v_shuffle32x4(v168, v168, 1, 2, 4, 4);
    v170 = v_fadd32x4(v167, v169);
    v171 = v_fsub32x4(v167, v169);
    v172 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166));
    v173 = v158->f0x68_32;
    v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
    v175 = v_shuffle32x4(v170, v171, 4, 1, 2, 3);
    v176 = v_shuffle32x4(v170, v171, 0, 5, 2, 3);
    v177 = (uint32_t)v172;
    v178 = v158->f0x40_32;
    v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
    v180 = v158->f0x54_32;
    v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
    v182 = (uint32_t)v_fcmp_olt32x4(0, v164);
    *(uint128_u *)&local_248[20] = v_select32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v172, v172, 3, 3, 7, 7), v_shuffle32x4(v171, v165, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v179, v174) & v_fcmp_olt32x4(v181, v174), v_fmul32x4(v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v170, v171, 1, 0, 6, 6), v165, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v179, v181), v_fmul32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v176, v176, 1, 2), v165, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v175, v175, 0, 2, 5, 4), v165, 4, 1, 2, 3)))));
    *(uint128_u *)&local_248[36] = *(uint128_t *)(((char *)((void *)v158)) + 112);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_248)));
    v183 = ((struct s_1401139d0_34 *)(*(ptr_u *)&local_2a8[88]));
    sub_140117760(v149, ((struct s_140117760_1 *)(local_1b0)), v183->f0xd4_32, 56, ((uint64_t)(((char *)((void *)v183)) + 208)));
    v184 = ((struct s_143ae2cf0_37 *)(*(ptr_u *)local_1b0));
    if (v184 != NULL) {
        *(v256_u *)(((char *)((void *)v184)) + 28) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v184)) + 8) = v256(0, 0, 0, 0);
        v184->f0x4_32 = *(uint32_u *)local_248;
        v184->f0xc_64 = *(uint64_u *)&local_248[8];
        v184->f0x14_32 = *(uint32_u *)&local_248[16];
        *(uint128_u *)(((char *)((void *)v184)) + 24) = *(uint128_u *)&local_248[20];
        *(uint128_u *)(((char *)((void *)v184)) + 40) = *(uint128_u *)&local_248[36];
    }
    sub_140117740(((struct s_140117740_0 *)(local_1b0)));
    *(uint128_t *)v18 = v17;
    return;
}

int8_t sub_143ae3b30(struct s_143ae3b30_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v4, v5;
    struct s_143ae3b30_32 *v3;
    uint8_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_20[9];

    v1 = *(uint128_t *)a3;
    local_58 = u128(0x3f800000, 0x0);
    if (a4 != 0) {
        v2 = 0x3e4ccccd;
    } else {
        v3 = (struct s_143ae3b30_32 *)a1->f0x20_64;
        if (v3 == NULL) {
            v2 = 0x3e4ccccd;
        } else {
            v4 = v3->f0x38_32;
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v1 = v_fmuladd32x4(v5, u128(0x3f800000, 0x0), v1);
            v2 = (uint128_t)as_u32(v3->f0x48_f32 - as_f32((uint32_t)v5));
        }
    }
    local_48 = v1;
    local_38 = local_48;
    sub_1433b5790(((struct s_140004550_1 *)(local_20)), &local_38, ((void *)(&g_146723390)), v2, ((uint64_t)(a1)), ((uint64_t)(&local_48)), ((uint64_t)(&local_58)), 0, 0, 1, 0x3c23d70a, 0xbf800000, 0xbf800000, 0, 0x3ecccccd, 0, a4 ^ 1, 0, a4);
    v6 = *(uint8_t *)&local_20[8];
    if (v6 == 1) {
        *(uint128_t *)a2 = local_48;
        *(uint128_t *)(((char *)(a2)) + 16) = local_58;
    }
    return v6;
}

void sub_143ae3c60(void)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2, v9;
    uint64_t v3, v5;
    struct s_143ae3c60_32 *v8;

    v1 = *(ptr_u *)&g_1492510c0;
    v2 = *(uint32_u *)&g_1492510b8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 24;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v6));
                if (v8 == NULL) goto continue_b7;
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            continue_b7:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 16;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 272;
            v4 = ((char *)(v4)) + 272;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_1492510c0;
    }
    *(uint32_u *)&g_1492510bc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1492510c0 = 0;
    *(uint32_u *)&g_1492510b8 = 0;
    return;
}

void sub_143ae3d20(struct s_143ae3d20_0 *a1)
{
    struct s_143ae3d20_32 *v1, *v5, *v6;
    uint32_t v2, v10, v14, v15, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30, v31, v32, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v51, v53, v54;
    struct s_143ae3d20_33 *v3;
    struct class_14655f280 *v4;
    uint64_t v7, v11, v12, v13, v44;
    struct s_143ae3d20_34 *v8, *v45, *v52;
    void *v9, *v19, *v22, *v25, *v34;
    uint8_t v16, v49;
    uint128_t v23;
    struct class_146529320 *v48;
    struct s_143ae3d20_35 *v50;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (struct s_143ae3d20_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1450712c0(v2) == 0) {
        return;
    }
    v3 = (struct s_143ae3d20_33 *)sub_1454e2570(v2);
    v4 = (struct class_14655f280 *)v3->f0x288_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143ae3d20_32 *)sub_145454c70(v1);
    v6 = (struct s_143ae3d20_32 *)((uint8_t)sub_144fbbe40(v1->f0xb4_32, v1->f0xcc_32) == 0 ? (uint64_t)v1 : (v5 == NULL ? (uint64_t)v1 : (uint64_t)v5));
    v7 = sub_1455b1f60(v6);
    v8 = (struct s_143ae3d20_34 *)a1->f0x1c8_64;
    if (v8 == NULL) {
        v9 = (void *)(uint64_t)v4->vt;
        v10 = v6->f0x9c_32;
        local_74 = v7;
        local_70 = (uint64_t)v4;
        v11 = ((uint64_t)v10 << 32) | (uint32_t)f32_to_i64_trunc(f32_round_ceil(as_f32(((uint32_t (*)(FD_ANYARGS))((struct class_14655f280_vtbl *)v9)->vf4__purecall)(v4)) * 100.0f));
        v12 = ((v10 >> 1) ^ v11) * 0xff51afd7ed558ccd;
        v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
        v14 = (v13 >> 33) ^ v13;
        v16 = (uint8_t)v14 & 0x7f;
        v15 = v14 >> 7;
        for (;;) {
            v17 = *(uint32_u *)&g_1492510b8;
            if (v17 == 0) {
                v18 = 0;
            } else {
                v19 = *(ptr_u *)&g_1492510c0;
                v20 = v17 - 1;
                local_64 = v20;
                v21 = v15 & v20;
                for (;;) {
                    v22 = ((char *)(v19)) + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(((char *)(v25)) + (v27 << 4)) != v11) goto continue_143ae3e95;
                            v28 = v17 << 4;
                            v29 = v27 | (v21 << 4);
                            if (__builtin_expect(!!(v29 == v28), 0)) {
                                v30 = v28;
                                v4 = (struct class_14655f280 *)local_70;
                                v31 = local_74;
                            } else {
                                v4 = (struct class_14655f280 *)local_70;
                                v31 = local_74;
                                v32 = v29;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) {
                                        v30 = v32;
                                        goto L_b23;
                                    }
                                    v33 = v32 + 1;
                                    v32 = v33;
                                } while (v28 != v32);
                                v30 = v28;
                            }
                        L_b23:
                            v34 = ((char *)(v19)) + (uint64_t)(v30 >> 4) * 272 + ((v30 & 0xf) << 4) + 24;
                            v8 = ((struct s_143ae3d20_34 *)(*(ptr_u *)v34));
                            if (v8 != NULL) goto L_b32;
                            goto L_b25;
                        continue_143ae3e95:
                            v35 = (v26 - 1) & v26;
                            v26 = v35;
                        } while (v26 != 0);
                    }
                    v36 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v36 != 0) break;
                    v21 = (v21 + 1) & local_64;
                }
                v37 = *(uint32_u *)&g_1492510bc;
                if (v37 != v17 * 1392 / 100) {
                    v38 = ctz32(v36);
                    v39 = v17 << 4;
                    v40 = (v21 << 4) | v38;
                    *(uint8_t *)(((char *)(v22)) + v38) = v16;
                    *(uint32_u *)&g_1492510bc = v37 + 1;
                    if (__builtin_expect(!!(v40 == v39), 0)) {
                        v41 = v39;
                        v4 = (struct class_14655f280 *)local_70;
                        v31 = local_74;
                    } else {
                        v4 = (struct class_14655f280 *)local_70;
                        v31 = local_74;
                        v42 = v40;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) {
                                v41 = v42;
                                goto L_b49;
                            }
                            v43 = v42 + 1;
                            v42 = v43;
                        } while (v39 != v42);
                        v41 = v39;
                    }
                L_b49:
                    v44 = ((v41 & 0xf) << 4) + ((uint64_t)v19 + (uint64_t)(v41 >> 4) * 272);
                    v34 = (void *)(v44 + 24);
                    *(uint64_u *)(v44 + 16) = v11;
                    *(uint64_u *)v34 = 0;
                    goto L_b25;
                }
                v18 = v37;
            }
            sub_142075b30(v18 << 1);
        }
    L_b32:
        v45 = (struct s_143ae3d20_34 *)a1->f0x1c8_64;
        if (v45 == v8) {
            v8 = v45;
            goto L_b40;
        }
        if (v8 != NULL) {
            v46 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v45 = (struct s_143ae3d20_34 *)a1->f0x1c8_64;
        }
        if (v45 != NULL) {
            v47 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
            if (v47 == 1) {
                VCALL(v45, 0)(v45, 1);
            }
        }
        a1->f0x1c8_64 = (uint64_t)v8;
        goto L_b40;
    L_b25:
        v48 = (struct class_146529320 *)sub_1401379f0(56);
        if (v48 == NULL) {
            sub_140433170(&local_60);
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v48))->ctor_14();
            v48->f0x10_32 = 1;
            v48->vt = ((struct class_146529320_vtbl *)((void *)&g_146529320));
            v48->f0x18_32 = 0xbf800000;
            *(uint128_u *)(((char *)((void *)v48)) + 28) = 0;
            v48->f0x2c_32 = 0x1ffff;
            v49 = v6->f0x30_8;
            v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v49 << 3))));
            v51 = (uint32_t)(((uint64_t)v6 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
            v48->f0x2c_32 = (((uint32_t)v49 & 0x1f) << 17) | v51 | ((*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) << 5) & 0xffc00000);
            v48->f0x30_32 = 0;
            sub_1400f2130(&local_60, v48);
        }
        v52 = ((struct s_143ae3d20_34 *)(*(ptr_u *)v34));
        *(uint64_u *)v34 = local_60;
        if (v52 != NULL) {
            v53 = atomic_add32((uint64_t)&v52->f0x10_32, 0xffffffff);
            if (v53 == 1) {
                VCALL(v52, 0)(v52, 1);
            }
        }
        v8 = ((struct s_143ae3d20_34 *)(*(ptr_u *)v34));
        goto L_b32;
    }
    v31 = v7;
L_b40:
    v54 = *(uint32_u *)&g_14abbef44;
    if (v8->f0x30_32 != v54) {
        v8->f0x30_32 = v54;
        sub_145108a10(((struct s_145108a10_0 *)(v1)), ((struct s_144ad9ac0_2 *)(((char *)((void *)v8)) + 24)), v4, v31);
        v8 = (struct s_143ae3d20_34 *)a1->f0x1c8_64;
    }
    sub_14042fa70(((struct class_14633aab0 *)(v3->f0x278_64)), 0x7e68c088, v8->f0x24_32);
    sub_14042fa70(((struct class_14633aab0 *)(v3->f0x278_64)), 0xa27f482b, *(uint32_u *)(a1->f0x1c8_64 + 40)); return;
}

int32_t sub_143ae41a0(struct s_143ae41a0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v27, v31;
    void *v2, *v5, *v15, *v17, *v29;
    uint64_t v4, v16, v26, v32;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v14, v18, v19, v20, v21, v22, v23, v24;
    struct s_14007a7d0_0 *v13;
    struct s_143ae41a0_32 *v25;
    bool v28;
    uint128_t v30;

    if ((uint8_t)sub_1450712c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        v1 = a1->f0x1c0_32;
        if (((uint8_t)v1 & 1) != 0) {
            v2 = (void *)a1->f0x30_64;
            if (v2 == NULL) {
                v3 = v1;
                a1->f0x1c0_32 = v3 & 0xfffffffe;
                return 0;
            }
            v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint8_t *)(((char *)(v5)) + 24);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v5)) + 25);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v5)) + 26);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v5)) + 27);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v5)) + 28);
                            if (v11 != 30) {
                                v7 = v11;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v5)) + 29);
                                if (v12 == 30) {
                                    v3 = v1;
                                    a1->f0x1c0_32 = v3 & 0xfffffffe;
                                    return 0;
                                }
                                v7 = v12;
                            }
                        }
                    }
                }
            }
            v13 = ((struct class_14633bd40 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v7 << 3) + 160)));
            if (v13 == NULL) {
                v3 = v1;
            } else {
                sub_14007a7d0(v13, 1);
                v3 = a1->f0x1c0_32;
            }
            a1->f0x1c0_32 = v3 & 0xfffffffe;
            return 0;
        }
    }
    v14 = atomic_xchg8((uint64_t)&a1->f0x210_8, 0);
    if (v14 != 0) {
        v15 = (void *)a1->f0x30_64;
        if (v15 != NULL) {
            v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v17 = ((char *)(v15)) + v16;
            v18 = *(uint8_t *)(((char *)(v17)) + 24);
            if (v18 != 30) {
                v19 = v18;
            } else {
                v20 = *(uint8_t *)(((char *)(v17)) + 25);
                if (v20 != 30) {
                    v19 = v20;
                } else {
                    v21 = *(uint8_t *)(((char *)(v17)) + 26);
                    if (v21 != 30) {
                        v19 = v21;
                    } else {
                        v22 = *(uint8_t *)(((char *)(v17)) + 27);
                        if (v22 != 30) {
                            v19 = v22;
                        } else {
                            v23 = *(uint8_t *)(((char *)(v17)) + 28);
                            if (v23 != 30) {
                                v19 = v23;
                            } else {
                                v24 = *(uint8_t *)(((char *)(v17)) + 29);
                                if (v24 == 30) goto L_b13;
                                v19 = v24;
                            }
                        }
                    }
                }
            }
            v25 = ((struct s_1400d0610_34 *)(*(ptr_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 160)));
            if (v25 != NULL) {
                v25->f0xe8_8 = 1;
            }
        }
    L_b13:
        sub_141063c80(a1, 1, 1);
    }
    if ((a1->f0x211_8 & 4) == 0) {
        return 0;
    }
    v26 = (a1->f0x8_64 & 0xfffffffffffffff0) + 232;
    v27 = *(uint32_u *)v26;
    v28 = ((uint8_t)v27 & 0xc) != 0;
    *(uint32_u *)v26 = v27 | 4;
    v29 = (void *)(*(uint64_u *)&g_1498f6a00 + 1600);
    if ((a1->f0x211_8 & 8) == 0) {
        v30 = *(uint32_u *)&g_14abbef4c;
    } else {
        v30 = 0;
    }
    v31 = (rdi & 0xffffffffffffff00) | 1;
    sub_14004b660(a1, v30, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((struct s_140032130_34 *)(v29)));
    v32 = (a1->f0x8_64 & 0xfffffffffffffff0) + 232;
    *(uint32_u *)v32 = (*(uint32_u *)v32 & 0xfffffffb) + ((uint64_t)v28 << 2);
    sub_141063c80(a1, 0, 0);
    return v31;
}

void sub_143ae4390(struct s_143ae4390_0 *a1)
{
    uint128_t xmm7;
    struct s_143ae4390_32 *v1;
    int32_t v2, v5, v6, v8, v18, v54, v55, v56, v57;
    uint64_t v3, v9, v11, v14, v17, v20, v21, v29, v37, v45;
    void *v4, *v13, *v19, *v22, *v23, *v24, *v30, *v31, *v32, *v38, *v39, *v40, *v46, *v47, *v48, *v53;
    uint128_t v7, v25, v26, v27, v28, v33, v34, v35, v36, v41, v42, v43, v44, v49, v50, v51, v52;
    struct s_143ae4390_33 *v10;
    uint16_t v12;
    uint8_t v15;
    struct s_143ae4390_34 *v16;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf30));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v_eq32x4(xmm7, xmm7);
    v8 = v2;
    for (;;) {
        v9 = *(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8) & 0xfffffffffffffff0;
        if (v9 != 0) {
            v10 = ((struct s_14000b830_32 *)(*(ptr_u *)(v9 + 32)));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x60_64;
            }
            v12 = a1->f0x8_16;
            v13 = (void *)a1->f0x0_64;
            if (v12 != 0) {
                v14 = 0;
                v15 = 0;
                do {
                    v16 = ((struct s_14001b020_1 *)(((char *)(v13)) + (v14 << 4)));
                    while (v16->f0x0_64 != v11) {
                        v14 = v14 + 1;
                        if (v12 == v14) {
                            if ((v15 & 1) != 0) goto L_b57;
                            goto L_b20;
                        }
                        v16 = ((struct s_14001b020_1 *)(((char *)((void *)v16)) + 16));
                    }
                    v16->f0x8_32 = v16->f0x8_32 + 1;
                    v14 = v14 + 1;
                    v15 = 1;
                } while (v14 != v12);
                goto L_b57;
            }
        L_b20:
            if (v12 != a1->f0xa_16) {
                v17 = v12;
            } else {
                v18 = (uint64_t)v12 + 16;
                v19 = (void *)sub_144d9c140(8, v18 << 4);
                v20 = (uint32_t)v12 << 4;
                memcpy(v19, v13, v20);
                v21 = (uint64_t)v19 + v20;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v21, 0) & 1) != 0) {
                    *(uint64_u *)v21 = 0;
                }
                v22 = (void *)(v21 + 16);
                v23 = (void *)(v21 + 32);
                v24 = (void *)(v21 + 48);
                v25 = v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2);
                v26 = v_eq64x2(v_shuffle64x2((uint128_t)v21, (uint128_t)(uint64_t)v22, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
                    *(uint64_u *)v22 = 0;
                }
                v27 = (uint64_t)v25;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v27, v27, 0, 0), 0) ^ v7) >> 64) & 1) != 0) {
                    *(uint64_u *)v23 = 0;
                }
                v28 = v_eq64x2(v25, 0);
                if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                    *(uint64_u *)v24 = 0;
                }
                v29 = v21 + 64;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v29, 0) & 1) != 0) {
                    *(uint64_u *)v29 = 0;
                }
                v30 = (void *)(v21 + 80);
                v31 = (void *)(v21 + 96);
                v32 = (void *)(v21 + 112);
                v33 = v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2);
                v34 = v_eq64x2(v_shuffle64x2((uint128_t)v29, (uint128_t)(uint64_t)v30, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v34, v34, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
                    *(uint64_u *)v30 = 0;
                }
                v35 = (uint64_t)v33;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v35, v35, 0, 0), 0) ^ v7) >> 64) & 1) != 0) {
                    *(uint64_u *)v31 = 0;
                }
                v36 = v_eq64x2(v33, 0);
                if (((uint8_t)((v_shuffle32x4(v36, v36, 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                    *(uint64_u *)v32 = 0;
                }
                v37 = v21 + 128;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v37, 0) & 1) != 0) {
                    *(uint64_u *)v37 = 0;
                }
                v38 = (void *)(v21 + 144);
                v39 = (void *)(v21 + 160);
                v40 = (void *)(v21 + 176);
                v41 = v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2);
                v42 = v_eq64x2(v_shuffle64x2((uint128_t)v37, (uint128_t)(uint64_t)v38, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v42, v42, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
                    *(uint64_u *)v38 = 0;
                }
                v43 = (uint64_t)v41;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v43, v43, 0, 0), 0) ^ v7) >> 64) & 1) != 0) {
                    *(uint64_u *)v39 = 0;
                }
                v44 = v_eq64x2(v41, 0);
                if (((uint8_t)((v_shuffle32x4(v44, v44, 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                    *(uint64_u *)v40 = 0;
                }
                v45 = v21 + 192;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v45, 0) & 1) != 0) {
                    *(uint64_u *)v45 = 0;
                }
                v46 = (void *)(v21 + 208);
                v47 = (void *)(v21 + 224);
                v48 = (void *)(v21 + 240);
                v49 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
                v50 = v_eq64x2(v_shuffle64x2((uint128_t)v45, (uint128_t)(uint64_t)v46, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v50, v50, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
                    *(uint64_u *)v46 = 0;
                }
                v51 = (uint64_t)v49;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v51, v51, 0, 0), 0) ^ v7) >> 64) & 1) != 0) {
                    *(uint64_u *)v47 = 0;
                }
                v52 = v_eq64x2(v49, 0);
                if (((uint8_t)((v_shuffle32x4(v52, v52, 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                    *(uint64_u *)v48 = 0;
                }
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                a1->f0xa_16 = v18;
                a1->f0x0_64 = (uint64_t)v19;
                v17 = a1->f0x8_16;
                v13 = v19;
            }
            a1->f0x8_16 = v17 + 1;
            v53 = ((char *)(v13)) + ((uint32_t)(uint16_t)v17 << 4);
            *(uint64_u *)v53 = v11;
            *(uint32_u *)(((char *)(v53)) + 8) = 1;
            v8 = v1->f0xc_32;
        }
    L_b57:
        v54 = v3 + 1;
        v55 = v8 > v54 ? v8 : v54;
        v56 = v55 - 1;
        for (;;) {
            if (v56 == (uint32_t)v3) {
                v3 = v55;
                break;
            }
            v57 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v57 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v57;
                break;
            }
            v3 = v57;
        }
        if (__builtin_expect(!!((uint32_t)v3 == v2), 1)) {
            return;
        }
    }
}

void sub_143ae4830(struct s_143ae4830_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1;

    if (a1->f0x1e0_64 != (uint64_t)a2) {
        sub_145302dc0(((char *)((void *)a1)) + 480, a2);
        v1 = (void *)sub_144e688c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            VCALL(v1, 35)(v1, 255); return;
        }
    }
    return;
}

void sub_143ae4890(struct s_143ae4890_0 *a1, struct s_1401ef860_0 *a2, struct s_143ae4890_2 *a3, struct s_143ae4890_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v19, *v23, *v35, *v39;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v24, v30, v31, v40;
    struct s_143ae4890_32 *v16;
    bool v17;
    uint32_t v18, v20, v21, v22, v25, v26, v27, v28, v34, v36, v37, v38, v41, v42, v43, v44;
    struct s_1420cad50_1 *v29;
    struct s_143ae4890_33 *v32;
    struct s_143ae4890_34 *v33;
    struct s_1420cad50_1 *v45;
    uint32_t local_11c;
    uint8_t local_118[64];
    uint8_t local_d8[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a4 == NULL) {
        v3 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_118[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
        *(v256_u *)local_118 = v3;
    } else {
        v4 = *(uint128_t *)a4;
        v5 = a4->f0xc_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fadd32x4(v4, v4);
        v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_118 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        v15 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)((void *)a4)) + 32));
        *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v15, 0, 1, 2, 4);
        *(uint128_t *)&local_118[32] = v_shuffle32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v15, 0, 1, 2, 6);
        *(uint128_t *)&local_118[48] = *(uint128_t *)(((char *)((void *)a4)) + 16);
    }
    v16 = (struct s_143ae4890_32 *)sub_1401ef860(a2, ((void *)(&g_14665d470)));
    v17 = a3 == NULL;
    if (!v17) {
        v18 = a3->f0x0_32;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            v19 = (void *)a3->f0x10_64;
            v20 = v18 - 1;
            v21 = 0x1d9baad;
            for (;;) {
                v22 = v21 & v20;
                v23 = ((char *)(v19)) + (uint64_t)v22 * 80;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, u128(0x707070707070707, 0x707070707070707)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2) + 16) == 0xecdd5687) {
                            if ((v27 | (v22 << 4)) == -1) goto break_b16;
                            goto L_b13;
                        }
                        v28 = (v26 - 1) & v26;
                        v26 = v28;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    break_b16:
        if (v16 == NULL) goto L_b20;
        sub_140665a50(a2, ((void *)(&g_14665d470)));
        goto L_b20;
    }
L_b13:
    if (v16 == NULL) {
        v29 = (struct s_1420cad50_1 *)sub_141c172a0(((struct s_140118050_0 *)(local_118)), 1.0f, 0.005f);
        if (v29 == NULL) {
            return;
        }
        v16 = (struct s_143ae4890_32 *)sub_14065f580(a2, ((void *)(&g_14665d470)), v29, 0);
        if (v16 == NULL) {
            return;
        }
    }
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        v30 = *(uint128_t *)&local_118[48];
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_98 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
        sub_143ae3b30(a1, local_d8, &local_98, 0);
    } else {
        *(uint128_t *)local_d8 = *(uint128_t *)v2;
        *(uint128_t *)&local_d8[16] = *(uint128_t *)v1;
    }
    sub_143ae4cf0(v16->f0x8_64, ((struct s_140173500_0 *)(local_d8)), local_118);
L_b20:
    v32 = (struct s_143ae4890_33 *)sub_144dd1230(a1->f0x9c_32);
    if (v32 == NULL) {
        return;
    }
    if ((v32->f0x10_8 & 1) == 0) {
        return;
    }
    v33 = (struct s_143ae4890_34 *)sub_1401ef860(a2, ((void *)(&g_1465e4014)));
    if (!v17) {
        v34 = a3->f0x0_32;
        if (v34 == 0) {
            if (v33 == NULL) {
                return;
            }
            sub_140665a50(a2, ((void *)(&g_1465e4014))); return;
        }
        v35 = (void *)a3->f0x10_64;
        v36 = v34 - 1;
        v37 = 0x1d69804;
        for (;;) {
            v38 = v37 & v36;
            v39 = ((char *)(v35)) + (uint64_t)v38 * 80;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, u128(0x6e6e6e6e6e6e6e6e, 0x6e6e6e6e6e6e6e6e)));
            if (v41 != 0) {
                v42 = (uint16_t)v41;
                do {
                    v43 = ctz32(v42);
                    if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 2) + 16) == 0xeb4c026e) {
                        if ((v43 | (v38 << 4)) != -1) goto break_b35;
                        if (v33 == NULL) {
                            return;
                        }
                        sub_140665a50(a2, ((void *)(&g_1465e4014))); return;
                    }
                    v44 = (v42 - 1) & v42;
                    v42 = v44;
                } while (v42 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) == 0) goto continue_143ae4b62;
            if (v33 == NULL) {
                return;
            }
            sub_140665a50(a2, ((void *)(&g_1465e4014))); return;
        continue_143ae4b62:
            v37 = v38 + 1;
        }
    }
break_b35:
    if (v33 == NULL) {
        v45 = (struct s_1420cad50_1 *)sub_141c172a0(((struct s_140118050_0 *)(local_118)), 1.0f, 0.005f);
        if (v45 == NULL) {
            return;
        }
        v33 = (struct s_143ae4890_34 *)sub_14065f580(a2, ((void *)(&g_1465e4014)), v45, 0);
        if (__builtin_expect(!!(v33 == NULL), 1)) {
            return;
        }
    }
    local_11c = 0xff7fffff;
    local_88 = 0;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, local_d8);
    *(uint64_u *)&local_d8[16] = 0x3e4ccccd00000001;
    *(ptr_u *)local_78 = &local_11c;
    *(uint128_u *)&local_78[8] = 0;
    *(ptr_u *)&local_78[24] = &local_88;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint128_u *)&local_78[32] = 0;
    sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v32)) + 16)), ((struct s_1453325c0_1 *)(local_d8)), ((struct s_1453325c0_2 *)(local_78)));
    sub_143ae5150(v33->f0x8_64, &local_11c, ((struct s_140026270_2 *)(&local_88)), local_118);
    return;
}

void sub_143ae4cf0(uint64_t a1, struct s_143ae4cf0_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42;
    struct s_1400e0270_0 *v2;
    uint64_t v6, v43;
    struct s_1400e0270_0 *v36;
    struct s_143ae4cf0_33 *v37;
    uint32_t v38;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    sub_144e3ba40(a1, &local_110);
    v1 = *(uint128_t *)a2;
    v2 = (struct s_1400e0270_0 *)local_110;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v1));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    local_c8 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    sub_1454060d0(((struct s_1400df830_32 *)(v2)), &local_c8);
    v7 = *(uint128_t *)(((char *)(a3)) + 16);
    v8 = *(uint128_t *)&a2->f0x10_32;
    v9 = a2->f0x10_32;
    v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v10, v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v11));
    v14 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v15 = rcpps(v14);
    v16 = (uint32_t)v13;
    v17 = v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15));
    v18 = a2->f0x18_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v12, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = rsqrtps(v20);
    v22 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fcmp_ugt32x4(v_fadd32x4(v22, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v22));
    v24 = v_select32x4(v23, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v13, v12, 1, 3), v12, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v17));
    v25 = v_select32x4(v23, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20), v19, 1, 2), insert128(v19, (uint64_t)v12, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v17));
    v26 = rcpps(v25);
    v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v24);
    v29 = rcpps(v28);
    v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v31 = v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v30 & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v31)));
    v35 = v_select32x4(v_fcmp_oeq32x4(v27, v25), v_select32x4(v_fcmp_olt32x4(0, v24), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fadd32x4(v34, v_select32x4(v_fcmp_olt32x4(v24, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v34));
    local_d8 = v_shuffle32x4(v_select32x4(v23, v35, (uint128_t)(uint64_t)v_fmul32x4(v14, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v35, 4, 1, 2, 3);
    sub_145358920(((struct s_1400df830_32 *)(v2)), &local_d8);
    if (*(uint64_u *)(sub_1400e0260(v2) + 48) != 0) {
        v36 = (struct s_1400e0270_0 *)local_110;
        v37 = (struct s_143ae4cf0_33 *)sub_1400e0260(v36);
        v38 = v37->f0x40_32;
        local_108 = *(uint128_t *)(((char *)((void *)v37)) + 16);
        sub_140658fc0(&local_108, v38, &local_f8);
        v39 = local_f8;
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fmuladd32x4(v8, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39));
        v42 = v_fround_rtz32x4(v_fmul32x4(v41, v4));
        v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
        local_e8 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v42, u128(0xc2000000c2000000, 0xc2000000c2000000), v41), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
        sub_1454060d0(((struct s_1400df830_32 *)(v36)), &local_e8);
    }
    return;
}

void sub_143ae5150(uint64_t a1, void *a2, struct s_143ae5150_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_145358920_0 *v8;
    uint128_t local_e8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144e3ba40(a1, &local_d0);
    v1 = *(uint32_u *)a2;
    v2 = *(uint128_t *)(((char *)(a4)) + 48);
    local_e8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)(((char *)(a4)) + 16);
    v4 = *(uint128_t *)a3;
    v5 = a3->f0x0_32;
    v6 = a3->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (struct s_145358920_0 *)local_d0;
    local_b8 = v_shuffle32x4(v2, local_e8, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v10));
    sub_1454060d0(v8, &local_b8);
    v13 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v14 = (uint32_t)v12;
    v15 = rcpps(v13);
    v16 = v_fmuladd32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15));
    v17 = v_fmuladd32x4(v_fneg32x4(v11), v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v19), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v19));
    v21 = v_select32x4(v20, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v12, v11, 1, 3), v11, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v16));
    v22 = v_select32x4(v20, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), v7, 1, 2), insert128(v7, (uint64_t)v11, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v16));
    v23 = rcpps(v22);
    v24 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v21);
    v26 = rcpps(v25);
    v27 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v28 = v_select32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v25);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v28, v27 & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v32 = v_select32x4(v_fcmp_oeq32x4(v22, v24), v_select32x4(v_fcmp_olt32x4(0, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fadd32x4(v31, v_select32x4(v_fcmp_olt32x4(v21, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v31));
    local_c8 = v_shuffle32x4(v_select32x4(v20, v32, (uint128_t)(uint64_t)v_fmul32x4(v13, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v32, 4, 1, 2, 3);
    sub_145358920(v8, &local_c8);
    return;
}
