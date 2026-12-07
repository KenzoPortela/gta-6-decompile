#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400be080.h"
#include "americas/src/sub_story/game/camera/camera_1400c0280.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404f84d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/audio/audio_14161d0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/network/network_14195ac80.h"
#include "americas/src/sub_story/game/audio/audio_141a2be10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/audio/audio_141f725f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84ad0.h"
#include "americas/src/sub_story/game/task/ai_142143af0.h"
#include "americas/src/sub_story/game/task/ai_142143b60.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/animation/animation_142b85390.h"
#include "americas/src/sub_story/game/peds/peds_142d9f2e0.h"
#include "americas/src/sub_story/game/scene/scene_1439c6100.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/scene/scene_143bb35c0.h"
#include "americas/src/sub_story/game/physics/physics_143bb58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144057700.h"
#include "americas/src/sub_story/game/renderer/renderer_144695390.h"
#include "americas/src/sub_story/game/physics/physics_144bbd390.h"
#include "americas/src/sub_story/game/physics/physics_144bbde50.h"
#include "americas/src/sub_story/game/physics/physics_144bbdf00.h"
#include "americas/src/sub_story/game/task/ai_144bbe140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145cca260.h"

uint64_t class_146335b00__vf6(uint64_t a1, uint64_t a2, struct s_141401460_2 *a3)
{
    uint32_t v1, v15, v18, v19, v23, v30, v32, v37, v38, v44, v51, v53, v54, v56, v66, v68, v72, v75,
        v83, v84, v86, v88, v89, v90, v91, v92, v93;
    struct s_141401460_32 *v2;
    struct s_141401460_33 *v3, *v4;
    struct s_141401460_34 *v5, *v6;
    void *v7, *v12, *v13, *v46, *v47, *v78, *v87;
    float v8, v9;
    uint8_t v10, v22, v26, v69, v71, v81;
    struct s_141401460_35 *v11;
    uint64_t v14, v17, v25, v28, v29, v31, v40, v41, v42, v43, v63, v67, v73, v74, v76, v77, v82;
    struct s_141403dd0_0 *v16;
    struct s_141401460_37 *v20;
    struct s_141401460_38 *v21;
    struct s_141401460_52 *v24;
    struct s_141401460_53 *v27;
    struct s_141401460_39 *v33;
    struct s_141401460_40 *v34;
    struct s_141401460_41 *v35, *v36, *v64;
    struct s_141401460_50 *v39;
    struct s_141401460_51 *v45;
    struct s_1406b8080_0 *v48;
    uint128_t v49, v50, v61, v62, v65;
    struct s_141401460_42 *v52;
    struct s_141401460_43 *v55;
    struct s_141401460_57 *v57;
    struct s_141401460_59 *v58;
    struct s_141401460_60 *v59;
    struct s_1406b8080_0 *v60;
    struct s_1439c6100_0 *v70;
    struct s_141401460_48 *v79;
    int8_t v80;
    struct s_141401460_49 *v85;
    struct s_1450cb0e0_0 *v94;
    struct s_1450cb0e0_0 *v95;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint8_t local_498[8];
    uint32_t local_490;
    uint32_t local_48c;
    uint128_t local_488;
    uint8_t local_478[40];
    uint64_t local_450;
    uint64_t local_448;
    uint64_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a8[16];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint128_t local_358;
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint8_t local_328[120];
    uint8_t local_2b0[21];
    uint8_t local_298[132];
    uint8_t local_208[374];

    v1 = a3->f0x1c_32;
    *(uint64_u *)&local_478[24] = a2;
    if (v1 == 0) {
        return v1;
    }
    *(ptr_u *)&local_478[32] = ((char *)((void *)a3)) + (uint64_t)v1 * 120 + 32;
    v2 = ((struct s_141401460_32 *)(((char *)((void *)a3)) + 32));
    do {
        v3 = (struct s_141401460_33 *)v2->f0x38_64;
        v4 = (struct s_141401460_33 *)(v3 == NULL ? (uint64_t)&g_14a9b1b90 : ((v2->f0x70_8 & 1) != 0 ? (uint64_t)v3 : (uint64_t)&g_14a9b1b90));
        v5 = (struct s_141401460_34 *)sub_1400c71d0(v4->f0x15f0_8);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v5 == 0), 1)) {
            v6 = NULL;
        } else {
            v5 = ((struct s_141091bb0_1 *)(((char *)((void *)v4)) + 64));
            v6 = (v4->f0x6b0_8 & 2) != 0 ? v5 : NULL;
        }
        if ((v6->f0x80_8 & 0x10) == 0) goto continue_b74;
        v7 = ((char *)((void *)v4)) + 1376;
        local_4a8 = (uint64_t)v2;
        *(ptr_u *)&local_478[16] = v7;
        sub_1414046b0(v6, ((struct s_14128f0b0_3 *)(v7)), ((char *)((void *)v4)) + 1536);
        v8 = v4->f0x570_f32;
        v9 = v4->f0x574_f32;
        v10 = v6->f0x230_8;
        v11 = (struct s_141401460_35 *)v6->f0x228_64;
        v12 = ((char *)((void *)v6)) + 576;
        local_4a0 = (uint64_t)v12;
        *(uint8_t *)local_498 = v10;
        v13 = (v10 & 0x10) != 0 ? v12 : NULL;
        if ((v10 & 0x12) == 16) {
            v14 = ((uint64_t)(((char *)(sub_144db7b80(v11->f0x9c_32))) + 20));
            if ((*(uint8_t *)v14 & 0x10) == 0) {
                if ((uint8_t)sub_1400c0280(v11) != 0) {
                    v15 = *(uint32_u *)(sub_1414fd5e0(v11) + 48);
                    if ((uint8_t)sub_140c75890(v15 != 0 ? v15 : 0xa7c6fe59) != 0) goto L_b16;
                }
                v16 = (struct s_141403dd0_0 *)sub_14528ee90(v11->f0x9c_32);
                if (v16 != NULL) {
                    sub_1411505b0(((struct s_1411505b0_0 *)(local_328)));
                    sub_141402580(v6->f0x194_32, v6->f0x234_32, local_328);
                    sub_1453752a0(((struct s_1406b7ae0_0 *)(v13)), ((struct s_1402c5990_0 *)(&local_440)));
                    v17 = local_440;
                    v18 = *(uint32_u *)&local_328[60];
                    local_418 = *(uint128_t *)(((char *)(v13)) + 256);
                    sub_141403dd0(v16, v18, ((struct s_140005a50_0 *)(&local_418)), v17);
                }
                if ((v6->f0x230_8 & 1) == 0) {
                    if (__builtin_expect(!!((*(uint8_t *)v14 & 4) != 0), 1)) {
                        v19 = *(uint32_u *)(sub_1414fd5e0(v11) + 40);
                    } else {
                        v19 = 0;
                    }
                    v20 = (struct s_141401460_37 *)sub_144db7b80(v11->f0x9c_32);
                    if (v20 != NULL) {
                        v21 = (struct s_141401460_38 *)v20->f0x20_64;
                        if (v21 != NULL) {
                            v19 = v21->f0xa8_32 == 3 ? 5 : v19;
                        }
                    }
                    sub_1453752a0(((struct s_1406b7ae0_0 *)(v13)), ((struct s_1402c5990_0 *)(&local_448)));
                    sub_140302820(local_328, local_448);
                    sub_1406b7e20(((struct s_1406b7ae0_0 *)(v13)), local_338);
                    sub_1406b8080(((struct s_1406b7ae0_0 *)(v13)), local_348);
                    sub_1414023e0(v11, v19, *(uint32_u *)local_328, local_348, ((uint64_t)(local_338)));
                }
            }
        }
    L_b16:
        v22 = *(uint8_t *)local_498;
        if (__builtin_expect(!!(v8 > 0.0f && (v22 & 0x10) != 0), 0)) {
            v23 = v11->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v23) != 0) {
                v24 = (struct s_141401460_52 *)sub_14504fd40(v11);
                if (v24 != NULL) {
                    if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v24->f0x70_64)), ((struct s_14004a9e0_33 *)(v24->f0x78_64)), 5) != 0) {
                        v25 = ((uint64_t)(sub_144da6540(v23)));
                        if (v25 != 0) {
                            v26 = *(uint8_t *)&g_14a9ae1b0;
                            if (v26 <= 63 && *(uint8_t *)(v25 + v26 + 4336) != 0) {
                                v27 = (struct s_141401460_53 *)sub_141248370(v11);
                                if (v27 != NULL) {
                                    ((void (*)(FD_ANYARGS))sub_142d9f2e0)(v27->f0x70_64, v27->f0x78_64, 5);
                                }
                            }
                        }
                    }
                }
            }
        }
        v28 = sub_1452f70d0(v6->f0x190_32, v6->f0x194_32, 0, 0);
        v29 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140dbc1b0((uint32_t)v28, v29) != 0) {
            v30 = v11->f0x9c_32;
            v31 = sub_144f3aef0(v30);
            if (v31 == 0) {
                v32 = v30;
            } else {
                sub_145478af0(((void *)(v31 + 16)), 51, *(uint32_u *)&g_14abbef40);
                v32 = v11->f0x9c_32;
            }
            if ((uint8_t)sub_144da28f0(v32) != 0) {
                if (sub_144da6540(v32) != 0) {
                    v33 = (struct s_141401460_39 *)sub_144da6540(v32);
                    if (v33 != NULL) {
                        v34 = (struct s_141401460_40 *)v33->f0x10e8_64;
                        if (v34 != NULL) {
                            v34->f0x24_8 = 1;
                        }
                    }
                }
            }
            v35 = (struct s_141401460_41 *)v6->f0x48_64;
            if (v35 != NULL) {
                if ((uint8_t)sub_144e238f0(v35->f0x9c_32) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v11->f0x9c_32) != 0), 1)) {
                        sub_1414029f0(v35, 3, v11);
                    }
                }
            }
        }
        v36 = (struct s_141401460_41 *)v6->f0x48_64;
        v2 = (struct s_141401460_32 *)local_4a8;
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            v37 = v36->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v37) != 0) {
                if ((v6->f0x230_8 & 6) == 0) {
                    v38 = v6->f0xf0_32;
                    if ((uint8_t)sub_141402f80(v38) == 0) {
                        if ((uint8_t)sub_1414036b0(v38, v6->f0x123_8) == 0) {
                            v39 = (struct s_141401460_50 *)sub_144da6540(v37);
                            sub_141403d80(((struct s_1402e0870_1 *)(v39->f0x1078_64)), *(uint32_u *)&g_14a9ae088);
                        }
                    }
                    v40 = sub_144f3aef0(v11->f0x9c_32);
                    if (v40 != 0) {
                        sub_145478af0(((void *)(v40 + 16)), 163, *(uint32_u *)&g_14abbef40);
                    }
                }
                sub_140dd3000(*(uint32_u *)(v6->f0x48_64 + 156), 25);
                v41 = sub_1452f70d0(v6->f0x190_32, v6->f0x194_32, 0, 0);
                if ((uint8_t)sub_140dbc1b0((uint32_t)v41, v29) != 0 && (v6->f0x1e0_8 & 2) == 0) {
                    sub_140dd3000(*(uint32_u *)(v6->f0x48_64 + 156), 23);
                    if (__builtin_expect(!!((uint8_t)sub_1401e7170(v11, ((void *)(v6->f0x48_64))) == 0), 0)) {
                        if ((uint8_t)sub_140cad6d0(((struct s_1400016d0_33 *)(v6->f0x48_64)), v11, 0, 0, 0, 0, 1, 1, 1, 1) != 0) {
                            sub_140dd3000(*(uint32_u *)(v6->f0x48_64 + 156), 24);
                        }
                    } else {
                        sub_140dd3000(*(uint32_u *)(v6->f0x48_64 + 156), 24);
                    }
                }
            }
        }
        if (__builtin_expect(!!((v22 & 0x10) != 0 && v6->f0x48_64 != 0), 0)) {
            v42 = sub_1452f70d0(v6->f0x190_32, v6->f0x194_32, 0, 0);
            if ((uint8_t)sub_140dbc1b0((uint32_t)v42, v29) != 0) {
                if ((v6->f0x1e0_8 & 2) == 0) {
                    sub_1453752a0(((struct s_1406b7ae0_0 *)(local_4a0)), ((struct s_1402c5990_0 *)(&local_450)));
                    v43 = sub_14108d2a0(local_450);
                    local_488 = 0;
                    *(uint64_u *)local_478 = 0;
                    *(uint64_u *)&local_478[8] = 0x3f800000;
                    v44 = *(uint32_u *)(v6->f0x48_64 + 156);
                    if ((uint8_t)sub_144da28f0(v44) != 0) {
                        v45 = (struct s_141401460_51 *)sub_144da6540(v44);
                        if (v45 == NULL) {
                            v46 = NULL;
                        } else {
                            v46 = (void *)v45->f0x1080_64;
                        }
                        v47 = ((char *)(v46)) + 264;
                        if ((uint8_t)sub_140845b30(((struct s_14002e160_33 *)(v47)), 2) == 0) {
                            if ((uint8_t)sub_140845a80(v47, 2) == 0) goto L_b37;
                        }
                        if ((uint8_t)sub_14195ac80(v11) != 0) {
                            sub_144695390(((struct s_144695390_0 *)(local_328)));
                            *(ptr_u *)&local_328[64] = v11;
                            *(uint32_u *)&local_328[96] = v43;
                            v48 = (struct s_1406b8080_0 *)local_4a0;
                            *(uint64_u *)&local_328[72] = v6->f0x48_64;
                            *(uint64_u *)local_2b0 = v6->f0x1a0_64;
                            *(uint128_u *)&local_328[104] = *(uint128_u *)&v6->f0x190_32;
                            local_358 = *(uint128_t *)(((char *)((void *)v6)) + 912);
                            sub_1406b8080(v48, local_368);
                            if ((uint8_t)sub_141b27e30(v11, (uint32_t)v43, local_368, ((struct s_140005a50_0 *)(&local_358)), ((uint64_t)(&local_488)), ((uint64_t)(local_478))) == 0) {
                                v2 = (struct s_141401460_32 *)local_4a8;
                            } else {
                                v49 = local_488;
                                local_378 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                                local_388 = v49;
                                if ((uint8_t)sub_143a10830(v11, &local_388, (uint32_t)v43, 0.0, ((uint64_t)(&local_378))) == 0) {
                                    v2 = (struct s_141401460_32 *)local_4a8;
                                } else {
                                    v50 = *(uint128_t *)local_478;
                                    *(uint128_t *)local_328 = local_488;
                                    *(uint128_t *)&local_328[16] = v50;
                                    sub_143a10980(((struct s_143a10980_0 *)(local_328)));
                                    v2 = (struct s_141401460_32 *)local_4a8;
                                }
                            }
                        }
                    }
                L_b37:
                    v51 = v6->f0x194_32;
                    v52 = (struct s_141401460_42 *)sub_1452f7180(v51);
                    v53 = (uint32_t)sub_140b734e0(v6->f0x190_32, v51);
                    if (v53 == -1) {
                        v54 = *(uint32_u *)(v52->f0x10_64 + 40);
                    } else if (v53 >= v52->f0x118_16) {
                        v54 = *(uint32_u *)(v52->f0x10_64 + 40);
                    } else {
                        v55 = ((struct s_141401460_43 *)(*(ptr_u *)(v52->f0x110_64 + ((uint64_t)v53 << 3))));
                        if (v55 == NULL) {
                            v54 = *(uint32_u *)(v52->f0x10_64 + 40);
                        } else {
                            v56 = *(uint32_u *)(v55->f0x10_64 + 224);
                            if (v56 != 0) {
                                v54 = v56;
                            } else {
                                v54 = *(uint32_u *)(v52->f0x10_64 + 40);
                            }
                        }
                    }
                    if (v54 == 3 && (v6->f0x1e0_8 & 2) == 0) {
                        v57 = (struct s_141401460_57 *)v6->f0x38_64;
                        if (v57 == NULL) {
                            v58 = (struct s_141401460_59 *)sub_1452f7180(v51);
                            if (v58->f0x118_16 == 0) goto L_b43;
                            v59 = ((struct s_141401460_60 *)(*(ptr_u *)v58->f0x110_64));
                            if (v59 == NULL) goto L_b43;
                            v57 = (struct s_141401460_57 *)v59->f0x30_64;
                            if (v57 == NULL) goto L_b43;
                        }
                        if ((*(uint8_t *)(v57->f0x10_64 + 362) & 0x10) != 0) {
                            if ((uint8_t)sub_14195ac80(v11) != 0) {
                                sub_144695390(((struct s_144695390_0 *)(local_328)));
                                *(ptr_u *)&local_328[64] = v11;
                                *(uint32_u *)&local_328[96] = v43;
                                v60 = (struct s_1406b8080_0 *)local_4a0;
                                *(uint64_u *)&local_328[72] = v6->f0x48_64;
                                *(uint64_u *)local_2b0 = v6->f0x1a0_64;
                                *(uint128_u *)&local_328[104] = *(uint128_u *)&v6->f0x190_32;
                                local_398 = *(uint128_t *)(((char *)((void *)v6)) + 912);
                                sub_1406b8080(v60, local_3a8);
                                if ((uint8_t)sub_141b27e30(v11, (uint32_t)v43, local_3a8, ((struct s_140005a50_0 *)(&local_398)), ((uint64_t)(&local_488)), ((uint64_t)(local_478))) == 0) {
                                    v2 = (struct s_141401460_32 *)local_4a8;
                                } else {
                                    v61 = local_488;
                                    local_3b8 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
                                    local_3c8 = v61;
                                    if ((uint8_t)sub_143a10830(v11, &local_3c8, (uint32_t)v43, 0.0, ((uint64_t)(&local_3b8))) == 0) {
                                        v2 = (struct s_141401460_32 *)local_4a8;
                                    } else {
                                        v62 = *(uint128_t *)local_478;
                                        *(uint128_t *)local_328 = local_488;
                                        *(uint128_t *)&local_328[16] = v62;
                                        sub_143a10980(((struct s_143a10980_0 *)(local_328)));
                                        v2 = (struct s_141401460_32 *)local_4a8;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b43:
        v63 = sub_1452f70d0(v6->f0x190_32, v6->f0x194_32, 0, 0);
        v64 = (struct s_141401460_41 *)sub_144da28f0(v11->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v64 != 0), 0)) {
            v64 = (struct s_141401460_41 *)sub_1451ed070();
            if ((uint8_t)(uint64_t)v64 == 0) {
                v64 = (struct s_141401460_41 *)((void * (*)(FD_ANYARGS))sub_14062de50)(v11,   &v65);
                if (!(0.0f >= as_f32((uint32_t)v65))) {
                    v66 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v8)) | v_fcmp_olt32x4(0, (uint128_t)as_u32(v9));
                    if (((uint8_t)v66 & 1) != 0) {
                        v64 = (struct s_141401460_41 *)sub_140dbc1b0((uint32_t)v63, v29);
                        if ((uint32_t)v63 == 7 || (uint8_t)(uint64_t)v64 != 0) {
                            local_3d8 = *(uint128_t *)v6;
                            ((void (*)(FD_ANYARGS))sub_1426d9fc0)(&local_3d8, 0.0f >= v9, v8, (uint32_t)v63, 0, 0, v9,   &v64);
                            v2 = (struct s_141401460_32 *)local_4a8;
                        } else {
                            v2 = (struct s_141401460_32 *)local_4a8;
                            if ((uint32_t)v63 == 2) {
                                v64 = (struct s_141401460_41 *)v6->f0x48_64;
                                if (v64 != NULL) {
                                    v67 = sub_144e72530(v64->f0x9c_32);
                                    local_3f8 = *(uint128_t *)(v6->f0x40_64 + 112);
                                    sub_144dc3790(&local_3f8, local_3e8);
                                    ((void (*)(FD_ANYARGS))sub_1426d9fc0)(local_3e8, 0, v8, 2, (uint8_t)v67, 0, 0,   &v64);
                                }
                            }
                        }
                    } else {
                        v64 = (struct s_141401460_41 *)(uint64_t)v66;
                    }
                }
            }
        }
        if ((int8_t)v6->f0x80_8 <= -1) {
            v64 = (struct s_141401460_41 *)sub_144eda820(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_478[24] + 24) + 156));
            if (v64 != NULL) {
                v68 = *(uint32_u *)&g_14abbef40;
                sub_140019da0(v6->f0x194_32, &local_48c);
                ((void (*)(FD_ANYARGS))sub_141402fa0)(v64, local_48c, v68,   &v64);
            }
        }
        v69 = v6->f0x161_8;
        if ((v69 & 2) != 0) {
            v70 = (struct s_1439c6100_0 *)sub_14526f780(v11->f0x9c_32);
            if (v70 != NULL) {
                sub_1439c6100(v70);
            }
            v71 = (v4->f0x568_8 & 4) >> 2;
            sub_140019da0(v6->f0x194_32, local_328);
            v72 = *(uint32_u *)local_328;
            v73 = v6->f0x40_64;
            local_408 = *(uint128_t *)(((char *)((void *)v6)) + 16);
            v74 = sub_1426e0420(v11, v73, &local_408, v72, 0x40000000, 1, v71);
            v5 = (struct s_141401460_34 *)((v74 & 0xffffffffffffff00) | v6->f0x161_8);
            v2 = (struct s_141401460_32 *)local_4a8;
        } else {
            v5 = (struct s_141401460_34 *)(((uint64_t)v64 & 0xffffffffffffff00) | v69);
        }
        if (((uint8_t)(uint64_t)v5 & 4) != 0) {
            v5 = (struct s_141401460_34 *)v6->f0x40_64;
            if (v5 != NULL) {
                v5 = (struct s_141401460_34 *)sub_14504f500(*(uint32_u *)(((char *)((void *)v5)) + 156));
                if (v5 != NULL) {
                    v5 = (struct s_141401460_34 *)sub_143b07da0(v5, ((void *)(*(uint64_u *)&local_478[16])));
                }
            }
        }
        v75 = v2->f0x4c_32;
        if (v75 == 0) goto continue_b74;
        v76 = (uint64_t)v75 << 3;
        *(uint64_u *)local_498 = v2->f0x50_64;
        v77 = 0;
        do {
            v5 = ((struct s_141091bb0_1 *)(*(ptr_u *)local_498));
            v78 = *(ptr_u *)(((char *)((void *)v5)) + v77);
            if (v78 == NULL) goto continue_b73;
            v5 = (struct s_141401460_34 *)sub_1400c71d0(*(uint8_t *)(((char *)(v78)) + 5616));
            if ((uint8_t)(uint64_t)v5 == 0) {
                v79 = NULL;
            } else {
                v5 = ((struct s_141091bb0_1 *)(((char *)(v78)) + 64));
                v79 = (*(uint8_t *)(((char *)(v78)) + 1712) & 2) != 0 ? (struct s_141401460_48 *)v5 : NULL;
            }
            v80 = v79->f0x80_64;
            if ((v80 & 0x10) == 0) goto continue_b73;
            v81 = v79->f0x230_8;
            if ((v81 & 2) != 0) {
                v82 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1404cb600(v11->f0x9c_32) != 0);
            } else {
                v82 = 0;
            }
            v5 = (struct s_141401460_34 *)sub_1414024a0(((struct s_1400016d0_33 *)(v79->f0x228_64)), *(uint8_t *)(((char *)(v78)) + 1384), *(uint8_t *)(((char *)(v78)) + 1387), v82);
            v79->f0x1f4_32 = (uint32_t)(uint64_t)v5;
            if ((v81 & 0x20) != 0) {
                v83 = v79->f0x234_32;
                if (v83 == 0x1ffff) {
                    v84 = 0x1ffff;
                } else {
                    v85 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
                    v86 = v83 & 0x1ffff;
                    v87 = (void *)v85->f0x28_64;
                    v88 = *(uint32_u *)(((char *)(v87)) + ((uint64_t)v86 << 2));
                    if ((v83 ^ v88) > 0x1ffff || (v89 = v85->f0x30_32, (v88 & v89) != v89) || v85->f0x0_64 == 0) {
                        v84 = 0x1ffff;
                    } else {
                        v90 = v85->f0x8_32;
                        v91 = (v86 * v90 / v90) & 0x1ffff;
                        v84 = (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v91 << 2)) & 0xfffe0000) | v91;
                    }
                }
                local_428 = 0;
                v92 = v79->f0x138_32;
                local_490 = v84;
                v93 = v79->f0x60_32;
                local_438 = *(uint128_t *)v79;
                v5 = (struct s_141401460_34 *)sub_141403440(((struct s_14003be70_32 *)(((char *)((void *)v79)) + 400)), ((struct s_141f725f0_2 *)(((char *)((void *)v79)) + 944)), ((struct s_1400016d0_33 *)(v79->f0x40_64)), ((struct s_141f725f0_1 *)(v79->f0x1c0_64)), 0, 1, (v79->f0x222_8 & 8) >> 3, (v79->f0x161_8 & 0x40) >> 6, ((uint64_t)(&local_438)), v93, ((uint64_t)(((char *)((void *)v79)) + 160)), ((uint64_t)(&local_490)), v92, (uint32_t)(uint64_t)v5, 1, ((uint64_t)(&local_428)));
                v80 = v79->f0x80_64;
            }
            if (v80 > -1) goto continue_b73;
            if ((v79->f0x222_8 & 1) == 0) goto continue_b73;
            *(uint64_u *)&local_328[112] = 0;
            *(v256_u *)local_328 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_328[32] = 0;
            *(uint64_u *)&local_328[62] = 0;
            *(uint128_t *)&local_328[48] = 0;
            *(uint32_u *)&local_328[96] = 0;
            *(uint128_t *)&local_328[80] = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_2b0)), 0);
            *(uint32_u *)&local_2b0[16] = 0;
            *(uint8_t *)&local_2b0[20] = 0;
            sub_1411505b0(((struct s_1411505b0_0 *)(local_298)));
            *(uint32_u *)&local_298[128] = 0x1ffff;
            ((struct class_14641c978 *)((struct class_14641c978 *)local_208))->ctor_5();
            *(uint32_u *)&local_208[368] = 0xffffffff;
            *(uint16_u *)&local_208[372] = 0;
            sub_141402690(((struct s_1414027b0_0 *)(local_328)), v79);
            v5 = (struct s_141401460_34 *)sub_1414036e0(((struct s_1414036e0_0 *)(local_328)), (v79->f0x222_8 & 4) >> 2, 0, v79->f0x1f4_32, 1, 0, 0);
            v94 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_328[8]));
            if (v94 != NULL) {
                v5 = (struct s_141401460_34 *)sub_1450cb0e0(v94, &local_328[8]);
            }
            *(uint64_u *)&local_328[8] = 0;
            v95 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_328));
            if (v95 != NULL) {
                v5 = (struct s_141401460_34 *)sub_1450cb0e0(v95, local_328);
            }
        continue_b73:
            v77 = v77 + 8;
        } while (v76 != v77);
    continue_b74:
        v2 = ((struct s_141401460_32 *)(((char *)((void *)v2)) + 120));
    } while ((uint64_t)v2 != *(uint64_u *)&local_478[32]);
    return (uint64_t)v5;
}

