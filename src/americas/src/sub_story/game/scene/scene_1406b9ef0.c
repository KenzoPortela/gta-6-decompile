#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/physics/physics_140661260.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/vfx/vfx_14485da90.h"
#include "americas/src/sub_story/game/vfx/vfx_14485daf0.h"
#include "americas/src/sub_story/game/scene/scene_14485dba0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_145375520.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c4270.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1406b9ef0(void)
{
    float v1, v5, v6, v9, v10, v11, v12, v14, v15, v17, v24, v26, v28, v44, v51, v52, v53, v60, v61, v62,
        v69, v70, v71, v78, v79, v80, v83, v85, v88, v93, v94, v98, v99, v102, v105, v117, v123, v124,
        v125, v129, v130, v131, v133, v135, v137, v143, v144, v145, v146, v147, v148, v154, v155, v156,
        v157, v165, v167, v168, v178, v180, v184, v192, v194, v195, v196, v197, v198, v200, v201, v203,
        v204, v205, v207, v209, v215, v219, v220, v221, v222, v223, v227, v228, v231, v232, v235, v236,
        v240, v246;
    uint32_t v2, v19, v39, v40, v100, v191, v210, v212, v213, v224, v229, v234, v238, v241, v242;
    uint128_t v3, v4, v7, v16, v18, v20, v21, v22, v23, v25, v27, v30, v31, v33, v35, v36, v37, v38, v45,
        v46, v47, v48, v49, v50, v54, v55, v56, v57, v58, v59, v63, v64, v65, v66, v67, v68, v72, v73,
        v74, v75, v76, v77, v81, v82, v84, v86, v87, v107, v108, v109, v110, v111, v113, v114, v115, v116,
        v118, v119, v120, v121, v122, v126, v127, v128, v132, v134, v136, v138, v140, v141, v142, v149,
        v150, v151, v153, v164, v166, v171, v172, v173, v174, v175, v176, v177, v179, v182, v183, v185,
        v186, v187, v188, v189, v190, v199, v202, v206, v216, v217, v218, v225, v230, v233, v237;
    bool v8, v13, v96, v101, v181;
    uint64_t v29, v41, v89, v90, v91, v92, v97, v112, v139, v158, v163, v170, v193;
    uint8_t v32, v34, v42;
    int64_t v43;
    void *v95, *v152, *v159, *v161, *v162, *v169, *v214, *v243, *v247, *v248;
    struct s_1406b9ef0_32 *v103;
    struct s_1406b9ef0_33 *v104;
    struct s_144e40a00_0 *v106;
    uint16_t v160;
    struct s_1409519a0_0 *v208;
    int16_t v211;
    struct s_1409519a0_0 *v226;
    struct s_1406b9ef0_34 *v239;
    struct s_1406b9ef0_35 *v244;
    struct s_1406b9ef0_36 *v245;
    uint8_t local_5c1;
    uint32_t local_5c0;
    uint32_t local_5bc;
    uint32_t local_5b8;
    uint32_t local_5b4;
    uint32_t local_5b0;
    uint32_t local_5ac;
    uint8_t local_5a8[40];
    uint8_t local_580[4];
    uint32_t local_57c;
    uint8_t local_578[16];
    uint128_t local_568;
    uint8_t local_558[32];
    uint8_t local_538[16];
    uint8_t local_528[16];
    uint64_t local_518;
    uint8_t local_50c[4];
    uint8_t local_508[112];
    uint64_t local_490;
    uint8_t local_488[796];
    uint8_t local_10e[38];

    v1 = *(float_u *)&g_149e70d90;
    v2 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)&g_14a9f49d8 != 0) {
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v3);
        *(uint32_u *)&g_14aa488fc = v3;
        v4 = *(uint32_u *)&g_14ab46204;
        v5 = as_f32((uint32_t)v3);
        *(uint32_u *)&g_14aa48904 = v4;
    } else {
        v6 = *(float_u *)(g_14aa48940 + ((uint64_t)*(uint8_t *)&g_14aa4894c << 2));
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v7);
        v5 = *(float_u *)&g_14aa488fc;
        if (as_f32((uint32_t)v7) > v5) {
            v5 = f32_fma(v1, v6, v5);
            v8 = !(v5 > as_f32((uint32_t)v7));
        } else {
            if (!(v5 > as_f32((uint32_t)v7))) goto L_b3;
            v5 = f32_fma(-v1, v6, v5);
            v8 = !(as_f32((uint32_t)v7) > v5);
        }
        *(float_u *)&g_14aa488fc = v5;
        if (!v8) {
            *(uint32_u *)&g_14aa488fc = v7;
            v5 = as_f32((uint32_t)v7);
        }
    L_b3:
        v9 = *(float_u *)&g_14ab46204;
        v10 = *(float_u *)&g_14aa48904;
        v11 = *(float_u *)(g_14aa48930 + ((uint64_t)*(uint8_t *)&g_14aa4893c << 2));
        if (v9 > v10) {
            v12 = f32_fma(v1, v11, v10);
            v4 = (uint128_t)as_u32(v12);
            v13 = !(v12 > v9);
        } else {
            if (!(v10 > v9)) {
                v4 = (uint128_t)as_u32(v10);
                goto L_b5;
            }
            v14 = f32_fma(-v1, v11, v10);
            v4 = (uint128_t)as_u32(v14);
            v13 = !(v9 > v14);
        }
        *(uint32_u *)&g_14aa48904 = v4;
        if (!v13) {
            v4 = (uint128_t)as_u32(v9);
            *(uint32_u *)&g_14aa48904 = v4;
        }
    }
