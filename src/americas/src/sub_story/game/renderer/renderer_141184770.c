#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406437b0.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/task/ai_140fe46e0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/network/network_1410a4a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"
#include "americas/src/sub_story/game/frontend/frontend_145432030.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141184770(struct s_141184770_0 *a1)
{
    uint64_t v1, v5, v15, v16;
    struct s_141184770_35 *v2, *v10, *v11;
    struct s_141184770_36 *v3;
    struct s_141184770_37 *v4;
    uint128_t v6, v7;
    struct s_141184770_39 *v8;
    struct s_141184770_40 *v9;
    struct s_141184770_44 *v12;
    struct s_141184770_45 *v13;
    int32_t v14, v17;
    uint8_t local_30[6];
    uint128_t local_28;

    sub_1411849e0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_141184770_36 *)sub_1450cc790();
    v4 = (struct s_141184770_37 *)v3->f0x8_64;
    if (__builtin_expect(!!((v4->f0x10_16 & 0x1f80) == 2432), 0)) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        *(uint16_u *)&local_30[4] = v3->f0x16_16;
        *(uint32_u *)local_30 = v3->f0x12_32;
        v2->f0x121a4_8 = 1;
        v5 = (uint64_t)local_30;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v5 = (uint64_t)local_30;
    }
    sub_144dbce00(v2, 0, v4, v5, 259);
L_b5:
    v6 = a1->f0xac0_32;
    v7 = a1->f0xac4_32;
    local_28 = 0;
    sub_141184a70(&local_28, v6, v7);
    sub_1451da8c0(1.0f);
    sub_144e55600(0.0);
    sub_1411849f0(3, 0x10000);
    sub_141184a20();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_148d59c00;
    v9 = (struct s_141184770_40 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10 = *(ptr_u *)v1;
        *(uint16_u *)&local_30[4] = v8->f0x1c_16;
        *(uint32_u *)local_30 = v8->f0x18_32;
        v10->f0x121a4_8 = 1;
        sub_144dbce00(v10, 0, v9, local_30, 259);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v1;
    v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8) + 40);
    v13 = (struct s_141184770_45 *)v12->f0x8_64;
    v14 = (uint32_t)v13->f0x10_16 & 0x1f80;
    if (__builtin_expect(!!((uint16_t)v14 != 2432), 0)) {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v15 = v14;
            sub_145003ee0(0, v15); return;
        }
        v11->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v16 = (uint64_t)local_30;
    } else {
        v17 = (uint32_t)v13->f0x12_16 - 1;
        if ((uint16_t)v17 >= *(uint16_u *)&g_14a943ab8) {
            v15 = v17;
            sub_145003ee0(0, v15); return;
        }
        *(uint16_u *)&local_30[4] = v12->f0x16_16;
        *(uint32_u *)local_30 = v12->f0x12_32;
        v11->f0x121a4_8 = 1;
        v16 = (uint64_t)local_30;
    }
    sub_144dbce00(v11, 0, v13, v16, 259);
    v15 = __clobbered_rdx;
    sub_145003ee0(0, v15); return;
}

void sub_1411849e0(uint8_t a1)
{
    *(uint8_t *)&g_14855d054 = a1;
    return;
}

void sub_1411849f0(uint32_t a1, uint32_t a2)
{
    if (((uint8_t)a2 & 1) != 0) {
        return;
    }
    sub_141184dd0(a1 & 0xf, (a2 >> 16) & 1, (uint8_t)((a2 >> 8) & 1), (a2 >> 24) & 1); return;
}

struct s_141184a20_16 *sub_141184a20(void)
{
    struct s_141184a20_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1->f0x1237c_8 == 1) {
        v1->f0x1237c_8 = 0;
    }
    return v1;
}

void sub_141184a70(void *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_141184a70_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_141184a70_36 *v14;
    uint8_t v15;
    uint16_t v16, v17;
    uint8_t local_88[64];

    v1 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 136);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    *(uint64_u *)local_88 = v1;
    sub_1450a5da0(v3->f0x12a8_64, v1 != 0, local_88, 0, 0, 0, 0, 0);
    if (__builtin_expect(!!(*(int32_u *)&g_14855d050 > *(int32_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14855d050);
        if (*(uint32_u *)&g_14855d050 == -1) {
            sub_1451d17a0(&g_14855c920);
            sub_1455db934(&g_14855d050);
        }
    }
    sub_145003f30(&g_14855c920, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_1451d15d0(&g_14855c920, 160.0f, 1.0f, a2, (uint32_t)a3, 0);
    if (*(uint8_t *)&g_14855d035 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(&g_14855c920, local_88, 0);
    }
    *(uint8_t *)&g_14855d035 = 1;
    v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), u128(0x3f800000, 0x0));
    *(uint128_t *)&local_88[32] = v5;
    v6 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v7), u128(0x3f800000, 0x0), v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    *(uint128_t *)local_88 = v13;
    *(uint128_t *)&local_88[16] = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v7));
    *(uint128_t *)&local_88[48] = *(uint128_t *)a1;
    sub_144fa32f0(&g_14855c920, local_88, 0);
    sub_145338ca0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_141184a70_36 *)v3->f0x12a8_64;
    v15 = *(uint8_t *)&g_149c3d7e4;
    if (v14->f0x1236c_8 != v15) {
        v14->f0x1236c_8 = v15;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123ec_8 != v15) << 19) | (v14->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v14 = (struct s_141184a70_36 *)v3->f0x12a8_64;
    }
    v16 = *(uint16_u *)&g_149dd6f40;
    if (v14->f0x1236e_16 != v16) {
        v14->f0x1236e_16 = v16;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123ee_16 != v16) << 20) | (v14->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (struct s_141184a70_36 *)v3->f0x12a8_64;
    }
    v17 = *(uint16_u *)&g_149c3d7e8;
    if (v14->f0x12378_16 != v17) {
        v14->f0x12378_16 = v17;
        v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
    }
    return;
}