void sub_1414023e0(struct s_1414023e0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1414023e0_32 *v1;
    struct s_144bbd390_0 *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1414023e0_32 *)sub_145049640(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_1414023e0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_144bbd390_0 *)v1->f0x20_64;
    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    sub_144bbd390(v2, a2, a3, &local_48, ((uint64_t)(&local_38)));
    return;
}

int32_t sub_1414024a0(struct s_1414024a0_0 *a1, uint8_t a2, int8_t a3, uint8_t a4)
{
    uint64_t v1, v6;
    bool v2;
    uint32_t v3, v4, v5;

    v1 = sub_1400be080(a1);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = (uint8_t)v1 == 0;
        v3 = 11;
        v4 = 5;
    } else if ((a2 & 4) != 0) {
        v2 = (uint8_t)v1 == 0;
        v3 = 10;
        v4 = 4;
    } else if ((a2 & 0x10) != 0) {
        v2 = (uint8_t)v1 == 0;
        v3 = 9;
        v4 = 3;
    } else {
        if (__builtin_expect(!!(a3 >= 0), 0)) {
            if ((a3 & 0x10) != 0) {
                v2 = (uint8_t)v1 == 0;
                v3 = 8;
                return v2 ? v3 : 2;
            }
            if ((a3 & 0x20) != 0) {
                v5 = a1->f0x9c_32;
                v6 = sub_141402560(v5);
                v1 = (uint32_t)v1;
                if ((uint8_t)v6 != 0) {
                    if ((uint32_t)sub_1418eecc0(v5) != 0) {
                        v2 = (uint8_t)v1 == 0;
                        v3 = 8;
                        return v2 ? v3 : 2;
                    }
                }
            }
            v2 = (uint8_t)v1 == 0;
            v3 = 6;
            return v2 ? v3 : 0;
        }
        v2 = (uint8_t)v1 == 0;
        v3 = 7;
        v4 = 1;
    }
    return v2 ? v3 : v4;
}