L_b5:
    v15 = *(float_u *)&g_14aa488f8;
    v16 = sub_144d9ff70(&g_14aa484a0, v15 * 0.001f);
    v17 = as_f32((uint32_t)v16) * v5;
    v18 = insert128(v16, as_u32(v17), 0, 32);
    v19 = *(uint32_u *)&g_14ab46198;
    *(float_u *)&g_14aa48900 = v17;
    *(uint32_u *)&g_14aa48908 = v19;
    v20 = sub_144d9ff70(&g_14aa482e0, v18);
    *(float_u *)&g_14aa488e0 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa482a8, v4)), as_f32((uint32_t)v20));
    v21 = sub_144d9ff70(&g_14aa48350, v18);
    *(float_u *)&g_14aa488e4 = f32_min_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa48318, v4)), as_f32((uint32_t)v21));
    v22 = sub_144d9ff70(&g_14aa483c0, v18);
    *(float_u *)&g_14aa488f4 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa48388, v4)), as_f32((uint32_t)v22));
    v23 = sub_144d9ff70(&g_14aa48430, v18);
    *(float_u *)&g_14aa488e8 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa483f8, v4)), as_f32((uint32_t)v23));
    if (!(0.1f >= as_f32((uint32_t)v4))) {
        v24 = 0.0f;
    } else {
        v24 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50, f32_max_x86(1.0f - *(float_u *)&g_14aa48910, 0.1f), v15);
    }
    *(float_u *)&g_14aa488f8 = v24;
    *(uint64_u *)local_528 = 0x3727c5ac;
    *(uint64_u *)&local_528[8] = 0x469c4000;
    *(uint64_u *)local_538 = 0x3727c5ac;
    *(uint64_u *)&local_538[8] = 0x469c4000;
    *(uint64_u *)local_508 = 0x3727c5ac;
    *(uint64_u *)&local_508[8] = 0x469c4000;
    *(uint64_u *)local_578 = 0x3727c5ac;
    *(uint64_u *)&local_578[8] = 0x469c4000;
    sub_1406bb710(local_528, local_538, local_508, local_578);
    v25 = *(uint32_u *)local_528;
    v26 = *(float_u *)local_508;
    v27 = *(uint32_u *)local_578;
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, (uint128_t)*(uint32_u *)local_538, 0, 4, 2, 3), (uint128_t)as_u32(v26), 0, 1, 4, 3), v27, 0, 1, 2, 4), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_145375520(&g_14aa46cc0);
        sub_1406bbcc0(&g_14aa46cc0); return;
    }
    local_57c = 0;
    sub_1450c5b80(0, &local_57c);
    v28 = as_f32(local_57c);
    *(uint64_u *)&g_14aa4890c = 0x3f8000003f800000;
    local_57c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v28)));
    local_568 = 0;
    *(uint128_t *)local_5a8 = 0;
    v29 = sub_1450c5b80(0, 0);
    v30 = *(uint128_t *)&g_149e6efa0;
    local_5c1 = v29;
    sub_144ec37c0(local_488);
    v31 = v_fsub32x4(v30, *(uint128_u *)local_488);
    v32 = *(uint8_t *)&g_149e6fec0;
    sub_1453c4270(&g_149e6ef88, v32, *(uint32_u *)&g_14abbef4c);
    if (v32 == 1 && (*(uint8_t *)&g_149e6ef94 & 4) != 0) {
        v33 = *(uint128_t *)&g_149e6feb0;
        *(uint32_u *)&g_149e6efc0 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)&g_149e6efa0 = v33;
    }
    *(uint32_u *)local_50c = 0;
    *(uint32_u *)local_580 = 0;
    sub_144fc44c0(local_50c, local_580, 4);
    v34 = *(uint8_t *)local_50c;
    if (*(uint8_t *)local_580 > v34) {
        v35 = v_fmul32x4(v31, v31);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rsqrtps(v37);
        v39 = *(uint32_u *)&local_578[8];
        v40 = *(uint32_u *)&local_578[12];
        *(uint128_t *)&local_508[96] = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
        local_5ac = v39;
        local_5b0 = v40;
        local_5c0 = as_u32(v1 * 0.2f);
        *(uint64_u *)&local_508[80] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_508[88] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_508[64] = 0xffffff81ffffff81;
        *(uint64_u *)&local_508[72] = 0xffffff81ffffff81;
        *(uint64_u *)&local_508[48] = 0x7fffff007fffff;
        *(uint64_u *)&local_508[56] = 0x7fffff007fffff;
        *(uint64_u *)&local_508[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_508[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_508[16] = 0x8000000080000000;
        *(uint64_u *)&local_508[24] = 0x8000000080000000;
        v41 = v34;
        do {
            v42 = *(uint32_u *)(g_14aa47e2c + (v41 << 3));
            v43 = v42;
            sub_140b44070(0, local_5a8, &local_568);
            v44 = *(float_u *)&local_5a8[8];
            v45 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v46 = v_fmul32x4(v45, v45);
            v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = rsqrtps(v48);
            sub_14510d440(local_488, (uint32_t)v41);
            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fmul32x4(v45, *(uint128_u *)local_488));
            v51 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), 0.0f);
            v52 = v44 * (v51 * v51);
            sub_140b44070(1, local_5a8, &local_568);
            v53 = *(float_u *)&local_5a8[8];
            v54 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v55 = v_fmul32x4(v54, v54);
            v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = rsqrtps(v57);
            sub_14510d440(local_488, (uint32_t)v41);
            v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_fmul32x4(v54, *(uint128_u *)local_488));
            v60 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))), 0.0f);
            v61 = f32_fma(v53, v60 * v60, v52);
            sub_140b44070(2, local_5a8, &local_568);
            v62 = *(float_u *)&local_5a8[8];
            v63 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v64 = v_fmul32x4(v63, v63);
            v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = rsqrtps(v66);
            sub_14510d440(local_488, (uint32_t)v41);
            v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_fmul32x4(v63, *(uint128_u *)local_488));
            v69 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), 0.0f);
            v70 = f32_fma(v62, v69 * v69, v61);
            sub_140b44070(3, local_5a8, &local_568);
            v71 = *(float_u *)&local_5a8[8];
            v72 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v73 = v_fmul32x4(v72, v72);
            v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = rsqrtps(v75);
            sub_14510d440(local_488, (uint32_t)v41);
            v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v_fmul32x4(v72, *(uint128_u *)local_488));
            v78 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))), 0.0f);
            v79 = f32_fma(v71, v78 * v78, v70);
            v80 = f32_fma(f32_min_x86(1.5f, (float)(int64_t)(uint64_t)(v2 - *(uint32_u *)&g_149e6efc0) * 0.001f), -0.6666667f, 1.0f);
            sub_14510d440(local_488, v42);
            v81 = v_fmul32x4(*(uint128_t *)&local_508[96], *(uint128_u *)local_488);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = as_f32((uint32_t)sub_144d9ff70(&g_14aa48778, insert128(v82, as_u32(f32_fma(0.5f, as_f32((uint32_t)v82), 0.5f) * v80), 0, 32)));
            v84 = exp2f(v83 * 0.1660964f);
            local_5b8 = as_u32(v83 + 99.0f);
            v85 = *(float_u *)&g_149ed88f8;
            *(float_u *)&local_5a8[36] = v79;
            local_5bc = (uint32_t)sub_144d9ff70(&g_14aa48200, (uint128_t)as_u32(v85 - v79) & *(uint128_u *)&local_508[80]);
            local_5b4 = (uint32_t)sub_1450c5bc0(v42);
            v86 = sub_1450c5c20(v42);
            v87 = sub_1450c5d80(v42);
            v88 = as_f32((uint32_t)v87) * *(float_u *)&g_14aab8588;
            if (local_5c1 == 0) {
                v89 = v43 << 2;
                *(uint32_u *)(g_14aa473e8 + v89) = v86;
                v90 = v89 + (uint64_t)g_14aa473d8;
                *(float_u *)v90 = v88;
            } else {
                v91 = v43 << 2;
                v92 = v91 + (uint64_t)g_14aa473e8;
                v93 = *(float_u *)v92;
                if (!(as_f32((uint32_t)v86) > v93)) {
                    if (!(v93 > as_f32((uint32_t)v86))) goto L_1406ba75b;
                    v94 = v93 - as_f32(local_5c0);
                    v95 = (void *)&g_14aa46bb0;
                    v96 = !(as_f32((uint32_t)v86) > v94);
                } else {
                    v94 = v93 + as_f32(local_5c0);
                    v95 = (void *)&g_14aa46bb0;
                    v96 = !(v94 > as_f32((uint32_t)v86));
                }
                *(float_u *)(v95 + v91 + 2104) = v94;
                if (!v96) {
                    *(uint32_u *)v92 = v86;
                }
            L_1406ba75b:
                v97 = v91 + (uint64_t)g_14aa473d8;
                v98 = *(float_u *)v97;
                if (!(v88 > v98)) {
                    if (!(v98 > v88)) goto L_b28;
                    v99 = v98 - as_f32(local_5c0);
                    v100 = as_u32(v99);
                    v101 = !(v88 > v99);
                } else {
                    v102 = v98 + as_f32(local_5c0);
                    v100 = as_u32(v102);
                    v101 = !(v102 > v88);
                }
                *(uint32_u *)v97 = v100;
                if (!v101) {
                    *(float_u *)v97 = v88;
                }
            }
        L_b28:
            v103 = *(ptr_u *)&g_14ab56e38;
            *(uint32_u *)&g_14aa48914 = 0x3f800000;
            v104 = (struct s_1406b9ef0_33 *)sub_144dd7510(v103->f0x9c_32);
            if (v104 == NULL) {
                v105 = 1.0f;
            } else {
                v106 = (struct s_144e40a00_0 *)sub_144db7a10(v104->f0x9c_32);
                if (v106 == NULL) {
                    v105 = 1.0f;
                } else {
                    sub_144e40a00(v106, local_488);
                    v107 = *(uint128_t *)local_488;
                    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    *(uint32_u *)(g_14aa47408 + (v43 << 2)) = v110;
                    v105 = 1.0f - as_f32((uint32_t)sub_144d9ff70(&g_14aa48858, v110));
                    *(float_u *)&g_14aa48914 = v105;
                }
            }
            if (v42 > 4) {
                v111 = 0;
            } else {
                v111 = *(uint32_u *)((v105 > 0.5f ? (uint64_t)&g_14aabc480 : (uint64_t)&g_14aabc494) + (v43 << 2));
            }
            v112 = v43 << 2;
            *(uint32_u *)(g_14aa473f8 + v112) = v111;
            v113 = *(uint32_u *)(g_14aa473d8 + v112);
            v114 = sub_144d9ff70(&g_14aa48270, v113);
            v115 = *(uint32_u *)(g_14aa473e8 + v112);
            v116 = sub_144d9ff70(&g_14aa485f0, v115);
            v117 = as_f32(local_57c);
            v118 = sub_144d9ff70(&g_14aa48238, v113);
            v119 = v_shuffle32x4(v118, sub_144d9ff70(&g_14aa48628, v115), 0, 4, 2, 3);
            v120 = v_fmul32x4(v119, u128(0x3851b7173851b717, 0x3851b7173851b717));
            v121 = (v120 & *(uint128_u *)&local_508[48]) | *(uint128_u *)&local_508[32];
            v122 = v_fcmp_olt32x4(0, v119) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v120, 23), *(uint128_u *)&local_508[64])), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v123 = f32_fma(v117, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 7, 7)));
            if (!(v123 > 0.0f)) {
                v124 = 0.0f;
            } else {
                v124 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v123, 11.513367f, -11.513367f)))) * 20000.0f;
            }
            *(uint128_t *)&local_558[16] = v84 & (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32(local_5b8));
            v125 = f32_fma(as_f32((uint32_t)v114) - as_f32((uint32_t)v116), v117, as_f32((uint32_t)v116));
            v126 = sub_144d9ff70(&g_14aa48580, v111);
            v127 = sub_144d9ff70(&g_14aa485b8, v111);
            v128 = local_5b4;
            v129 = f32_min_x86(v124, as_f32((uint32_t)v127));
            v130 = v125 * (as_f32((uint32_t)v126) * as_f32((uint32_t)sub_144d9ff70(&g_14aa48660, v128)));
            v131 = f32_min_x86(v129, as_f32((uint32_t)sub_144d9ff70(&g_14aa48698, v128)));
            v132 = sub_14485dba0(v42);
            v133 = as_f32((uint32_t)v132) * *(float_u *)&g_14aa4890c;
            *(float_u *)(g_14aa48160 + v112) = v133;
            v134 = sub_144d9ff70(&g_14aa48468, insert128(v132, as_u32(v133), 0, 32));
            v135 = *(float_u *)&g_14aa48910;
            v136 = sub_140933710(v42);
            v137 = as_f32((uint32_t)v136) * v135;
            v138 = insert128(v136, as_u32(v137), 0, 32);
            v139 = v112 + (uint64_t)g_14aa48170;
            *(float_u *)v139 = v137;
            v140 = sub_144d9ff70(&g_14aa484d8, v138);
            v141 = sub_144d9ff70(&g_14aa48548, v138);
            v142 = sub_144d9ff70(&g_14aa48510, v138);
            local_5b4 = as_u32(v130);
            v143 = *(float_u *)&local_538[8];
            v144 = *(float_u *)&local_538[12];
            v145 = v130 * as_f32(local_5bc);
            local_5b8 = v140;
            v146 = as_f32((uint32_t)v140) * *(float_u *)&local_558[16];
            *(uint32_u *)&local_5a8[28] = v134;
            *(uint32_u *)&local_558[16] = v141;
            local_5bc = as_u32(v131);
            *(uint32_u *)&local_5a8[32] = v142;
            v147 = v145 * *(float_u *)local_538;
            v148 = v147 * v146;
            *(float_u *)local_488 = v148;
            *(uint32_u *)&local_488[4] = v134;
            *(float_u *)&local_488[8] = f32_min_x86(f32_min_x86(v143, as_f32((uint32_t)v141)), v131);
            *(float_u *)&g_14aa488ec = v148;
            *(float_u *)&local_488[12] = f32_max_x86(v144, as_f32((uint32_t)v142));
            sub_14485dbc0((uint8_t)v41, local_488);
            *(float_u *)&g_14aa488f0 = v147;
            sub_14485daf0();
            v149 = *(uint128_t *)&g_149e6efb0;
            v150 = v_fmul32x4(v149, v149);
            v151 = v_shuffle32x4(v150, 0, 0, 1, 2, 7);
            v152 = *(ptr_u *)&g_149e6fe70;
            v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v154 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)));
            v155 = as_f32(rsqrtss(as_u32(v154)));
            v156 = f32_fma(-0.5f, v155 * v155 * v154, 0.5f);
            if (v152 == NULL) {
                v157 = 0.0f;
            } else {
                v158 = *(uint64_u *)&g_149e6fc60 + (uint64_t)*(uint32_u *)v152 * 576;
                v159 = (void *)(v158 + 496);
                v160 = *(uint16_u *)(v158 + 504);
                if (v160 == 0) {
                    v161 = *(ptr_u *)(v158 + 520);
                    if (v161 == NULL) {
                        v157 = 0.0f;
                    } else {
                        v157 = as_f32((uint32_t)*(uint128_t *)v161);
                    }
                } else {
                    v162 = *(ptr_u *)v159;
                    v163 = (uint64_t)v160 - 1;
                    v157 = as_f32((uint32_t)*(uint128_t *)(v162 + ((uint64_t)(uint32_t)v163 << 5) + 16));
                    if (v160 != 1) {
                        v164 = *(uint128_t *)(v162 + 32);
                        v165 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v154) & as_u32(f32_fma(v156, v155, v155) * v154)) / *(float_u *)&g_149ff0114;
                        v166 = *(uint128_t *)(v162 + 48);
                        v167 = as_f32((uint32_t)~(int32_t)-(int32_t)(v165 < 0.0f) & as_u32(f32_min_x86(1.0f, v165)));
                        if (!(as_f32((uint32_t)v164) > v167)) {
                            v168 = as_f32((uint32_t)v164);
                            v169 = v162 + 80;
                            for (;;) {
                                v170 = v163 - 1;
                                if (v163 == 1) break;
                                v164 = *(uint128_t *)(v169 - 16);
                                v171 = *(uint128_t *)v169;
                                if (as_f32((uint32_t)v164) > v167) {
                                    v172 = v166;
                                    v166 = v171;
                                    goto L_b58;
                                }
                                v163 = v170;
                                v168 = as_f32((uint32_t)v164);
                                v169 = v169 + 32;
                                v166 = v171;
                            }
                            goto L_b40;
                        }
                        v168 = as_f32((uint32_t)*(uint128_t *)v162);
                        v172 = *(uint128_t *)(v162 + 16);
                    L_b58:
                        v173 = (uint128_t)as_u32(v167 - v168);
                        v157 = as_f32((uint32_t)v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_shuffle32x4(v173, v173, 0, 0, 0, 0)), v_fsub32x4(v166, v172), v172));
                    }
                }
            }
        L_b40:
            *(float_u *)&g_14aa4891c = v157;
            v174 = (uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
            v176 = rsqrtps(v175);
            v177 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176);
            v178 = v157 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v175)) & as_u32(as_f32((uint32_t)v177) * as_f32((uint32_t)v175)));
            v179 = v_shuffle32x4(v_fcmp_olt32x4(0, v175) & v_fmul32x4(v177, v149), 0, 0, 1, 6, 3);
            v180 = f32_min_x86(1.0f, v178);
            v181 = v178 < 0.0f;
            sub_14510d440(local_558, 0);
            v182 = v_shuffle32x4(v_fmul32x4(v179, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = as_f32((uint32_t)~(int32_t)-(int32_t)v181 & as_u32(v180));
            *(float_u *)&g_14aa47418 = v184 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7))), 0.5f);
            sub_14510d440(local_558, 1);
            v185 = v_shuffle32x4(v_fmul32x4(v179, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
            *(float_u *)&g_14aa4741c = v184 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))), 0.5f);
            sub_14510d440(local_558, 2);
            v187 = v_shuffle32x4(v_fmul32x4(v179, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            *(float_u *)&g_14aa47420 = v184 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))), 0.5f);
            sub_14510d440(local_558, 3);
            v189 = v_shuffle32x4(v_fmul32x4(v179, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            *(float_u *)&g_14aa47424 = v184 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7))), 0.5f);
            *(uint32_u *)local_488 = *(uint32_u *)&g_14aa488f0;
            sub_14485e800((uint8_t)v41, local_488);
            v191 = *(uint32_u *)&g_14abbef40;
            v192 = *(float_u *)&local_508[12];
            v193 = (uint32_t)(v43 * 3) << 4;
            v26 = v145 * *(float_u *)v139 * v26;
            v194 = 8.0f - (*(float_u *)&local_5a8[36] + *(float_u *)&g_14ab75f20) + *(float_u *)&g_14ab75f24;
            v195 = as_f32(as_u32(v194) ^ (uint32_t)*(uint128_u *)&local_508[16]);
            v196 = f32_max_x86(v195, v194);
            v197 = f32_min_x86(8.0f, v196) * 0.125f;
            v198 = f32_min_x86(*(float_u *)&local_508[8], as_f32(local_5bc));
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)((void *)&g_14aa47b08 + v193, v26, v191,   &v199);
            v200 = v198 * 5e-5f;
            v201 = as_f32((as_u32(v200) & 0x7fffff) | 0x3f800000);
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)((void *)&g_14aa47b18 + v193, (uint128_t)(uint32_t)-(int32_t)(0.0f < v198) & insert128(v27, as_u32(f32_fma(f32_fma(v201, f32_fma(v201, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v200) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32), v191,   &v202);
            if (!(as_f32((uint32_t)v202) > 0.0f)) {
                v203 = 0.0f;
            } else {
                v203 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v202), 11.513367f, -11.513367f)))) * 20000.0f;
            }
            v204 = v192 * 5e-5f;
            v205 = as_f32((as_u32(v204) & 0x7fffff) | 0x3f800000);
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v193 + 0x14aa47b28, (uint128_t)(uint32_t)-(int32_t)(0.0f < v192) & insert128(__clobbered_xmm5, as_u32(f32_fma(f32_fma(v205, f32_fma(v205, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v204) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32), v191,   &v206);
            if (!(as_f32((uint32_t)v206) > 0.0f)) {
                v207 = 0.0f;
            } else {
                v207 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v206), 11.513367f, -11.513367f)))) * 20000.0f;
            }
            if (!(as_f32((uint32_t)v199) > 1e-5f)) {
                v208 = (struct s_1409519a0_0 *)sub_144da31b0((void *)&g_14aa47ae8 + (v43 << 3));
                if (v208 != NULL) {
                    sub_1409519a0(v208, 1, 0x7585d45d);
                }
            } else {
                v209 = as_f32((uint32_t)~(int32_t)-(int32_t)(v196 < 0.0f) & as_u32(v197));
                v210 = f32_to_i32_trunc(f32_round_floor(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v209 < 0.0f) & as_u32(f32_min_x86(1.0f, v209)))) * 45.0f)) * f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x41000000, (uint32_t)-(int32_t)(v194 < v195), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(0x41000000, (uint32_t)-(int32_t)(v194 == v195), 0, 32) & 0x3f800000)));
                v211 = (uint16_t)sub_1450c2a70(v42);
                v212 = f32_to_i64_trunc(v207);
                v213 = f32_to_i64_trunc(v203);
                v214 = (void *)&g_14aa47ae8 + (v43 << 3);
                v215 = as_f32(((uint32_t)v199 & 0x7fffff) | 0x3f800000);
                v216 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v199) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v215, f32_fma(v215, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v199 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                v217 = insert128(v216, as_u32(as_f32((uint32_t)v216) + *(float_u *)&local_5a8[28]), 0, 32);
                sub_1451fcd00(*(uint64_u *)&g_14aa48198, *(uint32_u *)&g_14aa481a4, &local_518, *(uint32_u *)(g_146682c50 + v112));
                sub_14485f6d0(local_518, v214, v217, v213, v212, (int32_t)v211, v210);
            }
            v218 = sub_14485da90(*(uint32_u *)&g_14aa48908, *(uint32_u *)&g_14aa488ec);
            v219 = as_f32(local_5b4);
            v220 = as_f32((uint32_t)v27) * (v219 * as_f32(local_5b8)) * as_f32((uint32_t)v218) * *(float_u *)&g_14aa48914;
            v27 = insert128(v27, as_u32(v220), 0, 32);
            v221 = f32_min_x86(f32_min_x86(as_f32(local_5ac), *(float_u *)&local_558[16]), as_f32(local_5bc));
            local_5ac = as_u32(v221);
            *(float_u *)local_578 = v220;
            *(float_u *)&local_578[8] = v221;
            v222 = f32_max_x86(as_f32(local_5b0), *(float_u *)&local_5a8[32]);
            *(float_u *)&local_578[12] = v222;
            local_5b0 = as_u32(v222);
            *(uint32_u *)&local_578[4] = 0;
            sub_14485f8d0((uint8_t)v41, local_578);
            v223 = *(float_u *)local_528;
            v224 = *(uint8_t *)local_580;
            v41 = v41 + 1;
            *(float_u *)(g_14aa473c8 + v112) = v219 * *(float_u *)(g_14aa46cb0 + v112) * v223;
        } while (v224 > (uint32_t)v41);
        v25 = (uint128_t)as_u32(v223);
    }
    v225 = sub_144d9ff70(&g_14aa48200, *(uint32_u *)&g_14ab75f20);
    if (!(*(float_u *)&g_14aa488e0 > 0.0f) || *(uint8_t *)&g_14aa48950 != 0) {
        v226 = (struct s_1409519a0_0 *)sub_144da31b0(&g_14aa48890);
        if (v226 != NULL) {
            sub_1409519a0(v226, 1, 0x7585d45d);
        }
    } else {
        v227 = *(float_u *)&local_528[8];
        v228 = *(float_u *)&local_528[12];
        v229 = *(uint32_u *)&g_14abbef40;
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aa488b0, insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v225)), 0, 32), v229,   &v230);
        v231 = v227 * 5e-5f;
        v232 = as_f32((as_u32(v231) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aa488c0, (uint128_t)(uint32_t)-(int32_t)(0.0f < v227) & insert128(__clobbered_xmm4, as_u32(f32_fma(0.08685557f, f32_fma(v232, f32_fma(v232, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v231) >> 23) - 127) + -1.6749035f), 1.0f)), 0, 32), v229,   &v233);
        if (!(as_f32((uint32_t)v233) > 0.0f)) {
            v234 = 0;
        } else {
            v234 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v233), 11.513367f, -11.513367f)))) * 20000.0f);
        }
        v235 = v228 * 5e-5f;
        v236 = as_f32((as_u32(v235) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aa488d0, insert128(0x3db1e155, as_u32(f32_fma(f32_fma(v236, f32_fma(v236, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v235) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32) & (uint128_t)(uint32_t)-(int32_t)(0.0f < v228), v229,   &v237);
        if (!(as_f32((uint32_t)v237) > 0.0f)) {
            v238 = 0;
        } else {
            v238 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v237), 11.513367f, -11.513367f)))) * 20000.0f);
        }
        v239 = (struct s_1406b9ef0_34 *)sub_144da31b0(&g_14aa48890);
        if (v239 == NULL) {
            sub_1452b3070(local_488);
            v240 = as_f32(((uint32_t)v230 & 0x7fffff) | 0x3f800000);
            v241 = *(uint32_u *)&g_14aa488e4;
            *(uint32_u *)&local_488[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v230) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v240, f32_fma(v240, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v230 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            *(uint32_u *)&local_488[780] = v234;
            *(uint32_u *)&local_488[792] = v238;
            sub_14544b920(local_488, 0x58e0c1a4, v241, 1);
            sub_1451fcd00(*(uint64_u *)&g_14aa48898, *(uint32_u *)&g_14aa488a4, &local_490, 0xf21da8b2);
            sub_1404a75b0(&g_14aa46bb0, local_490, &g_14aa48890, local_488);
            sub_144de1380(local_10e);
        } else {
            v242 = *(uint32_u *)&g_14ab73a8c;
            v243 = *(ptr_u *)&g_14ab73aa0;
            sub_145020b00(v239->f0xd4_16 * v242 + *(uint64_u *)(v243 + (uint64_t)v239->f0x7e_8 * 0x8ad0 + 0x8ac0), v234);
            v244 = (struct s_1406b9ef0_35 *)sub_144da31b0(&g_14aa48890);
            sub_145021a20(v244->f0xd4_16 * v242 + *(uint64_u *)(v243 + (uint64_t)v244->f0x7e_8 * 0x8ad0 + 0x8ac0), v238);
            v245 = (struct s_1406b9ef0_36 *)sub_144da31b0(&g_14aa48890);
            v246 = as_f32(((uint32_t)v230 & 0x7fffff) | 0x3f800000);
            sub_144e63040(v245->f0xd4_16 * v242 + *(uint64_u *)(v243 + (uint64_t)v245->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v230) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v246, f32_fma(v246, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v230 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            v247 = (void *)sub_144da31b0(&g_14aa48890);
            v248 = *(ptr_u *)v247;
            VTCALL(v248, 3)(v247, 0x58e0c1a4, v248, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        }
    }
    return;
}

void sub_1406bb710(struct s_1406bb710_0 *a1, struct s_1406bb710_1 *a2, struct s_1406bb710_2 *a3, struct s_1406bb710_3 *a4)
{
    uint128_t v1, v3, v4;
    uint32_t v2;

    v1 = *(uint32_u *)&g_14aa488e0;
    v2 = *(uint32_u *)&g_14aa48908;
    a1->f0x0_32 = (uint32_t)sub_1406bb840(v2, v1);
    a1->f0x8_32 = (uint32_t)sub_1406bb8a0(v2, v1);
    a1->f0xc_32 = (uint32_t)sub_1406bb900(v2, v1);
    v3 = *(uint32_u *)&g_14aa488f4;
    a2->f0x0_32 = (uint32_t)sub_1406bb960(v2, v3);
    a2->f0x8_32 = (uint32_t)sub_1406bb9c0(v2, v3);
    a2->f0xc_32 = (uint32_t)sub_1406bba20(v2, v3);
    a3->f0x0_32 = (uint32_t)sub_1406bbba0(v2, v3);
    a3->f0x8_32 = (uint32_t)sub_1406bbc00(v2, v3);
    a3->f0xc_32 = (uint32_t)sub_1406bbc60(v2, v3);
    v4 = *(uint32_u *)&g_14aa488e8;
    a4->f0x0_32 = (uint32_t)sub_1406bba80(v2, v4);
    a4->f0x8_32 = (uint32_t)sub_1406bbae0(v2, v4);
    a4->f0xc_32 = (uint32_t)sub_1406bbb40(v2, v4);
    return;
}

float sub_1406bb840(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46cc8, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47048, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb8a0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46d00, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47080, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb900(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46d38, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa470b8, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb960(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46d70, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa470f0, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb9c0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46da8, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47128, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bba20(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46de0, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47160, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bba80(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46e18, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47198, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbae0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46e50, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa471d0, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbb40(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46e88, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47208, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbba0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46ef8, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47278, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbc00(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46f30, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa472b0, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbc60(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46f68, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa472e8, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

void sub_1406bbcc0(struct s_1406bbcc0_0 *a1)
{
    void *v1, *v2, *v5, *v7, *v8, *v10, *v12;
    uint64_t v3;
    uint8_t v4;
    struct s_1406bbcc0_32 *v6;
    struct s_1406bbcc0_33 *v9;
    struct s_1406bbcc0_34 *v11;
    struct s_1406bbcc0_35 *v13;

    v1 = (void *)a1 + 3848;
    a1->f0x1c28_32 = 0;
    v2 = (void *)a1 + 3976;
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = v1 + (v3 << 4);
        v6 = (struct s_1406bbcc0_32 *)sub_144da31b0(v5);
        if (v6 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v5), 1, 0x7585d45d);
        }
        v7 = v2 + v3 * 48;
        sub_14513ccb0(v5, 0);
        sub_1453758b0(v7, 0.001f, 1);
        sub_1453758b0(v7 + 16, 0.0001f, 1);
        sub_1453758b0(v7 + 32, 0.0001f, 1);
        v8 = v5 + 32;
        v9 = (struct s_1406bbcc0_33 *)sub_144da31b0(v8);
        if (v9 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v8), 1, 0x7585d45d);
        }
        sub_14513ccb0(v8, 0);
        sub_1453758b0(v7 + 96, 0.001f, 1);
        sub_1453758b0(v7 + 112, 0.0001f, 1);
        sub_1453758b0(v7 + 128, 0.0001f, 1);
        v10 = v5 + 64;
        v11 = (struct s_1406bbcc0_34 *)sub_144da31b0(v10);
        if (v11 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v10), 1, 0x7585d45d);
        }
        sub_14513ccb0(v10, 0);
        sub_1453758b0(v7 + 192, 0.001f, 1);
        sub_1453758b0(v7 + 208, 0.0001f, 1);
        sub_1453758b0(v7 + 224, 0.0001f, 1);
        v12 = v5 + 96;
        v13 = (struct s_1406bbcc0_35 *)sub_144da31b0(v12);
        if (v13 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0) + v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v12), 1, 0x7585d45d);
        }
        sub_14513ccb0(v12, 0);
        sub_1453758b0(v7 + 288, 0.001f, 1);
        sub_1453758b0(v7 + 304, 0.0001f, 1);
        sub_1453758b0(v7 + 320, 0.0001f, 1);
        if ((v4 & 1) != 0) {
            v3 = 1;
            v4 = 0;
        } else {
            break;
        }
    }
    return;
}
