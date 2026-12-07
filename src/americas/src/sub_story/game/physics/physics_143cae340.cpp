#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/network/network_140550de0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_14063a980.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/task/ai_14162a150.h"
#include "americas/src/sub_story/game/renderer/renderer_14171fdf0.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/frontend/frontend_141b934d0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/audio/audio_14205c150.h"
#include "americas/src/sub_story/game/renderer/renderer_142080950.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_1437edee0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069d0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/control/control_145353d10.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145da9c80.h"

int8_t sub_143cae340(struct s_143cae340_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    float v3, v6, v7;
    bool v4, v8;
    struct s_143cae340_32 *v5;

    v1 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2672))) & 7) != 0) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2688))) & 7) != 0) {
        return v1;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 2704);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        return v1;
    }
    v3 = a1->f0xaf0_f32;
    v4 = f32_unordered(v3, -1.0f);
    if (f32_lessgreater(v3, -1.0f) || v4) {
        return v1;
    }
    v5 = (struct s_143cae340_32 *)a1->f0x928_64;
    if (v5 != NULL && (uint8_t)(v5->f0xc_8 - 3) >= 254) {
        v6 = v5->f0x70_f32;
        v7 = a1->f0xa60_f32;
        v8 = f32_unordered(v6, v7);
        if (f32_lessgreater(v6, v7) || v8) {
            return v1;
        }
    }
    return 0;
}

void sub_143cae400(struct s_143cae400_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm0;
    struct class_1462e6510 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_18;

    v1 = (struct class_1462e6510 *)a1->f0x0_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_18 = v_fmuladd32x4(v_shuffle32x4(xmm0, (uint128_t)a1->f0x20_32, -1, -1, 4, -1), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), *(uint128_u *)(((char *)((void *)a1)) + 16));
    ((struct class_1462e6510 *)(v1))->vf47(&local_18, (a3 & 0xffffffffffffff00) | 1, 1, 0);
    return;
}

void sub_143cae480(struct s_143cae480_0 *a1)
{
    a1->f0xa40_32 = 0;
    return;
}

void sub_143cae490(struct s_143cae490_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0xa40_32 = v1 + (v1 == 0);
    return;
}

void sub_143cae4b0(struct s_143cae4b0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x22a_8 = a1->f0x22a_8 | 4;
    *(uint128_t *)(((char *)((void *)a1)) + 2416) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a4, 0, 1, 4, 3), (uint128_t)v1, 0, 1, 2, 4);
    return;
}

void sub_143cae4e0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = ((char *)(a1)) + 112;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)(a1)) + 128;
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    v3 = ((char *)(a1)) + 144;
    *(uint128_t *)v3 = v_shuffle32x4(u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), *(uint128_u *)v3, 0, 1, 2, 7);
    v4 = ((char *)(a1)) + 160;
    *(uint128_t *)v4 = v_shuffle32x4(0, *(uint128_u *)v4, 0, 1, 2, 7);
    v5 = ((char *)(a1)) + 176;
    *(uint128_t *)v5 = v_shuffle32x4(0, *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = ((char *)(a1)) + 192;
    *(uint128_t *)v6 = v_shuffle32x4(0, *(uint128_u *)v6, 0, 1, 2, 7);
    return;
}

void sub_143cae560(void *a1, struct s_143cae560_1 *a2, struct s_143cae560_2 *a3)
{
    if (__builtin_expect(!!(a1 == a2), 1)) {
        a3->f0x18_16 = 500;
        return;
    }
    if (a2->f0x155_8 == 13) {
        a3->f0x0_32 = 2;
        a3->f0x1c_32 = 0x3dcccccd;
    }
    return;
}

int32_t sub_143cae590(struct s_143cae590_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v6, v7, v8, v11;
    struct s_144fb8950_0 *v2;
    uint64_t v4;
    uint8_t v5;
    struct s_143cae590_34 *v9;
    struct s_143cae590_35 *v10;

    if ((a1->f0x223_8 & 2) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144e23920(v1) == 0) {
        v4 = sub_144db7b40(v1);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492dd5c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492dd5c8);
        if (*(uint32_u *)&g_1492dd5c8 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd590))->ctor(0x26287a63);
            *(ptr_u *)&g_1492dd590 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1492dd5c0 = 1;
            v6 = *(uint32_u *)&g_1492dd59c;
            if ((*(uint64_u *)&g_1492dd5b0 | *(uint64_u *)&g_1492dd5a0) == 0) {
                v7 = *(uint32_u *)&g_1492dd598;
            } else {
                v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1492dd5b8))(&g_1492dd5a0);
            }
            *(uint8_t *)&g_1492dd5c0 = (uint8_t)sub_1409d3e70(v7 + v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_143cae7c0);
            sub_1455db934(&g_1492dd5c8);
        }
    }
    if ((uint8_t)sub_144eadaa0(v2) != 0 && ((*(uint8_t *)&g_1492dd5c0 ^ 1) | v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fb8930(v2) == 0 || (v5 | (*(uint8_t *)&g_1492dd5c0 ^ 1)) != 1) {
        return v3;
    }
    v8 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v9 = (struct s_143cae590_34 *)sub_144d9f7c0(v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_144eada70(v9->f0x14_32, v9->f0x40_8, 4) != 0) {
            return 0;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v9, 4, 4)   != 0 || v9->f0x16f0_32 == 0xb283e4e4) {
            return 0;
        }
    }
    v10 = (struct s_143cae590_35 *)sub_145238e40(v8);
    if (v10 == NULL) {
        return v3;
    }
    v11 = v10->f0x14_32;
    return (rsi & 0xffffffffffffff00) | ((v11 != 6) & (v11 != 1));
}

void sub_143cae760(void *a1)
{
    uint8_t local_1;

    local_1 = 2;
    sub_1414b2d80(((struct s_14002cd70_0 *)(*(uint64_u *)a1)), &local_1, 0);
    return;
}

uint64_t sub_143cae780(struct s_143cae780_0 *a1)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x8_64;
    local_18 = *(uint128_t *)(((char *)(v1)) + 1584);
    local_28 = *(uint128_t *)(((char *)(v1)) + 1568);
    return sub_14197bf70(((void *)(a1->f0x0_64)), &local_28, &local_18);
}

uint64_t sub_143cae7c0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd590))->dtor();
}

int8_t sub_143cae7d0(uint64_t a1, int8_t a2)
{
    struct s_143cae7d0_32 *v1;

    v1 = (struct s_143cae7d0_32 *)sub_1450f21c0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) != 0), 0)) {
            return (a2 < 0) | 1;
        }
    }
    return (a2 < 0) | 0;
}

