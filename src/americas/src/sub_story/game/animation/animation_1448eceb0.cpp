#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400eb8c0.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140f9db30.h"
#include "americas/src/sub_story/game/script/script_140fedfb0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/network/network_141191710.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/task/ai_141279b50.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/audio/audio_141488430.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/scene/scene_141555440.h"
#include "americas/src/sub_story/game/scene/scene_1415a3df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a650.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/scene/scene_141670130.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"
#include "americas/src/sub_story/game/network/network_1417dbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/scene/scene_141848a30.h"
#include "americas/src/sub_story/game/network/network_14184e950.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_1418a93d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/animation/animation_1418d2700.h"
#include "americas/src/sub_story/game/network/network_1419518a0.h"
#include "americas/src/sub_story/game/network/network_141951940.h"
#include "americas/src/sub_story/game/animation/animation_1419c0f30.h"
#include "americas/src/sub_story/game/network/network_141a50640.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17260.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/animation/animation_141c53f60.h"
#include "americas/src/sub_story/game/animation/animation_141c540e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a3d0.h"
#include "americas/src/sub_story/game/animation/animation_14212bb40.h"
#include "americas/src/sub_story/game/animation/animation_14212bb90.h"
#include "americas/src/sub_story/game/animation/animation_14212bd30.h"
#include "americas/src/sub_story/game/animation/animation_14212bed0.h"
#include "americas/src/sub_story/game/audio/audio_14212bfd0.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/physics/physics_1442bbfe0.h"
#include "americas/src/sub_story/game/animation/animation_144353b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1443664d0.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/audio/audio_1448dc820.h"
#include "americas/src/sub_story/game/audio/audio_1448dcb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/network_145537b00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1457b73e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b11850.h"
#include "americas/src/sub_story/game/task/ai_145c55dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e83030.h"

void class_1466988f0::vf17(uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1448ecef0(this, *(uint32_u *)a3); return;
    case 1:
        sub_1448ee0b0(this, *(uint32_u *)a3); return;
    case 2:
        sub_1448ee360(this, *(uint32_u *)a3); return;
    case 3:
        sub_1448ee480(this, *(uint32_u *)a3); return;
    default:
        __unreachable();
    }
}

void sub_1448ecef0(struct class_1466988f0 *a1, uint32_t a2)
{
    struct s_14003bdc0_0 *v1;
    struct s_1448ecef0_34 *v2, *v39, *v89;
    uint32_t v3, v6, v15, v20, v37, v38, v43, v52, v63, v67, v71, v74, v76, v78, v79, v80, v85, v90, v97,
        v98, v101, v107, v108, v109, v110, v116, v117, v119, v120, v122;
    void *v4, *v10, *v12, *v18, *v36, *v41, *v44, *v47, *v50, *v53, *v64, *v66, *v68, *v82, *v87, *v115,
        *v118, *v123;
    uint64_t v5, v16, v17, v22, v45, v51, v69, v86, v93, v96, v99, v100, v103, v106;
    uint8_t v7, v104, v105;
    struct class_1465e3100 *v8;
    struct s_144f62a80_2 *v9;
    uint128_t v11, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v91;
    struct s_1448ecef0_56 *v13;
    struct s_1448ecef0_57 *v14;
    uint16_t v19, v88;
    struct s_144f62a80_2 *v35;
    struct s_144f992b0_0 *v40;
    struct s_1448ecef0_40 *v42;
    struct s_144f62a80_2 *v46;
    struct class_1465e2ae0 *v48;
    struct s_144f62a80_2 *v49;
    struct s_1448ecef0_44 *v54;
    float v55, v56, v59;
    bool v57;
    struct s_1448eeb70_1 *v58;
    struct s_1448ecef0_48 *v60, *v61, *v62, *v70, *v72, *v73, *v121;
    struct s_1448ecef0_60 *v65;
    struct s_14036ee00_0 *v75;
    int32_t v77, v111;
    struct s_144f62a80_2 *v81;
    struct s_1448ecef0_51 *v83;
    struct s_1448ecef0_52 *v84;
    struct class_1465e2900 *v92;
    struct s_1448ecef0_53 *v94;
    struct s_144efb860_0 *v95;
    struct s_1419518a0_1 *v102;
    struct class_14669b950 *v112;
    struct class_1466978a0 *v113;
    struct s_1448ecef0_66 *v114;
    uint8_t local_3c76[2];
    uint32_t local_3c74;
    uint32_t local_3c70;
    uint32_t local_3c6c;
    uint32_t local_3c68;
    uint32_t local_3c64;
    uint32_t local_3c60;
    uint32_t local_3c5c;
    uint8_t local_3c58[48];
    uint128_t local_3c18;
    uint128_t local_3c08;
    uint8_t local_3bf8[64];
    uint8_t local_3bb8[16];
    uint8_t local_3ba8[15176];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_14003bdc0_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 248);
        v2 = (struct s_1448ecef0_34 *)a1->f0x20_64;
        v3 = v2->f0x80_32;
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v5 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 2);
        if (!(v5 == 0)) {
            v35 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v36 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_14669a4c0 *)((struct class_14669a4c0 *)local_3bb8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)(((char *)(v36)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v35);
            v37 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_3ba8[15136] + 52);
            v38 = v37 != 0 ? v37 : 0x15dbed80;
            sub_144ff7ca0(v1, 0xc252bd7c);
            sub_14003bd80(v1, 0x196a80fe, ((struct class_14667eb80 *)(sub_141ae9450(v38, v3))));
            *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
            v17 = (uint64_t)local_3ba8;
        } else {
            sub_14003bd80(v1, 0x196a80fe, ((struct class_14667eb80 *)(sub_141ae9450(0x15dbed80, v3))));
            *(uint32_u *)(sub_141606b70(((struct s_14036ec40_0 *)(a1)), 2) + 48) = 0;
            v6 = a1->f0x1e8_32;
            if (((uint8_t)v6 & 1) != 0 || v2->f0x190_8 != 1) {
                v7 = v6;
            } else {
                v8 = (struct class_1465e3100 *)sub_1418d2750(((struct s_14036ec40_0 *)(a1)), 0);
                v8->f0x30_32 = 0x3f800000;
                v8->f0x38_8 = 1;
                v7 = a1->f0x1e8_32;
            }
            if ((v7 & 4) == 0) {
                *(uint32_u *)(sub_14184e950(((struct s_14036ec40_0 *)(a1)), 1) + 48) = 0x3f800000;
            }
            v9 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
            if ((a1->f0x1f0_8 & 0x10) == 0) {
                v11 = (uint128_t)as_u32(v2->f0x7c_f32 * 0.017453292f);
                local_3c08 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)local_3bb8))->vf64(&local_3c08) != 0) {
                    a1->f0x1ed_8 = a1->f0x1ed_8 | 4;
                }
            }
            v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v13 = (struct s_1448ecef0_56 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v14 = (struct s_1448ecef0_57 *)v13->f0x90_64;
            v15 = v14->f0x330_32;
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
                *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
                v17 = (uint64_t)local_3ba8;
            } else {
                v18 = *(ptr_u *)v16;
                if (v18 == NULL) {
                    *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
                    v17 = (uint64_t)local_3ba8;
                } else {
                    v19 = v14->f0x334_16;
                    if (v19 != 0xfffe) {
                        if ((uint16_t)sub_1403dc2f0(v18, v19) == 0xffff) {
                            *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
                            v17 = (uint64_t)local_3ba8;
                            sub_144e2aa90(((void *)(v17)));
                            return;
                        }
                    }
                    v20 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 56);
                    if (v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bb8[8])))) {
                        v21 = 0;
                    } else {
                        v22 = VCALL(local_3bb8, 30)(local_3bb8, v20);
                        VCALL(local_3bb8, 33)(local_3bb8, (uint32_t)v22, local_3c58);
                        v21 = *(uint128_t *)&local_3c58[16];
                    }
                    VCALL(local_3bb8, 17)(local_3bb8, local_3c58);
                    v23 = *(uint128_t *)&local_3c58[16];
                    v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v23, *(uint128_u *)&local_3c58[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21);
                    VCALL(local_3bb8, 17)(local_3bb8, local_3bf8);
                    v25 = *(uint128_t *)&local_3bf8[48];
                    v26 = (uint32_t)v24;
                    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v28 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_3bf8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_3bf8[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_3bf8, v25)));
                    v29 = v_shuffle32x4(v28, v25, 0, 1, 2, 7);
                    v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v29));
                    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                    local_3c18 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v25), 0, 1, 2, 7);
                    sub_141c540e0(v14->f0x338_64, local_3c58, &local_3c18);
                    v32 = *(uint128_t *)local_3c58;
                    v33 = v_fmul32x4(v32, v32);
                    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x3d23d70b3d23d70b, 0x3d23d70b3d23d70b), v_shuffle32x4(v34, v34, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
                        v17 = (uint64_t)local_3ba8;
                    } else {
                        a1->f0x1f0_8 = a1->f0x1f0_8 | 2;
                        *(uint128_t *)(((char *)((void *)a1)) + 432) = v32;
                        *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
                        v17 = (uint64_t)local_3ba8;
                    }
                }
            }
        }
        sub_144e2aa90(((void *)(v17)));
        return;
    case 1:
        v39 = (struct s_1448ecef0_34 *)a1->f0x20_64;
        v40 = (struct s_144f992b0_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 248);
        v41 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v42 = (struct s_1448ecef0_40 *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)(((char *)(v41)) + ((uint64_t)*(uint8_t *)(((char *)(v41)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), 248);
        if (v42->f0x90_64 != 0) {
            if ((uint8_t)sub_1419c1220(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) == 0) {
                if (!(*(float_u *)(v42->f0x90_64 + 764) > 0.0f)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 31))(v42, 0.0)   != 0 || (a1->f0x1ed_8 & 4) != 0) {
                        a1->f0x1e8_8 = a1->f0x1e8_8 | 0x10;
                    }
                }
            }
        }
        v43 = a1->f0x1e8_32;
        if (((uint8_t)v43 & 0x10) != 0) {
            a1->f0x1ed_8 = a1->f0x1ed_8 | 1;
        }
        if (v39->f0x191_8 == 1 && (a1->f0x1ed_8 & 4) != 0) {
            a1->f0x1e8_32 = v43 | 8;
        }
        v44 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v45 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint8_t *)(((char *)(v44)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v45 != 0) {
            v46 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v47 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)*(uint8_t *)(((char *)(v47)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v46);
            if ((a1->f0x1ed_8 & 2) != 0) {
                if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 3, 0) == 0) {
                    v48 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 3, 0);
                    v48->f0x2a4_32 = 2;
                    *(ptr_u *)local_3c58 = (void *)&g_14669b6a0;
                    *(uint64_u *)&local_3c58[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_3c58[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_3c58[32] = 0x3e4ccccd3e4ccccd;
                    sub_141373140(v48, ((struct class_146696f80 *)(local_3bb8)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_3c58)));
                }
            }
            *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
            sub_144e2aa90(local_3ba8);
        }
        sub_1419c0f30(a1);
        sub_1448ee550(a1, local_3bb8);
        sub_144fe4690(v40, 0x35971273, local_3bb8);
        sub_1415a3df0(a1, local_3bb8);
        sub_144f99290(v40, 0x93054bc6, *(uint32_u *)local_3bb8);
        *(uint64_u *)&local_3ba8[15168] = 0;
        v49 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v50 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3bb8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v50)) + ((uint64_t)*(uint8_t *)(((char *)(v50)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v49, 0);
        v51 = sub_14212bb40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3ba8[15168]))) == 0) {
            v52 = a1->f0x1f0_32;
        } else {
            if ((uint8_t)v51 != 0) {
                v53 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                v54 = (struct s_1448ecef0_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v53)) + ((uint64_t)*(uint8_t *)(((char *)(v53)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
                v55 = a1->f0x48_f32;
                if ((*(uint8_t *)(v54->f0x90_64 + 1774) & 1) == 0) {
                    v56 = v55;
                } else {
                    v57 = f32_unordered(v55, 0.0f);
                    if (f32_lessgreater(v55, 0.0f) || v57) {
                        v56 = v55;
                    } else {
                        v58 = ((struct s_1419518a0_1 *)(*(ptr_u *)&local_3ba8[15168]));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        local_3c5c = 0;
                        sub_1448eeb70(a1, v58, &local_3c5c);
                        v56 = a1->f0x48_f32;
                    }
                }
                v59 = v39->f0x98_f32;
                if (v59 >= 0.0f && v56 > v59) {
                    sub_1448ef140(a1);
                }
                a1->f0x1f0_8 = a1->f0x1f0_8 & 0xfb;
                v60 = (struct s_1448ecef0_48 *)a1->f0x1e0_64;
                if (v60 == NULL) {
                    v61 = NULL;
                    goto L_b85;
                }
                v62 = (struct s_1448ecef0_48 *)a1->f0x1d8_64;
                if (v62 == NULL) {
                    sub_144ffb190(v40, 0x5aafce56, v60, 1);
                    break;
                }
                sub_145537b00(v60, v62);
                v61 = (struct s_1448ecef0_48 *)a1->f0x1e0_64;
                goto L_b85;
            }
            v63 = a1->f0x1f0_32;
            if (((uint8_t)v63 & 4) == 0) {
                v52 = v63;
            } else {
                *(ptr_u *)local_3c58 = (void *)&g_14669f1f0;
                *(ptr_u *)&local_3c58[8] = ((char *)((void *)a1)) + 256;
                *(uint8_t *)&local_3c58[16] = 1;
                v64 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                sub_140b7bb80(((struct s_1404b09f0_33 *)(*(uint64_u *)(((char *)(v64)) + ((uint64_t)*(uint8_t *)(((char *)(v64)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16))), ((uint64_t)(local_3c58)), a1);
                if (*(uint8_t *)&local_3c58[16] == 0) {
                    v52 = a1->f0x1f0_32;
                } else {
                    v65 = ((struct s_1448ecef0_60 *)(*(ptr_u *)&local_3c58[8]));
                    v66 = ((char *)((void *)a1)) + 144;
                    if (v65 != v66) {
                        a1->f0x94_32 = 0;
                        v67 = v65->f0x4_32;
                        if (__builtin_expect(!!(v67 != 0), 0)) {
                            v69 = (uint64_t)v67 << 2;
                            v68 = (void *)v65->f0x8_64;
                            sub_145b11850(((struct s_1400262f0_0 *)(v66)), v67);
                            memcpy(((void *)(a1->f0x98_64)), v68, v69);
                            a1->f0x94_32 = v67;
                        }
                    }
                    a1->f0xf0_64 = v65->f0x60_64;
                    *(v256_u *)(((char *)((void *)a1)) + 208) = *(v256_u *)(((char *)((void *)v65)) + 64);
                    v52 = a1->f0x1f0_32 | 0x20;
                    a1->f0x1ec_32 = (a1->f0x1ec_32 & 0xfffffffc) + 1;
                }
            }
        }
        a1->f0x1f0_32 = v52 & 0xfffffffb;
        v70 = (struct s_1448ecef0_48 *)a1->f0x1e0_64;
        if (v70 == NULL) {
            v61 = NULL;
        } else {
            v71 = atomic_add32((uint64_t)&v70->f0x30_32, 0xffffffff);
            if (__builtin_expect(!!(v71 == 1), 0)) {
                sub_144e3f350(v70);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 64);
                a1->f0x1e0_64 = 0;
                v61 = NULL;
            } else {
                a1->f0x1e0_64 = 0;
                v61 = NULL;
            }
        }
    L_b85:
        v72 = (struct s_1448ecef0_48 *)a1->f0x1d8_64;
        if (((uint64_t)v61 | (uint64_t)v72) != 0) {
            v73 = v61 != NULL ? v61 : v72;
            sub_144ffb190(v40, 0x5aafce56, v73, 1);
        }
        break;
    case 2: case 4: case 5:
        return;
    case 3:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_3bf8 = 0;
        local_3c70 = 0;
        local_3c74 = 0;
        v74 = a1->f0x1e8_32;
        if ((v74 >> 11) & 1) {
            a1->f0x1e8_32 = v74 | 0x20;
        }
        v75 = (struct s_14036ee00_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        local_3c60 = 0;
        sub_141279b50(v75, 0x4fbb759a, &local_3c60);
        a1->f0x1f4_32 = local_3c60;
        sub_141266040(v75, 0x51350dea, local_3bf8);
        sub_14036ee00(v75, 0x297e223e, ((char *)((void *)a1)) + 520);
        sub_141279b50(v75, 0x4b1a2e8e, &local_3c70);
        sub_141279b50(v75, 0x22c7d07d, &local_3c74);
        v76 = local_3c70;
        if ((v76 >> 12) & 1) {
            a1->f0x1ed_8 = a1->f0x1ed_8 | 1;
        }
        v77 = local_3c74;
        v78 = ((v76 & 0x10) << 3) | a1->f0x1ec_32;
        if (v77 <= (int32_t)a1->f0x214_32) {
            v79 = v78 & 0xffffffbf;
        } else {
            a1->f0x214_32 = v77;
            v79 = v78 | 0x40;
        }
        v80 = v76 >> 2;
        a1->f0x1ec_32 = (v80 & 0x1000) | (v80 & 0x800) | v79;
        *(uint64_u *)&local_3ba8[15168] = 0;
        v81 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0);
        v82 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3bb8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v82)) + ((uint64_t)*(uint8_t *)(((char *)(v82)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v81, 0);
        v83 = (struct s_1448ecef0_51 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15168] + 0x3b30) + 8))));
        v84 = (struct s_1448ecef0_52 *)v83->f0x90_64;
        v85 = v84->f0x330_32;
        v86 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v85 << 4);
        if (*(uint16_u *)(v86 + 8) != (uint16_t)(v85 >> 16)) {
        } else {
            v87 = *(ptr_u *)v86;
            if (v87 == NULL) {
            } else {
                v88 = v84->f0x334_16;
                if (v88 != 0xfffe) {
                    if ((uint16_t)sub_1403dc2f0(v87, v88) == 0xffff) goto L_b93;
                }
                v89 = (struct s_1448ecef0_34 *)a1->f0x20_64;
                if (v77 > (int32_t)v89->f0x84_32) {
                    a1->f0x1e9_8 = a1->f0x1e9_8 & 0xfd;
                }
                v90 = a1->f0x1ec_32;
                if (((uint8_t)v90 & 0x20) == 0) {
                } else if (!(v89->f0x20_f32 > a1->f0x48_f32)) {
                    a1->f0x1e8_8 = a1->f0x1e8_8 & 0xbf;
                    a1->f0x1ec_32 = v90 & 0xffffffdf;
                } else {
                    v91 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v89->f0x24_f32 * a1->f0x210_f32, -5000.0f), 5000.0f) * a1->f0x40_f32);
                    v92 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
                    v93 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3ba8[15168])))));
                    v94 = ((struct s_1448ecef0_53 *)(*(ptr_u *)&local_3ba8[15168]));
                    v95 = ((struct class_146696f80 *)(*(ptr_u *)(v94->f0x3b30_64 + 8)));
                    if ((uint8_t)v93 == 0) {
                        v96 = sub_141b2ec10(v95) + 520;
                    } else {
                        v96 = sub_144f62e80(v95) + 56;
                    }
                    v97 = *(uint32_u *)v96;
                    *(ptr_u *)local_3c58 = v94;
                    *(uint32_u *)&local_3c58[8] = v97;
                    *(uint128_t *)(((char *)((void *)v92)) + 32) = 0;
                    *(uint128_t *)(((char *)((void *)v92)) + 48) = v_shuffle32x4(v91, v91, -1, -1, 4, -1);
                    v92->f0x48_16 = 1;
                    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_3c58))) < 0) {
                        v98 = 26;
                        v92->f0x44_32 = v98;
                    } else {
                        v99 = VCALL(v94, 52)(v94, v97);
                        v92->f0x44_32 = v99;
                    }
                }
            }
        }
    L_b93:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v100 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3ba8[15168])))));
        v101 = *(uint32_u *)local_3bf8;
        if ((uint8_t)sub_141a50890((uint16_t)a1->f0x1e8_32, v101, (uint8_t)v100, v76) == 0) {
            a1->f0x204_32 = 0;
        } else {
            a1->f0x204_f32 = a1->f0x204_f32 + a1->f0x40_f32;
        }
        if (((uint8_t)v76 & 1) != 0) {
            a1->f0x200_f32 = a1->f0x200_f32 + a1->f0x40_f32;
        } else {
            a1->f0x200_32 = 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3ba8[15168]))) != 0), 1)) {
            v102 = ((struct s_1419518a0_1 *)(*(ptr_u *)&local_3ba8[15168]));
            if (__builtin_expect(!!((uint8_t)sub_14212bb40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) == 0), 1)) {
                if ((uint8_t)sub_1415a3ff0(a1) == 0) {
                    if ((uint8_t)sub_14212bb90(a1, v102) != 0) {
                        sub_1448ef360(a1, local_3c76, v102);
                        v103 = VCALL(v83, 35)(v83);
                        v104 = 1;
                        if ((uint8_t)v103 == 0) {
                            v103 = VCALL(v83, 31)(v83);
                            if ((uint8_t)v103 == 0) {
                                v103 = VCALL(v83, 30)(v83);
                                if ((uint8_t)v103 == 0) {
                                    v103 = VCALL(v83, 34)(v83);
                                    v104 = v103;
                                }
                            }
                        }
                        v105 = *(uint8_t *)&local_3c76[1];
                        if (__builtin_expect(!!(v105 != 1), 0)) {
                            v106 = (v103 & 0xffffffffffffff00) | v105;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_1448ef610)(v102, ((char *)((void *)a1)) + 144, a1->f0x20_64 + 44, local_3c58,   &v106);
                        }
                        if (__builtin_expect(!!((uint8_t)v106 == 0), 0)) {
                            if (__builtin_expect(!!(v104 == 0), 1)) {
                                v107 = a1->f0x1ec_32;
                                if ((int8_t)v107 < 0) goto L_b117;
                                v108 = a1->f0x1f0_32;
                                if (((uint8_t)v108 & 8) != 0) {
                                    v109 = v108;
                                } else {
                                    if (((uint8_t)v108 & 0x10) != 0 || *(uint8_t *)local_3c76 == 0) goto L_b117;
                                    v110 = v108 | 8;
                                    a1->f0x1f0_32 = v110;
                                    v109 = v110;
                                }
                                v111 = a1->f0x218_32;
                                if (v111 < 0) {
                                    if (!((v76 >> 9) & 1)) goto L_b117;
                                    a1->f0x218_32 = 0;
                                    goto L_b117;
                                }
                                a1->f0x218_32 = v111 + 1;
                                if (((uint8_t)v109 & 0x10) != 0) goto L_b117;
                                a1->f0x1f0_32 = v109 | 0x11;
                                a1->f0x1ec_32 = v107 | 0x80;
                                v112 = (struct class_14669b950 *)sub_1407f2880(80);
                                v112->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
                                sub_1411b3760(v112);
                                v112->f0x2c_64 = 0;
                                v112->f0x34_32 = 0;
                                v112->f0x42_8 = 1;
                                v112->f0x20_64 = a1->f0xe0_64;
                                sub_141c53f60(local_3c58, 0x6bb4017d, 3, 0x6bb4017d);
                                v113 = (struct class_1466978a0 *)sub_1407f2880(48);
                                if (v113 == NULL) {
                                    a1->f0x1f0_8 = a1->f0x1f0_8 | 1;
                                    v114 = (struct s_1448ecef0_66 *)a1->f0x1d0_64;
                                    if (v114 == NULL) {
                                        v113 = NULL;
                                        goto L_b158;
                                    }
                                    v115 = ((char *)((void *)a1)) + 464;
                                } else {
                                    v116 = *(uint32_u *)local_3c58;
                                    ((struct class_1466950a0 *)((struct class_1466950a0 *)v113))->ctor();
                                    v113->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
                                    v113->f0x18_32 = v116;
                                    v113->f0x20_64 = (uint64_t)v112;
                                    v113->f0x28_8 = 1;
                                    a1->f0x1f0_8 = a1->f0x1f0_8 | 1;
                                    if (a1->f0x1d0_64 == (uint64_t)v113) goto L_b158;
                                    v117 = atomic_add32((uint64_t)&v113->f0x10_32, 1);
                                    v114 = (struct s_1448ecef0_66 *)a1->f0x1d0_64;
                                    if (v114 == NULL) {
                                        v118 = ((char *)((void *)a1)) + 464;
                                        *(ptr_u *)v118 = v113;
                                        goto L_b158;
                                    }
                                    v115 = ((char *)((void *)a1)) + 464;
                                }
                                v119 = atomic_add32((uint64_t)&v114->f0x10_32, 0xffffffff);
                                if (v119 != 1) {
                                    *(ptr_u *)v115 = v113;
                                } else {
                                    VCALL(v114, 0)(v114, 1);
                                    *(ptr_u *)v115 = v113;
                                }
                            L_b158:
                                v120 = atomic_add32((uint64_t)&v113->f0x10_32, 0xffffffff);
                                if (v120 != 1) goto L_b117;
                                v113->vt->vf0_deleting_dtor(v113, 1);
                                goto L_b117;
                            }
                            if (*(uint8_t *)local_3c76 != 1) goto L_b117;
                        }
                        a1->f0x1ec_32 = (a1->f0x1ec_32 & 0xfffffffd) | (-(uint8_t)v106 & 2);
                        a1->f0x61_8 = 1;
                        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                        break;
                    }
                }
                if ((uint8_t)sub_1419518a0(a1, v102) != 0) {
                    sub_145e83030(a1, v102);
                }
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_3c64 = v76;
                sub_1448eeb70(a1, v102, &local_3c64);
            }
        }
    L_b117:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_3c68 = v76;
        if ((uint8_t)sub_14212bd30(a1, ((struct s_14212bd30_1 *)(local_3bb8)), &local_3c68) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_1448efc80((uint8_t)a1->f0x1e8_32, (uint8_t)v76, v101) == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_3c6c = v76;
                if ((uint8_t)sub_141a50640(a1, ((struct s_141a50640_1 *)(local_3bb8)), v101, &local_3c6c) != 0) {
                    a1->f0x61_8 = 3;
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                }
            } else {
                a1->f0x61_8 = 4;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        } else {
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        break;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        a1->f0x208_32 = 0;
        v121 = (struct s_1448ecef0_48 *)a1->f0x1e0_64;
        if (v121 == NULL) {
            return;
        }
        v122 = atomic_add32((uint64_t)&v121->f0x30_32, 0xffffffff);
        if (v122 == 1) {
            sub_144e3f350(v121);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v121, 64);
        }
        a1->f0x1e0_64 = 0;
        return;
    default:
        __unreachable();
    }
    v123 = *(ptr_u *)&local_3ba8[15168];
    if (v123 != NULL) {
        VCALL(v123, 0)(v123, 0);
    }
    return;
}