int8_t sub_141402560(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e23940(a1) == 2;
    return v1;
}

void sub_141402580(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_141402580_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    v256_t v7, v8, v9, v12, v13, v14;
    struct s_141402580_33 *v10;
    struct s_140e0cdc0_0 *v11;

    if (a2 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a2 ^ v3) <= 0x1ffff) {
            v4 = v1->f0x30_32;
            if ((v3 & v4) == v4) {
                v5 = (void *)v1->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
                    v7 = *(v256_u *)(((char *)(v6)) + 4384);
                    v8 = *(v256_u *)(((char *)(v6)) + 4416);
                    v9 = *(v256_u *)(((char *)(v6)) + 4448);
                    *(v256_u *)(((char *)(a3)) + 96) = *(v256_u *)(((char *)(v6)) + 4480);
                    *(v256_u *)(((char *)(a3)) + 64) = v9;
                    *(v256_u *)(((char *)(a3)) + 32) = v8;
                    *(v256_u *)a3 = v7;
                    return;
                }
            }
        }
    }
    v10 = (struct s_141402580_33 *)sub_140b7d930(a1);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return;
    }
    v11 = (struct s_140e0cdc0_0 *)sub_140e0cb20(v10->f0x20_32, 1, 0, 0, 0, 0xffffffff);
    if (v11 == NULL) {
        return;
    }
    v12 = *(v256_u *)(((char *)((void *)v11)) + 4384);
    v13 = *(v256_u *)(((char *)((void *)v11)) + 4416);
    v14 = *(v256_u *)(((char *)((void *)v11)) + 4448);
    *(v256_u *)(((char *)(a3)) + 96) = *(v256_u *)(((char *)((void *)v11)) + 4480);
    *(v256_u *)(((char *)(a3)) + 64) = v14;
    *(v256_u *)(((char *)(a3)) + 32) = v13;
    *(v256_u *)a3 = v12;
    sub_143bb58e0(v11); return;
}

void sub_141402690(struct s_1414027b0_0 *a1, struct s_141402690_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v7, v8, v9;
    uint64_t v3;
    struct s_141402690_32 *v4;
    void *v10;
    struct s_1414027b0_2 *v11;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a2->f0x160_8;
    v2 = a2->f0x234_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v8 = a2->f0x138_32;
    v9 = a2->f0x1f8_32;
    v10 = (void *)((a2->f0x230_8 & 0x10) != 0 ? (uint64_t)a2 + 576 : 0);
    local_58 = *(uint128_t *)a2;
    v11 = (struct s_1414027b0_2 *)a2->f0x40_64;
    *(uint64_u *)&local_48[16] = a2->f0x1a0_64;
    *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)a2)) + 400);
    sub_1414027b0(a1, ((struct s_140b79aa0_1 *)(local_48)), v11, &local_58, ((uint64_t)(v10)), v9, ((uint64_t)(((char *)((void *)a2)) + 488)), v8, v3, (v1 & 4) >> 2, ((uint64_t)(((char *)((void *)a2)) + 240)));
    return;
}

void sub_1414027b0(struct s_1414027b0_0 *a1, struct s_1414027b0_1 *a2, struct s_1414027b0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    struct s_140a5be10_1 *v1;
    void *v2, *v6, *v7, *v13, *v14;
    uint32_t v3, v5;
    uint8_t v4, v11;
    struct s_1414027b0_32 *v8;
    struct s_140e0cdc0_0 *v9;
    v256_t v10;
    struct s_1414027b0_2 *v12;

    v1 = (struct s_140a5be10_1 *)a5;
    v2 = (void *)a7;
    v3 = a8;
    v4 = a10;
    v5 = a6;
    v6 = (void *)a9;
    v7 = (void *)a11;
    a1->f0x80_64 = a2->f0x10_64;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = *(uint128_u *)a2;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v8 = (struct s_1414027b0_32 *)sub_140b7d930(a2->f0x4_32);
        if (v8 != NULL) {
            v9 = (struct s_140e0cdc0_0 *)sub_140e0cb20(v8->f0x20_32, 1, 0, 0, 0, 0xffffffff);
            if (v9 != NULL) {
                sub_1414029a0(((struct s_140bcd360_32 *)(a1)), v9);
                sub_143bb58e0(v9);
            }
        }
    } else {
        sub_141402960(((struct s_14003d350_40 *)(a1)), v6);
    }
    if (v7 != NULL) {
        v10 = *(v256_u *)v7;
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)(((char *)(v7)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v10;
    }
    sub_145302dc0(a1, a3);
    if (a3 != NULL) {
        v11 = a3->f0x30_8;
        if (__builtin_expect(!!(v11 != 3), 0)) {
            if (v11 == 2) {
                v12 = (struct s_1414027b0_2 *)sub_144eb3750(a3->f0x9c_32);
                v13 = ((char *)((void *)a1)) + 8;
                sub_145302dc0(v13, v12);
            }
        } else {
            v14 = ((char *)((void *)a1)) + 8;
            sub_145302dc0(v14, a3);
        }
    }
    sub_141402940(((struct s_1404f84d0_34 *)(a1)), v1);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a4;
    a1->f0x88_32 = v5;
    a1->f0x20_64 = *(uint64_u *)v2;
    a1->f0x8c_8 = v4;
    a1->f0x290_32 = v3;
    return;
}

void sub_141402940(struct s_141402940_0 *a1, struct s_140a5be10_1 *a2)
{
    if (a2 == NULL) {
        a1->f0x294_8 = 0;
        return;
    }
    a1->f0x294_8 = 1;
    sub_140a5be10(((struct s_1406b7ae0_0 *)(((char *)((void *)a1)) + 288)), a2); return;
}

void sub_141402960(struct s_141402960_0 *a1, void *a2)
{
    struct s_141402960_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x110_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_1414029a0(((struct s_140bcd360_32 *)(a1)), a2); return;
}

void sub_1414029a0(struct s_1414029a0_0 *a1, void *a2)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)(((char *)(a2)) + 4384);
    v2 = *(v256_u *)(((char *)(a2)) + 4416);
    v3 = *(v256_u *)(((char *)(a2)) + 4448);
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)(a2)) + 4480);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 176) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v1;
    a1->f0x295_8 = 1;
    return;
}