void sub_141184dd0(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v16, *v49, *v161, *v163, *v164, *v165, *v166, *v167, *v168, *v170, *v179, *v184, *v245;
    struct s_141184dd0_35 *v2;
    uint64_t v3, v15, v19, v20, v21, v32, v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v47, v50,
        v51, v52, v64, v66, v71, v125, v126, v127, v128, v129, v130, v132, v133, v135, v136, v138, v139,
        v141, v142, v145, v146, v147, v150, v151, v152, v153, v155, v157, v160, v162, v169, v180, v181,
        v182, v192, v193, v195, v196, v198, v199, v201, v202, v203, v211, v212, v214, v215, v217, v218,
        v220, v225, v226, v228, v229, v231, v232, v234, v236, v238, v239, v240, v249, v250, v252, v253,
        v255, v256, v258;
    struct s_141184dd0_37 *v4, *v31;
    uint128_t v5, v6, v11, v12, v13, v14, v22, v23, v24, v25, v27, v28, v62, v69, v70, v73, v74, v77,
        v78, v81, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123;
    bool v7, v18, v186;
    v256_t v8, v72, v75, v76;
    uint32_t v9, v10, v17, v61, v65, v79, v80, v124, v173, v174, v176, v178, v197, v216, v230, v242, v243,
        v244, v254;
    float v26, v29, v55, v56, v63, v68, v82, v85;
    uint8_t v30, v58, v59, v67, v177, v187, v190, v191, v204, v205, v209, v210, v223, v224, v247, v248;
    uint16_t v33, v36, v40, v44, v48, v100, v131, v134, v137, v140, v143, v149, v154, v172, v194, v200,
        v213, v219, v227, v233, v237, v251, v257;
    struct s_141184dd0_44 *v53;
    struct s_141184dd0_45 *v54;
    struct s_141184dd0_46 *v57;
    struct s_141184dd0_47 *v60;
    struct s_141184dd0_52 *v144;
    struct s_141184dd0_53 *v148;
    struct s_141184dd0_55 *v156;
    struct s_141184dd0_56 *v158, *v159;
    struct s_141184dd0_68 *v171;
    struct s_141184dd0_70 *v175;
    struct s_141184dd0_51 *v183;
    struct s_141184dd0_57 *v185;
    struct s_141184dd0_60 *v188;
    struct s_141184dd0_61 *v189, *v208, *v222, *v246;
    struct s_141184dd0_63 *v206;
    struct s_141184dd0_64 *v207;
    struct s_141184dd0_65 *v221;
    struct s_144e6cf90_0 *v235;
    struct s_141184dd0_67 *v241;
    uint8_t local_a46;
    uint8_t local_a45;
    uint32_t local_a44;
    uint64_t local_a40;
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint8_t local_9f8[416];
    uint8_t local_858[64];
    uint8_t local_818[1840];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)(*(uint64_u *)v1 + 4776);
    sub_1452d22e0(v2, (uint32_t)((a1 & 0xfffffffe) == 2) + 9);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v4 = *(ptr_u *)v3;
    memcpy(local_818, v4, 1840);
    sub_145432030(v4, 1.0f, 25000.0f);
    if (v4->f0x715_8 == 0) {
        *(uint64_u *)local_9f8 = 0x3f800000;
        *(uint64_u *)&local_9f8[8] = 0;
        *(uint64_u *)&local_9f8[24] = 0;
        *(uint64_u *)&local_9f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_9f8[32] = 0;
        *(uint64_u *)&local_9f8[40] = 0x3f800000;
        *(uint128_t *)&local_9f8[48] = 0;
        sub_144e3d5c0(v4, local_9f8, 0);
    }
    v4->f0x715_8 = 1;
    v5 = v_shuffle32x4(*(uint128_t *)((void *)v4 + 512), (uint128_t)v4->f0x214_32, 0, 4, 2, 3);
    *(uint64_u *)local_9f8 = 0;
    v6 = v_fadd32x4(v5, v5);
    *(uint64_u *)&local_9f8[8] = v_ftosi_rtz32x4(v_shuffle32x4(v_fadd32x4(v6, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v6), 0, 5, 2, 3));
    if (__builtin_expect(!!(*(uint128_u *)local_9f8 != *(uint128_u *)&v2->f0x12350_64), 0)) {
        v2->f0x12350_64 = *(uint64_u *)local_9f8;
        v2->f0x12358_64 = *(uint64_u *)&local_9f8[8];
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v2->f0x12350_64 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v7 = a1 != 0;
    if (!v7) {
        v8 = *(v256_u *)((void *)v4 + 128);
        *(v256_u *)&local_9f8[32] = *(v256_u *)((void *)v4 + 160);
        *(v256_u *)local_9f8 = v8;
        if (v4->f0x6cc_8 != 0) {
            v9 = 0xb5880000;
        } else {
            v9 = 0xbf7fffef;
        }
        *(uint32_u *)&local_9f8[40] = v9;
        *(uint32_u *)&local_9f8[44] = 0xbf800000;
        *(uint32_u *)&local_9f8[56] = 0;
        sub_140770ab0(v4, local_9f8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)v3 + 1740) != 0) {
        v10 = 0;
    } else {
        v10 = 0x3f800000;
    }
    *(uint128_t *)local_9f8 = *(uint128_u *)((void *)v4 + 1816);
    *(uint32_u *)&local_9f8[16] = v10;
    *(uint32_u *)&local_9f8[20] = v10;
    sub_1451d1b40(v4, local_9f8);
    v11 = *(uint32_u *)&g_14856f194;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(*(uint128_t *)((void *)v4 + 240), v11, 0, 1, 4, 3);
    *(uint64_u *)local_858 = 0x3f800000;
    *(uint64_u *)&local_858[8] = 0;
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)&local_858[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), v11, 0, 1, 4, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    *(uint64_u *)&local_858[16] = 0x3f80000000000000;
    *(uint64_u *)&local_858[24] = 0x469c3e0000000000;
    *(uint64_u *)&local_858[32] = 0;
    *(uint64_u *)&local_858[40] = 0x469c3e003f800000;
    v16 = (void *)v2 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v17 = v2->f0x12368_32;
    if (a1 != 2) {
        if (v17 == 7) goto L_1411851d1;
        v2->f0x12368_32 = 7;
        v18 = v2->f0x123e8_32 == 7;
    } else {
        if (v17 == 255) goto L_1411851d1;
        v18 = v2->f0x123e8_32 == 255;
        v2->f0x12368_32 = 255;
    }
    v19 = v2->f0x12520_64;
    if (v18) {
        v20 = v19 & 0xfffffffffdffffff;
        v2->f0x12520_64 = v20;
    } else {
        v21 = v19 | 0x2000000;
        v2->f0x12520_64 = v21;
    }