void sub_1448ee0b0(struct class_1466988f0 *a1, uint32_t a2)
{
    struct s_14003bdc0_0 *v1;
    struct class_14669eda8 *v2;
    uint32_t v3, v6, v12;
    void *v4, *v7, *v9, *v13, *v15, *v16;
    uint64_t v5, v10;
    struct s_1448ee0b0_36 *v8;
    struct s_141266040_0 *v11;
    struct s_1448ee0b0_40 *v14;
    uint32_t local_40;
    uint32_t local_3c;

    if (__builtin_expect(!!(a2 != 2), 1)) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return;
        }
        v1 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v1, 0x400a6b);
        v2 = (struct class_14669eda8 *)sub_144f97130(160);
        if (v2 != NULL) {
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v2))->ctor();
            v2->vt = ((struct class_14669eda8_vtbl *)((void *)&g_14669eda8));
            v2->f0x28_64 = (uint64_t)v2 + 48;
            v2->f0x20_64 = 9;
            v2->f0x90_8 = 0;
        }
        if (__builtin_expect(!!((uint64_t)a1 + 144 != (uint64_t)&v2->f0x20_64), 0)) {
            v2->f0x24_32 = 0;
            v3 = a1->f0x94_32;
            if (v3 != 0) {
                v5 = (uint64_t)v3 << 2;
                v4 = (void *)a1->f0x98_64;
                sub_145b11850(((struct s_1400262f0_0 *)(((char *)((void *)v2)) + 32)), v3);
                memcpy(((void *)(v2->f0x28_64)), v4, v5);
                v2->f0x24_32 = v3;
            }
        }
        v2->f0x80_64 = a1->f0xf0_64;
        *(v256_u *)(((char *)((void *)v2)) + 96) = *(v256_u *)(((char *)((void *)a1)) + 208);
        v2->f0x90_8 = (a1->f0x1ec_8 >> 1) & 1;
        sub_14003bd80(v1, 0xd5fa479c, ((struct class_14667eb80 *)(v2)));
        v6 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v8 = (struct s_1448ee0b0_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v9 = (void *)v8->f0x90_64;
        if (*(uint8_t *)(((char *)(v9)) + 1772) == 1 && *(uint8_t *)(((char *)(v9)) + 1773) == 2) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(((char *)(v9)) + 1774) & 4) == 0) {
                v10 = 0xbf5e453a;
                sub_14003bd80(v1, 0xb394b577, ((struct class_14667eb80 *)(sub_141ae9450(0x15dbed80, v10)))); return;
            }
        }
        v10 = 0x400a6b;
        sub_14003bd80(v1, 0xb394b577, ((struct class_14667eb80 *)(sub_141ae9450(0x15dbed80, v10)))); return;
    }
    v11 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    local_3c = 0;
    sub_141266040(v11, 0x7cae7f75, &local_3c);
    if (local_3c != 0xcdd95bc1) {
        return;
    }
    local_40 = 0;
    sub_141279b50(v11, 0xca6d87ef, &local_40);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = local_40;
    if (((uint8_t)v12 & 3) != 0) {
        v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v14 = (struct s_1448ee0b0_40 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)(((char *)(v13)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v15 = (void *)v14->f0x90_64;
        if (*(uint8_t *)(((char *)(v15)) + 1772) == 1) {
            v16 = ((char *)(v15)) + 1773;
            if (*(uint8_t *)v16 == 2) {
                *(uint8_t *)v16 = ((v12 & 2) == 0) + 3;
            }
        }
    }
    a1->f0x61_8 = 4;
    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    return;
}

void sub_1448ee360(struct class_1466988f0 *a1, uint32_t a2)
{
    struct s_141266040_0 *v1;
    uint32_t v2;
    void *v3, *v7;
    struct s_1448ee360_39 *v4;
    uint8_t v5;
    uint64_t v6, v9;
    struct s_1448ee360_36 *v8;
    struct s_1448ee360_32 *v10;
    struct s_144e4df70_0 *v11;
    uint32_t local_14;

    if (__builtin_expect(!!(a2 == 2), 1)) {
        v1 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        local_14 = 0;
        sub_141266040(v1, 0xabc9f7a7, &local_14);
        v2 = local_14;
        if (!(v2 == 0x4ff578ba)) {
            if (v2 != 0xba3d9c1b) {
                return;
            }
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v8 = (struct s_1448ee360_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v5 = 4;
            v9 = v8->f0x90_64 + 1773;
            if (*(uint8_t *)v9 == 2) {
                *(uint8_t *)v9 = 3;
            }
        } else {
            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v4 = (struct s_1448ee360_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v5 = 3;
            v6 = v4->f0x90_64 + 1773;
            if (*(uint8_t *)v6 == 2) {
                *(uint8_t *)v6 = 4;
            }
        }
        a1->f0x61_8 = v5;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    } else if (a2 == 0) {
        v10 = (struct s_1448ee360_32 *)a1->f0x20_64;
        v11 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v11, 0x2176147b);
        sub_144e4df00(v11, 0xbf6c59ac, v10->f0x78_32); return;
    }
    return;
}

void sub_1448ee480(struct class_1466988f0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144f992b0_0 *v2;
    uint32_t local_28;

    if (__builtin_expect(!!(a2 == 3), 0)) {
        local_28 = 0;
        sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x51350dea, &local_28);
        v1 = local_28;
        if (v1 != 0x8d727699 && v1 != 0) {
            a1->f0x61_8 = 0;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    } else if (a2 == 1) {
        sub_1419c0f30(a1);
        if ((a1->f0x1e9_8 & 1) != 0) {
            v2 = (struct s_144f992b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            sub_1448ee550(a1, &local_28);
            sub_144fe4690(v2, 0x35971273, &local_28);
            sub_1415a3df0(a1, &local_28);
            sub_144f99290(v2, 0x93054bc6, local_28);
        }
    } else if (a2 == 0) {
        a1->f0x208_32 = 0x3f800000;
    }
    return;
}

void sub_1448ee550(struct class_1466988f0 *a1, void *a2)
{
    uint128_t v1, v5, v6, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4, v12;
    struct s_144f62a80_2 *v7;
    void *v8;
    uint32_t v9;
    uint8_t local_3c48[48];
    uint8_t local_3c00[16];
    uint8_t local_3be8[16];
    uint8_t local_3bd8[15144];

    __chkstk();
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    v2 = a1->f0x1e8_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 0)) {
        v3 = a1->f0x1ec_32;
        if ((v3 & 1) != 0) {
            v4 = 224;
        } else {
            if ((v3 & 8) == 0) {
                v5 = *(uint128_t *)(((char *)((void *)a1)) + 448);
                goto L_b10;
            }
            v4 = 384;
        }
        v6 = *(uint128_t *)(((char *)((void *)a1)) + v4);
        v7 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3be8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7);
        v9 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 56);
        sub_1451e9330(((struct class_146696f80 *)(local_3be8)), v9, ((struct s_14031f560_33 *)(local_3c00)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c00)), *(uint64_u *)&local_3c00[8], ((struct s_14029a420_1 *)(local_3c48)));
        v10 = *(uint128_t *)&local_3c48[32];
        if (__builtin_expect(!!(v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3be8[8])))), 0)) {
            v11 = u128(0x3f80000000000000, 0x0);
        } else {
            v12 = VCALL(local_3be8, 30)(local_3be8, v9);
            VCALL(local_3be8, 33)(local_3be8, (uint32_t)v12, local_3c48);
            v11 = *(uint128_t *)local_3c48;
        }
        v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v13, v_shuffle32x4(v10, v10, 2, 0, 5, 7))));
        v16 = v_fadd32x4(v15, v15);
        v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)), v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 3, 3, 7, 7), v_fneg32x4(v10)));
        VCALL(local_3be8, 17)(local_3be8, local_3c48, v14, v16);
        v18 = (uint32_t)v17;
        v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_3c48);
        *(ptr_u *)local_3be8 = (void *)&g_146696f80;
        v20 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)&local_3c48[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)&local_3c48[16], v19)), 0, 0, 1, 6, 3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_shuffle32x4(v_fmul32x4(v6, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v5 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
        sub_144e2aa90(local_3bd8);
    L_b10:
        v27 = (uint32_t)v5;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v30 = rcpps(v28);
        v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
        v33 = rcpps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
        v39 = v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38));
    } else {
        v39 = 0;
    }
    if (!((v2 >> 9) & 1)) {
        v1 = 0;
    }
    *(uint128_t *)a2 = v_shuffle32x4(v39, v1, 4, 5, 2, 3);
    return;
}

struct class_14669edc0 *class_14669edc0::ctor(struct s_1448ee9b0_1 *a2)
{
    void *v1;
    struct s_1448ee9b0_32 *v2;
    struct s_1448ee9b0_33 *v3, *v4;
    uint32_t v5, v6;
    v256_t v7, v8, v9;
    uint128_t v10, v11, v12, v13;

    this->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
    v1 = ((char *)((void *)this)) + 16;
    sub_141623d50(((struct s_141623d50_0 *)(v1)), 0);
    this->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    v2 = (struct s_1448ee9b0_32 *)a2->f0x0_64;
    *(uint128_t *)v1 = *(uint128_t *)v2;
    v3 = (struct s_1448ee9b0_33 *)v2->f0x10_64;
    v4 = (struct s_1448ee9b0_33 *)this->f0x20_64;
    if (__builtin_expect(!!(v4 != v3), 0)) {
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v4 = (struct s_1448ee9b0_33 *)this->f0x20_64;
        }
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        this->f0x20_64 = (uint64_t)v3;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = *(v256_u *)(((char *)((void *)v2)) + 24);
    this->f0x48_64 = v2->f0x38_64;
    this->f0x50_64 = v2->f0x40_64;
    this->f0x58_64 = v2->f0x48_64;
    this->f0x60_64 = v2->f0x50_64;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 88);
    v8 = *(v256_u *)(((char *)((void *)v2)) + 152);
    v9 = *(v256_u *)(((char *)((void *)v2)) + 180);
    *(v256_u *)(((char *)((void *)this)) + 136) = *(v256_u *)(((char *)((void *)v2)) + 120);
    *(v256_u *)(((char *)((void *)this)) + 168) = v8;
    *(v256_u *)(((char *)((void *)this)) + 196) = v9;
    *(v256_u *)(((char *)((void *)this)) + 104) = v7;
    this->f0xe4_32 = v2->f0xd4_32;
    this->f0xf4_64 = a2->f0x8_64;
    this->f0xf0_32 = a2->f0x10_32;
    this->f0xfc_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a2->f0x14_64, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    this->f0x104_8 = a2->f0x1c_8;
    this->f0x105_8 = a2->f0x1d_8;
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v11 = a2->f0x34_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fmax_x86_32x4(v_shuffle32x4(v10, (uint128_t)a2->f0x38_32, 0, 4, 2, 3), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    this->f0x120_32 = v13;
    this->f0x124_64 = v_select32x4(v_fcmp_olt32x4(v13, v_shuffle32x4(v12, 0x4040000000000000, 0, 5, 6, 7)), v_shuffle32x4(v12, v13, 0, 5, 2, 3), v_shuffle32x4(v13, 0x40400000, 0, 4, 2, 3));
    this->f0x12c_8 = (uint8_t)(v10 >> 96);
    this->f0x12d_8 = (uint8_t)(v10 >> 104);
    return this;
}