void sub_1414029f0(struct s_1414029f0_0 *a1, uint32_t a2, struct s_1414029f0_2 *a3)
{
    int8_t v1, v3, v5, v15, v54, v80, v81, v87, v88;
    struct s_1414029f0_35 *v2;
    uint32_t v4, v8, v12, v27, v28, v36, v38, v40, v42, v44, v52, v59, v60, v61, v62, v64, v65, v73, v82,
        v83;
    uint16_t v6, v10, v13, v16, v29, v32, v84, v89, v92, v93;
    uint64_t v7, v11, v17, v18, v19, v20, v22, v23, v24, v25, v31, v33, v34, v37, v51, v55, v56, v57,
        v58, v68, v72, v75, v86, v91, v94, v95, v96, v97, v98;
    void *v9, *v35, *v53, *v66, *v71;
    bool v14, v21, v26, v30, v39, v41, v46, v50, v63, v70, v74, v76, v79, v85, v90, v99;
    int64_t v43, v45, v47, v48, v49, v67, v69, v77, v78;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1414029f0_35 *)sub_144f3aef0(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        v4 = a2;
        v5 = v3;
    } else {
        v6 = v2->f0xab4_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v8 = *(uint32_u *)&g_14abbef40;
                v9 = ((char *)((void *)v2)) + 1192;
                sub_1453aaed0(local_58, a3->f0x9c_32);
                sub_140733e00(((struct s_140733e00_0 *)(v9)), a2, *(uint8_t *)local_58, v8);
                return;
            }
        }
        v10 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v11 = v6;
        v12 = v6;
        for (;;) {
            v13 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v11, v10);
            v14 = (uint16_t)v11 == v13;
            v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
            if (v14) break;
            v10 = (uint32_t)v11 + 256;
            v12 = v11;
        }
        *(uint32_u *)&local_58[12] = a2;
        *(ptr_u *)&local_58[16] = a3;
        *(uint8_t *)&local_58[11] = v3;
        if ((uint16_t)v12 > 255) {
            if ((uint8_t)v12 != 255) {
                v15 = v12;
            } else {
                do {
                    v16 = v2->f0xab4_16;
                } while ((uint8_t)v16 == 255);
                v15 = v16;
            }
        } else {
            for (;;) {
            continue_141402b19:
                v17 = *(uint64_u *)&g_14a9b3da8;
                v15 = v17 >> 32;
                if ((uint16_t)(v17 >> 32) == 64) continue;
                v18 = v17 >> 48;
                v19 = (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48));
                v20 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, v19);
                v21 = v17 == v20;
                if (!v21) {
                    v22 = v21 ? v17 : v20;
                    for (;;) {
                        v15 = v22 >> 32;
                        if ((uint16_t)(v22 >> 32) == 64) goto continue_141402b19;
                        v23 = v22 >> 48;
                        v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                        v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                        v26 = v22 == v25;
                        if (v22 != v25) {
                            v22 = v26 ? v22 : v25;
                        } else {
                            break;
                        }
                    }
                }
                if (v15 <= 63) break;
            }
            v27 = v15;
            v28 = v12 | 0x100;
            v29 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v28, (uint16_t)(v27 | 0x100));
            v30 = (uint16_t)v28 == v29;
            v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
            while (!v30) {
                v32 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v31, (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27));
                v30 = (uint16_t)v31 == v32;
                v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
            }
        }
        v33 = (uint64_t)v15 * 24;
        v34 = v33 + (uint64_t)g_14a9b3708;
        v35 = ((char *)((void *)g_14a9b3710)) + v33;
        v36 = *(uint32_u *)v34;
        for (;;) {
            v37 = v36;
            if (__builtin_expect(!!((v36 & 0x1ff0000) == 0), 0)) {
                v38 = atomic_cas32(v34, v36, v36 + 1);
                v39 = v36 == v38;
                if (v36 == v38) break;
                v36 = v39 ? v37 : (uint64_t)v38;
            } else {
                v40 = atomic_cas32(v34, v36, v36 + 256);
                v41 = v36 == v40;
                if (v36 != v40) {
                    v36 = v41 ? v37 : (uint64_t)v40;
                    continue;
                }
                v42 = ((uint32_t)*(uint64_u *)v35 >> 7) & 0xffffff;
                if (v42 != 0) {
                    v43 = *(uint64_u *)v35;
                    v44 = v42;
                    for (;;) {
                        if (__builtin_expect(!!(v43 < 4294967296), 0)) {
                            pause();
                            v43 = *(uint64_u *)v35;
                        } else {
                            v45 = atomic_cas64((uint64_t)v35, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                            v46 = v43 == v45;
                            v47 = v46 ? v43 : v45;
                            if (v43 == v47) goto L_b38;
                            v43 = v47;
                        }
                        if (v44 == 1) break;
                        v44 = v44 - 1;
                    }
                }
                v48 = *(uint64_u *)v35;
                do {
                    *(uint64_u *)local_58 = v48;
                    for (; v48 <= 4294967295; v48 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v35, 1, local_58) != 0) goto L_b38;
                    }
                    v49 = atomic_cas64((uint64_t)v35, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v50 = v48 == v49;
                    v48 = v50 ? v48 : v49;
                } while (*(uint64_u *)local_58 != (uint64_t)v48);
            L_b38:
                v36 = v37;
            }
        }
        v4 = *(uint32_u *)&local_58[12];
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_58[16]));
        v5 = *(uint8_t *)&local_58[11];
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
        *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (v15 & 0x3f));
    }
    if (v2 == NULL) {
        return;
    }
    v52 = *(uint32_u *)&g_14abbef40;
    v53 = ((char *)((void *)v2)) + 1192;
    sub_1453aaed0(local_58, a3->f0x9c_32);
    sub_140733e00(((struct s_140733e00_0 *)(v53)), v4, *(uint8_t *)local_58, v52);
    if (v5 == 0) {
        return;
    }
    v54 = v2->f0xab4_16;
    v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v54 >> 6) << 3) + 5016;
    *(uint64_u *)v55 = *(uint64_u *)v55 & rol64(0xfffffffffffffffe, v54 & 0x3f);
    v56 = (uint8_t)v2->f0xab4_16;
    v57 = v56 * 24;
    v58 = v57 + (uint64_t)g_14a9b3708;
    v59 = atomic_add32(v58, 0xffffffff);
    v60 = v59 - 1;
    if ((uint8_t)v60 == 0) {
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
                            if ((uint8_t)sub_1400062d0(v66, v65, local_58) != 0) break;
                            v67 = *(uint64_u *)local_58;
                        } else {
                            v69 = atomic_cas64((uint64_t)v66, (uint64_t)v67, v67 + v68);
                            v70 = v67 == v69;
                            v67 = v70 ? v67 : v69;
                            if (*(uint64_u *)local_58 == (uint64_t)v67) break;
                            *(uint64_u *)local_58 = v67;
                        }
                    }
                }
            }
        } else {
            v71 = ((char *)((void *)g_14a9b3718)) + v57;
            v72 = v60;
            for (;;) {
                if (((uint32_t)v72 & 0xff0000) == 0) break;
                v73 = atomic_cas32(v58, (uint32_t)v72, (uint32_t)(v72 - 0x10000));
                v74 = (uint32_t)v72 == v73;
                v75 = v74 ? (uint64_t)(uint32_t)v72 : (uint64_t)v73;
                v76 = (uint32_t)v72 != v73;
                if (v76) {
                    v72 = v75;
                } else {
                    v77 = *(uint64_u *)v71;
                    for (;;) {
                        *(uint64_u *)local_58 = v77;
                        for (;;) {
                            if (v77 > -1) {
                                v78 = atomic_cas64((uint64_t)v71, (uint64_t)v77, (uint64_t)(v77 + 4294967296));
                                v79 = v77 == v78;
                                v77 = v79 ? v77 : v78;
                                if (*(uint64_u *)local_58 == (uint64_t)v77) goto break_b61;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v71, 1, local_58) != 0) goto break_b61;
                            v77 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b61:
                if (!v76) break;
            }
        }
    }
    v80 = v2->f0xab5_8;
    v81 = v2->f0xab4_8;
    v82 = (uint64_t)v80 - 1;
    v83 = ((uint32_t)v80 << 8) | v81;
    v84 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v83, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v82 == 0) | v81) | ((uint32_t)(uint8_t)v82 << 8)));
    v85 = (uint16_t)v83 == v84;
    v86 = v85 ? (uint64_t)v83 : ((uint64_t)v83 & 0xffffffffffff0000) | v84;
    if (__builtin_expect(!!(v85), 0)) {
        v87 = v82;
    } else {
        for (;;) {
            v88 = (uint8_t)(v86 >> 8) - 1;
            v89 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v86, (uint16_t)(((uint8_t)(v86 >> 8) == 1 ? 255 : (uint32_t)v86 & 0xff) | ((uint32_t)v88 << 8)));
            v90 = (uint16_t)v86 == v89;
            if ((uint16_t)v86 != v89) {
                v86 = v90 ? v86 : (v86 & 0xffffffffffff0000) | v89;
            } else {
                v87 = v88;
                break;
            }
        }
    }
    if (v87 != 0) {
        return;
    }
    v91 = v56 << 32;
    v92 = *(uint16_u *)&g_14a9b3dac;
    v93 = *(uint16_u *)&g_14a9b3dae;
    v94 = *(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v95 = v92;
        *(uint16_u *)(g_14a9b3d20 + (v56 << 1)) = v92;
        v96 = (uint32_t)v94;
        v97 = (v95 << 32) | ((uint64_t)v93 << 48) | v96;
        v98 = atomic_cas64((uint64_t)&g_14a9b3da8, v97, (v95 << 48) | v91 | v96);
        v99 = v97 == v98;
        v94 = v99 ? v97 : v98;
        if (v97 == v98) {
            return;
        }
        v93 = v94 >> 48;
        v92 = v94 >> 32;
    }
}

int8_t sub_141402f80(uint32_t a1)
{
    struct s_141402f80_32 *v1;
    uint8_t v2;

    v1 = (struct s_141402f80_32 *)sub_1413d7da0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xb6_8 >> 7;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_141402fa0(struct s_141402fa0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v65;
    struct s_141402fa0_32 *v2, *v4, *v9, *v66;
    uint64_t v3, v5, v8, v10, v21, v23, v31, v32, v48, v50, v58, v59;
    void *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45;
    uint32_t v7;
    uint128_t v19, v20, v22, v24, v26, v30, v34, v37, v46, v47, v49, v51, v53, v57, v61, v64;
    v256_t v25, v27, v28, v29, v33, v35, v36, v52, v54, v55, v56, v60, v62, v63;

    v1 = a1->f0x148_16;
    v2 = (struct s_141402fa0_32 *)a1->f0x140_64;
    if (v1 != 0) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = ((char *)((void *)v4)) + (v5 << 3);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = (struct s_141402fa0_32 *)(v7 < a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a2) {
            v4->f0x4_32 = a3;
            return;
        }
    }
    a1->f0x138_8 = 0;
    if (v1 != a1->f0x14a_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v9 = (struct s_141402fa0_32 *)sub_144d9c140(4, ((uint64_t)v1 << 3) + 128);
        v10 = (uint32_t)v1 << 3;
        memcpy(v9, v2, v10);
        v11 = ((char *)((void *)v9)) + v10;
        v12 = ((char *)(v11)) + 16;
        v13 = ((char *)(v11)) + 24;
        v14 = ((char *)(v11)) + 8;
        v15 = ((char *)(v11)) + 32;
        v16 = ((char *)(v11)) + 40;
        v17 = ((char *)(v11)) + 48;
        v18 = ((char *)(v11)) + 56;
        v19 = v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v14, 0, 2);
        v20 = v_eq64x2(v19, 0);
        v21 = v_truncsats32to16x4(v20);
        v22 = v_eq32x4(v20, v20);
        v23 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v22);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2);
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        v25 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v19);
        v26 = v_truncsats32to16x8(v_eq64x4(v25, v256(0, 0, 0, 0)));
        v27 = concat256_128(v_truncsats32to16x8(v25), v26);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v22) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v28 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
        v29 = concat256_128(v_truncsats32to16x8(v28), v26);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v22) >> 16) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        v30 = v_eq64x2(v24, 0);
        v31 = v_truncsats32to16x4(v30);
        v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v_eq32x4(v30, v30));
        if (((uint8_t)(v32 >> 32) & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        if (((uint8_t)(v32 >> 48) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v33 = v_eq64x4(v28, v256(0, 0, 0, 0));
        v34 = v_truncsats32to16x8(v33);
        v35 = concat256_128(v34, v34);
        v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
        v37 = v_eq32x4(trunc128_256(v36), trunc128_256(v36));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v36, 128) ^ v37) >> 32) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v37) >> 48) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v38 = ((char *)(v11)) + 80;
        v39 = ((char *)(v11)) + 88;
        v40 = ((char *)(v11)) + 64;
        v41 = ((char *)(v11)) + 72;
        v42 = ((char *)(v11)) + 96;
        v43 = ((char *)(v11)) + 104;
        v44 = ((char *)(v11)) + 112;
        v45 = ((char *)(v11)) + 120;
        v46 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
        v47 = v_eq64x2(v46, 0);
        v48 = v_truncsats32to16x4(v47);
        v49 = v_eq32x4(v47, v47);
        v50 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v49);
        if (((uint8_t)v50 & 1) != 0) {
            *(uint32_u *)v40 = 0;
        }
        v51 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
        if (((uint8_t)(v50 >> 16) & 1) != 0) {
            *(uint32_u *)v41 = 0;
        }
        v52 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2), v46);
        v53 = v_truncsats32to16x8(v_eq64x4(v52, v256(0, 0, 0, 0)));
        v54 = concat256_128(v_truncsats32to16x8(v52), v53);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) ^ v49) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        v55 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v51);
        v56 = concat256_128(v_truncsats32to16x8(v55), v53);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v49) >> 16) & 1) != 0) {
            *(uint32_u *)v39 = 0;
        }
        v57 = v_eq64x2(v51, 0);
        v58 = v_truncsats32to16x4(v57);
        v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v_eq32x4(v57, v57));
        if (((uint8_t)(v59 >> 32) & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        if (((uint8_t)(v59 >> 48) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v60 = v_eq64x4(v55, v256(0, 0, 0, 0));
        v61 = v_truncsats32to16x8(v60);
        v62 = concat256_128(v61, v61);
        v63 = v_shuffle64x4(v62, v62, 0, 2, 1, 3);
        v64 = v_eq32x4(trunc128_256(v63), trunc128_256(v63));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v63, 128) ^ v64) >> 32) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v64) >> 48) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x14a_16 = v1 + 16;
        a1->f0x140_64 = (uint64_t)v9;
        v8 = a1->f0x148_16;
    }
    a1->f0x148_16 = v8 + 1;
    v4 = ((struct s_141402fa0_32 *)(((char *)((void *)v9)) + ((uint64_t)(uint16_t)v8 << 3)));
    v4->f0x0_32 = a2;
    if (a1->f0x138_8 != 0) {
        v4->f0x4_32 = a3;
        return;
    }
    v65 = a1->f0x148_16;
    if (v65 != 0) {
        v66 = (struct s_141402fa0_32 *)a1->f0x140_64;
        sub_141d4f830(v66, ((struct s_141402fa0_32 *)(((char *)((void *)v66)) + ((uint64_t)v65 << 3))), v65);
    }
    a1->f0x138_8 = 1;
    v4->f0x4_32 = a3;
    return;
}

