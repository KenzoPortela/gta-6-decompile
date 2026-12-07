#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/text/text_140341e80.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7ca0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/task/ai_14173add0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf68c0.h"
#include "americas/src/sub_story/game/animation/animation_1420c0e70.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/renderer/renderer_142742180.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/script/script_143644890.h"
#include "americas/src/sub_story/game/peds/peds_143652f70.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/peds/peds_1442cda60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7a4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b7bb0.h"
#include "americas/src/sub_story/game/network/network_1458ddee0.h"
#include "americas/src/sub_story/game/audio/audio_1458f27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99580.h"

void sub_1442cdb60(struct s_141bd5590_0 *a1, struct s_1442cdb60_1 *a2, void *a3, struct s_1442cdb60_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    v1 = (void *)a6;
    v2 = (void *)a7;
    if (!(((v2 == NULL) | (v1 == NULL)) != 0)) {
        *(uint128_t *)&local_98[16] = *(uint128_t *)v2;
        *(uint128_t *)local_98 = *(uint128_t *)v1;
    } else {
        v3 = a5;
        local_68 = *(uint128_t *)(((char *)(a3)) + 48);
        sub_141bd5590(a1, ((struct s_140465aa0_0 *)(a2)), local_98, &local_68, v3);
    }
    v4 = a10;
    v5 = a9;
    v6 = a8;
    if (a2->f0x0_8 == 1) {
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        *(uint64_u *)local_98 = local_58;
    }
    sub_1442cdc70(a1, ((struct s_1442cdc70_1 *)(a2)), a4->f0x8_64, local_98, ((uint64_t)(a3)), v6, v5, v4);
    return;
}

void sub_1442cdc70(struct s_1442cdc70_0 *a1, struct s_1442cdc70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    struct s_1442cdc70_32 *v1;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v29, v30, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143;
    uint32_t v4, v34, v36;
    int64_t v7;
    struct s_1400e0270_0 *v27;
    uint8_t v28, v32;
    uint64_t v31, v33, v39, v144;
    struct s_1442cdc70_33 *v35;
    void *v38;
    uint8_t local_1b0[88];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = (struct s_1442cdc70_32 *)a6;
    sub_144e3ba40(a3, local_1b0);
    if (v1 == NULL) {
        v2 = *(uint128_t *)a4;
        *(uint64_u *)&local_1b0[8] = 0;
        *(uint64_u *)&local_1b0[16] = 0x3f800000;
        *(uint64_u *)&local_1b0[24] = 0x3f80000000000000;
        *(uint64_u *)&local_1b0[32] = 0;
        *(uint64_u *)&local_1b0[40] = 0x3f800000;
        *(uint64_u *)&local_1b0[48] = 0;
        v3 = 0;
    } else {
        v4 = a7;
        if (v4 == 0) {
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            *(uint128_t *)&local_1b0[8] = *(uint128_t *)(((char *)((void *)v1)) + 96);
        } else {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, local_1b0)   == 0), 0)) {
                v7 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_158)), v4);
                if (*(uint8_t *)local_158 == 0) {
                    v7 = 0xffffffff;
                } else {
                    v7 = *(uint32_u *)&local_158[4];
                }
            }
            sub_14012c540(((struct s_14007c4d0_32 *)(local_158)), v1, v7, 0);
            v8 = *(uint128_t *)local_158;
            v9 = *(uint32_u *)&local_158[12];
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v3 = *(uint128_t *)&local_158[16];
            v11 = v_fadd32x4(v8, v8);
            v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
            v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
            v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v19 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_158[32]);
            *(uint128_t *)&local_1b0[8] = v_shuffle32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v19, 0, 1, 2, 6);
            v5 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
            v6 = v_shuffle32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v19, 0, 1, 2, 4);
        }
        *(uint128_t *)&local_1b0[40] = v5;
        *(uint128_t *)&local_1b0[24] = v6;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)a4);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v5), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v6), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
        v25 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)&local_1b0[8]), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v23, 0, 2, 4, 6), v_shuffle32x4(v25, v23, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v24, v26, 0, 2, 4, 6), v_shuffle32x4(v24, v26, 1, 3, 5, 7));
        *(uint128_t *)a4 = v2;
    }
    v27 = ((struct s_14002cd70_41 *)(*(ptr_u *)local_1b0));
    v28 = a8;
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v2));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    local_e8 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    sub_1454060d0(((struct s_1400df830_32 *)(v27)), &local_e8);
    v32 = a2->f0x14_8;
    v33 = sub_1408989b0(((struct s_1400df830_32 *)(v27)), 2);
    if (v32 != 1) {
        if ((uint8_t)v33 != 0) {
            sub_140899670(((struct s_1400df830_32 *)(v27)), 2);
        }
    } else if ((uint8_t)v33 == 0) {
        v34 = a2->f0x20_32;
        v35 = (struct s_1442cdc70_33 *)sub_1400e0260(v27);
        v36 = v35->f0x40_32;
        local_128 = *(uint128_t *)(((char *)((void *)v35)) + 16);
        sub_140658fc0(&local_128, v36, local_f8);
        sub_140899410(local_1b0, 2, ((uint64_t)local_f8 & 0xffffffffffffff00) | 1, a2->f0x18_32, a2->f0x1c_32, ((uint64_t)(local_f8)), v34);
    }
    v37 = *(uint128_t *)(((char *)(a4)) + 16);
    v38 = (void *)a5;
    if (((v28 ^ 1) | (a1 == NULL)) == 0) {
        v39 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        if (v39 != 0) {
            sub_144fc5f60(((struct s_14002fb50_0 *)(v39 + 7536)), ((struct s_1400044d0_16 *)(local_158)));
            v37 = *(uint128_t *)local_158;
        }
    }
    v40 = *(uint128_t *)(((char *)(v38)) + 16);
    v41 = (uint32_t)v37;
    v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v40);
    v47 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v49 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v47));
    v50 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v51 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v48));
    v52 = rcpps(v50);
    v53 = v_fmuladd32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52));
    v54 = (uint32_t)v51;
    v55 = v_fmuladd32x4(v_fneg32x4(v49), v49, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = rsqrtps(v55);
    *(uint64_u *)&local_1b0[72] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_1b0[80] = 0x3fc90fdb3fc90fdb;
    v57 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v58 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v57), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v57));
    v59 = v_select32x4(v58, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55), v37, 1, 3), v_shuffle64x2(v37, v49, 1, 2), 2, 0, 6, 4), v_fmul32x4(v53, v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
    v60 = v_select32x4(v58, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v51, v49, 1, 3), v49, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0)));
    v61 = rcpps(v59);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v60);
    v63 = rcpps(v62);
    v64 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v65 = v_select32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v62);
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v64 & ((v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v65)));
    v69 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
    v70 = v_select32x4(v_fcmp_oeq32x4(v59, v69), v_select32x4(v_fcmp_olt32x4(0, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v69), v_fadd32x4(v68, v_select32x4(v_fcmp_olt32x4(v60, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v68));
    v71 = a2->f0x24_64;
    v72 = v_select32x4(v58, v70, v_shuffle32x4(v_fmul32x4(v50, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), 0, 0, 1, 6, 3));
    v73 = v_shuffle32x4(v70, v72, 0, 5, 2, 3);
    v74 = v_fmul32x4(u128(0xbc8efa35bc8efa35, 0xbc8efa35bc8efa35), v71);
    v75 = v_shuffle32x4(v72, v_select32x4(v_fcmp_olt32x4(v73, v74), v74, v_fmin_x86_32x4(v_fmul32x4(v71, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v73)), 4, 5, 2, 3);
    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v77 = v_shuffle32x4(v75, v75, 0, 1, 6, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v3))) & 7) != 0) {
        *(uint64_u *)&local_1b0[56] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1b0[64] = 0x7fffffff7fffffff;
        v78 = *(uint128_t *)&local_1b0[40];
        v79 = v_fmul32x4(v77, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v80 = v_ftosi_rtz32x4(v_fadd32x4(v79, (v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v81 = v_sitof32x4(v80);
        v82 = v_fmuladd32x4(v81, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v77, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v83 = v_fmul32x4(v82, v82);
        v84 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
        v85 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v86 = v80 & u128(0x100000001, 0x100000001);
        v87 = v_select32x4(v_eq32x4(v86, 0), v84, v85);
        v88 = v_select32x4(v_sub32x4(0, v86), v84, v85);
        v89 = v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0);
        v90 = *(uint128_t *)&local_1b0[24];
        v91 = v_select32x4(v89, v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
        v92 = *(uint128_t *)&local_1b0[8];
        v93 = v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = v_shuffle32x4(v92, v_shuffle32x4(v78, v90, 0, 5, 2, 3), 4, 5, 2, 3);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 6), v_shuffle32x4(v94, v94, 1, 2, 4, 5));
        v96 = v_fadd32x4(v95, v_shuffle32x4(v94, v94, 0, 1, 6, 4));
        v97 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v94, v95), v96, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = rsqrtps(v97);
        v99 = v_shuffle32x4(v_shuffle32x4(v78, v90, 4, 5, 2, 3), v92, 0, 5, 2, 3);
        v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
        v101 = v_shuffle32x4(v90, v90, 1, 1, 5, 5);
        v102 = v_shuffle32x4(v_shuffle32x4(v90, v92, 4, 5, 2, 3), v78, 2, 0, 5, 4);
        v103 = v_fadd32x4(v102, v100);
        v104 = v_fsub32x4(v102, v100);
        v105 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v97, v_fmul32x4(v98, v98)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98));
        v106 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
        v107 = (uint32_t)v105;
        v108 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
        v109 = (uint32_t)v78;
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
        v112 = (uint32_t)v_fcmp_olt32x4(0, v96);
        v113 = v_select32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v_shuffle32x4(v104, v97, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v101, v111) & v_fcmp_olt32x4(v110, v111), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v97, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v110, v101), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v108, v108, 1, 2), v97, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 2, 5, 4), v97, 4, 1, 2, 3)))));
        v114 = (uint32_t)v93;
        v115 = (uint32_t)v91;
        v116 = (uint32_t)v113;
        v117 = v_shuffle32x4(v91, v93, 2, 2, 6, 6);
        v118 = v_shuffle32x4(v93, v91, 2, 2, 6, 6);
        v119 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v91, v93, 1, 1, 5, 5), v_shuffle32x4(v114, v114, 0, 0, 0, 0)), v_shuffle32x4(v117, v117, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v93, v91, 1, 1, 5, 5)), v_shuffle32x4(v118, v118, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v120 = v119 ^ u128(0x8000000080000000, 0x8000000080000000);
        v121 = v_shuffle32x4(v120, v119, 0, 5, 2, 7);
        v122 = v_shuffle32x4(v120, v119, 4, 1, 2, 7);
        v123 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_shuffle32x4(v122, v122, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_shuffle64x2(v119, v120, 1, 2), v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v121, v121, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v119, v_shuffle32x4(v113, v113, 3, 3, 7, 7)))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
        v124 = v_fmul32x4(v123, v123);
        v125 = v_shuffle32x4(v123, v123, 3, 3, 7, 7);
        v126 = v_fmuladd32x4(v123, v125, v_fmul32x4(v_shuffle32x4(v123, v123, 1, 0, 4, 4), v_shuffle32x4(v123, v123, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v127 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v126, v126)));
        v128 = rsqrtps(v127);
        v129 = *(uint128_t *)&local_1b0[56];
        v130 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v126, v126, 1, 1, 5, 5) & v129);
        v131 = v_shuffle32x4(0, v130, 4, 1, 2, 3);
        v132 = v_select32x4(v131, v125, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v124, v_shuffle32x4(v124, v124, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v127), 0, 5, 2, 3));
        v133 = (uint32_t)v123;
        v134 = v_select32x4(v131, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v126);
        v135 = rcpps(v132);
        v136 = v_fmul32x4(v134, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135));
        v137 = rcpps(v136);
        v138 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v136 & v129);
        v139 = v132 ^ u128(0x8000000080000000, 0x8000000080000000);
        v140 = v_select32x4(v138, v_fmuladd32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000)), v137, v_fneg32x4(v137)), v136);
        v141 = v_fmul32x4(v140, v140);
        v142 = v_fmul32x4(v141, v141);
        v143 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v142, v142), v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v141, v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v138 & ((v136 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1b0[72]), v140)));
        local_108 = v_fmul32x4(v_select32x4(v130, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v132, v139), v_select32x4(v_fcmp_olt32x4(0, v134), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v132, v139), v_fadd32x4(v143, v_select32x4(v_fcmp_olt32x4(v134, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v143)));
        v144 = (uint64_t)&local_108;
    } else {
        local_118 = v77;
        v144 = (uint64_t)&local_118;
    }
    sub_145358920(((struct s_1400df830_32 *)(*(uint64_u *)local_1b0)), ((void *)(v144)));
    return;
}