void sub_1448eeb70(struct class_1466988f0 *a1, struct s_1448eeb70_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v22, *v31;
    struct s_1448eeb70_36 *v2;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v29, v30, v32, v33, v34,
        v35, v36;
    uint32_t v6;
    uint64_t v8;
    uint8_t v21, v25, v26;
    v256_t v23, v24, v27, v28, v37, v38, v39, v40;
    uint128_t local_268;
    uint8_t local_258[79];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[79];
    uint8_t local_188[79];
    uint8_t local_138[79];
    uint8_t local_e8[48];
    uint8_t local_a8[64];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_1448eeb70_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v3 = (void *)v2->f0x90_64;
    v4 = ((char *)(v3)) + 1774;
    if ((*(uint8_t *)v4 & 2) != 0 && *(uint8_t *)(((char *)(v3)) + 1772) != 5) {
        *(uint8_t *)(((char *)(v3)) + 1773) = 1;
        v5 = *(uint128_t *)(((char *)(v3)) + 1696);
        v6 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v7 = 0;
        } else {
            v8 = VCALL(a2, 30)(a2, v6);
            VCALL(a2, 33)(a2, (uint32_t)v8, local_e8);
            v7 = *(uint128_t *)&local_e8[16];
        }
        VCALL(a2, 17)(a2, local_e8);
        v9 = *(uint128_t *)&local_e8[16];
        v10 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v_shuffle32x4(v9, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v7);
        VCALL(a2, 17)(a2, local_a8);
        v11 = *(uint128_t *)&local_a8[48];
        v12 = (uint32_t)v10;
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_a8, v11)));
        v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v11), 0, 1, 2, 7);
        local_268 = v_sub16x8(v5, v18);
        v19 = v_shuffle32x4(v_fsub32x4(v5, v18), local_268, 0, 1, 2, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_1f8 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        sub_1448f0570(a1, a2, &local_1f8, ((struct s_140303700_1 *)(((char *)(v3)) + 1728)));
    }
    v21 = *(uint8_t *)(((char *)(v3)) + 1772);
    if (__builtin_expect(!!(v21 > 5), 0)) {
        return;
    }
    v22 = ((char *)(v3)) + 1696;
    switch ((uint64_t)v21) {
    case 0:
        v23 = *(v256_u *)v22;
        v24 = *(v256_u *)(((char *)(v3)) + 1728);
        *(v256_u *)&local_258[46] = *(v256_u *)(((char *)(v3)) + 1742);
        *(v256_u *)&local_258[32] = v24;
        *(v256_u *)local_258 = v23;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)&local_258[78] = *(uint8_t *)v4;
            if (v25 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_258[78] = *(uint8_t *)v4;
        }
        if ((uint8_t)sub_1448f07e0(a1, a2, (uint8_t)*(uint32_u *)a3, ((struct s_1448f07e0_3 *)(local_258))) != 0) {
            v26 = *(uint8_t *)v4;
            a1->f0x61_8 = 2;
            a1->f0x62_8 = (a1->f0x62_8 & 0xfd) | ((v26 << 1) & 2);
            *(uint8_t *)(((char *)(v3)) + 1773) = 2;
        }
        break;
    case 1:
        v27 = *(v256_u *)v22;
        v28 = *(v256_u *)(((char *)(v3)) + 1728);
        *(v256_u *)&local_138[46] = *(v256_u *)(((char *)(v3)) + 1742);
        *(v256_u *)&local_138[32] = v28;
        *(v256_u *)local_138 = v27;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint8_t *)&local_138[78] = *(uint8_t *)v4;
        if ((uint8_t)sub_1448f0b50(a1, a2, ((struct s_1448f07e0_3 *)(local_138))) != 0) {
            v29 = *(uint128_t *)v22;
            v30 = *(uint128_u *)(((char *)(v3)) + 1712) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)(((char *)((void *)a1)) + 208) = v29;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0x3f800000;
            local_1e8 = v30;
            sub_1416700e0(local_e8, &local_1e8, local_a8);
            v31 = ((char *)((void *)a1)) + 224;
            *(uint128_t *)v31 = *(uint128_t *)local_e8;
            v32 = *(uint128_t *)v31;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            *(uint128_t *)v31 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
            a1->f0xf0_32 = (uint32_t)(v29 >> 64);
            a1->f0xf4_32 = 0x3dcccccd;
            a1->f0x94_32 = 0;
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            *(uint8_t *)(((char *)(v3)) + 1773) = 2;
            a1->f0x1e8_64 = a1->f0x1e8_64 | 0x300000040;
        }
        break;
    case 2:
        v37 = *(v256_u *)v22;
        v38 = *(v256_u *)(((char *)(v3)) + 1728);
        *(v256_u *)&local_188[46] = *(v256_u *)(((char *)(v3)) + 1742);
        *(v256_u *)&local_188[32] = v38;
        *(v256_u *)local_188 = v37;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)&local_188[78] = *(uint8_t *)v4;
        if ((uint8_t)sub_1448f0e10(a2, ((struct s_1448f07e0_3 *)(local_188))) != 0) {
            a1->f0x1ec_32 = a1->f0x1ec_32 | 0x104;
            *(uint8_t *)(((char *)(v3)) + 1773) = 3;
        }
        break;
    case 3:
        break;
    case 4:
        v39 = *(v256_u *)v22;
        v40 = *(v256_u *)(((char *)(v3)) + 1728);
        *(v256_u *)&local_1d8[46] = *(v256_u *)(((char *)(v3)) + 1742);
        *(v256_u *)&local_1d8[32] = v40;
        *(v256_u *)local_1d8 = v39;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)&local_1d8[78] = *(uint8_t *)v4;
        if ((uint8_t)sub_1448f0fb0(a2, ((struct s_1448f07e0_3 *)(local_1d8))) != 0) {
            a1->f0x1ed_8 = a1->f0x1ed_8 | 1;
            *(uint8_t *)(((char *)(v3)) + 1773) = 2;
        }
        break;
    case 5:
        local_208 = *(uint128_t *)(((char *)(v3)) + 1712);
        if (__builtin_expect(!!((uint8_t)sub_1448f0570(a1, a2, &local_208, ((struct s_140303700_1 *)(((char *)(v3)) + 1728))) == 0), 0)) {
            *(uint8_t *)(((char *)(v3)) + 1773) = 1;
        } else {
            *(uint8_t *)(((char *)(v3)) + 1773) = 2;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1448ef140(struct class_1466988f0 *a1)
{
    void *r14;
    struct s_1448ef140_32 *v1, *v13;
    struct s_1448ef140_33 *v2;
    uint64_t v3;
    struct s_1448ef140_34 *v4, *v8;
    struct s_1448ef140_35 *v5;
    struct s_1448ef140_36 *v6, *v7;
    uint32_t v9, v10, v11, v12;

    v1 = (struct s_1448ef140_32 *)a1->f0x1d8_64;
    if (a1->f0x1e0_64 == 0) {
        if (v1 == NULL) {
            v2 = (struct s_1448ef140_33 *)sub_144f97130(72);
            if (v2 != NULL) {
                sub_144f92480(v2);
            }
            sub_1403706f0(v2, 0xc68a48f6, 0x8fe483ab, 4);
            goto L_b14;
        }
    } else {
        if (v1 == NULL) {
            v3 = 0;
            a1->f0x1f8_64 = v3;
            return;
        }
        if (v1->f0x28_64 == a1->f0x1f8_64) goto L_b23;
    }
    v2 = (struct s_1448ef140_33 *)sub_144f97130(72);
    if (v2 != NULL) {
        sub_1447acc90(v2, ((struct s_140075a70_38 *)(v1->f0x8_64)));
        r14 = (void *)v2->f0x0_64;
        v1 = (struct s_1448ef140_32 *)(uint64_t)v2->f0x30_32;
    }
    if (sub_1401cfe60(r14, (uint32_t)(uint64_t)v1, 0xc68a48f6, 0x8fe483ab) == 0) {
        sub_1403706f0(v2, 0xc68a48f6, 0x8fe483ab, 4);
        r14 = (void *)v2->f0x0_64;
        v1 = (struct s_1448ef140_32 *)(uint64_t)v2->f0x30_32;
    }
    if (sub_1401cfe60(r14, (uint32_t)(uint64_t)v1, 0xc68a48f6, 0x755279f8) == 0) {
    L_b14:
        sub_1403706f0(v2, 0xc68a48f6, 0x755279f8, 4);
    }
    v4 = (struct s_1448ef140_34 *)sub_144f97130(64);
    sub_14521d3d0(v4, v2, 0, 0, 1);
    v5 = (struct s_1448ef140_35 *)a1->f0x20_64;
    v6 = (struct s_1448ef140_36 *)v4->f0x8_64;
    sub_1400f9df0(((void *)(v4->f0x0_64)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0xc68a48f6, 0x8fe483ab, v5->f0x90_32);
    v7 = (struct s_1448ef140_36 *)v4->f0x8_64;
    sub_1400f9df0(((void *)(v4->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0xc68a48f6, 0x755279f8, v5->f0x94_32);
    v8 = (struct s_1448ef140_34 *)a1->f0x1e0_64;
    if (v8 != v4) {
        v9 = atomic_add32((uint64_t)&v4->f0x30_32, 1);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
            if (v10 == 1) {
                sub_144e3f350(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
            }
        }
        a1->f0x1e0_64 = (uint64_t)v4;
    }
    v11 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
    if (v11 == 1) {
        sub_144e3f350(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
    }
    v12 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
    if (v12 == 1) {
        sub_14521d280(((struct s_140b0ad20_0 *)(v2)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
    }
L_b23:
    v13 = (struct s_1448ef140_32 *)a1->f0x1d8_64;
    if (v13 == NULL) {
        v3 = 0;
        a1->f0x1f8_64 = v3;
        return;
    }
    v3 = v13->f0x28_64;
    a1->f0x1f8_64 = v3;
    return;
}

void sub_1448ef360(struct class_1466988f0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint8_t v28;
    float v29;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_a8[64];

    VCALL(a3, 19)(a3, &local_f8, 1);
    v1 = local_f8;
    VCALL(a3, 17)(a3, local_e8);
    v2 = *(uint128_t *)&local_e8[16];
    v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    VCALL(a3, 17)(a3, local_a8);
    v4 = *(uint128_t *)&local_a8[48];
    v5 = (uint32_t)v3;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_a8, v4)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_shuffle32x4(v6, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    local_128 = v_sub16x8(v12, v13);
    v14 = v_shuffle32x4(v_fsub32x4(v12, v13), local_128, 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    sub_141670130(local_e8, &local_108, &local_118);
    v16 = v_fsub32x4(v12, *(uint128_u *)local_e8);
    local_138 = v12;
    v17 = v_shuffle32x4(v16, local_138, 0, 1, 2, 7);
    v18 = v_fround_rtz32x4(v_fmul32x4(v17, v8));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    local_148 = v_sub16x8(v20, v12);
    v21 = v_shuffle32x4(v_fsub32x4(v20, v12), local_148, 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v28 = a1->f0x1f0_32;
    *(uint8_t *)a2 = (v28 & 8) == 0 ? (uint32_t)((v28 >> 5) & 1) : 1;
    v29 = *(float_u *)(a1->f0x20_64 + 96);
    *(uint8_t *)(((char *)(a2)) + 1) = (v29 * v29 > as_f32((uint32_t)v26)) & (a1->f0x1ec_8 >> 1);
    return;
}

void sub_1448ef610(struct s_1448ef610_0 *a1, struct s_1448ef610_1 *a2, struct s_1448ef610_2 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v45,
        v46, v47, v50, v51, v52, v54, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70, v71, v75,
        v79, v80, v81;
    struct s_1448ef610_34 *v2;
    float v38, v41, v43, v44, v48, v49, v55, v56, v72, v73, v74, v77, v78;
    uint32_t v42;
    uint8_t v53;
    struct s_1448ef610_36 *v57;
    bool v66, v67;
    uint64_t v76;
    uint32_t local_17c;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[96];
    uint128_t local_f8;
    uint128_t local_e8;

    VCALL(a1, 19)(a1, local_168, 1);
    VCALL(a1, 22)(a1, &local_178);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 123) != 1) {
        v1 = local_178;
    } else {
        v2 = (struct s_1448ef610_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
        v3 = v2->f0x40_32;
        v4 = v2->f0x44_32;
        v5 = v2->f0x48_32;
        VCALL(a1, 17)(a1, local_158);
        v6 = *(uint128_t *)local_158;
        v7 = *(uint128_t *)&local_158[32];
        v8 = *(uint128_t *)&local_158[16];
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0))))), local_178);
    }
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    VCALL(a1, 17)(a1, local_158);
    v12 = *(uint128_t *)&local_158[48];
    *(uint128_t *)&local_158[80] = v_sub16x8(v11, v12);
    v13 = v_shuffle32x4(v_fsub32x4(v11, v12), *(uint128_u *)&local_158[80], 0, 1, 2, 7);
    v14 = *(uint128_t *)&local_158[16];
    v15 = *(uint128_t *)&local_158[32];
    v16 = a2->f0x50_32;
    v17 = a2->f0x54_32;
    v18 = a2->f0x58_32;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v13);
    v21 = *(uint128_t *)local_158;
    v22 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v23 = v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v14, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_shuffle32x4(v21, v15, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v24, v22, 2, 6, 3, 7);
    v26 = (uint32_t)v20;
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v24, v22, 0, 4, 1, 5));
    v28 = rcpps(v23);
    VCALL(a1, 17)(a1, local_158, v27, v25);
    v29 = *(uint128_t *)&local_158[16];
    v30 = *(uint128_t *)local_158;
    v31 = *(uint128_t *)&local_158[32];
    v32 = *(uint32_u *)&local_168[8];
    v33 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v35 = *(uint32_u *)local_168;
    v36 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v37 = *(uint32_u *)&local_168[4];
    VCALL(a1, 17)(a1, local_158, v31, v33);
    v38 = *(float_u *)&local_158[28];
    VCALL(a1, 17)(a1, local_158);
    v39 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_158)));
    VCALL(a1, 17)(a1, local_158);
    v40 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v21, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v27))), v_fmuladd32x4(v_fmuladd32x4(v28, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_fneg32x4(*(uint128_u *)local_168));
    v41 = a2->f0x64_f32;
    v42 = a3->f0x4_32;
    v43 = a3->f0xc_f32;
    v44 = a3->f0x20_f32;
    v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = a2->f0x60_f32;
    v49 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)), v38 + 1.0f, *(float_u *)&local_158[56]) + a3->f0x8_f32 - v48;
    v50 = v_shuffle32x4(v_fmul32x4(v1, v36), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = v_fcmp_une32x4((uint128_t)as_u32(v48), 0x7f7fffff) & v_fcmp_olt32x4(0, (uint128_t)as_u32(v49));
    local_f8 = *(uint128_t *)&a2->f0x50_32;
    VCALL(a1, 22)(a1, &local_178, u128(0x8000000080000000, 0x8000000080000000));
    if (__builtin_expect(!!(*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 123) != 1), 0)) {
        v54 = local_178;
        v55 = as_f32(v42);
        v56 = as_f32((uint32_t)v47);
    } else {
        v57 = (struct s_1448ef610_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
        local_17c = v42;
        *(uint128_t *)&local_158[64] = v47;
        v58 = v57->f0x40_32;
        v59 = v57->f0x44_32;
        v60 = v57->f0x48_32;
        VCALL(a1, 17)(a1, local_158);
        v61 = *(uint128_t *)&local_158[16];
        v62 = *(uint128_t *)local_158;
        v63 = *(uint128_t *)&local_158[32];
        v64 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
        v65 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
        v54 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v62, v63, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v64, v65, 0, 4, 1, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0))))), local_178);
        v55 = as_f32(local_17c);
        v56 = as_f32((uint32_t)*(uint128_t *)&local_158[64]);
    }
    v66 = v44 > v41;
    v67 = as_f32((uint32_t)v52) > v43;
    VCALL(a1, 17)(a1, local_158);
    v68 = (uint32_t)v54;
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)local_158)));
    sub_1416700e0(local_158, &local_e8, &local_f8);
    *(uint32_u *)&local_158[8] = 0;
    v69 = *(uint128_t *)local_158;
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
    v73 = as_f32(rsqrtss(as_u32(v72)));
    v74 = f32_fma(f32_fma(v73 * v73 * v72, -0.5f, 0.5f), v73, v73);
    v75 = insert128(0xbf000000, as_u32(v74), 0, 32);
    if ((v53 & v67 & v66 & (2.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v72) & as_u32(v74 * v72))) & (v55 * v55 > v56)) == 1) {
        VCALL(a1, 60)(a1, &local_178, 2.0f, v75);
        v76 = a3->f0x18_64;
        v77 = a3->f0x10_f32;
        v78 = a3->f0x14_f32;
        v79 = v_shuffle32x4(v_fmul32x4(v36, local_178), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fmul32x4((uint128_t)v76, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v52, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        *(float_u *)a4 = (f32_fma(v78, f32_min_x86(f32_max_x86(1.0f - v49 / a3->f0x8_f32, 0.0f), 1.0f), f32_fma(v77, 1.0f - f32_min_x86(f32_max_x86(f32_sqrt(v56) / a3->f0x4_f32, 0.0f), 1.0f), as_f32((uint32_t)v81))) + as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3))) * 4.0f / (v77 + v78 + (as_f32((uint32_t)v76) + as_f32((uint32_t)(v76 >> 32))));
    }
    return;
}

int8_t sub_1448efc80(uint8_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t rax;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((a1 & 2) != 0) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)(a3 == 0xaa4896aa);
    return rax;
}

int32_t sub_1448efca0(struct s_1448efca0_0 *a1, struct s_1448efca0_1 *a2, struct s_1448efca0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v74, v75, v76, v78, v79, v80, v81, v82, v83, v86;
    struct s_1448efca0_34 *v14;
    float v23, v70, v77, v85;
    void *v36;
    uint8_t v71, v72;
    uint32_t v73;
    uint64_t v84;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[12];
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[48];

    VCALL(a1, 19)(a1, &local_168, 1);
    v1 = local_168;
    VCALL(a1, 17)(a1, local_118);
    v2 = *(uint128_t *)&local_118[16];
    v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    VCALL(a1, 17)(a1, local_158);
    v4 = *(uint128_t *)&local_158[48];
    v5 = (uint32_t)v3;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_158, v4)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_shuffle32x4(v6, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    VCALL(a1, 22)(a1, local_158, v10, v4);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 123) != 1) {
        v13 = *(uint128_t *)local_158;
    } else {
        v14 = (struct s_1448efca0_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
        v15 = v14->f0x40_32;
        v16 = v14->f0x44_32;
        v17 = v14->f0x48_32;
        VCALL(a1, 17)(a1, local_118);
        v18 = *(uint128_t *)local_118;
        v19 = *(uint128_t *)&local_118[32];
        v20 = *(uint128_t *)&local_118[16];
        v21 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 0, 4, 1, 5))))), *(uint128_u *)local_158);
    }
    VCALL(a1, 17)(a1, local_118);
    v23 = a2->f0x30_f32;
    v24 = (uint32_t)v13;
    v25 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v26 = *(uint128_t *)a2;
    v27 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_118)));
    local_188 = v25;
    v28 = (uint128_t)as_u32(v23 * -0.5f);
    v29 = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25), local_188, 0, 1, 2, 7);
    v30 = v_fround_rtz32x4(v_fmul32x4(v8, v29));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    local_198 = v_sub16x8(v32, v12);
    v33 = v_shuffle32x4(v_fsub32x4(v32, v12), local_198, 0, 1, 2, 7);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33);
    v36 = ((char *)((void *)a2)) + 16;
    v37 = *(uint128_t *)v36;
    local_1a8 = v25;
    v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v37, 0, 0, 1, 6, 3);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(rsqrtps(v44), v41);
    v46 = v_shuffle32x4(v_fmul32x4(v45, v27), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = (uint128_t)as_u32(v23 * 0.5f);
    v50 = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v25), local_1a8, 0, 1, 2, 7);
    v51 = v_fround_rtz32x4(v_fmul32x4(v8, v50));
    v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
    v53 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
    local_1b8 = v_sub16x8(v12, v32);
    v54 = v_shuffle32x4(v_fsub32x4(v12, v32), local_1b8, 0, 1, 2, 7);
    local_1c8 = v_sub16x8(v12, v53);
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v54);
    v57 = v_shuffle32x4(v_fsub32x4(v12, v53), local_1c8, 0, 1, 2, 7);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_shuffle32x4(v_fmul32x4(v56, v37), 0, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v_fmul32x4(v56, v45), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v63 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57), v45), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v67 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v66, v66, 1, 3), v12);
    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v69 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v53);
    v70 = a3->f0x0_f32;
    v71 = (uint8_t)(v_fcmp_olt32x4(0, v65) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), 0)) | (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))));
    v72 = (v70 * v70 > as_f32((uint32_t)v40)) & (as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2)) > as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2)) + 0.5f) & v71 & (as_f32((uint32_t)v48) > 0.2f);
    v73 = (rbp & 0xffffffffffffff00) | v72;
    if (v72 == 1) {
        VCALL(a1, 60)(a1, local_178, v71, v65);
        v74 = *(uint32_u *)local_178;
        v75 = *(uint32_u *)&local_178[4];
        v76 = *(uint32_u *)&local_178[8];
        VCALL(a1, 17)(a1, local_118);
        v77 = f32_sqrt(as_f32((uint32_t)v40)) / a3->f0x0_f32;
        v78 = v_shuffle32x4(0, *(uint128_u *)v36, 4, 5, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v81) & v_fmul32x4(rsqrtps(v81), v78), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)&local_118[16], v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)local_118)))), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = a3->f0x8_64;
        v85 = a3->f0x4_f32;
        v86 = v_fmul32x4((uint128_t)v84, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 1, 5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        *(float_u *)a4 = (f32_fma(v85, as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v77)), 0, 32))), as_f32((uint32_t)v86)) + as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3))) * 3.0f / (as_f32((uint32_t)v84) + v85 + as_f32((uint32_t)(v84 >> 32)));
    }
    return v73;
}

int32_t sub_1448f02d0(struct s_1448f02d0_0 *a1, struct s_1448f02d0_1 *a2, void *a3)
{
    struct s_1448f02d0_34 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v17, v20, v21, v22, v23, v24, v25;
    uint32_t v8;
    struct s_1448ef610_1 *v14;
    float v15, v19;
    int64_t v16;
    uint64_t v18;
    uint8_t v26;
    bool v27;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_e8[64];

    v1 = ((struct s_140d0d810_41 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144)));
    VCALL(a1, 19)(a1, &local_138, 1);
    v2 = local_138;
    VCALL(a1, 17)(a1, local_128);
    v3 = *(uint128_t *)&local_128[16];
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    VCALL(a1, 17)(a1, local_e8);
    v5 = *(uint128_t *)&local_e8[48];
    v6 = (uint32_t)v4;
    v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_e8, v5)));
    *(uint8_t *)a3 = 0;
    if (!((int32_t)v1->f0x540_32 < 1)) {
        v9 = v_shuffle32x4(v7, v5, 0, 1, 2, 7);
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        v13 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v14 = ((struct s_1448ef610_1 *)(((char *)((void *)v1)) + 896));
        v15 = -1.0f;
        v16 = 0;
        v17 = 0x7f7fffff;
        v8 = 0xffffffff;
        do {
            ((void (*)(FD_ANYARGS))sub_1448ef610)(a1, v14, a2, local_128,   &v18);
            if ((uint8_t)v18 != 0) {
                v19 = *(float_u *)local_128;
            if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                    *(uint8_t *)a3 = 1;
                    v15 = v19;
                    v8 = v16;
                    goto continue_b10;
                }
            }
            if (__builtin_expect(!!(0.0f > v15), 1)) {
                v20 = *(uint128_t *)(((char *)((void *)v14)) + 64);
                local_148 = v_sub16x8(v13, v20);
                v21 = v_shuffle32x4(v_fsub32x4(v13, v20), local_148, 0, 1, 2, 7);
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v23 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21), *(uint128_u *)(((char *)((void *)v14)) + 80)), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = (uint8_t)(v_fcmp_olt32x4(v25, v17) & v_fcmp_olt32x4(v25, (uint128_t)a2->f0x0_32)) & 1;
                v27 = v26 != 0;
                v8 = v27 ? (uint32_t)v16 : v8;
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v17 = v25;
                }
                if (v27) {
                    v15 = 0.0f;
                    goto continue_b10;
                }
            }
        continue_b10:
            v16 = v16 + 1;
            v14 = ((struct s_1448ef610_1 *)(((char *)((void *)v14)) + 112));
        } while (v16 < (int32_t)v1->f0x540_32);
    } else {
        v8 = 0xffffffff;
    }
    return v8;
}