void sub_143cae810(struct s_143cae810_0 *a1)
{
    uint64_t rbx;
    void *v1, *v24, *v29, *v86, *v104, *v105, *v106, *v109, *v110, *v111, *v128, *v186;
    uint64_t v2, v5, v9, v10, v11, v13, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56,
        v65, v68, v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v103, v108, v112, v113, v114,
        v125, v129, v132, v143, v149, v152, v153, v154, v155, v156, v165, v168, v170, v171, v172, v174,
        v175, v176, v177, v181, v184, v185, v190, v202;
    uint8_t v3, v38, v39, v45, v46, v58, v59, v63, v64, v107, v137, v138, v144, v145, v148, v158, v159,
        v163, v164;
    struct s_143cae810_37 *v4;
    struct s_143cae810_36 *v6;
    uint16_t v7, v42, v47, v50, v51, v61, v66, v80, v82, v141, v146, v150, v151, v161, v166, v180, v182;
    uint32_t v8, v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v88, v91, v93, v95,
        v115, v116, v118, v119, v120, v122, v123, v130, v139, v140, v160, v169, v179, v187, v188, v191,
        v193, v195;
    struct s_143cae810_34 *v12, *v102;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v117, v121,
        v127, v131, v133, v136, v142, v147, v157, v162, v167, v173, v178, v183, v189, v192, v197, v201;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v124, v126, v134, v135, v194, v196, v198, v199,
        v200;
    uint8_t local_68[16];
    uint8_t local_58[4];
    uint8_t local_54[20];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint8_t *)v2 = 1;
            if (__builtin_expect(!!(v4->f0x8_8 != 0), 0)) {
                v5 = (rbx & 0xffffffffffffff00) | 1;
            } else {
                sub_1455db994();
                v5 = (rbx & 0xffffffffffffff00) | *(uint8_t *)v2;
            }
        } else {
            *(uint8_t *)v2 = 1;
            v5 = (rbx & 0xffffffffffffff00) | 1;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
        *(uint8_t *)v2 = 1;
        v5 = (rbx & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_143cae810_36 *)sub_144e63d10(a1->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
    } else if (((uint8_t)v5 & 1) == 0) {
        sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
    } else {
        v7 = v6->f0x214_16;
        v8 = (v5 & 0xffffffffffffff00) | 1;
        *(uint8_t *)&local_68[11] = v3;
        v9 = (uint64_t)v7 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
                goto L_b121;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v13 = *(uint64_u *)(((char *)((void *)v12)) + v10 + 5016);
            if ((v13 & v11) != 0) {
                *(uint64_u *)(((char *)((void *)v12)) + 5016 + v10) = ~v11 & v13;
                v14 = (uint8_t)v6->f0x214_16;
                v15 = v14 * 24;
                v16 = v15 + (uint64_t)g_14a9b3708;
                v17 = atomic_add32(v16, 0xffffffff);
                v18 = v17 - 1;
                if ((uint8_t)v18 == 0) {
                    if ((v18 & 0xff0000) == 0) {
                        if ((v18 & 0xff00) != 0) {
                            v19 = *(uint32_u *)v16;
                            for (;;) {
                                v20 = atomic_cas32(v16, v19, v19 & 0xffff00ff);
                                v21 = v19 == v20;
                                v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                if (v19 != v20) {
                                    v19 = v22;
                                } else {
                                    break;
                                }
                            }
                            v23 = (v22 >> 8) & 0xff;
                            if (v23 != 0) {
                                v24 = ((char *)((void *)g_14a9b3710)) + v15;
                                v25 = *(uint64_u *)v24;
                                v26 = (uint64_t)v23 << 32;
                                *(uint64_u *)local_68 = v25;
                                for (;;) {
                                    if (v25 < 0) {
                                        if ((uint8_t)sub_1400062d0(v24, v23, local_68) != 0) break;
                                        v25 = *(uint64_u *)local_68;
                                    } else {
                                        v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                        v28 = v25 == v27;
                                        v25 = v28 ? v25 : v27;
                                        if (*(uint64_u *)local_68 == (uint64_t)v25) break;
                                        *(uint64_u *)local_68 = v25;
                                    }
                                }
                            }
                        }
                    } else {
                        v29 = ((char *)((void *)g_14a9b3718)) + v15;
                        v30 = v18;
                        for (;;) {
                            if (((uint32_t)v30 & 0xff0000) == 0) break;
                            v31 = atomic_cas32(v16, (uint32_t)v30, (uint32_t)(v30 - 0x10000));
                            v32 = (uint32_t)v30 == v31;
                            v33 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                            v34 = (uint32_t)v30 != v31;
                            if (v34) {
                                v30 = v33;
                            } else {
                                v35 = *(uint64_u *)v29;
                                for (;;) {
                                    *(uint64_u *)local_68 = v35;
                                    for (;;) {
                                        if (v35 > -1) {
                                            v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                            v37 = v35 == v36;
                                            v35 = v37 ? v35 : v36;
                                            if (*(uint64_u *)local_68 == (uint64_t)v35) goto break_b136;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_68) != 0) goto break_b136;
                                        v35 = *(uint64_u *)local_68;
                                    }
                                }
                            }
                        break_b136:
                            if (!v34) break;
                        }
                    }
                }
                v38 = v6->f0x215_8;
                v39 = v6->f0x214_8;
                v40 = (uint64_t)v38 - 1;
                v41 = ((uint32_t)v38 << 8) | v39;
                v42 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v41, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v40 == 0) | v39) | ((uint32_t)(uint8_t)v40 << 8)));
                v43 = (uint16_t)v41 == v42;
                v44 = v43 ? (uint64_t)v41 : ((uint64_t)v41 & 0xffffffffffff0000) | v42;
                if (v43) {
                    v45 = v40;
                } else {
                    for (;;) {
                        v46 = (uint8_t)(v44 >> 8) - 1;
                        v47 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v44, (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v46 << 8)));
                        v48 = (uint16_t)v44 == v47;
                        if ((uint16_t)v44 != v47) {
                            v44 = v48 ? v44 : (v44 & 0xffffffffffff0000) | v47;
                        } else {
                            v45 = v46;
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!(v45 == 0), 0)) {
                    v49 = v14 << 32;
                    v50 = *(uint16_u *)&g_14a9b3dac;
                    v51 = *(uint16_u *)&g_14a9b3dae;
                    v52 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v53 = v50;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v50;
                        v54 = (uint32_t)v52;
                        v55 = (v53 << 32) | ((uint64_t)v51 << 48) | v54;
                        v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v55, (v53 << 48) | v49 | v54);
                        v57 = v55 == v56;
                        v52 = v57 ? v55 : v56;
                        v50 = v52 >> 32;
                        v51 = v52 >> 48;
                    } while (v55 != v56);
                }
                v8 = 0;
            }
        }
        v58 = v6->f0x215_8;
        v59 = v6->f0x214_8;
        v60 = ((uint32_t)v58 << 8) | v59;
        v61 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
        v62 = (uint16_t)v60 == v61;
        if (v62) {
            v63 = v58;
            v64 = v59;
        } else {
            v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
            for (;;) {
                v66 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
                v67 = (uint16_t)v65 == v66;
                if ((uint16_t)v65 != v66) {
                    v65 = v67 ? v65 : (v65 & 0xffffffffffff0000) | v66;
                } else {
                    break;
                }
            }
            v63 = (uint32_t)v65 >> 8;
            v64 = v65;
        }
        *(uint64_u *)&local_54[12] = v2;
        *(uint32_u *)&local_68[12] = v8;
        if (v63 == 0) {
            for (;;) {
            continue_143cae9bb:
                v68 = *(uint64_u *)&g_14a9b3da8;
                v69 = v68 >> 32;
                if ((uint16_t)(v68 >> 32) == 64) continue;
                v70 = v68 >> 48;
                v71 = (uint32_t)(v68 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48));
                v72 = atomic_cas64((uint64_t)&g_14a9b3da8, v68, v71);
                v73 = v68 == v72;
                if (!v73) {
                    v74 = v73 ? v68 : v72;
                    for (;;) {
                        v69 = v74 >> 32;
                        if ((uint16_t)(v74 >> 32) == 64) goto continue_143cae9bb;
                        v75 = v74 >> 48;
                        v76 = (uint32_t)(v74 + 1) | ((v75 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v75 << 1)) << 48));
                        v77 = atomic_cas64((uint64_t)&g_14a9b3da8, v74, v76);
                        v78 = v74 == v77;
                        if (v74 != v77) {
                            v74 = v78 ? v74 : v77;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v69 <= 63) break;
            }
            v79 = (uint8_t)v69;
            v80 = v79 | 0x100;
            v81 = (uint32_t)v64 | 0x100;
            for (;;) {
                v82 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v81, v80);
                v83 = (uint16_t)v81 == v82;
                v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                if (v83) break;
                v80 = ((uint32_t)v81 & 0xffffff00) | v79;
            }
            v64 = v69;
        } else {
            for (; v64 == 255; v64 = v6->f0x214_16) {
            }
        }
        v84 = (uint64_t)v64 * 24;
        v85 = v84 + (uint64_t)g_14a9b3708;
        v86 = ((char *)((void *)g_14a9b3718)) + v84;
        v87 = *(uint32_u *)v85;
        for (;;) {
        continue_b30:
            if (__builtin_expect(!!((v87 & 0x10000ff) == 0), 0)) {
                v88 = atomic_cas32(v85, v87, v87 | 0x1000000);
                v89 = v87 == v88;
                if (v87 == v88) break;
                v87 = v89 ? (uint64_t)v87 : (uint64_t)v88;
            } else {
                v90 = v87;
                v91 = atomic_cas32(v85, v87, v87 + 0x10000);
                v92 = v87 == v91;
                if (v87 != v91) {
                    v87 = v92 ? v90 : (uint64_t)v91;
                    continue;
                }
                v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                v94 = *(uint64_u *)v86;
                v95 = v93;
                while (v95 != 0) {
                    if (__builtin_expect(!!(v94 < 4294967296), 0)) {
                        pause();
                        v94 = *(uint64_u *)v86;
                    } else {
                        v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                        v97 = v94 == v96;
                        v98 = v97 ? v94 : v96;
                        if (v94 == v98) {
                            v87 = v90;
                            goto continue_b30;
                        }
                        v94 = v98;
                    }
                    v95 = v95 - 1;
                }
                v99 = *(uint64_u *)v86;
                do {
                    *(uint64_u *)local_68 = v99;
                    for (; v99 <= 4294967295; v99 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(v86, 1, local_68) != 0) {
                            v87 = v90;
                            goto continue_b30;
                        }
                    }
                    v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                    v101 = v99 == v100;
                    v99 = v101 ? v99 : v100;
                } while (*(uint64_u *)local_68 != (uint64_t)v99);
                v87 = v90;
            }
        }
        v102 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(ptr_u *)&local_54[4] = ((char *)((void *)v102)) + 5016;
        v103 = (uint64_t)1 << (v64 & 0x3f);
        v104 = ((char *)((void *)v102)) + ((uint32_t)v64 >> 6 << 3);
        v105 = ((char *)(v104)) + 5016;
        *(uint64_u *)v105 = *(uint64_u *)v105 | v103;
        v106 = ((char *)(v104)) + 5008;
        *(uint64_u *)v106 = *(uint64_u *)v106 | v103;
        sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
        v107 = v6->f0x214_16;
        v108 = rol64(0xfffffffffffffffe, v107 & 0x3f);
        v109 = ((char *)((void *)v102)) + ((uint32_t)v107 >> 6 << 3);
        v110 = ((char *)(v109)) + 5016;
        *(uint64_u *)v110 = *(uint64_u *)v110 & v108;
        v111 = ((char *)(v109)) + 5008;
        v112 = (uint8_t)v6->f0x214_16;
        v113 = v112 * 24;
        *(uint64_u *)v111 = *(uint64_u *)v111 & v108;
        v114 = v113 + (uint64_t)g_14a9b3708;
        v115 = *(uint32_u *)v114;
        for (;;) {
            v116 = atomic_cas32(v114, v115, v115 & 0xfeffffff);
            v117 = v115 == v116;
            v118 = v117 ? (uint64_t)v115 : (uint64_t)v116;
            if (v115 != v116) {
                v115 = v118;
            } else {
                break;
            }
        }
        if ((v118 & 0xff0000) == 0) {
            if ((v118 & 0xff00) != 0) {
                v119 = *(uint32_u *)v114;
                for (;;) {
                    v120 = atomic_cas32(v114, v119, v119 & 0xffff00ff);
                    v121 = v119 == v120;
                    v122 = v121 ? (uint64_t)v119 : (uint64_t)v120;
                    if (v119 != v120) {
                        v119 = v122;
                    } else {
                        break;
                    }
                }
                v123 = (v122 >> 8) & 0xff;
                if (v123 != 0) {
                    v114 = v113 + (uint64_t)g_14a9b3710;
                    v125 = (uint64_t)v123 << 32;
                    v124 = *(uint64_u *)v114;
                    *(uint64_u *)local_68 = v124;
                    for (;;) {
                        if (v124 < 0) {
                            if ((uint8_t)sub_1400062d0(((void *)(v114)), v123, local_68) != 0) break;
                            v124 = *(uint64_u *)local_68;
                        } else {
                            v126 = atomic_cas64(v114, (uint64_t)v124, v124 + v125);
                            v127 = v124 == v126;
                            v124 = v127 ? v124 : v126;
                            if (*(uint64_u *)local_68 == (uint64_t)v124) break;
                            *(uint64_u *)local_68 = v124;
                        }
                    }
                }
            }
        } else {
            v128 = ((char *)((void *)g_14a9b3718)) + v113;
            v129 = v118 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v129 & 0xff0000) == 0) break;
                v130 = atomic_cas32(v114, (uint32_t)v129, (uint32_t)(v129 - 0x10000));
                v131 = (uint32_t)v129 == v130;
                v132 = v131 ? (uint64_t)(uint32_t)v129 : (uint64_t)v130;
                v133 = (uint32_t)v129 != v130;
                if (v133) {
                    v129 = v132;
                } else {
                    v134 = *(uint64_u *)v128;
                    for (;;) {
                        *(uint64_u *)local_68 = v134;
                        for (;;) {
                            if (v134 > -1) {
                                v135 = atomic_cas64((uint64_t)v128, (uint64_t)v134, (uint64_t)(v134 + 4294967296));
                                v136 = v134 == v135;
                                v134 = v136 ? v134 : v135;
                                if (*(uint64_u *)local_68 == (uint64_t)v134) goto break_b59;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v128, 1, local_68) != 0) goto break_b59;
                            v134 = *(uint64_u *)local_68;
                        }
                    }
                }
            break_b59:
                if (!v133) break;
            }
        }
        v137 = v6->f0x215_8;
        v138 = v6->f0x214_8;
        v139 = (uint64_t)v137 - 1;
        v140 = ((uint32_t)v137 << 8) | v138;
        v141 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v140, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v139 == 0) | v138) | ((uint32_t)(uint8_t)v139 << 8)));
        v142 = (uint16_t)v140 == v141;
        v143 = v142 ? (uint64_t)v140 : ((uint64_t)v140 & 0xffffffffffff0000) | v141;
        if (v142) {
            v144 = v139;
        } else {
            for (;;) {
                v145 = (uint8_t)(v143 >> 8) - 1;
                v146 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v143, (uint16_t)(((uint8_t)(v143 >> 8) == 1 ? 255 : (uint32_t)v143 & 0xff) | ((uint32_t)v145 << 8)));
                v147 = (uint16_t)v143 == v146;
                if ((uint16_t)v143 != v146) {
                    v143 = v147 ? v143 : (v143 & 0xffffffffffff0000) | v146;
                } else {
                    v144 = v145;
                    break;
                }
            }
        }
        v3 = *(uint8_t *)&local_68[11];
        v148 = *(uint32_u *)&local_68[12];
        if (v144 == 0) {
            v149 = v112 << 32;
            v150 = *(uint16_u *)&g_14a9b3dac;
            v151 = *(uint16_u *)&g_14a9b3dae;
            v152 = *(uint32_u *)&g_14a9b3da8;
            do {
                v153 = v150;
                *(uint16_u *)(g_14a9b3d20 + (v112 << 1)) = v150;
                v154 = (uint32_t)v152;
                v155 = (v153 << 32) | ((uint64_t)v151 << 48) | v154;
                v156 = atomic_cas64((uint64_t)&g_14a9b3da8, v155, (v153 << 48) | v149 | v154);
                v157 = v155 == v156;
                v152 = v157 ? v155 : v156;
                v150 = v152 >> 32;
                v151 = v152 >> 48;
            } while (v155 != v156);
        }
        v2 = *(uint64_u *)&local_54[12];
        if (v148 == 0) {
            v158 = v6->f0x215_8;
            v159 = v6->f0x214_8;
            v160 = ((uint32_t)v158 << 8) | v159;
            v161 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v160, (uint16_t)(((uint32_t)(uint8_t)(v158 + 1) << 8) | v159));
            v162 = (uint16_t)v160 == v161;
            if (v162) {
                v163 = v158;
                v164 = v159;
            } else {
                v165 = v162 ? (uint64_t)v160 : ((uint64_t)v160 & 0xffffffffffff0000) | v161;
                for (;;) {
                    v166 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v165, (uint16_t)((uint32_t)v165 + 256));
                    v167 = (uint16_t)v165 == v166;
                    if ((uint16_t)v165 != v166) {
                        v165 = v167 ? v165 : (v165 & 0xffffffffffff0000) | v166;
                    } else {
                        break;
                    }
                }
                v163 = (uint32_t)v165 >> 8;
                v164 = v165;
            }
            if (v163 == 0) {
                for (;;) {
                continue_143caef88:
                    v168 = *(uint64_u *)&g_14a9b3da8;
                    v169 = v168 >> 32;
                    if ((uint16_t)(v168 >> 32) == 64) continue;
                    v170 = v168 >> 48;
                    v171 = (uint32_t)(v168 + 1) | ((v170 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v170 << 1)) << 48));
                    v172 = atomic_cas64((uint64_t)&g_14a9b3da8, v168, v171);
                    v173 = v168 == v172;
                    if (!v173) {
                        v174 = v173 ? v168 : v172;
                        for (;;) {
                            v169 = v174 >> 32;
                            if ((uint16_t)(v174 >> 32) == 64) goto continue_143caef88;
                            v175 = v174 >> 48;
                            v176 = (uint32_t)(v174 + 1) | ((v175 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v175 << 1)) << 48));
                            v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v174, v176);
                            v178 = v174 == v177;
                            if (v174 != v177) {
                                v174 = v178 ? v174 : v177;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v169 <= 63) break;
                }
                v179 = (uint8_t)v169;
                v181 = (uint32_t)v164 | 0x100;
                v180 = v179 | 0x100;
                for (;;) {
                    v182 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v181, v180);
                    v183 = (uint16_t)v181 == v182;
                    v181 = v183 ? v181 : (v181 & 0xffffffffffff0000) | v182;
                    if (v183) break;
                    v180 = ((uint32_t)v181 & 0xffffff00) | v179;
                }
                v164 = v169;
            } else {
                for (; v164 == 255; v164 = v6->f0x214_16) {
                }
            }
            v184 = (uint64_t)v164 * 24;
            v185 = v184 + (uint64_t)g_14a9b3708;
            v186 = ((char *)((void *)g_14a9b3710)) + v184;
            v187 = *(uint32_u *)v185;
            for (;;) {
            continue_b104:
                if (__builtin_expect(!!((v187 & 0x1ff0000) == 0), 0)) {
                    v188 = atomic_cas32(v185, v187, v187 + 1);
                    v189 = v187 == v188;
                    if (v187 == v188) break;
                    v187 = v189 ? (uint64_t)v187 : (uint64_t)v188;
                } else {
                    v190 = v187;
                    v191 = atomic_cas32(v185, v187, v187 + 256);
                    v192 = v187 == v191;
                    if (v187 != v191) {
                        v187 = v192 ? v190 : (uint64_t)v191;
                        continue;
                    }
                    v193 = ((uint32_t)*(uint64_u *)v186 >> 7) & 0xffffff;
                    v194 = *(uint64_u *)v186;
                    v195 = v193;
                    while (v195 != 0) {
                        if (__builtin_expect(!!(v194 < 4294967296), 0)) {
                            pause();
                            v194 = *(uint64_u *)v186;
                        } else {
                            v196 = atomic_cas64((uint64_t)v186, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                            v197 = v194 == v196;
                            v198 = v197 ? v194 : v196;
                            if (v194 == v198) {
                                v187 = v190;
                                goto continue_b104;
                            }
                            v194 = v198;
                        }
                        v195 = v195 - 1;
                    }
                    v199 = *(uint64_u *)v186;
                    do {
                        *(uint64_u *)local_68 = v199;
                        for (; v199 <= 4294967295; v199 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v186, 1, local_68) != 0) {
                                v187 = v190;
                                goto continue_b104;
                            }
                        }
                        v200 = atomic_cas64((uint64_t)v186, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                        v201 = v199 == v200;
                        v199 = v201 ? v199 : v200;
                    } while (*(uint64_u *)local_68 != (uint64_t)v199);
                    v187 = v190;
                }
            }
            v3 = *(uint8_t *)&local_68[11];
            v202 = *(uint64_u *)&local_54[4] + ((uint64_t)((uint32_t)v164 >> 6) << 3);
            *(uint64_u *)v202 = *(uint64_u *)v202 | ((uint64_t)1 << (v164 & 0x3f));
        }
    }