int8_t sub_1442ce840(struct s_1442ce840_0 *a1)
{
    struct s_1442ce840_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_1442ce840_33 *v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1442ce840_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1442ce840_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b6;
            v7 = VCALL(v6, 0)(v6, 0xc5a55dbb);
            if ((uint8_t)v7 != 0) {
                return v6->f0x69_8;
            }
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        v1 = (struct s_1442ce840_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return 0;
}

uint128_t sub_1442ce8b0(struct s_1442ce8b0_0 *a1, struct s_1442ce8b0_1 *a2)
{
    struct s_1442ce8b0_32 *v1;
    uint32_t v2, v9, v10, v11, v17, v18, v19, v20, v21, v22;
    void *v3;
    uint64_t v4, v5;
    struct s_1442ce8b0_33 *v6;
    struct s_1442ce8b0_34 *v7;
    struct s_1442ce8b0_35 *v8;
    uint128_t v12;
    uint8_t v13;
    float v14;
    struct s_1442ce8b0_36 *v15;
    struct s_1442ce8b0_37 *v16;

    if (a1 != NULL) {
        v1 = (struct s_1442ce8b0_32 *)a1->f0x20_64;
        do {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b7;
            v3 = (void *)v1->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = ((struct s_1442ce8b0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xc5a55dbb)   != 0) goto L_b9;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        continue_b7:
            v1 = (struct s_1442ce8b0_32 *)v1->f0x28_64;
        } while (v1 != NULL);
    }
    v6 = NULL;
L_b9:
    v7 = (struct s_1442ce8b0_34 *)v6->f0x38_64;
    v8 = (struct s_1442ce8b0_35 *)v6->f0x40_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        v10 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 1)(v8);
            v11 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v12 = 0;
    } else {
        v13 = a2->f0x30_64;
        if ((v13 & 2) != 0) {
            v12 = v7->f0x224_32;
        } else {
            v14 = *(float_u *)(((char *)((void *)v7)) + ((uint32_t)((v13 & 0xc) == 0) << 5) + 516);
            if ((v13 & 4) != 0) {
                return (uint128_t)as_u32(v14);
            }
            v15 = (struct s_1442ce8b0_36 *)v6->f0x28_64;
            v16 = (struct s_1442ce8b0_37 *)v6->f0x30_64;
            if (__builtin_expect(!!(v16 == NULL), 1)) {
                v17 = v15->f0x40_32;
            } else {
                v18 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
                v19 = v15->f0x40_32;
                v20 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v16, 1)(v16);
                    v21 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                    if (v21 == 1) {
                        VCALL(v16, 2)(v16);
                        if (v19 > 5) {
                            return (uint128_t)as_u32(v14);
                        }
                        v17 = v19;
                        v22 = 42;
                        if (__builtin_expect(!!((v22 >> (v17 & 0x1f)) & 1), 1)) {
                            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.15f), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v14)), 0, 32));
                        } else {
                            v12 = (uint128_t)as_u32(v14);
                        }
                        return v12;
                    }
                    v17 = v19;
                } else {
                    v17 = v19;
                }
            }
            if (!(v17 > 5)) {
                v22 = 42;
                if (__builtin_expect(!!((v22 >> (v17 & 0x1f)) & 1), 0)) {
                    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.15f), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v14)), 0, 32));
                } else {
                    v12 = (uint128_t)as_u32(v14);
                }
            } else {
                v12 = (uint128_t)as_u32(v14);
            }
        }
    }
    return v12;
}

void sub_1442cea40(struct s_1442cea40_0 *a1, float a2, float a3, void *a4)
{
    void *v1, *v4;
    struct s_1442cea40_32 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    struct s_1442cea40_33 *v7;
    struct s_1442cea40_34 *v8;
    float v9, v10;

    v1 = (void *)(a1->f0x10_64 + 32);
    for (;;) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442cea40_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc5a55dbb)   == 0) goto continue_b5;
            v8 = (struct s_1442cea40_34 *)v7->f0x60_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                if (v8->f0x8_8 != 0) {
                    v9 = a3;
                } else {
                    v9 = 1.0f;
                }
                v10 = v8->f0xc_f32;
            } else {
                v9 = 1.0f;
                v10 = 0.0f;
            }
            *(float_u *)a4 = f32_fma(-a2, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), insert128(0x3f800000, as_u32(1.0f / v9), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), a1->f0x48_f32) * v10;
            return;
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b6:
        v1 = ((char *)((void *)v2)) + 40;
    }
}

int8_t sub_1442ceb30(struct s_1442ceb30_0 *a1, struct s_1442ceb30_1 *a2)
{
    struct s_1442ceb30_32 *v1;
    struct s_1442ceb30_33 *v2;
    uint32_t v3, v10, v11;
    void *v4;
    uint64_t v5, v6;
    struct s_1442ceb30_34 *v7;
    struct s_1442ceb30_35 *v8;
    uint8_t v9;

    v1 = (struct s_1442ceb30_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1442ceb30_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_141aa1d90_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc5a55dbb)   == 0) goto continue_b6;
                if ((v7->f0x68_8 & 4) != 0) goto L_b10;
                return 0;
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            v2 = (struct s_1442ceb30_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b10:
    v8 = (struct s_1442ceb30_35 *)a1->f0x40_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 0;
    } else {
        v10 = v8->f0x40_32;
        v11 = v10 & 0xfffffffb;
        v8 = (struct s_1442ceb30_35 *)(uint64_t)v10;
        v9 = (v10 == 3) | (v11 == 1);
    }
    return ((a2->f0x30_8 & 8) == 0) | v9;
}