uint64_t sub_1448f0570(struct class_1466988f0 *a1, struct s_1448f0570_1 *a2, void *a3, struct s_1448f0570_3 *a4)
{
    float v1, v2, v13, v14, v15, v16;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v17, v18, v19, v21, v22, v23, v24, v26;
    uint32_t v10, v20, v27;
    uint8_t v11;
    uint64_t v12;
    struct class_1465e2900 *v25;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = a4->f0x0_f32;
    v2 = a4->f0x4_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), (uint128_t)as_u32(v1 + v2));
    v4 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
    v11 = ~(uint8_t)v10;
    v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
    if (__builtin_expect(!!((v11 & 7) == 0), 1)) {
        return (v12 & 0xffffffffffffff00) | (uint8_t)(a1->f0x40_f32 + a1->f0x48_f32 >= as_f32((uint32_t)v3));
    }
    v13 = a1->f0x48_f32;
    v14 = v13 + a1->f0x40_f32;
    if (!(v14 >= v2) || !(as_f32((uint32_t)v3) >= v13)) {
        return (v12 & 0xffffffffffffff00) | (uint8_t)(a1->f0x40_f32 + a1->f0x48_f32 >= as_f32((uint32_t)v3));
    }
    if (1e-6f >= as_f32((uint32_t)((uint128_t)as_u32(v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v15 = a4->f0xc_f32;
    } else {
        v16 = a4->f0x8_f32;
        v17 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v2), 0, 4, 2, 3);
        v18 = v_shuffle32x4(v3, (uint128_t)as_u32(v13), 0, 4, 2, 3);
        v19 = v_select32x4(v_fcmp_olt32x4(v17, v18), v_shuffle32x4(v18, (uint128_t)as_u32(v14), 4, 1, 2, 3), v_shuffle32x4(v17, v3, 4, 1, 2, 3));
        v20 = a4->f0xc_32;
        if (v16 >= 1e-6f) {
            v21 = (uint128_t)as_u32(1.0f / v16);
            v22 = v_fmul32x4(v_fsub32x4(v19, v_shuffle32x4(v17, v17, 1, 1, 3, 3)), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
            v23 = v_fmul32x4(v_fcmp_uge32x4(v22, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22), v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0));
        } else {
            v24 = (uint128_t)as_u32(v16 + v2);
            v23 = v_fcmp_ole32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19) & v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0);
        }
        v15 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) * 0.5f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    }
    if (!(v15 > 1e-6f)) {
        return (v12 & 0xffffffffffffff00) | (uint8_t)(a1->f0x40_f32 + a1->f0x48_f32 >= as_f32((uint32_t)v3));
    }
    v25 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
    VCALL(a2, 18)(a2, &local_78, 1);
    v26 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v9), local_78);
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v27 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 128);
    *(ptr_u *)local_68 = a2;
    *(uint32_u *)&local_68[8] = v27;
    *(uint128_t *)(((char *)((void *)v25)) + 32) = 0;
    *(uint128_t *)(((char *)((void *)v25)) + 48) = v26;
    v25->f0x48_16 = 0;
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_68))) < 0) {
        v12 = 26;
    } else {
        v12 = VCALL(a2, 52)(a2, v27);
    }
    v25->f0x44_32 = v12;
    v25->f0x40_8 = 1;
    return (v12 & 0xffffffffffffff00) | (uint8_t)(a1->f0x40_f32 + a1->f0x48_f32 >= as_f32((uint32_t)v3));
}

int32_t sub_1448f07e0(struct class_1466988f0 *a1, struct s_1448f07e0_1 *a2, uint8_t a3, struct s_1448f07e0_3 *a4)
{
    uint64_t rbx;
    struct s_1448f07e0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_1448f07e0_35 *v3;
    uint8_t v33;
    void *v34, *v38;
    struct s_1448f07e0_39 *v35;
    struct s_1448f07e0_40 *v36;
    uint32_t v37;
    uint64_t v39, v40;
    bool v41;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[48];

    if ((a1->f0x1e8_8 & 2) != 0) {
        rbx = 0;
        return rbx;
    }
    v1 = (struct s_1448f07e0_32 *)a1->f0x20_64;
    if ((a3 & 1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (a1->f0x200_f32 >= v1->f0x50_f32) {
            return rbx;
        }
    }
    if ((a3 & 2) != 0) {
        VCALL(a2, 22)(a2, local_e8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v2 = *(uint128_t *)local_e8;
        } else {
            v3 = (struct s_1448f07e0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v4 = v3->f0x40_32;
            v5 = v3->f0x44_32;
            v6 = v3->f0x48_32;
            VCALL(a2, 17)(a2, local_a8);
            v7 = *(uint128_t *)local_a8;
            v8 = *(uint128_t *)&local_a8[32];
            v9 = *(uint128_t *)&local_a8[16];
            v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 0, 0, 0, 0))))), *(uint128_u *)local_e8);
        }
        VCALL(a2, 17)(a2, local_a8);
        v12 = (uint32_t)v2;
        v13 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_a8)));
        v14 = v_fmul32x4(v13, v13);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            rbx = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
            return rbx;
        }
        rbx = (uint64_t)local_a8;
    }
    v16 = sub_1448f1140(a4, a2);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    VCALL(a2, 19)(a2, &local_f8, 1);
    v17 = local_f8;
    VCALL(a2, 17)(a2, local_a8);
    v18 = *(uint128_t *)&local_a8[16];
    v19 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v18, v_shuffle32x4(v18, *(uint128_u *)&local_a8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v17);
    VCALL(a2, 17)(a2, local_e8);
    v20 = *(uint128_t *)&local_e8[48];
    v21 = (uint32_t)v19;
    v22 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_e8, v20)));
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_shuffle32x4(v22, v20, 0, 1, 2, 7);
    v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v24));
    v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    v27 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20), 0, 1, 2, 7);
    v28 = *(uint128_t *)a4;
    local_108 = v_sub16x8(v27, v28);
    v29 = v_shuffle32x4(v_fsub32x4(v27, v28), local_108, 0, 1, 2, 7);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
    v32 = v_fmul32x4(v31, v31);
    if (!(as_f32((uint32_t)v16) * as_f32((uint32_t)v16) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
        rbx = 0;
        return rbx;
    }
    v33 = a4->f0x4e_8;
    if ((v33 & 1) != 0) {
        return rbx;
    }
    if (v1->f0xa0_f32 > a1->f0x48_f32) {
        rbx = 0;
        return rbx;
    }
    if ((v33 & 4) != 0) {
        return rbx;
    }
    v34 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v35 = (struct s_1448f07e0_39 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint8_t *)(((char *)(v34)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v36 = (struct s_1448f07e0_40 *)v35->f0x30_64;
    v37 = v36->f0x144_32;
    if (v37 == 0) {
        rbx = 0;
        return rbx;
    }
    v38 = (void *)v36->f0x148_64;
    v39 = (uint64_t)v37 * 48 - 48;
    v40 = 0;
    for (;;) {
        v41 = *(uint32_u *)(((char *)(v38)) + v40 + 28) != 0;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v41;
        if (v41) {
            return rbx;
        }
        if (v39 != v40) {
            v40 = v40 + 48;
        } else {
            break;
        }
    }
    return rbx;
}

int8_t sub_1448f0b50(struct class_1466988f0 *a1, struct s_1448f0b50_1 *a2, struct s_1448f0b50_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;
    float v15, v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[48];

    v1 = sub_1448f1140(a3, a2);
    if ((a3->f0x4e_8 & 1) != 0) {
        VCALL(a2, 19)(a2, &local_f8, 1);
        v2 = local_f8;
        VCALL(a2, 17)(a2, local_a8);
        v3 = *(uint128_t *)&local_a8[16];
        v4 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_a8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v2);
        VCALL(a2, 17)(a2, local_e8);
        v5 = *(uint128_t *)&local_e8[48];
        v6 = (uint32_t)v4;
        v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_e8, v5)));
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_shuffle32x4(v7, v5, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v13 = *(uint128_t *)a3;
        local_108 = v_sub16x8(v12, v13);
        v14 = v_shuffle32x4(v_fsub32x4(v12, v13), local_108, 0, 1, 2, 7);
    } else {
        v15 = a1->f0x48_f32;
        v16 = *(float_u *)(a1->f0x20_64 + 160);
        VCALL(a2, 19)(a2, &local_f8, 1);
        v17 = local_f8;
        VCALL(a2, 17)(a2, local_a8);
        v18 = *(uint128_t *)&local_a8[16];
        v19 = v_fmul32x4(v17, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v18, v_shuffle32x4(v18, *(uint128_u *)&local_a8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(a2, 17)(a2, local_e8);
        v20 = *(uint128_t *)&local_e8[48];
        v21 = (uint32_t)v19;
        v22 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_e8, v20)));
        v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v24 = v_shuffle32x4(v22, v20, 0, 1, 2, 7);
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v24));
        v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v28 = *(uint128_t *)a3;
        local_118 = v_sub16x8(v27, v28);
        if (!(v15 > v16)) {
            return 0;
        }
        v14 = v_shuffle32x4(v_fsub32x4(v27, v28), local_118, 0, 1, 2, 7);
    }
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v14);
    v31 = v_fmul32x4(v30, v30);
    if (as_f32((uint32_t)v1) * as_f32((uint32_t)v1) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}

int8_t sub_1448f0e10(struct s_1448f0e10_0 *a1, struct s_1448f1140_0 *a2)
{
    struct s_1448f0e10_33 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[48];

    v1 = (struct s_1448f0e10_33 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
    if (v1->f0x78_8 != 0) {
        v2 = 1;
    } else {
        v3 = sub_1448f1140(a2, a1);
        VCALL(a1, 19)(a1, &local_d8, 1);
        v4 = local_d8;
        VCALL(a1, 17)(a1, local_88);
        v5 = *(uint128_t *)&local_88[16];
        v6 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, v_shuffle32x4(v5, *(uint128_u *)&local_88[32], 3, 0, 7, 4), 3, 3, 6, 4)), v4);
        VCALL(a1, 17)(a1, local_c8);
        v7 = *(uint128_t *)&local_c8[48];
        v8 = (uint32_t)v6;
        v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_c8, v7)));
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_shuffle32x4(v9, v7, 0, 1, 2, 7);
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
        v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), 0, 1, 2, 7);
        v15 = *(uint128_t *)a2;
        local_e8 = v_sub16x8(v14, v15);
        v16 = v_shuffle32x4(v_fsub32x4(v14, v15), local_e8, 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
        v19 = v_fmul32x4(v18, v18);
        v2 = as_f32((uint32_t)v3) * as_f32((uint32_t)v3) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    }
    return v2;
}

int8_t sub_1448f0fb0(struct s_1448f0fb0_0 *a1, struct s_1448f1140_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[48];

    v1 = sub_1448f1140(a2, a1);
    VCALL(a1, 19)(a1, &local_d8, 1);
    v2 = local_d8;
    VCALL(a1, 17)(a1, local_88);
    v3 = *(uint128_t *)&local_88[16];
    v4 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_88[32], 3, 0, 7, 4), 3, 3, 6, 4)), v2);
    VCALL(a1, 17)(a1, local_c8);
    v5 = *(uint128_t *)&local_c8[48];
    v6 = (uint32_t)v4;
    v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_c8, v5)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v5, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = *(uint128_t *)a2;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v15, v15, 1, 3), v_fneg32x4(v14)));
    v17 = v_fmul32x4(v16, v16);
    return as_f32((uint32_t)v1) * as_f32((uint32_t)v1) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
}

float sub_1448f1140(struct s_1448f1140_0 *a1, struct s_1448f1140_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16;
    struct s_1448f1140_34 *v2;
    float v12, v13, v15, v17, v18, v19, v20, v21, v22, v23;
    uint128_t local_98;
    uint8_t local_88[48];

    if ((a1->f0x4e_8 & 8) != 0) {
        VCALL(a2, 22)(a2, &local_98);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v1 = local_98;
        } else {
            v2 = (struct s_1448f1140_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v3 = v2->f0x40_32;
            v4 = v2->f0x44_32;
            v5 = v2->f0x48_32;
            VCALL(a2, 17)(a2, local_88);
            v6 = *(uint128_t *)local_88;
            v7 = *(uint128_t *)&local_88[32];
            v8 = *(uint128_t *)&local_88[16];
            v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
            v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
            v1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0))))), local_98);
        }
        VCALL(a2, 17)(a2, local_88);
        v11 = (uint32_t)v1;
        v12 = a1->f0x34_f32;
        v13 = a1->f0x3c_f32;
        v14 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_88)));
        v15 = a1->f0x30_f32;
        v16 = v_fmul32x4(v14, v14);
        v17 = a1->f0x38_f32;
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)));
        v21 = v12 - v15;
        if (v21 >= 1e-6f) {
            v22 = (v20 - v15) / v21;
            v23 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), v13 - v17, v17);
        } else {
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 <= v20), (uint128_t)as_u32(v13), (uint128_t)as_u32(v17)));
        }
    } else {
        v23 = 1.0f;
    }
    return v23 * a1->f0x40_f32;
}

uint64_t class_14669a080::vf59(void *a2)
{
    uint32_t v1, v3;
    struct s_1448f1320_34 *v2;
    uint128_t v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v6, v8, v10;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_90[20];

    v1 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 520);
    sub_1415d4170(((struct class_146699020 *)(this)), &local_e8);
    sub_1451e9330(((struct class_146696f80 *)(this)), v1, ((struct s_14031f560_33 *)(local_90)), 0);
    v2 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_90));
    v3 = *(uint32_u *)&local_90[16];
    sub_14536b740(v2, *(uint64_u *)&local_90[8], ((struct s_14029a420_1 *)(local_d8)));
    v4 = *(uint128_t *)&local_d8[32];
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v6, local_d8);
        v5 = *(uint128_t *)local_d8;
    }
    v7 = local_e8;
    v8 = sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)));
    if (v1 == (uint32_t)v8) {
        v9 = 0;
    } else {
        v10 = this->vt->vf30(this, v1);
        v8 = this->vt->vf33(this, (uint32_t)v10, local_d8);
        v9 = *(uint128_t *)&local_d8[16];
    }
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v14 = v_fadd32x4(v13, v13);
    v15 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v4), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v7), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v_fneg32x4(v7), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v15);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
    *(uint128_t *)a2 = v23;
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7)), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)(a2)) + 32) = v7;
    *(uint128_t *)(((char *)(a2)) + 48) = v9;
    return v8;
}

void *class_14669a080::vf65(void *a2, void *a3)
{
    uint8_t v1, v8, v15, v22;
    uint32_t v2, v9, v16, v23;
    uint128_t v3, v4, v7, v10, v11, v14, v17, v18, v21, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    uint64_t v5, v12, v19, v20, v27;
    struct s_1448f1560_32 *v6, *v13;
    struct class_14669a080 *v24;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint128_t local_e8;

    sub_1415d4170(((struct class_146699020 *)(this)), &local_e8);
    v1 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 74);
    *(ptr_u *)&local_128[8] = this;
    *(uint8_t *)&local_128[16] = v1;
    *(uint16_u *)&local_128[24] = 0;
    *(ptr_u *)local_128 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_128)), ((struct s_144dfbe50_1 *)(local_148)), 0);
    v2 = *(uint32_u *)&local_148[8];
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)))) {
        v3 = 0;
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = this->vt->vf30(this, v2);
        this->vt->vf33(this, (uint32_t)v5, local_148);
        v3 = *(uint128_t *)&local_148[16];
        v4 = *(uint128_t *)local_148;
    }
    v6 = (struct s_1448f1560_32 *)this->f0x3b30_64;
    *(uint128_t *)&local_128[48] = v3;
    *(uint128_t *)local_158 = *(uint128_t *)(sub_141b2ec10(((struct class_146696f80 *)(v6->f0x8_64))) + 176);
    v7 = *(uint128_t *)local_158;
    v8 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 75);
    *(ptr_u *)&local_128[8] = this;
    *(uint8_t *)&local_128[16] = v8;
    *(uint16_u *)&local_128[24] = 1;
    *(ptr_u *)local_128 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_128)), ((struct s_144dfbe50_1 *)(local_148)), 0);
    v9 = *(uint32_u *)&local_148[8];
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)))) {
        v10 = 0;
        v11 = u128(0x3f80000000000000, 0x0);
    } else {
        v12 = this->vt->vf30(this, v9);
        this->vt->vf33(this, (uint32_t)v12, local_148);
        v10 = *(uint128_t *)&local_148[16];
        v11 = *(uint128_t *)local_148;
    }
    v13 = (struct s_1448f1560_32 *)this->f0x3b30_64;
    *(uint128_t *)&local_128[32] = v10;
    *(uint128_t *)local_158 = *(uint128_t *)(sub_141b2ec10(((struct class_146696f80 *)(v13->f0x8_64))) + 192);
    v14 = *(uint128_t *)local_158;
    v15 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 76);
    *(ptr_u *)&local_128[8] = this;
    *(uint8_t *)&local_128[16] = v15;
    *(uint16_u *)&local_128[24] = 2;
    *(ptr_u *)local_128 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_128)), ((struct s_144dfbe50_1 *)(local_148)), 0);
    v16 = *(uint32_u *)&local_148[8];
    if (v16 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)))) {
        v17 = u128(0x3f80000000000000, 0x0);
        v18 = 0;
    } else {
        v19 = this->vt->vf30(this, v16);
        this->vt->vf33(this, (uint32_t)v19, local_148);
        v17 = *(uint128_t *)local_148;
        v18 = *(uint128_t *)&local_148[16];
    }
    v20 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8))));
    *(uint128_t *)local_158 = *(uint128_t *)(v20 + ((uint32_t)sub_1400eb8c0(((struct class_14669deb0 *)(local_128))) << 4) + 176);
    v21 = *(uint128_t *)local_158;
    v22 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 77);
    *(ptr_u *)&local_128[8] = this;
    *(uint8_t *)&local_128[16] = v22;
    *(uint16_u *)&local_128[24] = 3;
    *(ptr_u *)local_128 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_128)), ((struct s_144dfbe50_1 *)(local_148)), 0);
    v23 = *(uint32_u *)&local_148[8];
    v24 = ((struct class_14669a080 *)(*(ptr_u *)&local_128[8]));
    if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
        v25 = u128(0x3f80000000000000, 0x0);
        v26 = 0;
    } else {
        v27 = v24->vt->vf30(v24, v23);
        v24->vt->vf33(v24, (uint32_t)v27, local_148);
        v25 = *(uint128_t *)local_148;
        v26 = *(uint128_t *)&local_148[16];
    }
    v28 = v_fadd32x4(v17, v17);
    v29 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
    v31 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v33 = v_fmuladd32x4(v29, v28, v_fmul32x4(v32, v30));
    v34 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
    v35 = v_fmuladd32x4(v34, v30, v_fmul32x4(v31, v28));
    v36 = v_fmuladd32x4(v34, v29, v_fneg32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v37 = (uint32_t)v21;
    v38 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
    v39 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v40 = v_fadd32x4(v11, v11);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v42 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v43 = v_fmuladd32x4(v42, v40, v_fmul32x4(v41, v38));
    v44 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
    v45 = v_fmuladd32x4(v44, v38, v_fmul32x4(v39, v40));
    v46 = v_fmuladd32x4(v44, v42, v_fneg32x4(v_fmuladd32x4(v41, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v47 = (uint32_t)v14;
    v48 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v49 = v_fadd32x4(v4, v4);
    v50 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v51 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v53 = v_fmuladd32x4(v48, v49, v_fmul32x4(v52, v50));
    v54 = v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7));
    v55 = v_fmuladd32x4(v54, v50, v_fmul32x4(v51, v49));
    v56 = v_fmuladd32x4(v54, v48, v_fneg32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v57 = (uint32_t)v7;
    v58 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v59 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    v60 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v46, v_shuffle32x4(v43, v45, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v43, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v45, v_shuffle32x4(v46, v43, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_128[32]))), v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v56, v_shuffle32x4(v53, v55, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle32x4(v53, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v55, v_shuffle32x4(v56, v53, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_128[48]))));
    v61 = v_fadd32x4(v25, v25);
    v62 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v64 = v_fmuladd32x4(v62, v61, v_fmul32x4(v63, v59));
    v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v66 = v_fmuladd32x4(v_fneg32x4(v59), v65, v_fmul32x4(v58, v61));
    v67 = v_fmuladd32x4(v_fneg32x4(v65), v62, v_fneg32x4(v_fmuladd32x4(v58, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v68 = v_shuffle32x4(v64, v66, 0, 5, 2, 3);
    VCALL(local_128, 12)(local_128, local_158, v68, v62);
    v69 = *(uint32_u *)local_158;
    v70 = *(uint32_u *)&local_158[4];
    v71 = *(uint32_u *)&local_158[8];
    v72 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
    v73 = v_fneg32x4(v72);
    v74 = v_fmuladd32x4(v_fadd32x4(v60, v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v36, v_shuffle32x4(v33, v35, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v33, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v35, v_shuffle32x4(v36, v33, 0, 5, 2, 3), 4, 5, 2, 3), v18))), v_fmuladd32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v64, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v66, v_shuffle32x4(v67, v64, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v26))))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v72, v73), *(uint128_u *)a3);
    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    v79 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v74, local_e8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78)), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82);
    v84 = rsqrtps(v83);
    v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
    v86 = v_fmul32x4(v81, v81);
    v87 = v_fmuladd32x4(v_fmul32x4(v86, v86), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    *(uint128_t *)a2 = v_select32x4(v81, v_fmuladd32x4(v_fneg32x4(v87), v85, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v85, v87));
    return a2;
}