L_b121:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}

void sub_143caf250(struct s_143caf250_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v11, v26, v27, v35, v36, v39, v41, v43, v59, v60, v61, v62, v64, v65, v74, v84,
        v85;
    uint64_t v2, v8, v10, v16, v17, v18, v19, v21, v22, v23, v24, v30, v32, v33, v38, v51, v52, v55, v56,
        v57, v58, v68, v69, v73, v76, v81, v88, v93, v96, v97, v98, v99, v100;
    int8_t v5, v14, v53, v54, v82, v83, v89, v90;
    struct s_143caf250_35 *v6;
    uint16_t v7, v9, v12, v15, v28, v31, v86, v91, v94, v95;
    bool v13, v20, v25, v29, v37, v40, v45, v49, v63, v71, v75, v77, v80, v87, v92, v101;
    void *v34, *v66, *v72;
    int64_t v42, v44, v46, v47, v48, v67, v70, v78, v79;
    struct s_143caf250_34 *v50;
    float v102;
    uint8_t local_59;
    uint8_t local_58[24];

    if ((a1->f0x222_8 & 0x40) != 0) {
        return;
    }
    v1 = a1->f0x234_32;
    a1->f0x234_32 = (v1 & 0xfbffffdf) | ((v1 & 0x20) << 21);
    v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144ed9fc0(v3) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
        } else {
            sub_1455db994();
            v4 = *(uint32_u *)v2;
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_143caf250_35 *)sub_1450f21c0(v4);
        if (v6 != NULL && v5 != 0) {
            v7 = v6->f0x58e_16;
            v8 = (uint64_t)v7 & 0xff;
            if (v8 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) goto L_b8;
            }
            v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
            v10 = v7;
            v11 = v7;
            for (;;) {
                v12 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v10, v9);
                v13 = (uint16_t)v10 == v12;
                v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
                if (v13) break;
                v9 = (uint32_t)v10 + 256;
                v11 = v10;
            }
            *(ptr_u *)&local_58[16] = a3;
            *(ptr_u *)&local_58[8] = a2;
            if ((uint16_t)v11 > 255) {
                if ((uint8_t)v11 != 255) {
                    v14 = v11;
                } else {
                    do {
                        v15 = v6->f0x58e_16;
                    } while ((uint8_t)v15 == 255);
                    v14 = v15;
                }
            } else {
                for (;;) {
                continue_143caf394:
                    v16 = *(uint64_u *)&g_14a9b3da8;
                    v14 = v16 >> 32;
                    if ((uint16_t)(v16 >> 32) == 64) continue;
                    v17 = v16 >> 48;
                    v18 = (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48));
                    v19 = atomic_cas64((uint64_t)&g_14a9b3da8, v16, v18);
                    v20 = v16 == v19;
                    if (!v20) {
                        v21 = v20 ? v16 : v19;
                        for (;;) {
                            v14 = v21 >> 32;
                            if ((uint16_t)(v21 >> 32) == 64) goto continue_143caf394;
                            v22 = v21 >> 48;
                            v23 = (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48));
                            v24 = atomic_cas64((uint64_t)&g_14a9b3da8, v21, v23);
                            v25 = v21 == v24;
                            if (v21 != v24) {
                                v21 = v25 ? v21 : v24;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v14 <= 63) break;
                }
                v26 = v14;
                v27 = v11 | 0x100;
                v28 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v27, (uint16_t)(v26 | 0x100));
                v29 = (uint16_t)v27 == v28;
                v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
                while (!v29) {
                    v31 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v30, (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26));
                    v29 = (uint16_t)v30 == v31;
                    v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
                }
            }
            v32 = (uint64_t)v14 * 24;
            v33 = v32 + (uint64_t)g_14a9b3708;
            v34 = ((char *)((void *)g_14a9b3710)) + v32;
            v35 = *(uint32_u *)v33;
            for (;;) {
                if ((v35 & 0x1ff0000) == 0) {
                    v36 = atomic_cas32(v33, v35, v35 + 1);
                    v37 = v35 == v36;
                    if (v35 == v36) break;
                    v35 = v37 ? (uint64_t)v35 : (uint64_t)v36;
                } else {
                    v38 = v35;
                    v39 = atomic_cas32(v33, v35, v35 + 256);
                    v40 = v35 == v39;
                    if (__builtin_expect(!!(v35 != v39), 1)) {
                        v35 = v40 ? v38 : (uint64_t)v39;
                        continue;
                    }
                    v41 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                    if (v41 != 0) {
                        v42 = *(uint64_u *)v34;
                        v43 = v41;
                        for (;;) {
                            if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                                pause();
                                v42 = *(uint64_u *)v34;
                            } else {
                                v44 = atomic_cas64((uint64_t)v34, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                                v45 = v42 == v44;
                                v46 = v45 ? v42 : v44;
                                if (v42 == v46) goto L_b42;
                                v42 = v46;
                            }
                            if (v43 == 1) break;
                            v43 = v43 - 1;
                        }
                    }
                    v47 = *(uint64_u *)v34;
                    do {
                        *(uint64_u *)local_58 = v47;
                        for (; v47 <= 4294967295; v47 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v34, 1, local_58) != 0) goto L_b42;
                        }
                        v48 = atomic_cas64((uint64_t)v34, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                        v49 = v47 == v48;
                        v47 = v49 ? v47 : v48;
                    } while (*(uint64_u *)local_58 != (uint64_t)v47);
                L_b42:
                    v35 = v38;
                }
            }
            v50 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v51 = (uint64_t)v50 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
            *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (v14 & 0x3f));
            v52 = sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64)));
            v53 = v52;
            v54 = v6->f0x58e_16;
            v55 = (uint64_t)v50 + ((uint64_t)((uint32_t)v54 >> 6) << 3) + 5016;
            *(uint64_u *)v55 = *(uint64_u *)v55 & rol64(0xfffffffffffffffe, v54 & 0x3f);
            v56 = (uint8_t)v6->f0x58e_16;
            v57 = v56 * 24;
            v58 = v57 + (uint64_t)g_14a9b3708;
            v59 = atomic_add32(v58, 0xffffffff);
            v60 = v59 - 1;
            if (__builtin_expect(!!((uint8_t)v60 == 0), 0)) {
                local_59 = v52;
                if ((v60 & 0xff0000) == 0) {
                    if ((v60 & 0xff00) != 0) {
                        v61 = *(uint32_u *)v58;
                        for (;;) {
                            v62 = atomic_cas32(v58, v61, v61 & 0xffff00ff);
                            v63 = v61 == v62;
                            v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                            if (v61 != v62) {
                                v61 = v64;
                            } else {
                                break;
                            }
                        }
                        v65 = (v64 >> 8) & 0xff;
                        if (v65 != 0) {
                            v66 = ((char *)((void *)g_14a9b3710)) + v57;
                            v67 = *(uint64_u *)v66;
                            v68 = (uint64_t)v65 << 32;
                            *(uint64_u *)local_58 = v67;
                            for (;;) {
                                if (v67 < 0) {
                                    v69 = sub_1400062d0(v66, v65, local_58);
                                    v53 = local_59;
                                    if ((uint8_t)v69 != 0) break;
                                    v67 = *(uint64_u *)local_58;
                                } else {
                                    v70 = atomic_cas64((uint64_t)v66, (uint64_t)v67, v67 + v68);
                                    v71 = v67 == v70;
                                    v67 = v71 ? v67 : v70;
                                    if (*(uint64_u *)local_58 == (uint64_t)v67) break;
                                    *(uint64_u *)local_58 = v67;
                                }
                            }
                        }
                    }
                } else {
                    v72 = ((char *)((void *)g_14a9b3718)) + v57;
                    v73 = v60;
                    for (;;) {
                        if (((uint32_t)v73 & 0xff0000) == 0) break;
                        v74 = atomic_cas32(v58, (uint32_t)v73, (uint32_t)(v73 - 0x10000));
                        v75 = (uint32_t)v73 == v74;
                        v76 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                        v77 = (uint32_t)v73 != v74;
                        if (__builtin_expect(!!(v77), 0)) {
                            v73 = v76;
                        } else {
                            v78 = *(uint64_u *)v72;
                            for (;;) {
                                *(uint64_u *)local_58 = v78;
                                for (;;) {
                                    if (__builtin_expect(!!(v78 > -1), 0)) {
                                        v79 = atomic_cas64((uint64_t)v72, (uint64_t)v78, (uint64_t)(v78 + 4294967296));
                                        v80 = v78 == v79;
                                        v78 = v80 ? v78 : v79;
                                        if (*(uint64_u *)local_58 == (uint64_t)v78) goto break_b68;
                                        break;
                                    }
                                    v81 = sub_1400062d0(v72, 1, local_58);
                                    v53 = local_59;
                                    if ((uint8_t)v81 != 0) goto break_b68;
                                    v78 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b68:
                        if (!v77) break;
                    }
                }
            }
            v82 = v6->f0x58f_8;
            v83 = v6->f0x58e_8;
            v84 = (uint64_t)v82 - 1;
            v85 = ((uint32_t)v82 << 8) | v83;
            v86 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v85, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v84 == 0) | v83) | ((uint32_t)(uint8_t)v84 << 8)));
            v87 = (uint16_t)v85 == v86;
            v88 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
            if (__builtin_expect(!!(v87), 0)) {
                v89 = v84;
            } else {
                for (;;) {
                    v90 = (uint8_t)(v88 >> 8) - 1;
                    v91 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v88, (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v90 << 8)));
                    v92 = (uint16_t)v88 == v91;
                    if (__builtin_expect(!!((uint16_t)v88 != v91), 0)) {
                        v88 = v92 ? v88 : (v88 & 0xffffffffffff0000) | v91;
                    } else {
                        v89 = v90;
                        break;
                    }
                }
            }
            a3 = *(ptr_u *)&local_58[16];
            a2 = *(ptr_u *)&local_58[8];
            if (v89 == 0) {
                v93 = v56 << 32;
                v94 = *(uint16_u *)&g_14a9b3dac;
                v95 = *(uint16_u *)&g_14a9b3dae;
                v96 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v97 = v94;
                    *(uint16_u *)(g_14a9b3d20 + (v56 << 1)) = v94;
                    v98 = (uint32_t)v96;
                    v99 = (v97 << 32) | ((uint64_t)v95 << 48) | v98;
                    v100 = atomic_cas64((uint64_t)&g_14a9b3da8, v99, (v97 << 48) | v93 | v98);
                    v101 = v99 == v100;
                    v96 = v101 ? v99 : v100;
                    v94 = v96 >> 32;
                    v95 = v96 >> 48;
                } while (v99 != v100);
            }
            if (v53 == 0) goto L_b50;
            return;
        }
    L_b8:
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) != 0) {
            return;
        }
    }