int32_t sub_1442cebe0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint128_t v1, v2, v3, v4, v5, v14;
    uint64_t v6, v7, v8, v10, v17, v21, v23, v30;
    uint32_t v9, v22, v28;
    v256_t v11, v12, v13;
    void *v15, *v19, *v24, *v25;
    uint16_t v16;
    struct s_1442cebe0_33 *v18, *v20;
    uint8_t v26, v27;
    struct s_1442cebe0_35 *v29;
    uint64_t local_1028;
    uint64_t local_1020;
    uint64_t local_1018;
    uint64_t local_1008;
    uint8_t local_ff8[270];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint8_t local_ea8[32];
    uint8_t local_e88[40];
    uint8_t local_e60[1133];
    uint8_t local_9e8[272];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = *(uint128_t *)a4;
    local_1028 = (uint64_t)a1;
    local_1008 = 0;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint128_t *)local_ff8 = 0;
    *(uint128_u *)&local_ff8[10] = 0;
    *(uint8_t *)&local_ff8[31] = 0;
    *(uint32_u *)&local_2a8[568] = 0;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint64_u *)&local_ff8[48] = 0x3f800000;
    *(uint64_u *)&local_ff8[56] = 0;
    *(uint64_u *)&local_ff8[64] = 0x3f80000000000000;
    *(uint64_u *)&local_ff8[72] = 0;
    *(uint64_u *)&local_ff8[80] = 0;
    *(uint64_u *)&local_ff8[88] = 0x3f800000;
    *(uint128_t *)&local_ff8[96] = 0;
    *(uint64_u *)&local_ff8[112] = 0x3f800000;
    *(uint64_u *)&local_ff8[120] = 0;
    *(uint64_u *)&local_ff8[128] = 0x3f80000000000000;
    *(uint64_u *)&local_ff8[136] = 0;
    *(uint64_u *)&local_ff8[144] = 0;
    *(uint64_u *)&local_ff8[152] = 0x3f800000;
    *(uint128_t *)&local_ff8[160] = 0;
    *(uint64_u *)&local_ff8[176] = 0x3f800000;
    *(uint64_u *)&local_ff8[184] = 0;
    *(uint64_u *)&local_ff8[192] = 0x3f80000000000000;
    *(uint64_u *)&local_ff8[200] = 0;
    *(uint64_u *)&local_ff8[208] = 0;
    *(uint64_u *)&local_ff8[216] = 0x3f800000;
    *(uint128_t *)&local_ff8[224] = 0;
    *(uint8_t *)&local_ff8[240] = 0;
    *(uint128_u *)&local_ff8[244] = 0;
    *(uint32_u *)&local_ff8[260] = 0;
    *(uint32_u *)&local_ff8[264] = 8;
    *(uint16_u *)&local_ff8[268] = 0;
    *(uint8_t *)&local_ff8[30] = 11;
    sub_14086ba80(((struct s_140095710_0 *)(local_e88)));
    if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
        v6 = (uint64_t)local_8d8;
        v7 = (uint64_t)local_e88;
        v8 = 1456;
    } else {
        v9 = *(uint32_u *)&local_e88[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_e88;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8d8[32] = v9;
            }
            memcpy(local_8b0, local_e60, v10);
            *(uint32_u *)&local_8d8[36] = v9;
        }
        v11 = *(v256_u *)&local_e60[1024];
        v13 = *(v256_u *)&local_e60[1088];
        v12 = *(v256_u *)&local_e60[1056];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_e60[1101];
        *(v256_u *)&local_8b0[1088] = v13;
        *(v256_u *)&local_8b0[1056] = v12;
        *(v256_u *)&local_8b0[1024] = v11;
        v6 = (uint64_t)local_438;
        v7 = (uint64_t)local_9e8;
        v8 = 272;
    }
    memcpy(((void *)(v6)), ((void *)(v7)), v8);
    *(ptr_u *)local_8d8 = local_438;
    v14 = *(uint128_t *)a3;
    *(uint128_t *)local_ea8 = *(uint128_t *)a2;
    *(uint128_t *)&local_ea8[16] = v14;
    v15 = (void *)sub_144febb80(local_8d8);
    local_ed8 = 0;
    local_ec8 = v_fmul32x4(v_fmul32x4(v1, u128(0xbf400000bf400000, 0xbf400000bf400000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5));
    sub_14086bb70(v15, local_ea8, &local_ec8, &local_ed8);
    *(uint128_t *)local_e88 = 0;
    *(uint64_u *)&local_e88[16] = 0;
    *(ptr_u *)&local_438[376] = local_e88;
    *(uint64_u *)&local_e88[24] = 0xaffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    sub_144ec6720();
    v16 = *(uint16_u *)&local_e88[28];
    v17 = (uint32_t)v16 << 6;
    v18 = (struct s_1442cebe0_33 *)sub_144f97130(v17);
    if (__builtin_expect(!!(v16 != 0 && v18 != NULL), 1)) {
        v19 = ((char *)((void *)v18)) + v17;
        v20 = v18;
        do {
            *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v20 = v256(0, 0, 0, 0);
            v20->f0x20_64 = 0xffffffff00000000;
            v20->f0x28_16 = 0xffff;
            v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
        } while (v20 != v19);
    }
    *(ptr_u *)local_e88 = v18;
    sub_144ec6670();
    *(uint8_t *)&local_e88[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_e88)), *(uint16_u *)&local_e88[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e88;
    local_1008 = *(uint64_u *)&local_438[376];
    memcpy(local_ff8, v15, 272);
    v21 = local_1028;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    *(uint64_u *)&local_8b0[1096] = 0x4002084;
    *(uint8_t *)&local_8b0[1124] = 14;
    *(uint64_u *)&local_8b0[1112] = 0xc0000;
    local_1018 = 0;
    local_1020 = ((uint64_t)(sub_140bdcb00(((void *)(v21)), ((uint64_t)(sub_1405d7ca0)), 0, &local_1018)));
    sub_1451ae500(((struct s_140095710_0 *)(local_8d8)), &local_1020);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0) {
        v22 = 0;
    } else {
        v23 = a6;
        v24 = (void *)a5;
        sub_140ab4810(&local_1008, ((struct s_14031f560_33 *)(&local_1020)));
        v25 = *(ptr_u *)local_e88;
        local_ee8 = *(uint128_t *)a4;
        if ((uint8_t)sub_1442cf290(((struct s_140181530_1 *)(&local_1020)), v25, &local_ee8, v24, v23) == 0) {
            v22 = 0;
        } else {
            v26 = a7;
            v27 = a8;
            if ((v26 | v27) != 1) {
                v22 = 1;
            } else {
                v28 = a9;
                v29 = (struct s_1442cebe0_35 *)local_1028;
                local_eb8 = *(uint128_t *)a2;
                if ((uint8_t)sub_1442cf540(((void *)(v29->f0x10_64)), ((struct s_140181530_1 *)(&local_1020)), local_e88, v26, v27, ((uint64_t)(v24)), ((uint64_t)(&local_eb8)), v28) == 0) {
                    v22 = 0;
                } else {
                    v22 = 1;
                }
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e88)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v30 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v30 && v30 != 0), 0)) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v22;
}

void *sub_1442cf190(void *a1)
{
    void *v1, *v4;
    struct s_1442cf190_32 *v2;
    uint32_t v3, v10, v11, v12, v13, v16, v17;
    uint64_t v5, v6, v14;
    struct s_1442cf190_33 *v7;
    struct s_1442cf190_34 *v8;
    struct s_1442cf190_35 *v9;
    struct s_1442cf190_36 *v15;

    v1 = ((char *)(a1)) + 32;
    for (;;) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442cf190_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc5a55dbb)   == 0) goto continue_b5;
            v8 = (struct s_1442cf190_34 *)v7->f0x38_64;
            v9 = (struct s_1442cf190_35 *)v7->f0x40_64;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                v11 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (__builtin_expect(!!(v11 == 1), 0)) {
                    VCALL(v9, 1)(v9);
                    v12 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                }
            }
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v13 = v8->f0x328_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = v15->f0x30_32;
                        v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        return (void *)((((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
                    }
                }
            }
            return NULL;
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b6:
        v1 = ((char *)((void *)v2)) + 40;
    }
}

int8_t sub_1442cf290(struct s_1442cf290_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v8, *v17, *v18;
    int32_t v2, v14, v16;
    uint128_t v3, v4, v9, v10, v11, v12, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    int64_t v7;
    uint64_t v13;
    float v19, v20;
    uint16_t v30;

    v1 = (void *)a5;
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)a3;
        v5 = (void *)a1->f0x0_64;
        v6 = (void *)a1->f0x8_64;
        v7 = (uint64_t)v2 << 6;
        v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = 0;
        v3 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(a2)) + v13 + 32);
            v17 = ((char *)(v8)) + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(((char *)(v17)) + 8) != (uint16_t)(v16 >> 16) || *(uint64_u *)v17 == 0) goto continue_b7;
            v18 = ((char *)(v6)) + v13;
            if (*(uint32_u *)(((char *)(v18)) + 32) == 0) goto continue_b7;
            v19 = *(float_u *)(((char *)(v18)) + 52);
            v20 = *(float_u *)(((char *)(v18)) + 56);
            v21 = (uint128_t)as_u32(v20 - v19);
            v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 16));
            v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v22, v4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                v25 = *(uint128_t *)(((char *)(v5)) + 48);
                v26 = *(uint128_t *)(((char *)(v5)) + 96);
                v27 = *(uint32_u *)(((char *)(v18)) + 48);
                v28 = *(uint128_t *)(((char *)(v5)) + 64);
                v29 = *(uint128_t *)(((char *)(v5)) + 80);
                v14 = v14 + 1;
                v30 = *(uint16_u *)(((char *)(v18)) + 60);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v18)) + 62),   &v31);
                __unknown("unlifted vcvtph2ps",   v30,   &v32);
                v33 = (uint32_t)v31;
                v34 = *(uint32_u *)(((char *)(v18)) + 44);
                v35 = (uint32_t)v32;
                v3 = v_fadd32x4(v22, v3);
                v15 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v26))), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26)))), v15);
            }
        continue_b7:
            v13 = v13 + 64;
        } while ((uint64_t)v7 != v13);
        if (v14 != 0) {
            v36 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v14);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = rcpps(v37);
            *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v15);
        }
    }
    v39 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v41) > 0.0f)) {
        v42 = 0;
    } else {
        v43 = rsqrtps(v41);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v3);
    }
    *(uint128_t *)v1 = v42;
    return as_f32((uint32_t)v41) > 0.0f;
}