void sub_1448f1c70(struct s_140015390_0 *a1, struct s_1448f1c70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141015ba0_0 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_141015ba0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        local_10 = 0xffffffff00000000;
        if ((uint8_t)sub_140015380(a1, a3, v2, &local_10) != 0) {
            sub_141015ba0(v1, ((void *)(local_10)));
        }
    }
    return;
}

uint64_t sub_1448f1cc0(void *a1, struct s_1448f1cc0_1 *a2)
{
    struct s_141015ba0_0 *v1;

    v1 = (struct s_141015ba0_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141015ba0)(v1, ((void *)(*(uint64_u *)a1)))));
}

void sub_1448f1ce0(struct s_1448f1ce0_0 *a1, struct s_1448f1ce0_1 *a2, uint32_t a3)
{
    struct s_1448f1ce0_32 *v1;
    uint64_t local_20;

    v1 = (struct s_1448f1ce0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140198500(v1->f0x90_64, &local_20);
    sub_140fedfb0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_20); return;
}

void sub_1448f1d30(struct s_144793950_0 *a1, struct s_1448f1d30_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct class_1465163d0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct class_1465163d0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        local_c = 0;
        if ((uint8_t)sub_144793940(a1, a3, v2, &local_c) != 0) {
            ((struct class_1465163d0 *)(v1))->vf3(local_c);
        }
    }
    return;
}

uint64_t sub_1448f1d70(void *a1, struct s_1448f1d70_1 *a2)
{
    struct class_1465163d0 *v1;

    v1 = (struct class_1465163d0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return (__tailcall_value(uint64_t, (((struct class_1465163d0 *)(v1))->vf3(*(uint32_u *)a1))));
}

void sub_1448f1d90(struct s_1448f1d90_0 *a1, struct s_1448f1d90_1 *a2, uint32_t a3)
{
    struct s_1448f1d90_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_1448f1d90_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x98_32, &local_1c);
    sub_144793ab0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_1c); return;
}

void sub_1448f1de0(struct s_1448f1de0_0 *a1, struct s_1448f1de0_1 *a2, uint32_t a3)
{
    struct s_1448f1e20_0 *v1;
    uint128_t v2;

    v1 = (struct s_1448f1e20_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1448f1e20(v1);
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v2); return;
}

float sub_1448f1e20(struct s_1448f1e20_0 *a1)
{
    struct s_1448f1e20_33 *v1;
    struct s_144f62a80_2 *v2;
    void *v3;
    uint128_t v4, v5, v7, v14, v18, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v36, v37,
        v38, v39, v43, v44, v45, v46, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85;
    uint32_t v6, v11, v12, v15, v34;
    float v8, v86, v87, v88, v89, v90;
    uint32_t v9;
    struct s_1448f1e20_35 *v10;
    uint64_t v13, v26, v35, v49, v56;
    struct s_1448f1e20_37 *v16;
    struct s_1448f1e20_39 *v17;
    uint16_t v19, v20, v47, v48;
    struct s_1448f1e20_41 *v40;
    struct s_1448f1e20_42 *v41;
    struct s_1448f1e20_43 *v42;
    uint8_t local_3c78[16];
    uint8_t local_3c68[48];
    uint64_t local_3c38;
    uint8_t local_3c28[15168];

    __chkstk();
    v1 = (struct s_1448f1e20_33 *)a1->f0x20_64;
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = 0;
    v7 = v_fmuladd32x4(v5, v4, v4);
    v8 = 0.0f;
    v9 = 0;
    do {
        v10 = (struct s_1448f1e20_35 *)sub_1415fd050(a1, v6);
        if (v10 == NULL) goto continue_b2;
        v11 = v10->f0x28_32;
        if ((uint8_t)sub_1457b73e0(v11) != 0) goto continue_b2;
        sub_144365470(v11, local_3c78);
        v12 = *(uint32_u *)local_3c78;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
            v14 = 0;
            v15 = v11;
        } else {
            v16 = ((struct s_1448f1e20_37 *)(*(ptr_u *)v13));
            if (v16 == NULL) {
                v14 = 0;
                v15 = v11;
            } else {
                v17 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
                if (v17 == NULL) {
                    v18 = 0;
                } else if (v17->f0x10_8 != 6) {
                    v18 = 0;
                } else {
                    v19 = *(uint16_u *)&local_3c78[4];
                    if (v19 == 0xfffe) {
                        v18 = 0;
                    } else {
                        v20 = (uint16_t)sub_1403dc2f0(v16, v19);
                        if (v20 == 0xffff) {
                            v18 = 0;
                        } else if (v20 >= v17->f0x9a_16) {
                            v18 = 0;
                        } else {
                            v18 = *(uint128_t *)(v17->f0x78_64 + ((uint32_t)v20 << 6) + 48);
                        }
                    }
                }
                v21 = *(uint128_t *)(((char *)((void *)v16)) + 128);
                v22 = (uint32_t)v18;
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
                v25 = v_fround_rtz32x4(v_fmul32x4(v24, v7));
                v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                v27 = ((uint128_t)v26 << 64) | v26;
                v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v27, 0, 1, 2, 4);
                v29 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 112), 4, 5, 6, 3), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 96), 4, 5, 6, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v16)) + 80), v28)));
                v30 = v_shuffle32x4(v29, v27, 0, 1, 2, 4);
                v31 = v_fround_rtz32x4(v_fmul32x4(v7, v30));
                v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
                v14 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28), 0, 1, 2, 7);
                v15 = v10->f0x28_32;
            }
        }
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_1443664d0(v15, local_3c68);
        sub_1443654a0(v10->f0x28_32, local_3c78);
        v34 = *(uint32_u *)local_3c78;
        v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v34 << 4);
        if (*(uint16_u *)(v35 + 8) != (uint16_t)(v34 >> 16)) {
            v36 = 0;
            v37 = 0x3f800000;
            v38 = 0x3f80000000000000;
            v39 = u128(0x3f800000, 0x0);
        } else {
            v40 = ((struct s_1448f1e20_41 *)(*(ptr_u *)v35));
            if (v40 == NULL) {
                v36 = 0;
                v37 = 0x3f800000;
                v38 = 0x3f80000000000000;
                v39 = u128(0x3f800000, 0x0);
            } else {
                v41 = (struct s_1448f1e20_42 *)v40->f0x8_64;
                *(uint128_t *)&local_3c68[16] = v7;
                *(float_u *)&local_3c78[12] = v8;
                v42 = (struct s_1448f1e20_43 *)v41->f0x20_64;
                if (v42 == NULL) {
                    v43 = 0x3f800000;
                    v44 = 0x3f80000000000000;
                    v45 = u128(0x3f800000, 0x0);
                    v46 = 0;
                } else if (v42->f0x10_8 != 6) {
                    v43 = 0x3f800000;
                    v44 = 0x3f80000000000000;
                    v45 = u128(0x3f800000, 0x0);
                    v46 = 0;
                } else {
                    v47 = *(uint16_u *)&local_3c78[4];
                    if (v47 == 0xfffe) {
                        v43 = 0x3f800000;
                        v44 = 0x3f80000000000000;
                        v45 = u128(0x3f800000, 0x0);
                        v46 = 0;
                    } else {
                        v48 = (uint16_t)sub_1403dc2f0(v40, v47);
                        if (v48 == 0xffff) {
                            v43 = 0x3f800000;
                            v44 = 0x3f80000000000000;
                            v45 = u128(0x3f800000, 0x0);
                            v46 = 0;
                        } else if (v48 >= v42->f0x9a_16) {
                            v43 = 0x3f800000;
                            v44 = 0x3f80000000000000;
                            v45 = u128(0x3f800000, 0x0);
                            v46 = 0;
                        } else {
                            v49 = v42->f0x78_64 + ((uint32_t)v48 << 6);
                            v43 = *(uint128_t *)v49;
                            v44 = *(uint128_t *)(v49 + 16);
                            v45 = *(uint128_t *)(v49 + 32);
                            v46 = *(uint128_t *)(v49 + 48);
                        }
                    }
                }
                v50 = *(uint128_t *)(((char *)((void *)v40)) + 128);
                *(uint128_t *)&local_3c68[32] = v4;
                v51 = *(uint128_t *)(((char *)((void *)v40)) + 80);
                v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v50);
                v54 = v_fmuladd32x4(v5, v4, v4);
                v55 = v_fround_rtz32x4(v_fmul32x4(v53, v54));
                v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                v57 = ((uint128_t)v56 << 64) | v56;
                v58 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v40)) + 96), 4, 5, 6, 3);
                v59 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v57, 0, 1, 2, 4);
                v60 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rsqrtps(v62);
                v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
                v65 = rcpps(v64);
                v66 = v_select32x4(v_fcmp_oeq32x4(v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
                v67 = v_fmul32x4(v66, v43);
                v68 = v_fmul32x4(v44, v66);
                v69 = v_fmul32x4(v66, v45);
                v70 = (uint32_t)v67;
                v71 = (uint32_t)v68;
                v72 = (uint32_t)v69;
                v73 = (uint32_t)v46;
                v74 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v40)) + 112), 4, 5, 6, 3);
                v75 = v_fmuladd32x4(v74, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v59)));
                v76 = v_shuffle32x4(v75, v57, 0, 1, 2, 4);
                v77 = v_fround_rtz32x4(v_fmul32x4(v76, v54));
                v78 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
                v36 = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v76), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v59), 0, 1, 2, 7);
                v37 = v_fmuladd32x4(v74, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v51)));
                v38 = v_shuffle32x4(v_fmuladd32x4(v74, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v51))), 0, 0, 1, 2, 7);
                v39 = v_shuffle32x4(v_fmuladd32x4(v74, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v51))), 0, 0, 1, 2, 7);
                v8 = *(float_u *)&local_3c78[12];
                v7 = *(uint128_t *)&local_3c68[16];
                v4 = *(uint128_t *)&local_3c68[32];
            }
        }
        v79 = *(uint32_u *)local_3c68;
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = *(uint32_u *)&local_3c68[4];
        v82 = *(uint32_u *)&local_3c68[8];
        v83 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v14), v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v36))))));
        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
        v87 = as_f32(rsqrtss(as_u32(v86)));
        v88 = v1->f0x84_f32;
        v89 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v86) & as_u32(f32_fma(f32_fma(-0.5f, v87 * v87 * v86, 0.5f), v87, v87) * v86));
        if (!(v88 > v89)) {
            v8 = v8 + 1.0f + (v88 - v89) / (v1->f0x88_f32 - v88);
        } else {
            v8 = v8 + 1.0f;
        }
        v9 = v9 + 1;
    continue_b2:
        v6 = v6 + 1;
    } while (v6 != 26);
    local_3c38 = (uint64_t)&g_146696f80;
    v90 = v8 / (float)(v9 > 1 ? v9 : 1);
    sub_144e2aa90(local_3c28);
    return v90;
}

uint64_t class_14669ee90::vf1()
{
    this->f0x88_64 = 0;
    this->f0x90_64 = 0xffffffff00000000;
    this->f0x98_32 = 0;
    this->f0xa8_64 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0xb561b0e0)));
}

void class_14669ee90::vf4()
{
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x88_64))); return;
}

uint64_t class_14669ee90::vf9(struct s_1448f25a0_1 *a2)
{
    struct s_1448f25a0_32 *v1;
    uint64_t v2, v7, v8, v10, v12, v15, v16, v33, v34, v36, v43, v50, v52, v53;
    struct s_144f62a80_2 *v3;
    void *v4, *v14, *v30, *v49, *v51;
    struct s_1448f25a0_37 *v5, *v22, *v31, *v46, *v56, *v57;
    int32_t v6, v20, v21, v32, v38, v54, v55;
    struct s_1448f25a0_45 *v9;
    uint32_t v11, v17, v18, v19, v24, v25, v26, v37, v40, v41, v42, v44, v48, v59, v60;
    struct s_1448f25a0_46 *v13;
    uint8_t v23, v58;
    struct s_1448f25a0_48 *v27;
    struct s_1448f25a0_47 *v28;
    struct s_144f62a80_2 *v29;
    struct s_1448f25a0_38 *v35;
    struct s_1448f25a0_39 *v39;
    struct s_1448f25a0_41 *v45;
    struct s_1448f25a0_42 *v47;
    struct s_1448f25a0_44 *v61;
    struct s_1448f25a0_43 *v62;
    uint64_t local_3bb0;
    uint8_t local_3ba8[12];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = (struct s_1448f25a0_32 *)this->f0x20_64;
    v2 = VCALL(a2, 1)(a2);
    if (!((uint32_t)v2 == 0)) {
        if ((uint32_t)v2 != 11) {
            return v2;
        }
        v2 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v2 != 0 && v2 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return v2;
        }
        v29 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v30 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint8_t *)(((char *)(v30)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v29);
        local_3bb0 = (uint64_t)&a2->f0x8_32;
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v31 = (struct s_1448f25a0_37 *)a2->f0x38_64;
        if (v31 == NULL) goto L_b73;
        for (;;) {
            v32 = *(uint32_u *)local_3bb0;
            if (lshr32(v31->f0x8c_32, (uint32_t)(v32 != 0)) & 1) {
                v33 = 0xffff000000000000;
            } else {
                v33 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v32 << 1) + 240) << 48;
            }
            v34 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v32 << 3) + 40))), *(uint16_u *)(((char *)((void *)v31)) + ((uint64_t)(uint32_t)v32 << 1) + 40));
            v35 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v35 == NULL) {
                v36 = 0;
            } else {
                v37 = v35->f0x10_32;
                v36 = v37 + (v37 == 0);
            }
            sub_140cf2ee0(((uint64_t)(local_3ba8)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v34 << 32) | (v36 | v33));
            v38 = a2->f0xc_32;
            sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v38 << 3) + 40))), *(uint16_u *)(a2->f0x38_64 + ((uint64_t)(uint32_t)v38 << 1) + 40));
            v39 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
            if (v39 == NULL) {
                v40 = 0;
            } else {
                v41 = v39->f0x10_32;
                v40 = v41 + (v41 == 0);
            }
            v42 = this->f0x90_32;
            v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v42 << 4);
            if (*(uint16_u *)(v43 + 8) != (uint16_t)(v42 >> 16)) {
                v44 = 0;
            } else {
                v45 = ((struct s_140003340_34 *)(*(ptr_u *)v43));
                if (v45 == NULL) {
                    v44 = 0;
                } else {
                    v44 = v45->f0x10_32;
                }
            }
            a2->f0x10_32 = 0;
            if ((int32_t)a2->f0x14_32 >= 1) {
                v46 = (struct s_1448f25a0_37 *)a2->f0x38_64;
                v47 = (struct s_1448f25a0_42 *)sub_145165400();
                v48 = v46->f0x70_16;
                for (;;) {
                    a2->f0x40_64 = v48 * v47->f0x14_32 + v47->f0x8_64;
                    v49 = *(ptr_u *)local_3ba8;
                    v50 = v1->f0x90_64;
                    if ((v50 >> (VCALL(v49, 52)(v49, *(uint32_u *)&local_3ba8[8])   & 0x3f)) & 1 && v1->f0x10b_8 == 1) {
                        if (v40 != v44 && v40 != this->f0x98_32) {
                            v51 = *(ptr_u *)local_3ba8;
                            v52 = VCALL(v51, 52)(v51, *(uint32_u *)&local_3ba8[8]);
                            v53 = (uint64_t)this + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 160;
                            *(uint64_u *)v53 = *(uint64_u *)v53 | ((uint64_t)1 << ((uint8_t)v52 & 0x3f));
                        }
                    }
                    v54 = a2->f0x10_32;
                    v55 = v54 + 1;
                    a2->f0x10_32 = v55;
                    if (v55 >= (int32_t)a2->f0x14_32) break;
                    v56 = (struct s_1448f25a0_37 *)a2->f0x38_64;
                    v47 = (struct s_1448f25a0_42 *)sub_145165400();
                    v48 = *(uint16_u *)(((char *)((void *)v56)) + ((int64_t)v54 << 1) + 114);
                }
            }
            v57 = (struct s_1448f25a0_37 *)a2->f0x38_64;
            if (v57 == NULL) goto L_b73;
            v31 = (struct s_1448f25a0_37 *)v57->f0x20_64;
            a2->f0x38_64 = (uint64_t)v31;
            if (v31 == NULL) goto L_b73;
            a2->f0x10_32 = 0;
            v58 = v31->f0x8b_8;
            a2->f0x14_32 = v58;
            if (v58 == 0) {
                v59 = 1;
                for (;;) {
                    v60 = v31->f0x8b_8;
                    if (v59 < v60) break;
                    v31 = (struct s_1448f25a0_37 *)v31->f0x20_64;
                    if (v31 == NULL || a2->f0x18_8 == 0) goto continue_b37;
                    while (v31->f0x8b_8 == 0 || v31->f0x4c_8 == 1) {
                        v31 = (struct s_1448f25a0_37 *)v31->f0x20_64;
                        if (v31 == NULL) {
                            v26 = v58;
                            goto break_b72;
                        }
                    }
                continue_b37:
                    if (v31 == NULL) {
                        v26 = v58;
                        goto break_b72;
                    }
                    v59 = 0;
                }
                a2->f0x10_32 = v59;
                v61 = (struct s_1448f25a0_44 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v31)) + ((uint64_t)v59 << 1) + 112) * v61->f0x14_32 + v61->f0x8_64;
                a2->f0x14_32 = v60;
                a2->f0x38_64 = (uint64_t)v31;
            } else {
                v62 = (struct s_1448f25a0_43 *)sub_145165400();
                a2->f0x40_64 = v31->f0x70_16 * v62->f0x14_32 + v62->f0x8_64;
            }
        }
    } else {
        if (v1->f0x109_8 != 1) {
            return v2;
        }
        v2 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v2 != 0 && v2 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return v2;
        }
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v5 = (struct s_1448f25a0_37 *)a2->f0x38_64;
        if (v5 == NULL) goto L_b73;
        for (;;) {
            v6 = a2->f0x8_32;
            if (__builtin_expect(!!(lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1), 0)) {
                v7 = 0xffff000000000000;
            } else {
                v7 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v6 << 1) + 240) << 48;
            }
            v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 40))), *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
            v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = v9->f0x10_32;
                v10 = v11 + (v11 == 0);
            }
            sub_140193c00(((uint64_t)(local_3ba8)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7));
            a2->f0x10_32 = 0;
            if ((int32_t)a2->f0x14_32 >= 1) {
                v12 = a2->f0x38_64 + 112;
                for (;;) {
                    v13 = (struct s_1448f25a0_46 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)v12 * v13->f0x14_32 + v13->f0x8_64;
                    v14 = *(ptr_u *)local_3ba8;
                    v15 = v1->f0x90_64;
                    v16 = VCALL(v14, 52)(v14, *(uint32_u *)&local_3ba8[8]);
                    v17 = a2->f0x10_32;
                    if (!((v15 >> (v16 & 0x3f)) & 1)) {
                        v19 = v17;
                        v20 = a2->f0x14_32;
                    } else {
                        sub_145166ee0(((void *)(a2->f0x38_64)), v17);
                        v18 = a2->f0x14_32 - 1;
                        v19 = a2->f0x10_32 - 1;
                        a2->f0x14_32 = v18;
                        a2->f0x40_64 = 0;
                        v20 = v18;
                    }
                    v21 = v19 + 1;
                    a2->f0x10_32 = v21;
                    if (v21 >= v20) break;
                    v12 = a2->f0x38_64 + ((int64_t)v21 << 1) + 112;
                }
            }
            v22 = (struct s_1448f25a0_37 *)a2->f0x38_64;
            if (v22 == NULL) goto L_b73;
            v5 = (struct s_1448f25a0_37 *)v22->f0x20_64;
            a2->f0x38_64 = (uint64_t)v5;
            if (v5 == NULL) goto L_b73;
            a2->f0x10_32 = 0;
            v23 = v5->f0x8b_8;
            a2->f0x14_32 = v23;
            if (__builtin_expect(!!(v23 == 0), 0)) {
                v24 = 1;
                for (;;) {
                    v25 = v5->f0x8b_8;
                    if (v24 < v25) break;
                    v5 = (struct s_1448f25a0_37 *)v5->f0x20_64;
                    if (v5 == NULL || a2->f0x18_8 == 0) goto continue_b69;
                    while (v5->f0x8b_8 == 0 || v5->f0x4c_8 == 1) {
                        v5 = (struct s_1448f25a0_37 *)v5->f0x20_64;
                        if (v5 == NULL) {
                            v26 = v23;
                            goto break_b72;
                        }
                    }
                continue_b69:
                    if (v5 == NULL) {
                        v26 = v23;
                        goto break_b72;
                    }
                    v24 = 0;
                }
                a2->f0x10_32 = v24;
                local_3bb0 = v24;
                v27 = (struct s_1448f25a0_48 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v5)) + (local_3bb0 << 1) + 112) * v27->f0x14_32 + v27->f0x8_64;
                a2->f0x14_32 = v25;
                a2->f0x38_64 = (uint64_t)v5;
            } else {
                v28 = (struct s_1448f25a0_47 *)sub_145165400();
                a2->f0x40_64 = v5->f0x70_16 * v28->f0x14_32 + v28->f0x8_64;
            }
        }
    }