L_b50:
    sub_14551e760(a1, a2, a3);
    a1->f0x223_8 = a1->f0x223_8 & 0xf7;
    v102 = *(float_u *)a2;
    if (v102 >= *(float_u *)a3) {
        a1->f0x9b0_f32 = v102;
        if (a1->f0x698_8 == 1) {
            a1->f0x234_8 = a1->f0x234_8 | 0x20;
            sub_1411b3c40(a1, 0);
            if ((a1->f0x237_8 & 4) == 0) {
                a1->f0x238_8 = a1->f0x238_8 | 0x20;
            }
        }
    } else {
        a1->f0x9b0_32 = 0xc9742400;
    }
    return;
}

int32_t sub_143caf830(struct s_143caf830_0 *a1, struct s_143caf830_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_143caf830_32 *v2;
    struct s_143caf830_33 *v4;
    float v5;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return v1;
    }
    v2 = (struct s_143caf830_32 *)a2->f0x48_64;
    if (((v2 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0 || v2->f0x30_8 != 2 || (uint8_t)(v2->f0xfa_8 - 7) > 1) {
        return v1;
    }
    v3 = v2->f0x9c_32;
    local_28 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    if ((uint8_t)sub_14205c150(&local_28, v3) == 0) {
        return v1;
    }
    v4 = (struct s_143caf830_33 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL) {
        v5 = v4->f0x44_f32;
        if (v5 != 1.0f) {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_143caf8d0(struct s_143caf8d0_0 *a1)
{
    struct s_1401e3b80_0 *v1;
    struct s_143caf8d0_32 *v2;
    uint32_t v3;
    v256_t v4;
    uint8_t v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v14;
    uint64_t v12, v13;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1401e3b80_0 *)a1->f0x0_64;
    sub_143cafaa0(v1);
    if (a1->f0x8_8 == 1) {
        v2 = (struct s_143caf8d0_32 *)a1->f0x10_64;
        if (a1->f0x68_8 == 1) {
            v3 = v2->f0x9c_32;
            if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v3))) + 48))), 0))) + 780) != 0) {
                sub_142d8ffd0(((struct s_1400643a0_34 *)(sub_1450f21c0(v3))), 1, 1, ((struct s_142d8ffd0_3 *)(((char *)((void *)a1)) + 32)), 0, 0, 0x9072a713, 0, 0x3f400000, 0);
                goto L_b5;
            }
        }
        v4 = *(v256_u *)(((char *)((void *)v2)) + 64);
        v5 = a1->f0x18_8;
        v6 = ((char *)((void *)a1)) + 32;
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)((void *)v2)) + 96);
        *(v256_u *)local_68 = v4;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_68 = *(uint128_t *)v6;
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
        *(uint128_t *)&local_68[16] = v_shuffle32x4(v9, *(uint128_u *)&local_68[16], 0, 1, 2, 7);
        *(uint128_t *)&local_68[32] = v_shuffle32x4(v10, *(uint128_u *)&local_68[32], 0, 1, 2, 7);
        VCALL(v2, 46)(v2, local_68, 1, 1, v5);
        sub_14063a980(((struct s_14063a740_0 *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156)))) + 24))), v6);
    L_b5:
        sub_1412364d0(v1, a1->f0x60_64, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
        sub_145da9c80(v1);
        v13 = sub_142080950(v1);
    } else {
        sub_144e40a00(v1, local_68);
        v14 = *(uint32_u *)&local_68[4];
        local_78 = v_shuffle32x4((uint128_t)*(uint32_u *)local_68, v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0, 4, 1, 5);
        v13 = sub_1401e3b80(v1, &local_78);
    }
    return v13;
}