int8_t sub_1442cf540(void *a1, struct s_1442cf540_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v2, *v5, *v30, *v31, *v32, *v34, *v40, *v42, *v102, *v104, *v105, *v107;
    struct s_1442cf540_32 *v3;
    uint32_t v4, v11, v12, v13, v14, v18, v19, v20, v23, v24, v25, v39, v43, v128;
    uint64_t v6, v7, v15, v17, v33, v36, v103, v106;
    struct s_1442cf540_33 *v8;
    struct s_1442cf540_34 *v9;
    struct s_1442cf540_35 *v10;
    struct s_1442cf540_37 *v16;
    uint128_t v21, v27, v28, v29, v35, v44, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v65, v66, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v82, v83,
        v84, v85, v86, v87, v88, v89, v93, v94, v95, v96, v97, v98, v99, v100, v101, v108, v109, v110,
        v111, v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;
    struct s_1442cf540_38 *v22;
    bool v26, v50;
    float v37, v38, v41, v63, v64, v67, v68, v81, v90, v91, v92, v127;
    uint16_t v51, v115;
    uint8_t v75, v129;
    uint8_t local_13d;
    uint32_t local_13c;
    uint8_t local_138[64];
    uint128_t local_f8;

    v1 = (void *)a7;
    local_13d = a4;
    v2 = ((char *)(a1)) + 32;
    for (;;) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442cf540_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc5a55dbb)   == 0) goto continue_b5;
            v9 = (struct s_1442cf540_34 *)v8->f0x38_64;
            v10 = (struct s_1442cf540_35 *)v8->f0x40_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
                v12 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 1)(v10);
                    v13 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                }
            }
            v14 = v9->f0x328_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 64);
                    v17 = v14;
                } else {
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    if (((v18 >> 17) & 0x3ff) != v14 >> 22) {
                        *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 64);
                        v17 = v14;
                    } else {
                        v19 = v16->f0x30_32;
                        if ((v18 & v19) != v19) {
                            *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 64);
                            v17 = v14;
                        } else if (v16->f0x0_64 == 0) {
                            *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 64);
                            v17 = v14;
                        } else {
                            local_f8 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                            sub_141b40fc0(v14, v9->f0x330_64, ((struct s_140005a50_0 *)(local_138)), &local_f8);
                            v20 = v9->f0x328_32;
                            v15 = v20 & 0x1ffff;
                            v17 = v20;
                        }
                    }
                }
            } else {
                *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 64);
                v17 = v14;
            }
            v21 = *(uint128_t *)local_138;
            if (__builtin_expect(!!((uint32_t)v15 != 0x1ffff), 0)) {
                v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v17 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) {
                    *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 48);
                } else {
                    v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(uint32_t)v15 << 2));
                    if (((v23 >> 17) & 0x3ff) != (uint32_t)v17 >> 22) {
                        *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 48);
                    } else {
                        v24 = v22->f0x30_32;
                        if ((v23 & v24) != v24) {
                            *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 48);
                        } else if (v22->f0x0_64 == 0) {
                            *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 48);
                        } else {
                            local_f8 = *(uint128_t *)(((char *)((void *)v9)) + 96);
                            sub_1417b1710(v17, v9->f0x330_64, ((struct s_140005a50_0 *)(local_138)), &local_f8);
                        }
                    }
                }
            } else {
                *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v9)) + 48);
            }
            v25 = a2->f0x10_32;
            v26 = v25 == 0;
            if (v26) {
                v27 = 0;
                v28 = 0;
                v29 = 0;
            } else {
                v30 = *(ptr_u *)a3;
                v31 = (void *)a2->f0x0_64;
                v32 = (void *)a2->f0x8_64;
                v33 = (uint64_t)v25 << 6;
                v34 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                *(uint128_t *)&local_138[32] = *(uint128_t *)local_138;
                v35 = *(uint32_u *)&local_138[8];
                *(uint128_t *)&local_138[48] = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                *(uint128_t *)&local_138[16] = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                v36 = 0;
                v37 = -100000000.0f;
                v29 = 0;
                v27 = 0;
                v38 = 100000000.0f;
                v28 = 0;
                for (;;) {
                    v39 = *(uint32_u *)(((char *)(v30)) + v36 + 32);
                    v40 = ((char *)(v34)) + ((uint32_t)(uint16_t)v39 << 4);
                    if (*(uint16_u *)(((char *)(v40)) + 8) == (uint16_t)(v39 >> 16)) {
                        v41 = as_f32(a8);
                        if (__builtin_expect(!!(*(uint64_u *)v40 != 0), 1)) {
                            v42 = ((char *)(v32)) + v36;
                            v43 = *(uint32_u *)(((char *)(v42)) + 32);
                            local_13c = as_u32(v37);
                            if (__builtin_expect(!!(v43 != 0), 1)) {
                                v44 = *(uint128_t *)(((char *)(v31)) + 48);
                                v45 = *(uint128_t *)(((char *)(v31)) + 96);
                                v46 = *(uint128_t *)(((char *)(v31)) + 64);
                                v47 = *(uint32_u *)(((char *)(v42)) + 52);
                                v48 = *(uint128_t *)(((char *)(v31)) + 80);
                                v49 = *(uint32_u *)(((char *)(v42)) + 56);
                                v50 = f32_unordered(v41, -1.0f);
                                v51 = *(uint16_u *)(((char *)(v42)) + 62);
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v42)) + 60),   &v52);
                                v53 = *(uint32_u *)(((char *)(v42)) + 44);
                                v54 = *(uint32_u *)(((char *)(v42)) + 48);
                                v55 = (uint32_t)v52;
                                v56 = v_fmuladd32x4(v48, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v45)));
                                __unknown("unlifted vcvtph2ps",   v51,   &v57);
                                v58 = (uint32_t)v57;
                                v59 = v_fmuladd32x4(v48, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v45)));
                                v60 = *(uint128_t *)v1;
                                if (f32_lessgreater(v41, -1.0f) || v50) {
                                    v61 = v_fsub32x4(v56, v60);
                                    v62 = v_fmul32x4(v61, v61);
                                    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                                    v64 = as_f32(rsqrtss(as_u32(v63)));
                                    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * v63, 0.5f), v64, v64) * v63)) > v41) break;
                                    v65 = v_fsub32x4(v59, v60);
                                    v66 = v_fmul32x4(v65, v65);
                                    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                                    v68 = as_f32(rsqrtss(as_u32(v67)));
                                    if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(-0.5f, v68 * v68 * v67, 0.5f), v68, v68) * v67)) > v41), 1)) {
                                        v69 = v_fsub32x4(v59, v56);
                                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                        v73 = rsqrtps(v72);
                                        v74 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v_fmul32x4(v69, v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0)), v56);
                                        v75 = 1;
                                    } else {
                                        v74 = v59;
                                        v75 = 0;
                                    }
                                } else {
                                    v74 = v59;
                                    v75 = 0;
                                }
                                v76 = v_shuffle64x2(v27, v27, 1, 2);
                                v77 = insert128(v76, as_u32(as_f32((uint32_t)v76) + 0.01f), 0, 32);
                                if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v77, v_shuffle64x2(v56, v56, 1, 2)) & (uint32_t)v_fcmp_olt32x4(v77, v_shuffle64x2(v74, v74, 1, 2))) & 1) != 0), 0)) {
                                    v27 = v56;
                                }
                                v78 = v_fsub32x4(v56, v_shuffle32x4(v60, *(uint128_u *)&local_138[48], 0, 1, 6, 7));
                                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                                if (__builtin_expect(!!(v38 > v81), 0)) {
                                    v28 = v56;
                                }
                                if (v75 != 0) break;
                                v82 = v_fsub32x4(*(uint128_t *)&local_138[32], v56);
                                v83 = v_fmul32x4(v82, v82);
                                v84 = v_shuffle32x4(v83, 0, 0, 1, 2, 7);
                                v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                v88 = rsqrtps(v87);
                                v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v_fmul32x4(v82, *(uint128_u *)&local_138[16]));
                                v90 = as_f32(local_13c);
                                v91 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)))), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)));
                                if (!(v91 > v90)) {
                                    v56 = v29;
                                }
                                v92 = f32_max_x86(v91, v90);
                                v93 = v_fsub32x4(*(uint128_t *)&local_138[32], v59);
                                v94 = v_fmul32x4(v93, v93);
                                v95 = v_shuffle32x4(v94, 0, 0, 1, 2, 7);
                                v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                v99 = rsqrtps(v98);
                                v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v_fmul32x4(v93, *(uint128_u *)&local_138[16]));
                                v101 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)))), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
                                if (!(as_f32((uint32_t)v101) > v92)) {
                                    v59 = v56;
                                }
                                v37 = f32_max_x86(as_f32((uint32_t)v101), v92);
                                v29 = v59;
                                v38 = f32_min_x86(v81, v38);
                                goto continue_b35;
                            }
                            v37 = as_f32(local_13c);
                        }
                    }
                continue_b35:
                    v36 = v36 + 64;
                    if (v33 == v36) break;
                }
            }
            if (__builtin_expect(!!(local_13d != 0), 1)) {
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) != 0), 1)) {
                    v102 = (void *)a6;
                    v29 = v_shuffle32x4(v28, v28, 0, 1, 6, 6);
                    *(uint128_t *)v102 = v29;
                    if (v26) {
                        v103 = v25;
                        *(uint128_t *)v102 = v29;
                        return 1;
                    }
                    v104 = (void *)a2->f0x0_64;
                    v105 = (void *)a2->f0x8_64;
                    v103 = (uint64_t)v25 << 6;
                    v106 = 0;
                    do {
                        v107 = ((char *)(v105)) + v106;
                        if (*(uint32_u *)(((char *)(v107)) + 32) == 0) goto continue_1442cfc25;
                        v108 = *(uint128_t *)(((char *)(v104)) + 48);
                        v109 = *(uint128_t *)(((char *)(v104)) + 96);
                        v110 = *(uint32_u *)(((char *)(v107)) + 48);
                        v111 = *(uint128_t *)(((char *)(v104)) + 64);
                        v112 = *(uint32_u *)(((char *)(v107)) + 56);
                        v113 = *(uint128_t *)(((char *)(v104)) + 80);
                        v114 = *(uint32_u *)(((char *)(v107)) + 52);
                        v115 = *(uint16_u *)(((char *)(v107)) + 60);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v107)) + 62),   &v116);
                        v117 = (uint32_t)v116;
                        __unknown("unlifted vcvtph2ps",   v115,   &v118);
                        v119 = *(uint32_u *)(((char *)(v107)) + 44);
                        v120 = (uint32_t)v118;
                        v121 = v_fmuladd32x4(v113, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v108, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v109)));
                        v122 = v_fsub32x4(v_fmuladd32x4(v113, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v109))), v121);
                        v123 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fadd32x4(v29, v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121), v122), 0, 0, 1, 2, 7);
                        v124 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                        v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                        v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                        v127 = as_f32((uint32_t)v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))));
                        if (!(0.0f > v127) && !(v127 > 1.0f)) {
                            v29 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v127), (uint128_t)as_u32(v127), 0, 0, 0, 0), v122, v121);
                            *(uint128_t *)v102 = v29;
                            return 1;
                        }
                    continue_1442cfc25:
                        v106 = v106 + 64;
                    } while (v103 != v106);
                    *(uint128_t *)v102 = v29;
                    return 1;
                }
            }
            v102 = (void *)a6;
            if (a5 != 0) {
                v128 = movemask32x4(v_fcmp_oeq32x4(v29, 0));
                v129 = ~(uint8_t)v128;
                if ((v129 & 7) != 0) {
                    v103 = ((uint64_t)v128 & 0xffffffffffffff00) | v129;
                    *(uint128_t *)v102 = v29;
                    return 1;
                }
            }
            return 0;
        continue_b5:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b6:
        v2 = ((char *)((void *)v3)) + 40;
    }
}