break_b72:
    a2->f0x10_32 = v26;
    a2->f0x38_64 = 0;
L_b73:
    local_3b98 = (uint64_t)&g_146696f80;
    v2 = sub_144e2aa90(local_3b88);
    return v2;
}

uint64_t class_14669ee90__vf16(void)
{
    return (uint64_t)&g_149feda20;
}

void class_14669ee90::vf17(uint32_t a2, struct s_1448f2b80_2 *a3)
{
    if (a2 == 0) {
        sub_1448f2ba0(this, a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
    }
    return;
}

void sub_1448f2ba0(struct class_14669ee90 *a1, uint32_t a2, struct s_1448f2ba0_2 *a3)
{
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1448f2bf0(a1); return;
    case 1:
        sub_1448f2c90(((struct s_14036ec00_0 *)(a1->f0x10_64)), ((struct s_140034e90_1 *)(a1->f0x88_64))); return;
    case 2:
        sub_1448f2cc0(a1); return;
    case 3: case 5:
        break;
    case 4:
        sub_1448f2d00(a1, ((struct s_140034e90_1 *)(a3->f0x8_64))); return;
    case 6:
        sub_1448f2d80(a1); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_1448f2bf0(struct class_14669ee90 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_1448f33e0(a1);
    sub_1448f3430(a1, ((struct class_1466998a0 *)(&local_3b68)));
    sub_1448f3810(a1, ((struct class_1466998a0 *)(&local_3b68)));
    local_3b68 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b58);
}

uint64_t sub_1448f2c90(struct s_14036ec00_0 *a1, struct s_144ffb1c0_3 *a2)
{
    return sub_144ffb190(((struct s_14003bdc0_0 *)(sub_14036ec00(a1))), 0xf72b4f17, a2, 1);
}

uint64_t sub_1448f2cc0(struct class_14669ee90 *a1)
{
    if (!(a1->f0x48_f32 >= *(float_u *)(a1->f0x20_64 + 128))) {
        if (!(0.0f >= as_f32((uint32_t)sub_1448f1e20(((struct s_14036ec40_0 *)(a1)))))) {
            return sub_1448f3130(a1);
        }
    }
    a1->f0x61_8 = 1;
    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    return sub_1448f3130(a1);
}

uint64_t sub_1448f2d00(struct class_14669ee90 *a1, struct s_144f62a80_2 *a2)
{
    void *v1;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), a2);
    sub_1448f2f40(a1, ((struct class_1466998a0 *)(&local_3b68)));
    local_3b68 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b58);
}

void sub_1448f2d80(struct class_14669ee90 *a1)
{
    sub_1448f2d90(a1); return;
}

void sub_1448f2d90(struct class_14669ee90 *a1)
{
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 7, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 8, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 9, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 10, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 11, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 12, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 13, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 14, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 15, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 16, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 17, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 18, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 19, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 20, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 21, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 22, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 23, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 24, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 25, 0); return;
}

void sub_1448f2f40(struct class_14669ee90 *a1, struct class_1466998a0 *a2)
{
    struct s_1448f2f40_32 *v1;
    uint8_t v2, v9;
    uint64_t v3, v5, v7, v10, v12;
    void *v4, *v11;
    struct s_1448f2f40_37 *v6;
    float v8;
    struct s_1448f2f40_41 *v13;
    uint128_t v14;
    uint128_t local_68;
    uint8_t local_50[28];

    v1 = (struct s_1448f2f40_32 *)a1->f0x20_64;
    if (!(v1->f0x110_f32 >= 0.0f)) {
        return;
    }
    if (!(v1->f0x10c_f32 >= 0.0f)) {
        return;
    }
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_50))->ctor_2(a2, v2, 0);
    *(ptr_u *)local_50 = (void *)&g_14669b0e0;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_50[8] + 0x3b30) + 8))));
    v4 = *(ptr_u *)&local_50[8];
    v5 = VCALL(v4, 52)(v4, *(uint32_u *)(v3 + ((int64_t)*(int32_u *)&local_50[24] << 2) + 76));
    v6 = (struct s_1448f2f40_37 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), (uint32_t)v5, 0);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = sub_1457b73e0(v6->f0x28_32);
        v8 = a1->f0xa8_f32;
        if ((uint8_t)v7 == 0) {
            v8 = f32_min_x86(v1->f0x10c_f32, f32_fma(a1->f0x40_f32, v1->f0x110_f32, v8));
            a1->f0xa8_f32 = v8;
        }
    } else {
        v8 = a1->f0xa8_f32;
    }
    local_68 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
    sub_14212bed0(local_50, &local_68, 0);
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_50))->ctor_2(a2, v9, 1);
    *(ptr_u *)local_50 = (void *)&g_14669b0e0;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_50[8] + 0x3b30) + 8))));
    v11 = *(ptr_u *)&local_50[8];
    v12 = VCALL(v11, 52)(v11, *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_50[24] << 2) + 76));
    v13 = (struct s_1448f2f40_41 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), (uint32_t)v12, 0);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if ((uint8_t)sub_1457b73e0(v13->f0x28_32) == 0) {
            a1->f0xac_f32 = f32_min_x86(v1->f0x10c_f32, f32_fma(v1->f0x110_f32, a1->f0x40_f32, a1->f0xac_f32));
        }
    }
    v14 = a1->f0xac_32;
    local_68 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    sub_14212bed0(local_50, &local_68, 0);
    return;
}

uint64_t sub_1448f3130(struct class_14669ee90 *a1)
{
    void *v1, *v5, *v7, *v11, *v17;
    uint64_t v2, v10, v12, v16, v18;
    float v3;
    struct s_144f62a80_2 *v4;
    uint8_t v6, v13;
    uint128_t v8, v9, v14, v15;
    uint8_t local_3bd8[28];
    uint32_t local_3bb8;
    uint128_t local_3ba8;
    uint64_t local_3b98;
    uint8_t local_3b88[15144];

    __chkstk();
    v1 = (void *)a1->f0x20_64;
    v2 = 0;
    do {
        if (!((a1->f0xa0_64 >> (v2 & 0x3f)) & 1)) {
            v3 = *(float_u *)(((char *)(v1)) + (v2 << 2) + 152);
            if (!(a1->f0x48_f32 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), (uint128_t)*(uint32_u *)(((char *)(v1)) + 256), (uint128_t)as_u32(v3))))) goto continue_b4;
        }
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), (uint32_t)v2, 0);
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != 26);
    v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3bd8))->ctor_2(&local_3b98, v6, 0);
    *(ptr_u *)local_3bd8 = (void *)&g_14669b0e0;
    v7 = ((char *)(v1)) + 276;
    if (*(float_u *)v7 >= 0.0f) {
        sub_144e04300(((struct s_14212dc80_1 *)(local_3bd8)), &local_3bb8);
        VCALL(local_3bd8, 11)(local_3bd8, &local_3ba8);
        v8 = local_3ba8;
        v9 = rcpps(v8);
        if (f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v9), as_f32((uint32_t)v9)) * as_f32(local_3bb8) >= *(float_u *)v7) {
            v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[8] + 0x3b30) + 8))));
            v11 = *(ptr_u *)&local_3bd8[8];
            v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 52))(v11, *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_3bd8[24] << 2) + 76));
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), v12, 0);
        }
    }
    v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3bd8))->ctor_2(&local_3b98, v13, 1);
    *(ptr_u *)local_3bd8 = (void *)&g_14669b0e0;
    if (*(float_u *)v7 >= 0.0f) {
        sub_144e04300(((struct s_14212dc80_1 *)(local_3bd8)), &local_3bb8);
        VCALL(local_3bd8, 11)(local_3bd8, &local_3ba8);
        v14 = local_3ba8;
        v15 = rcpps(v14);
        if (f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v15), as_f32((uint32_t)v15)) * as_f32(local_3bb8) >= *(float_u *)v7) {
            v16 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[8] + 0x3b30) + 8))));
            v17 = *(ptr_u *)&local_3bd8[8];
            v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 52))(v17, *(uint32_u *)(v16 + ((int64_t)*(int32_u *)&local_3bd8[24] << 2) + 76));
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), v18, 0);
        }
    }
    a1->f0xa0_64 = 0;
    local_3b98 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b88);
}

void sub_1448f33e0(struct class_14669ee90 *a1)
{
    if (a1->f0x88_64 == 0) {
        a1->f0x88_64 = ((uint64_t)(sub_141beae30(((struct s_1410eb190_0 *)(a1)), ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))))));
    }
    return;
}

void sub_1448f3430(struct class_14669ee90 *a1, struct class_1466998a0 *a2)
{
    uint32_t v1, v21, v24, v28, v34;
    uint64_t v2, v8, v12, v13, v18, v20, v22, v25, v31;
    struct s_1448f3430_32 *v3;
    struct s_1448f3430_34 *v4;
    int16_t v5, v6;
    struct s_1448f3430_35 *v7;
    void *v9, *v14, *v15, *v17, *v19, *v29, *v30;
    struct s_1448f3430_40 *v10;
    int32_t v11;
    struct s_1448f3430_42 *v16;
    struct class_146696f80 *v23;
    struct class_1465e27c0 *v26;
    struct s_1448f3430_43 *v27;
    uint128_t v32, v33;
    uint8_t local_178[72];
    uint32_t local_130;
    uint8_t local_12c[12];
    uint64_t local_120;
    uint8_t local_118[64];
    uint8_t local_d0[12];
    uint8_t local_c0[128];

    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
            return;
        }
        v3 = ((struct s_1448f3430_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) {
            return;
        }
        v4 = ((struct s_1448f3430_34 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
        if (v4 == NULL) {
            return;
        }
        if (v4->f0x10_8 == 6) {
            v5 = a1->f0x94_16;
            if (v5 != 0xfffe) {
                v6 = (uint16_t)sub_1403dc2f0(v3, v5);
                if (__builtin_expect(!!(v6 == 0xffff || v6 >= v4->f0x9a_16), 1)) {
                    return;
                }
                if (*(uint64_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3)) == 0) {
                    return;
                }
            }
        }
    }
    v7 = (struct s_1448f3430_35 *)a1->f0x20_64;
    *(uint64_u *)&local_c0[120] = 0;
    v8 = *(uint8_t *)&g_14a952378;
    *(v256_u *)&local_c0[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c0[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c0[24] = v256(0, 0, 0, 0);
    v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v10 = ((struct s_1448f3430_40 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + v8 + 192) << 3) + 16) + 40)))) + 144)));
    if (v10 != NULL) {
        v11 = v10->f0x7d0_32;
        if (v11 != 0) {
            v12 = (int64_t)v11 << 3;
            v13 = 0;
            do {
                v14 = ((char *)((void *)v10)) + v13;
                v15 = ((char *)(v14)) + 1792;
                v16 = (struct s_1448f3430_42 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), *(uint32_u *)v15);
                if (v16 == NULL || *(uint32_u *)(((char *)(v14)) + 1796) != 0x1d3c96e9) goto continue_b19;
                a2->vt->vf7(a2, local_118, v16->f0x18_64);
                if (*(uint64_u *)local_118 == 0) goto continue_b19;
                if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_118))) < 0) goto continue_b19;
                v17 = *(ptr_u *)local_118;
                v18 = v7->f0x90_64;
                if (!((v18 >> (VCALL(v17, 52)(v17, *(uint32_u *)&local_118[8])   & 0x3f)) & 1)) goto continue_b19;
                v19 = *(ptr_u *)local_118;
                v20 = (uint64_t)local_178 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v19, 52))(v19, *(uint32_u *)&local_118[8])   << 2);
                if (*(uint16_u *)(v20 + 210) == 0) {
                    v21 = *(uint32_u *)v15;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v20 + 208) = v21;
                }
            continue_b19:
                v13 = v13 + 8;
            } while (v12 != v13);
        }
    }
    v22 = 0;
    do {
        sub_1406a0dc0(((struct class_146696f80 *)(a2)), ((struct s_14001cf40_32 *)(local_d0)), (uint32_t)v22);
        v23 = ((struct class_146696f80 *)(*(ptr_u *)local_d0));
        if (v23 == NULL) goto continue_b24;
        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_d0))) < 0) goto continue_b24;
        v24 = *(uint32_u *)&local_d0[8];
        v25 = v7->f0x90_64;
        if (!((v25 >> (v23->vt->vf52(v23, v24)   & 0x3f)) & 1)) goto continue_b24;
        v26 = (struct class_1465e27c0 *)sub_145a8b710(((struct s_14036ec40_0 *)(a1)), (uint32_t)v22);
        v27 = ((struct s_142bf0210_39 *)(*(ptr_u *)&g_14a95dee0));
        v28 = *(uint32_u *)(local_178 + (v22 << 2) + 208);
        *(ptr_u *)&local_178[64] = v26;
        v29 = (void *)v27->f0x20bb0_64;
        *(uint32_u *)&local_178[60] = v28;
        v30 = (void *)sub_14517ef70(v29, v28);
        if (v30 == NULL) {
            sub_1451e9330(v23, v24, ((struct s_14031f560_33 *)(local_118)), 0);
            sub_1451e9320(*(uint64_u *)&local_118[8], local_c0);
            sub_1448f3960(&local_130, *(uint64_u *)local_c0, a1->f0x90_64, ((struct s_1448f3960_3 *)(v7)), 0, 0);
            v31 = local_130;
        } else {
            *(ptr_u *)&local_12c[4] = a1;
            if ((uint8_t)sub_1448f3920(((struct s_1448f3920_0 *)(a1->f0x20_64)), v30) != 0) {
                sub_144365f30(((struct class_1465e27c0 *)(*(uint64_u *)&local_178[64])), *(uint32_u *)&local_178[60]);
                a1 = ((struct class_14669ee90 *)(*(ptr_u *)&local_12c[4]));
                goto continue_b24;
            }
            v32 = *(uint128_t *)(((char *)(v30)) + 112);
            v33 = *(uint128_t *)(((char *)(v30)) + 384);
            v34 = *(uint32_u *)&local_178[60];
            *(v256_u *)local_118 = *(v256_u *)(((char *)(v30)) + 352);
            *(uint128_t *)&local_118[32] = v33;
            *(uint128_t *)&local_118[48] = v32;
            sub_144fe1540(((struct class_14668ad08 *)(((char *)((void *)v27)) + 0x20ba0)), v34);
            sub_1451e9330(v23, v24, ((struct s_14031f560_33 *)(local_c0)), 0);
            sub_1451e9320(*(uint64_u *)&local_c0[8], &local_120);
            a1 = ((struct class_14669ee90 *)(*(ptr_u *)&local_12c[4]));
            sub_1448f3960(local_12c, local_120, a1->f0x90_64, ((struct s_1448f3960_3 *)(v7)), 0, ((uint64_t)(local_118)));
            v31 = *(uint32_u *)local_12c;
        }
        sub_144365f30(((struct class_1465e27c0 *)(*(uint64_u *)&local_178[64])), v31);
    continue_b24:
        v22 = v22 + 1;
    } while (v22 != 26);
    return;
}

void sub_1448f3810(struct class_14669ee90 *a1, struct class_1466998a0 *a2)
{
    uint8_t v1, v4;
    uint128_t v2, v3, v5, v6;
    uint32_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_68))->ctor_2(a2, v1, 0);
    local_68 = (uint64_t)&g_14669b0e0;
    sub_144e04300(((struct s_14212dc80_1 *)(&local_68)), &local_88);
    VCALL(&local_68, 11)(&local_68, &local_78);
    v2 = local_78;
    v3 = rcpps(v2);
    a1->f0xa8_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v3), as_f32((uint32_t)v3)) * as_f32(local_88);
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_68))->ctor_2(a2, v4, 1);
    local_68 = (uint64_t)&g_14669b0e0;
    sub_144e04300(((struct s_14212dc80_1 *)(&local_68)), &local_88);
    VCALL(&local_68, 11)(&local_68, &local_78);
    v5 = local_78;
    v6 = rcpps(v5);
    a1->f0xac_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v6), as_f32((uint32_t)v6)) * as_f32(local_88);
    return;
}