uint64_t sub_141403440(struct s_141403440_0 *a1, struct s_141f725f0_2 *a2, struct s_1414027b0_2 *a3, struct s_141f725f0_1 *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint8_t a15, uint64_t a16)
{
    uint8_t v1, v2;
    uint64_t v3, v8;
    uint32_t v4, v7, v10, v11, v12, v13;
    void *v5, *v6;
    struct s_141403440_32 *v9;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    uint64_t local_340;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[24];
    uint8_t local_2f8[120];
    uint8_t local_280[21];
    uint8_t local_268[132];
    uint8_t local_1d8[374];

    v1 = a6;
    v2 = a5;
    local_328 = *(uint128_t *)a16;
    v3 = sub_141f84ad0(a2, &local_328, v2, v1);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return v3;
    }
    v3 = sub_141f725f0(((void *)(a11)), a4, a2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a10;
    v5 = (void *)a12;
    v6 = (void *)a9;
    *(uint64_u *)&local_2f8[112] = 0;
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[32] = 0;
    *(uint128_t *)&local_2f8[48] = 0;
    *(uint64_u *)&local_2f8[62] = 0;
    *(uint128_t *)&local_2f8[80] = 0;
    *(uint32_u *)&local_2f8[96] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_280)), 0);
    *(uint32_u *)&local_280[16] = 0;
    *(uint8_t *)&local_280[20] = 0;
    sub_1411505b0(((struct s_1411505b0_0 *)(local_268)));
    *(uint32_u *)&local_268[128] = 0x1ffff;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_1d8))->ctor_5();
    *(uint32_u *)&local_1d8[368] = 0xffffffff;
    *(uint16_u *)&local_1d8[372] = 0;
    v7 = *(uint32_u *)v5;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v7 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    local_340 = 0;
    local_338 = *(uint128_t *)v6;
    *(uint128_t *)local_318 = *(uint128_u *)a1;
    v13 = a13;
    *(uint64_u *)&local_318[16] = a1->f0x10_64;
    sub_1414027b0(((struct s_1414027b0_0 *)(local_2f8)), ((struct s_140b79aa0_1 *)(local_318)), a3, &local_338, ((uint64_t)(a2)), v4, ((uint64_t)(&local_340)), v13, v8, 0, 0);
    v3 = sub_1414036e0(((struct s_1414036e0_0 *)(local_2f8)), 0, v1, a14, a15, a7, a8);
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2f8[8]));
    if (v14 != NULL) {
        v3 = sub_1450cb0e0(v14, &local_2f8[8]);
    }
    *(uint64_u *)&local_2f8[8] = 0;
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2f8));
    if (v15 != NULL) {
        v3 = sub_1450cb0e0(v15, local_2f8);
    }
    return v3;
}

int8_t sub_1414036b0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1414036b0_32 *v2;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_1414036b0_32 *)sub_1413d7da0(a1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v1 = (v2->f0x80_8 & 0x10) >> 4;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_1414036e0(struct s_1414036e0_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1450caf90_0 *v1;
    uint8_t v2, v3, v4, v9;
    struct s_1450caf90_0 *v5;
    void *v6, *v23, *v25, *v26, *v27, *v28;
    struct s_1414036e0_32 *v7;
    int32_t v8, v11, v12, v15, v20, v21;
    struct s_1414036e0_33 *v10;
    uint64_t v13, v14, v16, v17, v19, v31;
    bool v18, v33;
    struct s_1450caf90_0 *v22;
    struct s_1450caf90_0 *v24;
    v256_t v29, v30;
    uint16_t v32;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    uint8_t local_348[16];
    uint64_t local_338;
    uint64_t local_330;
    uint8_t local_328[260];
    uint8_t local_218[464];

    v1 = (struct s_1450caf90_0 *)a1->f0x0_64;
    local_338 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, &local_338);
    }
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_1450caf90_0 *)a1->f0x8_64;
    local_330 = (uint64_t)v5;
    if (v5 != NULL) {
        sub_1450caf90(v5, &local_330);
    }
    memcpy(local_328, ((char *)((void *)a1)) + 16, 256);
    *(uint32_u *)&local_328[256] = a1->f0x110_32;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_218))->ctor();
    *(ptr_u *)local_218 = (void *)&g_14641c978;
    *(uint128_t *)&local_218[48] = 0;
    *(uint32_u *)&local_218[64] = a1->f0x160_32;
    *(uint32_u *)&local_218[68] = a1->f0x164_32;
    *(uint128_u *)&local_218[72] = 0;
    *(uint128_u *)&local_218[88] = *(uint128_u *)(((char *)((void *)a1)) + 376);
    *(uint128_u *)&local_218[104] = 0;
    *(uint16_u *)&local_218[120] = a1->f0x198_16;
    *(uint64_u *)&local_218[128] = a1->f0x1a0_64;
    *(uint128_u *)&local_218[136] = 0;
    *(uint32_u *)&local_218[152] = a1->f0x1b8_32;
    *(uint32_u *)&local_218[156] = a1->f0x1bc_32;
    *(uint128_t *)&local_218[160] = 0;
    *(uint128_t *)&local_218[176] = *(uint128_t *)(((char *)((void *)a1)) + 464);
    *(uint128_t *)&local_218[192] = 0;
    *(uint16_u *)&local_218[208] = a1->f0x1f0_16;
    *(uint32_u *)&local_218[232] = a1->f0x208_32;
    *(uint128_u *)&local_218[216] = *(uint128_u *)(((char *)((void *)a1)) + 504);
    *(uint128_t *)&local_218[240] = 0;
    *(uint128_t *)&local_218[256] = *(uint128_t *)(((char *)((void *)a1)) + 544);
    *(uint128_t *)&local_218[272] = 0;
    *(uint128_t *)&local_218[288] = *(uint128_t *)(((char *)((void *)a1)) + 576);
    *(uint128_t *)&local_218[304] = 0;
    *(uint128_t *)&local_218[320] = *(uint128_t *)(((char *)((void *)a1)) + 608);
    *(uint64_u *)&local_218[352] = a1->f0x280_64;
    *(uint128_t *)&local_218[336] = *(uint128_t *)(((char *)((void *)a1)) + 624);
    *(uint16_u *)&local_218[372] = a1->f0x294_16;
    *(uint32_u *)&local_218[368] = a1->f0x290_32;
    *(uint32_u *)&local_218[384] = a4;
    *(uint8_t *)&local_218[388] = (a3 << 1) | a2 | (v4 << 2) | (v3 << 3) | (v2 << 4) | (*(uint8_t *)&local_218[388] & 0xe0);
    *(uint32_u *)&local_218[448] = 0x1ffff;
    *(uint64_u *)&local_218[456] = 0xffffffff00000000;
    v6 = (void *)(a1->f0x294_8 != 0 ? (uint64_t)a1 + 288 : 0);
    *(uint64_u *)&local_218[392] = *(uint64_u *)(((char *)(v6)) + 352);
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v6)), local_348);
    *(uint128_t *)&local_218[400] = *(uint128_t *)local_348;
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(v6)), local_348);
    *(uint128_t *)&local_218[416] = *(uint128_t *)local_348;
    *(uint128_t *)&local_218[432] = *(uint128_t *)(((char *)(v6)) + 336);
    v7 = (struct s_1414036e0_32 *)sub_140f356d0(((struct s_1406b7ae0_0 *)(v6)));
    if (v7 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v7->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_218[448] = v8;
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v6)), ((struct s_1402c5990_0 *)(local_348)));
    v12 = *(uint32_u *)&g_14a95e6c4;
    v13 = *(uint64_u *)&g_14a95e6b8;
    *(uint64_u *)&local_218[456] = *(uint64_u *)local_348;
    v14 = *(uint64_u *)&g_14a95e6b0;
    if ((~v14 & 0xffff00000000) != 0) {
        for (;;) {
            v15 = (uint16_t)(v14 >> 32) * v12;
            v16 = (uint32_t)(v14 + 1) | ((v14 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v13 + v15) << 32);
            v17 = atomic_cas64((uint64_t)&g_14a95e6b0, v14, v16);
            v18 = v14 == v17;
            v14 = v18 ? v14 : v17;
            if (v18) break;
            if ((~v14 & 0xffff00000000) == 0) goto L_b21;
        }
        v19 = *(uint64_u *)&g_14a95e6b8;
        v20 = *(uint32_u *)&g_14a95e6c4;
        v21 = ((uint32_t)v13 + v15 - (uint32_t)v19) / v20;
        if ((uint16_t)v21 == 0xffff) {
            v14 = v21;
        } else {
            if (v19 != 0) {
                v22 = (struct s_1450caf90_0 *)local_338;
                v23 = (void *)(v19 + v20 * (uint16_t)v21);
                *(ptr_u *)v23 = v22;
                if (v22 != NULL) {
                    sub_1450caf90(v22, v23);
                }
                v24 = (struct s_1450caf90_0 *)local_330;
                v25 = ((char *)(v23)) + 8;
                *(ptr_u *)v25 = v24;
                if (v24 != NULL) {
                    sub_1450caf90(v24, v25);
                }
                memcpy(((char *)(v23)) + 16, local_328, 256);
                v26 = ((char *)(v23)) + 288;
                *(uint32_u *)(((char *)(v23)) + 272) = *(uint32_u *)&local_328[256];
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v26))->ctor();
                *(ptr_u *)v26 = (void *)&g_14641c978;
                *(uint128_t *)(((char *)(v23)) + 336) = 0;
                *(uint32_u *)(((char *)(v23)) + 352) = *(uint32_u *)&local_218[64];
                *(uint32_u *)(((char *)(v23)) + 356) = *(uint32_u *)&local_218[68];
                *(uint128_u *)(((char *)(v23)) + 360) = 0;
                v27 = ((char *)(v23)) + 376;
                *(uint64_u *)v27 = 0;
                *(uint32_u *)(((char *)(v23)) + 384) = 0xffffff;
                *(uint128_u *)v27 = *(uint128_u *)&local_218[88];
                *(uint128_u *)(((char *)(v23)) + 392) = 0;
                *(uint16_u *)(((char *)(v23)) + 408) = *(uint16_u *)&local_218[120];
                *(uint64_u *)(((char *)(v23)) + 416) = *(uint64_u *)&local_218[128];
                *(uint128_u *)(((char *)(v23)) + 424) = 0;
                *(uint32_u *)(((char *)(v23)) + 440) = *(uint32_u *)&local_218[152];
                *(uint32_u *)(((char *)(v23)) + 444) = *(uint32_u *)&local_218[156];
                *(uint128_t *)(((char *)(v23)) + 448) = 0;
                v28 = ((char *)(v23)) + 464;
                *(uint64_u *)v28 = 0;
                *(uint32_u *)(((char *)(v23)) + 472) = 0xffffff;
                *(uint128_t *)v28 = *(uint128_t *)&local_218[176];
                *(uint128_t *)(((char *)(v23)) + 480) = 0;
                *(uint16_u *)(((char *)(v23)) + 496) = *(uint16_u *)&local_218[208];
                *(uint32_u *)(((char *)(v23)) + 520) = *(uint32_u *)&local_218[232];
                *(uint128_u *)(((char *)(v23)) + 504) = *(uint128_u *)&local_218[216];
                *(uint128_t *)(((char *)(v23)) + 528) = 0;
                *(uint128_t *)(((char *)(v23)) + 544) = *(uint128_t *)&local_218[256];
                *(uint128_t *)(((char *)(v23)) + 560) = 0;
                *(uint128_t *)(((char *)(v23)) + 576) = *(uint128_t *)&local_218[288];
                *(uint128_t *)(((char *)(v23)) + 592) = 0;
                *(uint128_t *)(((char *)(v23)) + 608) = *(uint128_t *)&local_218[320];
                *(uint64_u *)(((char *)(v23)) + 640) = *(uint64_u *)&local_218[352];
                *(uint128_t *)(((char *)(v23)) + 624) = *(uint128_t *)&local_218[336];
                *(uint16_u *)(((char *)(v23)) + 660) = *(uint16_u *)&local_218[372];
                *(uint32_u *)(((char *)(v23)) + 656) = *(uint32_u *)&local_218[368];
                v29 = *(v256_u *)&local_218[384];
                v30 = *(v256_u *)&local_218[416];
                *(v256_u *)(((char *)(v23)) + 720) = *(v256_u *)&local_218[432];
                *(v256_u *)(((char *)(v23)) + 704) = v30;
                *(v256_u *)(((char *)(v23)) + 672) = v29;
            }
            v31 = *(uint16_u *)&g_14a95e6c8;
            for (;;) {
                *(uint16_u *)(*(uint64_u *)&g_14a95e6d0 + ((uint64_t)(uint16_t)v21 << 1)) = v31;
                v32 = atomic_cas16((uint64_t)&g_14a95e6c8, (uint16_t)v31, (uint16_t)v21);
                v33 = (uint16_t)v31 == v32;
                v14 = v33 ? v31 : (v31 & 0xffffffffffff0000) | v32;
                if ((uint16_t)v31 != v32) {
                    v31 = v14;
                } else {
                    break;
                }
            }
        }
    }