struct class_1465d6e40 *sub_1442cfd90(void)
{
    struct class_1465d6e40 *v1;

    v1 = (struct class_1465d6e40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1465d6e40_vtbl *)((void *)&g_1465d6e40));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        sub_1458f27e0(((struct s_1458f27e0_0 *)(((char *)((void *)v1)) + 32)));
    }
    return v1;
}

uint64_t class_1465d6e40::vf1(void *a2)
{
    struct s_1442cfde0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ccae0 *)((struct class_1465ccae0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465d6e40__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x7249f72b);
}

void *class_1465d6e40__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7249f72b;
    return a2;
}

struct class_1465ccae0 *class_1465ccae0::ctor(struct class_1465d6e40 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465ccae0_vtbl *)((void *)&g_1465ccae0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56)));
    this->f0x50_8 = this->f0x50_8 & 0xfe;
    return this;
}

int8_t class_1465ccae0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x816b3d52) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465ccae0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x816b3d52;
    return a2;
}

struct class_1465ccae0 *class_1465ccae0::vf3(uint32_t a2)
{
    struct s_1442cff40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465ccae0::vf4()
{
    struct s_1442d0010_32 *v1;
    struct s_1442d0010_33 *v2;
    uint32_t v3, v11, v12, v13, v18;
    void *v4, *v10, *v19;
    uint64_t v5, v6, v8, v16, v20, v21;
    struct s_1442d0010_34 *v7;
    struct s_1442d0010_35 *v9;
    struct s_1442d0010_36 *v14;
    uint128_t v15;
    struct s_1442d0010_37 *v17;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_50[32];

    sub_140bdc940(this);
    local_90 = 0;
    local_98 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442d08a0)), 0, &local_90)));
    sub_143652f70(((void *)(this->f0x10_64)), &local_98, 0);
    v1 = (struct s_1442d0010_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442d0010_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442d0010_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc5a55dbb)   == 0) goto continue_b6;
            v8 = v7->f0x28_64;
            v9 = (struct s_1442d0010_35 *)v7->f0x30_64;
            if (v9 == NULL) {
                this->f0x30_64 = v8;
                v10 = ((char *)((void *)this)) + 48;
            } else {
                v11 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                this->f0x30_64 = v8;
                v12 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v12 != 1) {
                    v10 = ((char *)((void *)this)) + 48;
                } else {
                    VCALL(v9, 1)(v9);
                    v13 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v13 != 1) {
                        v10 = ((char *)((void *)this)) + 48;
                    } else {
                        VCALL(v9, 2)(v9);
                        v10 = ((char *)((void *)this)) + 48;
                    }
                }
            }
            if ((uint8_t)sub_141aa20e0(((struct s_141aa20e0_0 *)(*(uint64_u *)v10))) == 0) {
                return;
            }
            if (sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))) == 0) {
                return;
            }
            sub_1442d0990(this);
            v14 = (struct s_1442d0010_36 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_88 = (void *)sub_1442d0a90;
            *(uint32_u *)&local_88[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), this, 0, local_88, 16);
            *(ptr_u *)&local_50[24] = (void *)sub_1403b5120;
            v15 = *(uint128_u *)local_50;
            v16 = *(uint64_u *)&local_50[24];
            *(uint64_u *)&local_78[24] = v16;
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
            *(uint128_u *)local_78 = v15;
            sub_140a53050(((struct s_14020d810_34 *)(v14->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56)), 0xe6ba3045, local_78, 1, 0);
            v17 = (struct s_1442d0010_37 *)this->f0x8_64;
            v18 = v17->f0x14_32;
            if (v18 == 0) {
                sub_1442d0230(this, 0);
                return;
            }
            v19 = (void *)v17->f0x18_64;
            v20 = (uint64_t)v18 * 60;
            v21 = 0;
            while (*(uint8_t *)(((char *)(v19)) + v21 + 8) != 1) {
                v21 = v21 + 60;
                if (v20 == v21) {
                    sub_1442d0230(this, 0);
                    return;
                }
            }
            this->f0x50_8 = this->f0x50_8 | 1;
            sub_1442d0230(this, 0);
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442d0010_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

uint64_t class_1465ccae0::vf6()
{
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56)));
}

void class_1465ccae0::vf11()
{
    if ((uint8_t)sub_141aa20e0(((struct s_141aa20e0_0 *)(this->f0x30_64))) == 0) {
        return;
    }
    sub_1442d0230(this, 0); return;
}

void sub_1442d0230(struct s_1442d0230_0 *a1, uint64_t a2)
{
    struct s_1442d0230_32 *v1;
    struct s_1442d0230_33 *v2;
    struct s_1442d0230_34 *v3;
    uint32_t v4, v16, v20, v21, v22, v30, v33, v34;
    void *v5, *v10, *v14, *v23;
    uint64_t v6, v7, v12, v13, v17, v31, v39;
    struct s_1442d0230_35 *v8;
    struct s_1442d0230_37 *v9;
    uint128_t v11, v25, v26, v27, v28, v29, v35, v37, v38;
    struct s_1442cdb60_3 *v15;
    struct s_1442d0230_38 *v18;
    struct s_1442d0230_39 *v19;
    v256_t v24;
    struct s_1442d0230_40 *v32;
    struct s_1442d0230_41 *v36;
    struct s_1442d0230_42 *v40;
    uint8_t v41;
    uint128_t local_150;
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (struct s_1442d0230_32 *)a1->f0x10_64;
    local_120 = (uint64_t)a1;
    *(uint64_u *)&local_108[40] = a2;
    v2 = (struct s_1442d0230_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1442d0230_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442d0230_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc5a55dbb)   == 0) goto continue_b6;
            v9 = ((struct s_14003eee0_32 *)(*(ptr_u *)(local_120 + 8)));
            if (__builtin_expect(!!((v8->f0x68_8 & 2) == 0), 0)) {
                sub_1442d0700(((struct s_1442d0700_0 *)(local_120)), v2, v8, v9);
                return;
            }
            if (__builtin_expect(!!(v9->f0x14_32 == 0), 0)) {
                sub_1442d0700(((struct s_1442d0700_0 *)(local_120)), v2, v8, v9);
                return;
            }
            *(ptr_u *)&local_108[32] = v9;
            v10 = ((char *)((void *)v2)) + 64;
            *(ptr_u *)&local_108[24] = v10;
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = 16;
            v13 = 0;
            do {
                v14 = (void *)(v9->f0x18_64 + v12);
                v15 = (struct s_1442cdb60_3 *)sub_1401ef860(((struct s_1401ef860_0 *)(v8->f0x48_64)), ((char *)(v14)) - 16);
                if (v15 == NULL) goto continue_b34;
                v16 = *(uint32_u *)(((char *)(v14)) - 12);
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0), 1)) {
                    v17 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2, __noarg, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_c8)), v16);
                    if (*(uint8_t *)local_c8 == 0) {
                        v17 = 0xffffffff;
                    } else {
                        v17 = *(uint32_u *)&local_c8[4];
                    }
                }
                sub_1442d0630(&local_d8, ((struct class_1462e6510 *)(v2)), ((struct class_146696f80 *)(*(uint8_t *)(((char *)(v14)) - 8) != 0 ? *(uint64_u *)&local_108[40] : 0)), v17);
                v18 = (struct s_1442d0230_38 *)v8->f0x38_64;
                v19 = (struct s_1442d0230_39 *)v8->f0x40_64;
                if (v19 != NULL) {
                    v20 = atomic_add32((uint64_t)&v19->f0x8_32, 1);
                    v21 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
                    if (v21 == 1) {
                        VCALL(v19, 1)(v19);
                        v22 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                        if (v22 == 1) {
                            VCALL(v19, 2)(v19);
                        }
                    }
                }
                v23 = *(ptr_u *)&local_108[24];
                v24 = *(v256_u *)v23;
                *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)(v23)) + 16);
                *(v256_u *)local_c8 = v24;
                sub_145404590(v2->f0x9c_32, local_108);
                v25 = (uint128_t)as_u32(*(float_u *)(((char *)(v14)) - 4) * *(float_u *)&g_14abbef4c);
                v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_108);
                v27 = (uint32_t)v26;
                v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v10)));
                if (v18 == NULL) {
                    v29 = local_d8;
                } else {
                    v30 = v18->f0x328_32;
                    v31 = (uint64_t)v30 & 0x1ffff;
                    if (v31 != 0x1ffff) {
                        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                        if (v32 != NULL) {
                            v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                            if (((v33 >> 17) & 0x3ff) == v30 >> 22 && (v34 = v32->f0x30_32, (v33 & v34) == v34) && v32->f0x0_64 != 0) {
                                *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v18)) + 96);
                                sub_1417b1710(v30, v18->f0x330_64, ((struct s_140005a50_0 *)(local_118)), local_108);
                                goto L_1442d0523;
                            }
                        }
                    }
                    v29 = *(uint128_t *)(((char *)((void *)v18)) + 48);
                }
                *(uint128_t *)local_118 = v29;
            L_1442d0523:
                v35 = *(uint32_u *)&local_118[8];
                v36 = (struct s_1442d0230_41 *)local_120;
                v9 = ((struct s_14003eee0_32 *)(*(ptr_u *)&local_108[32]));
                v37 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), local_d8, 4, 5, 2, 3), (uint128_t)(uint64_t)v28);
                v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v37));
                v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
                v40 = (struct s_1442d0230_42 *)v36->f0x30_64;
                if (v40 == NULL) {
                    v41 = 0;
                } else {
                    v41 = (v40->f0x350_8 & 8) >> 3;
                }
                local_150 = 0;
                sub_1442cdb60(v2, ((struct s_1400032a0_0 *)(v14)), local_c8, v15, v41, __unset(stack_30), __unset(stack_38), 0, 0, 0);
            continue_b34:
                v13 = v13 + 1;
                v12 = v12 + 60;
            } while (v13 < v9->f0x14_32);
            sub_1442d0700(((struct s_1442d0700_0 *)(local_120)), v2, v8, v9);
            return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442d0230_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