uint64_t sub_1448f3920(struct s_1448f3920_0 *a1, void *a2)
{
    uint64_t rax;
    uint64_t v1;

    if ((*(uint8_t *)(((char *)(a2)) + 20) & 0x40) != 0 || a1->f0x108_8 != (*(uint8_t *)(((char *)(a2)) + 640) & 1)) {
        v1 = 0;
    } else {
        v1 = (rax & 0xffffffffffffff00) | (!(a1->f0x104_f32 >= 0.0f) ^ *(uint8_t *)(((char *)(a2)) + 84));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1448f3960(void *a1, uint64_t a2, uint64_t a3, struct s_1448f3960_3 *a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v117;
    uint8_t v2, v121;
    uint64_t v3, v15, v24, v48, v60, v68, v116, v122;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v55, v56, v57, v58, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113;
    struct s_1448f3960_33 *v8;
    struct s_1448f3960_35 *v9;
    uint16_t v14, v59;
    struct s_1448f3960_37 *v53;
    struct s_1448f3960_39 *v54;
    v256_t v114, v115;
    uint32_t v118;
    struct s_1448f3960_40 *v119;
    struct s_1448f3960_41 *v120;
    uint8_t local_25c[52];
    uint8_t local_228[324];

    v1 = (void *)a6;
    v2 = a5;
    if (v1 == NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
            v4 = 0;
            v5 = 0x3f800000;
            v6 = 0x3f80000000000000;
            v7 = u128(0x3f800000, 0x0);
        } else {
            v8 = ((struct s_1448f3960_33 *)(*(ptr_u *)v3));
            if (v8 == NULL) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
            } else {
                v9 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                if (__builtin_expect(!!(v9 == NULL), 0)) {
                    v10 = 0x3f800000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0x3f80000000000000;
                    v13 = 0;
                } else if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v9->f0x10_8 != 6)) != 0) {
                    v10 = 0x3f800000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0x3f80000000000000;
                    v13 = 0;
                } else {
                    v14 = (uint16_t)sub_1403dc2f0(v8, (uint16_t)(uint32_t)(a2 >> 32));
                    if (v14 == 0xffff) {
                        v10 = 0x3f800000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0x3f80000000000000;
                        v13 = 0;
                    } else if (v14 >= v9->f0x9a_16) {
                        v10 = 0x3f800000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0x3f80000000000000;
                        v13 = 0;
                    } else {
                        v15 = v9->f0x78_64 + ((uint32_t)v14 << 6);
                        v10 = *(uint128_t *)v15;
                        v11 = *(uint128_t *)(v15 + 32);
                        v12 = *(uint128_t *)(v15 + 16);
                        v13 = *(uint128_t *)(v15 + 48);
                    }
                }
                v16 = *(uint128_t *)(((char *)((void *)v8)) + 128);
                v17 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                v18 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 112), 4, 5, 6, 3);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v16);
                v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
                v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v25 = ((uint128_t)v24 << 64) | v24;
                v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
                v27 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 96), 4, 5, 6, 3);
                v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                v33 = rcpps(v32);
                v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
                v35 = v_fmul32x4(v34, v10);
                v36 = v_fmul32x4(v34, v11);
                v37 = v_fmul32x4(v34, v12);
                v38 = (uint32_t)v35;
                v39 = (uint32_t)v37;
                v40 = (uint32_t)v36;
                v41 = (uint32_t)v13;
                v42 = v_fmuladd32x4(v18, v_shuffle32x4(v13, v13, 2, 2, 2, 2), v_fmuladd32x4(v31, v_shuffle32x4(v13, v13, 1, 1, 1, 1), v_fmuladd32x4(v17, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
                v43 = v_shuffle32x4(v42, v25, 0, 1, 2, 4);
                v44 = v_fround_rtz32x4(v_fmul32x4(v43, v22));
                v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                v4 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v26), 0, 1, 2, 7);
                v5 = v_fmuladd32x4(v18, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17)));
                v6 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
                v7 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            }
        }
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v4);
        if ((uint32_t)a3 != 0) {
            v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v48 + 8) != (uint16_t)(a3 >> 16)), 0)) {
                v49 = 0;
                v50 = 0x3f80000000000000;
                v51 = 0x3f800000;
                v52 = u128(0x3f800000, 0x0);
            } else {
                v53 = ((struct s_1448f3960_37 *)(*(ptr_u *)v48));
                if (__builtin_expect(!!(v53 == NULL), 0)) {
                    v49 = 0;
                    v50 = 0x3f80000000000000;
                    v51 = 0x3f800000;
                    v52 = u128(0x3f800000, 0x0);
                } else {
                    v54 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
                    if (v54 == NULL) {
                        v55 = 0;
                        v56 = 0x3f80000000000000;
                        v57 = 0x3f800000;
                        v58 = u128(0x3f800000, 0x0);
                    } else if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v54->f0x10_8 != 6)) == 0) {
                        v59 = (uint16_t)sub_1403dc2f0(v53, (uint16_t)(uint32_t)(a3 >> 32));
                        if (v59 == 0xffff) {
                            v55 = 0;
                            v56 = 0x3f80000000000000;
                            v57 = 0x3f800000;
                            v58 = u128(0x3f800000, 0x0);
                        } else if (v59 >= v54->f0x9a_16) {
                            v55 = 0;
                            v56 = 0x3f80000000000000;
                            v57 = 0x3f800000;
                            v58 = u128(0x3f800000, 0x0);
                        } else {
                            v60 = v54->f0x78_64 + ((uint32_t)v59 << 6);
                            v55 = *(uint128_t *)(v60 + 48);
                            v56 = *(uint128_t *)(v60 + 16);
                            v57 = *(uint128_t *)v60;
                            v58 = *(uint128_t *)(v60 + 32);
                        }
                    } else {
                        v55 = 0;
                        v56 = 0x3f80000000000000;
                        v57 = 0x3f800000;
                        v58 = u128(0x3f800000, 0x0);
                    }
                    *(uint128_t *)&local_25c[4] = v55;
                    v61 = *(uint128_t *)(((char *)((void *)v53)) + 128);
                    v62 = *(uint128_t *)(((char *)((void *)v53)) + 80);
                    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v61);
                    v65 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v66 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v65, v65);
                    v67 = v_fround_rtz32x4(v_fmul32x4(v66, v64));
                    v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
                    v69 = ((uint128_t)v68 << 64) | v68;
                    *(uint128_t *)&local_25c[36] = v69;
                    *(uint128_t *)&local_25c[20] = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v69, 0, 1, 2, 4);
                    v70 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = rsqrtps(v72);
                    v74 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v53)) + 96), 4, 5, 6, 3);
                    v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72);
                    v76 = rcpps(v75);
                    v77 = v_select32x4(v_fcmp_oeq32x4(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v75), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76));
                    v78 = v_fmul32x4(v77, v57);
                    v79 = v_fmul32x4(v56, v77);
                    v80 = v_fmul32x4(v58, v77);
                    v81 = (uint32_t)v78;
                    v82 = (uint32_t)v79;
                    v83 = (uint32_t)v80;
                    v84 = *(uint128_t *)&local_25c[4];
                    v85 = (uint32_t)v84;
                    v86 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v53)) + 112), 4, 5, 6, 3);
                    v87 = *(uint128_u *)&local_25c[4];
                    v88 = v_fmuladd32x4(v86, v_shuffle32x4(v87, v87, 2, 2, 2, 2), v_fmuladd32x4(v74, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)&local_25c[20])));
                    v89 = v_shuffle32x4(v88, (uint128_t)*(uint32_u *)&local_25c[36], 0, 1, 2, 4);
                    v90 = v_fround_rtz32x4(v_fmul32x4(v66, v89));
                    v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                    v49 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)&local_25c[20]), 0, 1, 2, 7);
                    v50 = v_shuffle32x4(v_fmuladd32x4(v86, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v62))), 0, 0, 1, 2, 7);
                    v51 = v_fmuladd32x4(v86, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v62)));
                    v52 = v_shuffle32x4(v_fmuladd32x4(v86, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v62))), 0, 0, 1, 2, 7);
                }
            }
            v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v93 = v_shuffle32x4(v_fmul32x4(v50, v5), 0, 0, 1, 2, 7);
            v94 = v_shuffle32x4(v_fmul32x4(v6, v50), 0, 0, 1, 2, 7);
            v95 = v_shuffle32x4(v_fmul32x4(v51, v7), 0, 0, 1, 2, 7);
            v96 = v_shuffle32x4(v_fmul32x4(v50, v7), 0, 0, 1, 2, 7);
            v97 = v_shuffle32x4(v_fmul32x4(v52, v7), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v47, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v92, v92, 1, 3)), 0x4200000042000000, v_fneg32x4(v49)));
            v99 = v_shuffle32x4(v_fmul32x4(v51, v5), 0, 0, 1, 2, 7);
            v100 = v_shuffle32x4(v_fmul32x4(v52, v5), 0, 0, 1, 2, 7);
            v101 = v_shuffle32x4(v_fmul32x4(v6, v51), 0, 0, 1, 2, 7);
            v102 = v_shuffle32x4(v_fmul32x4(v6, v52), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v100, v93, 0, 2, 4, 6), v_shuffle32x4(v100, v93, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v99, v93, 0, 2, 4, 6), v_shuffle32x4(v99, v93, 1, 3, 5, 7));
            v105 = v_fadd32x4(v_shuffle32x4(v95, v96, 0, 2, 4, 6), v_shuffle32x4(v95, v96, 1, 3, 5, 7));
            v106 = v_shuffle32x4(v_fmul32x4(v98, v51), 0, 0, 1, 2, 7);
            v107 = v_shuffle32x4(v_fmul32x4(v98, v50), 0, 0, 1, 2, 7);
            v108 = v_shuffle32x4(v_fmul32x4(v98, v52), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v107, 0, 2, 4, 6), v_shuffle32x4(v108, v107, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v106, v107, 0, 2, 4, 6), v_shuffle32x4(v106, v107, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v102, v94, 0, 2, 4, 6), v_shuffle32x4(v102, v94, 1, 3, 5, 7));
            v112 = v_fadd32x4(v_shuffle32x4(v101, v94, 0, 2, 4, 6), v_shuffle32x4(v101, v94, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v104, v103, 0, 2, 4, 6), v_shuffle32x4(v104, v103, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v105, v113, 0, 2, 4, 6), v_shuffle32x4(v105, v113, 1, 3, 5, 7));
        }
    } else {
        v47 = *(uint128_t *)(((char *)(v1)) + 48);
        v5 = *(uint128_t *)v1;
        v6 = *(uint128_t *)(((char *)(v1)) + 16);
        v7 = *(uint128_t *)(((char *)(v1)) + 32);
    }
    *(uint32_u *)a1 = 0;
    if (((a4->f0x108_8 ^ 1) | v2) == 0) {
        v114 = *(v256_u *)(((char *)((void *)a4)) + 32);
        v115 = *(v256_u *)(((char *)((void *)a4)) + 80);
        *(uint32_u *)local_228 = 13;
        *(uint16_u *)&local_228[4] = 257;
        *(uint8_t *)&local_228[6] = 0;
        *(uint8_t *)&local_228[42] = 0;
        *(uint16_u *)&local_228[40] = 256;
        *(uint64_u *)&local_228[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_228[32] = 0x3f80000000000000;
        *(uint8_t *)&local_228[44] = 0;
        *(uint64_u *)&local_228[48] = 0x461c4000;
        *(uint128_t *)&local_228[64] = 0;
        *(uint128_t *)&local_228[80] = v47;
        *(uint64_u *)&local_228[96] = 0x3f800000;
        *(uint64_u *)&local_228[104] = 0;
        *(uint64_u *)&local_228[112] = 0x3f80000000000000;
        *(uint64_u *)&local_228[120] = 0;
        *(uint64_u *)&local_228[128] = 0;
        *(uint64_u *)&local_228[136] = 0x3f800000;
        *(uint128_t *)&local_228[144] = v5;
        *(uint128_t *)&local_228[160] = v6;
        *(uint128_t *)&local_228[176] = v7;
        *(v256_u *)&local_228[192] = v114;
        *(v256_u *)&local_228[224] = v115;
        *(v256_u *)&local_228[288] = v256(0, 0, 0, 0);
        *(v256_u *)&local_228[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_228[320] = 1;
        v116 = (uint64_t)local_228;
    } else {
        *(uint32_u *)local_228 = 13;
        *(uint16_u *)&local_228[4] = 257;
        *(uint8_t *)&local_228[6] = 0;
        *(uint8_t *)&local_228[42] = 0;
        *(uint16_u *)&local_228[40] = 256;
        *(uint64_u *)&local_228[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_228[32] = 0x3f80000000000000;
        *(uint8_t *)&local_228[44] = 0;
        *(uint64_u *)&local_228[48] = 0x461c4000;
        *(uint128_t *)&local_228[64] = 0;
        *(uint128_t *)&local_228[80] = v47;
        *(uint64_u *)&local_228[96] = 0x3f800000;
        *(uint64_u *)&local_228[104] = 0;
        *(uint64_u *)&local_228[120] = 0;
        *(uint64_u *)&local_228[112] = 0x3f80000000000000;
        *(uint64_u *)&local_228[128] = 0;
        *(uint64_u *)&local_228[136] = 0x3f800000;
        *(uint128_t *)&local_228[144] = v5;
        *(uint128_t *)&local_228[160] = v6;
        *(uint128_t *)&local_228[176] = v7;
        *(uint64_u *)&local_228[192] = 0x3f0000003f000000;
        *(uint64_u *)&local_228[200] = 0x3f0000003f000000;
        *(uint64_u *)&local_228[208] = 0x3c23d70a3c23d70a;
        *(uint64_u *)&local_228[216] = 0x3c23d70a3c23d70a;
        *(uint64_u *)&local_228[224] = 0x3f0000003f000000;
        *(uint64_u *)&local_228[232] = 0x3f0000003f000000;
        *(uint64_u *)&local_228[240] = 0x3c23d70a3c23d70a;
        *(uint64_u *)&local_228[248] = 0x3c23d70a3c23d70a;
        *(uint32_u *)&local_228[320] = 0;
        *(v256_u *)&local_228[288] = v256(0, 0, 0, 0);
        *(v256_u *)&local_228[256] = v256(0, 0, 0, 0);
        v116 = (uint64_t)local_228;
    }
    v117 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint64_u *)(v116 + 8) = a2;
    *(uint64_u *)(v116 + 16) = a3;
    sub_141236280(((struct class_14668ad08 *)(v117)), ((struct s_14025a090_1 *)(local_25c)), ((struct s_14006aff0_33 *)(v116)));
    v118 = *(uint32_u *)local_25c;
    v119 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
    *(uint32_u *)a1 = v118;
    v120 = (struct s_1448f3960_41 *)sub_14517ef70(((void *)(v119->f0x20bb0_64)), v118);
    if (__builtin_expect(!!(v120 == NULL), 0)) {
        return;
    }
    v121 = v120->f0x14_8;
    v120->f0x14_8 = v121 | 0x80;
    if (a4->f0x10a_8 == 1) {
        v120->f0x44_8 = 1;
        v120->f0x34_64 = 0x3f800000;
    }
    if (v2 != 0) {
        v120->f0x14_8 = v121 | 0xc0;
    }
    if (a4->f0x104_f32 >= 0.0f && (v120->f0x280_8 & 1) != 0) {
        v122 = *(uint64_u *)(v120->f0x0_64 + 136);
        ((fn_t)v122)(v120, 1, v122); return;
    }
    return;
}

struct s_1458ff540_1 *sub_1448f43f0(struct s_1458ff540_1 *a1, struct s_1448f43f0_1 *a2)
{
    struct s_1458ff540_0 *v1;

    v1 = (struct s_1458ff540_0 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_1442bc0c0_42 *)(sub_1458ff540(v1, a1)));
    }
    return a1;
}

void sub_1448f4410(struct s_1448f4410_0 *a1, struct s_1448f4410_1 *a2, uint32_t a3)
{
    struct s_1448f4410_32 *v1;

    v1 = (struct s_1448f4410_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_141191710(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, ((struct class_14667eb80 *)(v1->f0x230_64))); return;
}

void sub_1448f4430(struct class_146698710 *a1, struct s_1448f4430_1 *a2)
{
    if (a1->f0x88_64 == 0) {
        return;
    }
    if (a2->f0x0_32 == 1) {
        if ((uint8_t)sub_14212bfd0(a1) != 0) {
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 | 2;
            return;
        }
    }
    sub_1408bb260(a1, a2); return;
}

void sub_1448f4480(struct class_146698710 *a1, struct s_1448f4480_1 *a2)
{
    if (a1->f0x88_64 == 0) {
        return;
    }
    if (a2->f0x0_32 == 1) {
        if ((uint8_t)sub_14212bfd0(a1) == 0) {
            a1->f0x61_8 = 0;
            a1->f0x62_8 = a1->f0x62_8 | 2;
            return;
        }
    }
    sub_1408bb260(a1, a2); return;
}

int8_t sub_1448f44d0(struct s_1448f44d0_0 *a1)
{
    uint64_t r15;
    struct s_1448f44d0_32 *v1;
    struct s_1448f44d0_34 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint8_t local_108[209];

    v1 = (struct s_1448f44d0_32 *)a1->f0x28_64;
    v2 = ((struct s_1448ab470_32 *)(*(ptr_u *)(v1->f0x28_64 + 56)));
    v3 = v2->f0xbc_8;
    if (v3 == 1) {
        QueryPerformanceCounter(local_108);
        r15 = *(uint64_u *)local_108;
    }
    *(uint64_u *)local_108 = 8;
    *(uint64_u *)&local_108[72] = 16;
    *(uint8_t *)&local_108[208] = 0;
    sub_145c55dd0(((struct s_145c55dd0_0 *)(v1)), a1);
    sub_1448f4590(((struct s_1414886c0_0 *)(local_108)), ((char *)((void *)a1)) + 16, a1->f0xa_8);
    sub_1414886b0(((struct s_14000b5b0_32 *)(local_108)));
    if (v3 != 0) {
        QueryPerformanceCounter(local_108);
        v4 = *(uint64_u *)local_108 - r15;
        v5 = atomic_add64((uint64_t)&v2->f0xb0_64, v4);
    }
    return 1;
}

void sub_1448f4590(struct s_1448f4590_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;
    void *v3;
    struct s_1448f4590_33 *v4;
    uint64_t v5;
    struct s_1448f4590_34 *v6;
    uint8_t v7, v8;
    uint16_t v9;

    if (__builtin_expect(!!(a1->f0x4c_32 == 0), 1)) {
        return;
    }
    v1 = a3 == 0;
    if (!v1) {
        sub_141488720(a1, *(uint8_t *)(*(uint64_u *)a2 + 12));
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 3);
    for (;;) {
        if (v1) goto continue_1448f4612;
        v4 = (struct s_1448f4590_33 *)a1->f0x8_64;
        v5 = 0;
        do {
            v6 = ((struct s_140032130_34 *)(*(ptr_u *)(((char *)(a2)) + (v5 << 3))));
            v5 = v5 + 1;
            v7 = atomic_add8((uint64_t)&v4->f0xa_8, 1);
            v8 = v7 + 1;
            *(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)v8 << 3) + 8) = v6;
            v9 = atomic_add16((uint64_t)&v6->f0x8_16, 1);
        } while (a3 != v5);
    continue_1448f4612:
        if ((void *)&a1->f0x8_64 != v3) {
            a1 = ((struct s_1414886c0_0 *)(((char *)((void *)a1)) + 8));
        } else {
            break;
        }
    }
    return;
}

struct class_14669ed80 *class_14669ed80::vf0(uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(this, 16);
    }
    return this;
}

struct class_14669ed80 *class_14669ed80::vf2()
{
    struct class_14669ed80 *v1;

    v1 = (struct class_14669ed80 *)sub_1407f2880(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669ed80_vtbl *)((void *)&g_14669ed80));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

void class_146698860::vf4(struct class_146698860 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146698860_vtbl *)((void *)&g_146698860));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        a2->f0x18_8 = this->f0x18_8;
    }
    return;
}

void class_146698890::vf4(struct class_146698890 *a2)
{
    uint128_t v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_146698890_vtbl *)((void *)&g_146698890));
        v1 = *(uint128_u *)(((char *)((void *)this)) + 17);
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        *(uint128_u *)(((char *)((void *)a2)) + 17) = v1;
    }
    return;
}

struct class_146698830 *class_146698830::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146698830::vf4(struct class_146698830 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_146698830_vtbl *)((void *)&g_146698830));
    a2->f0x8_64 = this->f0x8_64;
    a2->f0x10_64 = 5;
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 24;
        v3 = (uint64_t)v1 << 3;
        if (v1 >= 6) {
            a2->f0x10_32 = v1;
        }
        memcpy(((char *)((void *)a2)) + 24, v2, v3);
        a2->f0x14_32 = v1;
    }
    return;
}

void class_146698830::dtor()
{
    this->vt = ((struct class_146698830_vtbl *)((void *)&g_146698830));
    this->f0x10_64 = 5;
    return;
}

uint64_t class_14669ebd0::vf1()
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint8_t v3, v6;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_3b94[12];
    uint8_t local_3b88[29];
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    this->f0xd0_32 = 0xbf800000;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x97c535f1);
    v1 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), 241);
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = *(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) + 120);
    if (v3 != 0) {
        v4 = 0;
    } else {
        v4 = 0xbf800000;
    }
    this->f0xd4_32 = v4;
    *(uint64_u *)local_3b88 = 0;
    *(uint32_u *)&local_3b88[8] = 0;
    *(uint64_u *)&local_3b88[16] = 0xffffffff00000000;
    *(uint32_u *)&local_3b88[24] = 0;
    *(uint32_u *)local_3b94 = 3;
    *(uint8_t *)&local_3b88[28] = 0;
    *(uint64_u *)&local_3b94[4] = 0x3f40000000000000;
    v5 = sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b94)), ((struct s_140077fc0_33 *)(local_3b88)), 0);
    if ((uint8_t)v5 == 0) {
        this->f0x61_8 = 2;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    } else {
        if (v3 == 0) {
            v6 = 0;
        } else {
            this->f0xd8_8 = this->f0xd8_8 | 2;
            v6 = 1;
        }
        this->f0x61_8 = v6;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
        sub_141606b70(((struct s_14036ec40_0 *)(this)), 3);
    }
    local_3b68 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b58);
}