uint64_t sub_143cafaa0(struct s_143cafaa0_0 *a1)
{
    uint64_t v1, v3;
    struct s_143cafaa0_32 *v2;
    struct s_142d8cdd0_0 *v4;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1452069d0(v1) != 0) {
        sub_141236da0(v1, 1);
    }
    sub_145354820(a1, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 2096) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2128) = 0;
    a1->f0x234_8 = a1->f0x234_8 & 0xdf;
    v2 = (struct s_143cafaa0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v3 != 0) {
        *(uint128_t *)(v3 + 7472) = 0;
        v2 = (struct s_143cafaa0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    a1->f0x9b0_32 = 0xc9742400;
    v4 = (struct s_142d8cdd0_0 *)sub_1450f21c0(v2->f0x9c_32);
    if (v4 != NULL) {
        sub_142d8cdd0(v4);
    }
    a1->f0x9a0_64 = 0xffffffff00000000;
    a1->f0x223_8 = a1->f0x223_8 | 8;
    return 0xffffffff00000000;
}

int8_t sub_143cafb60(struct s_143cafb60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v7, v8;
    struct s_143cafb60_33 *v2;
    struct s_143cafb60_34 *v3;
    uint8_t v4, v5, v10;
    struct s_143cafb60_35 *v6;
    struct s_143cafb60_36 *v9;
    uint128_t v11, v12, v13;
    uint128_t local_28;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v2 = ((struct s_143cafb60_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143cafb60_34 *)v2->f0x48_64;
    }
    if (a3 != 0) {
        if (v3 == NULL) {
            v4 = v2->f0x155_8;
            if (v4 <= 15) {
                if (((uint32_t)0x80c0 >> ((uint32_t)v4 & 0x1f)) & 1) {
                    return 0;
                }
            }
        } else {
            v5 = v3->f0x30_8;
            if (v5 == 1) {
                return 0;
            }
            v6 = (struct s_143cafb60_35 *)v3->f0x20_64;
            if (v6 == NULL) {
                if (v5 == 3) {
                    return 0;
                }
            } else {
                if (v5 == 3) {
                    return 0;
                }
                if (v6->f0xa0_8 == 2) {
                    return 0;
                }
            }
        }
    }
    v7 = sub_1405607d0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
    v8 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)v7 != 0) {
        if ((uint8_t)sub_144e3fa30(*(uint32_u *)(v8 + 156)) == 0) {
            return 0;
        }
    }
    v9 = (struct s_143cafb60_36 *)sub_144dd7540(*(uint32_u *)(v8 + 156));
    if (v9 == NULL) {
        v10 = 1;
        if (v3 == NULL || v3->f0x30_8 != 3) {
            return v10;
        }
    } else {
        v10 = 1;
        if (v3 == NULL) {
            return v10;
        }
        if ((v9->f0x560_32 & 0x400) != 0 || v3->f0x30_8 != 3) {
            return v10;
        }
        if ((v9->f0x38_8 & 2) != 0) {
            return v10;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_28);
    v11 = local_28;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 25.0f) {
        return 1;
    }
    return 0;
}