void sub_1442d0630(void *a1, struct class_1462e6510 *a2, struct s_1442d0630_2 *a3, uint32_t a4)
{
    void *v1;
    struct s_1442d0630_32 *v2;
    struct s_1442d0630_33 *v3;
    uint64_t v4, v5;
    struct s_1442d0630_34 *v6;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    if (a3 != NULL) {
        v1 = (void *)class_1462e68f0__vf43();
        v2 = (struct s_1442d0630_32 *)class_1462e6510__vf36(a2);
        v3 = (struct s_1442d0630_33 *)v2->f0x80_64;
        v4 = v2->f0xa8_64;
        if (v3 == NULL) {
            v5 = 0;
        } else {
            v5 = v3->f0x40_64;
        }
        *(uint64_u *)local_38 = v5;
        *(uint64_u *)&local_38[8] = v4;
        v6 = (struct s_1442d0630_34 *)sub_144e8b220(((void *)(a3->f0x0_64)), ((void *)(a3->f0x8_64)), a4);
        if (v1 == NULL) {
            sub_1402a2b00(a3, a1, a4);
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0xf791a95f, v6->f0x1c_32, local_38, local_3c)   != 0) {
            sub_1402a2b00(a3, a1, a4);
            return;
        }
    }
    sub_144fb4f10(((struct class_146699e40 *)(class_1462e6510__vf21(a2))), a1, a4);
    return;
}

void sub_1442d0700(struct s_1442d0700_0 *a1, struct s_140d61400_0 *a2, struct s_1442d0700_2 *a3, void *a4)
{
    v256_t v1, v2, v8;
    struct s_1442d0700_32 *v3;
    struct s_1442d0700_33 *v4;
    uint32_t v5, v6, v7;
    uint128_t v9, v10, v11;
    uint64_t v12;
    struct s_1442d0700_34 *v13;
    uint8_t v14;
    struct s_1401ef860_0 *v15;
    uint128_t local_e0;
    uint8_t local_b8[16];
    uint8_t local_a8[64];
    uint8_t local_68[44];
    uint8_t local_38[12];

    sub_140d61370(local_b8, a2);
    v1 = *(v256_u *)(((char *)(a4)) + 32);
    v2 = *(v256_u *)(((char *)(a4)) + 44);
    *(v256_u *)&local_68[12] = v2;
    *(v256_u *)local_68 = v1;
    v3 = (struct s_1442d0700_32 *)a3->f0x38_64;
    v4 = (struct s_1442d0700_33 *)a3->f0x40_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 1)(v4, trunc128_256(v2));
            v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    if (v3 != NULL) {
        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 224);
        sub_1417b1710(v3->f0x328_32, v3->f0x330_64, ((struct s_140005a50_0 *)(local_38)), local_a8);
        *(float_u *)&local_b8[8] = f32_min_x86(*(float_u *)&local_b8[8], *(float_u *)&local_38[8]);
    }
    v8 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_a8 = v8;
    v9 = *(uint128_t *)local_b8;
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
    v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
    v13 = (struct s_1442d0700_34 *)a1->f0x30_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = (v13->f0x350_8 & 8) >> 3;
    }
    v15 = (struct s_1401ef860_0 *)a3->f0x48_64;
    local_e0 = 0;
    sub_141aa2750(a2, ((struct s_1400032a0_0 *)(local_68)), local_a8, v15, v14, __unset(stack_30), __unset(stack_38), 0, 0, 0);
    return;
}

int8_t sub_1442d08a0(struct s_1442d08a0_0 *a1)
{
    struct s_1442d08a0_32 *v1;
    struct class_1462e6510 *v2;
    struct s_1442d08a0_33 *v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7;
    uint8_t local_3b58[15124];

    __chkstk();
    if ((uint8_t)sub_141aa20e0(((struct s_141aa20e0_0 *)(a1->f0x30_64))) == 0) {
        return 0;
    }
    v1 = (struct s_1442d08a0_32 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1442d08a0_33 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v8 == NULL) goto continue_b8;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc5a55dbb)   != 0), 1)) {
                *(uint32_u *)&local_3b58[2312] = 0;
                *(uint32_u *)&local_3b58[15120] = 0;
                *(v256_u *)local_3b58 = v256(0, 0, 0, 0);
                sub_1442d0230(a1, (uint8_t)sub_1442d1000(((void *)(a1->f0x10_64)), a1->f0x50_8, v2, ((struct s_1442d1000_3 *)(local_3b58))) != 0 ? (uint64_t)local_3b58 : 0);
                sub_144e2aa90(local_3b58);
                return 1;
            }
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b9:
        v3 = (struct s_1442d08a0_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

void sub_1442d0990(struct class_1465ccae0 *a1)
{
    struct s_1442d0990_32 *v1;
    struct s_1442d0ca0_1 *v2;
    struct s_1442d0990_33 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v11, v12;
    struct s_1442d0990_34 *v8;
    struct s_1442d0990_35 *v9;
    struct s_1442d0990_36 *v10;

    v1 = (struct s_1442d0990_32 *)a1->f0x10_64;
    v2 = (struct s_1442d0ca0_1 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1442d0990_33 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442d0990_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc5a55dbb)   == 0) goto continue_b6;
            v9 = (struct s_1442d0990_35 *)sub_14523f890(((void *)(a1->f0x10_64)));
            sub_141317e70(((struct s_1401ef860_0 *)(v8->f0x48_64)), ((struct class_14633aab0 *)(v9->f0x50_64)));
            if ((v8->f0x68_8 & 2) != 0) {
                return;
            }
            if ((uint8_t)sub_1430c7ef0(((char *)((void *)v8)) + 72, v2, 0x275822c4) == 0) {
                return;
            }
            v10 = (struct s_1442d0990_36 *)a1->f0x8_64;
            if (v10->f0x14_32 != 0) {
                v11 = 0;
                v12 = 0;
                do {
                    sub_1442d0ca0(((struct s_140214df0_32 *)(a1->f0x10_64)), v2, ((struct s_140005030_32 *)(v10->f0x18_64 + v11)));
                    v12 = v12 + 1;
                    v11 = v11 + 60;
                } while (v12 < v10->f0x14_32);
            }
            v8->f0x68_8 = v8->f0x68_8 | 2;
            return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442d0990_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

uint64_t sub_1442d0a90(struct s_1442d0a90_0 *a1, struct s_1442d0a90_1 *a2)
{
    uint64_t v1;
    struct s_1440ab790_0 *v2;
    uint64_t local_20;

    v1 = sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x8_64)), 0xfab5fa2b);
    if (v1 != 0) {
        v2 = (struct s_1440ab790_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        sub_144debac0(&local_20, ((void *)(v1)));
        v2 = (struct s_1440ab790_0 *)sub_144f99560(((struct s_140014c60_34 *)(local_20)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        sub_1440ab790(v2, ((fn_t)(sub_1442d0b10)), a1);
    }
    v2 = (struct s_1440ab790_0 *)sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 56)));
    return (uint64_t)v2;
}

int8_t sub_1442d0b10(uint64_t a1, struct s_1442d0b10_1 *a2)
{
    struct s_1442d0b10_32 *v1;
    struct s_1442d0b10_34 *v2;
    struct s_1442d0b10_33 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v9;
    struct s_144d9e2f0_0 *v8, *v10;
    uint128_t v11;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_1442d0b10_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1442d0b10_33 *)v1->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b7;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v2 = ((struct s_1442d0990_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v2 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xc5a55dbb)   != 0) goto break_b10;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b7:
            v3 = (struct s_1442d0b10_33 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v2 = NULL;
                break;
            }
        }
    }
break_b10:
    sub_144debac0(&local_60, ((void *)(a1)));
    v8 = (struct s_144d9e2f0_0 *)sub_144f99560(((struct s_140014c60_34 *)(local_60)));
    if (v8 != NULL) {
        local_8c = 0;
        sub_140092750(&local_68, sub_144d9e2f0(v8, 0x65171bcf));
        v9 = sub_140092760(((struct s_140014c20_0 *)(local_68)), &local_8c);
        sub_144debac0(&local_70, ((void *)(sub_144d9e2f0(v8, 0xc052dea7))));
        v10 = (struct s_144d9e2f0_0 *)sub_145075d60(((struct s_140088f00_0 *)(local_70)), &local_88);
        if ((uint8_t)v9 != 0 && (uint8_t)(uint64_t)v10 != 0) {
            sub_1442d0c60(((struct s_1401ef860_0 *)(v2->f0x48_64)), v2->f0x68_8, local_78, local_8c);
            v11 = local_88;
            *(ptr_u *)local_58 = (void *)&g_146681060;
            *(uint128_t *)&local_58[16] = v11;
            sub_140341e80(local_78, local_58);
        }
    }
    return 1;
}