L_b21:
    v34 = (struct s_1450cb0e0_0 *)local_330;
    if (v34 != NULL) {
        v14 = sub_1450cb0e0(v34, &local_330);
    }
    local_330 = 0;
    v35 = (struct s_1450cb0e0_0 *)local_338;
    if (v35 != NULL) {
        v14 = sub_1450cb0e0(v35, &local_338);
    }
    return v14;
}

int8_t sub_141403d80(struct s_141403d80_0 *a1, float a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = f32_to_i64_trunc(a2 * 1000.0f);
    v2 = (uint32_t)sub_144fd53c0() + v1;
    v3 = sub_144e3f230(v2, a1->f0x180_32);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        a1->f0x180_32 = v2;
    }
    return v3;
}

void sub_141403dd0(struct s_141403dd0_0 *a1, uint32_t a2, struct s_141403dd0_2 *a3, uint64_t a4)
{
    struct s_141403dd0_32 *v1;
    struct class_1466228f0 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7, v10, v13, v14, v15, v18, v21, v22, v23, v26, v29, v30, v31, v34, v37, v38, v39,
        v42, v45, v46, v47, v50, v51, v52, v53, v68, v70, v78;
    struct s_141403dd0_33 *v8;
    struct s_141403dd0_35 *v9;
    uint16_t v11, v19, v27, v35, v43, v56, v61, v69;
    struct class_14651c7e0 *v12;
    struct s_141403dd0_36 *v16;
    struct s_141403dd0_38 *v17;
    struct class_14651c7e0 *v20;
    struct s_141403dd0_39 *v24;
    struct s_141403dd0_41 *v25;
    struct class_14651c7e0 *v28;
    struct s_141403dd0_45 *v32;
    struct s_141403dd0_47 *v33;
    struct class_14651c7e0 *v36;
    struct s_141403dd0_48 *v40;
    struct s_141403dd0_50 *v41;
    struct class_14651c7e0 *v44;
    float v48, v49;
    void *v54, *v55;
    uint128_t v57, v58, v59, v60, v64, v65, v66, v67, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104;
    struct s_141403dd0_42 *v62;
    struct s_141403dd0_44 *v63;
    struct s_1450bb7f0_0 *v105;
    struct s_140057c80_1 *v106;
    uint64_t local_1a0;
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (struct s_141403dd0_32 *)sub_144057700(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v3 = a4 >> 48;
    v4 = (uint32_t)a4 >> 16;
    local_1a0 = a4 >> 32;
    v5 = (uint32_t)(uint16_t)a4 << 4;
    v6 = v2->f0x28_64 + v5;
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a4 >> 16)) {
        v7 = 0;
    } else {
        v8 = ((struct s_141403dd0_33 *)(*(ptr_u *)v6));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = ((struct s_141403dd0_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
            if (v9 == NULL) {
                v7 = 0;
            } else {
                v10 = local_1a0;
                if (__builtin_expect(!!((uint16_t)v10 != 0xfffe && v9->f0x10_8 == 6), 1)) {
                    v11 = (uint16_t)sub_1403dc2f0(v8, v10);
                    if (v11 == 0xffff) {
                        v7 = 0;
                        goto L_b12;
                    }
                    if (v11 >= v9->f0x9a_16) {
                        v7 = 0;
                        goto L_b12;
                    }
                    v9 = ((struct s_141403dd0_35 *)(*(ptr_u *)(v9->f0x70_64 + ((uint64_t)v11 << 3))));
                    if (__builtin_expect(!!(v9 == NULL), 0)) {
                        v7 = 0;
                        goto L_b12;
                    }
                }
                VCALL(v9, 9)(v9, v3 != 0xffff ? v3 : 0,   &v7);
            L_b12:;
            }
        }
    }
    v12 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v13 = v12->vt->vf13(v12, v7, 0x9f385242);
    if ((uint8_t)v13 == 0) {
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
        if (__builtin_expect(!!(*(uint16_u *)(v14 + 8) != (uint16_t)(a4 >> 16)), 0)) {
            v15 = 0;
        } else {
            v16 = ((struct s_141403dd0_36 *)(*(ptr_u *)v14));
            if (v16 == NULL) {
                v15 = 0;
            } else {
                v17 = ((struct s_141403dd0_38 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
                if (v17 == NULL) {
                    v15 = 0;
                } else {
                    v18 = local_1a0;
                    if (__builtin_expect(!!((uint16_t)v18 != 0xfffe && v17->f0x10_8 == 6), 1)) {
                        v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                        if (v19 == 0xffff) {
                            v15 = 0;
                            goto L_b26;
                        }
                        if (v19 >= v17->f0x9a_16) {
                            v15 = 0;
                            goto L_b26;
                        }
                        v17 = ((struct s_141403dd0_38 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)v19 << 3))));
                        if (v17 == NULL) {
                            v15 = 0;
                            goto L_b26;
                        }
                    }
                    VCALL(v17, 9)(v17, v3 != 0xffff ? v3 : 0,   &v15);
                L_b26:;
                }
            }
        }
        v20 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v21 = v20->vt->vf13(v20, v15, 0x72f4f40);
        if ((uint8_t)v21 == 0) {
            v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
            if (*(uint16_u *)(v22 + 8) != (uint16_t)(a4 >> 16)) {
                v23 = 0;
            } else {
                v24 = ((struct s_141403dd0_39 *)(*(ptr_u *)v22));
                if (v24 == NULL) {
                    v23 = 0;
                } else {
                    v25 = ((struct s_140443a80_39 *)(*(ptr_u *)(v24->f0x8_64 + 32)));
                    if (v25 == NULL) {
                        v23 = 0;
                    } else {
                        v26 = local_1a0;
                        if ((uint16_t)v26 != 0xfffe && v25->f0x10_8 == 6) {
                            v27 = (uint16_t)sub_1403dc2f0(v24, v26);
                            if (v27 == 0xffff) {
                                v23 = 0;
                                goto L_b39;
                            }
                            if (v27 >= v25->f0x9a_16) {
                                v23 = 0;
                                goto L_b39;
                            }
                            v25 = ((struct s_140443a80_39 *)(*(ptr_u *)(v25->f0x70_64 + ((uint64_t)v27 << 3))));
                            if (v25 == NULL) {
                                v23 = 0;
                                goto L_b39;
                            }
                        }
                        VCALL(v25, 9)(v25, v3 != 0xffff ? v3 : 0,   &v23);
                    L_b39:;
                    }
                }
            }
            v28 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v29 = v28->vt->vf13(v28, v23, 0x81c49113);
            if ((uint8_t)v29 == 0) {
                v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
                if (*(uint16_u *)(v30 + 8) != (uint16_t)(a4 >> 16)) {
                    v31 = 0;
                } else {
                    v32 = ((struct s_141403dd0_45 *)(*(ptr_u *)v30));
                    if (v32 == NULL) {
                        v31 = 0;
                    } else {
                        v33 = ((struct s_141403dd0_47 *)(*(ptr_u *)(v32->f0x8_64 + 32)));
                        if (v33 == NULL) {
                            v31 = 0;
                        } else {
                            v34 = local_1a0;
                            if ((uint16_t)v34 != 0xfffe && v33->f0x10_8 == 6) {
                                v35 = (uint16_t)sub_1403dc2f0(v32, v34);
                                if (v35 == 0xffff) {
                                    v31 = 0;
                                    goto L_b68;
                                }
                                if (v35 >= v33->f0x9a_16) {
                                    v31 = 0;
                                    goto L_b68;
                                }
                                v33 = ((struct s_141403dd0_47 *)(*(ptr_u *)(v33->f0x70_64 + ((uint64_t)v35 << 3))));
                                if (v33 == NULL) {
                                    v31 = 0;
                                    goto L_b68;
                                }
                            }
                            VCALL(v33, 9)(v33, v3 != 0xffff ? v3 : 0,   &v31);
                        L_b68:;
                        }
                    }
                }
                v36 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v37 = v36->vt->vf13(v36, v31, 0x8ba6d26d);
                if ((uint8_t)v37 == 0) {
                    v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
                    if (*(uint16_u *)(v38 + 8) != (uint16_t)(a4 >> 16)) {
                        v39 = 0;
                    } else {
                        v40 = ((struct s_141403dd0_48 *)(*(ptr_u *)v38));
                        if (v40 == NULL) {
                            v39 = 0;
                        } else {
                            v41 = ((struct s_141403dd0_50 *)(*(ptr_u *)(v40->f0x8_64 + 32)));
                            if (v41 == NULL) {
                                v39 = 0;
                            } else {
                                v42 = local_1a0;
                                if ((uint16_t)v42 != 0xfffe && v41->f0x10_8 == 6) {
                                    v43 = (uint16_t)sub_1403dc2f0(v40, v42);
                                    if (v43 == 0xffff) {
                                        v39 = 0;
                                        goto L_b81;
                                    }
                                    if (v43 >= v41->f0x9a_16) {
                                        v39 = 0;
                                        goto L_b81;
                                    }
                                    v41 = ((struct s_141403dd0_50 *)(*(ptr_u *)(v41->f0x70_64 + ((uint64_t)v43 << 3))));
                                    if (v41 == NULL) {
                                        v39 = 0;
                                        goto L_b81;
                                    }
                                }
                                VCALL(v41, 9)(v41, v3 != 0xffff ? v3 : 0,   &v39);
                            L_b81:;
                            }
                        }
                    }
                    v44 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v45 = v44->vt->vf13(v44, v39, 0x22f5c74c);
                    if ((uint8_t)v45 == 0) {
                        return;
                    }
                }
                v46 = *(uint64_u *)&g_14ab4e7c0;
                v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v47;
                v48 = as_f32(v1->f0x8_32);
                v49 = (float)(int32_t)((uint32_t)v47 & 0x7fffff) * 1.1920929e-7f;
                goto L_b42;
            }
        }
        v50 = *(uint64_u *)&g_14ab4e7c0;
        v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v51;
        v48 = as_f32(v1->f0x4_32);
        v49 = (float)(int32_t)((uint32_t)v51 & 0x7fffff) * 1.1920929e-7f;
    } else {
        v52 = *(uint64_u *)&g_14ab4e7c0;
        v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v53;
        v48 = as_f32(v1->f0x0_32);
        v49 = (float)(int32_t)((uint32_t)v53 & 0x7fffff) * 1.1920929e-7f;
    }