void sub_143cafcd0(struct s_143cafcd0_0 *a1)
{
    uint64_t v1;
    struct s_143cafcd0_33 *v2;
    uint8_t local_598[16];
    uint128_t local_588;
    uint8_t local_570[24];
    uint8_t local_558[1320];

    sub_140ecb270(((struct s_14053f670_0 *)(local_558)));
    v1 = a1->f0x20_64;
    *(uint64_u *)local_598 = 32;
    local_588 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_14033d4d0(local_570);
    sub_14152d830(((struct s_140a5bdf0_0 *)(local_558)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140001830_35 *)(local_570)), 0x447a0000, ((uint64_t)(&local_588)), 0, ((uint64_t)(local_598)), 0, v1, 0, 0);
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_558)), 0, 0);
    v2 = (struct s_143cafcd0_33 *)sub_1450f21c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL && (int32_t)(v2->f0x4ac_32 << 28) <= 1073741823) {
        sub_144e40a00(((struct class_14653e240 *)(a1->f0x28_64)), local_598);
        *(uint128_t *)(((char *)((void *)v2)) + 1936) = *(uint128_t *)local_598;
        *(uint128_t *)(((char *)((void *)v2)) + 1952) = 0;
        v2->f0x7d0_8 = 1;
    }
    sub_1404b6960(((struct s_1404b6960_0 *)(local_558)));
    return;
}

void sub_143cafdf0(struct s_143cafdf0_0 *a1, void *a2, float a3)
{
    if (a3 >= 0.0f && 1.0f >= a3) {
        a1->f0x8f4_f32 = a3;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2256) = *(uint128_t *)a2;
    a1->f0xb7a_8 = a1->f0xb7a_8 | 0x40;
    return;
}

void sub_143cafe30(struct s_143cafe30_0 *a1, float a2, uint8_t a3)
{
    a1->f0x900_32 = as_u32(a2);
    a1->f0xb79_8 = (a1->f0xb79_8 & 0xdf) | (a3 << 5);
    return;
}

int8_t sub_143cafe50(uint32_t a1)
{
    struct s_143cafe50_32 *v1;
    uint64_t v2, v4, v6;
    int32_t v3, v5;
    struct s_143cafe50_33 *v7;

    v1 = (struct s_143cafe50_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x3c0_64;
        if ((v2 >> 50) & 1) {
            v3 = v1->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 850) << 16 == 0x720000) break;
                    v4 = v4 + 1;
                    if ((uint64_t)v3 == v4) goto L_b2;
                }
                if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114) != 0), 1)) {
                    return 0;
                }
            }
        }
    L_b2:
        if ((v2 >> 39) & 1) {
            v5 = v1->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 2) + 850) << 16 == 0xa70000) break;
                    v6 = v6 + 1;
                    if ((uint64_t)v5 == v6) goto L_b3;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 167) != 0) {
                    return 0;
                }
            }
        }
    }
L_b3:
    v7 = (struct s_143cafe50_33 *)sub_144fa1860(a1);
    if (v7 == NULL || (v7->f0xe40_64 & 0x4000000001c) == 0) {
        return 1;
    }
    return 0;
}

void sub_143caff50(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 567;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    v2 = ((char *)(a1)) + 546;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x22;
    return;
}

void sub_143caff60(struct s_143caff60_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_143caff60_32 *v3;

    if ((uint8_t)sub_144ead9e0(a1->f0x264_32) != 0) {
        v1 = a1->f0x22c_32;
        v2 = (void *)(((uint64_t)(v1 % *(uint32_u *)&g_14a9e88f8) << 3) + *(uint64_u *)&g_14a9e88f0);
        do {
            v3 = ((struct s_143caff60_32 *)(*(ptr_u *)v2));
            v2 = ((char *)((void *)v3)) + 16;
        } while (v3->f0x0_32 != v1);
    }
    return;
}

int32_t sub_143caffc0(struct s_143caffc0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) != 0) {
        v2 = *(uint32_u *)(v1 + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return 0;
        }
    }
    v3 = a1->f0xa40_32;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return v4;
    }
    if ((uint32_t)sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40) > 0x2710) {
        a1->f0xa40_32 = 0;
        return v4;
    }
    return 0;
}