L_1411851d1:
    v22 = *(uint32_u *)&g_148617e84;
    v23 = *(uint32_u *)&g_148617e8c;
    v24 = *(uint32_u *)&g_148617e58;
    v25 = *(uint32_u *)&g_148617f78;
    v26 = *(float_u *)&g_146b163b0;
    *(uint128_t *)&g_148617f20 = *(uint128_t *)&g_148617e70;
    if ((uint8_t)a3 == 0) {
        if (!(0.0001f > v26)) {
            v27 = *(uint128_t *)&g_1486181d0;
            v28 = *(uint32_u *)&g_14ab4ba70;
            *(uint128_t *)&g_148617f20 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&g_1486181c0, v27), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fadd32x4(v27, *(uint128_u *)&g_148617f20));
        }
    }
    if (((*(uint64_u *)&g_148618188 == 0) & ((uint8_t)a4 ^ 1)) != 0) {
        v29 = v26;
        v30 = a3;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)v3;
        local_a45 = a4;
        local_a40 = v3;
        sub_144e3d5c0(v31, local_858, 0);
        v32 = sub_1450cc960();
        v33 = *(uint16_u *)&g_148618120;
        if (v33 != 0) {
            v34 = (uint32_t)v33 >> 2;
            v35 = (uint64_t)v2 + (v34 << 3) + 64;
            if (*(uint64_u *)v35 != v32) {
                *(uint64_u *)v35 = v32;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                sub_144d9dcb0(v2, v33, 0);
                *(uint16_u *)((void *)v2 + (v34 << 1) + 0x6200) = 0;
            }
        }
        v36 = *(uint16_u *)&g_148618138;
        if (v36 != 0) {
            v37 = (uint32_t)v36 >> 2;
            v38 = *(uint64_u *)(*(uint64_u *)&g_148618190 + 40);
            v39 = (uint64_t)v2 + (v37 << 3) + 64;
            if (*(uint64_u *)v39 != v38) {
                *(uint64_u *)v39 = v38;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
                sub_144d9dcb0(v2, v36, 0);
                *(uint16_u *)((void *)v2 + (v37 << 1) + 0x6200) = 0;
            }
        }
        v40 = *(uint16_u *)&g_148618140;
        if (v40 != 0) {
            v41 = (uint32_t)v40 >> 2;
            v42 = *(uint64_u *)(*(uint64_u *)&g_148618198 + 40);
            v43 = (uint64_t)v2 + (v41 << 3) + 64;
            if (*(uint64_u *)v43 != v42) {
                *(uint64_u *)v43 = v42;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
                sub_144d9dcb0(v2, v40, 0);
                *(uint16_u *)((void *)v2 + (v41 << 1) + 0x6200) = 0;
            }
        }
        v44 = *(uint16_u *)&g_148618144;
        if (v44 != 0) {
            v45 = (uint32_t)v44 >> 2;
            v46 = *(uint64_u *)(*(uint64_u *)&g_1486181a0 + 40);
            v47 = (uint64_t)v2 + (v45 << 3) + 64;
            if (*(uint64_u *)v47 != v46) {
                *(uint64_u *)v47 = v46;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
                sub_144d9dcb0(v2, v44, 0);
                *(uint16_u *)((void *)v2 + (v45 << 1) + 0x6200) = 0;
            }
        }
        v48 = *(uint16_u *)&g_148618150;
        v49 = (void *)local_a40;
        if (v48 != 0) {
            v50 = (uint32_t)v48 >> 2;
            v51 = *(uint64_u *)(*(uint64_u *)&g_148617f30 + 40);
            v52 = (uint64_t)v2 + (v50 << 3) + 64;
            if (*(uint64_u *)v52 != v51) {
                *(uint64_u *)v52 = v51;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
                sub_144d9dcb0(v2, v48, 0);
                *(uint16_u *)((void *)v2 + (v50 << 1) + 0x6200) = 0;
            }
        }
        v53 = *(ptr_u *)&g_148d59c00;
        local_a18 = v24;
        v54 = (struct s_141184dd0_45 *)v53->f0x8_64;
        if (v54 == NULL) {
            v55 = 0.0f;
        } else {
            v55 = 1.0f / (float)(int32_t)(uint32_t)v54->f0x38_16;
        }
        local_a08 = v22;
        v56 = *(float_u *)&g_148617e60;
        v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v58 = v57->f0x8_8;
        if (v58 != 0) {
            v59 = v58;
        } else {
            sub_1455db994();
            v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v59 = v60->f0x8_8;
        }
        v61 = *(uint32_u *)&g_14856f194;
        v62 = *(uint128_t *)(*(uint64_u *)v49 + 240);
        *(uint64_u *)local_9f8 = 0;
        *(uint32_u *)&local_9f8[8] = 0;
        *(uint64_u *)&local_9f8[16] = 0;
        *(uint32_u *)&local_9f8[24] = 0;
        *(uint64_u *)&local_9f8[32] = 0;
        *(uint32_u *)&local_9f8[40] = 0;
        *(uint64_u *)&local_9f8[48] = 0;
        *(uint32_u *)&local_9f8[56] = 0;
        *(uint64_u *)&local_9f8[64] = 0;
        *(uint32_u *)&local_9f8[72] = 0;
        *(uint64_u *)&local_9f8[224] = 0;
        *(uint32_u *)&local_9f8[232] = 0;
        *(uint64_u *)&local_9f8[240] = 0;
        *(uint32_u *)&local_9f8[248] = 0;
        *(uint64_u *)&local_9f8[256] = 0;
        *(uint32_u *)&local_9f8[264] = 0;
        *(uint64_u *)&local_9f8[272] = 0;
        *(uint32_u *)&local_9f8[280] = 0;
        *(uint64_u *)&local_9f8[368] = 0;
        *(uint32_u *)&local_9f8[376] = 0;
        *(uint64_u *)&local_9f8[384] = 0;
        *(uint32_u *)&local_9f8[392] = 0;
        *(v256_u *)&local_9f8[320] = v256(0, 0, 0, 0);
        *(v256_u *)&local_9f8[288] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_9f8[208] = v62;
        *(uint32_u *)&local_9f8[216] = v61;
        if (__builtin_expect(!!(v59 == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        v63 = v56 * 250.0f;
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v65 = *(uint32_u *)v64;
        if (__builtin_expect(!!(((uint8_t)v65 & 6) != 0), 0)) {
            v66 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v67 = *(uint32_u *)v64;
            } else {
                v67 = v65;
            }
            if ((v67 & 0x20) == 0) {
                v66 = 88;
            } else {
                v66 = 92;
            }
        }
        v68 = v63 * v63;
        v69 = v_shuffle32x4(v62, (uint128_t)v61, 0, 1, 4, 3);
        local_a28 = v23;
        local_a44 = as_u32(v26);
        v70 = *(uint128_t *)&g_146b163c0;
        v71 = (int64_t)*(int32_u *)(g_14a210cb8 + v66) * 144;
        v72 = *(v256_u *)(g_148618200 + v71);
        *(uint64_u *)&local_9f8[32] = v70;
        *(uint32_u *)&local_9f8[40] = (uint32_t)(v70 >> 64);
        *(uint32_u *)&local_9f8[44] = *(uint32_u *)&g_146b163d0;
        v73 = *(uint128_t *)&g_146b163e0;
        *(uint64_u *)&local_9f8[48] = v73;
        *(uint32_u *)&local_9f8[56] = (uint32_t)(v73 >> 64);
        *(uint32_u *)&local_9f8[60] = *(uint32_u *)&g_146b163f0;
        v74 = *(uint128_t *)&g_146b16400;
        *(uint64_u *)&local_9f8[64] = v74;
        *(uint32_u *)&local_9f8[72] = (uint32_t)(v74 >> 64);
        *(uint32_u *)&local_9f8[76] = *(uint32_u *)&g_146b16410;
        *(uint32_u *)&local_9f8[380] = *(uint32_u *)&g_146b16414;
        *(uint32_u *)&local_9f8[396] = *(uint32_u *)&g_146b16418;
        *(uint32_u *)&local_9f8[28] = *(uint32_u *)&g_146b1641c;
        *(uint32_u *)&local_9f8[236] = *(uint32_u *)&g_146b16420;
        *(uint32_u *)&local_9f8[268] = *(uint32_u *)&g_146b16424;
        *(uint32_u *)&local_9f8[284] = *(uint32_u *)&g_146b16428;
        *(float_u *)&local_9f8[220] = (float)(int32_t)(uint32_t)(!(0.0001f > v26) & (uint8_t)a3);
        *(uint32_u *)&local_9f8[360] = *(uint32_u *)&g_146b1642c;
        *(uint32_u *)&local_9f8[364] = *(uint32_u *)&g_146b16430;
        *(uint32_u *)&local_9f8[12] = *(uint32_u *)(g_148618260 + v71);
        *(v256_u *)&local_9f8[80] = *(v256_u *)(g_1486181e0 + v71);
        v75 = *(v256_u *)(g_148618220 + v71);
        *(v256_u *)&local_9f8[112] = v72;
        v76 = *(v256_u *)(g_148618240 + v71);
        *(v256_u *)&local_9f8[144] = v75;
        v77 = *(uint128_t *)&g_148617f10;
        *(v256_u *)&local_9f8[176] = v76;
        *(uint64_u *)&local_9f8[224] = v77;
        *(uint32_u *)&local_9f8[232] = (uint32_t)(v77 >> 64);
        v78 = *(uint128_t *)&g_148617f20;
        *(uint64_u *)&local_9f8[240] = v78;
        *(uint32_u *)&local_9f8[248] = (uint32_t)(v78 >> 64);
        if ((uint8_t)a2 != 0) {
            v79 = 0;
        } else {
            v79 = (uint32_t)((float (*)(FD_ANYARGS))sub_140cfe120)(224);
        }
        *(uint32_u *)&local_9f8[252] = v79;
        v80 = *(uint32_u *)&g_148617f38;
        v81 = *(uint128_t *)&g_148617f70;
        v82 = 1.0f / v68;
        local_a38 = v25;
        *(uint32_u *)&local_9f8[356] = v80;
        v83 = *(uint128_t *)&g_148617f60;
        *(uint64_u *)&local_9f8[368] = v83;
        *(uint32_u *)&local_9f8[376] = (uint32_t)(v83 >> 64);
        v84 = *(uint128_t *)&g_148617f40;
        *(uint64_u *)&local_9f8[384] = v84;
        *(uint32_u *)&local_9f8[392] = (uint32_t)(v84 >> 64);
        v85 = *(float_u *)&g_148617f50 * 250.0f;
        v86 = v_fmuladd32x4(v81, u128(0x469c4000469c4000, 0x469c4000469c4000), v69);
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
        v92 = v_shuffle32x4(v_fmul32x4(v91, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        if ((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v94 = 0x3f800000;
        } else {
            v95 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 2, 4, 7), 0x3f800000));
            v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = rsqrtps(v98);
            v94 = v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v98, v_fmul32x4(v99, v99)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
        }
        v100 = *(uint16_u *)&g_148618182;
        local_a46 = a3;
        v101 = v_fmuladd32x4(v94, v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0), v86);
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v_fmul32x4(v91, v101)), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_fsub32x4(v62, v86);
        v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = rsqrtps(v111);
        v113 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v108);
        v114 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
        v115 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
        v116 = v_fmuladd32x4(v115, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v114, 0x3f80000000000000));
        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = rsqrtps(v119);
        v121 = *(uint128_t *)&g_148617e50;
        v122 = v_fmul32x4(v116, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120));
        v123 = v_fmuladd32x4(v121, u128(0x469c4000469c4000, 0x469c4000469c4000), v69);
        *(uint64_u *)local_9f8 = v121;
        *(uint32_u *)&local_9f8[8] = (uint32_t)(v121 >> 64);
        *(uint64_u *)&local_9f8[16] = v81;
        *(uint32_u *)&local_9f8[24] = (uint32_t)(v81 >> 64);
        *(uint64_u *)&local_9f8[256] = v123;
        *(uint32_u *)&local_9f8[264] = (uint32_t)(v123 >> 64);
        *(uint64_u *)&local_9f8[272] = v86;
        *(uint32_u *)&local_9f8[280] = (uint32_t)(v86 >> 64);
        *(uint32_u *)&local_9f8[352] = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        *(uint128_u *)&local_9f8[304] = v113;
        *(uint128_u *)&local_9f8[288] = v122;
        *(uint128_u *)&local_9f8[320] = v_fmuladd32x4(v_fneg32x4(v114), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v115, v_shuffle32x4(v122, v122, 2, 0, 5, 7)));
        v124 = *(uint32_u *)&g_148617e94;
        *(uint32_u *)&local_9f8[400] = 0x3f4ccccd;
        *(uint32_u *)&local_9f8[404] = v124;
        *(float_u *)&local_9f8[408] = v82;
        *(float_u *)&local_9f8[412] = v55;
        if (v100 != 0) {
            v125 = (uint32_t)v100 >> 2;
            sub_144da8e20(v2, v100, sub_144e3d460(v2, v100, local_9f8, 416));
            *(uint16_u *)((void *)v2 + (v125 << 1) + 0x70c0) = 0;
        }
        v126 = sub_1450cc990();
        v127 = sub_1455be280();
        v128 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        v129 = sub_143368210();
        v22 = local_a08;
        v24 = local_a18;
        v23 = local_a28;
        v25 = local_a38;
        if ((uint8_t)v129 == 0) {
            v130 = v128;
        } else {
            v128 = sub_143368220();
            v130 = sub_143368230();
        }
        v29 = as_f32(local_a44);
        v131 = *(uint16_u *)&g_148618160;
        if (v131 != 0) {
            v132 = (uint32_t)v131 >> 2;
            v133 = (uint64_t)v2 + (v132 << 3) + 64;
            if (*(uint64_u *)v133 != v126) {
                *(uint64_u *)v133 = v126;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v131 & 3));
                sub_144d9dcb0(v2, v131, 0);
                *(uint16_u *)((void *)v2 + (v132 << 1) + 0x6200) = 0;
            }
        }
        v134 = *(uint16_u *)&g_148618170;
        if (v134 != 0) {
            v135 = (uint32_t)v134 >> 2;
            v136 = (uint64_t)v2 + (v135 << 3) + 64;
            if (*(uint64_u *)v136 != v127) {
                *(uint64_u *)v136 = v127;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v134 & 3));
                sub_144d9dcb0(v2, v134, 0);
                *(uint16_u *)((void *)v2 + (v135 << 1) + 0x6200) = 0;
            }
        }
        v137 = *(uint16_u *)&g_148618174;
        if (v137 != 0) {
            v138 = (uint32_t)v137 >> 2;
            v139 = (uint64_t)v2 + (v138 << 3) + 64;
            if (*(uint64_u *)v139 != v128) {
                *(uint64_u *)v139 = v128;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v137 & 3));
                sub_144d9dcb0(v2, v137, 0);
                *(uint16_u *)((void *)v2 + (v138 << 1) + 0x6200) = 0;
            }
        }
        v140 = *(uint16_u *)&g_148618180;
        v30 = local_a46;
        if (v140 != 0) {
            v141 = (uint32_t)v140 >> 2;
            v142 = (uint64_t)v2 + (v141 << 3) + 64;
            if (*(uint64_u *)v142 != v130) {
                *(uint64_u *)v142 = v130;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v140 & 3));
                sub_144d9dcb0(v2, v140, 0);
                *(uint16_u *)((void *)v2 + (v141 << 1) + 0x6200) = 0;
            }
        }
        v143 = *(uint16_u *)&g_148618124;
        v3 = local_a40;
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v144 = (struct s_141184dd0_52 *)sub_1406437b0();
            if (v143 != 0) {
                v145 = v144->f0x28_64;
                v146 = (uint32_t)v143 >> 2;
                v147 = (uint64_t)v2 + (v146 << 3) + 64;
                if (*(uint64_u *)v147 != v145) {
                    *(uint64_u *)v147 = v145;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v143 & 3));
                    sub_144d9dcb0(v2, v143, 0);
                    *(uint16_u *)((void *)v2 + (v146 << 1) + 0x6200) = 0;
                }
            }
            if (__builtin_expect(!!(local_a45 != 0), 1)) {
                v148 = (struct s_141184dd0_53 *)sub_144e6b070();
                v149 = *(uint16_u *)&g_14861810c;
                if (v149 != 0) {
                    v150 = (uint32_t)v149 >> 2;
                    v151 = *(uint64_u *)(v148->f0x8_64 + 40);
                    v152 = (uint64_t)v2 + (v150 << 3) + 64;
                    if (*(uint64_u *)v152 != v151) {
                        *(uint64_u *)v152 = v151;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v149 & 3));
                        sub_144d9dcb0(v2, v149, 0);
                        *(uint16_u *)((void *)v2 + (v150 << 1) + 0x6200) = 0;
                    }
                }
                v153 = sub_145425710();
                v154 = *(uint16_u *)&g_14861810e;
                if (v154 != 0) {
                    v155 = (uint64_t)v2 + ((uint64_t)((uint32_t)v154 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v155 != v153) {
                        *(uint64_u *)v155 = v153;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v154 & 3));
                    }
                }
                v156 = *(ptr_u *)&g_148618020;
                v157 = v156->f0xc70_64 + (uint64_t)((*(uint32_u *)(v156->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148618028 << 2)) >> 15) & 0x1ff) * 24;
                v2->f0x12298_64 = v157 + 168;
                v158 = *(ptr_u *)(v156->f0xc60_64 + ((uint64_t)*(uint8_t *)(v157 + 173) << 3));
                v159 = (struct s_141184dd0_56 *)v2->f0x10_64;
                if (v159 != v158) {
                    if (v158 == NULL || v159 == NULL) {
                        v160 = 0x700002f0ff;
                    } else {
                        v161 = (void *)v159->f0xe8_64;
                        if (v161 == NULL) {
                            v162 = 4113;
                        } else {
                            v163 = (void *)v158->f0xe8_64;
                            if (v163 == NULL) {
                                v162 = 4113;
                            } else if (*(uint64_u *)v161 != *(uint64_u *)v163) {
                                v162 = 4113;
                            } else if (v158->f0x108_8 != v159->f0x108_8) {
                                v162 = 4113;
                            } else {
                                v162 = 0;
                            }
                        }
                        v164 = (void *)v159->f0xf0_64;
                        if (v164 == NULL) {
                            v162 = v162 | 0x2022;
                        } else {
                            v165 = (void *)v158->f0xf0_64;
                            if (v165 == NULL) {
                                v162 = v162 | 0x2022;
                            } else if (*(uint64_u *)v164 != *(uint64_u *)v165) {
                                v162 = v162 | 0x2022;
                            } else if (v158->f0x109_8 != v159->f0x109_8) {
                                v162 = v162 | 0x2022;
                            }
                        }
                        v166 = (void *)v159->f0xf8_64;
                        if (v166 == NULL) {
                            v162 = v162 | 0x4044;
                        } else {
                            v167 = (void *)v158->f0xf8_64;
                            if (v167 == NULL) {
                                v162 = v162 | 0x4044;
                            } else if (*(uint64_u *)v166 != *(uint64_u *)v167) {
                                v162 = v162 | 0x4044;
                            } else if (v158->f0x10a_8 != v159->f0x10a_8) {
                                v162 = v162 | 0x4044;
                            }
                        }
                        v168 = (void *)v159->f0x100_64;
                        if (v168 == NULL) {
                            v169 = v162 | 0x8088;
                            v160 = v169 | 0x20000;
                        } else {
                            v170 = (void *)v158->f0x100_64;
                            if (v170 == NULL) {
                                v162 = v162 | 0x8088;
                            } else if (*(uint64_u *)v168 != *(uint64_u *)v170) {
                                v162 = v162 | 0x8088;
                            } else if (v158->f0x10b_8 != v159->f0x10b_8) {
                                v162 = v162 | 0x8088;
                            }
                            v160 = v162 | 0x20000;
                        }
                    }
                    v2->f0x10_64 = (uint64_t)v158;
                    v2->f0x20_64 = v2->f0x20_64 | v160;
                }
                v171 = (struct s_141184dd0_68 *)sub_1452b8c10();
                v172 = *(uint16_u *)(v171->f0x8_64 + 58);
                v173 = (uint32_t)v172 >> ((v171->f0x12_8 >> 1) & 0xf);
                v174 = (v173 + 7 + (v173 == 0)) >> 3;
                v175 = (struct s_141184dd0_70 *)((void * (*)(FD_ANYARGS))sub_1452b8c10)((uint8_t)v172);
                v176 = *(uint16_u *)(v175->f0x8_64 + 56);
                v177 = v175->f0x12_8 >> 1;
                v2->f0x121a4_8 = 1;
                v178 = v176 >> (v177 & 0xf);
                sub_140056a20(v2, (v178 + 7 + (v178 == 0)) >> 3, v174, 1);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto L_b126;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto L_b126;
                v179 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v179 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v179, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
                v25 = local_a38;
                v23 = local_a28;
                v24 = local_a18;
                v22 = local_a08;
                v3 = local_a40;
                v29 = as_f32(local_a44);
                v30 = local_a46;
                goto L_b126;
            }
        } else {
            if (v143 != 0) {
                v180 = (uint32_t)v143 >> 2;
                v181 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
                v182 = (uint64_t)v2 + (v180 << 3) + 64;
                if (*(uint64_u *)v182 != v181) {
                    *(uint64_u *)v182 = v181;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v143 & 3));
                    sub_144d9dcb0(v2, v143, 0);
                    *(uint16_u *)((void *)v2 + (v180 << 1) + 0x6200) = 0;
                }
            }
            if (a1 == 3) {
                v183 = *(ptr_u *)&g_148618020;
                sub_14517acd0(v183->f0xc68_64, v183->f0xc70_64, v2, *(uint64_u *)g_1486180c0, *(uint8_t *)&g_148618028, 0);
                if (v2->f0x12320_64 != 0) {
                    v2->f0x12320_64 = 0;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
                }
                if (v2->f0x12530_32 != 0) {
                    *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
                    v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
                }
                v2->f0x12530_32 = 0;
                sub_14517acc0(v2, 3, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto L_b113;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto L_b113;
                v184 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v184 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v184, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
                v25 = local_a38;
                v23 = local_a28;
                v24 = local_a18;
                v22 = local_a08;
                v3 = local_a40;
                v29 = as_f32(local_a44);
                v30 = local_a46;
                goto L_b113;
            }
        }
        v185 = *(ptr_u *)&g_148618188;
        v186 = a1 == 2;
        v187 = (uint8_t)sub_144d9db40(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)v185->f0x50_64 + 8) + 64));
        v188 = *(ptr_u *)&g_148618020;
        sub_14517acd0(v188->f0xc68_64, v188->f0xc70_64, v2, *(uint64_u *)(g_148618030 + ((uint32_t)v186 << 4) + ((uint64_t)v187 << 3)), *(uint8_t *)(v187 != 0 ? (uint64_t)&g_148618029 : (uint64_t)&g_14861802a), v186);
        VCALL(v185, 4)(v185, local_858, local_858, 0xff01, 0);
    L_b113:
        v189 = (struct s_141184dd0_61 *)v2->f0x12748_64;
        if (v189 != NULL) {
            v190 = v189->f0xa_8;
            if ((v190 & 0xf) != 0) {
                if (__builtin_expect(!!((v190 & 1) != 0), 0)) {
                    v191 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v191) {
                        v2->f0x1236c_8 = v191;
                        v192 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ec_8 == v191), 0)) {
                            v193 = v192 & 0xfffffffffff7ffff;
                        } else {
                            v193 = v192 | 0x80000;
                        }
                        v2->f0x12520_64 = v193;
                    }
                }
                if ((v190 & 2) != 0) {
                    v194 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v194) {
                        v2->f0x1236e_16 = v194;
                        v195 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ee_16 == v194), 0)) {
                            v196 = v195 & 0xffffffffffefffff;
                        } else {
                            v196 = v195 | 0x100000;
                        }
                        v2->f0x12520_64 = v196;
                    }
                }
                if ((v190 & 8) != 0) {
                    v197 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v197) {
                        v2->f0x12368_32 = v197;
                        v198 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123e8_32 == v197), 0)) {
                            v199 = v198 & 0xfffffffffdffffff;
                        } else {
                            v199 = v198 | 0x2000000;
                        }
                        v2->f0x12520_64 = v199;
                    }
                }
                if ((v190 & 4) != 0) {
                    v200 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v200) {
                        v2->f0x12378_16 = v200;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (v2->f0x12330_64 != 0) {
            v2->f0x12330_64 = 0;
            v201 = v2->f0x12520_64;
            if (v2->f0x123b0_64 == 0) {
                v202 = v201 & 0xfffffff37f46ffff;
                v2->f0x12520_64 = v202;
            } else {
                v203 = v201 | 0x480b90000;
                v2->f0x12520_64 = v203;
            }
        }
    }