L_b42:
    if (!(v48 > v49)) {
        return;
    }
    sub_140302820(local_198, a4);
    a1->f0x30_32 = *(uint32_u *)local_198;
    v54 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v55 = ((char *)(v54)) + v5;
    v56 = *(uint16_u *)(((char *)(v55)) + 8);
    if (v56 != (uint16_t)(a4 >> 16)) {
        v57 = 0;
        v58 = 0x3f800000;
        v59 = 0x3f80000000000000;
        v60 = u128(0x3f800000, 0x0);
        v61 = v56;
    } else {
        v62 = ((struct s_141403dd0_42 *)(*(ptr_u *)v55));
        if (v62 == NULL) {
            v57 = 0;
            v58 = 0x3f800000;
            v59 = 0x3f80000000000000;
            v60 = u128(0x3f800000, 0x0);
            v61 = v4;
        } else {
            v63 = ((struct s_1410d3290_38 *)(*(ptr_u *)(v62->f0x8_64 + 32)));
            if (v63 == NULL) {
                v64 = 0x3f800000;
                v65 = 0x3f80000000000000;
                v66 = u128(0x3f800000, 0x0);
                v67 = 0;
            } else {
                v68 = local_1a0;
                if ((((uint16_t)v68 == 0xfffe) | (v63->f0x10_8 != 6)) != 0) {
                    v64 = 0x3f800000;
                    v65 = 0x3f80000000000000;
                    v66 = u128(0x3f800000, 0x0);
                    v67 = 0;
                } else {
                    v69 = (uint16_t)sub_1403dc2f0(v62, v68);
                    if (__builtin_expect(!!(v69 == 0xffff), 0)) {
                        v64 = 0x3f800000;
                        v65 = 0x3f80000000000000;
                        v66 = u128(0x3f800000, 0x0);
                        v67 = 0;
                    } else if (v69 >= v63->f0x9a_16) {
                        v64 = 0x3f800000;
                        v65 = 0x3f80000000000000;
                        v66 = u128(0x3f800000, 0x0);
                        v67 = 0;
                    } else {
                        v70 = v63->f0x78_64 + ((uint32_t)v69 << 6);
                        v64 = *(uint128_t *)v70;
                        v65 = *(uint128_t *)(v70 + 16);
                        v66 = *(uint128_t *)(v70 + 32);
                        v67 = *(uint128_t *)(v70 + 48);
                    }
                }
            }
            v71 = *(uint128_t *)(((char *)((void *)v62)) + 128);
            v72 = *(uint128_t *)(((char *)((void *)v62)) + 80);
            v54 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v71);
            v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v76 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75);
            v77 = v_fround_rtz32x4(v_fmul32x4(v74, v76));
            v78 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
            v79 = ((uint128_t)v78 << 64) | v78;
            v80 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v79, 0, 1, 2, 4);
            v81 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = rsqrtps(v83);
            v85 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v62)) + 96), 4, 5, 6, 3);
            v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
            v87 = rcpps(v86);
            v88 = v_select32x4(v_fcmp_oeq32x4(v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87));
            v89 = v_fmul32x4(v64, v88);
            v90 = v_fmul32x4(v65, v88);
            v91 = v_fmul32x4(v88, v66);
            v92 = (uint32_t)v89;
            v93 = (uint32_t)v90;
            v94 = (uint32_t)v91;
            v95 = (uint32_t)v67;
            v96 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v62)) + 112), 4, 5, 6, 3);
            v97 = v_fmuladd32x4(v96, v_shuffle32x4(v67, v67, 2, 2, 2, 2), v_fmuladd32x4(v85, v_shuffle32x4(v67, v67, 1, 1, 1, 1), v_fmuladd32x4(v72, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v80)));
            v98 = v_shuffle32x4(v97, v79, 0, 1, 2, 4);
            v99 = v_fround_rtz32x4(v_fmul32x4(v98, v76));
            v100 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
            v57 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v80), 0, 1, 2, 7);
            v58 = v_fmuladd32x4(v96, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v72)));
            v59 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v72))), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v72))), 0, 0, 1, 2, 7);
            v61 = *(uint16_u *)(((char *)(v54)) + v5 + 8);
        }
    }
    v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v102 = a3->f0x0_32;
    v103 = a3->f0x4_32;
    v104 = a3->f0x8_32;
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_198 = 0x3f800000;
    *(uint32_u *)&local_198[20] = 0x3f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v60, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v57))));
    if (v61 != (uint16_t)(a4 >> 16)) {
        v105 = NULL;
    } else {
        v105 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(v54)) + v5)));
    }
    v106 = (struct s_140057c80_1 *)((uint64_t (*)(FD_ANYARGS))sub_144f8c2c0)(v105, 0);
    sub_140057c80(local_118, v106, a1->f0x30_32, 0, 0);
    sub_14095b370(local_158, ((struct s_1401ec2b0_35 *)(local_118)), ((struct s_14029a420_1 *)(local_198)));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)&local_158[48];
    return;
}

void sub_1414046b0(struct s_1414046b0_0 *a1, struct s_1414046b0_1 *a2, void *a3)
{
    struct s_1414046b0_33 *v1;
    struct s_1414046b0_34 *v2, *v8, *v12;
    struct s_1414046b0_35 *v3;
    uint32_t v4, v7, v10, v11, v13, v17, v20, v25, v40, v60, v63;
    struct s_1414046b0_36 *v5;
    struct s_1414046b0_37 *v6;
    struct s_1414046b0_38 *v9;
    uint8_t v14, v18, v30, v35, v45, v61, v70;
    struct s_1414046b0_39 *v15, *v38;
    struct s_1414046b0_40 *v16, *v39, *v46, *v48, *v56;
    struct s_1414046b0_41 *v19;
    v256_t v21, v22, v57;
    int32_t v23, v65;
    uint64_t v24, v27, v28, v29, v34, v36, v37, v42, v59, v67, v71;
    void *v26, *v43, *v47, *v50, *v66;
    struct s_1414046b0_43 *v31;
    struct s_1414046b0_44 *v32;
    struct s_1414046b0_46 *v33;
    struct s_1414046b0_49 *v41;
    struct s_1414046b0_48 *v44;
    struct s_1414046b0_54 *v49;
    struct s_1414046b0_55 *v51;
    struct s_14071aa20_0 *v52;
    struct s_1414046b0_56 *v53;
    float v54;
    struct s_1450cb0e0_0 *v55;
    uint128_t v58;
    struct s_1414046b0_51 *v62;
    struct s_1414046b0_52 *v64;
    struct s_1414046b0_53 *v68;
    struct s_1414046b0_59 *v69;
    struct s_1450cb0e0_0 *v72;
    struct s_1450cb0e0_0 *v73;
    uint8_t local_569[9];
    uint8_t local_55b[3];
    uint8_t local_558[101];
    uint128_t local_4e8;
    uint64_t local_4d8;
    uint8_t local_4d0[9];
    uint8_t local_4c4[140];
    uint8_t local_438[16];
    uint8_t local_428[69];
    uint8_t local_3d8[24];
    uint8_t local_3b8[24];
    uint8_t local_3a0[192];
    uint8_t local_2c0[124];
    uint8_t local_244[37];
    uint8_t local_218[84];
    uint8_t local_118[72];
    uint8_t local_c0[56];
    uint8_t local_88[60];

    v1 = (struct s_1414046b0_33 *)sub_1452f7180(a1->f0x194_32);
    if ((uint8_t)sub_141a2be10(a1, v1) != 0) {
        return;
    }
    v2 = (struct s_1414046b0_34 *)a1->f0x40_64;
    v3 = ((struct s_140001830_35 *)(((char *)((void *)a1)) + 400));
    if (v2 != NULL) {
        v4 = v2->f0x9c_32;
        v5 = (struct s_1414046b0_36 *)sub_1450da490(v4);
        if (v5 != NULL) {
            if ((v5->f0x10_8 & 4) != 0) {
                v6 = (struct s_1414046b0_37 *)sub_144fa4e80(v4);
                if (v6 != NULL) {
                    v7 = v6->f0x2e8_32;
                    if (v7 == 0x1ffff) {
                        v8 = NULL;
                        v2 = v8 != NULL ? v8 : v2;
                    } else {
                        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v10 = v7 & 0x1ffff;
                        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                        if ((~v11 & v9->f0x30_32) != 0) {
                            v12 = NULL;
                        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                            v12 = NULL;
                        } else {
                            v12 = (struct s_1414046b0_34 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                        }
                        v2 = v12 != NULL ? v12 : v2;
                    }
                }
            }
        }
    }
    v13 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)local_3b8 = *(uint128_u *)v3;
    *(uint64_u *)&local_3b8[16] = a1->f0x1a0_64;
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_3a0))->ctor_2(v2, v13, ((struct s_140001830_35 *)(local_3b8)));
    v14 = (*(uint8_t *)&local_244[36] & 0xbf) | ((a1->f0x161_8 << 3) & 0x40);
    *(uint8_t *)&local_244[36] = v14;
    v15 = (struct s_1414046b0_39 *)a1->f0x48_64;
    v16 = (struct s_1414046b0_40 *)a1->f0x228_64;
    if (__builtin_expect(!!(v15 == NULL || ((v1 == NULL) | (v16 == NULL)) != 0), 0)) {
        if (v16 == NULL) {
            v17 = 0x1ffff;
            goto L_b20;
        }
    } else if ((uint8_t)sub_141d14230(((void *)(v1->f0x110_64)), v1->f0x118_16, v16, v15->f0x9c_32) != 0) {
        *(uint8_t *)&local_244[36] = v14 | 4;
    }
    v18 = v16->f0x30_8;
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = (uint32_t)(((uint64_t)v16 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
L_b20:
    *(uint32_u *)&local_3a0[188] = v17;
    sub_144bbde50(((struct s_142143c90_0 *)(local_558)), ((struct s_1438c0850_0 *)(a1)), ((struct class_146209ce0 *)(local_3a0)), a2, ((uint64_t)(a3)));
    v21 = *(v256_u *)(((char *)((void *)a2)) + 8);
    v22 = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)&local_2c0[60] = *(v256_u *)(((char *)((void *)a2)) + 60);
    *(v256_u *)&local_2c0[40] = v22;
    *(v256_u *)&local_2c0[8] = v21;
    *(uint64_u *)&local_2c0[96] = a2->f0x60_64;
    *(uint32_u *)&local_2c0[120] = a2->f0x78_32;
    *(uint128_u *)&local_2c0[104] = *(uint128_u *)(((char *)((void *)a2)) + 104);
    if ((void *)local_2c0 != a2) {
        v23 = a2->f0x9c_32;
        *(uint32_u *)&local_244[32] = v23;
        if (v23 != 0) {
            memcpy(local_244, ((char *)((void *)a2)) + 124, (int64_t)v23 << 2);
        }
    }
    sub_144bbdf00(local_558);
    v24 = ((uint64_t)(sub_142b85390(*(uint32_u *)(a1->f0x228_64 + 156), a1->f0x1c8_64)));
    *(ptr_u *)&local_569[1] = v3;
    if (v24 == 0) {
        v25 = a1->f0x1ac_32;
        if (v25 == 0) goto L_b25;
        v26 = (void *)a1->f0x1b0_64;
        v27 = (uint64_t)v25 << 3;
        v28 = 0;
        for (;;) {
            v24 = ((uint64_t)(sub_142b85390(*(uint32_u *)(a1->f0x228_64 + 156), *(uint64_u *)(((char *)(v26)) + v28))));
            if (v24 != 0) break;
            v28 = v28 + 8;
            if (v27 == v28) goto L_b25;
        }
        v3 = ((struct s_140001830_35 *)(*(ptr_u *)&local_569[1]));
    }
    v29 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v24 + 128)), ((struct s_1400016d0_33 *)(*(uint64_u *)v24)))));
    local_4e8 = *(uint128_t *)a1;
    *(uint64_u *)&local_3d8[16] = v3->f0x10_64;
    v30 = a1->f0x230_8 & 0x10;
    *(uint128_t *)local_3d8 = *(uint128_u *)v3;
    sub_142523030(((struct s_1400016d0_33 *)(a1->f0x228_64)), v2, ((struct s_14003be70_32 *)(local_3d8)), ((struct s_1406b7ae0_0 *)(v30 != 0 ? (uint64_t)a1 + 576 : 0)), ((uint64_t)(&local_4e8)), v29);