uint64_t sub_1442d0c60(struct s_1401ef860_0 *a1, uint8_t a2, void *a3, uint32_t a4)
{
    struct s_1442d0c60_32 *v1;
    uint32_t local_c;

    local_c = a4;
    if ((a2 & 2) != 0) {
        v1 = (struct s_1442d0c60_32 *)sub_1401ef860(a1, &local_c);
        if (v1 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144e3ba40)(v1->f0x8_64, a3)));
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140433170)(a3)));
}

void sub_1442d0ca0(struct s_1442d0ca0_0 *a1, struct s_1442d0ca0_1 *a2, struct s_1442d0ca0_2 *a3)
{
    struct s_1442d0ca0_32 *v1;
    uint32_t v2, v9, v10, v11, v14, v17, v18, v24, v27, v28, v29, v30;
    void *v3;
    uint64_t v4, v5, v15, v21, v25;
    struct s_1442d0ca0_33 *v6;
    struct s_1442d0ca0_34 *v7;
    struct s_1442d0ca0_35 *v8;
    bool v12;
    uint128_t v13, v19, v20;
    struct s_1442d0ca0_36 *v16;
    struct s_1420cad50_1 *v22;
    struct s_145358920_0 *v23;
    struct s_1442d0ca0_37 *v26;
    uint128_t local_c8;
    uint64_t local_b8;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1442d0ca0_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1442d0ca0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xc5a55dbb)   == 0) goto continue_b6;
            v7 = (struct s_1442d0ca0_34 *)v6->f0x38_64;
            v8 = (struct s_1442d0ca0_35 *)v6->f0x40_64;
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
                v10 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 1)(v8);
                    v11 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                    if (v11 == 1) {
                        VCALL(v8, 2)(v8);
                    }
                }
            }
            if (sub_1430c7ec0(((struct s_1401ef860_0 *)(v6->f0x48_64)), a3->f0x0_32) != 0) {
                return;
            }
            v12 = v7 == NULL;
            if (v12) {
                v13 = 0;
            } else {
                v14 = v7->f0x328_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                    v13 = local_a8;
                } else {
                    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v16 == NULL) {
                        local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                    } else {
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                            local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                        } else {
                            v18 = v16->f0x30_32;
                            if ((v17 & v18) != v18) {
                                local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                            } else if (v16->f0x0_64 == 0) {
                                local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                            } else {
                                *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)v7)) + 96);
                                sub_1417b1710(v14, v7->f0x330_64, ((struct s_140005a50_0 *)(&local_a8)), local_98);
                            }
                        }
                    }
                    v13 = local_a8;
                }
            }
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v13));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            local_48 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
            v22 = (struct s_1420cad50_1 *)sub_1442cda60(&local_48, ((void *)(&g_1465ccb50)), 0, 0, 0);
            if (v22 == NULL) {
                return;
            }
            local_ac = a3->f0x0_32;
            if (sub_14065f580(((struct s_1401ef860_0 *)(v6->f0x48_64)), &local_ac, v22, 0) == 0) {
                return;
            }
            sub_144e3ba40(((uint64_t)(v22)), &local_b8);
            v23 = (struct s_145358920_0 *)local_b8;
            if (v23 == NULL) {
                return;
            }
            if (v12) {
                local_c8 = 0;
            } else {
                v24 = v7->f0x328_32;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (v25 == 0x1ffff) {
                    local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 368);
                } else {
                    v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v26 == NULL) {
                        local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 368);
                    } else {
                        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        if (((v27 >> 17) & 0x3ff) != v24 >> 22) {
                            local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 368);
                        } else {
                            v28 = v26->f0x30_32;
                            if ((v27 & v28) != v28) {
                                local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 368);
                            } else if (v26->f0x0_64 == 0) {
                                local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 368);
                            } else {
                                *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)v7)) + 368);
                                sub_141b40fc0(v24, v7->f0x330_64, ((struct s_140005a50_0 *)(&local_c8)), local_98);
                            }
                        }
                    }
                }
            }
            sub_145358920(v23, &local_c8);
            v29 = a3->f0x4_32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                v30 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_98)), v29);
                if (*(uint8_t *)local_98 == 0) {
                    v30 = 0xffffffff;
                } else {
                    v30 = *(uint32_u *)&local_98[4];
                }
            }
            sub_145026220(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)a2))), v30, local_98);
            local_58 = *(uint128_t *)&local_98[48];
            sub_14065a490(&local_b8, &local_58);
            return;
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        v1 = (struct s_1442d0ca0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

int32_t sub_1442d1000(void *a1, uint8_t a2, struct class_1462e6510 *a3, struct s_1442d1000_3 *a4)
{
    uint32_t v1, v12;
    struct s_1442d1000_33 *v2;
    void *v3, *v8;
    uint64_t v4, v7, v9;
    struct s_1442d1000_35 *v5;
    struct s_1442d1000_36 *v6;
    int32_t v10, v11;
    uint64_t local_3bc8;
    uint8_t local_3bc0[24];
    uint8_t local_3b80[40];
    uint8_t local_3b58[32];
    uint8_t local_3b38[2284];
    uint8_t local_3248[12804];

    __chkstk();
    if ((a2 & 1) == 0) {
        v1 = 0;
    } else {
        sub_1417eafd0(((struct class_14633aab0 *)(*(uint64_u *)(sub_143644890(a1) + 80))), &local_3bc8, 0xa79e42f6);
        v2 = (struct s_1442d1000_33 *)local_3bc8;
        if ((uint8_t)sub_140299090(v2) == 0) {
            v1 = 0;
        } else {
            v3 = (void *)v2->f0x18_64;
            v4 = sub_1442d1220(((struct s_1442d1220_0 *)(v2)));
            if (VCALL(v3, 37)(v3, (uint32_t)v4)   == 0) {
                v1 = 0;
            } else {
                v5 = ((struct s_1400076c0_35 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a3))) + 128)));
                if (v5 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1442d1000_36 *)v5->f0x40_64;
                }
                v7 = v6->f0x14_32;
                v8 = ((char *)((void *)v6)) + 24;
                sub_14521d3d0(((struct s_140034e90_1 *)(local_3bc0)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(a3))) + 136))), 0, 0, 1);
                if (*(uint64_u *)&local_3bc0[16] == 0) {
                    *(ptr_u *)&local_3bc0[16] = (void *)&g_14ab6cf90;
                }
                ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3b80))->ctor(local_3bc0, 0);
                sub_145250f70(v2, ((struct class_14668b450 *)(local_3b80)), v8, v7);
                v9 = sub_144a7a4e0(((struct s_144a7a4e0_0 *)(local_3bc0)), __noarg, __noarg);
                if ((uint8_t)v9 != 0) {
                    sub_14536d360(((struct class_146696f80 *)(local_3b58)), v6, ((struct s_140034e90_1 *)(local_3bc0)));
                    sub_144e2aaa0(a4, ((struct s_14019c3e0_33 *)(*(uint64_u *)local_3b58)), 0);
                    *(uint64_u *)local_3b58 = 0;
                    a4->f0x18_64 = *(uint64_u *)&local_3b58[24];
                    *(uint128_u *)(((char *)((void *)a4)) + 8) = *(uint128_u *)&local_3b58[8];
                    if ((void *)local_3b58 != a4) {
                        v10 = *(uint32_u *)&local_3b38[2280];
                        a4->f0x908_32 = v10;
                        if (v10 != 0) {
                            memcpy(((char *)((void *)a4)) + 32, local_3b38, (int64_t)v10 << 1);
                        }
                        v11 = *(uint32_u *)&local_3248[12800];
                        a4->f0x3b10_32 = v11;
                        if (v11 != 0) {
                            memcpy(((char *)((void *)a4)) + 2320, local_3248, (int64_t)v11 << 5);
                        }
                    }
                    sub_144e2aa90(local_3b58);
                }
                ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3b80))->dtor();
                sub_144e3f350(((struct s_140034e90_1 *)(local_3bc0)));
                v1 = v9;
            }
            v2 = (struct s_1442d1000_33 *)local_3bc8;
        }
        if (v2 != NULL) {
            v12 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    return v1;
}