L_b126:
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    v204 = v_fcmp_uge32x4(v25, 0xbdcccccd) & v_fcmp_uge32x4(v23, 0x38d1b717);
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v205 = v_fcmp_uge32x4(v24, 0xbdcccccd) & v_fcmp_uge32x4(v22, 0x38d1b717);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v206 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v206->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_9f8 = 0x3f800000;
        *(uint64_u *)&local_9f8[8] = 0;
        *(uint64_u *)&local_9f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_9f8[24] = 0;
        *(uint64_u *)&local_9f8[32] = 0;
        *(uint64_u *)&local_9f8[40] = 0x3f800000;
        *(uint128_t *)&local_9f8[48] = 0;
        sub_144e3d5c0(v206, local_9f8, 0);
    }
    v206->f0x715_8 = 1;
    if (((~v204 | v7) & 1) == 0) {
        v207 = *(ptr_u *)&g_148618020;
        sub_14517acd0(v207->f0xc68_64, v207->f0xc70_64, v2, *(uint64_u *)&g_1486180c8, *(uint8_t *)&g_148618028, 1);
        sub_143368240(*(float_u *)&g_148617f50 * 250.0f, 0.5f);
        v208 = (struct s_141184dd0_61 *)v2->f0x12748_64;
        if (v208 != NULL) {
            v209 = v208->f0xa_8;
            if ((v209 & 0xf) != 0) {
                if ((v209 & 1) != 0) {
                    v210 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v210) {
                        v2->f0x1236c_8 = v210;
                        v211 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ec_8 == v210), 0)) {
                            v212 = v211 & 0xfffffffffff7ffff;
                        } else {
                            v212 = v211 | 0x80000;
                        }
                        v2->f0x12520_64 = v212;
                    }
                }
                if ((v209 & 2) != 0) {
                    v213 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v213) {
                        v2->f0x1236e_16 = v213;
                        v214 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ee_16 == v213), 0)) {
                            v215 = v214 & 0xffffffffffefffff;
                        } else {
                            v215 = v214 | 0x100000;
                        }
                        v2->f0x12520_64 = v215;
                    }
                }
                if ((v209 & 8) != 0) {
                    v216 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v216) {
                        v2->f0x12368_32 = v216;
                        v217 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123e8_32 == v216), 0)) {
                            v218 = v217 & 0xfffffffffdffffff;
                        } else {
                            v218 = v217 | 0x2000000;
                        }
                        v2->f0x12520_64 = v218;
                    }
                }
                if ((v209 & 4) != 0) {
                    v219 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v219) {
                        v2->f0x12378_16 = v219;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (v2->f0x12330_64 != 0) {
            v2->f0x12330_64 = 0;
            v220 = v2->f0x12520_64;
            v2->f0x12520_64 = v2->f0x123b0_64 != 0 ? v220 | 0x480b90000 : v220 & 0xfffffff37f46ffff;
        }
    }
    if (((~v205 | v7) & 1) == 0) {
        v221 = *(ptr_u *)&g_148618020;
        sub_14517acd0(v221->f0xc68_64, v221->f0xc70_64, v2, *(uint64_u *)&g_1486180d8, *(uint8_t *)&g_148618028, 3);
        sub_143368240(*(float_u *)&g_148617e60 * 250.0f, 1.0f);
        v222 = (struct s_141184dd0_61 *)v2->f0x12748_64;
        if (v222 != NULL) {
            v223 = v222->f0xa_8;
            if ((v223 & 0xf) != 0) {
                if ((v223 & 1) != 0) {
                    v224 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v224) {
                        v2->f0x1236c_8 = v224;
                        v225 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ec_8 == v224), 0)) {
                            v226 = v225 & 0xfffffffffff7ffff;
                        } else {
                            v226 = v225 | 0x80000;
                        }
                        v2->f0x12520_64 = v226;
                    }
                }
                if ((v223 & 2) != 0) {
                    v227 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v227) {
                        v2->f0x1236e_16 = v227;
                        v228 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ee_16 == v227), 0)) {
                            v229 = v228 & 0xffffffffffefffff;
                        } else {
                            v229 = v228 | 0x100000;
                        }
                        v2->f0x12520_64 = v229;
                    }
                }
                if (__builtin_expect(!!((v223 & 8) != 0), 0)) {
                    v230 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v230) {
                        v2->f0x12368_32 = v230;
                        v231 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123e8_32 == v230), 0)) {
                            v232 = v231 & 0xfffffffffdffffff;
                        } else {
                            v232 = v231 | 0x2000000;
                        }
                        v2->f0x12520_64 = v232;
                    }
                }
                if ((v223 & 4) != 0) {
                    v233 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v233) {
                        v2->f0x12378_16 = v233;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (v2->f0x12330_64 != 0) {
            v2->f0x12330_64 = 0;
            v234 = v2->f0x12520_64;
            v2->f0x12520_64 = v2->f0x123b0_64 != 0 ? v234 | 0x480b90000 : v234 & 0xfffffff37f46ffff;
        }
    }
    if (!(0.0001f > v29) && v30 != 0) {
        if (*(int32_u *)&g_148618300 >= 1) {
            v235 = *(ptr_u *)&g_1486181b8;
            v236 = sub_144e6cf90(v235);
            v237 = *(uint16_u *)&g_148618130;
            if (v237 != 0) {
                v238 = (uint32_t)v237 >> 2;
                v239 = *(uint64_u *)(*(uint64_u *)((void *)v235 + ((uint64_t)(uint32_t)v236 << 3)) + 40);
                v240 = (uint64_t)v2 + (v238 << 3) + 64;
                if (*(uint64_u *)v240 != v239) {
                    *(uint64_u *)v240 = v239;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v237 & 3));
                    sub_144d9dcb0(v2, v237, 0);
                    *(uint16_u *)((void *)v2 + (v238 << 1) + 0x6200) = 0;
                }
            }
            v241 = *(ptr_u *)&g_148618020;
            v242 = (uint32_t)(a1 == 2) + 5;
            sub_14517acd0(v241->f0xc68_64, v241->f0xc70_64, v2, *(uint64_u *)(g_1486180c0 + ((uint64_t)v242 << 3)), *(uint8_t *)&g_148618028, v242);
            v243 = *(uint32_u *)&g_148618300;
            if (v2->f0x12320_64 != 0) {
                v2->f0x12320_64 = 0;
                v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
            }
            v244 = v243 * 6;
            if (v2->f0x12530_32 != 0) {
                *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
                v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
            }
            v2->f0x12530_32 = 0;
            sub_14517acc0(v2, v244, 0);
            if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) != 0), 0)) {
                    v245 = (void *)v2->f0x12198_64;
                    while ((*(uint32_u *)v245 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v245, 0, 1);
                    }
                    sub_140056cb0(v2, __noarg, __noarg);
                }
            }
            v246 = (struct s_141184dd0_61 *)v2->f0x12748_64;
            if (v246 != NULL) {
                v247 = v246->f0xa_8;
                if ((v247 & 0xf) != 0) {
                    if (__builtin_expect(!!((v247 & 1) != 0), 0)) {
                        v248 = v2->f0x12750_8;
                        if (v2->f0x1236c_8 != v248) {
                            v2->f0x1236c_8 = v248;
                            v249 = v2->f0x12520_64;
                            if (__builtin_expect(!!(v2->f0x123ec_8 == v248), 0)) {
                                v250 = v249 & 0xfffffffffff7ffff;
                            } else {
                                v250 = v249 | 0x80000;
                            }
                            v2->f0x12520_64 = v250;
                        }
                    }
                    if (__builtin_expect(!!((v247 & 2) != 0), 0)) {
                        v251 = v2->f0x12752_16;
                        if (v2->f0x1236e_16 != v251) {
                            v2->f0x1236e_16 = v251;
                            v252 = v2->f0x12520_64;
                            if (__builtin_expect(!!(v2->f0x123ee_16 == v251), 0)) {
                                v253 = v252 & 0xffffffffffefffff;
                            } else {
                                v253 = v252 | 0x100000;
                            }
                            v2->f0x12520_64 = v253;
                        }
                    }
                    if (__builtin_expect(!!((v247 & 8) != 0), 0)) {
                        v254 = v2->f0x12758_32;
                        if (v2->f0x12368_32 != v254) {
                            v2->f0x12368_32 = v254;
                            v255 = v2->f0x12520_64;
                            if (__builtin_expect(!!(v2->f0x123e8_32 == v254), 0)) {
                                v256 = v255 & 0xfffffffffdffffff;
                            } else {
                                v256 = v255 | 0x2000000;
                            }
                            v2->f0x12520_64 = v256;
                        }
                    }
                    if ((v247 & 4) != 0) {
                        v257 = v2->f0x12754_16;
                        if (v2->f0x12378_16 != v257) {
                            v2->f0x12378_16 = v257;
                            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v2->f0x12748_64 = 0;
            if (v2->f0x12330_64 != 0) {
                v2->f0x12330_64 = 0;
                v258 = v2->f0x12520_64;
                v2->f0x12520_64 = v2->f0x123b0_64 != 0 ? v258 | 0x480b90000 : v258 & 0xfffffff37f46ffff;
            }
        }
    }
    memcpy(v4, local_818, 1840);
    sub_145003f30(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (v2->f0x12368_32 != 255) {
        v2->f0x12368_32 = 255;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 255) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144fa7ab0(v2);
    return;
}