L_b25:
    v31 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)local_558 + 552)));
    v32 = (struct s_1414046b0_44 *)sub_1450f21c0(v31->f0x9c_32);
    if ((a1->f0x1e2_8 & 0x40) != 0) {
        if (v32 != NULL) {
            if ((uint8_t)sub_144ead4e0(v32->f0x8_64, ((void *)(v32->f0x28_64))) != 0 && (*(uint8_t *)(*(uint64_u *)&local_558[8] + 8) & 4) != 0) goto L_b32;
        }
        v33 = ((struct s_140003a10_33 *)(*(ptr_u *)&local_558[8]));
        *(uint8_t *)&local_244[36] = *(uint8_t *)&local_244[36] & 0xdf;
        if ((v33->f0x8_8 & 4) != 0) {
            v34 = a1->f0x48_64;
            if (v34 != 0) {
                sub_140019da0(a1->f0x194_32, local_4c4);
                v35 = a1->f0x1e8_8;
                v36 = a1->f0x228_64;
                local_4d8 = v34;
                *(ptr_u *)local_218 = &local_4d8;
                *(ptr_u *)&local_218[8] = (void *)sub_1426e1f10;
                *(ptr_u *)&local_218[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_218[24] = (void *)sub_140004380;
                *(uint64_u *)local_4d0 = v36;
                *(uint8_t *)&local_4d0[8] = (v35 >> 1) & 1;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_218)));
                v31 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)local_558 + 552)));
            }
        }
    }
L_b32:
    v37 = sub_144ef6280(v31->f0x9c_32);
    if (v37 != 0) {
        if ((*(uint8_t *)(v37 + 106) & 4) != 0 || (*(uint8_t *)(v37 + 246) & 4) != 0) {
            if ((uint8_t)sub_144e3fa30(*(uint32_u *)(a1->f0x228_64 + 156)) == 0) {
                sub_140557e50(((struct class_146209880 *)(local_3a0)));
                return;
            }
        }
    }
    sub_144bbe140(((struct s_140a0ac80_0 *)(&local_4d8)), ((struct s_1410a6c40_1 *)(local_558)), ((struct class_146209ce0 *)(local_3a0)));
    v38 = (struct s_1414046b0_39 *)a1->f0x48_64;
    if (v38 != NULL && a1->f0x228_64 != (uint64_t)v2) {
        if ((a1->f0x230_8 & 2) == 0) {
            sub_14161d0e0(((struct s_14161d0e0_0 *)(local_558)), local_438, __noarg, __noarg);
        } else if ((uint8_t)sub_1452cd3a0(v38->f0x9c_32) != 0) {
            sub_14161d0e0(((struct s_14161d0e0_0 *)(local_558)), local_438, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)&local_428[68] == 1) {
        v39 = (struct s_1414046b0_40 *)a1->f0x228_64;
        v40 = v39->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v40) == 0) {
            v41 = (struct s_1414046b0_49 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v39, 0x2001a, 0, 1, 5);
            if (v41 != NULL) {
                v42 = v41->f0x70_64;
                v43 = (void *)(((uint64_t)v41 + 31) & 0xfffffffffffffff0);
                if (v42 != 0) {
                    ((fn_t)v42)(v43);
                }
                if (v43 != NULL) {
                    *(ptr_u *)(((char *)(v43)) + 8) = v39;
                }
                v41->f0x60_64 = (uint64_t)sub_144bbe4f0;
                v41->f0x68_64 = (uint64_t)sub_1408d04c0;
                v41->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v44 = (struct s_1414046b0_48 *)sub_144fdf400(v40);
            sub_143bb35c0(((struct s_140253370_32 *)(((char *)((void *)v44)) + 0x5f10)), ((struct s_1400016d0_33 *)(v44->f0x8_64 & 0xfffffffffffffff0)));
        }
    }
    v45 = a1->f0x230_8;
    if ((v45 & 2) != 0 || ((v45 & 0xc) != 0 && (*(uint8_t *)&local_558[100] & 1) == 0)) {
        if ((v45 & 8) != 0) {
            v46 = (struct s_1414046b0_40 *)a1->f0x228_64;
            if ((uint8_t)sub_144da28f0(v46->f0x9c_32) != 0) {
                v47 = (void *)sub_140c24aa0(v46);
                if (v47 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v47, 32))(v47)   != 0) goto L_b63;
                }
            }
        }
        sub_144bbe530(((struct s_144bbe530_0 *)(&local_4d8)), ((struct s_144bbe530_1 *)(local_558)));
        v48 = (struct s_1414046b0_40 *)a1->f0x228_64;
        if (((v48 == NULL) | (v2 == NULL)) != 0 || (*(uint8_t *)&local_244[36] & 2) != 0) goto L_b98;
        v49 = (struct s_1414046b0_54 *)sub_1452f7180(a1->f0x194_32);
        if (v49 == NULL) goto L_b98;
        v50 = (void *)v49->f0x10_64;
        if ((*(uint8_t *)(((char *)(v50)) + 840) & 0x10) == 0 || (*(uint8_t *)(((char *)(v50)) + 845) & 0x20) != 0) goto L_b98;
        ((struct class_146274e10 *)((struct class_146274e10 *)local_218))->ctor_2(v2, v48);
        v51 = ((struct s_140001830_35 *)(*(ptr_u *)&local_569[1]));
        v52 = ((struct s_14001cf20_0 *)(*(ptr_u *)&local_3a0[136]));
        *(uint128_t *)&local_118[48] = *(uint128_t *)v51;
        *(uint64_u *)&local_118[64] = v51->f0x10_64;
        sub_140871b90(((struct s_140871b90_0 *)(local_218)), v52);
        v53 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x228_64 + 32)));
        v54 = as_f32((uint32_t)sub_140dbdfc0(v53->f0x1f8_32, v53->f0x264_32));
        if (v54 >= 0.0f) {
            *(float_u *)&local_218[76] = v54;
            *(float_u *)&local_218[80] = v54;
        }
        sub_140dbdf50(((struct s_140185da0_0 *)(local_c0)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_218)), ((struct s_140057960_0 *)(local_c0)));
        *(ptr_u *)local_218 = (void *)&g_1467149b0;
        v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
        if (v55 != NULL) {
            sub_1450cb0e0(v55, local_118);
        }
        *(uint64_u *)local_118 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_218))->dtor();
        goto L_b98;
    }
L_b63:
    v56 = (struct s_1414046b0_40 *)a1->f0x228_64;
    if ((a1->f0x1e8_8 & 2) == 0) {
        if ((uint8_t)sub_1418b4060(local_3a0, v56, local_218) == 0) goto L_b98;
        v56 = (struct s_1414046b0_40 *)a1->f0x228_64;
    }
    sub_142143af0(((struct s_1400d0610_34 *)(&local_4d8)), ((struct s_142143af0_1 *)(*(uint64_u *)(*(uint64_u *)local_558 + 552))), *(uint8_t *)&local_558[100], *(uint8_t *)&local_2c0[8], *(uint8_t *)&local_2c0[11]);
    v57 = *(v256_u *)local_428;
    v58 = *(uint128_t *)&local_428[32];
    v59 = *(uint64_u *)&local_428[48];
    v60 = *(uint32_u *)&local_428[56];
    *(uint16_u *)local_55b = 0;
    *(uint8_t *)&local_55b[2] = 0;
    *(v256_u *)local_88 = v57;
    *(uint64_u *)&local_88[48] = v59;
    *(uint128_t *)&local_88[32] = v58;
    *(uint32_u *)&local_88[56] = v60;
    *(ptr_u *)local_88 = local_88;
    sub_144bbe800(local_55b, v56, local_88, local_2c0, ((uint64_t)(local_558)));
    sub_142143b60(&local_4d8, ((struct s_142143b60_1 *)(local_558)), local_55b);
    v61 = *(uint8_t *)local_55b;
    *(uint8_t *)local_569 = 1;
    v62 = (struct s_1414046b0_51 *)sub_144bbe9a0(((struct s_144bbe530_1 *)(local_558)), v61, ((struct class_146209ce0 *)(local_3a0)), ((struct s_144bbe9a0_3 *)(&local_4d8)), ((uint64_t)(local_569)));
    v63 = *(uint32_u *)(a1->f0x228_64 + 156);
    v64 = (struct s_1414046b0_52 *)sub_144fdf400(v63);
    if (v64 != NULL) {
        if ((uint8_t)sub_144e52850(v63) != 0 && (*(uint8_t *)&local_2c0[8] & 0x10) != 0) {
            v65 = v64->f0x2fc_32;
            if (v65 >= 1) {
                v66 = ((char *)((void *)v64)) + 440;
                v67 = 0;
                do {
                    v68 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v66)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v64)) + (v67 << 1) + 732) << 4) + 8)));
                    if (v68 != NULL && v68->f0x10_32 == 59) {
                        *(uint8_t *)local_569 = 0;
                        goto L_b87;
                    }
                    v67 = v67 + 1;
                } while ((uint64_t)v65 != v67);
            }
        }
    }
L_b87:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v69 = ((struct s_1414046b0_59 *)(*(ptr_u *)(*(uint64_u *)local_558 + 56)));
    if (v69 != NULL) {
        v69 = (struct s_1414046b0_59 *)v69->f0x10_64;
        if ((v69->f0x16d_8 & 4) != 0) {
            v69 = (struct s_1414046b0_59 *)v1->f0x10_64;
            if ((v69->f0x34d_8 & 0x20) != 0) {
                *(uint8_t *)local_569 = 0;
            }
        }
    }
    if (*(uint8_t *)local_569 != 1) {
        v70 = 1;
    } else {
        v71 = sub_144bbeac0(local_558, ((uint64_t)(local_428)), v62, ((struct class_146209ce0 *)(local_3a0)));
        v70 = (uint8_t)v71 ^ 1;
    }
    if (v62 != NULL && v70 != 0) {
        VCALL(v62, 0)(v62, 1);
    }
L_b98:
    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4d0));
    if (v72 != NULL) {
        sub_1450cb0e0(v72, local_4d0);
    }
    *(uint64_u *)local_4d0 = 0;
    v73 = (struct s_1450cb0e0_0 *)local_4d8;
    if (v73 != NULL) {
        sub_1450cb0e0(v73, &local_4d8);
    }
    sub_140557e50(((struct class_146209880 *)(local_3a0)));
    return;
}