void sub_143cb0030(struct s_143cb0030_0 *a1)
{
    uint128_t local_38;
    uint8_t local_28[12];

    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    a1->f0xb58_32 = *(uint32_u *)&local_28[8];
    a1->f0xb5c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143cb0080(struct s_143cb0080_0 *a1, void *a2, struct s_143cb0080_2 *a3, void *a4)
{
    struct s_144e25a70_0 *v1;
    struct s_143cb0080_34 *v2;
    uint32_t v3, v5, v6, v14, v16, v51, v55, v76, v80;
    struct s_143cb0080_35 *v4;
    struct s_143cb0080_36 *v7;
    bool v8, v67;
    uint8_t v9, v25, v32, v38, v41, v52, v77;
    uint64_t v10, v12, v21, v22, v35, v42, v43, v47, v48, v56, v57, v58, v65, v68, v72, v73, v81, v82;
    void *v11, *v19, *v23, *v30, *v34, *v44, *v49, *v50, *v54, *v69, *v74, *v75, *v79;
    uint128_t v13, v59, v60, v61, v62, v63, v64;
    struct s_143cb0080_37 *v15;
    struct s_143cb0080_38 *v17;
    struct s_143cb0080_39 *v18;
    struct s_143cb0080_42 *v20, *v36;
    struct s_143cb0080_57 *v24;
    struct s_143cb0080_58 *v26;
    struct s_143cb0080_59 *v27;
    uint16_t v28, v31, v33, v45, v53, v70, v78;
    struct s_143cb0080_60 *v29;
    struct s_143cb0080_50 *v37;
    struct s_143cb0080_43 *v39;
    struct s_143cb0080_44 *v40;
    struct s_143cb0080_47 *v46;
    struct s_143cb0080_62 *v66;
    struct s_143cb0080_52 *v71;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[107];
    uint8_t local_108[64];

    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 40)));
    if (__builtin_expect(!!((uint8_t)sub_140039400(*(uint64_u *)a4) == 0), 0)) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            return;
        }
    } else if ((void *)v1 != a3 || a3->f0x156_8 == 1) {
        if ((a3->f0x1a_8 & 0x60) != 32) {
            sub_1401e42b0(a3, a4);
        }
    }
    if (a3->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_143cb0080_34 *)sub_144f99da0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return;
    }
    if ((void *)v1 != a3) {
        for (;;) {
            v3 = v2->f0x9c_32;
            v4 = (struct s_143cb0080_35 *)sub_1450ed6c0(v3);
            if (v4->f0x14c_8 != 2) {
                v5 = v3;
                goto continue_b20;
            }
            if (v4->f0x148_16 == 0xffff) {
                v5 = v3;
                goto continue_b20;
            }
            v6 = a1->f0x238_32 & 0x80;
            v7 = (struct s_143cb0080_36 *)sub_144e63d10(v3);
            v8 = v7 == NULL;
            if (v8) {
                v9 = 0;
            } else {
                v9 = v7->f0x238_8 >> 7;
            }
            v10 = a1->f0x8_64;
            *(uint8_t *)&local_178[106] = 0;
            *(uint64_u *)local_178 = v10 & 0xfffffffffffffff0;
            *(uint128_t *)&local_178[64] = 0;
            *(uint64_u *)&local_178[8] = 0xffffffff00000000;
            *(uint64_u *)&local_178[80] = 0;
            *(uint64_u *)&local_178[88] = 0x3f80000000000000;
            *(uint16_u *)&local_178[104] = 0;
            *(uint64_u *)&local_178[96] = 1024;
            *(uint128_t *)&local_178[32] = *(uint128_t *)(((char *)((void *)v4)) + 80);
            *(uint128_t *)&local_178[48] = *(uint128_t *)(((char *)((void *)v4)) + 96);
            *(uint64_u *)&local_178[16] = v_sext16to32x4(v4->f0x148_64);
            sub_1412854e0(((uint64_t)(v2)), local_178);
            v11 = (void *)sub_1450e1520(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v11 != NULL) {
                sub_140adfd70(v11, v2);
            }
            a1->f0x238_32 = (a1->f0x238_32 & 0xffffff7f) | v6;
            if (((v9 ^ 1) | v8) == 0) {
                v7->f0x238_8 = v7->f0x238_8 | 0x80;
            }
            v5 = v2->f0x9c_32;
        continue_b20:
            v2 = (struct s_143cb0080_34 *)sub_144f99dc0(v5);
            if (v2 == NULL) {
                return;
            }
        }
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_1c0 = (uint64_t)v1;
    local_1a0 = (uint64_t)a2;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_198 = v12 + 4840;
    local_1b8 = v12 + 4976;
    local_1b0 = v12 + 4842;
    local_1c8 = v12 + 5176;
    do {
        v14 = v2->f0x9c_32;
        v15 = (struct s_143cb0080_37 *)sub_1450ed6c0(v14);
        if (v15->f0x14c_8 != 2) goto continue_b106;
        if (v15->f0x148_16 == 0xffff) goto continue_b106;
        v16 = a1->f0x238_32 & 0x80;
        v17 = (struct s_143cb0080_38 *)sub_144e63d10(v14);
        local_180 = (uint64_t)v17;
        local_18c = v16;
        if (v17 == NULL) {
            local_1a4 = 0;
        } else {
            local_1a4 = ((uint64_t)v17 & 0xffffffffffffff00) | (v17->f0x238_8 >> 7);
        }
        v18 = (struct s_143cb0080_39 *)v2->f0x38_64;
        if (v18 == NULL) goto continue_b106;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if (*(uint16_u *)local_198 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)local_1b8 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = (void *)local_1b8;
            *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
            v20 = (struct s_143cb0080_42 *)v18->f0x38_64;
            if (v20 == NULL) {
                v21 = 0xffffffff;
            } else {
                local_188 = (uint64_t)v20;
                v22 = v20->f0xa8_64;
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v25 = v24->f0x8_8;
                v21 = 0;
                v26 = (struct s_143cb0080_58 *)(*(uint64_u *)v23 + 4848);
                for (;;) {
                    if (v25 == 0) {
                        sub_1455db994();
                        v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v25 = v27->f0x8_8;
                    }
                    v28 = *(uint16_u *)local_1b0;
                    if (v21 >= v28) break;
                    if (v25 == 0) {
                        sub_1455db994();
                        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v25 = v29->f0x8_8;
                    }
                    if (v26->f0x0_64 == v22) {
                        v26->f0x8_16 = v26->f0x8_16 + 1;
                        a2 = (void *)local_1a0;
                        v1 = (struct s_144e25a70_0 *)local_1c0;
                        goto L_b33;
                    }
                    v21 = v21 + 1;
                    v26 = ((struct s_140038110_0 *)(((char *)((void *)v26)) + 16));
                }
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    sub_1455db994();
                    v30 = (void *)local_1b0;
                    a2 = (void *)local_1a0;
                    v1 = (struct s_144e25a70_0 *)local_1c0;
                    v31 = *(uint16_u *)v30;
                    v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v30 = (uint32_t)v31 + 1;
                    if (v32 != 0) {
                        v33 = v31;
                    } else {
                        sub_1455db994();
                        v33 = v31;
                    }
                } else {
                    a2 = (void *)local_1a0;
                    v1 = (struct s_144e25a70_0 *)local_1c0;
                    *(uint16_u *)local_1b0 = v28 + 1;
                    v33 = v28;
                }
                v34 = *(ptr_u *)(local_188 + 168);
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v33 << 4);
                *(ptr_u *)(v35 + 4848) = v34;
                *(uint16_u *)(v35 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v34)) + 8)));
                v21 = v33;
            }
        } else {
            v21 = 0xffffffff;
        }
    L_b33:
        v36 = (struct s_143cb0080_42 *)v18->f0x38_64;
        if (__builtin_expect(!!(v36 == NULL), 0)) {
            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v38 = v37->f0x8_8;
        } else {
            v39 = (struct s_143cb0080_43 *)v36->f0x88_64;
            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v41 = v40->f0x8_8;
            if (__builtin_expect(!!(v39 != NULL), 1)) {
                v42 = v39->f0x80_64;
                if (v41 == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)local_198 == 0) {
                    if (__builtin_expect(!!((int32_t)v21 >= 0), 1)) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v21 << 4);
                        v44 = (void *)(v43 + 4856);
                        v45 = *(uint16_u *)v44;
                        *(uint16_u *)v44 = v45 - 1;
                        if (v45 == 1) {
                            v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v43 + 4848)));
                            v47 = v46->f0x20_64;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v48 = sub_1400063f0();
                                *(uint64_u *)local_1c8 = v48;
                            } else {
                                v48 = *(uint64_u *)local_1c8;
                            }
                            if (v48 != v47) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v46)) + 8)));
                            }
                            v1 = (struct s_144e25a70_0 *)local_1c0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v49 = (void *)local_1b0;
                            *(uint16_u *)v49 = *(uint16_u *)v49 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v50 = (void *)local_1b8;
                        v51 = (uint32_t)*(uint16_u *)v50 - 1;
                        v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v50 = v51;
                        if (v52 != 0) {
                            v53 = v51;
                        } else {
                            sub_1455db994();
                            v53 = *(uint16_u *)local_1b8;
                        }
                    } else {
                        v54 = (void *)local_1b8;
                        v55 = (uint32_t)*(uint16_u *)v54 - 1;
                        *(uint16_u *)v54 = v55;
                        v53 = v55;
                    }
                    if (__builtin_expect(!!(v53 == 0), 1)) {
                        v56 = *(uint64_u *)&g_14a95ded0;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v57 = sub_1400063f0();
                            *(uint64_u *)local_1c8 = v57;
                        } else {
                            v57 = *(uint64_u *)local_1c8;
                        }
                        v1 = (struct s_144e25a70_0 *)local_1c0;
                        if (v57 != v56) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
                if (v42 != (uint64_t)a2) goto continue_b106;
                *(uint8_t *)local_178 = 5;
                *(uint64_u *)&local_178[4] = 0;
                sub_1454357e0(v18, 0, ((struct s_1454357e0_2 *)(local_178)));
                sub_14540c4c0(v1, ((struct s_1402c5990_0 *)(local_178)), (uint32_t)(int16_t)v15->f0x148_16);
                v58 = *(uint64_u *)local_178;
                *(uint64_u *)local_108 = 0x3f800000;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[16] = 0x3f80000000000000;
                *(uint64_u *)&local_108[32] = 0;
                *(uint64_u *)&local_108[40] = 0x3f800000;
                *(uint128_t *)&local_108[48] = 0;
                if ((uint8_t)sub_144faa1d0(v2, local_108, 1) != 0) {
                    v59 = *(uint128_t *)&local_108[48];
                    v60 = v_shuffle32x4(0, *(uint128_u *)&local_108[32], 4, 5, 6, 3);
                    *(uint128_t *)local_178 = *(uint128_t *)local_108;
                    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v59);
                    v63 = v_shuffle32x4(0, *(uint128_u *)&local_108[16], 4, 5, 6, 3);
                    v64 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v62));
                    v65 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
                    *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v65 << 64) | v65, 0, 1, 2, 4);
                    *(uint128_t *)&local_178[16] = v63;
                    *(uint128_t *)&local_178[32] = v60;
                    sub_145221f40(v18, local_178, 1, 0.0, 1);
                }
                v66 = (struct s_143cb0080_62 *)local_180;
                *(uint64_u *)local_178 = v58;
                *(uint32_u *)&local_178[16] = 0x3e800000;
                *(uint64_u *)&local_178[8] = 0xbf80000000000000;
                *(uint32_u *)&local_178[28] = 0;
                *(uint8_t *)&local_178[26] = 1;
                *(uint64_u *)&local_178[20] = 0;
                v67 = v66 == NULL;
                sub_14102e0c0(v18, local_178);
                a1->f0x238_32 = (a1->f0x238_32 & 0xffffff7f) | local_18c;
                if ((((uint8_t)local_1a4 ^ 1) | v67) == 0) {
                    v66->f0x238_8 = v66->f0x238_8 | 0x80;
                }
                v1 = (struct s_144e25a70_0 *)local_1c0;
                goto continue_b106;
            }
            v38 = v41;
        }
        if (v38 == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)local_198 != 0) goto continue_b106;
        if (__builtin_expect(!!((int32_t)v21 >= 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v21 << 4);
            v69 = (void *)(v68 + 4856);
            v70 = *(uint16_u *)v69;
            *(uint16_u *)v69 = v70 - 1;
            if (v70 == 1) {
                v71 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v68 + 4848)));
                v72 = v71->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v73 = sub_1400063f0();
                    *(uint64_u *)local_1c8 = v73;
                } else {
                    v73 = *(uint64_u *)local_1c8;
                }
                if (v73 != v72) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v71)) + 8)));
                }
                v1 = (struct s_144e25a70_0 *)local_1c0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v74 = (void *)local_1b0;
                *(uint16_u *)v74 = *(uint16_u *)v74 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v75 = (void *)local_1b8;
            v76 = (uint32_t)*(uint16_u *)v75 - 1;
            v77 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v75 = v76;
            if (v77 != 0) {
                v78 = v76;
            } else {
                sub_1455db994();
                v78 = *(uint16_u *)local_1b8;
            }
        } else {
            v79 = (void *)local_1b8;
            v80 = (uint32_t)*(uint16_u *)v79 - 1;
            *(uint16_u *)v79 = v80;
            v78 = v80;
        }
        if (v78 != 0) goto continue_b106;
        v81 = *(uint64_u *)&g_14a95ded0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v82 = sub_1400063f0();
            *(uint64_u *)local_1c8 = v82;
        } else {
            v82 = *(uint64_u *)local_1c8;
        }
        v1 = (struct s_144e25a70_0 *)local_1c0;
        if (v82 != v81) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        }
    continue_b106:
        v2 = (struct s_143cb0080_34 *)sub_144f99dc0(v2->f0x9c_32);
    } while (v2 != NULL);
    return;
}