uint64_t class_14669ebd0::vf9(struct s_1448f48c0_1 *a2)
{
    uint64_t v1, v4, v7, v8, v10, v17, v18, v26, v27;
    struct s_144f62a80_2 *v2;
    void *v3, *v12, *v21;
    struct s_1448f48c0_36 *v5, *v14, *v19, *v23, *v28, *v30;
    int32_t v6, v13, v22;
    struct s_1448f48c0_38 *v9;
    uint32_t v11, v32, v33;
    struct s_1448f48c0_39 *v15;
    struct s_1448f48c0_37 *v16, *v25;
    struct s_1448f48c0_40 *v20;
    struct s_1448f48c0_41 *v24;
    struct s_1448f48c0_42 *v29;
    uint8_t v31;
    struct s_1448f48c0_44 *v34;
    struct s_1448f48c0_43 *v35;
    uint8_t local_3ba8[12];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 == 3), 0)) {
        if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
    } else if ((uint32_t)v1 != 2) {
        if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
            return v1;
        }
        if (__builtin_expect(!!(this->f0x60_8 != 1), 1)) {
            return v1;
        }
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v4 == 0 || v4 != *(uint64_u *)(a2->f0x30_64 + 32)) {
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v5 = (struct s_1448f48c0_36 *)a2->f0x38_64;
            if (v5 != NULL) {
                for (;;) {
                    v6 = a2->f0x8_32;
                    if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
                        v7 = 0xffff000000000000;
                    } else {
                        v7 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v6 << 1) + 240) << 48;
                    }
                    v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 40))), *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
                    v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v9 == NULL) {
                        v10 = 0;
                    } else {
                        v11 = v9->f0x10_32;
                        v10 = v11 + (v11 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3ba8)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7));
                    v12 = *(ptr_u *)local_3ba8;
                    if (((uint64_t)0x78001 >> (VCALL(v12, 52)(v12, *(uint32_u *)&local_3ba8[8])   & 0x3f)) & 1) {
                        a2->f0x10_32 = 0;
                        v13 = a2->f0x14_32;
                        if (v13 >= 1) {
                            v14 = (struct s_1448f48c0_36 *)a2->f0x38_64;
                            v15 = (struct s_1448f48c0_39 *)((void * (*)(FD_ANYARGS))sub_145165400)(1);
                            v16 = (struct s_1448f48c0_37 *)(v14->f0x70_16 * v15->f0x14_32 + v15->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v16;
                            v17 = 0;
                            do {
                                v18 = v17 + 1;
                                v16->f0x2c_32 = 0x3dcccccd;
                                a2->f0x10_32 = v18;
                                if (v18 < (uint64_t)v13) {
                                    v19 = (struct s_1448f48c0_36 *)a2->f0x38_64;
                                    v20 = (struct s_1448f48c0_40 *)sub_145165400();
                                    v16 = (struct s_1448f48c0_37 *)(*(uint16_u *)(((char *)((void *)v19)) + (v17 << 1) + 114) * v20->f0x14_32 + v20->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v16;
                                }
                                v17 = v18;
                            } while (v17 < (uint64_t)v13);
                        }
                    } else {
                        v21 = *(ptr_u *)local_3ba8;
                        if (((uint64_t)72 >> (VCALL(v21, 52)(v21, *(uint32_u *)&local_3ba8[8])   & 0x3f)) & 1) {
                            a2->f0x10_32 = 0;
                            v22 = a2->f0x14_32;
                            if (v22 >= 1) {
                                v23 = (struct s_1448f48c0_36 *)a2->f0x38_64;
                                v24 = (struct s_1448f48c0_41 *)((void * (*)(FD_ANYARGS))sub_145165400)(72);
                                v25 = (struct s_1448f48c0_37 *)(v23->f0x70_16 * v24->f0x14_32 + v24->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v25;
                                v26 = 0;
                                do {
                                    v27 = v26 + 1;
                                    v25->f0x2c_32 = 0x3f000000;
                                    a2->f0x10_32 = v27;
                                    if (v27 < (uint64_t)v22) {
                                        v28 = (struct s_1448f48c0_36 *)a2->f0x38_64;
                                        v29 = (struct s_1448f48c0_42 *)sub_145165400();
                                        v25 = (struct s_1448f48c0_37 *)(*(uint16_u *)(((char *)((void *)v28)) + (v26 << 1) + 114) * v29->f0x14_32 + v29->f0x8_64);
                                        a2->f0x40_64 = (uint64_t)v25;
                                    }
                                    v26 = v27;
                                } while (v26 < (uint64_t)v22);
                            }
                        }
                    }
                    v30 = (struct s_1448f48c0_36 *)a2->f0x38_64;
                    if (v30 == NULL) break;
                    v5 = (struct s_1448f48c0_36 *)v30->f0x20_64;
                    a2->f0x38_64 = (uint64_t)v5;
                    if (v5 == NULL) break;
                    a2->f0x10_32 = 0;
                    v31 = v5->f0x8b_8;
                    a2->f0x14_32 = v31;
                    if (v31 == 0) {
                        v32 = 1;
                        for (;;) {
                            v33 = v5->f0x8b_8;
                            if (v32 < v33) break;
                            v5 = (struct s_1448f48c0_36 *)v5->f0x20_64;
                            if (v5 == NULL || a2->f0x18_8 == 0) goto continue_b38;
                            do {
                                if (v5->f0x8b_8 != 0 && v5->f0x4c_8 != 1) goto continue_b38;
                                v5 = (struct s_1448f48c0_36 *)v5->f0x20_64;
                            } while (v5 != NULL);
                        L_1448f4c07:
                            a2->f0x10_32 = v31;
                            a2->f0x38_64 = 0;
                            goto break_b46;
                        continue_b38:
                            if (v5 == NULL) goto L_1448f4c07;
                            v32 = 0;
                        }
                        a2->f0x10_32 = v32;
                        v34 = (struct s_1448f48c0_44 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)v32 << 1) + 112) * v34->f0x14_32 + v34->f0x8_64;
                        a2->f0x14_32 = v33;
                        a2->f0x38_64 = (uint64_t)v5;
                    } else {
                        v35 = (struct s_1448f48c0_43 *)sub_145165400();
                        a2->f0x40_64 = v5->f0x70_16 * v35->f0x14_32 + v35->f0x8_64;
                    }
                }
            }
        }
    break_b46:
        local_3b98 = (uint64_t)&g_146696f80;
        v1 = sub_144e2aa90(local_3b88);
        return v1;
    }
    this->f0x61_8 = 2;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return v1;
}

uint64_t class_14669ebd0__vf16(void)
{
    return (uint64_t)&g_149fed250;
}

void class_14669ebd0::vf17(uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1448f4c80(this, *(uint32_u *)a3); return;
    case 1:
        sub_1448f51f0(this, *(uint32_u *)a3); return;
    case 2:
        sub_1448f5950(this, *(uint32_u *)a3); return;
    case 3:
        sub_1448f59d0(this, *(uint32_u *)a3); return;
    default:
        __unreachable();
    }
}

uint64_t sub_1448f4c80(struct class_14669ebd0 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v21;
    struct s_1448f4c80_32 *v3, *v47;
    float v4;
    uint32_t v5, v7, v9, v10, v12, v13, v14;
    uint8_t v6;
    uint64_t v8, v11, v16;
    uint128_t v15, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_14003bdc0_3 *v46;
    struct class_1465e31b0 *v48;
    struct s_14003bdc0_0 *v49;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint8_t local_3c58[48];
    uint128_t local_3c18;
    uint128_t local_3c08;
    uint8_t local_3bf8[64];
    uint8_t local_3bb8[16];
    uint8_t local_3ba8[15144];

    __chkstk();
    if (!(a2 == 1)) {
        if (a2 != 0) {
            return 0x3c88;
        }
        a1->f0xd8_8 = a1->f0xd8_8 & 0xfc;
        v47 = (struct s_1448f4c80_32 *)a1->f0x20_64;
        if (sub_1448f5a20(a1) == 0) {
            v48 = (struct class_1465e31b0 *)sub_14184e950(((struct s_14036ec40_0 *)(a1)), 0);
            v48->f0x30_32 = v47->f0x6c_32;
        }
        v49 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v49, 0xba218c4);
        v46 = (struct s_14003bdc0_3 *)sub_141ae9450(0x6fa09734, 0x7aa398d9);
        if (__builtin_expect(!!(v46 != NULL), 1)) {
            return sub_14003bd80(v49, 0xc6d64b84, v46);
        }
    } else {
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        v3 = (struct s_1448f4c80_32 *)a1->f0x20_64;
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 120) == 0) {
            v4 = a1->f0xd4_f32;
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v4 + a1->f0x40_f32));
            v6 = a1->f0xd8_32;
        } else {
            v7 = a1->f0xd8_32 | 2;
            a1->f0xd8_32 = v7;
            v5 = 0;
            v6 = v7;
        }
        a1->f0xd4_32 = v5;
        if ((v6 & 1) != 0) {
            *(uint64_u *)local_3c58 = 0x3f80000041200000;
            *(uint64_u *)&local_3c58[8] = 0x3f8000003f800000;
            v8 = sub_1448efca0(((struct s_1419518a0_1 *)(local_3bb8)), ((struct s_14001c6c0_32 *)(((char *)((void *)a1)) + 144)), ((struct s_1418bb130_34 *)(local_3c58)), local_3bf8);
            v9 = a1->f0xd8_32;
            v10 = ((uint32_t)((uint8_t)v9 ^ (uint8_t)v8) & 1) ^ v9;
            a1->f0xd8_32 = v10;
            v6 = v10;
        }
        if ((v6 & 1) == 0) {
            *(uint64_u *)&local_3c58[8] = 0x3f8000003f800000;
            *(uint64_u *)local_3c58 = 0x3f80000041200000;
            v11 = sub_141951940(((struct s_1419518a0_1 *)(local_3bb8)), ((char *)((void *)a1)) + 208, ((struct s_14001c6c0_32 *)(((char *)((void *)a1)) + 144)), a1->f0x48_32, ((uint64_t)(local_3c58)));
            v12 = a1->f0xd8_32;
            v13 = ((uint32_t)((uint8_t)v12 ^ (uint8_t)v11) & 1) ^ v12;
            a1->f0xd8_32 = v13;
            v6 = v13;
        }
        if ((v6 & 2) == 0) {
            if ((v6 & 1) == 0) {
                sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
                if (!(a1->f0x48_f32 > 0.2f)) goto L_b21;
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x20aa083b);
                goto L_b21;
            }
            v14 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 56);
            if (v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bb8[8])))) {
                v15 = 0;
            } else {
                v16 = VCALL(local_3bb8, 30)(local_3bb8, v14);
                VCALL(local_3bb8, 33)(local_3bb8, (uint32_t)v16, local_3c58);
                v15 = *(uint128_t *)&local_3c58[16];
            }
            VCALL(local_3bb8, 17)(local_3bb8, local_3c58);
            v17 = *(uint128_t *)&local_3c58[16];
            v18 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v17, v_shuffle32x4(v17, *(uint128_u *)&local_3c58[32], 3, 0, 7, 4), 3, 3, 6, 4)), v15);
            VCALL(local_3bb8, 17)(local_3bb8, local_3bf8);
            v19 = *(uint128_t *)&local_3bf8[48];
            v20 = (uint32_t)v18;
            v21 = ((char *)((void *)a1)) + 144;
            v22 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_3bf8[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_3bf8[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_3bf8, v19)));
            v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
            v25 = v_shuffle32x4(v22, v19, 0, 1, 2, 7);
            v26 = v_fround_rtz32x4(v_fmul32x4(v24, v25));
            v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v28 = v3->f0x80_32;
            v29 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v19), 0, 1, 2, 7);
            local_3c08 = v29;
            sub_1448f5c60(((struct s_1448f5a30_0 *)(v21)), local_3c58, &local_3c08, v28);
            v30 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 160), 4, 5, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = *(uint128_t *)local_3c58;
            local_3c68 = v34;
            v35 = v_shuffle32x4(v_fadd32x4(v_fcmp_olt32x4(0, v33) & v_fmul32x4(rsqrtps(v33), v30), v34), local_3c68, 0, 1, 2, 7);
            v36 = v_fround_rtz32x4(v_fmul32x4(v24, v35));
            v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
            v38 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            local_3c78 = v_sub16x8(v38, v29);
            v39 = v_shuffle32x4(v_fsub32x4(v38, v29), local_3c78, 0, 1, 2, 7);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            *(uint128_t *)local_3c58 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            sub_144fe4690(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x32090e6a, local_3c58);
            local_3c18 = v29;
            if ((uint8_t)sub_1448f5a30(((struct s_1448f5a30_0 *)(v21)), &local_3c18) == 0) goto L_b21;
        }
        a1->f0x61_8 = 1;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    L_b21:
        if (a1->f0x48_f32 > v3->f0x78_f32) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) != 0) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
        v46 = (struct s_14003bdc0_3 *)sub_144e2aa90(local_3ba8);
    }
    return (uint64_t)v46;
}

void sub_1448f51f0(struct class_14669ebd0 *a1, uint32_t a2)
{
    struct s_1448f51f0_32 *v1, *v70;
    struct s_144f62a80_2 *v2;
    void *v3, *v8, *v32;
    uint8_t v4, v24;
    float v5, v6;
    uint32_t v7, v9, v22, v23, v26, v27, v28, v44;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v29, v30, v31, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint64_t v11, v21, v25, v46;
    struct class_1465e31b0 *v71;
    struct s_14003bdc0_3 *v72;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint8_t local_3c68[64];
    uint128_t local_3c28;
    uint128_t local_3c18;
    uint8_t local_3c08[64];
    uint8_t local_3bc8[16];
    uint8_t local_3bb8[15144];

    __chkstk();
    if (a2 == 6) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0); return;
    }
    if (a2 == 1) {
        v1 = (struct s_1448f51f0_32 *)a1->f0x20_64;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = *(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 120);
        if (v4 != 0) {
            v5 = 0.0f;
        } else {
            v6 = a1->f0xd4_f32;
            if (v6 >= 0.0f) {
                v5 = v6 + a1->f0x40_f32;
            } else {
                v5 = -1.0f;
            }
        }
        a1->f0xd4_f32 = v5;
        v7 = a1->f0xd8_32;
        if (((uint8_t)v7 & 1) != 0) {
            v8 = ((char *)((void *)a1)) + 144;
            v9 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 56);
            if (__builtin_expect(!!(v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bc8[8])))), 0)) {
                v10 = 0;
            } else {
                v11 = VCALL(local_3bc8, 30)(local_3bc8, v9);
                VCALL(local_3bc8, 33)(local_3bc8, (uint32_t)v11, local_3c68);
                v10 = *(uint128_t *)&local_3c68[16];
            }
            VCALL(local_3bc8, 17)(local_3bc8, local_3c68);
            v12 = *(uint128_t *)&local_3c68[16];
            v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)&local_3c68[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10);
            VCALL(local_3bc8, 17)(local_3bc8, local_3c08);
            v14 = *(uint128_t *)&local_3c08[48];
            v15 = (uint32_t)v13;
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_3c08[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_3c08[16], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_3c08, v14)));
            v18 = v_shuffle32x4(v17, v14, 0, 1, 2, 7);
            v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v18));
            v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            local_3c18 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14), 0, 1, 2, 7);
            v21 = sub_1448f5a30(((struct s_1448f5a30_0 *)(v8)), &local_3c18);
            v22 = a1->f0xd8_32;
            v5 = a1->f0xd4_f32;
        } else {
            v22 = v7;
            v21 = 0;
        }
        v23 = ((-(uint32_t)(uint8_t)v21 ^ v22) & 8) ^ (uint32_t)((v22 & 0xfffffffb) + ((uint64_t)v4 << 2));
        a1->f0xd8_32 = v23;
        if ((uint8_t)v21 == 0) {
            if (__builtin_expect(!!(!(0.25f > v5)), 1)) {
                a1->f0x61_8 = 0;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                v24 = v23;
                goto L_b23;
            }
        }
        if ((v22 & 3) != 2) {
            v24 = v23;
        } else {
            *(uint64_u *)local_3c68 = 0x3f80000041200000;
            *(uint64_u *)&local_3c68[8] = 0x3f8000003f800000;
            v25 = sub_141951940(((struct s_1419518a0_1 *)(local_3bc8)), ((char *)((void *)a1)) + 208, ((struct s_14001c6c0_32 *)(((char *)((void *)a1)) + 144)), a1->f0x48_32, ((uint64_t)(local_3c68)));
            v26 = a1->f0xd8_32;
            v27 = ((uint32_t)((uint8_t)v26 ^ (uint8_t)v25) & 1) ^ v26;
            v28 = ((((v27 & 1) - 1) ^ v26) & 2) ^ v27;
            a1->f0xd8_32 = v28;
            v24 = v28;
        }
    L_b23:
        if ((v24 & 1) != 0) {
            VCALL(local_3bc8, 17)(local_3bc8, local_3c68);
            v29 = *(uint128_t *)(((char *)((void *)a1)) + 176);
            v30 = *(uint128_t *)&local_3c68[48];
            v31 = (uint128_t)as_u32(a1->f0xc0_f32 * 0.5f);
            v32 = ((char *)((void *)a1)) + 144;
            v33 = *(uint128_t *)v32;
            local_3c78 = v29;
            v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v35 = v_shuffle32x4(v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29), local_3c78, 0, 1, 2, 7);
            v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
            v37 = v_fround_rtz32x4(v_fmul32x4(v36, v35));
            v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
            v39 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            local_3c88 = v_sub16x8(v30, v39);
            v40 = v_shuffle32x4(v_fsub32x4(v30, v39), local_3c88, 0, 1, 2, 7);
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v42 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40), v33), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 0.0f))) {
                a1->f0xd8_8 = a1->f0xd8_8 & 0xfe;
            } else {
                v44 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 56);
                if (v44 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bc8[8])))) {
                    v45 = 0;
                } else {
                    v46 = VCALL(local_3bc8, 30)(local_3bc8, v44);
                    VCALL(local_3bc8, 33)(local_3bc8, (uint32_t)v46, local_3c68);
                    v45 = *(uint128_t *)&local_3c68[16];
                }
                VCALL(local_3bc8, 17)(local_3bc8, local_3c68);
                v47 = *(uint128_t *)&local_3c68[16];
                v48 = v_fmul32x4(v45, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v47, v_shuffle32x4(v47, *(uint128_u *)&local_3c68[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                VCALL(local_3bc8, 17)(local_3bc8, local_3c08);
                v49 = *(uint128_t *)&local_3c08[48];
                v50 = (uint32_t)v48;
                v51 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), *(uint128_u *)&local_3c08[32], v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), *(uint128_u *)&local_3c08[16], v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)local_3c08, v49)));
                v52 = v_shuffle32x4(v51, v49, 0, 1, 2, 7);
                v53 = v_fround_rtz32x4(v_fmul32x4(v52, v36));
                v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
                v55 = v1->f0x80_32;
                v56 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v49), 0, 1, 2, 7);
                local_3c28 = v56;
                sub_1448f5c60(((struct s_1448f5a30_0 *)(v32)), local_3c68, &local_3c28, v55);
                v57 = *(uint128_t *)local_3c68;
                v58 = v_fadd32x4(v57, *(uint128_u *)v32);
                local_3c98 = v57;
                v59 = v_shuffle32x4(v58, local_3c98, 0, 1, 2, 7);
                v60 = v_fround_rtz32x4(v_fmul32x4(v59, v36));
                v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                v62 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v59), 0, 1, 2, 7);
                local_3ca8 = v_sub16x8(v62, v56);
                v63 = v_shuffle32x4(v_fsub32x4(v62, v56), local_3ca8, 0, 1, 2, 7);
                v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v65 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63);
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                *(uint128_t *)local_3c68 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
                sub_144fe4690(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x32090e6a, local_3c68);
            }
        }
        if (a1->f0x48_f32 > v1->f0x78_f32) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) != 0) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        *(ptr_u *)local_3bc8 = (void *)&g_146696f80;
        sub_144e2aa90(local_3bb8);
    } else {
        if (a2 != 0) {
            return;
        }
        v70 = (struct s_1448f51f0_32 *)a1->f0x20_64;
        if (sub_1448f5a20(a1) == 0) {
            v71 = (struct class_1465e31b0 *)sub_14184e950(((struct s_14036ec40_0 *)(a1)), 0);
            v71->f0x30_32 = v70->f0x6c_32;
        }
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x6fa09734);
        v72 = (struct s_14003bdc0_3 *)sub_141ae9450(0x6fa09734, 0xaa497e59);
        if (v72 != NULL) {
            sub_14003bd80(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xc6d64b84, v72);
        }
        a1->f0xd8_8 = a1->f0xd8_8 & 0xf3;
    }
    return;
}

void sub_1448f5950(struct class_14669ebd0 *a1, uint32_t a2)
{
    struct s_1448f5950_32 *v1;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        v1 = (struct s_1448f5950_32 *)a1->f0x20_64;
        local_1c = 0;
        sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x98f5fde0, &local_1c);
        if (local_1c == 0xcdd95bc1) {
            if (a1->f0x48_f32 > v1->f0x7c_f32) {
                a1->f0x61_8 = 3;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
    } else if (a2 == 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x39a98e90); return;
    }
    return;
}

void sub_1448f59d0(struct class_14669ebd0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x20aa083b);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0); return;
    }
    return;
}

uint64_t sub_1448f5a20(struct class_14669ebd0 *a1)
{
    return sub_1415fd070(((struct s_14036ec40_0 *)(a1)), 0, 0);
}

uint64_t sub_1448f5a30(struct s_1448f5a30_0 *a1, void *a2)
{
    float v1, v29;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v31, v32, v33;
    uint64_t v30;

    v1 = a1->f0x30_f32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v3 = *(uint128_t *)a2;
    v4 = (uint128_t)as_u32(v1 * -0.5f);
    v5 = *(uint128_t *)a1;
    v6 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2), v2, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fsub32x4(v3, v10), v_sub16x8(v3, v10), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v15 = v_shuffle32x4(v14, 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(rsqrtps(v18), v15);
    v20 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v13), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & 0x7fffffff) > a1->f0x34_f32 * 0.5f)), 0)) {
        v27 = v_shuffle32x4(v_fmul32x4(v13, v5), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        if (-0.3f > v29) {
            v30 = 0;
            return (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 1);
        }
        if (v29 > v1 + -0.2f) {
            v30 = 0;
            return (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 1);
        }
        if (!(0.0f > v29)) {
            v31 = v_shuffle32x4(v_fmul32x4(v13, v14), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        } else {
            v33 = v_shuffle64x2(v13, v13, 1, 2);
        }
        v30 = (uint32_t)(v_fcmp_olt32x4(0xbe4ccccd, v33) & v_fcmp_olt32x4(v33, 0x40000000));
    } else {
        v30 = 0;
    }
    return (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 1);
}

void sub_1448f5c60(struct s_1448f5c60_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40,
        v41;
    float v35;

    v1 = a1->f0x30_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a3;
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v2) * -0.5f);
    v7 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v3), v3, 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v7));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fsub32x4(v5, v12), v_sub16x8(v5, v12), 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16), 4, 5, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(rsqrtps(v19), v16);
    v21 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v15), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = (uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)v29 & 0x7fffffff)), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29)), a4, a4 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
    v31 = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v12), v12, 0, 1, 2, 7);
    v32 = v_fround_rtz32x4(v_fmul32x4(v31, v9));
    v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, v4), v15), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) / as_f32((uint32_t)v2);
    v36 = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v2), v35));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v38 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v38), v38, 0, 1, 2, 7);
    v40 = v_fround_rtz32x4(v_fmul32x4(v39, v9));
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v39), 0, 1, 2, 7);
    return;
}