int32_t sub_1442d1220(struct s_1442d1220_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3;
    uint64_t v4;
    float v5, v7;

    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = (void *)a1->f0x90_64;
    v4 = 0;
    v5 = -1.0f;
    v6 = 0;
    do {
        v7 = *(float_u *)(((char *)(v3)) + (v4 << 2));
        if (v7 >= v5) {
            v5 = v7;
            v6 = *(uint16_u *)(((char *)(v2)) + (v4 << 1));
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    return v6;
}

void class_1465ccae0::ctor_2()
{
    this->vt = ((struct class_1465ccae0_vtbl *)((void *)&g_1465ccae0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

struct class_1465ccda0 *sub_1442d12b0(void)
{
    struct class_1465ccda0 *v1;

    v1 = (struct class_1465ccda0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ccda0 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465ccda0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x79635e6);
}

void *class_1465ccda0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x79635e6;
    return a2;
}

int8_t class_1465ccdf0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xbeb9b194) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465ccdf0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbeb9b194;
    return a2;
}

void class_1465ccdf0::vf4()
{
    struct s_1442d1340_32 *v1;
    struct s_1442d1340_33 *v2;
    uint32_t v3, v11, v12, v13;
    void *v4, *v10;
    uint64_t v5, v6, v8, v17, v20, v23;
    struct s_1442d1340_34 *v7;
    struct s_1442d1340_35 *v9;
    struct s_1442d1340_36 *v14;
    struct s_1442d1340_37 *v15;
    uint128_t v16, v19, v22;
    struct s_1442d1340_39 *v18;
    struct s_1442d1340_40 *v21;
    uint8_t local_c8[12];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_140bdc940(this);
    v1 = (struct s_1442d1340_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442d1340_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442d1340_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc5a55dbb)   == 0) goto continue_b6;
            v8 = v7->f0x28_64;
            v9 = (struct s_1442d1340_35 *)v7->f0x30_64;
            if (v9 == NULL) {
                this->f0x40_64 = v8;
                v10 = ((char *)((void *)this)) + 64;
            } else {
                v11 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                this->f0x40_64 = v8;
                v12 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v12 != 1) {
                    v10 = ((char *)((void *)this)) + 64;
                } else {
                    VCALL(v9, 1)(v9);
                    v13 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v13 != 1) {
                        v10 = ((char *)((void *)this)) + 64;
                    } else {
                        VCALL(v9, 2)(v9);
                        v10 = ((char *)((void *)this)) + 64;
                    }
                }
            }
            if ((uint8_t)sub_141aa20e0(((struct s_141aa20e0_0 *)(*(uint64_u *)v10))) == 0) {
                return;
            }
            v14 = (struct s_1442d1340_36 *)sub_14523f890(((void *)(this->f0x10_64)));
            sub_141317e70(((struct s_1401ef860_0 *)(v7->f0x48_64)), ((struct class_14633aab0 *)(v14->f0x50_64)));
            if (this->f0x30_32 * 1392 <= 999) {
                sub_1442d1620(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), 10);
            }
            v15 = (struct s_1442d1340_37 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_c8 = (void *)sub_141bf68c0;
            *(uint32_u *)&local_c8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c8, 16);
            *(ptr_u *)&local_b8[24] = (void *)sub_1458ddee0;
            v16 = *(uint128_u *)local_b8;
            v17 = *(uint64_u *)&local_b8[24];
            *(uint64_u *)&local_58[24] = v17;
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
            *(uint128_u *)local_58 = v16;
            sub_140a53050(((struct s_14020d810_34 *)(v15->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 80)), 0xe6ba3045, local_58, 1, 0);
            if (*(uint8_t *)(this->f0x8_64 + 72) == 1) {
                this->f0x4c_8 = this->f0x4c_8 & 0xfe;
                v18 = (struct s_1442d1340_39 *)sub_14523f890(((void *)(this->f0x10_64)));
                *(ptr_u *)local_c8 = (void *)sub_1456b7bd0;
                *(uint32_u *)&local_c8[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c8, 16);
                *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
                v19 = *(uint128_u *)local_b8;
                v20 = *(uint64_u *)&local_b8[24];
                *(uint64_u *)&local_78[24] = v20;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
                *(uint128_u *)local_78 = v19;
                sub_140a53010(((struct s_14020d810_34 *)(v18->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 104)), 0x3aef2dc1, local_78, 1);
            }
            this->f0x4c_8 = this->f0x4c_8 & 0xfd;
            v21 = (struct s_1442d1340_40 *)sub_14523f890(((void *)(this->f0x10_64)));
            *(ptr_u *)local_c8 = (void *)sub_1403bdbc0;
            *(uint32_u *)&local_c8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c8, 16);
            *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
            v22 = *(uint128_u *)local_b8;
            v23 = *(uint64_u *)&local_b8[24];
            *(uint64_u *)&local_98[24] = v23;
            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
            *(uint128_u *)local_98 = v22;
            sub_140a53010(((struct s_14020d810_34 *)(v21->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 128)), 0xa9356413, local_98, 1);
            sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149aa0928);
            sub_141aa2160(this);
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442d1340_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_1442d1620(struct s_1442d1620_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v28;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21;
    uint128_t v23;
    v256_t v26, v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1296;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 1296;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 1296 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (void *)a1->f0x8_64;
            v18 = ((char *)(v14)) + v15 * 80;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = ((char *)(v17)) + v21 * 1296;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v19 & 0x7f;
            v26 = *(v256_u *)v18;
            v27 = *(v256_u *)(((char *)(v18)) + 32);
            v28 = ((char *)(v22)) + v25 * 80;
            *(v256_u *)(((char *)(v28)) + 64) = *(v256_u *)(((char *)(v18)) + 48);
            *(v256_u *)(((char *)(v28)) + 48) = v27;
            *(v256_u *)(((char *)(v28)) + 16) = v26;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 1296;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int8_t sub_1442d17d0(uint64_t a1, struct s_1442d17d0_1 *a2)
{
    struct s_144d9e2f0_0 *v1, *v6, *v12;
    uint64_t v2, v3, v4, v7, v27, v28, v39, v41;
    struct s_14173add0_0 *v5;
    uint32_t v8, v9, v11, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    uint8_t v10;
    void *v13, *v16, *v19;
    uint128_t v17;
    v256_t v40;
    float v42;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    sub_144debac0(&local_a0, ((void *)(a1)));
    v1 = (struct s_144d9e2f0_0 *)sub_144f99560(((struct s_140014c60_34 *)(local_a0)));
    if (v1 == NULL) {
        return 1;
    }
    *(uint32_u *)local_98 = 0;
    *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
    sub_140092750(&local_a8, sub_144d9e2f0(v1, 0x65171bcf));
    v2 = sub_140092760(((struct s_140014c20_0 *)(local_a8)), local_98);
    sub_144debac0(&local_b0, ((void *)(sub_144d9e2f0(v1, 0xd6ff9582))));
    v3 = sub_145075d60(((struct s_140088f00_0 *)(local_b0)), &local_98[16]);
    sub_1400f2130(&local_b0, ((void *)(sub_144d9e2f0(v1, 0xc052dea7))));
    v4 = sub_145075d60(((struct s_140088f00_0 *)(local_b0)), &local_98[32]);
    sub_140092750(&local_b8, sub_144d9e2f0(v1, 0x67d26872));
    v5 = (struct s_14173add0_0 *)local_b8;
    local_c0 = 0;
    v6 = (struct s_144d9e2f0_0 *)sub_14173add0(v5, &local_c0);
    v7 = local_c0;
    *(uint64_u *)&local_98[48] = v7;
    if ((uint8_t)v2 == 0 || (uint8_t)v3 == 0 || (uint8_t)v4 == 0 || (uint8_t)(uint64_t)v6 == 0) {
        return 1;
    }
    v8 = a2->f0x30_32;
    if (a2->f0x34_32 == v8 * 1392 / 100) {
        return 1;
    }
    v9 = *(uint32_u *)local_98;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    v12 = (struct s_144d9e2f0_0 *)(uint64_t)v8;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)(uint64_t)v12 != 0), 1)) {
            v13 = (void *)a2->f0x38_64;
            v14 = (uint64_t)v12 - 1;
            v15 = v11 & v14;
            for (;;) {
                v16 = ((char *)(v13)) + (uint64_t)v15 * 1296;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = ((char *)(v16)) + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v19)) + v21 * 80) != v9) goto continue_1442d19a0;
                        v22 = (uint32_t)(uint64_t)v12 << 4;
                        v23 = v21 | (v15 << 4);
                        if (v23 == v22) {
                            v24 = v22;
                        } else {
                            v25 = v23;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 1296 + (v25 & 0xf)))) {
                                    v24 = v25;
                                    goto L_b25;
                                }
                                v26 = v25 + 1;
                                v25 = v26;
                            } while (v22 != v25);
                            v24 = v22;
                        }
                    L_b25:
                        v28 = v24 & 0xf;
                        v27 = v24 >> 4;
                        goto break_b26;
                    continue_1442d19a0:
                        v29 = (v20 - 1) & v20;
                        v20 = v29;
                    } while (v20 != 0);
                }
                v30 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v30 != 0) break;
                v15 = (v15 + 1) & v14;
            }
            v31 = a2->f0x34_32;
            if (__builtin_expect(!!(v31 == (uint32_t)(uint64_t)v12 * 1392 / 100), 0)) {
                v32 = v31;
                goto continue_b18;
            }
            v33 = ctz32(v30);
            *(uint8_t *)(((char *)(v16)) + v33) = v10;
            a2->f0x34_32 = a2->f0x34_32 + 1;
            v34 = (v15 << 4) | v33;
            v13 = (void *)a2->f0x38_64;
            v35 = a2->f0x30_32 << 4;
            if (v34 == v35) {
                v36 = v34;
            } else {
                v36 = v34;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v36 >> 4) * 1296 + (v36 & 0xf)))) break;
                    v37 = v36 + 1;
                    if (v35 == v37) {
                        v36 = v35;
                        break;
                    }
                    v36 = v37;
                }
            }
            v27 = v36 >> 4;
            v38 = v36 & 0xf;
            v39 = v38 * 80 + (v27 * 1296 + (uint64_t)v13);
            *(uint32_u *)(v39 + 16) = v9;
            *(uint32_u *)(v39 + 32) = 0;
            *(v256_u *)(v39 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v39 + 80) = 0;
            v28 = v38;
            break;
        }
        v32 = 0;
    continue_b18:
        sub_1442d1620(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 48)), v32 << 1);
        v12 = (struct s_144d9e2f0_0 *)(uint64_t)a2->f0x30_32;
    }
break_b26:
    v40 = *(v256_u *)local_98;
    v41 = ((uint32_t)(v28 * 5) << 4) + (v27 * 1296 + (uint64_t)v13);
    *(v256_u *)(v41 + 64) = *(v256_u *)&local_98[32];
    *(v256_u *)(v41 + 32) = v40;
    if (((uint32_t)v7 & 0xe) == 4) {
        if (((uint8_t)sub_1442ce840(((struct s_140214df0_32 *)(a2->f0x10_64))) & (((uint8_t)v7 & 0x10) == 0)) == 0) {
            v42 = *(float_u *)&local_98[40];
            a2->f0x48_f32 = v42 + v42;
        }
    }
    return 1;
}