int8_t sub_143cb0c00(struct s_143cb0c00_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xa3d_8;
    if (v1 == 0) {
        return 0;
    }
    a1->f0xa3d_8 = v1 - 1;
    return v1 != 1;
}

void sub_143cb0c20(struct s_143cb0c20_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 544;
    *(uint128_t *)v1 = *(uint128_t *)v1 & *(uint128_u *)&g_1492dd4a0;
    a1->f0xb78_8 = 0;
    return;
}

void *sub_143cb0c40(struct s_143cb0c40_0 *a1)
{
    float v1, v4, v5, v6, v7, v8, v9, v11, v13, v14, v23, v24, v25;
    uint8_t v2;
    uint128_t v3, v16;
    bool v10, v12, v26, v27;
    struct s_143cb0c40_32 *v15;
    uint32_t v17, v18, v22;
    struct s_143cb0c40_33 *v19;
    uint64_t v20;
    struct s_140264ac0_0 *v21;
    uint32_t local_6c;
    uint8_t local_68[32];

    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0x220_32;
    if ((v2 & 8) != 0) {
        if ((a1->f0x235_8 & 0x40) != 0) {
            v3 = *(uint32_u *)(g_149e39318 + ((uint64_t)(uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) << 2));
        } else {
            v3 = (uint128_t)as_u32(v1 + a1->f0xaf8_f32);
        }
        a1->f0xaf8_32 = v3;
        a1->f0xafc_32 = v3;
    } else {
        v4 = a1->f0xaf8_f32;
        if (!(v4 > 0.0f)) {
            v3 = (uint128_t)as_u32(v4);
        } else {
            v5 = *(float_u *)&g_149e39328;
            if (0.0f >= v5) {
                a1->f0xaf8_32 = 0;
                v3 = 0;
            } else {
                v6 = v4 / v5;
                v7 = a1->f0xafc_f32;
                if (!(0.0f > v7)) {
                    if (!(v7 > 0.0f)) {
                        v8 = v7;
                        goto L_b13;
                    }
                    v9 = f32_fma(-v1, v6, v7);
                    v8 = v9;
                    v10 = !(0.0f > v9);
                } else {
                    v11 = f32_fma(v1, v6, v7);
                    v8 = v11;
                    v10 = !(v11 > 0.0f);
                }
                a1->f0xafc_f32 = v8;
                if (__builtin_expect(!!(!v10), 1)) {
                    a1->f0xafc_32 = 0;
                    a1->f0xaf8_32 = 0;
                    v3 = 0;
                    goto L_b16;
                }
            L_b13:
                v12 = f32_unordered(v8, 0.0f);
                if (f32_lessgreater(v8, 0.0f) || v12) {
                    v3 = (uint128_t)as_u32(v4);
                } else {
                    a1->f0xaf8_32 = 0;
                    v3 = 0;
                }
            }
        }
    }
L_b16:
    v13 = a1->f0xb08_f32;
    if ((v2 & 4) != 0) {
        v14 = v13 + v1;
        a1->f0xb08_f32 = v14;
        a1->f0xb0c_f32 = v14;
        v15 = (struct s_143cb0c40_32 *)sub_144f515e0(((struct class_1462e68f0 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        if (v15->f0x30_8 != 3) {
            v16 = (uint128_t)as_u32(v14);
            v17 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v16);
            return (void *)(((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1));
        }
        v18 = v15->f0x9c_32;
        v19 = (struct s_143cb0c40_33 *)sub_144e63d10(v18);
        if (v19 == NULL || (v19->f0x22c_8 & 0x20) == 0) {
            v16 = (uint128_t)as_u32(v14);
        } else {
            v20 = sub_144e6ea40(v18);
            if (v20 != 0) {
                v21 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v20)));
                *(uint8_t *)local_68 = 1;
                sub_140264ac0(v21, 0xe4866fec, local_68, 1);
            }
            v22 = a1->f0xb74_32;
            *(ptr_u *)local_68 = &local_6c;
            *(ptr_u *)&local_68[8] = (void *)sub_143cb0ef0;
            *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            local_6c = v22;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            v16 = a1->f0xb08_32;
            v3 = a1->f0xaf8_32;
        }
    } else {
        if (!(v13 > 0.0f)) {
            v16 = (uint128_t)as_u32(v13);
            v17 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v16);
            return (void *)(((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1));
        }
        v23 = *(float_u *)&g_149e39398;
        if (0.0f >= v23) {
            a1->f0xb08_32 = 0;
            v16 = 0;
            v17 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v16);
            return (void *)(((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1));
        }
        v25 = a1->f0xb0c_f32;
        v24 = v13 / v23;
        if (!(0.0f > v25)) {
            if (!(v25 > 0.0f)) goto L_b31;
            v25 = f32_fma(-v24, v1, v25);
            v26 = !(0.0f > v25);
        } else {
            v25 = f32_fma(v24, v1, v25);
            v26 = !(v25 > 0.0f);
        }
        a1->f0xb0c_f32 = v25;
        if (!v26) {
            a1->f0xb0c_32 = 0;
            a1->f0xb08_32 = 0;
            v16 = 0;
            v17 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v16);
            return (void *)(((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1));
        }
    L_b31:
        v27 = f32_unordered(v25, 0.0f);
        if (f32_lessgreater(v25, 0.0f) || v27) {
            v16 = (uint128_t)as_u32(v13);
            v17 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v16);
            return (void *)(((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1));
        }
        a1->f0xb08_32 = 0;
        v16 = 0;
    }
    v17 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v16);
    return (void *)(((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1));
}

void sub_143cb0ef0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143cb0ef0_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_140264ac0_0 *v7;
    uint8_t local_1;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_144e6ea40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
                local_1 = 1;
                sub_140264ac0(v7, 0xa5d84038, &local_1, 2);
            }
        }
    }
    return;
}

int32_t sub_143cb0f80(struct s_14162a150_0 *a1)
{
    uint64_t v1;

    v1 = sub_143cae340(a1);
    if ((uint8_t)v1 != 0) {
        sub_14162a150(a1, 0);
        v1 = (uint32_t)v1;
    }
    return v1;
}
