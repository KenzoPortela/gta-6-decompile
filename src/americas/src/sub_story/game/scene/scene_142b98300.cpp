#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a520.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/camera/camera_14013e190.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1403065b0.h"
#include "americas/src/sub_story/game/network/network_140306740.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0240.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/stats/stats_1404e1fb0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_14060b4b0.h"
#include "americas/src/sub_story/game/audio/audio_14062fc70.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/audio/audio_140630840.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/stats/stats_14088fb40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140987450.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/scene/scene_140a79920.h"
#include "americas/src/sub_story/game/camera/camera_140b43710.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/scene/scene_140eca180.h"
#include "americas/src/sub_story/game/renderer/renderer_141076050.h"
#include "americas/src/sub_story/game/physics/physics_14127e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141281a30.h"
#include "americas/src/sub_story/game/scene/scene_14139bd80.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/system/system_1414a7a90.h"
#include "americas/src/sub_story/game/peds/peds_1414b0bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ba060.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/peds/peds_14194fa90.h"
#include "americas/src/sub_story/game/camera/camera_141b727f0.h"
#include "americas/src/sub_story/game/peds/peds_141bf17a0.h"
#include "americas/src/sub_story/game/peds/peds_141bf1820.h"
#include "americas/src/sub_story/game/system/system_141bf1910.h"
#include "americas/src/sub_story/game/renderer/renderer_141bf1960.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3dac0.h"
#include "americas/src/sub_story/game/audio/audio_141fc8ab0.h"
#include "americas/src/sub_story/game/physics/physics_141fc8ad0.h"
#include "americas/src/sub_story/game/animation/animation_1420bc810.h"
#include "americas/src/sub_story/game/physics/physics_14211cda0.h"
#include "americas/src/sub_story/game/vfx/vfx_1421264b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/camera/camera_142b6cf80.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/audio/audio_142b97c20.h"
#include "americas/src/sub_story/game/animation/animation_142b97db0.h"
#include "americas/src/sub_story/game/network/network_142ba5d80.h"
#include "americas/src/sub_story/game/animation/animation_142ba5e50.h"
#include "americas/src/sub_story/game/animation/animation_142ba5f20.h"
#include "americas/src/sub_story/game/animation/animation_142ba5f40.h"
#include "americas/src/sub_story/game/animation/animation_142ba5f60.h"
#include "americas/src/sub_story/game/animation/animation_142ba60e0.h"
#include "americas/src/sub_story/game/animation/animation_142ba6300.h"
#include "americas/src/sub_story/game/network/network_142ba64c0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/scene/scene_1442a91d0.h"
#include "americas/src/sub_story/game/system/system_1442a9210.h"
#include "americas/src/sub_story/game/system/system_1442a9410.h"
#include "americas/src/sub_story/game/system/system_1442a9530.h"
#include "americas/src/sub_story/game/renderer/renderer_144376750.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/physics/physics_1448b6530.h"
#include "americas/src/sub_story/game/physics/physics_1448b6540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144daa1f0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e98170.h"
#include "americas/src/sub_story/game/audio/audio_144ea4f30.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/task/ai_144ed46f0.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/audio/audio_144f18a20.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a2e0.h"
#include "americas/src/sub_story/game/task/ai_144faa0e0.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/system/system_144fd1750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_144ffa940.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_1450072d0.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/audio/audio_14518b610.h"
#include "americas/src/sub_story/game/physics/physics_14518b7e0.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/network/network_14522beb0.h"
#include "americas/src/sub_story/game/scene/scene_14522bff0.h"
#include "americas/src/sub_story/game/task/ai_14524b350.h"
#include "americas/src/sub_story/game/task/ai_145251b10.h"
#include "americas/src/sub_story/game/task/ai_1452520d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b40.h"
#include "americas/src/sub_story/game/control/control_145283220.h"
#include "americas/src/sub_story/game/camera/camera_1452bd410.h"
#include "americas/src/sub_story/game/camera/camera_1452bd4f0.h"
#include "americas/src/sub_story/game/scene/scene_14534e170.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/task/ai_145369630.h"
#include "americas/src/sub_story/game/renderer/renderer_1454796a0.h"
#include "americas/src/sub_story/game/control/control_14548f330.h"
#include "americas/src/sub_story/game/renderer/renderer_1455229b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145522ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547540.h"
#include "americas/src/sub_story/game/physics/physics_14556ce10.h"
#include "americas/src/sub_story/game/physics/physics_14556cee0.h"
#include "americas/src/sub_story/game/physics/physics_14556cf10.h"
#include "americas/src/sub_story/game/scene/scene_14556cfa0.h"
#include "americas/src/sub_story/game/scene/scene_14556d350.h"
#include "americas/src/sub_story/game/task/ai_14556d6b0.h"
#include "americas/src/sub_story/game/audio/audio_145593680.h"
#include "americas/src/sub_story/game/physics/physics_1455a7420.h"
#include "americas/src/sub_story/game/audio/audio_1455a7430.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b48d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b49f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4e30.h"
#include "americas/src/sub_story/game/audio/audio_1455cab40.h"
#include "americas/src/sub_story/game/audio/audio_1455cb640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void class_14633bd40::vf3(uint8_t a2, uint64_t a3, struct s_142b98300_3 *a4)
{
    void *v1, *v3, *v11, *v18, *v25, *v27, *v35, *v37, *v40, *v41, *v46, *v48, *v49, *v51, *v65, *v70,
        *v72, *v79, *v85, *v99;
    uint64_t v2, v16, v26, v38, v39, v42, v45, v47, v50, v54, v71, v84, v93, v95, v97, v100, v110, v111,
        v112;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v28, v29, v30, v31, v32, v33, v34, v52, v53, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v68, v73, v74, v75, v76, v77, v78, v80, v86, v87, v88, v89, v90,
        v91, v92, v101, v104;
    uint32_t v12, v13, v17, v24, v36;
    struct class_14633d2b0 *v14;
    bool v15, v81;
    struct s_142b98300_34 *v19;
    struct s_1403e0520_0 *v20, *v21, *v22, *v23, *v96, *v98, *v107, *v108;
    struct s_142b98300_35 *v43;
    struct s_1455cab40_0 *v44;
    struct s_142b98300_41 *v66;
    struct s_142b98300_42 *v67;
    struct s_1455cb640_1 *v69;
    uint128_t v82, v83;
    struct s_142b98300_43 *v94;
    struct s_142b98300_36 *v102;
    struct s_144ffb1c0_3 *v103;
    struct s_142b98300_37 *v105;
    struct s_142b98300_38 *v106;
    struct s_142b98300_33 *v109;
    struct s_142b98300_40 *v113;
    uint8_t local_f0[8];
    uint8_t local_e8[64];
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a2 > 17) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        if ((this->f0x1f2_8 & 2) == 0) {
            return;
        }
        v1 = (void *)this->f0x8_64;
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v3 = ((char *)(v1)) + v2;
        v4 = *(uint8_t *)(((char *)(v3)) + 24);
        if (v4 != 30) {
            v5 = v4;
        } else {
            v6 = *(uint8_t *)(((char *)(v3)) + 25);
            if (v6 != 30) {
                v5 = v6;
            } else {
                v7 = *(uint8_t *)(((char *)(v3)) + 26);
                if (v7 != 30) {
                    v5 = v7;
                } else {
                    v8 = *(uint8_t *)(((char *)(v3)) + 27);
                    if (v8 != 30) {
                        v5 = v8;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v3)) + 28);
                        if (v9 != 30) {
                            v5 = v9;
                        } else {
                            v10 = *(uint8_t *)(((char *)(v3)) + 29);
                            if (v10 == 30) break;
                            v5 = v10;
                        }
                    }
                }
            }
        }
        v11 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v11 == NULL) {
            return;
        }
        v12 = this->f0x180_32;
        if (v12 != 0) {
            v13 = v12;
        } else {
            this->f0x1c8_8 = 64;
            v14 = (struct class_14633d2b0 *)sub_144f97130(32);
            v15 = v14 == NULL;
            if (!v15) {
                ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v14))->ctor_2();
                v14->f0x10_8 = 1;
                v14->vt = ((struct class_14633d2b0_vtbl *)((void *)&g_14633d2b0));
                v14->f0x18_64 = (uint64_t)this;
            }
            v16 = *(uint64_u *)&g_14ab83ec0;
            v17 = v15 ? 0 : (uint32_t)(uint64_t)v14 - (uint32_t)v16;
            this->f0x180_32 = v17;
            v18 = (void *)(v17 != 0 ? v16 + v17 : 0);
            VCALL(v18, 1)(v18, v17);
            v13 = this->f0x180_32;
        }
        sub_14524b350(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), 0x833288fbb779eeff, ((void *)(v13 != 0 ? v13 + *(uint64_u *)&g_14ab83ec0 : 0))); return;
    case 1:
        v19 = (struct s_142b98300_34 *)a4->f0x0_64;
        if (v19 != NULL && v19->f0x10_8 == 1) {
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141fc8ab0)(*(uint64_u *)this->f0x8_64, 80)   != 0) {
                v20 = (struct s_1403e0520_0 *)this->f0xd8_64;
                if (v20 != NULL) {
                    sub_142b98e10(v20); return;
                }
                v21 = (struct s_1403e0520_0 *)sub_144f97130(672);
                if (v21 != NULL) {
                    sub_141281a30(v21, this);
                    v22 = (struct s_1403e0520_0 *)this->f0xd8_64;
                    if (v22 != NULL) {
                        sub_1403e0520(v22);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 160);
                    }
                }
                this->f0xd8_64 = (uint64_t)v21;
                return;
            }
        }
        v23 = (struct s_1403e0520_0 *)this->f0xd8_64;
        if (v23 != NULL) {
            sub_1403e0520(v23);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 160);
        }
        this->f0xd8_64 = 0;
        break;
    case 2: case 3: case 4: case 5: case 9: case 13: case 14: case 15:
        break;
    case 6:
        if (__builtin_expect(!!(a4->f0x0_8 != 0), 0)) {
            return;
        }
        if ((this->f0x1f2_8 & 2) != 0) {
            v24 = this->f0x180_32;
            if (v24 != 0) {
                v25 = (void *)this->f0x8_64;
                v26 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
                v27 = ((char *)(v25)) + v26;
                v28 = *(uint8_t *)(((char *)(v27)) + 24);
                if (v28 != 30) {
                    v29 = v28;
                } else {
                    v30 = *(uint8_t *)(((char *)(v27)) + 25);
                    if (v30 != 30) {
                        v29 = v30;
                    } else {
                        v31 = *(uint8_t *)(((char *)(v27)) + 26);
                        if (v31 != 30) {
                            v29 = v31;
                        } else {
                            v32 = *(uint8_t *)(((char *)(v27)) + 27);
                            if (v32 != 30) {
                                v29 = v32;
                            } else {
                                v33 = *(uint8_t *)(((char *)(v27)) + 28);
                                if (v33 != 30) {
                                    v29 = v33;
                                } else {
                                    v34 = *(uint8_t *)(((char *)(v27)) + 29);
                                    if (v34 == 30) goto L_b18;
                                    v29 = v34;
                                }
                            }
                        }
                    }
                }
                v35 = *(ptr_u *)(((char *)(v25)) + ((uint64_t)v29 << 3) + 160);
                if (v35 != NULL) {
                    sub_14211cda0(((struct s_1400716e0_0 *)(((char *)(v35)) + 168)), 0x833288fbb779eeff, v24 + *(uint64_u *)&g_14ab83ec0);
                    v36 = this->f0x180_32;
                    v37 = (void *)(v36 == 0 ? (uint64_t)v36 : *(uint64_u *)&g_14ab83ec0 + v36);
                    VCALL(v37, 2)(v37);
                    this->f0x180_32 = 0;
                }
            }
        }
    L_b18:
        *(ptr_u *)local_98 = local_e8;
        *(ptr_u *)&local_98[8] = (void *)sub_142b9c1b0;
        *(ptr_u *)&local_98[16] = (void *)sub_140004380;
        v38 = (uint64_t)sub_140004380;
        v39 = (uint64_t)local_98;
        *(uint64_u *)(v39 + 24) = v38;
        v40 = (void *)this->f0x8_64;
        sub_14005aef0(v40, 255, ((struct s_140007b80_0 *)(v39)));
        break;
    case 7:
        v41 = (void *)this->f0x8_64;
        v42 = ((uint64_t)(sub_140695b10(v41, 3, 0x7d8f3db3)));
        v43 = (struct s_142b98300_35 *)sub_140695b10(v41, 4, 0xcb1b5fde);
        if (__builtin_expect(!!(((v43 == NULL) | (v42 == 0)) == 0), 1)) {
            sub_1442a91d0(((struct s_1442a91d0_0 *)(v43->f0x40_64))); return;
        }
        break;
    case 8:
        if (__builtin_expect(!!((uint8_t)a3 > 4), 0)) {
            return;
        }
        switch ((uint64_t)(uint8_t)a3) {
        case 0:
            v44 = (struct s_1455cab40_0 *)this->f0xe8_64;
            if (v44 != NULL) {
                ((int32_t (*)(FD_ANYARGS))sub_1455cab40)(v44, 80); return;
            }
            break;
        case 1:
            sub_142b98fd0(this, 1);
            sub_14032ad40(this);
            sub_142b990f0(this, 1);
            sub_142b99620(this, 1, 0);
            sub_142b9a860(this);
            sub_142b9a8f0(this, 1);
            sub_144e98170(this, 1);
            sub_144faa0e0(this, 1);
            v45 = this->f0xf0_64;
            if (v45 != 0) {
                v46 = (void *)this->f0xe0_64;
                if (v46 != NULL) {
                    VCALL(v46, 2)(v46, v45); return;
                }
            }
            break;
        case 2:
            break;
        case 3:
            sub_142b98fd0(this, 3);
            sub_14032ad40(this);
            if ((~this->f0x1f0_8 & 0x48) == 0 && *(uint8_t *)(*(uint64_u *)this->f0x8_64 + 48) == 3 && (this->f0x1f2_8 & 0x1c) != 0) {
                sub_1415ba060(this);
            }
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[40] = 0x3f800000;
            *(uint128_t *)&local_e8[48] = 0;
            if ((this->f0x178_8 & 0x10) == 0) {
                sub_145251e70(this, 0, ((struct s_140081150_36 *)(local_e8)));
            }
            sub_142b990f0(this, 3);
            sub_142b99620(this, 3, ((uint64_t)(local_e8)));
            sub_142b9a860(this);
            sub_142b9a8f0(this, 3);
            sub_144e98170(this, 3);
            sub_144faa0e0(this, 3);
            v47 = this->f0xf0_64;
            if (v47 != 0) {
                v48 = (void *)this->f0xe0_64;
                if (v48 != NULL) {
                    VCALL(v48, 2)(v48, v47);
                }
            }
            break;
        case 4:
            sub_142b98fd0(this, 4);
            if (this->f0xd4_32 == 0) {
                v49 = (void *)this->f0x8_64;
                v50 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                v51 = ((char *)(v49)) + v50;
                v52 = *(uint8_t *)(((char *)(v51)) + 24);
                if (v52 != 30) {
                    v53 = v52;
                    v54 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)v53 << 3) + 160);
                } else {
                    v55 = *(uint8_t *)(((char *)(v51)) + 25);
                    if (v55 != 30) {
                        v56 = v55;
                        v54 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)v56 << 3) + 160);
                    } else {
                        v57 = *(uint8_t *)(((char *)(v51)) + 26);
                        if (v57 != 30) {
                            v58 = v57;
                            v54 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)v58 << 3) + 160);
                        } else {
                            v59 = *(uint8_t *)(((char *)(v51)) + 27);
                            if (v59 != 30) {
                                v60 = v59;
                                v54 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)v60 << 3) + 160);
                            } else {
                                v61 = *(uint8_t *)(((char *)(v51)) + 28);
                                if (v61 != 30) {
                                    v62 = v61;
                                    v54 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)v62 << 3) + 160);
                                } else {
                                    v63 = *(uint8_t *)(((char *)(v51)) + 29);
                                    if (v63 != 30) {
                                        v64 = v63;
                                        v54 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)v64 << 3) + 160);
                                    } else {
                                        v54 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
                *(ptr_u *)local_f0 = local_e8;
                *(ptr_u *)local_58 = local_f0;
                *(uint64_u *)local_e8 = v54;
                *(ptr_u *)&local_58[8] = (void *)sub_142b9a9b0;
                *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_14005aef0(v49, 4, ((struct s_140007b80_0 *)(local_58)));
            }
            v65 = (void *)this->f0x8_64;
            v66 = (struct s_142b98300_41 *)sub_140695b10(v65, 3, 0x7d8f3db3);
            v67 = (struct s_142b98300_42 *)sub_140695b10(v65, 4, 0xcb1b5fde);
            v68 = (v67 == NULL) | (v66 == NULL);
            if (v68 != 0) {
                v69 = (struct s_1455cb640_1 *)((__clobbered_rdx & 0xffffffffffffff00) | v68);
            } else {
                v69 = (struct s_1455cb640_1 *)v66->f0x40_64;
                sub_1455cb640(((struct s_1455cb640_0 *)(v67->f0x40_64)), v69);
            }
            if (this->f0xd8_64 != 0) {
                v70 = (void *)this->f0x8_64;
                if (this->f0x1e4_32 != -1) {
                    v71 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                    v72 = ((char *)(v70)) + v71;
                    v73 = *(uint8_t *)(((char *)(v72)) + 24);
                    if (v73 != 30) {
                        v69 = (struct s_1455cb640_1 *)(((uint64_t)v69 & 0xffffffffffffff00) | v73);
                    } else {
                        v74 = *(uint8_t *)(((char *)(v72)) + 25);
                        if (v74 != 30) {
                            v69 = (struct s_1455cb640_1 *)((v71 & 0xffffffffffffff00) | v74);
                        } else {
                            v75 = *(uint8_t *)(((char *)(v72)) + 26);
                            if (v75 != 30) {
                                v69 = (struct s_1455cb640_1 *)((v71 & 0xffffffffffffff00) | v75);
                            } else {
                                v76 = *(uint8_t *)(((char *)(v72)) + 27);
                                if (v76 != 30) {
                                    v69 = (struct s_1455cb640_1 *)((v71 & 0xffffffffffffff00) | v76);
                                } else {
                                    v77 = *(uint8_t *)(((char *)(v72)) + 28);
                                    if (v77 != 30) {
                                        v69 = (struct s_1455cb640_1 *)((v71 & 0xffffffffffffff00) | v77);
                                    } else {
                                        v78 = *(uint8_t *)(((char *)(v72)) + 29);
                                        v69 = (struct s_1455cb640_1 *)((v71 & 0xffffffffffffff00) | v78);
                                        if (v78 == 30) goto L_b120;
                                    }
                                }
                            }
                        }
                    }
                    v79 = *(ptr_u *)(((char *)(v70)) + ((uint64_t)(uint8_t)(uint64_t)v69 << 3) + 160);
                    if (v79 != NULL) {
                        v80 = *(uint8_t *)(((char *)(v79)) + 232);
                        if ((v80 & 0xf) == 0) {
                            v69 = (struct s_1455cb640_1 *)(uint64_t)v80;
                        } else {
                            v81 = (v80 & 6) != 0;
                            if ((((v80 & 0xf9) == 0) & v81) != 0) {
                                v69 = (struct s_1455cb640_1 *)(uint64_t)v81;
                            } else if ((*(uint8_t *)(((char *)(v79)) + 236) & 6) == 0) {
                                v82 = this->f0x184_32;
                                sub_1455b49f0(this, v82);
                                v70 = (void *)this->f0x8_64;
                                v69 = (struct s_1455cb640_1 *)__clobbered_rdx;
                            } else {
                                v83 = 0;
                                sub_1455b49f0(this, v83);
                                v70 = (void *)this->f0x8_64;
                                v69 = (struct s_1455cb640_1 *)__clobbered_rdx;
                            }
                        }
                    }
                }
            L_b120:
                v84 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                v85 = ((char *)(v70)) + v84;
                v86 = *(uint8_t *)(((char *)(v85)) + 24);
                if (v86 != 30) {
                    v87 = v86;
                } else {
                    v88 = *(uint8_t *)(((char *)(v85)) + 25);
                    if (v88 != 30) {
                        v87 = v88;
                    } else {
                        v89 = *(uint8_t *)(((char *)(v85)) + 26);
                        if (v89 != 30) {
                            v87 = v89;
                        } else {
                            v90 = *(uint8_t *)(((char *)(v85)) + 27);
                            if (v90 != 30) {
                                v87 = v90;
                            } else {
                                v91 = *(uint8_t *)(((char *)(v85)) + 28);
                                if (v91 != 30) {
                                    v87 = v91;
                                } else {
                                    v92 = *(uint8_t *)(((char *)(v85)) + 29);
                                    if (v92 == 30) {
                                        v93 = 0;
                                        sub_142b9aa40(((struct s_140140e40_0 *)(this->f0xd8_64)), v93);
                                        goto L_142b98d32;
                                    }
                                    v87 = v92;
                                }
                            }
                        }
                    }
                }
                v94 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v70)) + ((uint64_t)v87 << 3) + 160)));
                if (v94 == NULL) {
                    v95 = 0;
                } else {
                    v95 = v94->f0x18_64;
                }
                sub_142b9aa40(((struct s_140140e40_0 *)(this->f0xd8_64)), v95);
            }
        L_142b98d32:
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[40] = 0x3f800000;
            *(uint128_t *)&local_e8[48] = 0;
            sub_145251e70(this, 0, ((struct s_140081150_36 *)(local_e8)));
            sub_144daa2b0(local_f0);
            sub_142b99620(this, 4, ((uint64_t)(local_e8)));
            sub_142b9a860(this);
            sub_144ed46f0(local_f0);
            if (this->f0x1dc_f32 >= 0.0f) {
                if ((uint8_t)sub_142b9be10(this->f0x64_32, ((void *)(this->f0x68_64))) != 0) {
                    sub_141fc8d50(this);
                }
            }
            sub_142b9a8f0(this, 4);
            sub_144e98170(this, 4);
            v96 = (struct s_1403e0520_0 *)this->f0xd8_64;
            if (v96 != NULL) {
                sub_142b9be70(v96);
            }
            sub_144faa0e0(this, 4);
            this->f0x1f1_8 = this->f0x1f1_8 & 0xe7;
            break;
        default:
            __unreachable();
        }
        break;
    case 10:
        if ((this->f0x1f2_8 & 0x40) != 0) {
            ((void (*)(FD_ANYARGS))sub_14548f330)(this, 80);
            a3 = (uint32_t)a3;
        }
        if ((uint8_t)a3 == 4) {
            sub_14522beb0(this);
            sub_14518b610(this);
            sub_1455b4d30(this);
            *(ptr_u *)local_78 = local_e8;
            *(ptr_u *)&local_78[8] = (void *)sub_142b9c190;
            *(ptr_u *)&local_78[16] = (void *)sub_140004380;
            v97 = (uint64_t)sub_140004380;
            v39 = (uint64_t)local_78;
            *(uint64_u *)(v39 + 24) = v97;
            v40 = (void *)this->f0x8_64;
            sub_14005aef0(v40, 255, ((struct s_140007b80_0 *)(v39)));
            return;
        }
        if (__builtin_expect(!!((uint8_t)a3 == 3), 0)) {
            v98 = (struct s_1403e0520_0 *)this->f0xd8_64;
            if (v98 != NULL) {
                sub_14556cee0(v98);
                *(uint8_t *)local_e8 = 0;
                sub_14534e170(((struct s_140140e40_0 *)(this->f0xd8_64)), ((uint64_t)(local_e8)));
                if (*(uint8_t *)local_e8 == 1) {
                    sub_142b99620(this, 3, 0);
                    sub_142b9a860(this);
                }
            }
            if ((uint8_t)sub_144eed010(this) == 0) {
                return;
            }
            v99 = (void *)this->f0x8_64;
            v100 = sub_144db7870(v99);
            v101 = *(uint8_t *)(v100 + *(uint8_t *)&g_149fee6b8 + 192);
            if (v101 == 255) {
                return;
            }
            v102 = ((struct class_146560330 *)(*(ptr_u *)(v100 + ((uint64_t)v101 << 3) + 16)));
            if (v102 == NULL) {
                return;
            }
            if (!(v102->f0x50_f32 > 0.001f)) {
                return;
            }
            if ((uint32_t)sub_144fb2690(v102, 0, 0x1fbfb701) < 2) {
                return;
            }
            v103 = (struct s_144ffb1c0_3 *)sub_144eb0a10(v102->f0x20_32, ((void *)(v102->f0x28_64)), 0x1fbfb701, 1);
            if (v103 != NULL) {
                v104 = *(uint8_t *)(((char *)(v99)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 29);
                if (v104 != 30) {
                    v105 = ((struct s_142b98300_37 *)(*(ptr_u *)(((char *)(v99)) + ((uint64_t)v104 << 3) + 160)));
                    if (v105 != NULL) {
                        v106 = (struct s_142b98300_38 *)v105->f0x18_64;
                        sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v106)) + (uint64_t)v106->f0x10_32 * 48 + 24)), 0xc8230553, v103, 1); return;
                    }
                }
            }
        } else if ((uint8_t)a3 == 0) {
            v107 = (struct s_1403e0520_0 *)this->f0xd8_64;
            if (v107 != NULL) {
                sub_145547540(v107); return;
            }
        }
        break;
    case 11: case 12:
        v108 = (struct s_1403e0520_0 *)this->f0xd8_64;
        if (v108 != NULL) {
            ((void (*)(FD_ANYARGS))sub_141fc8ad0)(v108, 80);
        }
        sub_14556ce10(this, 1, 1, (this->f0x1f2_8 & 0x20) >> 5);
        v40 = (void *)this->f0x8_64;
        v109 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(v40) + 128)));
        if (v109 != NULL) {
            v110 = v109->f0x40_64;
            *(uint64_u *)local_f0 = v110;
            if (v110 != 0) {
                *(ptr_u *)local_e8 = local_f0;
                *(ptr_u *)&local_e8[8] = this;
                *(ptr_u *)local_38 = local_e8;
                *(ptr_u *)&local_38[8] = (void *)sub_142b98f60;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v39 = (uint64_t)local_38;
                sub_14005aef0(v40, 255, ((struct s_140007b80_0 *)(v39)));
            }
        }
        break;
    case 16:
        if ((this->f0x178_8 & 0x10) != 0) {
            return;
        }
        if (__builtin_expect(!!(a4->f0x8_8 != 2 || a4->f0x0_8 == 1), 1)) {
            v111 = (uint64_t)local_f0;
            v112 = (uint64_t)&g_146752813;
        } else {
            v111 = (uint64_t)local_f0;
            v112 = (uint64_t)&g_146752815;
        }
        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(v111)), v112);
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(v111)));
        sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_e8)), this->f0xd4_32, 4, ((uint64_t)(((char *)((void *)this)) + 208)));
        v113 = ((struct s_140001550_33 *)(*(ptr_u *)local_e8));
        if (v113 != NULL) {
            v113->f0x4_32 = *(uint32_u *)local_f0;
        }
        sub_140117740(((struct s_140117740_0 *)(local_e8)));
        break;
    case 17:
        ((int32_t (*)(FD_ANYARGS))sub_142b9c1a0)(this, 80); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_142b98e10(struct s_142b98e10_0 *a1)
{
    void *v1, *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7, v9;

    sub_1452520d0(a1);
    sub_1403e0c20(a1);
    sub_1455229b0(a1);
    sub_145522ec0(a1);
    sub_14556d350(a1);
    v1 = ((char *)((void *)a1)) + 232;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1403e10f0(a1);
    a1->f0x297_8 = a1->f0x297_8 & 0xfe;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 296;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    sub_1403065b0(((struct s_1403065b0_0 *)(((char *)((void *)a1)) + 16)));
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    v4 = ((char *)((void *)a1)) + 264;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    sub_140306740(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)));
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    v6 = ((char *)((void *)a1)) + 360;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    sub_1403065b0(((struct s_1403065b0_0 *)(((char *)((void *)a1)) + 48)));
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    v8 = ((char *)((void *)a1)) + 328;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    sub_140306740(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)));
    v9 = a1->f0x48_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v8)))));
}

void sub_142b98f60(struct s_142b98f60_0 *a1, struct s_142b98f60_1 *a2)
{
    struct s_142b98f60_32 *v1;
    struct s_1400746e0_0 *v2;

    v1 = (struct s_142b98f60_32 *)a1->f0x8_64;
    v2 = ((struct class_146699e40 *)(*(ptr_u *)a1->f0x0_64));
    sub_1454796a0(((struct s_1454796a0_0 *)(a2->f0x40_64)), v2);
    if (a2->f0x48_64 != 0) {
        sub_1421264b0(a2, v2);
    }
    if ((v1->f0x1f2_8 & 2) != 0) {
        sub_1442a9530(((struct s_1404e19d0_0 *)(a2->f0x40_64)), ((struct class_146699e40 *)(*(uint64_u *)a1->f0x0_64))); return;
    }
    return;
}

uint64_t sub_142b98fd0(struct class_14633bd40 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1, v2;
    void *v3;
    uint64_t v4, v6, v8, v9;
    struct s_142b98fd0_33 *v5;
    struct class_1463d1380 *v7;
    uint8_t local_7a;
    uint8_t local_79;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[40];

    local_7a = a2;
    v1 = a1->f0x178_8;
    v2 = (1 << (a2 & 7)) & v1;
    if (v2 == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0x178_8 = v2 ^ v1;
    sub_142ba6300(a1, a2);
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint64_u *)v3;
    v5 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(v3) + 128)));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x40_64;
    }
    local_78 = v6;
    if ((a1->f0x1f2_8 & 2) != 0) {
        v7 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v8 = v7->vt->vf26(v7, v4);
        v3 = (void *)a1->f0x8_64;
    } else {
        v8 = 0;
    }
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[8] = &local_7a;
    *(uint64_u *)&local_50[16] = v4;
    *(ptr_u *)&local_50[24] = &local_79;
    local_79 = v8;
    *(ptr_u *)&local_50[32] = &local_78;
    *(ptr_u *)local_70 = local_50;
    *(ptr_u *)&local_70[8] = (void *)sub_142ba64c0;
    *(ptr_u *)&local_70[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_14005aef0(v3, a2, ((struct s_140007b80_0 *)(local_70)));
    v9 = sub_145369630(a1, local_7a, a1->f0x1f1_8 & 1, 1);
    return v9;
}

void sub_142b990f0(struct class_14633bd40 *a1, uint8_t a2)
{
    void *rbp;
    void *v1, *v2, *v3, *v7, *v9, *v13, *v27, *v29, *v31, *v35, *v43, *v52, *v54, *v58, *v64;
    uint64_t v4, v5, v6, v8, v12, v15, v22, v23, v24, v25, v26, v38, v39, v41, v42, v44, v45, v48, v49,
        v50, v51, v53, v55, v59, v61;
    uint8_t v10, v14, v17, v18, v20, v28, v32, v36;
    uint32_t v11, v19, v21, v30, v33, v37, v40, v46, v47, v56, v60, v62, v63, v65, v66, v67;
    bool v16, v57;
    struct s_142b990f0_32 *v34;
    uint8_t local_28a8[48];
    uint8_t local_2878[12];
    uint8_t local_2860[16];
    uint8_t local_2850[2048];
    uint8_t local_2050[16];
    uint8_t local_2040[8192];

    __chkstk();
    if (!(((uint32_t)a1->f0x17b_8 >> ((uint32_t)a2 & 7)) & 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + ((uint32_t)sub_1455b4d80(a2) << 4);
    if (*(uint32_u *)(((char *)(v1)) + 132) == 0) {
        return;
    }
    v2 = (void *)a1->f0xe0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v1)) + 128;
    *(ptr_u *)&local_2050[8] = local_2040;
    *(uint64_u *)local_2050 = 512;
    v4 = 16;
    do {
        *(uint64_u *)(local_28a8 + v4 + 2136) = 0;
        v4 = v4 + 16;
    } while ((uint32_t)v4 != 8208);
    *(ptr_u *)&local_2860[8] = local_2850;
    *(uint64_u *)local_2860 = 256;
    memset(local_2850, 0, 2048);
    VCALL(v2, 1)(v2, local_2050, v3);
    if (a1->f0x64_32 != 0) {
        v5 = 0;
        v6 = __clobbered_r9;
        do {
            v7 = (void *)(a1->f0x68_64 + v5 * 56);
            v8 = sub_140867340(*(uint32_u *)(((char *)(v7)) + 20));
            if ((uint8_t)v8 != a2) goto continue_b24;
            v9 = ((char *)(v7)) + 40;
            v10 = *(uint8_t *)v9;
            if ((v10 & 8) == 0) {
                v11 = (v8 & 0xffffffffffffff00) | v10;
            } else {
                v12 = sub_142ba60e0(((struct s_140003fc0_0 *)(local_2860)), ((struct s_1400155c0_1 *)(local_2878)), ((char *)(v7)) + 24);
                v11 = (v12 & 0xffffffffffffff00) | *(uint8_t *)v9;
                v6 = __clobbered_r9;
            }
            v13 = ((char *)(v7)) + 41;
            v14 = *(uint8_t *)v13;
            v6 = (v6 & 0xffffffffffffff00) | v14;
            v15 = *(uint64_u *)(((char *)(v7)) + 48);
            v16 = v15 != 0;
            v17 = (uint8_t)(v6 - 5) < 254;
            if (v14 == 5) goto continue_b24;
            v18 = ((uint8_t)v11 >> 4) & v16;
            v6 = ((uint64_t)v11 & 0xffffffffffffff00) | v18;
            if ((v17 | v18) == 0 || ((v15 == 0) | (((uint8_t)v11 & 0x10) == 0)) != 0) goto continue_b24;
            v19 = *(uint32_u *)local_2050;
            v20 = *(uint8_t *)v13 - 1;
            if (v19 != 0) {
                v21 = v19 - 1;
                v22 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v23 = *(uint64_u *)&local_2050[8];
                v24 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                v25 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v21;
                v26 = v25 << 4;
                v27 = (void *)(v23 + v26);
                rbp = *(ptr_u *)v27;
                v28 = rbp != NULL;
                if (__builtin_expect(!!(rbp != NULL && (uint64_t)rbp != v15), 1)) {
                    rbp = (void *)(v23 + 16);
                    *(ptr_u *)&local_28a8[40] = rbp;
                    for (;;) {
                        v25 = (uint32_t)(((v25 << 4) + (uint64_t)rbp - v23) >> 4) & v21;
                        v27 = (void *)(v23 + (v25 << 4));
                        v29 = *(ptr_u *)v27;
                        v28 = v29 != NULL;
                        if (v29 == NULL) break;
                        rbp = *(ptr_u *)&local_28a8[40];
                        if ((uint64_t)v29 == v15) break;
                    }
                }
                if (v28 != 0) {
                    v30 = ((uint64_t)v27 - v23) >> 4;
                    for (;;) {
                        if (v19 == v30) break;
                        v6 = v30;
                        v31 = (void *)(v23 + (v6 << 4));
                        if (*(uint64_u *)v31 == 0) goto continue_142b992f1;
                        if (v30 == v19) break;
                        v32 = *(uint8_t *)(((char *)(v31)) + 8);
                        if ((uint8_t)(v20 < 2) == v32) {
                            if (v32 == 0) goto L_b23;
                            goto continue_b24;
                        }
                        if (v32 == 0) goto L_b23;
                        sub_1414a7a90(a1, ((struct s_1403e0bc0_32 *)(v7)));
                        v6 = __clobbered_r9;
                        goto continue_b24;
                    continue_142b992f1:
                        v30 = v30 + 1;
                    }
                }
            }
        L_b23:
            sub_140867120(a1, ((struct s_1403e0bc0_32 *)(v7)), 0);
            v6 = __clobbered_r9;
        continue_b24:
            v5 = v5 + 1;
        } while (v5 < a1->f0x64_32);
    }
    sub_142ba5e50(((struct s_14001b020_1 *)(local_2878)), a1->f0x10c_32);
    v33 = *(uint32_u *)&local_2878[8];
    if (v33 != 0) {
        v34 = ((struct s_141fc99f0_1 *)(*(ptr_u *)local_2878));
        v35 = ((char *)((void *)v34)) + (uint64_t)v33 * 40;
        v36 = __clobbered_r10;
        do {
            if ((uint8_t)sub_140867340(v34->f0x10_32) != a2) goto continue_b59;
            v37 = *(uint32_u *)local_2860;
            if (v37 != 0) {
                v38 = v34->f0x18_64;
                if (v38 != 0) {
                    v39 = *(uint64_u *)&local_2860[8];
                    v40 = v37 - 1;
                    v41 = v40 & (uint32_t)v38;
                    v42 = *(uint64_u *)(v39 + (v41 << 3));
                    v36 = v42 != 0;
                    if (__builtin_expect(!!(v42 != 0 && v42 != v38), 0)) {
                        v43 = (void *)(v39 + 8);
                        do {
                            v41 = (uint32_t)(((uint64_t)v43 + (v41 << 3) - v39) >> 3) & v40;
                            v44 = *(uint64_u *)(v39 + (v41 << 3));
                            v36 = v44 != 0;
                        } while (v44 != 0 && v44 != v38);
                    }
                    if (v36 != 0) goto continue_b59;
                }
            }
            v45 = v34->f0x8_64;
            if (v45 == 0) goto continue_b59;
            v46 = *(uint32_u *)local_2050;
            if (v46 == 0) goto continue_b59;
            v47 = v46 - 1;
            v48 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
            v49 = *(uint64_u *)&local_2050[8];
            v50 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
            v51 = ((uint32_t)(v50 >> 33) ^ (uint32_t)v50) & v47;
            v52 = (void *)(v49 + (v51 << 4));
            v53 = *(uint64_u *)v52;
            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v53 != 0));
            if (__builtin_expect(!!(v53 != 0 && v53 != v45), 0)) {
                v54 = (void *)(v49 + 16);
                for (;;) {
                    v51 = (uint32_t)(((v51 << 4) + (uint64_t)v54 - v49) >> 4) & v47;
                    v52 = (void *)(v49 + (v51 << 4));
                    v55 = *(uint64_u *)v52;
                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v55 != 0));
                    if (v55 == 0) break;
                    if (v55 == v45) break;
                }
            }
            if ((uint8_t)(uint64_t)rbp == 0) {
                v36 = v47;
                goto continue_b59;
            }
            v56 = ((uint64_t)v52 - v49) >> 4;
            for (;;) {
                v57 = v46 == v56;
                if (v57) {
                    v36 = v47;
                    break;
                }
                v58 = (void *)(v49 + ((uint64_t)v56 << 4));
                if (*(uint64_u *)v58 == 0) goto continue_142b994f2;
                if (v57 || *(uint8_t *)(((char *)(v58)) + 8) != 1) {
                    v36 = v47;
                    break;
                }
                sub_141fc99f0(a1, v34);
                v36 = __clobbered_r10;
                break;
            continue_142b994f2:
                v56 = v56 + 1;
            }
        continue_b59:
            v34 = ((struct s_141fc99f0_1 *)(((char *)((void *)v34)) + 40));
        } while (v34 != v35);
    }
    v59 = *(uint64_u *)&local_2860[8];
    v60 = *(uint32_u *)&local_2860[4];
    v61 = v59;
    v62 = v60;
    while (v62 != 0) {
        if (*(uint64_u *)v61 != 0) {
            v63 = v62 - 1;
            *(uint64_u *)v61 = 0;
            *(uint32_u *)&local_2860[4] = v63;
            v62 = v63;
        }
        v61 = v61 + 8;
    }
    if (((v59 == 0) | ((uint64_t)local_2850 == v59)) == 0) {
        sub_144d9c130(v59);
    }
    v64 = *(ptr_u *)&local_2050[8];
    v65 = *(uint32_u *)&local_2050[4];
    if (__builtin_expect(!!(v65 != 0), 1)) {
        v66 = v65;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v64 != 0), 0)) {
                v67 = v66 - 1;
                *(uint64_u *)v64 = 0;
                *(uint32_u *)&local_2050[4] = v67;
                v66 = v67;
            }
            v64 = ((char *)(v64)) + 16;
        } while (v66 != 0);
        v64 = *(ptr_u *)&local_2050[8];
    }
    if (__builtin_expect(!!((void *)local_2040 != v64 && v64 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v64)));
    }
    return;
}

void sub_142b99620(struct s_142b99620_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint8_t v1, v3, v4, v5, v15, v61, v83, v84, v85, v159;
    uint64_t v2, v8, v9, v10, v13, v14, v20, v21, v40, v41, v44, v45, v46, v47, v49, v52, v55, v56, v62,
        v64, v66, v71, v73, v75, v77, v87, v89, v95, v96, v98, v99, v100, v102, v107, v108, v110, v111,
        v112, v113, v118, v119, v120, v122, v123, v124, v127, v129, v130, v132, v133, v136, v138, v139,
        v140, v143, v145, v146, v147, v149, v150, v155, v156, v158, v161, v164, v165, v166, v167;
    uint32_t v6, v7, v18, v38, v42, v51, v54, v65, v72, v80, v101, v142, v148;
    struct s_142b99620_33 *v11;
    struct s_142b99620_34 *v12;
    void *v16, *v17, *v19, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v48, *v53, *v60, *v74, *v76, *v78, *v79, *v81, *v82, *v131, *v141, *v144, *v154,
        *v163;
    struct s_142b99620_36 *v39;
    uint32_t v43, v70, v88, v91, v93, v103, v105, v114, v116, v125, v126, v128, v137, v153, v169;
    struct s_142b99620_37 *v50;
    struct s_142b99620_38 *v57, *v162;
    struct s_142b99620_39 *v58;
    struct s_142b99620_40 *v59, *v90;
    struct s_142b99620_43 *v63;
    struct s_142b99620_41 *v67;
    struct s_14428c460_0 *v68, *v171;
    struct s_142b99620_44 *v69;
    bool v86;
    struct s_140987680_0 *v92, *v94, *v104, *v106, *v115, *v117;
    struct s_140987510_0 *v97;
    struct s_140987510_0 *v109;
    struct s_140987510_0 *v121;
    v256_t v134, v135;
    struct s_142b99620_46 *v151;
    struct s_142b99620_47 *v152;
    struct s_142b99620_50 *v157;
    struct s_14429cb90_0 *v160;
    struct s_142b99620_52 *v168;
    int16_t v170;
    struct s_141281bf0_0 *v172;
    uint8_t local_1e8[16];
    uint8_t local_1d8[152];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[12];
    uint64_t local_d0;
    uint8_t local_c8[40];
    uint8_t local_a0[8];
    uint8_t local_98[88];

    v1 = a1->f0x179_8;
    v2 = (rsi & 0xffffffffffffff00) | v1;
    *(uint8_t *)&local_98[87] = a2;
    v3 = 1 << (a2 & 7);
    *(uint8_t *)&local_98[86] = v3;
    v4 = v1 & v3;
    v5 = v4;
    if (v4 == 0) {
        if ((a1->f0x17a_8 & *(uint8_t *)&local_98[86]) == 0) {
            return;
        }
    }
    *(uint64_u *)&local_c8[8] = a3;
    __chkstk();
    sub_1455b48d0(((void *)(a1->f0x8_64)), ((struct s_14093c440_0 *)(local_a0)), *(uint8_t *)&local_98[87]);
    v6 = *(uint32_u *)&local_a0[4];
    if (v6 == 0) {
        v7 = 0;
        v8 = __clobbered_r9;
    } else {
        v9 = (uint64_t)local_c8 + ((uint64_t)v6 << 3) + 40;
        v10 = (uint64_t)local_98;
        v7 = 0;
        v8 = __clobbered_r9;
        for (;;) {
            v11 = ((struct s_142b99620_33 *)(*(ptr_u *)(*(uint64_u *)v10 + 1784)));
            for (; v11 != NULL; v11 = ((struct s_142b99620_33 *)(v11->f0x28_64))) {
                v12 = (struct s_142b99620_34 *)v11->f0x8_64;
                if (v12->f0x14_8 == 34) {
                    v13 = v7;
                    v14 = (uint64_t)local_1e8 + v13 * 40;
                    *(uint32_u *)v14 = v11->f0x30_32;
                    *(ptr_u *)(v14 + 8) = v12;
                    *(uint128_u *)(v14 + 16) = 0;
                    *(uint32_u *)(v14 + 32) = 0;
                    v7 = v7 + 1;
                    v8 = v13 * 5;
                }
            }
            if (v10 != v9) {
                v10 = v10 + 8;
            } else {
                break;
            }
        }
    }
    v15 = *(uint8_t *)&local_98[86];
    *(ptr_u *)&local_98[72] = a1;
    *(uint64_u *)&local_c8[32] = v7;
    if ((a1->f0x17a_8 & v15) == 0) {
        *(uint64_u *)&local_98[32] = 0;
    } else {
        v16 = ((char *)((void *)a1)) + ((uint32_t)sub_1455b4d80(*(uint8_t *)&local_98[87]) << 4);
        v17 = ((char *)(v16)) + 128;
        *(ptr_u *)&local_c8[16] = v17;
        v18 = *(uint32_u *)v17;
        if (v18 != 0) {
            v19 = *(ptr_u *)(((char *)(v16)) + 136);
            v20 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 7);
            v21 = 0;
            do {
                v22 = ((char *)(v19)) + v21;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v22)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v22)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v22)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v22)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v22)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v22)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v22)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v22)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v22)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v22)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v22)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v22)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v22)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v22)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v22)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v21 = v21 + 144;
            } while (v20 != v21);
        }
        *(uint32_u *)(*(uint64_u *)&local_c8[16] + 4) = 0;
        sub_142ba5e50(((struct s_14001b020_1 *)(local_e0)), a1->f0x10c_32);
        v38 = *(uint32_u *)&local_e0[8];
        if (v38 != 0) {
            v2 = (uint64_t)a1 + 128;
            v39 = (struct s_142b99620_36 *)(*(uint64_u *)local_e0 + 8);
            v40 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 5);
            do {
                if (v39->f0x0_64 == 0) goto continue_b53;
                v41 = sub_140867340(v39->f0x8_32);
                sub_14556cfa0(((struct s_140003fc0_0 *)(((uint32_t)sub_1455b4d80((uint8_t)v41) << 4) + v2)), ((struct s_1400155c0_1 *)(local_a0)), v39);
                if (*(uint8_t *)&local_98[8] == 1) {
                    v42 = *(uint32_u *)&local_98[4];
                    *(uint64_u *)((uint64_t)(v42 >> 4) * 144 + *(uint64_u *)local_a0 + ((uint64_t)(v42 & 0xf) << 3) + 16) = v39->f0x0_64;
                }
            continue_b53:
                v39 = ((struct s_14001b020_1 *)(((char *)((void *)v39)) + 40));
                v40 = v40 - 40;
            } while (v40 != 0);
        }
        *(ptr_u *)local_140 = local_a0;
        *(ptr_u *)&local_140[8] = (void *)sub_142ba5f20;
        *(ptr_u *)&local_140[16] = (void *)sub_140004380;
        *(ptr_u *)&local_140[24] = (void *)sub_140004380;
        sub_14005aef0(((void *)(a1->f0x8_64)), *(uint8_t *)&local_98[87], ((struct s_140007b80_0 *)(local_140)));
        v43 = a1->f0x64_32;
        if (v43 < 1) {
            *(uint64_u *)&local_98[32] = 0;
        } else {
            v44 = *(uint64_u *)&local_c8[32];
            v45 = (int64_t)v43 * 56;
            *(uint64_u *)&local_98[32] = 0;
            *(uint64_u *)&local_98[48] = 0;
            *(uint64_u *)local_c8 = (v44 << 3) + (v44 << 5);
            v46 = v43;
            v2 = 0;
            do {
                v47 = v46 - 1;
                *(uint64_u *)&local_98[40] = v2;
                v48 = (void *)a1->f0x68_64;
                *(uint64_u *)&local_98[64] = v46;
                v49 = v47 * 56;
                *(uint64_u *)&local_98[24] = v47;
                v50 = ((struct s_142b99620_37 *)(((char *)(v48)) + v49));
                v51 = *(uint32_u *)(((char *)((void *)v50)) + 20);
                v52 = sub_140867340(v51);
                if ((uint8_t)v52 != *(uint8_t *)&local_98[87]) {
                    v53 = *(ptr_u *)&local_98[40];
                    v7 = v7;
                } else {
                    if (v50->f0x29_8 != 4) {
                        v53 = *(ptr_u *)&local_98[40];
                        v54 = v7;
                    } else {
                        v54 = v7;
                        *(uint64_u *)&local_c8[24] = v49;
                        *(ptr_u *)&local_98[56] = v50;
                        if (v7 == 0) {
                            v53 = *(ptr_u *)&local_98[40];
                        } else {
                            v53 = *(ptr_u *)&local_98[40];
                            v55 = (uint64_t)local_1e8;
                            v56 = *(uint64_u *)local_c8;
                            while (*(uint32_u *)v55 != v51) {
                                if (v56 == 40) goto L_b70;
                                v55 = v55 + 40;
                                v56 = v56 - 40;
                            }
                            v57 = ((struct s_140869560_0 *)(*(ptr_u *)(v55 + 8)));
                            v58 = ((struct s_14000bb40_32 *)(*(ptr_u *)*(uint64_u *)&local_98[56]));
                            v59 = (struct s_142b99620_40 *)v57->f0x40_64;
                            *(uint64_u *)&local_98[32] = v58->f0x1a_8 == 3 ? 1 : (uint32_t)(uint8_t)*(uint64_u *)&local_98[32];
                            sub_141076050(((struct s_1404e19d0_1 *)(v57->f0x38_64)), v59, v58);
                            v50 = ((struct s_142b99620_37 *)(*(ptr_u *)&local_98[56]));
                            if (v50->f0x8_64 == 0) {
                                v60 = ((char *)((void *)v50)) + 36;
                                sub_144f16940(v60, local_a0);
                                if ((~*(uint32_u *)local_a0 & 0xfffffff) == 0) {
                                    v50 = ((struct s_142b99620_37 *)(*(ptr_u *)&local_98[56]));
                                } else {
                                    sub_144fefc30(v60);
                                    v50 = ((struct s_142b99620_37 *)(*(ptr_u *)&local_98[56]));
                                }
                            }
                        }
                    L_b70:
                        v61 = v50->f0x28_8;
                        v62 = v50->f0x30_64;
                        v50->f0x29_8 = (v61 & 0x18) != 16 ? 5 : (uint32_t)((uint64_t)(v62 == 0) * 5);
                        if ((v61 & 0x10) == 0) {
                            if ((*(uint8_t *)(v50->f0x0_64 + 26) & 0xfe) == 2) {
                                v63 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32)));
                                if (v63 == NULL) {
                                    v64 = 0;
                                } else {
                                    v64 = v63->f0x60_64;
                                }
                                sub_140867390(v64, v50->f0x18_64, (uint32_t)v62, v62 >> 32);
                                v50 = ((struct s_142b99620_37 *)(*(ptr_u *)&local_98[56]));
                                if (*(uint8_t *)(v50->f0x0_64 + 26) == 2) {
                                    sub_14518b7e0((uint32_t)v62, 0);
                                    v50 = ((struct s_142b99620_37 *)(*(ptr_u *)&local_98[56]));
                                }
                            }
                            v50->f0x28_8 = v50->f0x28_8 & 0xef;
                            v50->f0x30_64 = 0xffffffffff;
                        }
                        v65 = atomic_xchg32((uint64_t)&v50->f0x20_32, 0xffffffff);
                        if (v65 != -1) {
                            sub_1403dfea0(v65, 0);
                            ((void (*)(FD_ANYARGS))sub_1403e0020)(v65,   &v66);
                            v50 = ((struct s_142b99620_37 *)(*(ptr_u *)&local_98[56]));
                            *(uint64_u *)&local_98[32] = (v66 & 0xffffffffffffff00) | 1;
                        }
                        v67 = (struct s_142b99620_41 *)v50->f0x0_64;
                        if (v67->f0x1a_8 != 1) {
                            v49 = *(uint64_u *)&local_c8[24];
                        } else {
                            v68 = (struct s_14428c460_0 *)a1->f0xf0_64;
                            v49 = *(uint64_u *)&local_c8[24];
                            if (v68 != NULL) {
                                v69 = (struct s_142b99620_44 *)v67->f0x218_64;
                                if (v69 != NULL) {
                                    v70 = v69->f0x0_32;
                                    sub_14428c460(v68, ((struct s_14428c460_1 *)(v70 != 1 ? v70 + (uint64_t)v69 : 0)), v69->f0x8_8);
                                    v50 = ((struct s_142b99620_37 *)(*(ptr_u *)&local_98[56]));
                                    v49 = *(uint64_u *)&local_c8[24];
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!(v50->f0x29_8 != 5), 0)) {
                        v71 = v50->f0x30_64;
                        if (((v71 == 0) | ((v50->f0x28_8 & 0x10) == 0)) != 0) {
                            v7 = v54;
                            goto continue_b96;
                        }
                        local_d0 = v71;
                        sub_14556cfa0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c8[16])), ((struct s_1400155c0_1 *)(local_a0)), &local_d0);
                        if (*(uint8_t *)&local_98[8] != 1) {
                            v7 = v54;
                        } else {
                            v72 = *(uint32_u *)&local_98[4];
                            *(uint64_u *)((uint64_t)(v72 >> 4) * 144 + *(uint64_u *)local_a0 + ((uint64_t)(v72 & 0xf) << 3) + 16) = v71;
                            v7 = v54;
                        }
                    } else {
                        v73 = a1->f0x64_32;
                        v74 = (void *)a1->f0x68_64;
                        v75 = v73 * 56;
                        if (__builtin_expect(!!((uint64_t)v74 + v49 + 56 == (uint64_t)v74 + v75), 1)) {
                            a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                        } else {
                            v76 = ((char *)(v74)) + *(uint64_u *)&local_98[48];
                            v77 = v75 + (uint64_t)v53;
                            do {
                                v78 = ((char *)(v76)) + v45;
                                v79 = *(ptr_u *)(((char *)(v78)) - 48);
                                *(uint128_u *)(((char *)(v78)) - 56) = *(uint128_u *)v78;
                                *(uint64_u *)(((char *)(v78)) + 8) = 0;
                                if (v79 != NULL) {
                                    VCALL(v79, 2)(v79);
                                }
                                *(uint128_u *)(((char *)(v78)) - 40) = *(uint128_u *)(((char *)(v78)) + 16);
                                *(uint32_u *)(((char *)(v78)) - 24) = *(uint32_u *)(((char *)(v78)) + 32);
                                sub_144fefc00(((char *)(v78)) - 20, ((char *)(v78)) + 36);
                                v77 = v77 - 56;
                                *(uint8_t *)(((char *)(v78)) - 16) = *(uint8_t *)(((char *)(v78)) + 40);
                                *(uint8_t *)(((char *)(v78)) - 15) = *(uint8_t *)(((char *)(v78)) + 41);
                                *(uint64_u *)(((char *)(v78)) - 8) = *(uint64_u *)(((char *)(v78)) + 48);
                                v76 = ((char *)(v76)) + 56;
                            } while (v45 != v77);
                            a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                            v73 = a1->f0x64_32;
                            v74 = (void *)a1->f0x68_64;
                        }
                        v80 = (uint32_t)v73 - 1;
                        a1->f0x64_32 = v80;
                        v81 = ((char *)(v74)) + (uint64_t)v80 * 56;
                        sub_144fefc30(((char *)(v81)) + 36);
                        v82 = *(ptr_u *)(((char *)(v81)) + 8);
                        if (v82 != NULL) {
                            VCALL(v82, 2)(v82);
                            v7 = v54;
                        } else {
                            v7 = v54;
                        }
                    }
                }
            continue_b96:
                v2 = (uint64_t)v53 + 56;
                *(uint64_u *)&local_98[48] = *(uint64_u *)&local_98[48] - 56;
                v46 = *(uint64_u *)&local_98[24];
            } while (*(int64_u *)&local_98[64] > 1);
        }
        *(ptr_u *)local_120 = local_a0;
        *(ptr_u *)&local_120[8] = (void *)sub_142ba5f40;
        *(ptr_u *)&local_120[16] = (void *)sub_140004380;
        *(ptr_u *)&local_120[24] = (void *)sub_140004380;
        sub_14005aef0(((void *)(a1->f0x8_64)), *(uint8_t *)&local_98[87], ((struct s_140007b80_0 *)(local_120)));
        v83 = *(uint8_t *)&local_98[86];
        a1->f0x17a_8 = a1->f0x17a_8 & ~v83;
        v84 = a1->f0x179_8;
        v2 = (v2 & 0xffffffffffffff00) | v84;
        v5 = v84 & v83;
        v8 = __clobbered_r9;
    }
    if (v5 == 0) {
        v85 = *(uint64_u *)&local_98[32];
    } else {
        a1->f0x179_8 = v5 ^ (uint8_t)v2;
        v86 = v7 == 0;
        if (!v86) {
            *(ptr_u *)&local_98[24] = ((char *)((void *)local_1e8)) + *(uint64_u *)&local_c8[32] * 40;
            v87 = (uint64_t)local_1e8;
            do {
                v88 = *(uint32_u *)v87;
                if (v88 > -391994053) {
                    if (v88 == 2106539443) {
                        v89 = v87 + 8;
                        v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v89 + 64)));
                        v91 = (int16_t)a1->f0x1b6_16 + v90->f0x8c_32;
                        if ((int32_t)v90->f0x88_32 < v91) {
                            v92 = (struct s_140987680_0 *)sub_144d9c140(16, ((int64_t)v91 << 6) + ((int64_t)v91 << 8));
                            v93 = v90->f0x8c_32;
                            if (v93 != 0) {
                                v94 = (struct s_140987680_0 *)v90->f0x90_64;
                                *(ptr_u *)&local_98[48] = v92;
                                v95 = ((int64_t)v93 << 6) + ((int64_t)v93 << 8);
                                *(uint64_u *)&local_98[64] = v95;
                                *(ptr_u *)&local_98[56] = v94;
                                do {
                                    *(uint64_u *)&local_98[40] = v95;
                                    if (v92 != NULL) {
                                        sub_140987680(v92, v94);
                                    }
                                    v96 = *(uint64_u *)&local_98[40];
                                    v97 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[56]));
                                    v98 = *(uint64_u *)&local_98[64];
                                    v95 = v96 - 320;
                                    v92 = ((struct s_140987510_0 *)(((char *)((void *)v92)) + 320));
                                    v94 = ((struct s_140987510_0 *)(((char *)((void *)v94)) + 320));
                                } while (v96 != 320);
                                a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                do {
                                    *(uint64_u *)&local_98[64] = v98;
                                    sub_140987510(v97);
                                    v99 = *(uint64_u *)&local_98[64];
                                    v92 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[48]));
                                    v98 = v99 - 320;
                                    v97 = ((struct s_140987510_0 *)(((char *)((void *)v97)) + 320));
                                } while (v99 != 320);
                            }
                            v100 = v90->f0x90_64;
                            if (v100 != 0) {
                                *(ptr_u *)&local_98[48] = v92;
                                sub_144d9c130(v100);
                                v92 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[48]));
                            }
                            v90->f0x90_64 = (uint64_t)v92;
                            v90->f0x88_32 = v91;
                            v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v89 + 64)));
                            v8 = __clobbered_r9;
                        }
                        v101 = (int16_t)a1->f0x1bc_16;
                    } else {
                        if (v88 != -391994052) goto continue_b135;
                        v102 = v87 + 8;
                        v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v102 + 64)));
                        v103 = (int16_t)a1->f0x1b4_16 + v90->f0x8c_32;
                        if ((int32_t)v90->f0x88_32 < v103) {
                            v104 = (struct s_140987680_0 *)sub_144d9c140(16, ((int64_t)v103 << 6) + ((int64_t)v103 << 8));
                            v105 = v90->f0x8c_32;
                            if (__builtin_expect(!!(v105 != 0), 0)) {
                                v106 = (struct s_140987680_0 *)v90->f0x90_64;
                                *(ptr_u *)&local_98[48] = v104;
                                v107 = ((int64_t)v105 << 6) + ((int64_t)v105 << 8);
                                *(uint64_u *)&local_98[64] = v107;
                                *(ptr_u *)&local_98[56] = v106;
                                do {
                                    *(uint64_u *)&local_98[40] = v107;
                                    if (v104 != NULL) {
                                        sub_140987680(v104, v106);
                                    }
                                    v108 = *(uint64_u *)&local_98[40];
                                    v109 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[56]));
                                    v110 = *(uint64_u *)&local_98[64];
                                    v107 = v108 - 320;
                                    v104 = ((struct s_140987510_0 *)(((char *)((void *)v104)) + 320));
                                    v106 = ((struct s_140987510_0 *)(((char *)((void *)v106)) + 320));
                                } while (v108 != 320);
                                a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                do {
                                    *(uint64_u *)&local_98[64] = v110;
                                    sub_140987510(v109);
                                    v111 = *(uint64_u *)&local_98[64];
                                    v104 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[48]));
                                    v110 = v111 - 320;
                                    v109 = ((struct s_140987510_0 *)(((char *)((void *)v109)) + 320));
                                } while (v111 != 320);
                            }
                            v112 = v90->f0x90_64;
                            if (__builtin_expect(!!(v112 != 0), 0)) {
                                *(ptr_u *)&local_98[48] = v104;
                                sub_144d9c130(v112);
                                v104 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[48]));
                            }
                            v90->f0x90_64 = (uint64_t)v104;
                            v90->f0x88_32 = v103;
                            v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v102 + 64)));
                            v8 = __clobbered_r9;
                        }
                        v101 = (int16_t)a1->f0x1ba_16;
                    }
                } else if (v88 == -1397531093) {
                    v113 = v87 + 8;
                    v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v113 + 64)));
                    v114 = (int16_t)a1->f0x1b8_16 + v90->f0x8c_32;
                    if ((int32_t)v90->f0x88_32 < v114) {
                        v115 = (struct s_140987680_0 *)sub_144d9c140(16, ((int64_t)v114 << 6) + ((int64_t)v114 << 8));
                        v116 = v90->f0x8c_32;
                        if (__builtin_expect(!!(v116 != 0), 0)) {
                            v117 = (struct s_140987680_0 *)v90->f0x90_64;
                            *(ptr_u *)&local_98[48] = v115;
                            v118 = ((int64_t)v116 << 6) + ((int64_t)v116 << 8);
                            *(uint64_u *)&local_98[64] = v118;
                            *(ptr_u *)&local_98[56] = v117;
                            do {
                                *(uint64_u *)&local_98[40] = v118;
                                if (v115 != NULL) {
                                    sub_140987680(v115, v117);
                                }
                                v119 = *(uint64_u *)&local_98[40];
                                v120 = *(uint64_u *)&local_98[64];
                                v118 = v119 - 320;
                                v115 = ((struct s_140987510_0 *)(((char *)((void *)v115)) + 320));
                                v117 = ((struct s_140987510_0 *)(((char *)((void *)v117)) + 320));
                            } while (v119 != 320);
                            a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                            v121 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[56]));
                            do {
                                *(uint64_u *)&local_98[64] = v120;
                                sub_140987510(v121);
                                v122 = *(uint64_u *)&local_98[64];
                                v115 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[48]));
                                v120 = v122 - 320;
                                v121 = ((struct s_140987510_0 *)(((char *)((void *)v121)) + 320));
                            } while (v122 != 320);
                        }
                        v123 = v90->f0x90_64;
                        if (__builtin_expect(!!(v123 != 0), 0)) {
                            *(ptr_u *)&local_98[48] = v115;
                            sub_144d9c130(v123);
                            v115 = ((struct s_140987510_0 *)(*(ptr_u *)&local_98[48]));
                        }
                        v90->f0x90_64 = (uint64_t)v115;
                        v90->f0x88_32 = v114;
                        v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v113 + 64)));
                        v8 = __clobbered_r9;
                    }
                    v101 = (int16_t)a1->f0x1be_16;
                } else {
                    if (v88 != -887398434) goto continue_b135;
                    v124 = v87 + 8;
                    v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v124 + 64)));
                    v125 = (int16_t)a1->f0x1c0_16 + v90->f0x9c_32;
                    if ((int32_t)v90->f0x98_32 < v125) {
                        sub_141d3dac0(((struct s_141d3dac0_0 *)(((char *)((void *)v90)) + 152)), (uint32_t)v125);
                        v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v124 + 64)));
                        v8 = __clobbered_r9;
                    }
                    v126 = (int16_t)a1->f0x1c2_16 + v90->f0xac_32;
                    if ((int32_t)v90->f0xa8_32 < v126) {
                        v127 = sub_144d9c140(16, (int64_t)v126 * 208);
                        v128 = v90->f0xac_32;
                        if (v128 != 0) {
                            v129 = (int64_t)v128 * 208;
                            v130 = v90->f0xb0_64 + 80;
                            v131 = NULL;
                            do {
                                v132 = v127 + (uint64_t)v131;
                                if (__builtin_expect(!!(v132 != 0), 0)) {
                                    v133 = v130 + (uint64_t)v131;
                                    *(uint128_t *)v132 = *(uint128_t *)(v133 - 80);
                                    *(uint128_t *)(v132 + 16) = *(uint128_t *)(v133 - 64);
                                    *(uint128_t *)(v132 + 32) = *(uint128_t *)(v133 - 48);
                                    *(uint128_t *)(v132 + 48) = *(uint128_t *)(v133 - 32);
                                    *(uint128_t *)(v132 + 64) = *(uint128_t *)(v133 - 16);
                                    *(v256_u *)(v132 + 112) = *(v256_u *)(v133 + 32);
                                    v134 = *(v256_u *)v133;
                                    v135 = *(v256_u *)(v133 + 64);
                                    *(v256_u *)(v132 + 162) = *(v256_u *)(v133 + 82);
                                    *(v256_u *)(v132 + 80) = v134;
                                    *(v256_u *)(v132 + 144) = v135;
                                }
                                a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                v131 = ((char *)(v131)) + 208;
                            } while (v129 != (uint64_t)v131);
                            v8 = v127;
                        } else {
                            v8 = __clobbered_r9;
                        }
                        v136 = v90->f0xb0_64;
                        if (v136 != 0) {
                            sub_144d9c130(v136);
                            v8 = __clobbered_r9;
                        }
                        v90->f0xb0_64 = v127;
                        v90->f0xa8_32 = v126;
                        v90 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)v124 + 64)));
                    }
                    v101 = (int16_t)a1->f0x1c4_16;
                }
                v137 = v101 + v90->f0xcc_32;
                if ((int32_t)v90->f0xc8_32 < v137) {
                    sub_141fc9800(((struct s_141fc9800_0 *)(((char *)((void *)v90)) + 200)), (uint32_t)v137);
                    v8 = __clobbered_r9;
                }
            continue_b135:
                v87 = v87 + 40;
            } while (v87 != *(uint64_u *)&local_98[24]);
        }
        if (a1->f0x64_32 != 0) {
            *(ptr_u *)&local_98[24] = ((char *)((void *)a1)) + 112;
            v138 = *(uint64_u *)&local_c8[32];
            v139 = 0;
            v140 = (v138 << 3) + (v138 << 5);
            do {
                v141 = (void *)(a1->f0x68_64 + v139 * 56);
                v142 = *(uint32_u *)(((char *)(v141)) + 20);
                v143 = sub_140867340(v142);
                if ((uint8_t)v143 != *(uint8_t *)&local_98[87]) {
                    a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                } else {
                    v144 = ((char *)(v141)) + 41;
                    if (*(uint8_t *)v144 != 1) {
                        a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                    } else {
                        if (!v86) {
                            v145 = (uint64_t)local_1e8;
                            v146 = v140;
                            do {
                                if (*(uint32_u *)v145 != v142) goto continue_142b9a3dc;
                                v147 = *(uint64_u *)v141;
                                v148 = (uint32_t)*(uint8_t *)(v147 + 26) - 1;
                                if (v148 > 4) {
                                    a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                    goto continue_b188;
                                }
                                switch ((uint64_t)v148) {
                                case 0:
                                    v149 = v145 + 8;
                                    sub_140869560(((struct s_140869560_0 *)(*(uint64_u *)v149)), ((struct s_140869770_3 *)(v147)), v145 + 16);
                                    v150 = *(uint64_u *)v141 + 536;
                                    if (__builtin_expect(!!(*(uint64_u *)v150 != 0), 0)) {
                                        *(uint64_u *)&local_98[64] = v140;
                                        v151 = ((struct s_14062fc70_0 *)(*(ptr_u *)&local_98[72]));
                                        sub_14062fc70(v151);
                                        ((struct class_1466c7160 *)((struct class_1466c7160 *)*(uint64_u *)(*(uint64_u *)v149 + 64)))->sub_142b6d460(((void *)(v151->f0xf0_64)));
                                        v152 = ((struct s_1407ccb30_0 *)(*(ptr_u *)v150));
                                        v153 = v152->f0x0_32;
                                        v140 = *(uint64_u *)&local_98[64];
                                        sub_145593680(((struct s_145593680_0 *)(v151->f0xf0_64)), ((struct s_14428c460_1 *)(v153 != 1 ? v153 + (uint64_t)v152 : 0)), v152->f0x8_8);
                                        *(uint8_t *)v144 = 2;
                                        v8 = __clobbered_r9;
                                        a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                        goto continue_b188;
                                    }
                                    break;
                                case 1:
                                    v154 = ((char *)(v141)) + 40;
                                    if ((*(uint8_t *)v154 & 0x10) != 0) {
                                        v155 = 0xffffffff;
                                        v156 = (v8 & 0xffffffffffffff00) | 255;
                                    } else {
                                        v155 = *(uint64_u *)(((char *)(v141)) + 48);
                                        v156 = v155 >> 32;
                                    }
                                    v157 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_98[72] + 8) + 32)));
                                    if (v157 == NULL) {
                                        v158 = 0;
                                    } else {
                                        v158 = v157->f0x60_64;
                                    }
                                    if ((uint8_t)sub_142b97db0(v158, *(uint64_u *)(((char *)(v141)) + 24), v155, v156) == 0) {
                                        a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                        sub_140867120(a1, ((struct s_1403e0bc0_32 *)(v141)), 0);
                                        v8 = __clobbered_r9;
                                        goto continue_b188;
                                    }
                                    v159 = *(uint8_t *)v154 & 0x10;
                                    *(uint64_u *)&local_98[64] = v140;
                                    if (v159 != 0) {
                                        *(uint32_u *)local_a0 = 0xffffffff;
                                        *(uint8_t *)&local_a0[4] = 255;
                                    } else {
                                        *(uint64_u *)local_a0 = *(uint64_u *)(((char *)(v141)) + 48);
                                    }
                                    a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                    v160 = (struct s_14429cb90_0 *)sub_1448b6530(((struct s_1406046d0_0 *)(*(uint64_u *)(*(uint64_u *)(v145 + 8) + 64))), *(uint64_u *)v141, *(uint32_u *)(((char *)(v141)) + 16), local_a0, *(uint64_u *)&local_98[24], a1->f0x188_32, a1->f0x1b0_32, (a1->f0x1f2_8 & 2) >> 1);
                                    sub_144fd1750(v160, a1->f0x188_32, a1->f0x1b0_32, 0);
                                    sub_14429cb90(v160, ((struct s_140005a50_0 *)(v145 + 16)));
                                    *(uint8_t *)v144 = 2;
                                    v8 = __clobbered_r9;
                                    v140 = *(uint64_u *)&local_98[64];
                                    goto continue_b188;
                                case 2:
                                    a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                    v161 = (sub_1406046c0(((struct s_1406046d0_0 *)(*(uint64_u *)(*(uint64_u *)(v145 + 8) + 64))), ((struct s_1406047a0_1 *)(v147)), *(uint32_u *)(((char *)(v141)) + 32), (a1->f0x1f0_8 & 2) >> 1) & 0xffffffffffffff00) | 1;
                                    *(uint8_t *)v144 = 2;
                                    *(uint64_u *)&local_98[32] = v161;
                                    v8 = __clobbered_r9;
                                    goto continue_b188;
                                case 3:
                                    v162 = ((struct s_140869560_0 *)(*(ptr_u *)(v145 + 8)));
                                    sub_1448b6540(((struct s_1404e19d0_1 *)(v162->f0x38_64)), ((struct s_1406046d0_0 *)(v162->f0x40_64)), ((struct s_14428e9c0_2 *)(v147)));
                                    break;
                                case 4:
                                    v163 = (void *)sub_14088fb40(((struct s_140869560_0 *)(*(uint64_u *)(v145 + 8))), v147);
                                    *(uint8_t *)v144 = 2;
                                    if ((*(uint8_t *)(((char *)(v141)) + 40) & 0x20) == 0) {
                                        v8 = __clobbered_r9;
                                        a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                        goto continue_b188;
                                    }
                                    v164 = *(uint64_u *)&local_c8[8];
                                    if (v164 == 0) {
                                        v8 = __clobbered_r9;
                                        a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                        goto continue_b188;
                                    }
                                    sub_1442921f0(v163, ((void *)(v164)));
                                    v8 = __clobbered_r9;
                                    a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                    goto continue_b188;
                                default:
                                    __unreachable();
                                }
                                *(uint8_t *)v144 = 2;
                                v8 = __clobbered_r9;
                                a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                                goto continue_b188;
                            continue_142b9a3dc:
                                v145 = v145 + 40;
                                v146 = v146 - 40;
                            } while (v146 != 0);
                        }
                        a1 = ((struct class_14633bd40 *)(*(ptr_u *)&local_98[72]));
                        a1->f0x179_8 = a1->f0x179_8 | *(uint8_t *)&local_98[86];
                    }
                }
            continue_b188:
                v139 = v139 + 1;
            } while (v139 < a1->f0x64_32);
        }
        if (v86) {
            v85 = *(uint64_u *)&local_98[32];
        } else {
            v165 = *(uint64_u *)&local_c8[32];
            v166 = (uint64_t)local_1d8;
            v85 = *(uint64_u *)&local_98[32];
            v167 = (v165 << 3) + (v165 << 5);
            do {
                if (*(uint32_u *)v166 != 0 || *(uint32_u *)(v166 + 4) != 0 || *(uint32_u *)(v166 + 8) != 0) {
                    v168 = ((struct s_1406046d0_0 *)(*(ptr_u *)(*(uint64_u *)(v166 - 8) + 64)));
                    sub_1408696a0(v168);
                    sub_14127e9e0(((struct s_14127e9e0_0 *)(v168->f0x128_64)), ((struct s_14010ff10_33 *)(v166)));
                }
                v169 = *(uint32_u *)(v166 - 16);
                if (v169 > -391994053) {
                    if (v169 == 2106539443) {
                        a1->f0x1b6_16 = 0;
                        a1->f0x1bc_16 = 0;
                    } else if (v169 == -391994052) {
                        a1->f0x1b4_16 = 0;
                        a1->f0x1ba_16 = 0;
                    }
                } else if (v169 == -1397531093) {
                    a1->f0x1b8_16 = 0;
                    a1->f0x1be_16 = 0;
                } else if (v169 == -887398434) {
                    v170 = a1->f0x1c2_16;
                    a1->f0x1c0_32 = 0;
                    a1->f0x1c4_16 = 0;
                    v85 = (v85 | (v170 > 0)) & 1;
                }
                v166 = v166 + 40;
                v167 = v167 - 40;
            } while (v167 != 0);
        }
    }
    v171 = (struct s_14428c460_0 *)a1->f0xf0_64;
    if (v171 != NULL) {
        sub_14428c760(v171, ((void *)(sub_144db7870(((void *)(a1->f0x8_64))))));
    }
    if ((v85 & 1) == 0) {
        return;
    }
    a1->f0x1e8_32 = 0;
    *(ptr_u *)local_a0 = a1;
    *(ptr_u *)local_100 = local_a0;
    *(ptr_u *)&local_100[8] = (void *)sub_142ba5f60;
    *(ptr_u *)&local_100[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_14005aef0(((void *)(a1->f0x8_64)), *(uint8_t *)&local_98[87], ((struct s_140007b80_0 *)(local_100)));
    v172 = (struct s_141281bf0_0 *)a1->f0xd8_64;
    if (v172 == NULL) {
        return;
    }
    sub_141281bf0(v172);
    return;
}

void sub_142b9a860(struct class_14633bd40 *a1)
{
    uint64_t rsi;
    uint8_t v1, v7, v8;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    bool v9;

    if (*(uint8_t *)&g_1469c3f40 != 1) {
        return;
    }
    v1 = a1->f0x1f3_8;
    a1->f0x1f3_8 = v1 & 0xfd;
    v2 = a1->f0x64_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x68_64;
    v4 = (uint64_t)v2 * 56;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint8_t *)(((char *)(v6)) + 41);
        rsi = (rsi & 0xffffffffffffff00) | v7;
        v8 = *(uint64_u *)(((char *)(v6)) + 48) != 0;
        v9 = (uint8_t)(rsi - 5) < 254;
        if (v7 == 5 || (v9 | ((*(uint8_t *)(((char *)(v6)) + 40) >> 4) & v8)) == 0) goto continue_142b9a8d3;
        if ((*(uint8_t *)(*(uint64_u *)v6 + 26) & 0xfe) == 2) {
            a1->f0x1f3_8 = v1 | 2;
            return;
        }
    continue_142b9a8d3:
        v5 = v5 + 56;
    } while (v4 != v5);
    return;
}

void sub_142b9a8f0(struct class_14633bd40 *a1, int8_t a2)
{
    int8_t v1;
    uint64_t v2;
    uint8_t v3, v4, v5;
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[32];

    local_49 = a2;
    sub_145369630(a1, (uint8_t)a2, a1->f0x1f1_8 & 1, 0);
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_142ba5d80;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = &local_49;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14005aef0(((void *)(a1->f0x8_64)), (uint8_t)a2, ((struct s_140007b80_0 *)(local_38)));
    v1 = local_49;
    v2 = (uint64_t)a1 + ((uint32_t)v1 >> 3) + 379;
    v3 = *(uint8_t *)v2;
    v4 = 1 << (v1 & 7);
    v5 = a1->f0x1f0_8 & 2;
    if (!((v5 == 0) ^ (((uint32_t)v3 >> ((uint32_t)(uint8_t)v1 & 7)) & 1))) {
        *(uint8_t *)v2 = ((((int8_t)(v5 << 6) >> 7) ^ v3) & v4) ^ v3;
    }
    return;
}

uint64_t sub_142b9a9b0(void *a1, struct s_142b9a9b0_1 *a2)
{
    struct s_142b9a9b0_32 *v1;
    uint8_t v2;
    int32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (struct s_142b9a9b0_32 *)a2->f0x40_64;
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)a1 + 236) & 6;
    v1->f0x207_8 = (v1->f0x207_8 & 0xf7) | ((v2 != 0) << 3);
    v3 = v1->f0x9c_32;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142b9a9b0_32 *)v1->f0xa0_64;
    if (v2 == 0) {
        v4 = (int64_t)v3 * 464;
        v5 = 0;
        for (;;) {
            v6 = (uint64_t)v1 + v5 + 449;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfd;
            v5 = v5 + 464;
            if (v4 == v5) {
                return (uint64_t)v1;
            }
        }
    }
    v7 = (int64_t)v3 * 464;
    v8 = 0;
    do {
        v9 = (uint64_t)v1 + v8 + 449;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
        v8 = v8 + 464;
    } while (v7 != v8);
    return (uint64_t)v1;
}

void sub_142b9aa40(struct s_142b9aa40_0 *a1, uint64_t a2)
{
    uint64_t r12;
    uint64_t rbp;
    void *v1, *v2, *v3, *v5, *v38, *v45, *v62, *v64, *v65, *v68, *v81, *v88, *v98, *v99, *v100, *v105,
        *v107, *v108, *v111, *v128, *v135, *v145, *v147, *v152, *v154, *v155, *v157, *v170, *v177, *v187,
        *v189, *v194, *v196, *v197, *v218, *v229, *v236, *v247, *v254, *v264;
    uint64_t v4, v7, v14, v17, v20, v21, v22, v25, v28, v41, v42, v43, v46, v47, v56, v57, v63, v67, v69,
        v84, v85, v86, v89, v90, v106, v110, v112, v116, v126, v131, v132, v133, v136, v137, v146, v153,
        v158, v168, v173, v174, v175, v178, v179, v188, v195, v199, v200, v205, v215, v222, v223, v224,
        v225, v226, v228, v231, v232, v240, v241, v242, v243, v244, v246, v249, v250, v258, v259, v260,
        v261, v263, v266, v267;
    uint8_t v6, v8, v9, v10, v11, v12, v13, v15, v16, v18, v23, v24, v26, v27, v70, v201, v202, v203,
        v204, v206, v207, v208, v210, v211, v216, v234, v252;
    struct s_142b9aa40_33 *v19;
    uint32_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v55, v58, v59, v60, v61, v66, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v101, v102, v103, v104, v109, v113, v114, v115, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v127, v148, v149, v150, v151, v156, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v169, v190, v191, v192, v193, v198, v209, v214, v217, v219,
        v220, v221, v227, v230, v235, v237, v238, v239, v245, v248, v253, v255, v256, v257, v262, v265,
        v268;
    v256_t v39, v40, v44, v48, v49, v50, v51, v52, v54, v82, v83, v87, v91, v92, v93, v94, v95, v97, v129,
        v130, v134, v138, v139, v140, v141, v142, v144, v171, v172, v176, v180, v181, v182, v183, v184,
        v186;
    uint128_t v53, v96, v143, v185;
    uint32_t v212;
    struct s_142b9aa40_32 *v213;
    bool v233, v251, v269;
    uint8_t local_f9;
    uint8_t local_f8[16];
    uint8_t local_e8[24];
    uint8_t local_d0[32];
    uint8_t local_b0[8];
    uint8_t local_a8[16];

    *(uint64_u *)local_a8 = 0;
    v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
    v2 = (void *)VCALL(v1, 36)(v1);
    if (v2 == NULL) {
        sub_1455229b0(a1);
        sub_145522ec0(a1);
        sub_14556d350(a1);
        sub_1403e0c20(a1); return;
    }
    v3 = *(ptr_u *)(a1->f0xc0_64 + 8);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v5 = ((char *)(v3)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (__builtin_expect(!!(v6 != 30), 0)) {
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = (v4 & 0xffffffffffffff00) | v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = (v4 & 0xffffffffffffff00) | v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = (v4 & 0xffffffffffffff00) | v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = (v4 & 0xffffffffffffff00) | v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return;
                        }
                        v7 = (v4 & 0xffffffffffffff00) | v12;
                    }
                }
            }
        }
    }
    if (*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint8_t)v7 << 3) + 160) == 0) {
        return;
    }
    v13 = a1->f0x297_8;
    v14 = (uint32_t)((r12 & 0xffffffffffffff00) | v13);
    v15 = v13 & 8;
    *(uint8_t *)&local_e8[7] = a1->f0x25c_32 != a1->f0xb4_32;
    if (a1->f0x295_8 == 0) {
        v16 = v14;
        v17 = v14;
        v18 = v16 & 0x20;
    } else {
        v19 = ((struct s_140150c90_32 *)(*(ptr_u *)&g_149fe6540));
        v20 = v19->f0x60_64;
        v21 = v19->f0x68_64;
        if (v20 == 0) {
            v22 = ((fn_t)v21)(v20, v7);
        } else {
            v22 = ((fn_t)v21)(v20, v7);
        }
        v17 = (rbp & 0xffffffffffffff00) | a1->f0x297_8;
        if (__builtin_expect(!!((uint8_t)v22 == 0), 0)) {
            v23 = v17;
            v18 = v23 & 0x20;
        } else {
            v18 = 32;
        }
    }
    v24 = v15 >> 3;
    v25 = (v14 & 0xffffffffffffff00) | v24;
    v26 = v13 >> 1;
    *(uint8_t *)&local_e8[8] = v13 >> 2;
    v27 = ((uint8_t)v17 & 0xdf) | v18;
    v28 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | v27;
    a1->f0x297_8 = v27;
    if (a2 != 0) {
        if ((uint8_t)sub_1455a7420(v2) != 0) {
            sub_145283220(local_f8);
            *(ptr_u *)&local_d0[24] = v1;
            local_f9 = v24;
            *(uint64_u *)&local_d0[16] = a2;
            *(ptr_u *)&local_d0[8] = v2;
            if (__builtin_expect(!!(((uint8_t)v17 & 0x10) != 0), 0)) {
                if (a1->f0x1bc_32 != 0) {
                    sub_144fd9dd0(local_d0, sub_14023cb90());
                    v29 = *(uint32_u *)&local_f8[8];
                    v30 = a1->f0x1bc_32 * 100 / 75 - 1;
                    v31 = (v30 >> 1) | v30;
                    v32 = (v31 >> 2) | v31;
                    v33 = (v32 >> 4) | v32;
                    v34 = (v33 >> 8) | v33;
                    v35 = (v34 >> 16) | v34;
                    v36 = v35 + 1;
                    if (v29 < v36) {
                        v28 = *(uint64_u *)local_f8;
                        v37 = v35 < 31 ? 32 : v36;
                        *(uint32_u *)&local_e8[16] = *(uint32_u *)&local_f8[12];
                        v38 = (void *)sub_144d9c140(4, (uint64_t)v37 << 2);
                        v39 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v40 = v_eq32x8(v39, v39);
                        *(ptr_u *)local_f8 = v38;
                        v41 = (uint64_t)v37 + 0x3fffffffffffffff;
                        v42 = v41 & 0x3fffffffffffffff;
                        v43 = v42 - ((uint32_t)v41 & 7) + 8;
                        v44 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v45 = v38;
                        v46 = 0;
                        do {
                            v17 = (uint64_t)v45 + 28;
                            v25 = (uint64_t)v45 + 20;
                            v47 = v46 + 8;
                            v48 = v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0);
                            v49 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)v17, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)v25, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v40);
                            v51 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
                            v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v40);
                            v53 = (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50)));
                            v54 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v53, v53, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v45,   0,   trunc128_256(v54),   0,   extract128_256(v54, 128));
                            v45 = ((char *)(v45)) + 32;
                            v46 = v47;
                        } while (v43 != v46);
                        v55 = *(uint32_u *)&local_e8[16];
                        *(uint32_u *)&local_f8[12] = 0;
                        *(uint32_u *)&local_f8[8] = v37;
                        if (__builtin_expect(!!(v55 != 0 && v29 != 0), 1)) {
                            v56 = v28 + ((uint64_t)v29 << 2);
                            v57 = v28;
                            do {
                                v58 = *(uint32_u *)v57;
                                if (v58 == 0) goto continue_b189;
                                v59 = *(uint32_u *)&local_f8[8];
                                v60 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                                v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                                v62 = ((char *)(v38)) + ((uint64_t)((v59 - 1) & ((v61 >> 16) ^ v61)) << 2);
                                if (*(uint32_u *)v62 != 0) {
                                    v63 = *(uint64_u *)local_f8;
                                    v64 = (void *)(v63 + ((uint64_t)v59 << 2));
                                    do {
                                        v65 = ((char *)(v62)) + 4;
                                        v62 = (void *)(v65 == v64 ? v63 : (uint64_t)v65);
                                    } while (*(uint32_u *)v62 != 0);
                                }
                                *(uint32_u *)v62 = v58;
                                *(uint32_u *)&local_f8[12] = *(uint32_u *)&local_f8[12] + 1;
                            continue_b189:
                                v57 = v57 + 4;
                            } while (v57 != v56);
                        }
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                    }
                    v66 = a1->f0x1bc_32;
                    if (v66 == 0) {
                        v67 = v66;
                    } else {
                        v68 = (void *)a1->f0x1c0_64;
                        v67 = (uint64_t)v66 << 2;
                        v69 = 0;
                        do {
                            *(uint32_u *)local_e8 = *(uint32_u *)(((char *)(v68)) + v69);
                            sub_1452bd4f0(((struct s_14054e3b0_0 *)(local_f8)), local_e8, local_b0);
                            v69 = v69 + 4;
                        } while (v67 != v69);
                        v28 = (uint64_t)local_f8;
                        v17 = (uint64_t)local_b0;
                    }
                    a1->f0x1bc_32 = 0;
                    a1->f0x297_8 = a1->f0x297_8 & 0xef;
                    sub_144fd9d80(*(uint64_u *)local_d0);
                    v28 = (v28 & 0xffffffffffffff00) | a1->f0x297_8;
                    a2 = *(uint64_u *)&local_d0[16];
                    v25 = (v25 & 0xffffffffffffff00) | local_f9;
                    v2 = *(ptr_u *)&local_d0[8];
                    v26 = 1;
                    v1 = *(ptr_u *)&local_d0[24];
                }
            }
            if (((uint8_t)v28 & 0x20) == 0) {
                v70 = *(uint8_t *)&local_e8[8];
            } else {
                v70 = *(uint8_t *)&local_e8[8];
                if (a1->f0x295_8 != a1->f0x296_8) {
                    sub_14556d6b0(a1);
                }
                if (a1->f0x21c_32 != 0) {
                    sub_144fd9dd0(local_d0, sub_14023cb90());
                    v71 = *(uint32_u *)&local_f8[12];
                    v72 = *(uint32_u *)&local_f8[8];
                    v73 = (a1->f0x21c_32 + v71) * 100 / 75 - 1;
                    v74 = (v73 >> 1) | v73;
                    v75 = (v74 >> 2) | v74;
                    v76 = (v75 >> 4) | v75;
                    v77 = (v76 >> 8) | v76;
                    v78 = (v77 >> 16) | v77;
                    v79 = v78 + 1;
                    if (v72 < v79) {
                        v80 = v78 < 31 ? 32 : v79;
                        *(uint64_u *)&local_e8[16] = *(uint64_u *)local_f8;
                        v81 = (void *)sub_144d9c140(4, (uint64_t)v80 << 2);
                        v82 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v83 = v_eq32x8(v82, v82);
                        *(ptr_u *)local_f8 = v81;
                        v84 = (uint64_t)v80 + 0x3fffffffffffffff;
                        v85 = v84 & 0x3fffffffffffffff;
                        v86 = v85 - ((uint32_t)v84 & 7) + 8;
                        v87 = or256(v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v88 = v81;
                        v89 = 0;
                        do {
                            v25 = (uint64_t)v88 + 20;
                            v90 = v89 + 8;
                            v91 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                            v92 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v88 + 24), (uint128_t)((uint64_t)v88 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v88 + 16), (uint128_t)v25, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v88 + 8), (uint128_t)((uint64_t)v88 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v88, (uint128_t)((uint64_t)v88 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v83);
                            v94 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)));
                            v95 = xor256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), v83);
                            v96 = (((uint128_t)v_truncsats32to16x4(extract128_256(v95, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v95))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93)));
                            v97 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v96, v96, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v88,   0,   trunc128_256(v97),   0,   extract128_256(v97, 128));
                            v88 = ((char *)(v88)) + 32;
                            v89 = v90;
                        } while (v86 != v89);
                        v98 = *(ptr_u *)&local_e8[16];
                        *(uint32_u *)&local_f8[12] = 0;
                        *(uint32_u *)&local_f8[8] = v80;
                        if (__builtin_expect(!!(v71 != 0 && v72 != 0), 1)) {
                            v99 = ((char *)(v98)) + ((uint64_t)v72 << 2);
                            v100 = v98;
                            do {
                                v101 = *(uint32_u *)v100;
                                if (v101 == 0) goto continue_b36;
                                v103 = ((v101 >> 16) ^ v101) * 0x85ebca6b;
                                v102 = *(uint32_u *)&local_f8[8];
                                v104 = ((v103 >> 13) ^ v103) * 0xc2b2ae35;
                                v105 = ((char *)(v81)) + ((uint64_t)((v102 - 1) & ((v104 >> 16) ^ v104)) << 2);
                                if (*(uint32_u *)v105 != 0) {
                                    v106 = *(uint64_u *)local_f8;
                                    v107 = (void *)(v106 + ((uint64_t)v102 << 2));
                                    do {
                                        v108 = ((char *)(v105)) + 4;
                                        v105 = (void *)(v108 == v107 ? v106 : (uint64_t)v108);
                                    } while (*(uint32_u *)v105 != 0);
                                }
                                *(uint32_u *)v105 = v101;
                                *(uint32_u *)&local_f8[12] = *(uint32_u *)&local_f8[12] + 1;
                            continue_b36:
                                v100 = ((char *)(v100)) + 4;
                            } while (v100 != v99);
                        }
                        if (v98 != NULL) {
                            sub_144d9c130(((uint64_t)(v98)));
                        }
                    }
                    v109 = a1->f0x21c_32;
                    if (v109 == 0) {
                        v110 = v109;
                    } else {
                        v111 = (void *)a1->f0x220_64;
                        v110 = (uint64_t)v109 << 2;
                        v112 = 0;
                        do {
                            *(uint32_u *)local_e8 = *(uint32_u *)(((char *)(v111)) + v112);
                            sub_1452bd4f0(((struct s_14054e3b0_0 *)(local_f8)), local_e8, local_b0);
                            v112 = v112 + 4;
                        } while (v110 != v112);
                    }
                    a1->f0x296_8 = a1->f0x295_8;
                    a1->f0x295_8 = 0;
                    a1->f0x297_8 = a1->f0x297_8 & 0xdf;
                    sub_144fd9d80(*(uint64_u *)local_d0);
                    v25 = (v25 & 0xffffffffffffff00) | local_f9;
                    a2 = *(uint64_u *)&local_d0[16];
                    v2 = *(ptr_u *)&local_d0[8];
                    v26 = 1;
                    v1 = *(ptr_u *)&local_d0[24];
                    v70 = *(uint8_t *)&local_e8[8];
                }
            }
            if (a1->f0x23c_32 != 0) {
                v113 = *(uint32_u *)&g_14abbef44;
                v114 = a1->f0x290_32;
                v115 = v113 - v114;
                if (v113 != v114) {
                    if (v115 >= 6) {
                        a1->f0x23c_32 = 0;
                        v116 = a1->f0x240_64;
                        if (v116 != 0) {
                            sub_144d9c130(v116);
                        }
                        a1->f0x240_64 = 0;
                        a1->f0x238_32 = 0;
                        a1->f0x294_8 = 0;
                    }
                } else {
                    sub_144fd9dd0(local_d0, sub_14023cb90());
                    v117 = *(uint32_u *)&local_f8[12];
                    v118 = *(uint32_u *)&local_f8[8];
                    v119 = (a1->f0x23c_32 + v117) * 100 / 75 - 1;
                    v120 = (v119 >> 1) | v119;
                    v121 = (v120 >> 2) | v120;
                    v122 = (v121 >> 4) | v121;
                    v123 = (v122 >> 8) | v122;
                    v124 = (v123 >> 16) | v123;
                    v125 = v124 + 1;
                    if (v118 < v125) {
                        v126 = *(uint64_u *)local_f8;
                        *(uint64_u *)&local_a8[8] = v118;
                        v127 = v124 < 31 ? 32 : v125;
                        *(uint64_u *)&local_e8[16] = v126;
                        v128 = (void *)sub_144d9c140(4, (uint64_t)v127 << 2);
                        v129 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v130 = v_eq32x8(v129, v129);
                        *(ptr_u *)local_f8 = v128;
                        v131 = (uint64_t)v127 + 0x3fffffffffffffff;
                        v132 = v131 & 0x3fffffffffffffff;
                        v133 = v132 - ((uint32_t)v131 & 7) + 8;
                        v134 = or256(v_shuffle64x4(zext256_64(v132), zext256_64(v132), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v135 = v128;
                        v136 = 0;
                        do {
                            v25 = (uint64_t)v135 + 20;
                            v137 = v136 + 8;
                            v138 = v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0);
                            v139 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v135 + 24), (uint128_t)((uint64_t)v135 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v135 + 16), (uint128_t)v25, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v135 + 8), (uint128_t)((uint64_t)v135 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v135, (uint128_t)((uint64_t)v135 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v140 = xor256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), v130);
                            v141 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v138, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v138, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)));
                            v142 = xor256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), v130);
                            v143 = (((uint128_t)v_truncsats32to16x4(extract128_256(v142, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v142))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v140, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v140)));
                            v144 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v143, v143, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v135,   0,   trunc128_256(v144),   0,   extract128_256(v144, 128));
                            v135 = ((char *)(v135)) + 32;
                            v136 = v137;
                        } while (v133 != v136);
                        v145 = *(ptr_u *)&local_e8[16];
                        v146 = *(uint64_u *)&local_a8[8];
                        *(uint32_u *)&local_f8[12] = 0;
                        *(uint32_u *)&local_f8[8] = v127;
                        if (__builtin_expect(!!(v117 != 0 && v146 != 0), 1)) {
                            v25 = (uint64_t)v145 + (v146 << 2);
                            v147 = v145;
                            do {
                                v148 = *(uint32_u *)v147;
                                if (v148 == 0) goto continue_b57;
                                v150 = ((v148 >> 16) ^ v148) * 0x85ebca6b;
                                v149 = *(uint32_u *)&local_f8[8];
                                v151 = ((v150 >> 13) ^ v150) * 0xc2b2ae35;
                                v152 = ((char *)(v128)) + ((uint64_t)((v149 - 1) & ((v151 >> 16) ^ v151)) << 2);
                                if (*(uint32_u *)v152 != 0) {
                                    v153 = *(uint64_u *)local_f8;
                                    v154 = (void *)(v153 + ((uint64_t)v149 << 2));
                                    do {
                                        v155 = ((char *)(v152)) + 4;
                                        v152 = (void *)(v155 == v154 ? v153 : (uint64_t)v155);
                                    } while (*(uint32_u *)v152 != 0);
                                }
                                *(uint32_u *)v152 = v148;
                                *(uint32_u *)&local_f8[12] = *(uint32_u *)&local_f8[12] + 1;
                            continue_b57:
                                v147 = ((char *)(v147)) + 4;
                            } while ((uint64_t)v147 != v25);
                        }
                        if (v145 != NULL) {
                            sub_144d9c130(((uint64_t)(v145)));
                        }
                    }
                    v156 = a1->f0x23c_32;
                    if (__builtin_expect(!!(v156 == 0), 1)) {
                    } else {
                        v157 = (void *)a1->f0x240_64;
                        v158 = (uint64_t)v156 << 2;
                        v25 = 0;
                        do {
                            *(uint32_u *)local_e8 = *(uint32_u *)(((char *)(v157)) + v25);
                            sub_1452bd4f0(((struct s_14054e3b0_0 *)(local_f8)), local_e8, local_b0);
                            v25 = v25 + 4;
                        } while (v158 != v25);
                    }
                    sub_144fd9d80(*(uint64_u *)local_d0);
                    a2 = *(uint64_u *)&local_d0[16];
                    v25 = (v25 & 0xffffffffffffff00) | local_f9;
                    v2 = *(ptr_u *)&local_d0[8];
                    v70 = *(uint8_t *)&local_e8[8];
                    v1 = *(ptr_u *)&local_d0[24];
                }
            }
            if (a1->f0x22c_32 != 0) {
                sub_144fd9dd0(local_d0, sub_14023cb90());
                v159 = *(uint32_u *)&local_f8[12];
                v160 = *(uint32_u *)&local_f8[8];
                v161 = (a1->f0x22c_32 + v159) * 100 / 75 - 1;
                v162 = (v161 >> 1) | v161;
                v163 = (v162 >> 2) | v162;
                v164 = (v163 >> 4) | v163;
                v165 = (v164 >> 8) | v164;
                v166 = (v165 >> 16) | v165;
                v167 = v166 + 1;
                if (v160 < v167) {
                    v168 = *(uint64_u *)local_f8;
                    *(uint64_u *)&local_e8[16] = v160;
                    v169 = v166 < 31 ? 32 : v167;
                    *(uint64_u *)&local_e8[8] = v168;
                    v170 = (void *)sub_144d9c140(4, (uint64_t)v169 << 2);
                    v171 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v172 = v_eq32x8(v171, v171);
                    *(ptr_u *)local_f8 = v170;
                    v173 = (uint64_t)v169 + 0x3fffffffffffffff;
                    v174 = v173 & 0x3fffffffffffffff;
                    v175 = v174 - ((uint32_t)v173 & 7) + 8;
                    v176 = or256(v_shuffle64x4(zext256_64(v174), zext256_64(v174), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v177 = v170;
                    v178 = 0;
                    do {
                        v25 = (uint64_t)v177 + 28;
                        v179 = v178 + 8;
                        v180 = v_shuffle64x4(zext256_64(v178), zext256_64(v178), 0, 0, 0, 0);
                        v181 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v177 + 24), (uint128_t)v25, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v177 + 16), (uint128_t)((uint64_t)v177 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v177 + 8), (uint128_t)((uint64_t)v177 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v177, (uint128_t)((uint64_t)v177 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v182 = xor256(v_shuffle64x4(v181, v181, 0, 2, 1, 3), v172);
                        v183 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v180, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v176)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v180, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v176)));
                        v184 = xor256(v_shuffle64x4(v183, v183, 0, 2, 1, 3), v172);
                        v185 = (((uint128_t)v_truncsats32to16x4(extract128_256(v184, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v184))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v182, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v182)));
                        v186 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v185, v185, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v177,   0,   trunc128_256(v186),   0,   extract128_256(v186, 128));
                        v177 = ((char *)(v177)) + 32;
                        v178 = v179;
                    } while (v175 != v178);
                    v187 = *(ptr_u *)&local_e8[8];
                    v188 = *(uint64_u *)&local_e8[16];
                    *(uint32_u *)&local_f8[12] = 0;
                    *(uint32_u *)&local_f8[8] = v169;
                    if (__builtin_expect(!!(v159 != 0 && v188 != 0), 1)) {
                        v25 = (uint64_t)v187 + (v188 << 2);
                        v189 = v187;
                        do {
                            v190 = *(uint32_u *)v189;
                            if (v190 == 0) goto continue_b80;
                            v192 = ((v190 >> 16) ^ v190) * 0x85ebca6b;
                            v191 = *(uint32_u *)&local_f8[8];
                            v193 = ((v192 >> 13) ^ v192) * 0xc2b2ae35;
                            v194 = ((char *)(v170)) + ((uint64_t)((v191 - 1) & ((v193 >> 16) ^ v193)) << 2);
                            if (*(uint32_u *)v194 != 0) {
                                v195 = *(uint64_u *)local_f8;
                                v196 = (void *)(v195 + ((uint64_t)v191 << 2));
                                do {
                                    v197 = ((char *)(v194)) + 4;
                                    v194 = (void *)(v197 == v196 ? v195 : (uint64_t)v197);
                                } while (*(uint32_u *)v194 != 0);
                            }
                            *(uint32_u *)v194 = v190;
                            *(uint32_u *)&local_f8[12] = *(uint32_u *)&local_f8[12] + 1;
                        continue_b80:
                            v189 = ((char *)(v189)) + 4;
                        } while ((uint64_t)v189 != v25);
                    }
                    if (v187 != NULL) {
                        sub_144d9c130(((uint64_t)(v187)));
                    }
                }
                v198 = a1->f0x22c_32;
                if (v198 == 0) {
                } else {
                    v25 = a1->f0x230_64;
                    v199 = (uint64_t)v198 << 2;
                    v200 = 0;
                    do {
                        *(uint32_u *)local_e8 = *(uint32_u *)(v25 + v200);
                        sub_1452bd4f0(((struct s_14054e3b0_0 *)(local_f8)), local_e8, local_b0);
                        v200 = v200 + 4;
                    } while (v199 != v200);
                }
                sub_144fd9d80(*(uint64_u *)local_d0);
                v2 = *(ptr_u *)&local_d0[8];
                a2 = *(uint64_u *)&local_d0[16];
                v70 = 1;
                v1 = *(ptr_u *)&local_d0[24];
                v25 = (v25 & 0xffffffffffffff00) | local_f9;
            }
            *(uint8_t *)&local_e8[8] = v70;
            sub_1455a7430(v2, a2, ((char *)((void *)a1)) + 200, ((struct s_140003fc0_36 *)(local_f8)));
            sub_1452bd410(((struct s_14054e3b0_0 *)(local_f8)));
        }
    }
    v201 = (uint8_t)v25 | *(uint8_t *)&local_e8[7];
    v202 = *(uint8_t *)&local_e8[8];
    v203 = v26 & 1;
    if (v203 == 0) {
        if (((v201 | v202) & 1) == 0) {
            return;
        }
    }
    v204 = v202 & 1;
    sub_1450072d0(a1, v203, v204, v201);
    *(ptr_u *)local_f8 = a1;
    *(ptr_u *)&local_f8[8] = local_a8;
    if (v203 != 0) {
        sub_142ba5030(((uint64_t)(local_f8)), ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 424)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 144)));
    }
    if (v204 != 0) {
        sub_142ba5030(((uint64_t)(local_f8)), ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 584)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 160)));
    }
    if (v201 != 0) {
        sub_142ba5030(((uint64_t)(local_f8)), ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 600)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 176)));
    }
    v205 = *(uint64_u *)local_a8;
    if (v205 != 0) {
        v206 = 1;
        if (*(uint8_t *)v205 == 0) {
            v207 = a1->f0x297_8;
            if ((v207 & 6) == 0) {
                v206 = (v207 >> 3) & 1;
            }
        }
        *(uint8_t *)v205 = v206;
    }
    v208 = a1->f0x297_8;
    v209 = (v205 & 0xffffffffffffff00) | v208;
    v210 = v208 & 2;
    v211 = v210;
    v212 = ((v208 & 8) == 0 ? 0 : a1->f0x25c_32 - a1->f0xb4_32) + (((v208 & 4) == 0 ? 0 : a1->f0x24c_32 - a1->f0xa4_32) + (v210 == 0 ? 0 : a1->f0x1ac_32 - a1->f0x94_32));
    if (v212 >= 1) {
        v213 = (struct s_142b9aa40_32 *)a1->f0xc0_64;
        v214 = v212 + v213->f0x64_32;
        if (v213->f0x60_32 < v214) {
            ((void (*)(FD_ANYARGS))sub_1451fb510)(((char *)((void *)v213)) + 96, v214,   &v215);
            v216 = a1->f0x297_8;
            v209 = (v215 & 0xffffffffffffff00) | v216;
            v211 = v216 & 2;
        }
    }
    if (v211 != 0) {
        sub_142ba5610(((char *)((void *)a1)) + 424, v1);
        v217 = a1->f0x1a8_32;
        v219 = v217 << 4;
        v218 = (void *)a1->f0x1b0_64;
        if (v219 == 0) {
            v220 = 0;
        } else {
            v220 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v218)) + (uint64_t)(v220 >> 4) * 1552 + (v220 & 0xf)))) break;
                v221 = v220 + 1;
                if (v219 == v221) {
                    v220 = v219;
                    break;
                }
                v220 = v221;
            }
        }
        v222 = (uint64_t)(v217 & 0xfffffff) * 1552;
        v223 = (uint64_t)(v220 >> 4) * 1552;
        v224 = v223 + (v220 & 0xf) * 96;
        if (v224 != v222) {
            v225 = v222 + 16;
            v226 = v224 + 16;
            do {
                v227 = a1->f0x94_32;
                v228 = v226 + (uint64_t)v218;
                if (v227 != 0) {
                    v229 = (void *)a1->f0x98_64;
                    v230 = *(uint32_u *)v228;
                    v231 = ((uint64_t)v227 << 5) + ((uint64_t)v227 << 6);
                    v232 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v229)) + v232 + 52) == v230) goto L_b118;
                        v232 = v232 + 96;
                    } while (v231 != v232);
                }
                sub_142ba0880(a1, ((struct s_1405e65f0_0 *)(v228 + 16)), 1, 0, 0);
            L_b118:
                if (v220 == v219) {
                    v223 = v219;
                    goto continue_b126;
                }
                v223 = v220 + 1;
                for (;;) {
                    v233 = (uint32_t)v223 == v219;
                    if ((uint32_t)v223 >= v219) {
                        if (v233) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v218)) + (uint64_t)((uint32_t)v223 >> 4) * 1552 + ((uint32_t)v223 & 0xf)))) goto continue_b126;
                    v223 = (uint32_t)v223 + 1;
                }
                v223 = v219;
            continue_b126:
                v226 = (uint64_t)((uint32_t)v223 >> 4) * 1552 + ((uint32_t)v223 & 0xf) * 96 + 16;
                v220 = v223;
            } while (v226 != v225);
        }
        v234 = a1->f0x297_8 & 0xfd;
        a1->f0x297_8 = v234;
        v209 = (v223 & 0xffffffffffffff00) | v234;
    }
    if (((uint8_t)v209 & 4) != 0) {
        sub_142ba5610(((char *)((void *)a1)) + 584, v1);
        v235 = a1->f0x248_32;
        v237 = v235 << 4;
        v236 = (void *)a1->f0x250_64;
        if (v237 == 0) {
            v238 = 0;
        } else {
            v238 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v236)) + (uint64_t)(v238 >> 4) * 1552 + (v238 & 0xf)))) break;
                v239 = v238 + 1;
                if (v237 == v239) {
                    v238 = v237;
                    break;
                }
                v238 = v239;
            }
        }
        v240 = (uint64_t)(v235 & 0xfffffff) * 1552;
        v241 = (uint64_t)(v238 >> 4) * 1552;
        v242 = v241 + (v238 & 0xf) * 96;
        if (v242 != v240) {
            v243 = v240 + 16;
            v244 = v242 + 16;
            do {
                v245 = a1->f0xa4_32;
                v246 = v244 + (uint64_t)v236;
                if (v245 != 0) {
                    v247 = (void *)a1->f0xa8_64;
                    v248 = *(uint32_u *)v246;
                    v249 = ((uint64_t)v245 << 5) + ((uint64_t)v245 << 6);
                    v250 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v247)) + v250 + 52) == v248) goto L_b142;
                        v250 = v250 + 96;
                    } while (v249 != v250);
                }
                sub_142ba0880(a1, ((struct s_1405e65f0_0 *)(v246 + 16)), 0, 1, 0);
            L_b142:
                if (v238 == v237) {
                    v241 = v237;
                    goto continue_b150;
                }
                v241 = v238 + 1;
                for (;;) {
                    v251 = (uint32_t)v241 == v237;
                    if ((uint32_t)v241 >= v237) {
                        if (v251) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v236)) + (uint64_t)((uint32_t)v241 >> 4) * 1552 + ((uint32_t)v241 & 0xf)))) goto continue_b150;
                    v241 = (uint32_t)v241 + 1;
                }
                v241 = v237;
            continue_b150:
                v244 = (uint64_t)((uint32_t)v241 >> 4) * 1552 + ((uint32_t)v241 & 0xf) * 96 + 16;
                v238 = v241;
            } while (v244 != v243);
        }
        v252 = a1->f0x297_8 & 0xfb;
        a1->f0x297_8 = v252;
        v209 = (v241 & 0xffffffffffffff00) | v252;
    }
    if (((uint8_t)v209 & 8) == 0) {
        return;
    }
    sub_142ba5610(((char *)((void *)a1)) + 600, v1);
    v253 = a1->f0x258_32;
    v255 = v253 << 4;
    v254 = (void *)a1->f0x260_64;
    if (v255 == 0) {
        v256 = 0;
    } else {
        v256 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v254)) + (uint64_t)(v256 >> 4) * 1552 + (v256 & 0xf)))) break;
            v257 = v256 + 1;
            if (v255 == v257) {
                v256 = v255;
                break;
            }
            v256 = v257;
        }
    }
    v258 = (uint64_t)(v253 & 0xfffffff) * 1552;
    v259 = (uint64_t)(v256 >> 4) * 1552 + (v256 & 0xf) * 96;
    if (v259 == v258) {
        a1->f0x297_8 = a1->f0x297_8 & 0xf7;
        return;
    }
    v260 = v258 + 16;
    v261 = v259 + 16;
    do {
        v262 = a1->f0xb4_32;
        v263 = v261 + (uint64_t)v254;
        if (v262 != 0) {
            v264 = (void *)a1->f0xb8_64;
            v265 = *(uint32_u *)v263;
            v266 = ((uint64_t)v262 << 5) + ((uint64_t)v262 << 6);
            v267 = 0;
            do {
                if (*(uint32_u *)(((char *)(v264)) + v267 + 52) == v265) goto L_b166;
                v267 = v267 + 96;
            } while (v266 != v267);
        }
        sub_142ba0880(a1, ((struct s_1405e65f0_0 *)(v263 + 16)), 0, 0, 1);
    L_b166:
        if (v256 == v255) {
            v268 = v255;
            goto continue_b174;
        }
        v268 = v256 + 1;
        for (;;) {
            v269 = v268 == v255;
            if (v268 >= v255) {
                if (v269) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v254)) + (uint64_t)(v268 >> 4) * 1552 + (v268 & 0xf)))) goto continue_b174;
            v268 = v268 + 1;
        }
        v268 = v255;
    continue_b174:
        v261 = (uint64_t)(v268 >> 4) * 1552 + (v268 & 0xf) * 96 + 16;
        v256 = v268;
    } while (v261 != v260);
    a1->f0x297_8 = a1->f0x297_8 & 0xf7;
    return;
}

int8_t sub_142b9be10(uint32_t a1, void *a2)
{
    uint64_t r10;
    uint64_t v1, v2, v5;
    void *v3;
    uint8_t v4, v6, v8;
    bool v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 56;
    v2 = 0;
    do {
        v3 = ((char *)(a2)) + v2;
        v4 = *(uint8_t *)(((char *)(v3)) + 41);
        v5 = (r10 & 0xffffffffffffff00) | v4;
        v6 = *(uint64_u *)(((char *)(v3)) + 48) != 0;
        v7 = (uint8_t)(v5 - 5) < 254;
        if (v4 == 5) {
            r10 = v5;
            goto continue_b5;
        }
        v8 = (*(uint8_t *)(((char *)(v3)) + 40) >> 4) & v6;
        r10 = (r10 & 0xffffffffffffff00) | v8;
        if ((v7 | v8) != 0 && *(uint8_t *)(*(uint64_u *)v3 + 26) == 3) {
            return 1;
        }
    continue_b5:
        v2 = v2 + 56;
    } while (v1 != v2);
    return 0;
}

void sub_142b9be70(struct s_142b9be70_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v11, v20, v21;
    uint64_t v2, v4, v6, v10, v13, v15, v19, v22, v24, v26, v30;
    int32_t v3, v12, v23;
    int64_t v5, v14, v25;
    uint128_t v7, v16, v27;
    uint32_t v8, v9, v17, v18, v28, v29;
    uint64_t local_a8;
    uint8_t local_a0[52];

    v1 = a1->f0x297_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 0x40) != 0) {
        v3 = a1->f0x94_32 - 1;
        if (v3 >= 0) {
            v4 = (uint64_t)(uint32_t)v3 * 96 + 67;
            v5 = (uint64_t)(uint32_t)v3 + 1;
            for (;;) {
                v6 = a1->f0x98_64 + v4;
                if (__builtin_expect(!!(*(uint8_t *)v6 == 1), 0)) {
                    v7 = *(uint128_t *)(v6 - 67);
                    v8 = *(uint32_u *)(v6 - 19);
                    v9 = *(uint32_u *)(g_14633b6ec + ((int64_t)*(int32_u *)(v6 - 7) << 4));
                    sub_1403e0ba0(*(uint32_u *)(v6 - 15), &local_a8);
                    v10 = local_a8;
                    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_a0)), 14);
                    *(uint64_u *)&local_a0[8] = v10;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[20] = v8;
                    *(uint8_t *)&local_a0[36] = 0;
                    *(uint32_u *)&local_a0[40] = v9;
                    *(uint64_u *)&local_a0[44] = 0;
                    *(uint64_u *)&local_a0[24] = v7;
                    *(uint32_u *)&local_a0[32] = (uint32_t)(v7 >> 64);
                    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_a0)));
                    ((void (*)(FD_ANYARGS))sub_14522bff0)(a1->f0xc0_64, local_a0,   &v2);
                    *(uint8_t *)v6 = 0;
                }
                if (v5 > 1) {
                    v4 = v4 - 96;
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | a1->f0x297_8;
        }
        v11 = (uint8_t)v2 & 0xbf;
        a1->f0x297_8 = v11;
        v2 = (v2 & 0xffffffffffffff00) | v11;
    }
    if ((int8_t)v2 <= -1) {
        v12 = a1->f0xa4_32 - 1;
        if (v12 >= 0) {
            v13 = (uint64_t)(uint32_t)v12 * 96 + 67;
            v14 = (uint64_t)(uint32_t)v12 + 1;
            for (;;) {
                v15 = a1->f0xa8_64 + v13;
                if (__builtin_expect(!!(*(uint8_t *)v15 == 1), 0)) {
                    v16 = *(uint128_t *)(v15 - 67);
                    v17 = *(uint32_u *)(v15 - 19);
                    v18 = *(uint32_u *)(g_14633b6ec + ((int64_t)*(int32_u *)(v15 - 7) << 4));
                    sub_1403e0ba0(*(uint32_u *)(v15 - 15), &local_a8);
                    v19 = local_a8;
                    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_a0)), 14);
                    *(uint64_u *)&local_a0[8] = v19;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[20] = v17;
                    *(uint8_t *)&local_a0[36] = 0;
                    *(uint32_u *)&local_a0[40] = v18;
                    *(uint64_u *)&local_a0[44] = 0;
                    *(uint64_u *)&local_a0[24] = v16;
                    *(uint32_u *)&local_a0[32] = (uint32_t)(v16 >> 64);
                    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_a0)));
                    ((void (*)(FD_ANYARGS))sub_14522bff0)(a1->f0xc0_64, local_a0,   &v2);
                    *(uint8_t *)v15 = 0;
                }
                if (v14 > 1) {
                    v13 = v13 - 96;
                    v14 = v14 - 1;
                } else {
                    break;
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | a1->f0x297_8;
        }
        v20 = (uint8_t)v2 & 0x7f;
        a1->f0x297_8 = v20;
        v2 = (v2 & 0xffffffffffffff00) | v20;
    }
    v21 = a1->f0x298_8;
    v22 = (v2 & 0xffffffffffffff00) | v21;
    if ((v21 & 1) == 0) {
        return;
    }
    v23 = a1->f0xb4_32 - 1;
    if (v23 < 0) {
        a1->f0x298_8 = (uint8_t)v22 & 0xfe;
        return;
    }
    v24 = (uint64_t)(uint32_t)v23 * 96 + 67;
    v25 = (uint64_t)(uint32_t)v23 + 1;
    for (;;) {
        v26 = a1->f0xb8_64 + v24;
        if (__builtin_expect(!!(*(uint8_t *)v26 == 1), 0)) {
            v27 = *(uint128_t *)(v26 - 67);
            v28 = *(uint32_u *)(v26 - 19);
            v29 = *(uint32_u *)(g_14633b6ec + ((int64_t)*(int32_u *)(v26 - 7) << 4));
            sub_1403e0ba0(*(uint32_u *)(v26 - 15), &local_a8);
            v30 = local_a8;
            sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_a0)), 14);
            *(uint64_u *)&local_a0[8] = v30;
            *(uint32_u *)&local_a0[16] = 0;
            *(uint32_u *)&local_a0[20] = v28;
            *(uint8_t *)&local_a0[36] = 0;
            *(uint32_u *)&local_a0[40] = v29;
            *(uint64_u *)&local_a0[44] = 0;
            *(uint64_u *)&local_a0[24] = v27;
            *(uint32_u *)&local_a0[32] = (uint32_t)(v27 >> 64);
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_a0)));
            ((void (*)(FD_ANYARGS))sub_14522bff0)(a1->f0xc0_64, local_a0,   &v22);
            *(uint8_t *)v26 = 0;
        }
        if (v25 > 1) {
            v24 = v24 - 96;
            v25 = v25 - 1;
        } else {
            break;
        }
    }
    v22 = (v22 & 0xffffffffffffff00) | a1->f0x298_8;
    a1->f0x298_8 = (uint8_t)v22 & 0xfe;
    return;
}

struct s_142b9c190_16 *sub_142b9c190(uint64_t a1, struct s_142b9c190_1 *a2)
{
    struct s_142b9c190_16 *v1;

    v1 = (struct s_142b9c190_16 *)a2->f0x40_64;
    v1->f0x206_8 = v1->f0x206_8 & 0x7f;
    return v1;
}

int32_t sub_142b9c1a0(struct class_14633bd40 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x160_32 = v1;
    return v1;
}

struct s_142b9c1b0_16 *sub_142b9c1b0(uint64_t a1, struct s_142b9c1b0_1 *a2)
{
    struct s_142b9c1b0_16 *v1;

    v1 = (struct s_142b9c1b0_16 *)a2->f0x40_64;
    v1->f0x60_64 = 0;
    return v1;
}

uint64_t sub_142b9c1c0(struct s_142b9c1c0_0 *a1, struct s_142b9c1c0_1 *a2)
{
    uint64_t rbp;
    struct s_142b9c1c0_32 *v1;
    void *v2, *v4, *v5, *v6, *v8, *v9, *v11, *v12, *v13, *v19;
    int64_t v3, v20;
    uint8_t v7, v10;
    int32_t v14, v15;
    uint64_t v16, v17, v18;
    uint8_t local_78[32];

    v1 = (struct s_142b9c1c0_32 *)sub_144daa1f0(((struct class_146636ac0 *)(a2->f0x40_64)));
    if ((int32_t)v1->f0x4_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = (void *)(v3 * 464 + v1->f0x8_64);
        sub_144f01cb0(v4, local_78);
        v5 = ((char *)(v2)) + 400;
        *(uint128_t *)v5 = v_fmin_x86_32x4(*(uint128_t *)local_78, *(uint128_u *)v5);
        v6 = ((char *)(v2)) + 416;
        *(uint128_t *)v6 = v_fmax_x86_32x4(*(uint128_t *)&local_78[16], *(uint128_u *)v6);
        if (*(uint8_t *)a1->f0x8_64 != 1 || (a2->f0x54_8 & 1) != 0) {
            if ((*(uint64_u *)(((char *)(v4)) + 128) == 0 || *(uint32_u *)(((char *)(v4)) + 136) == 0) && (*(uint8_t *)(((char *)(v4)) + 448) & 2) == 0) {
                sub_144ea4f30(*(uint32_u *)(((char *)(v4)) + 28), *(uint8_t *)(((char *)(v4)) + 32), 0.0f);
                v7 = 0;
            } else {
                v8 = ((char *)(v4)) + 28;
                if ((uint8_t)sub_14518b7e0(*(uint32_u *)v8, 1) == 0) {
                    sub_144ea4f30(*(uint32_u *)(((char *)(v4)) + 28), *(uint8_t *)(((char *)(v4)) + 32), 0.0f);
                    v7 = 0;
                } else {
                    v9 = ((char *)(v4)) + 32;
                    sub_144f9a2e0(((struct s_144f9a2e0_0 *)(local_78)), *(uint32_u *)v8, *(uint8_t *)v9);
                    if (*(uint64_u *)local_78 == 0) {
                        *(uint8_t *)&local_78[16] = 1;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                    } else {
                        sub_144299dd0(((struct s_144299dd0_0 *)(v4)), ((struct s_142b2c940_1 *)(local_78)));
                        v10 = *(uint8_t *)&local_78[16];
                        rbp = (rbp & 0xffffffffffffff00) | v10;
                        if (v10 == 0) {
                            v11 = ((char *)(v4)) + 448;
                            *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
                        }
                    }
                    sub_144ea4f30(*(uint32_u *)v8, *(uint8_t *)v9, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v4)) + 440) * 0.003921569f);
                    v12 = (void *)a1->f0x10_64;
                    *(uint32_u *)v12 = *(uint32_u *)v12 + (*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + 8) + 572) >> 3);
                    if (__builtin_expect(!!((uint8_t)rbp == 0), 0)) {
                        sub_142b9c3a0(*(uint32_u *)&local_78[24], *(uint32_u *)&local_78[28]);
                    }
                    sub_14556cf10(((struct s_14556cf10_0 *)(local_78)));
                    v7 = 1;
                }
            }
        } else {
            sub_144ea4f30(*(uint32_u *)(((char *)(v4)) + 28), *(uint8_t *)(((char *)(v4)) + 32), 0.0f);
            v7 = 0;
        }
        v13 = (void *)a1->f0x20_64;
        v14 = *(uint32_u *)(((char *)(v4)) + 28);
        v15 = *(uint32_u *)a1->f0x18_64;
        if (v15 != 0) {
            v16 = 0;
            while (v14 != *(uint32_u *)(((char *)(v13)) + (v16 << 2))) {
                v16 = v16 + 1;
                if (v15 == v16) {
                    v17 = v15;
                    goto L_b21;
                }
            }
            v18 = a1->f0x28_64 + (uint32_t)v16;
            *(uint8_t *)v18 = *(uint8_t *)v18 | v7;
            goto continue_b23;
        }
        v17 = 0;
    L_b21:
        *(uint32_u *)(((char *)(v13)) + (v17 << 2)) = v14;
        *(uint8_t *)(a1->f0x28_64 + v17) = v7;
        v19 = (void *)a1->f0x18_64;
        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
    continue_b23:
        v20 = (int32_t)v1->f0x4_32;
        v3 = v3 + 1;
    } while (v3 < v20);
    return v20;
}

void sub_142b9c3a0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144e3e2d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144f9a3a0(v1, a2, 0xffffffff); return;
}

void sub_142b9c3d0(struct s_142b9c3d0_0 *a1, struct s_142b9c3d0_1 *a2)
{
    sub_144f014e0(((struct s_144f014e0_0 *)(a2->f0x40_64)), ((struct s_140088aa0_1 *)(a1->f0x0_64 + 192)), ((void *)(a1->f0x8_64))); return;
}

void sub_142b9c3f0(struct s_142b9c3f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v18, v41, v46, v55;
    void *v2, *v3, *v12, *v19, *v22, *v26, *v29, *v32, *v33, *v35, *v47, *v50, *v51, *v54, *v57, *v60,
        *v63;
    struct s_142b9c3f0_0 *v4, *v64, *v65, *v69, *v70, *v77;
    int64_t v7, v10, v16, v17, v25, v40, v42, v43, v44, v45, v56;
    v256_t v13, v14, v20, v21, v23, v24, v27, v28, v30, v31, v34, v36, v38, v39, v48, v49, v52, v53, v58,
        v59, v61, v62, v66, v67, v71, v72, v73, v74, v75, v76;
    int8_t v15, v37, v68;
    uint16_t local_9c;
    uint8_t local_9a;
    uint8_t local_98[80];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2771), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142b9c950(((struct s_140095400_0 *)(local_98)), a1, a2);
                v3 = *(ptr_u *)local_98;
                v4 = ((struct s_142b9c3f0_0 *)(*(ptr_u *)&local_98[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_142b9c3f0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_142b9c3f0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2772) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xcf3cf3cf3cf3cf3d;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = v6 * 84 + (uint64_t)a1;
        v9 = v7 * 84 + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)((void *)a1)) + v11 * 84;
            v13 = *(v256_u *)v12;
            v14 = *(v256_u *)(((char *)(v12)) + 48);
            *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v12)) + 32);
            *(v256_u *)local_98 = v13;
            *(v256_u *)&local_98[48] = v14;
            v15 = *(uint8_t *)(((char *)(v12)) + 80);
            local_9a = *(uint8_t *)(((char *)(v12)) + 83);
            local_9c = *(uint16_u *)(((char *)(v12)) + 81);
            if (v10 > v7) {
                v16 = v11;
            } else {
                v17 = v11;
                do {
                    v18 = v17 << 1;
                    v16 = v18 + 1;
                    if (__builtin_expect(!!(*(int8_t *)(((char *)((void *)a1)) + v17 * 168 + 248) <= *(int8_t *)(((char *)((void *)a1)) + v16 * 84 + 80)), 0)) {
                        v16 = v18 + 2;
                    }
                    v19 = ((char *)((void *)a1)) + v16 * 84;
                    v20 = *(v256_u *)v19;
                    v21 = *(v256_u *)(((char *)(v19)) + 32);
                    v22 = ((char *)((void *)a1)) + v17 * 84;
                    *(v256_u *)(((char *)(v22)) + 52) = *(v256_u *)(((char *)(v19)) + 52);
                    *(v256_u *)(((char *)(v22)) + 32) = v21;
                    *(v256_u *)v22 = v20;
                    v17 = v16;
                } while (v17 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v16 == v7), 0)) {
                v23 = *(v256_u *)v8;
                v24 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v9 + 52) = *(v256_u *)(v8 + 52);
                *(v256_u *)(v9 + 32) = v24;
                *(v256_u *)v9 = v23;
                v16 = v6;
            }
            if (v16 >= v10) {
                for (;;) {
                    v25 = (v16 - 1) >> 1;
                    v26 = ((char *)((void *)a1)) + v25 * 84;
                    if (*(int8_t *)(((char *)(v26)) + 80) <= v15) break;
                    v27 = *(v256_u *)v26;
                    v28 = *(v256_u *)(((char *)(v26)) + 32);
                    v29 = ((char *)((void *)a1)) + v16 * 84;
                    *(v256_u *)(((char *)(v29)) + 52) = *(v256_u *)(((char *)(v26)) + 52);
                    *(v256_u *)(((char *)(v29)) + 32) = v28;
                    *(v256_u *)v29 = v27;
                    if (v25 < v10) {
                        v16 = v25;
                        break;
                    }
                    v16 = v25;
                }
            }
            v30 = *(v256_u *)local_98;
            v31 = *(v256_u *)&local_98[32];
            v32 = ((char *)((void *)a1)) + v16 * 84;
            *(v256_u *)(((char *)(v32)) + 48) = *(v256_u *)&local_98[48];
            *(v256_u *)(((char *)(v32)) + 32) = v31;
            *(v256_u *)v32 = v30;
            *(uint8_t *)(((char *)(v32)) + 80) = v15;
            *(uint16_u *)(((char *)(v32)) + 81) = local_9c;
            *(uint8_t *)(((char *)(v32)) + 83) = local_9a;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 85) {
            return;
        }
        for (;;) {
            v33 = ((char *)(a2)) - 84;
            v34 = *(v256_u *)v33;
            v35 = ((char *)(a2)) - 52;
            v36 = *(v256_u *)(((char *)(a2)) - 36);
            *(v256_u *)&local_98[32] = *(v256_u *)v35;
            *(v256_u *)local_98 = v34;
            *(v256_u *)&local_98[48] = v36;
            v37 = *(uint8_t *)(((char *)(a2)) - 4);
            local_9a = *(uint8_t *)(((char *)(a2)) - 1);
            local_9c = *(uint16_u *)(((char *)(a2)) - 3);
            v38 = *(v256_u *)a1;
            v39 = *(v256_u *)(((char *)((void *)a1)) + 32);
            *(v256_u *)(((char *)(a2)) - 32) = *(v256_u *)(((char *)((void *)a1)) + 52);
            *(v256_u *)v33 = v38;
            *(v256_u *)v35 = v39;
            v40 = (uint64_t)v33 - (uint64_t)a1;
            v41 = (v40 >> 2) * -3513665537849438403;
            v42 = v41 - 1;
            v43 = v42 >> 1;
            if (v43 < 1) {
                v44 = 0;
            } else {
                v45 = 0;
                do {
                    v46 = v45 << 1;
                    v44 = v46 + 1;
                    if (*(int8_t *)(((char *)((void *)a1)) + v45 * 168 + 248) <= *(int8_t *)(((char *)((void *)a1)) + v44 * 84 + 80)) {
                        v44 = v46 + 2;
                    }
                    v47 = ((char *)((void *)a1)) + v44 * 84;
                    v48 = *(v256_u *)v47;
                    v49 = *(v256_u *)(((char *)(v47)) + 32);
                    v50 = ((char *)((void *)a1)) + v45 * 84;
                    *(v256_u *)(((char *)(v50)) + 52) = *(v256_u *)(((char *)(v47)) + 52);
                    *(v256_u *)(((char *)(v50)) + 32) = v49;
                    *(v256_u *)v50 = v48;
                    v45 = v44;
                } while (v45 < v43);
            }
            if (((uint8_t)v41 & 1) == 0 && v44 == v43) {
                v51 = ((char *)((void *)a1)) + v42 * 84;
                v52 = *(v256_u *)v51;
                v53 = *(v256_u *)(((char *)(v51)) + 32);
                v54 = ((char *)((void *)a1)) + v43 * 84;
                *(v256_u *)(((char *)(v54)) + 52) = *(v256_u *)(((char *)(v51)) + 52);
                *(v256_u *)(((char *)(v54)) + 32) = v53;
                *(v256_u *)v54 = v52;
                v44 = v42;
            }
            if (v44 < 1) goto continue_b47;
            for (;;) {
                v55 = v44 - 1;
                v56 = v55 >> 1;
                v57 = ((char *)((void *)a1)) + v56 * 84;
                if (*(int8_t *)(((char *)(v57)) + 80) <= v37) break;
                v58 = *(v256_u *)v57;
                v59 = *(v256_u *)(((char *)(v57)) + 32);
                v60 = ((char *)((void *)a1)) + v44 * 84;
                *(v256_u *)(((char *)(v60)) + 52) = *(v256_u *)(((char *)(v57)) + 52);
                *(v256_u *)(((char *)(v60)) + 32) = v59;
                *(v256_u *)v60 = v58;
                if (v55 <= 1) {
                    v44 = 0;
                    break;
                }
                v44 = v56;
            }
        continue_b47:
            v61 = *(v256_u *)local_98;
            v62 = *(v256_u *)&local_98[32];
            v63 = ((char *)((void *)a1)) + v44 * 84;
            *(v256_u *)(((char *)(v63)) + 48) = *(v256_u *)&local_98[48];
            *(v256_u *)(((char *)(v63)) + 32) = v62;
            *(v256_u *)v63 = v61;
            *(uint8_t *)(((char *)(v63)) + 80) = v37;
            *(uint16_u *)(((char *)(v63)) + 81) = local_9c;
            *(uint8_t *)(((char *)(v63)) + 83) = local_9a;
            if (v40 <= 84) {
                return;
            }
            a2 = v33;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v64 = ((struct s_142b9c3f0_0 *)(((char *)((void *)a1)) + 84));
    if (v64 == a2) {
        return;
    }
    v65 = a1;
    do {
        v66 = *(v256_u *)v64;
        v67 = *(v256_u *)(((char *)((void *)v64)) + 48);
        *(v256_u *)&local_98[32] = *(v256_u *)(((char *)((void *)v64)) + 32);
        *(v256_u *)local_98 = v66;
        *(v256_u *)&local_98[48] = v67;
        v68 = v65->f0xa4_8;
        local_9a = v65->f0xa7_8;
        local_9c = v65->f0xa5_16;
        if (v68 <= (int8_t)a1->f0x50_8) {
            if (v68 <= *(int8_t *)(((char *)((void *)v64)) - 4)) {
                v69 = v64;
            } else {
                v70 = v64;
                for (;;) {
                    v69 = ((struct s_142b9c3f0_0 *)(((char *)((void *)v70)) - 84));
                    v71 = *(v256_u *)v69;
                    v72 = *(v256_u *)(((char *)((void *)v70)) - 52);
                    *(v256_u *)(((char *)((void *)v70)) + 52) = *(v256_u *)(((char *)((void *)v70)) - 32);
                    *(v256_u *)(((char *)((void *)v70)) + 32) = v72;
                    *(v256_u *)v70 = v71;
                    if (v68 > *(int8_t *)(((char *)((void *)v70)) - 88)) {
                        v70 = v69;
                    } else {
                        break;
                    }
                }
            }
            v73 = *(v256_u *)local_98;
            v74 = *(v256_u *)&local_98[32];
            *(v256_u *)(((char *)((void *)v69)) + 48) = *(v256_u *)&local_98[48];
            *(v256_u *)(((char *)((void *)v69)) + 32) = v74;
            *(v256_u *)v69 = v73;
        } else {
            sub_140301860(a1, v64, ((char *)((void *)v65)) + 168);
            v75 = *(v256_u *)local_98;
            v76 = *(v256_u *)&local_98[32];
            *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)&local_98[48];
            *(v256_u *)(((char *)((void *)a1)) + 32) = v76;
            *(v256_u *)a1 = v75;
            v69 = a1;
        }
        v69->f0x50_8 = v68;
        v69->f0x51_16 = local_9c;
        v69->f0x53_8 = local_9a;
        v77 = ((struct s_142b9c3f0_0 *)(((char *)((void *)v64)) + 84));
        v65 = v64;
        v64 = v77;
    } while (v64 != a2);
    return;
}

void sub_142b9c950(struct s_142b9c950_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v34, v35, v39, v69, v70;
    void *v3, *v4, *v6, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v30, *v32, *v36, *v37, *v40,
        *v43, *v45, *v47, *v49, *v52, *v54, *v56, *v58, *v63, *v65, *v67, *v71, *v72, *v75, *v77, *v79,
        *v81, *v84, *v86, *v88, *v90, *v95, *v97, *v99, *v100, *v102, *v103, *v106, *v108, *v110, *v112,
        *v115, *v117, *v119, *v121, *v127, *v129, *v134, *v136, *v138, *v140, *v143, *v145, *v147, *v149,
        *v154, *v156, *v158, *v159, *v160, *v164, *v166, *v168, *v170, *v173, *v175, *v177, *v179, *v181,
        *v183, *v186, *v188, *v190, *v192, *v195, *v197, *v199, *v201, *v203, *v205, *v207, *v209, *v211,
        *v214, *v216, *v217, *v219, *v221, *v224, *v226, *v228, *v230;
    uint8_t v5, v7, v38, v41, v68, v73, v101, v104, v123, v131, v132, v161, v162, v172, v174;
    v256_t v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v27, v28, v29, v31, v33, v42, v44, v46, v48,
        v50, v51, v53, v55, v57, v59, v60, v61, v62, v64, v66, v74, v76, v78, v80, v82, v83, v85, v87,
        v89, v91, v92, v93, v94, v96, v98, v105, v107, v109, v111, v113, v114, v116, v118, v120, v122,
        v124, v125, v126, v128, v130, v133, v135, v137, v139, v141, v142, v144, v146, v148, v150, v151,
        v152, v153, v155, v157, v163, v165, v167, v169, v171, v176, v178, v180, v182, v184, v185, v187,
        v189, v191, v193, v194, v196, v198, v200, v202, v204, v206, v208, v210, v212, v213, v215, v218,
        v220, v222, v223, v225, v227, v229, v231;
    uint8_t local_68[52];

    v1 = (uint64_t)a3 - 84;
    v2 = v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -3513665537849438403) >> 1) * 84;
    if ((int64_t)v2 < 3361) {
        v4 = ((char *)(v3)) + 80;
        v5 = *(uint8_t *)v4;
        v6 = ((char *)(a2)) + 80;
        if (v5 <= *(int8_t *)v6) {
            v7 = v5;
        } else {
            v8 = *(v256_u *)v3;
            v9 = ((char *)(v3)) + 32;
            v10 = *(v256_u *)v9;
            v11 = ((char *)(v3)) + 52;
            *(v256_u *)&local_68[20] = *(v256_u *)v11;
            *(v256_u *)local_68 = v10;
            v12 = *(v256_u *)a2;
            v13 = ((char *)(a2)) + 32;
            v14 = *(v256_u *)v13;
            v15 = ((char *)(a2)) + 52;
            *(v256_u *)v11 = *(v256_u *)v15;
            *(v256_u *)v9 = v14;
            *(v256_u *)v3 = v12;
            v16 = *(v256_u *)&local_68[20];
            *(v256_u *)v13 = *(v256_u *)local_68;
            *(v256_u *)v15 = v16;
            *(v256_u *)a2 = v8;
            v7 = *(uint8_t *)v4;
        }
        if (*(int8_t *)(((char *)(a3)) - 4) <= v7) {
            v17 = v3;
        } else {
            v18 = *(v256_u *)v1;
            v19 = ((char *)(a3)) - 52;
            v20 = *(v256_u *)v19;
            v21 = ((char *)(a3)) - 32;
            *(v256_u *)&local_68[20] = *(v256_u *)v21;
            *(v256_u *)local_68 = v20;
            v22 = *(v256_u *)v3;
            v23 = ((char *)(v3)) + 32;
            v24 = *(v256_u *)v23;
            v25 = ((char *)(v3)) + 52;
            *(v256_u *)v21 = *(v256_u *)v25;
            *(v256_u *)v19 = v24;
            *(v256_u *)v1 = v22;
            v26 = *(v256_u *)&local_68[20];
            *(v256_u *)v23 = *(v256_u *)local_68;
            *(v256_u *)v25 = v26;
            *(v256_u *)v3 = v18;
            if (*(int8_t *)v4 <= *(int8_t *)v6) {
                v17 = v3;
            } else {
                v27 = *(v256_u *)v3;
                v28 = *(v256_u *)v23;
                *(v256_u *)&local_68[20] = *(v256_u *)v25;
                *(v256_u *)local_68 = v28;
                v29 = *(v256_u *)a2;
                v30 = ((char *)(a2)) + 32;
                v31 = *(v256_u *)v30;
                v32 = ((char *)(a2)) + 52;
                *(v256_u *)v25 = *(v256_u *)v32;
                *(v256_u *)v23 = v31;
                *(v256_u *)v3 = v29;
                v33 = *(v256_u *)&local_68[20];
                *(v256_u *)v30 = *(v256_u *)local_68;
                *(v256_u *)v32 = v33;
                *(v256_u *)a2 = v27;
                v17 = v3;
            }
        }
    } else {
        v34 = ((v2 >> 2) * 0xcf3cf3cf3cf3cf3d + 1) >> 3;
        v35 = v34 * 84;
        v36 = ((char *)(a2)) + v35;
        v37 = ((char *)(v36)) + 80;
        v38 = *(uint8_t *)v37;
        v39 = v34 * 168 + (uint64_t)a2;
        v40 = ((char *)(a2)) + 80;
        if (v38 <= *(int8_t *)v40) {
            v41 = v38;
        } else {
            v42 = *(v256_u *)v36;
            v43 = ((char *)(v36)) + 32;
            v44 = *(v256_u *)v43;
            v45 = ((char *)(v36)) + 52;
            *(v256_u *)&local_68[20] = *(v256_u *)v45;
            *(v256_u *)local_68 = v44;
            v46 = *(v256_u *)a2;
            v47 = ((char *)(a2)) + 32;
            v48 = *(v256_u *)v47;
            v49 = ((char *)(a2)) + 52;
            *(v256_u *)v45 = *(v256_u *)v49;
            *(v256_u *)v43 = v48;
            *(v256_u *)v36 = v46;
            v50 = *(v256_u *)&local_68[20];
            *(v256_u *)v47 = *(v256_u *)local_68;
            *(v256_u *)v49 = v50;
            *(v256_u *)a2 = v42;
            v41 = *(uint8_t *)v37;
        }
        if (*(int8_t *)(v39 + 80) > v41) {
            v51 = *(v256_u *)v39;
            v52 = (void *)(v39 + 32);
            v53 = *(v256_u *)v52;
            v54 = (void *)(v39 + 52);
            *(v256_u *)&local_68[20] = *(v256_u *)v54;
            *(v256_u *)local_68 = v53;
            v55 = *(v256_u *)v36;
            v56 = ((char *)(v36)) + 32;
            v57 = *(v256_u *)v56;
            v58 = ((char *)(v36)) + 52;
            *(v256_u *)v54 = *(v256_u *)v58;
            *(v256_u *)v52 = v57;
            *(v256_u *)v39 = v55;
            v59 = *(v256_u *)&local_68[20];
            *(v256_u *)v56 = *(v256_u *)local_68;
            *(v256_u *)v58 = v59;
            *(v256_u *)v36 = v51;
            if (*(int8_t *)v37 > *(int8_t *)v40) {
                v60 = *(v256_u *)v36;
                v61 = *(v256_u *)v56;
                *(v256_u *)&local_68[20] = *(v256_u *)v58;
                *(v256_u *)local_68 = v61;
                v62 = *(v256_u *)a2;
                v63 = ((char *)(a2)) + 32;
                v64 = *(v256_u *)v63;
                v65 = ((char *)(a2)) + 52;
                *(v256_u *)v58 = *(v256_u *)v65;
                *(v256_u *)v56 = v64;
                *(v256_u *)v36 = v62;
                v66 = *(v256_u *)&local_68[20];
                *(v256_u *)v63 = *(v256_u *)local_68;
                *(v256_u *)v65 = v66;
                *(v256_u *)a2 = v60;
            }
        }
        v67 = ((char *)(v3)) + 80;
        v68 = *(uint8_t *)v67;
        v69 = v35 + (uint64_t)v3;
        v70 = v34 * 0xffffffffffffffac;
        v71 = ((char *)(v3)) + v70;
        v72 = ((char *)(v71)) + 80;
        if (v68 <= *(int8_t *)v72) {
            v73 = v68;
        } else {
            v74 = *(v256_u *)v3;
            v75 = ((char *)(v3)) + 32;
            v76 = *(v256_u *)v75;
            v77 = ((char *)(v3)) + 52;
            *(v256_u *)&local_68[20] = *(v256_u *)v77;
            *(v256_u *)local_68 = v76;
            v78 = *(v256_u *)v71;
            v79 = ((char *)(v71)) + 32;
            v80 = *(v256_u *)v79;
            v81 = ((char *)(v71)) + 52;
            *(v256_u *)v77 = *(v256_u *)v81;
            *(v256_u *)v75 = v80;
            *(v256_u *)v3 = v78;
            v82 = *(v256_u *)&local_68[20];
            *(v256_u *)v79 = *(v256_u *)local_68;
            *(v256_u *)v81 = v82;
            *(v256_u *)v71 = v74;
            v73 = *(uint8_t *)v67;
        }
        if (*(int8_t *)(v69 + 80) > v73) {
            v83 = *(v256_u *)v69;
            v84 = (void *)(v69 + 32);
            v85 = *(v256_u *)v84;
            v86 = (void *)(v69 + 52);
            *(v256_u *)&local_68[20] = *(v256_u *)v86;
            *(v256_u *)local_68 = v85;
            v87 = *(v256_u *)v3;
            v88 = ((char *)(v3)) + 32;
            v89 = *(v256_u *)v88;
            v90 = ((char *)(v3)) + 52;
            *(v256_u *)v86 = *(v256_u *)v90;
            *(v256_u *)v84 = v89;
            *(v256_u *)v69 = v87;
            v91 = *(v256_u *)&local_68[20];
            *(v256_u *)v88 = *(v256_u *)local_68;
            *(v256_u *)v90 = v91;
            *(v256_u *)v3 = v83;
            if (*(int8_t *)v67 > *(int8_t *)v72) {
                v92 = *(v256_u *)v3;
                v93 = *(v256_u *)v88;
                *(v256_u *)&local_68[20] = *(v256_u *)v90;
                *(v256_u *)local_68 = v93;
                v94 = *(v256_u *)v71;
                v95 = ((char *)(v71)) + 32;
                v96 = *(v256_u *)v95;
                v97 = ((char *)(v71)) + 52;
                *(v256_u *)v90 = *(v256_u *)v97;
                *(v256_u *)v88 = v96;
                *(v256_u *)v3 = v94;
                v98 = *(v256_u *)&local_68[20];
                *(v256_u *)v95 = *(v256_u *)local_68;
                *(v256_u *)v97 = v98;
                *(v256_u *)v71 = v92;
            }
        }
        v99 = (void *)(v1 + v70);
        v100 = ((char *)(v99)) + 80;
        v101 = *(uint8_t *)v100;
        v102 = (void *)(v1 + v34 * 0xffffffffffffff58);
        v103 = ((char *)(v102)) + 80;
        if (v101 <= *(int8_t *)v103) {
            v104 = v101;
        } else {
            v105 = *(v256_u *)v99;
            v106 = ((char *)(v99)) + 32;
            v107 = *(v256_u *)v106;
            v108 = ((char *)(v99)) + 52;
            *(v256_u *)&local_68[20] = *(v256_u *)v108;
            *(v256_u *)local_68 = v107;
            v109 = *(v256_u *)v102;
            v110 = ((char *)(v102)) + 32;
            v111 = *(v256_u *)v110;
            v112 = ((char *)(v102)) + 52;
            *(v256_u *)v108 = *(v256_u *)v112;
            *(v256_u *)v106 = v111;
            *(v256_u *)v99 = v109;
            v113 = *(v256_u *)&local_68[20];
            *(v256_u *)v110 = *(v256_u *)local_68;
            *(v256_u *)v112 = v113;
            *(v256_u *)v102 = v105;
            v104 = *(uint8_t *)v100;
        }
        if (*(int8_t *)(((char *)(a3)) - 4) > v104) {
            v114 = *(v256_u *)v1;
            v115 = ((char *)(a3)) - 52;
            v116 = *(v256_u *)v115;
            v117 = ((char *)(a3)) - 32;
            *(v256_u *)&local_68[20] = *(v256_u *)v117;
            *(v256_u *)local_68 = v116;
            v118 = *(v256_u *)v99;
            v119 = ((char *)(v99)) + 32;
            v120 = *(v256_u *)v119;
            v121 = ((char *)(v99)) + 52;
            *(v256_u *)v117 = *(v256_u *)v121;
            *(v256_u *)v115 = v120;
            *(v256_u *)v1 = v118;
            v122 = *(v256_u *)&local_68[20];
            *(v256_u *)v119 = *(v256_u *)local_68;
            *(v256_u *)v121 = v122;
            *(v256_u *)v99 = v114;
            v123 = *(uint8_t *)v100;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v123;
            if (v123 > *(int8_t *)v103) {
                v124 = *(v256_u *)v99;
                v125 = *(v256_u *)v119;
                *(v256_u *)&local_68[20] = *(v256_u *)v121;
                *(v256_u *)local_68 = v125;
                v126 = *(v256_u *)v102;
                v127 = ((char *)(v102)) + 32;
                v128 = *(v256_u *)v127;
                v129 = ((char *)(v102)) + 52;
                *(v256_u *)v121 = *(v256_u *)v129;
                *(v256_u *)v119 = v128;
                *(v256_u *)v99 = v126;
                v130 = *(v256_u *)&local_68[20];
                *(v256_u *)v127 = *(v256_u *)local_68;
                *(v256_u *)v129 = v130;
                *(v256_u *)v102 = v124;
            }
        }
        v131 = *(uint8_t *)v67;
        if (v131 <= *(int8_t *)v37) {
            v132 = v131;
        } else {
            v133 = *(v256_u *)v3;
            v134 = ((char *)(v3)) + 32;
            v135 = *(v256_u *)v134;
            v136 = ((char *)(v3)) + 52;
            *(v256_u *)&local_68[20] = *(v256_u *)v136;
            *(v256_u *)local_68 = v135;
            v137 = *(v256_u *)v36;
            v138 = ((char *)(v36)) + 32;
            v139 = *(v256_u *)v138;
            v140 = ((char *)(v36)) + 52;
            *(v256_u *)v136 = *(v256_u *)v140;
            *(v256_u *)v134 = v139;
            *(v256_u *)v3 = v137;
            v141 = *(v256_u *)&local_68[20];
            *(v256_u *)v138 = *(v256_u *)local_68;
            *(v256_u *)v140 = v141;
            *(v256_u *)v36 = v133;
            v132 = *(uint8_t *)v67;
        }
        if (*(int8_t *)v100 <= v132) {
            v17 = v3;
        } else {
            v142 = *(v256_u *)v99;
            v143 = ((char *)(v99)) + 32;
            v144 = *(v256_u *)v143;
            v145 = ((char *)(v99)) + 52;
            *(v256_u *)&local_68[20] = *(v256_u *)v145;
            *(v256_u *)local_68 = v144;
            v146 = *(v256_u *)v3;
            v147 = ((char *)(v3)) + 32;
            v148 = *(v256_u *)v147;
            v149 = ((char *)(v3)) + 52;
            *(v256_u *)v145 = *(v256_u *)v149;
            *(v256_u *)v143 = v148;
            *(v256_u *)v99 = v146;
            v150 = *(v256_u *)&local_68[20];
            *(v256_u *)v149 = v150;
            *(v256_u *)v147 = *(v256_u *)local_68;
            *(v256_u *)v3 = v142;
            if (*(int8_t *)v67 <= *(int8_t *)v37) {
                v17 = v3;
            } else {
                v151 = *(v256_u *)v3;
                v152 = *(v256_u *)v147;
                *(v256_u *)&local_68[20] = *(v256_u *)v149;
                *(v256_u *)local_68 = v152;
                v153 = *(v256_u *)v36;
                v154 = ((char *)(v36)) + 32;
                v155 = *(v256_u *)v154;
                v156 = ((char *)(v36)) + 52;
                *(v256_u *)v149 = *(v256_u *)v156;
                *(v256_u *)v147 = v155;
                *(v256_u *)v3 = v153;
                v157 = *(v256_u *)&local_68[20];
                *(v256_u *)v154 = *(v256_u *)local_68;
                *(v256_u *)v156 = v157;
                *(v256_u *)v36 = v151;
                v17 = v3;
            }
        }
    }
    while ((uint64_t)v17 > (uint64_t)a2) {
        if (*(uint8_t *)(((char *)(v17)) + 80) != *(uint8_t *)(((char *)(v17)) - 4)) break;
        v17 = ((char *)(v17)) - 84;
    }
    v158 = ((char *)(v3)) + 84;
    while ((uint64_t)v158 < (uint64_t)a3) {
        if (*(uint8_t *)(((char *)(v17)) + 80) != *(uint8_t *)(((char *)(v158)) + 80)) break;
        v158 = ((char *)(v158)) + 84;
    }
    v159 = v158;
    v160 = v17;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v158 < (uint64_t)a3), 0)) {
            v161 = *(uint8_t *)(((char *)(v17)) + 80);
            v162 = *(uint8_t *)(((char *)(v158)) + 80);
            if (v161 <= v162) {
                if (v161 < v162) goto L_142b9d103;
                if (v158 != v159) {
                    v163 = *(v256_u *)v159;
                    v164 = ((char *)(v159)) + 32;
                    v165 = *(v256_u *)v164;
                    v166 = ((char *)(v159)) + 52;
                    *(v256_u *)&local_68[20] = *(v256_u *)v166;
                    v167 = *(v256_u *)v158;
                    *(v256_u *)local_68 = v165;
                    v168 = ((char *)(v158)) + 32;
                    v169 = *(v256_u *)v168;
                    v170 = ((char *)(v158)) + 52;
                    *(v256_u *)v166 = *(v256_u *)v170;
                    *(v256_u *)v164 = v169;
                    *(v256_u *)v159 = v167;
                    v171 = *(v256_u *)&local_68[20];
                    *(v256_u *)v168 = *(v256_u *)local_68;
                    *(v256_u *)v170 = v171;
                    *(v256_u *)v158 = v163;
                }
                v159 = ((char *)(v159)) + 84;
            }
            v158 = ((char *)(v158)) + 84;
            continue;
        }
    L_142b9d103:
        if ((uint64_t)v160 > (uint64_t)a2) {
            for (;;) {
                v172 = *(uint8_t *)(((char *)(v17)) + 80);
                v173 = ((char *)(v160)) - 84;
                v174 = *(uint8_t *)(((char *)(v160)) - 4);
                if (v174 <= v172) {
                    if (v174 < v172) break;
                    v175 = ((char *)(v17)) - 84;
                    if (v160 == v17) {
                        v17 = v175;
                    } else {
                        v176 = *(v256_u *)v175;
                        v177 = ((char *)(v17)) - 52;
                        v178 = *(v256_u *)v177;
                        v179 = ((char *)(v17)) - 32;
                        *(v256_u *)&local_68[20] = *(v256_u *)v179;
                        *(v256_u *)local_68 = v178;
                        v180 = *(v256_u *)v173;
                        v181 = ((char *)(v160)) - 52;
                        v182 = *(v256_u *)v181;
                        v183 = ((char *)(v160)) - 32;
                        *(v256_u *)v179 = *(v256_u *)v183;
                        *(v256_u *)v177 = v182;
                        *(v256_u *)v175 = v180;
                        v184 = *(v256_u *)&local_68[20];
                        *(v256_u *)v181 = *(v256_u *)local_68;
                        *(v256_u *)v183 = v184;
                        *(v256_u *)v173 = v176;
                        v17 = v175;
                    }
                }
                if ((uint64_t)v173 <= (uint64_t)a2) goto L_b49;
                v160 = v173;
            }
        }
        v173 = v160;
    L_b49:
        if (v158 == a3 && v173 == a2) {
            a1->f0x0_64 = (uint64_t)v17;
            a1->f0x8_64 = (uint64_t)v159;
            return;
        }
        if (v173 == a2) {
            if (v159 != v158) {
                v185 = *(v256_u *)v17;
                v186 = ((char *)(v17)) + 32;
                v187 = *(v256_u *)v186;
                v188 = ((char *)(v17)) + 52;
                *(v256_u *)&local_68[20] = *(v256_u *)v188;
                *(v256_u *)local_68 = v187;
                v189 = *(v256_u *)v159;
                v190 = ((char *)(v159)) + 32;
                v191 = *(v256_u *)v190;
                v192 = ((char *)(v159)) + 52;
                *(v256_u *)v186 = v191;
                *(v256_u *)v188 = *(v256_u *)v192;
                *(v256_u *)v17 = v189;
                v193 = *(v256_u *)&local_68[20];
                *(v256_u *)v190 = *(v256_u *)local_68;
                *(v256_u *)v192 = v193;
                *(v256_u *)v159 = v185;
            }
            v194 = *(v256_u *)v17;
            v195 = ((char *)(v17)) + 32;
            v196 = *(v256_u *)v195;
            v197 = ((char *)(v17)) + 52;
            *(v256_u *)&local_68[20] = *(v256_u *)v197;
            v198 = *(v256_u *)v158;
            *(v256_u *)local_68 = v196;
            v199 = ((char *)(v158)) + 32;
            v200 = *(v256_u *)v199;
            v201 = ((char *)(v158)) + 52;
            *(v256_u *)v197 = *(v256_u *)v201;
            *(v256_u *)v195 = v200;
            *(v256_u *)v17 = v198;
            v202 = *(v256_u *)&local_68[20];
            *(v256_u *)v199 = *(v256_u *)local_68;
            *(v256_u *)v201 = v202;
            *(v256_u *)v158 = v194;
            v158 = ((char *)(v158)) + 84;
            v17 = ((char *)(v17)) + 84;
            v159 = ((char *)(v159)) + 84;
            v160 = a2;
        } else {
            v160 = ((char *)(v173)) - 84;
            if (v158 == a3) {
                v203 = ((char *)(v17)) - 84;
                if (v173 != v17) {
                    v204 = *(v256_u *)v160;
                    v205 = ((char *)(v173)) - 52;
                    v206 = *(v256_u *)v205;
                    v207 = ((char *)(v173)) - 32;
                    *(v256_u *)&local_68[20] = *(v256_u *)v207;
                    *(v256_u *)local_68 = v206;
                    v208 = *(v256_u *)v203;
                    v209 = ((char *)(v17)) - 52;
                    v210 = *(v256_u *)v209;
                    v211 = ((char *)(v17)) - 32;
                    *(v256_u *)v207 = *(v256_u *)v211;
                    *(v256_u *)v205 = v210;
                    *(v256_u *)v160 = v208;
                    v212 = *(v256_u *)&local_68[20];
                    *(v256_u *)v209 = *(v256_u *)local_68;
                    *(v256_u *)v211 = v212;
                    *(v256_u *)v203 = v204;
                }
                v213 = *(v256_u *)v203;
                v214 = ((char *)(v17)) - 52;
                v215 = *(v256_u *)v214;
                v216 = ((char *)(v17)) - 32;
                *(v256_u *)&local_68[20] = *(v256_u *)v216;
                *(v256_u *)local_68 = v215;
                v217 = ((char *)(v159)) - 84;
                v218 = *(v256_u *)v217;
                v219 = ((char *)(v159)) - 52;
                v220 = *(v256_u *)v219;
                v221 = ((char *)(v159)) - 32;
                *(v256_u *)v216 = *(v256_u *)v221;
                *(v256_u *)v214 = v220;
                *(v256_u *)v203 = v218;
                v222 = *(v256_u *)local_68;
                *(v256_u *)v221 = *(v256_u *)&local_68[20];
                *(v256_u *)v219 = v222;
                *(v256_u *)v217 = v213;
                v17 = v203;
                v159 = v217;
            } else {
                v223 = *(v256_u *)v158;
                v224 = ((char *)(v158)) + 32;
                v225 = *(v256_u *)v224;
                v226 = ((char *)(v158)) + 52;
                *(v256_u *)&local_68[20] = *(v256_u *)v226;
                *(v256_u *)local_68 = v225;
                v227 = *(v256_u *)v160;
                v228 = ((char *)(v173)) - 52;
                v229 = *(v256_u *)v228;
                v230 = ((char *)(v173)) - 32;
                *(v256_u *)v226 = *(v256_u *)v230;
                *(v256_u *)v224 = v229;
                *(v256_u *)v158 = v227;
                v231 = *(v256_u *)&local_68[20];
                *(v256_u *)v228 = *(v256_u *)local_68;
                *(v256_u *)v230 = v231;
                *(v256_u *)v160 = v223;
                v158 = ((char *)(v158)) + 84;
            }
        }
    }
}

uint64_t sub_142b9d400(void *a1, struct s_142b9d400_1 *a2)
{
    struct s_142b9d400_32 *v1;
    int32_t v2;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = (struct s_142b9d400_32 *)sub_14013e190(a2->f0x40_64);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (int64_t)v2 * 208;
    do {
        v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 37) & 4) != 0), 1)) {
            v5 = *(ptr_u *)a1;
            v1 = (struct s_142b9d400_32 *)sub_1401ec990(v3);
            *(uint128_t *)v5 = v_fmin_x86_32x4(*(uint128_t *)v1, *(uint128_u *)v5);
            v6 = ((char *)(v5)) + 16;
            *(uint128_t *)v6 = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v1)) + 16), *(uint128_u *)v6);
        }
        v3 = ((char *)(v3)) + 208;
        v4 = v4 - 208;
    } while (v4 != 0);
    return (uint64_t)v1;
}

void *sub_142b9d480(uint32_t a1, struct s_142b9d480_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t r10;
    uint64_t v1, v3;
    uint8_t v2, v4, v6;
    bool v5;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = (uint64_t)a1 * 56;
    if (a4 == 0) {
        for (;;) {
            if (a2->f0x18_64 == a3) {
                return (void *)a2;
            }
            if (v1 == 56) {
                a2 = NULL;
                return (void *)a2;
            }
            a2 = ((struct s_1403e0bc0_32 *)(((char *)((void *)a2)) + 56));
            v1 = v1 - 56;
        }
    }
    do {
        if (a2->f0x18_64 != a3) goto continue_b5;
        v2 = a2->f0x29_8;
        v3 = (r10 & 0xffffffffffffff00) | v2;
        v4 = a2->f0x30_64 != 0;
        v5 = (uint8_t)(v3 - 5) < 254;
        if (v2 == 5) {
            r10 = v3;
        } else {
            v6 = (a2->f0x28_8 >> 4) & v4;
            if ((v5 | v6) != 0) {
                return (void *)a2;
            }
            r10 = (r10 & 0xffffffffffffff00) | v6;
        }
    continue_b5:
        a2 = ((struct s_1403e0bc0_32 *)(((char *)((void *)a2)) + 56));
        v1 = v1 - 56;
    } while (v1 != 0);
    a2 = NULL;
    return (void *)a2;
}

void *sub_142b9d4f0(struct s_142b9d4f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v11;
    uint64_t v4, v5, v12;
    struct s_142b9d4f0_32 *v7;
    struct s_142b9d4f0_33 *v8;
    struct s_142b9d4f0_34 *v9;
    int32_t v10;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x68_64;
    v4 = (uint64_t)v1 * 56;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (*(uint64_u *)(((char *)(v6)) + 24) != a2) goto continue_b6;
        v7 = ((struct s_14000bb40_32 *)(*(ptr_u *)v6));
        if (v7->f0x1a_8 != 2) goto continue_b6;
        v8 = (struct s_142b9d4f0_33 *)sub_140695b10(v2, 255, *(uint32_u *)(((char *)(v6)) + 20));
        if (v8 == NULL) {
            v8 = (struct s_142b9d4f0_33 *)sub_140695b10(v2, 255, 0x7d8f3db3);
            if (v8 == NULL) goto continue_b6;
        }
        v9 = (struct s_142b9d4f0_34 *)((struct class_146636ac0 *)((struct class_146636ac0 *)v8->f0x40_64))->vf24();
        v10 = v9->f0x4_32;
        if (v10 == 0) {
            return NULL;
        }
        v11 = (void *)v9->f0x8_64;
        v12 = (int64_t)v10 * 464;
        for (;;) {
            if (*(uint64_u *)v11 == (uint64_t)v7) {
                return v11;
            }
            if (v12 == 464) {
                return NULL;
            }
            v11 = ((char *)(v11)) + 464;
            v12 = v12 - 464;
        }
    continue_b6:
        v5 = v5 + 56;
    } while (v4 != v5);
    return NULL;
}

uint64_t sub_142b9d5b0(void *a1, struct s_142b9d5b0_1 *a2)
{
    uint128_t xmm0;
    struct s_14139bd80_0 *v1;
    struct s_142b9d5b0_32 *v2;
    float v3;
    uint128_t v4;
    uint32_t local_4;

    v1 = (struct s_14139bd80_0 *)a2->f0x40_64;
    v2 = ((struct s_142b9d5b0_32 *)(*(ptr_u *)a1));
    v3 = (float)(int32_t)(uint32_t)v2->f0x3_8 * 0.003921569f;
    v4 = insert128(xmm0, as_u32(v3), 0, 32);
    if (!(v3 > 0.0f)) {
        return sub_1442a7a60(v1, v2->f0x4_32);
    }
    local_4 = v2->f0x4_32;
    return sub_14139bd80(v1, &local_4, v4);
}

int32_t sub_142b9d600(uint64_t a1, struct s_142b9d600_1 *a2)
{
    return sub_1420bc810(((struct s_1400277e0_0 *)(a2->f0x40_64)));
}

void *sub_142b9d610(void *a1, struct s_142b9d610_1 *a2)
{
    struct s_14139bd80_0 *v1;
    void *v2, *v3;

    v1 = (struct s_14139bd80_0 *)a2->f0x40_64;
    v2 = *(ptr_u *)a1;
    if (*(uint32_u *)v2 != 0) {
        sub_14139bd80(v1, v2, 1.0f);
        if (*(uint32_u *)*(uint64_u *)a1 == 0x6d47d456) {
            return ((void *)(sub_1442a7a60(v1, 0xcc8e5bfc)));
        }
    }
    sub_1442a7a60(v1, 0x6d47d456);
    v3 = *(ptr_u *)a1;
    if (*(uint32_u *)v3 != 0xcc8e5bfc) {
        return ((void *)(sub_1442a7a60(v1, 0xcc8e5bfc)));
    }
    return v3;
}

void sub_142b9d680(void *a1, struct s_142b9d680_1 *a2)
{
    struct s_1442a7e00_0 *v1;
    uint8_t v2;
    struct s_142b9d680_33 *v3;
    uint64_t v4, v5, v6;
    uint32_t local_c;

    v1 = (struct s_1442a7e00_0 *)a2->f0x40_64;
    v2 = *(uint8_t *)(*(uint64_u *)a1 + 3);
    local_c = 0x339cd373;
    sub_1442a7e00(v1, &local_c, v2 != 0);
    v3 = ((struct s_140150c90_32 *)(*(ptr_u *)&g_149fe6540));
    v4 = v3->f0x60_64;
    v5 = v3->f0x68_64;
    if (v4 == 0) {
        v6 = ((fn_t)v5)(v4);
    } else {
        v6 = ((fn_t)v5)(v4);
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
    sub_1442a7fe0(v1, 0x339cd373); return;
}

struct s_142b9d6e0_16 *sub_142b9d6e0(void *a1, struct s_142b9d6e0_1 *a2)
{
    struct s_142b9d6e0_16 *v1;

    v1 = (struct s_142b9d6e0_16 *)a2->f0x40_64;
    v1->f0x1d0_32 = *(uint32_u *)*(uint64_u *)a1;
    return v1;
}

uint64_t sub_142b9d700(void *a1, struct s_142b9d700_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_142b9d700_32 *v1;
    int32_t v2;
    uint128_t v3, v14, v21, v26, v29, v31, v34, v42, v43, v47, v56, v75, v80, v84, v87, v95, v99, v108;
    v256_t v4, v5, v10, v11, v13, v15, v19, v20, v25, v28, v30, v32, v33, v35, v36, v39, v44, v45, v46,
        v49, v50, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74,
        v79, v82, v83, v85, v86, v88, v89, v92, v96, v97, v98, v101, v102, v105, v106, v107, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    float v6;
    uint64_t v7, v9, v16, v17, v18, v22, v23, v24, v27, v37, v38, v40, v41, v48, v51, v52, v57, v71, v72,
        v73, v76, v77, v78, v81, v90, v91, v93, v94, v100, v103, v104, v109;
    uint8_t v8;
    void *v12;

    v1 = (struct s_142b9d700_32 *)sub_144ffa940(((void *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = concat256_128(ymm12h, xmm12);
    v5 = v_eq32x8(v4, v4);
    v7 = (int64_t)v2 * 208 - 208;
    v6 = *(float_u *)*(uint64_u *)a1;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 255.0f, 0.5f)), 0, 32))));
    v9 = (v7 / 208 + 32) & 0xffffffffffffffe0;
    v10 = zext256_64(mulhi_u64(v7, 0x4ec4ec4ec4ec4ec5));
    v11 = v_lshr64x4(v_shuffle64x4(v10, v10, 0, 0, 0, 0), 6);
    v12 = (void *)(v1->f0x8_64 + 6632);
    v1 = NULL;
    do {
        v13 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
        v14 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
        v15 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v17 = v_truncsats32to16x4(v3 ^ (((uint128_t)v16 << 64) | v16));
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6448) = v8;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6240) = v8;
        }
        v19 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6032) = v8;
        }
        v23 = v_truncsats32to16x4(extract128_256(v20, 128));
        v24 = v_truncsats32to16x4(v3 ^ (((uint128_t)v23 << 64) | v23));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5824) = v8;
        }
        v25 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v27 = v_truncsats32to16x4(v26);
        v28 = zext256_128(v3 ^ (((uint128_t)v27 << 64) | v27));
        v29 = v_truncsats32to16x8(v11);
        v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        v31 = extract16_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5616) = v8;
        }
        v32 = zext256_128(v3 ^ v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6));
        v33 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        v34 = extract32_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5408) = v8;
        }
        v35 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v36 = concat256_128(v_truncsats32to16x8(v35), v29);
        v37 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5200) = v8;
        }
        v38 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4992) = v8;
        }
        v39 = or256(v13, v256(0xb, 0xa, 0x9, 0x8));
        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v41 = v_truncsats32to16x4(v3 ^ (((uint128_t)v40 << 64) | v40));
        v42 = ((uint128_t)v41 << 64) | v41;
        v43 = v_truncsats16to8x16(v11);
        v44 = concat256_128(v43, v_truncsats16to8x16(v_zext16to32x8(v42)));
        if ((extract8_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4784) = v8;
        }
        v45 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v42), zext256_128(v42), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4576) = v8;
        }
        v46 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v48 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        v49 = zext256_128(((uint128_t)v48 << 64) | v48);
        v50 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v49, v49, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4368) = v8;
        }
        v51 = v_truncsats32to16x4(extract128_256(v46, 128));
        v52 = v_truncsats32to16x4(v3 ^ (((uint128_t)v51 << 64) | v51));
        v53 = zext256_128(((uint128_t)v52 << 64) | v52);
        v54 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4160) = v8;
        }
        v55 = or256(v13, v256(0xf, 0xe, 0xd, 0xc));
        v56 = v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v57 = v_truncsats32to16x4(v56);
        v58 = zext256_128(v3 ^ (((uint128_t)v57 << 64) | v57));
        v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v29);
        v60 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3952) = v8;
        }
        v61 = zext256_128(v3 ^ v_shuffle16x8(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6));
        v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v29);
        v63 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3744) = v8;
        }
        v64 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v65 = concat256_128(v_truncsats32to16x8(v64), v29);
        v66 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v65, v65, 0, 2, 1, 3))), v29);
        v67 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3536) = v8;
        }
        v68 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v69 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3328) = v8;
        }
        v70 = or256(v13, v256(0x13, 0x12, 0x11, 0x10));
        v71 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v72 = v_truncsats32to16x4(v3 ^ (((uint128_t)v71 << 64) | v71));
        v73 = v_truncsats16to8x8(((uint128_t)v72 << 64) | v72);
        if (((uint8_t)v73 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3120) = v8;
        }
        if (((uint8_t)(v73 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2912) = v8;
        }
        v74 = v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v75 = extract32_256(v_shuffle16x16(v74, v74, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v76 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v75, v75, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2704) = v8;
        }
        v77 = v_truncsats32to16x4(extract128_256(v74, 128));
        v78 = v_truncsats32to16x4(v3 ^ (((uint128_t)v77 << 64) | v77));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2496) = v8;
        }
        v79 = or256(v13, v256(0x17, 0x16, 0x15, 0x14));
        v80 = v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v81 = v_truncsats32to16x4(v80);
        v82 = zext256_128(v3 ^ (((uint128_t)v81 << 64) | v81));
        v83 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
        v84 = extract16_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2288) = v8;
        }
        v85 = zext256_128(v3 ^ v_shuffle16x8(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6));
        v86 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v85, v85, 1, 1, 1, 1)));
        v87 = extract32_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2080) = v8;
        }
        v88 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v89 = concat256_128(v_truncsats32to16x8(v88), v29);
        v90 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1872) = v8;
        }
        v91 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1664) = v8;
        }
        v92 = or256(v13, *(v256_u *)&g_145fc3c80);
        v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v94 = v_truncsats32to16x4(v3 ^ (((uint128_t)v93 << 64) | v93));
        v95 = ((uint128_t)v94 << 64) | v94;
        v96 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v95)), v43);
        if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1456) = v8;
        }
        v97 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v95), zext256_128(v95), 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1248) = v8;
        }
        v98 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v99 = extract32_256(v_shuffle16x16(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v100 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v99, v99, 0, 0, 0, 0));
        v101 = zext256_128(((uint128_t)v100 << 64) | v100);
        v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1040) = v8;
        }
        v103 = v_truncsats32to16x4(extract128_256(v98, 128));
        v104 = v_truncsats32to16x4(v3 ^ (((uint128_t)v103 << 64) | v103));
        v105 = zext256_128(((uint128_t)v104 << 64) | v104);
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 832) = v8;
        }
        v107 = or256(v13, *(v256_u *)&g_145fc3c60);
        v108 = v_sgt64x2(trunc128_256(v107) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v109 = v_truncsats32to16x4(v108);
        v110 = zext256_128(v3 ^ (((uint128_t)v109 << 64) | v109));
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v29);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 624) = v8;
        }
        v113 = zext256_128(v3 ^ v_shuffle16x8(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6));
        v114 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v29);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 416) = v8;
        }
        v116 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v117 = concat256_128(v_truncsats32to16x8(v116), v29);
        v118 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v117, v117, 0, 2, 1, 3))), v29);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 208) = v8;
        }
        v120 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v12 = v8;
        }
        v1 = ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 32));
        v12 = ((char *)(v12)) + 6656;
    } while (v9 != (uint64_t)v1);
    return (uint64_t)v1;
}

uint64_t sub_142b9dfd0(void *a1, struct s_142b9dfd0_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_142b9dfd0_32 *v1;
    int32_t v2;
    uint128_t v3, v14, v21, v26, v29, v31, v34, v42, v43, v47, v56, v75, v80, v84, v87, v95, v99, v108;
    v256_t v4, v5, v10, v11, v13, v15, v19, v20, v25, v28, v30, v32, v33, v35, v36, v39, v44, v45, v46,
        v49, v50, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74,
        v79, v82, v83, v85, v86, v88, v89, v92, v96, v97, v98, v101, v102, v105, v106, v107, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    float v6;
    uint64_t v7, v9, v16, v17, v18, v22, v23, v24, v27, v37, v38, v40, v41, v48, v51, v52, v57, v71, v72,
        v73, v76, v77, v78, v81, v90, v91, v93, v94, v100, v103, v104, v109;
    uint8_t v8;
    void *v12;

    v1 = (struct s_142b9dfd0_32 *)sub_144ffa940(((void *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = concat256_128(ymm12h, xmm12);
    v5 = v_eq32x8(v4, v4);
    v7 = (int64_t)v2 * 208 - 208;
    v6 = *(float_u *)*(uint64_u *)a1;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 255.0f, 0.5f)), 0, 32))));
    v9 = (v7 / 208 + 32) & 0xffffffffffffffe0;
    v10 = zext256_64(mulhi_u64(v7, 0x4ec4ec4ec4ec4ec5));
    v11 = v_lshr64x4(v_shuffle64x4(v10, v10, 0, 0, 0, 0), 6);
    v12 = (void *)(v1->f0x8_64 + 6633);
    v1 = NULL;
    do {
        v13 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
        v14 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
        v15 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v17 = v_truncsats32to16x4(v3 ^ (((uint128_t)v16 << 64) | v16));
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6448) = v8;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6240) = v8;
        }
        v19 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6032) = v8;
        }
        v23 = v_truncsats32to16x4(extract128_256(v20, 128));
        v24 = v_truncsats32to16x4(v3 ^ (((uint128_t)v23 << 64) | v23));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5824) = v8;
        }
        v25 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v27 = v_truncsats32to16x4(v26);
        v28 = zext256_128(v3 ^ (((uint128_t)v27 << 64) | v27));
        v29 = v_truncsats32to16x8(v11);
        v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        v31 = extract16_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5616) = v8;
        }
        v32 = zext256_128(v3 ^ v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6));
        v33 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        v34 = extract32_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5408) = v8;
        }
        v35 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v36 = concat256_128(v_truncsats32to16x8(v35), v29);
        v37 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5200) = v8;
        }
        v38 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4992) = v8;
        }
        v39 = or256(v13, v256(0xb, 0xa, 0x9, 0x8));
        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v41 = v_truncsats32to16x4(v3 ^ (((uint128_t)v40 << 64) | v40));
        v42 = ((uint128_t)v41 << 64) | v41;
        v43 = v_truncsats16to8x16(v11);
        v44 = concat256_128(v43, v_truncsats16to8x16(v_zext16to32x8(v42)));
        if ((extract8_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4784) = v8;
        }
        v45 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v42), zext256_128(v42), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4576) = v8;
        }
        v46 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v48 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        v49 = zext256_128(((uint128_t)v48 << 64) | v48);
        v50 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v49, v49, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4368) = v8;
        }
        v51 = v_truncsats32to16x4(extract128_256(v46, 128));
        v52 = v_truncsats32to16x4(v3 ^ (((uint128_t)v51 << 64) | v51));
        v53 = zext256_128(((uint128_t)v52 << 64) | v52);
        v54 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4160) = v8;
        }
        v55 = or256(v13, v256(0xf, 0xe, 0xd, 0xc));
        v56 = v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v57 = v_truncsats32to16x4(v56);
        v58 = zext256_128(v3 ^ (((uint128_t)v57 << 64) | v57));
        v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v29);
        v60 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3952) = v8;
        }
        v61 = zext256_128(v3 ^ v_shuffle16x8(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6));
        v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v29);
        v63 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3744) = v8;
        }
        v64 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v65 = concat256_128(v_truncsats32to16x8(v64), v29);
        v66 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v65, v65, 0, 2, 1, 3))), v29);
        v67 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3536) = v8;
        }
        v68 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v69 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3328) = v8;
        }
        v70 = or256(v13, v256(0x13, 0x12, 0x11, 0x10));
        v71 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v72 = v_truncsats32to16x4(v3 ^ (((uint128_t)v71 << 64) | v71));
        v73 = v_truncsats16to8x8(((uint128_t)v72 << 64) | v72);
        if (((uint8_t)v73 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3120) = v8;
        }
        if (((uint8_t)(v73 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2912) = v8;
        }
        v74 = v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v75 = extract32_256(v_shuffle16x16(v74, v74, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v76 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v75, v75, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2704) = v8;
        }
        v77 = v_truncsats32to16x4(extract128_256(v74, 128));
        v78 = v_truncsats32to16x4(v3 ^ (((uint128_t)v77 << 64) | v77));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2496) = v8;
        }
        v79 = or256(v13, v256(0x17, 0x16, 0x15, 0x14));
        v80 = v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v81 = v_truncsats32to16x4(v80);
        v82 = zext256_128(v3 ^ (((uint128_t)v81 << 64) | v81));
        v83 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
        v84 = extract16_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2288) = v8;
        }
        v85 = zext256_128(v3 ^ v_shuffle16x8(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6));
        v86 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v85, v85, 1, 1, 1, 1)));
        v87 = extract32_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2080) = v8;
        }
        v88 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v89 = concat256_128(v_truncsats32to16x8(v88), v29);
        v90 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1872) = v8;
        }
        v91 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1664) = v8;
        }
        v92 = or256(v13, *(v256_u *)&g_145fc3c80);
        v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v94 = v_truncsats32to16x4(v3 ^ (((uint128_t)v93 << 64) | v93));
        v95 = ((uint128_t)v94 << 64) | v94;
        v96 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v95)), v43);
        if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1456) = v8;
        }
        v97 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v95), zext256_128(v95), 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1248) = v8;
        }
        v98 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v99 = extract32_256(v_shuffle16x16(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v100 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v99, v99, 0, 0, 0, 0));
        v101 = zext256_128(((uint128_t)v100 << 64) | v100);
        v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1040) = v8;
        }
        v103 = v_truncsats32to16x4(extract128_256(v98, 128));
        v104 = v_truncsats32to16x4(v3 ^ (((uint128_t)v103 << 64) | v103));
        v105 = zext256_128(((uint128_t)v104 << 64) | v104);
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 832) = v8;
        }
        v107 = or256(v13, *(v256_u *)&g_145fc3c60);
        v108 = v_sgt64x2(trunc128_256(v107) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v109 = v_truncsats32to16x4(v108);
        v110 = zext256_128(v3 ^ (((uint128_t)v109 << 64) | v109));
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v29);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 624) = v8;
        }
        v113 = zext256_128(v3 ^ v_shuffle16x8(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6));
        v114 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v29);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 416) = v8;
        }
        v116 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v117 = concat256_128(v_truncsats32to16x8(v116), v29);
        v118 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v117, v117, 0, 2, 1, 3))), v29);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 208) = v8;
        }
        v120 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v12 = v8;
        }
        v1 = ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 32));
        v12 = ((char *)(v12)) + 6656;
    } while (v9 != (uint64_t)v1);
    return (uint64_t)v1;
}

uint64_t sub_142b9e8a0(void *a1, struct s_142b9e8a0_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_142b9e8a0_32 *v1;
    int32_t v2;
    uint128_t v3, v14, v21, v26, v29, v31, v34, v42, v43, v47, v56, v75, v80, v84, v87, v95, v99, v108;
    v256_t v4, v5, v10, v11, v13, v15, v19, v20, v25, v28, v30, v32, v33, v35, v36, v39, v44, v45, v46,
        v49, v50, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74,
        v79, v82, v83, v85, v86, v88, v89, v92, v96, v97, v98, v101, v102, v105, v106, v107, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    float v6;
    uint64_t v7, v9, v16, v17, v18, v22, v23, v24, v27, v37, v38, v40, v41, v48, v51, v52, v57, v71, v72,
        v73, v76, v77, v78, v81, v90, v91, v93, v94, v100, v103, v104, v109;
    uint8_t v8;
    void *v12;

    v1 = (struct s_142b9e8a0_32 *)sub_144ffa940(((void *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = concat256_128(ymm12h, xmm12);
    v5 = v_eq32x8(v4, v4);
    v7 = (int64_t)v2 * 208 - 208;
    v6 = *(float_u *)*(uint64_u *)a1;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 255.0f, 0.5f)), 0, 32))));
    v9 = (v7 / 208 + 32) & 0xffffffffffffffe0;
    v10 = zext256_64(mulhi_u64(v7, 0x4ec4ec4ec4ec4ec5));
    v11 = v_lshr64x4(v_shuffle64x4(v10, v10, 0, 0, 0, 0), 6);
    v12 = (void *)(v1->f0x8_64 + 6634);
    v1 = NULL;
    do {
        v13 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
        v14 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
        v15 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v17 = v_truncsats32to16x4(v3 ^ (((uint128_t)v16 << 64) | v16));
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6448) = v8;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6240) = v8;
        }
        v19 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6032) = v8;
        }
        v23 = v_truncsats32to16x4(extract128_256(v20, 128));
        v24 = v_truncsats32to16x4(v3 ^ (((uint128_t)v23 << 64) | v23));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5824) = v8;
        }
        v25 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v27 = v_truncsats32to16x4(v26);
        v28 = zext256_128(v3 ^ (((uint128_t)v27 << 64) | v27));
        v29 = v_truncsats32to16x8(v11);
        v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        v31 = extract16_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5616) = v8;
        }
        v32 = zext256_128(v3 ^ v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6));
        v33 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        v34 = extract32_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5408) = v8;
        }
        v35 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v36 = concat256_128(v_truncsats32to16x8(v35), v29);
        v37 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5200) = v8;
        }
        v38 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4992) = v8;
        }
        v39 = or256(v13, v256(0xb, 0xa, 0x9, 0x8));
        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v41 = v_truncsats32to16x4(v3 ^ (((uint128_t)v40 << 64) | v40));
        v42 = ((uint128_t)v41 << 64) | v41;
        v43 = v_truncsats16to8x16(v11);
        v44 = concat256_128(v43, v_truncsats16to8x16(v_zext16to32x8(v42)));
        if ((extract8_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4784) = v8;
        }
        v45 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v42), zext256_128(v42), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4576) = v8;
        }
        v46 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v48 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        v49 = zext256_128(((uint128_t)v48 << 64) | v48);
        v50 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v49, v49, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4368) = v8;
        }
        v51 = v_truncsats32to16x4(extract128_256(v46, 128));
        v52 = v_truncsats32to16x4(v3 ^ (((uint128_t)v51 << 64) | v51));
        v53 = zext256_128(((uint128_t)v52 << 64) | v52);
        v54 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4160) = v8;
        }
        v55 = or256(v13, v256(0xf, 0xe, 0xd, 0xc));
        v56 = v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v57 = v_truncsats32to16x4(v56);
        v58 = zext256_128(v3 ^ (((uint128_t)v57 << 64) | v57));
        v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v29);
        v60 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3952) = v8;
        }
        v61 = zext256_128(v3 ^ v_shuffle16x8(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6));
        v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v29);
        v63 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3744) = v8;
        }
        v64 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v65 = concat256_128(v_truncsats32to16x8(v64), v29);
        v66 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v65, v65, 0, 2, 1, 3))), v29);
        v67 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3536) = v8;
        }
        v68 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v69 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3328) = v8;
        }
        v70 = or256(v13, v256(0x13, 0x12, 0x11, 0x10));
        v71 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v72 = v_truncsats32to16x4(v3 ^ (((uint128_t)v71 << 64) | v71));
        v73 = v_truncsats16to8x8(((uint128_t)v72 << 64) | v72);
        if (((uint8_t)v73 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3120) = v8;
        }
        if (((uint8_t)(v73 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2912) = v8;
        }
        v74 = v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v75 = extract32_256(v_shuffle16x16(v74, v74, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v76 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v75, v75, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2704) = v8;
        }
        v77 = v_truncsats32to16x4(extract128_256(v74, 128));
        v78 = v_truncsats32to16x4(v3 ^ (((uint128_t)v77 << 64) | v77));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2496) = v8;
        }
        v79 = or256(v13, v256(0x17, 0x16, 0x15, 0x14));
        v80 = v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v81 = v_truncsats32to16x4(v80);
        v82 = zext256_128(v3 ^ (((uint128_t)v81 << 64) | v81));
        v83 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
        v84 = extract16_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2288) = v8;
        }
        v85 = zext256_128(v3 ^ v_shuffle16x8(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6));
        v86 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v85, v85, 1, 1, 1, 1)));
        v87 = extract32_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2080) = v8;
        }
        v88 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v89 = concat256_128(v_truncsats32to16x8(v88), v29);
        v90 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1872) = v8;
        }
        v91 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1664) = v8;
        }
        v92 = or256(v13, *(v256_u *)&g_145fc3c80);
        v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v94 = v_truncsats32to16x4(v3 ^ (((uint128_t)v93 << 64) | v93));
        v95 = ((uint128_t)v94 << 64) | v94;
        v96 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v95)), v43);
        if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1456) = v8;
        }
        v97 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v95), zext256_128(v95), 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1248) = v8;
        }
        v98 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v99 = extract32_256(v_shuffle16x16(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v100 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v99, v99, 0, 0, 0, 0));
        v101 = zext256_128(((uint128_t)v100 << 64) | v100);
        v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1040) = v8;
        }
        v103 = v_truncsats32to16x4(extract128_256(v98, 128));
        v104 = v_truncsats32to16x4(v3 ^ (((uint128_t)v103 << 64) | v103));
        v105 = zext256_128(((uint128_t)v104 << 64) | v104);
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 832) = v8;
        }
        v107 = or256(v13, *(v256_u *)&g_145fc3c60);
        v108 = v_sgt64x2(trunc128_256(v107) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v109 = v_truncsats32to16x4(v108);
        v110 = zext256_128(v3 ^ (((uint128_t)v109 << 64) | v109));
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v29);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 624) = v8;
        }
        v113 = zext256_128(v3 ^ v_shuffle16x8(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6));
        v114 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v29);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 416) = v8;
        }
        v116 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v117 = concat256_128(v_truncsats32to16x8(v116), v29);
        v118 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v117, v117, 0, 2, 1, 3))), v29);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 208) = v8;
        }
        v120 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v12 = v8;
        }
        v1 = ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 32));
        v12 = ((char *)(v12)) + 6656;
    } while (v9 != (uint64_t)v1);
    return (uint64_t)v1;
}

uint64_t sub_142b9f170(void *a1, struct s_142b9f170_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_142b9f170_32 *v1;
    int32_t v2;
    uint128_t v3, v14, v21, v26, v29, v31, v34, v42, v43, v47, v56, v75, v80, v84, v87, v95, v99, v108;
    v256_t v4, v5, v10, v11, v13, v15, v19, v20, v25, v28, v30, v32, v33, v35, v36, v39, v44, v45, v46,
        v49, v50, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74,
        v79, v82, v83, v85, v86, v88, v89, v92, v96, v97, v98, v101, v102, v105, v106, v107, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    float v6;
    uint64_t v7, v9, v16, v17, v18, v22, v23, v24, v27, v37, v38, v40, v41, v48, v51, v52, v57, v71, v72,
        v73, v76, v77, v78, v81, v90, v91, v93, v94, v100, v103, v104, v109;
    uint8_t v8;
    void *v12;

    v1 = (struct s_142b9f170_32 *)sub_144ffa940(((void *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = concat256_128(ymm12h, xmm12);
    v5 = v_eq32x8(v4, v4);
    v7 = (int64_t)v2 * 208 - 208;
    v6 = *(float_u *)*(uint64_u *)a1;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 255.0f, 0.5f)), 0, 32))));
    v9 = (v7 / 208 + 32) & 0xffffffffffffffe0;
    v10 = zext256_64(mulhi_u64(v7, 0x4ec4ec4ec4ec4ec5));
    v11 = v_lshr64x4(v_shuffle64x4(v10, v10, 0, 0, 0, 0), 6);
    v12 = (void *)(v1->f0x8_64 + 6638);
    v1 = NULL;
    do {
        v13 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
        v14 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
        v15 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v17 = v_truncsats32to16x4(v3 ^ (((uint128_t)v16 << 64) | v16));
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6448) = v8;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6240) = v8;
        }
        v19 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6032) = v8;
        }
        v23 = v_truncsats32to16x4(extract128_256(v20, 128));
        v24 = v_truncsats32to16x4(v3 ^ (((uint128_t)v23 << 64) | v23));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5824) = v8;
        }
        v25 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v27 = v_truncsats32to16x4(v26);
        v28 = zext256_128(v3 ^ (((uint128_t)v27 << 64) | v27));
        v29 = v_truncsats32to16x8(v11);
        v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        v31 = extract16_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5616) = v8;
        }
        v32 = zext256_128(v3 ^ v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6));
        v33 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        v34 = extract32_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5408) = v8;
        }
        v35 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v36 = concat256_128(v_truncsats32to16x8(v35), v29);
        v37 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5200) = v8;
        }
        v38 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4992) = v8;
        }
        v39 = or256(v13, v256(0xb, 0xa, 0x9, 0x8));
        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v41 = v_truncsats32to16x4(v3 ^ (((uint128_t)v40 << 64) | v40));
        v42 = ((uint128_t)v41 << 64) | v41;
        v43 = v_truncsats16to8x16(v11);
        v44 = concat256_128(v43, v_truncsats16to8x16(v_zext16to32x8(v42)));
        if ((extract8_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4784) = v8;
        }
        v45 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v42), zext256_128(v42), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4576) = v8;
        }
        v46 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v48 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        v49 = zext256_128(((uint128_t)v48 << 64) | v48);
        v50 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v49, v49, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4368) = v8;
        }
        v51 = v_truncsats32to16x4(extract128_256(v46, 128));
        v52 = v_truncsats32to16x4(v3 ^ (((uint128_t)v51 << 64) | v51));
        v53 = zext256_128(((uint128_t)v52 << 64) | v52);
        v54 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4160) = v8;
        }
        v55 = or256(v13, v256(0xf, 0xe, 0xd, 0xc));
        v56 = v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v57 = v_truncsats32to16x4(v56);
        v58 = zext256_128(v3 ^ (((uint128_t)v57 << 64) | v57));
        v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v29);
        v60 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3952) = v8;
        }
        v61 = zext256_128(v3 ^ v_shuffle16x8(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6));
        v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v29);
        v63 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3744) = v8;
        }
        v64 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v65 = concat256_128(v_truncsats32to16x8(v64), v29);
        v66 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v65, v65, 0, 2, 1, 3))), v29);
        v67 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3536) = v8;
        }
        v68 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v69 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3328) = v8;
        }
        v70 = or256(v13, v256(0x13, 0x12, 0x11, 0x10));
        v71 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v72 = v_truncsats32to16x4(v3 ^ (((uint128_t)v71 << 64) | v71));
        v73 = v_truncsats16to8x8(((uint128_t)v72 << 64) | v72);
        if (((uint8_t)v73 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3120) = v8;
        }
        if (((uint8_t)(v73 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2912) = v8;
        }
        v74 = v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v75 = extract32_256(v_shuffle16x16(v74, v74, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v76 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v75, v75, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2704) = v8;
        }
        v77 = v_truncsats32to16x4(extract128_256(v74, 128));
        v78 = v_truncsats32to16x4(v3 ^ (((uint128_t)v77 << 64) | v77));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2496) = v8;
        }
        v79 = or256(v13, v256(0x17, 0x16, 0x15, 0x14));
        v80 = v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v81 = v_truncsats32to16x4(v80);
        v82 = zext256_128(v3 ^ (((uint128_t)v81 << 64) | v81));
        v83 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
        v84 = extract16_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2288) = v8;
        }
        v85 = zext256_128(v3 ^ v_shuffle16x8(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6));
        v86 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v85, v85, 1, 1, 1, 1)));
        v87 = extract32_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2080) = v8;
        }
        v88 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v89 = concat256_128(v_truncsats32to16x8(v88), v29);
        v90 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1872) = v8;
        }
        v91 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1664) = v8;
        }
        v92 = or256(v13, *(v256_u *)&g_145fc3c80);
        v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v94 = v_truncsats32to16x4(v3 ^ (((uint128_t)v93 << 64) | v93));
        v95 = ((uint128_t)v94 << 64) | v94;
        v96 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v95)), v43);
        if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1456) = v8;
        }
        v97 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v95), zext256_128(v95), 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1248) = v8;
        }
        v98 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v99 = extract32_256(v_shuffle16x16(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v100 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v99, v99, 0, 0, 0, 0));
        v101 = zext256_128(((uint128_t)v100 << 64) | v100);
        v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1040) = v8;
        }
        v103 = v_truncsats32to16x4(extract128_256(v98, 128));
        v104 = v_truncsats32to16x4(v3 ^ (((uint128_t)v103 << 64) | v103));
        v105 = zext256_128(((uint128_t)v104 << 64) | v104);
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 832) = v8;
        }
        v107 = or256(v13, *(v256_u *)&g_145fc3c60);
        v108 = v_sgt64x2(trunc128_256(v107) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v109 = v_truncsats32to16x4(v108);
        v110 = zext256_128(v3 ^ (((uint128_t)v109 << 64) | v109));
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v29);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 624) = v8;
        }
        v113 = zext256_128(v3 ^ v_shuffle16x8(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6));
        v114 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v29);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 416) = v8;
        }
        v116 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v117 = concat256_128(v_truncsats32to16x8(v116), v29);
        v118 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v117, v117, 0, 2, 1, 3))), v29);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 208) = v8;
        }
        v120 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v12 = v8;
        }
        v1 = ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 32));
        v12 = ((char *)(v12)) + 6656;
    } while (v9 != (uint64_t)v1);
    return (uint64_t)v1;
}

void *sub_142b9fa40(struct s_142b9fa40_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v11;
    uint64_t v4, v5, v12;
    struct s_142b9fa40_32 *v7;
    struct s_142b9fa40_33 *v8;
    struct s_142b9fa40_34 *v9;
    int32_t v10;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x68_64;
    v4 = (uint64_t)v1 * 56;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (*(uint64_u *)(((char *)(v6)) + 24) != a2) goto continue_b6;
        v7 = ((struct s_14000bb40_32 *)(*(ptr_u *)v6));
        if (v7->f0x1a_8 != 5) goto continue_b6;
        v8 = (struct s_142b9fa40_33 *)sub_140695b10(v2, 255, *(uint32_u *)(((char *)(v6)) + 20));
        if (v8 == NULL) {
            v8 = (struct s_142b9fa40_33 *)sub_140695b10(v2, 255, 0x7d8f3db3);
            if (v8 == NULL) goto continue_b6;
        }
        v9 = (struct s_142b9fa40_34 *)sub_144ded1e0(((void *)(v8->f0x40_64)));
        v10 = v9->f0x4_32;
        if (v10 == 0) {
            return NULL;
        }
        v11 = (void *)v9->f0x8_64;
        v12 = (int64_t)v10 * 112;
        for (;;) {
            if (*(uint64_u *)(((char *)(v11)) + 80) == (uint64_t)v7) {
                return v11;
            }
            if (v12 == 112) {
                return NULL;
            }
            v11 = ((char *)(v11)) + 112;
            v12 = v12 - 112;
        }
    continue_b6:
        v5 = v5 + 56;
    } while (v4 != v5);
    return NULL;
}

void *sub_142b9fb00(struct s_142b9fb00_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v11;
    uint64_t v4, v5, v12;
    struct s_142b9fb00_32 *v7;
    struct s_142b9fb00_33 *v8;
    struct s_142b9fb00_34 *v9;
    int32_t v10;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x68_64;
    v4 = (uint64_t)v1 * 56;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (*(uint64_u *)(((char *)(v6)) + 24) != a2) goto continue_b6;
        v7 = ((struct s_14000bb40_32 *)(*(ptr_u *)v6));
        if (v7->f0x1a_8 != 1) goto continue_b6;
        v8 = (struct s_142b9fb00_33 *)sub_140695b10(v2, 255, *(uint32_u *)(((char *)(v6)) + 20));
        if (v8 == NULL) {
            v8 = (struct s_142b9fb00_33 *)sub_140695b10(v2, 255, 0x7d8f3db3);
            if (v8 == NULL) goto continue_b6;
        }
        v9 = (struct s_142b9fb00_34 *)((struct class_14640b1a0 *)((struct class_14640b1a0 *)v8->f0x40_64))->vf0();
        v10 = v9->f0x4_32;
        if (v10 == 0) {
            return NULL;
        }
        v11 = (void *)v9->f0x8_64;
        v12 = ((int64_t)v10 << 6) + ((int64_t)v10 << 8);
        for (;;) {
            if (*(uint64_u *)(((char *)(v11)) + 128) == (uint64_t)v7) {
                return v11;
            }
            if (v12 == 320) {
                return NULL;
            }
            v11 = ((char *)(v11)) + 320;
            v12 = v12 - 320;
        }
    continue_b6:
        v5 = v5 + 56;
    } while (v4 != v5);
    return NULL;
}

struct s_142b9fbc0_16 *sub_142b9fbc0(uint64_t a1, struct s_142b9fbc0_1 *a2)
{
    struct s_142b9fbc0_16 *v1;

    v1 = (struct s_142b9fbc0_16 *)a2->f0x40_64;
    v1->f0x207_8 = v1->f0x207_8 | 0x10;
    return v1;
}

struct s_142b9fbd0_16 *sub_142b9fbd0(uint64_t a1, struct s_142b9fbd0_1 *a2)
{
    struct s_142b9fbd0_16 *v1;

    v1 = (struct s_142b9fbd0_16 *)a2->f0x40_64;
    v1->f0x207_8 = v1->f0x207_8 | 0x20;
    return v1;
}

struct s_142b9fbe0_16 *sub_142b9fbe0(uint64_t a1, struct s_142b9fbe0_1 *a2)
{
    struct s_142b9fbe0_16 *v1;

    v1 = (struct s_142b9fbe0_16 *)a2->f0x40_64;
    v1->f0x205_8 = v1->f0x205_8 | 2;
    return v1;
}

struct s_142b9fbf0_16 *sub_142b9fbf0(uint64_t a1, struct s_142b9fbf0_1 *a2)
{
    struct s_142b9fbf0_16 *v1;

    v1 = (struct s_142b9fbf0_16 *)a2->f0x40_64;
    v1->f0x207_8 = v1->f0x207_8 | 0x80;
    return v1;
}

int32_t sub_142b9fc00(void *a1, struct s_142b9fc00_1 *a2)
{
    struct s_1442a9210_0 *v1;

    v1 = (struct s_1442a9210_0 *)a2->f0x40_64;
    return sub_1442a9210(v1, *(uint8_t *)*(uint64_u *)a1);
}

void *sub_142b9fc20(struct s_142b9fc20_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v10, v11;
    void *v3, *v8, *v12;
    struct s_144f18a20_1 *v7, *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v7 = (struct s_144f18a20_1 *)(a1->f0x8_64 + 8);
            v8 = v3;
            v9 = v7;
            v10 = v6;
            do {
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(((char *)((void *)v9)) - 8);
                    sub_144f18a20(((char *)(v8)) + 8, v9);
                }
                v8 = ((char *)(v8)) + 24;
                v9 = ((struct s_14019ab30_1 *)(((char *)((void *)v9)) + 24));
                v10 = v10 - 24;
            } while (v10 != 0);
            do {
                sub_145054ec0(v7);
                v7 = ((struct s_14019ab30_1 *)(((char *)((void *)v7)) + 24));
                v6 = v6 - 24;
            } while (v6 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        *(uint32_u *)v12 = 0;
        *(uint128_u *)(((char *)(v12)) + 8) = 0;
    }
    return v12;
}

uint64_t sub_142b9fd20(void *a1, struct s_142b9fd20_1 *a2)
{
    struct s_142b9fd20_32 *v1;
    int32_t v2;
    struct s_142b9fd20_34 *v3;
    struct s_142b9fd20_33 *v4;
    uint64_t v5;

    v1 = (struct s_142b9fd20_32 *)sub_14013e190(a2->f0x40_64);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140661db0_33 *)(*(ptr_u *)a1));
    v4 = (struct s_142b9fd20_33 *)v1->f0x8_64;
    v5 = (int64_t)v2 * 208;
    do {
        v1 = (struct s_142b9fd20_32 *)v4->f0x0_64;
        if (v1 == NULL) goto continue_b5;
        if ((*(uint8_t *)(((char *)((void *)v1)) + 37) & 4) != 0) {
            v1 = (struct s_142b9fd20_32 *)sub_14428ddf0(((struct s_14036c0e0_0 *)(v4)), (v3->f0x1f1_8 & 4) >> 2);
        }
    continue_b5:
        v4 = ((struct s_142b9fd20_33 *)(((char *)((void *)v4)) + 208));
        v5 = v5 - 208;
    } while (v5 != 0);
    return (uint64_t)v1;
}

int8_t sub_142b9fd90(void *a1, struct s_142b9fd90_1 *a2)
{
    return sub_1442a9410(((void *)(a2->f0x40_64)), *(uint8_t *)(*(uint64_u *)a1 + 3) != 0);
}

struct s_142b9fdb0_16 *sub_142b9fdb0(void *a1, struct s_142b9fdb0_1 *a2)
{
    struct s_142b9fdb0_16 *v1;

    v1 = (struct s_142b9fdb0_16 *)a2->f0x40_64;
    v1->f0x207_8 = (v1->f0x207_8 & 0xfe) | *(uint8_t *)*(uint64_u *)a1;
    return v1;
}

uint64_t sub_142b9fdd0(void *a1, struct s_142b9fdd0_1 *a2)
{
    uint128_t xmm0;
    struct s_142b9fdd0_32 *v1;
    int32_t v2;
    struct s_142b9fdd0_33 *v3;
    float v4, v6, v8, v9;
    uint64_t v5;
    uint128_t v7;
    uint8_t v10;

    v1 = (struct s_142b9fdd0_32 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a2->f0x40_64))->vf24();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_142b9fdd0_33 *)(*(ptr_u *)a1));
    v1 = (struct s_142b9fdd0_32 *)v1->f0x8_64;
    v4 = v3->f0x4_f32;
    v5 = (int64_t)v2 * 464 + (uint64_t)v1;
    v6 = (float)(int32_t)(uint32_t)v3->f0x3_8 * 0.003921569f;
    if (!(0.0f > v4)) {
        __unknown("unlifted vcvtps2ph",   v4,   &v7);
        for (;;) {
            v8 = v6 * *(float_u *)(*(uint64_u *)v1 + 1904);
            *(float_u *)(((char *)((void *)v1)) + 444) = v8;
            *(uint8_t *)(((char *)((void *)v1)) + 441) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v8), 0.5f)), 0, 32))));
            *(uint16_u *)(((char *)((void *)v1)) + 442) = v7;
            v1 = ((struct s_142b9fdd0_32 *)(((char *)((void *)v1)) + 464));
            if ((uint64_t)v1 == v5) {
                return (uint64_t)v1;
            }
        }
    }
    do {
        v9 = v6 * *(float_u *)(*(uint64_u *)v1 + 1904);
        *(float_u *)(((char *)((void *)v1)) + 444) = v9;
        v10 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v9), 0.5f)), 0, 32))));
        *(uint8_t *)(((char *)((void *)v1)) + 441) = v10;
        *(uint8_t *)(((char *)((void *)v1)) + 440) = v10;
        *(uint16_u *)(((char *)((void *)v1)) + 442) = 0;
        v1 = ((struct s_142b9fdd0_32 *)(((char *)((void *)v1)) + 464));
    } while ((uint64_t)v1 != v5);
    return (uint64_t)v1;
}

void sub_142b9ff20(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    if (a2 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_149251208 + ((a2 % *(uint32_u *)&g_149251210) << 2));
    if (v2 == -1) {
        v1 = 0x3fffff;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_1492511f8;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == -1) {
            v1 = 0x3fffff;
            *(uint32_u *)a1 = v1;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 8);
    if (v7 == -1) {
        v1 = 0x3fffff;
    } else {
        v1 = ((*(uint32_u *)&g_149251184 & 0x3f) << 22) | (v7 & 0x3fffff);
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_142b9ffa0(struct s_142b9ffa0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v11, v13, v14, v15;
    struct s_142b9ffa0_32 *v3;
    bool v10;
    uint64_t v12, v16, v19;
    uint16_t v17, v18;

    v1 = (void *)a5;
    v2 = *(uint32_u *)a4;
    v3 = (struct s_142b9ffa0_32 *)sub_144e3e2d0(v2);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x58_64 != a2), 0)) {
        if (*(uint32_u *)&g_147c1737c == *(uint32_u *)&g_147c17380) {
            *(uint32_u *)a4 = 0;
            return 0;
        }
        for (;;) {
            v4 = *(uint32_u *)&g_147c17378;
            v5 = v4 - 1;
            do {
                v6 = *(uint32_u *)&g_147c1737c;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(*(uint64_u *)&g_147c17388 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) continue;
                v9 = atomic_cas32((uint64_t)&g_147c1737c, v6, v7);
                v10 = v6 == v9;
                v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
                if (!v10) continue;
                v12 = (uint64_t)(v11 & v5) << 2;
                v13 = *(uint32_u *)(*(uint64_u *)&g_147c17390 + v12);
                *(uint32_u *)(*(uint64_u *)&g_147c17388 + v12) = v6 + v4;
                v14 = (v13 >> 16) + 1;
                v15 = ((uint16_t)v14 == 0 ? 0x10000 : v14 << 16) | (uint16_t)v13;
                if (v15 == 0) {
                    *(uint32_u *)a4 = 0;
                    return 0;
                }
                v16 = (uint64_t)(uint16_t)v13 * 176;
                if (*(uint32_u *)(g_147be0418 + v16) != 0 || *(uint8_t *)(g_147be0420 + v16) != 0) break;
                v3 = (struct s_142b9ffa0_32 *)(v16 + 0x147be0378);
                *(uint32_u *)a4 = v15;
                ((void (*)(FD_ANYARGS))sub_142ba02b0)(v3, a2, v15, 0);
                goto break_b15;
            } while (v7 <= v8);
            if (*(uint32_u *)&g_147c1737c == *(uint32_u *)&g_147c17380) {
                *(uint32_u *)a4 = 0;
                return 0;
            }
        }
    } else {
        sub_1403aa150(v2);
    }
break_b15:
    v17 = a1->f0x30_16;
    v18 = a1->f0x590_16;
    *(uint8_t *)v1 = 255;
    v19 = sub_142ba0350(v3, a3, v17, v18, ((uint64_t)(v1)));
    if ((uint8_t)v19 != 0) {
        return 1;
    }
    sub_1403aa180(*(uint32_u *)a4);
    return 0;
}

uint64_t sub_142ba0110(struct s_142ba0110_0 *a1, struct s_142ba0110_1 *a2)
{
    struct s_142ba0110_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v11;
    void *v4, *v7, *v8, *v12;
    struct s_142ba0110_33 *v6;
    uint32_t v9;
    uint8_t v10, v14;
    struct s_142ba0110_34 *v13;

    v1 = (struct s_142ba0110_32 *)sub_144daa1f0(((struct class_146636ac0 *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142ba0110_32 *)v1->f0x8_64;
    v4 = (void *)a1->f0x0_64;
    v3 = (int64_t)v2 * 464;
    v5 = 0;
    do {
        v6 = ((struct s_142ba0110_33 *)(*(ptr_u *)v4));
        v7 = ((char *)((void *)v1)) + v5;
        if (*(uint64_u *)v7 != v6->f0x0_64) goto continue_b3;
        v8 = ((char *)(v7)) + 28;
        v9 = *(uint32_u *)v8;
        if ((v6->f0x28_8 & 0x10) != 0) {
            if (v9 != -1) goto continue_b3;
            v10 = 255;
        } else {
            v11 = v6->f0x30_64;
            if (v9 != (uint32_t)v11) goto continue_b3;
            v10 = v11 >> 32;
        }
        v12 = ((char *)(v7)) + 32;
        if (__builtin_expect(!!(*(uint8_t *)v12 == v10), 0)) {
            v13 = (struct s_142ba0110_34 *)a1->f0x8_64;
            v14 = v13->f0x8_8;
            *(uint32_u *)v8 = v13->f0x4_32;
            *(uint8_t *)v12 = v14;
            v4 = (void *)a1->f0x0_64;
        }
    continue_b3:
        v5 = v5 + 464;
    } while (v3 != v5);
    return (uint64_t)v1;
}

void sub_142ba01a0(void *a1, struct s_142ba01a0_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a2->f0x1c_32;
    *(uint32_u *)a1 = v1 != 0 ? v1 : 0x7d8f3db3;
    v2 = a2->f0x1a_8;
    if ((uint32_t)((uint64_t)v2 - 2) > 1) {
        if (v2 == 5) {
            v3 = a2->f0x20_32;
            if ((((v3 & 0x7fff) != 0) | (v3 < 0x8000)) == 0) {
                *(uint32_u *)a1 = 0xcb1b5fde;
                return;
            }
        }
        return;
    }
    *(uint32_u *)a1 = 0xcb1b5fde;
    return;
}

void *sub_142ba01f0(void *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;

    if (*(uint8_t *)&g_147c18271 != 3) {
        v1 = NULL;
    } else {
        v2 = *(uint64_u *)&g_147c17718;
        for (;;) {
            if ((uint16_t)v2 == 0xffff) {
                return NULL;
            }
            v1 = (void *)(*(uint64_u *)&g_147c17710 + (uint16_t)v2 * *(uint32_u *)&g_147c17720);
            v3 = ((uint32_t)(v2 + 0x10000) & 0xffff0000) | (v2 & 0xffffffff00000000) | *(uint16_u *)v1;
            v4 = atomic_cas64((uint64_t)&g_147c17718, v2, v3);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? v2 : v4;
            } else {
                break;
            }
        }
        v6 = *(uint64_u *)&g_147c17708 + (uint32_t)((int64_t)((uint64_t)v1 - *(uint64_u *)&g_147c17710) / *(uint32_u *)&g_147c17720);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
        sub_14060b640(((struct s_1404da630_0 *)(v1)), ((struct s_14060b640_1 *)(*(uint64_u *)a1)), ((struct class_146699e40 *)(*(uint64_u *)a2)));
    }
    return v1;
}

void sub_142ba02b0(struct s_142ba02b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint128_t v1;
    uint8_t local_38[48];

    a1->f0xa0_32 = a3;
    a1->f0x58_64 = a2;
    v1 = v_eq32x4(xmm0, xmm0);
    a1->f0xab_8 = 0;
    a1->f0xa4_32 = 0;
    a1->f0xa9_8 = 0;
    a1->f0xaa_8 = 1;
    (void)(atomic_xchg8((uint64_t)&a1->f0xa8_8, 0));
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    *(uint128_u *)a1 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)local_38;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)&local_38[16];
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 144) = v1;
    return;
}

int8_t sub_142ba0350(struct s_142ba0350_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v6;
    uint8_t v2, v3, v8, v9;
    uint32_t v4, v5;
    uint64_t v7;

    v1 = (void *)a5;
    v2 = a1->f0xa8_8;
    if (v2 == 4) {
        return v2 != 4;
    }
    v3 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    *(uint8_t *)v1 = v3;
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 96) = a2;
    v4 = (uint32_t)(a3 + 7) & 0xfff8;
    v5 = (uint32_t)(a4 + 7) & 0xfff8;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint8_t *)v1 << 2) + 48) = ((uint32_t)a4 << 16) | (uint16_t)a3;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint8_t *)v1 << 2) + 32) = v5 + v4;
    v6 = ((char *)((void *)a1)) + ((uint32_t)*(uint8_t *)v1 << 2);
    *(uint32_u *)(((char *)(v6)) + 128) = ((((uint32_t)(v5 + (uint64_t)v4 + 15) >> 4) + 1) & 0xfffffffe) + *(uint32_u *)(((char *)(v6)) + 32);
    if (a1->f0xab_8 == 1) {
        v7 = sub_1402c0c30(((struct s_1402c0c30_0 *)(&g_147be02c0)), *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint8_t *)v1 << 2) + 128));
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint8_t *)v1 << 2) + 144) = v7;
        if (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint8_t *)v1 << 2) + 144) == -1) {
            sub_14518b820(a1, 0);
        }
        a1->f0xa4_32 = 0;
    }
    v8 = (uint32_t)1 << (*(uint8_t *)v1 & 0x1f);
    v9 = atomic_or8((uint64_t)&a1->f0xa9_8, v8);
    return v2 != 4;
}

int32_t class_14633d350::vf2()
{
    void *v1, *v3, *v7, *v8;
    uint32_t v2, v4, v6, v9;
    struct s_142ba0450_32 *v5;
    uint32_t local_2c;

    if (this->f0x34_32 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 24;
    v2 = 0;
    do {
        v3 = (void *)this->f0x10_64;
        v4 = ((uint32_t)this->f0x32_16 << 16) | v2;
        if (v3 != NULL) {
            local_2c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0x5d8313ac, v4, v1, &local_2c)   == 0) goto continue_b5;
        }
        v5 = (struct s_142ba0450_32 *)this->f0x8_64;
        v7 = (void *)v5->f0x0_64;
        v6 = v5->f0x30_32;
        v5->f0x30_32 = v6 + 1;
        v8 = ((char *)(v7)) + (uint64_t)v6 * 12;
        *(uint32_u *)(((char *)(v8)) + 4) = 0x5d8313ac;
        *(uint32_u *)v8 = v4;
        *(uint16_u *)(((char *)(v8)) + 8) = 7938;
    continue_b5:
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < this->f0x34_32);
    return 0;
}

uint64_t sub_142ba04e0(struct s_142ba04e0_0 *a1, struct s_142ba04e0_1 *a2)
{
    struct s_142ba04e0_33 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;

    if ((*(uint8_t *)(a1->f0x0_64 + 496) & 8) == 0 && (a2->f0x54_8 & 1) != 0) {
        v1 = (struct s_142ba04e0_33 *)a1->f0x8_64;
        *(uint8_t *)v1 = 1;
        return (uint64_t)v1;
    }
    v1 = (struct s_142ba04e0_33 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a2->f0x40_64))->vf24();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142ba04e0_33 *)v1->f0x8_64;
    v3 = (int64_t)v2 * 464;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)v1)) + v4;
        if (*(uint64_u *)(((char *)(v5)) + 128) != 0 && *(uint32_u *)(((char *)(v5)) + 136) != 0 && ((uint32_t)*(uint16_u *)(((char *)(v5)) + 448) & 0x809) != 0) break;
        v4 = v4 + 464;
        if (v3 == v4) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_142ba04e0_33 *)a1->f0x8_64;
    *(uint8_t *)v1 = 1;
    return (uint64_t)v1;
}

void sub_142ba0560(struct s_142ba0560_0 *a1, struct s_142ba0560_1 *a2)
{
    struct class_1465c3748 *v1;
    uint128_t v2;
    uint64_t v3;
    struct class_14633b810 *v4, *v10, *v11;
    struct s_142ba0560_32 *v5, *v8;
    uint8_t v6;
    void *v7;
    struct s_1407dad90_0 *v9;
    uint8_t local_9c[10];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[68];

    *(uint64_u *)local_78 = 0x7fc000007fc00000;
    *(uint64_u *)&local_78[8] = 0x7fc000007fc00000;
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = 0x3f80000000000000;
    *(uint128_t *)&local_78[32] = 0;
    *(uint128_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[60] = 17;
    if (__builtin_expect(!!((uint8_t)sub_142ba07b0(((struct s_142ba07b0_0 *)(a2)), ((struct s_140052c00_37 *)(local_78))) == 0), 0)) {
        return;
    }
    v1 = (struct class_1465c3748 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        __unknown("unlifted vcvtps2ph",   0.0,   &v2);
        v1->f0x10_64 = 0;
        v1->f0x18_8 = 0;
        v1->f0x1a_8 = 5;
        v1->f0x1b_64 = 0;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_1465c3748_vtbl *)((void *)&g_1465c3748));
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        v1->f0x48_16 = v2;
    }
    v3 = (int64_t)*(int32_u *)&local_78[60] << 4;
    v1->f0x20_32 = *(uint32_u *)(g_14633b6e0 + v3);
    v1->f0x19_8 = f32_to_i32_trunc(f32_fma(f32_min_x86(1.0f, *(float_u *)(g_14633b6e4 + v3)), 255.0f, 0.5f));
    sub_1407da120(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 40)), 1);
    v1->f0x1c_32 = 0xcb1b5fde;
    v1->f0x1b_8 = 255;
    sub_1414b0bf0(((struct s_1407da290_0 *)(v1->f0x30_64)), ((struct s_1414b0bf0_1 *)(local_78)));
    v4 = (struct class_14633b810 *)sub_144f97130(32);
    if (v4 == NULL) {
        v5 = (struct s_142ba0560_32 *)a2->f0x58_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = 0;
            v7 = ((char *)((void *)a2)) + 88;
        } else {
            v7 = ((char *)((void *)a2)) + 88;
            VCALL(v5, 2)(v5);
            *(ptr_u *)v7 = v4;
            v6 = *(uint8_t *)&local_9c[9] & 0xfc;
        }
    } else {
        local_80 = (uint64_t)v1;
        ((struct class_14633b810 *)(v4))->ctor(&local_80, 3);
        if (!(a2->f0x58_64 == (uint64_t)v4)) {
            v4->vt->vf1(v4);
            v8 = (struct s_142ba0560_32 *)a2->f0x58_64;
            if (v8 != NULL) {
                v7 = ((char *)((void *)a2)) + 88;
                v1 = NULL;
                VCALL(v8, 2)(v8);
                *(ptr_u *)v7 = v4;
                v6 = *(uint8_t *)&local_9c[9] & 0xfc;
            } else {
                v7 = ((char *)((void *)a2)) + 88;
                v1 = NULL;
                *(ptr_u *)v7 = v4;
                v6 = *(uint8_t *)&local_9c[9] & 0xfc;
            }
        } else {
            v6 = 0;
            v7 = ((char *)((void *)a2)) + 88;
            v1 = NULL;
        }
    }
    *(uint64_u *)local_9c = 0xffffffff;
    *(uint8_t *)&local_9c[8] = 255;
    *(uint8_t *)&local_9c[9] = v6;
    v9 = (struct s_1407dad90_0 *)a1->f0xc0_64;
    v10 = ((struct class_14633b810 *)(*(ptr_u *)v7));
    local_90 = (uint64_t)v10;
    if (v10 != NULL) {
        v10->vt->vf1(v10);
    }
    sub_142b97c20(a2->f0x34_32, local_88);
    if ((uint8_t)sub_1407dad90(v9, ((struct s_140692f90_38 *)(*(uint64_u *)(a2->f0x58_64 + 16))), local_88, ((struct s_1407a03d0_1 *)(local_9c)), 1, 0, ((uint64_t)(&local_90)), 0, 0x3fffff, 0) == 0) {
        v11 = ((struct class_14633b810 *)(*(ptr_u *)v7));
        if (v11 != NULL) {
            v11->vt->vf2(v11);
            *(uint64_u *)v7 = 0;
        }
    }
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    return;
}

int32_t sub_142ba07b0(struct s_142ba07b0_0 *a1, struct s_142ba07b0_1 *a2)
{
    int32_t v1;
    v256_t v2, v3, v6, v7, v8, v9;
    uint128_t v4, v5, v10;

    v1 = a1->f0x30_32 - 2;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(v256_u *)a1;
        v3 = *(v256_u *)(((char *)((void *)a1)) + 32);
        *(v256_u *)&a2->f0x30_32 = *(v256_u *)&a1->f0x30_32;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v3;
        *(v256_u *)a2 = v2;
        a2->f0x30_32 = 1;
        v4 = (uint128_t)as_u32(a1->f0x0_f32 * 0.57735f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        break;
    case 1:
        v6 = *(v256_u *)a1;
        v7 = *(v256_u *)(((char *)((void *)a1)) + 32);
        *(v256_u *)&a2->f0x30_32 = *(v256_u *)&a1->f0x30_32;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v7;
        *(v256_u *)a2 = v6;
        a2->f0x30_32 = 6;
        return 1;
    case 2: case 5:
        v8 = *(v256_u *)a1;
        v9 = *(v256_u *)(((char *)((void *)a1)) + 32);
        *(v256_u *)&a2->f0x30_32 = *(v256_u *)&a1->f0x30_32;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v9;
        *(v256_u *)a2 = v8;
        a2->f0x30_32 = 6;
        v10 = (uint128_t)as_u32(f32_min_x86(a1->f0x0_f32, a1->f0x4_f32));
        v5 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)a1->f0x8_32, 0, 4, -1, -1), v10, 0, 1, -1, 4);
        break;
    case 3: case 4:
        return 0;
    default:
        __unreachable();
    }
    *(uint128_t *)a2 = v5;
    return 1;
}

void *sub_142ba0880(struct s_142ba0880_0 *a1, struct s_142ba0880_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    v256_t v1, v2, v22, v23, v33, v34;
    struct class_1465c3748 *v3;
    uint128_t v4;
    uint64_t v5, v13, v14, v17, v19, v25, v30, v32;
    uint32_t v6, v12, v15, v31;
    struct class_14633b810 *v7;
    struct s_1407dad90_0 *v8;
    void *v9, *v10, *v11, *v16, *v18, *v20, *v21, *v24, *v26, *v27, *v28, *v29;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[96];
    uint8_t local_64[10];

    *(uint8_t *)local_e8 = a3;
    *(uint128_t *)&local_c8[80] = 0;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)local_c8 = v1;
    *(v256_u *)&local_c8[48] = v2;
    v3 = (struct class_1465c3748 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v3 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v3))->ctor_14();
        __unknown("unlifted vcvtps2ph",   0,   &v4);
        v3->f0x10_64 = 0;
        v3->f0x18_8 = 0;
        v3->f0x1a_8 = 5;
        v3->f0x1b_64 = 0;
        v3->f0x20_64 = 0;
        v3->vt = ((struct class_1465c3748_vtbl *)((void *)&g_1465c3748));
        *(v256_u *)(((char *)((void *)v3)) + 40) = v256(0, 0, 0, 0);
        v3->f0x48_16 = v4;
    }
    v5 = (int64_t)(int32_t)a2->f0x3c_32 << 4;
    v3->f0x20_32 = *(uint32_u *)(g_14633b6e0 + v5);
    v3->f0x19_8 = f32_to_i32_trunc(f32_fma(f32_min_x86(1.0f, *(float_u *)(g_14633b6e4 + v5)), 255.0f, 0.5f));
    v3->f0x1b_8 = a2->f0x40_8 + *(uint8_t *)(g_14633b6e8 + v5);
    sub_1407da120(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 40)), 1);
    v3->f0x1c_32 = 0x7d8f3db3;
    v6 = v3->f0x24_32;
    v3->f0x24_32 = (a2->f0x3c_32 != 10 ? v6 : v6 | 4) | 0x10;
    sub_1414b0bf0(((struct s_1407da290_0 *)(v3->f0x30_64)), ((struct s_1414b0bf0_1 *)(local_c8)));
    v7 = (struct class_14633b810 *)sub_144f97130(32);
    if (v7 != NULL) {
        local_d0 = (uint64_t)v3;
        ((struct class_14633b810 *)(v7))->ctor(&local_d0, 3);
        v7->vt->vf1(v7);
        v3 = NULL;
    }
    *(uint64_u *)local_64 = 0xffffffff;
    *(uint16_u *)&local_64[8] = 255;
    v8 = (struct s_1407dad90_0 *)a1->f0xc0_64;
    local_d8 = (uint64_t)v7;
    v7->vt->vf1(v7);
    sub_1403e0ba0(*(uint32_u *)&local_c8[52], local_e0);
    if ((uint8_t)sub_1407dad90(v8, ((struct s_140692f90_38 *)(v7->f0x10_64)), local_e0, ((struct s_1407a03d0_1 *)(local_64)), 1, 0, ((uint64_t)(&local_d8)), 0, 0x3fffff, 0) == 0) {
        v9 = NULL;
    } else {
        v10 = ((char *)((void *)a1)) + (*(uint8_t *)local_e8 == 0 ? (a4 == 0 ? (a5 != 0 ? (uint64_t)176 : 128) : 160) : 144);
        v11 = ((char *)(v10)) + 4;
        v12 = *(uint32_u *)v11;
        if (v12 == *(uint32_u *)v10) {
            v13 = (v12 > 1 ? v12 >> 1 : 1) + v12;
            *(uint64_u *)local_e8 = v13;
            v14 = sub_144d9c140(16, (v13 << 5) + (v13 << 6));
            v15 = *(uint32_u *)v11;
            if (v15 != 0) {
                v16 = *(ptr_u *)(((char *)(v10)) + 8);
                v17 = ((uint64_t)v15 << 5) + ((uint64_t)v15 << 6);
                v18 = ((char *)(v16)) + 88;
                v19 = 0;
                do {
                    v20 = (void *)(v14 + v19);
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        v21 = ((char *)(v18)) + v19;
                        v22 = *(v256_u *)(((char *)(v21)) - 88);
                        v23 = *(v256_u *)(((char *)(v21)) - 56);
                        *(v256_u *)(((char *)(v20)) + 48) = *(v256_u *)(((char *)(v21)) - 40);
                        *(v256_u *)(((char *)(v20)) + 32) = v23;
                        *(v256_u *)v20 = v22;
                        v24 = ((char *)(v21)) - 8;
                        *(uint64_u *)(((char *)(v20)) + 80) = *(uint64_u *)v24;
                        *(uint64_u *)v24 = 0;
                        *(uint64_u *)(((char *)(v20)) + 88) = *(uint64_u *)v21;
                        *(uint64_u *)v21 = 0;
                    }
                    v19 = v19 + 96;
                } while (v17 != v19);
                v25 = 0;
                do {
                    v26 = ((char *)(v16)) + v25;
                    v27 = *(ptr_u *)(((char *)(v26)) + 88);
                    if (__builtin_expect(!!(v27 != NULL), 0)) {
                        VCALL(v27, 2)(v27);
                    }
                    v28 = *(ptr_u *)(((char *)(v26)) + 80);
                    if (__builtin_expect(!!(v28 != NULL), 0)) {
                        VCALL(v28, 2)(v28);
                    }
                    v25 = v25 + 96;
                } while (v17 != v25);
            }
            v29 = ((char *)(v10)) + 8;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            v31 = *(uint64_u *)local_e8;
            *(uint64_u *)v29 = v14;
            *(uint32_u *)v10 = v31;
            v32 = *(uint32_u *)v11;
        } else {
            v32 = v12;
            v14 = *(uint64_u *)(((char *)(v10)) + 8);
        }
        *(uint32_u *)v11 = v32 + 1;
        v9 = (void *)((uint64_t)(uint32_t)v32 * 96 + v14);
        if (v14 != 0) {
            v33 = *(v256_u *)local_c8;
            v34 = *(v256_u *)&local_c8[32];
            *(v256_u *)(((char *)(v9)) + 48) = *(v256_u *)&local_c8[48];
            *(v256_u *)(((char *)(v9)) + 32) = v34;
            *(v256_u *)v9 = v33;
            *(ptr_u *)(((char *)(v9)) + 80) = v7;
            v7->vt->vf1(v7);
            *(uint64_u *)(((char *)(v9)) + 88) = 0;
        }
    }
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    v7->vt->vf2(v7);
    return v9;
}

struct class_1465c38a0 *class_1465c38a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c38a0_vtbl *)((void *)&g_1465c3750));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_14659e650 *class_1465c38a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8970));
}

struct class_14659e650 *class_1465c3890__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8760));
}

struct class_1465c3750 *sub_142ba0ce0(struct class_1465c3750 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3750));
    a1->f0x6c_32 = 0;
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 160);
    }
    return a1;
}

struct class_14659e650 *class_1465c3880__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8588));
}

struct class_14659e650 *class_1465c3870__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8410));
}

struct class_14659e650 *class_1465c3860__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb82c0));
}

struct class_14659e650 *class_1465c3850__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8148));
}

struct class_14659e650 *class_1465c3840__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8028));
}

struct class_14659e650 *class_1465c3830__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7f10));
}

struct class_1465c3750 *sub_142ba0da0(struct class_1465c3750 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3750));
    a1->f0x6c_32 = 0;
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

struct class_14659e650 *class_1465c3820__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7df8));
}

struct class_14659e650 *class_1465c3810__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7d10));
}

struct class_14659e650 *class_1465c3800__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7c20));
}

struct class_14659e650 *class_1465c37f0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7b08));
}

struct class_14659e650 *class_1465c37e0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7a20));
}

struct class_14659e650 *class_1465c37d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7968));
}

struct class_14659e650 *class_1465c37c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb78a0));
}

struct class_14659e650 *class_1465c37b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7788));
}

struct class_14659e650 *class_1465c37a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7670));
}

struct class_14659e650 *class_1465c3790__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7580));
}

struct class_14659e650 *class_1465c3780__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7468));
}

struct class_14659e650 *class_1465c3770__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb7380));
}

struct class_14659e650 *class_1465c3760__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb72c8));
}

struct class_1465c3750 *class_1465c3750::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c3750_vtbl *)((void *)&g_1465c3750));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1465c3750__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb71d8));
}

void *sub_142ba0f40(uint32_t a1, uint8_t a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4)
{
    struct s_142ba0f40_32 *v1;
    struct s_142ba0f40_33 *v2;
    struct s_142ba0f40_35 *v3;
    uint32_t local_24;

    local_24 = a1;
    if (a1 == 0) {
        return NULL;
    }
    if (a4 != NULL) {
        v1 = (struct s_142ba0f40_32 *)sub_1401ef860(a4, &local_24);
        if (v1 != NULL) {
            v2 = (struct s_142ba0f40_33 *)v1->f0x8_64;
            if (a2 == 0) {
                if ((uint32_t)sub_144f8a660(((struct class_14633c140 *)(v2->f0x18_64))) != 3) {
                    return (void *)v1;
                }
            } else if (v2->f0x20_32 - 2 <= 7) {
                if (v2->f0x40_64 != 0) {
                    return (void *)v1;
                }
            }
        }
    }
    if (((a3 == NULL) | ((void *)a4 == a3)) != 0) {
        return NULL;
    }
    v1 = (struct s_142ba0f40_32 *)sub_1401ef860(a3, &local_24);
    if (v1 == NULL) {
        return NULL;
    }
    v3 = (struct s_142ba0f40_35 *)v1->f0x8_64;
    if (a2 == 0) {
        if ((uint32_t)sub_144f8a660(((struct class_14633c140 *)(v3->f0x18_64))) != 3) {
            return (void *)v1;
        }
    } else if (v3->f0x20_32 - 2 <= 7) {
        if (v3->f0x40_64 != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}

int32_t sub_142ba1010(void *a1, uint32_t a2)
{
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    return sub_144f2a060(&local_8, 8, a2);
}

int8_t sub_142ba1040(struct s_142ba1040_0 *a1, struct s_142ba1040_1 *a2, struct s_142ba1040_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_142ba1040_33 *v1;
    int32_t v2, v4, v5, v6, v7, v16;
    struct s_142ba1040_34 *v3;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v25, v26, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145;
    struct s_142ba1040_35 *v22, *v23, *v56;
    struct s_142ba1040_32 *v24, *v55;
    uint64_t v27, v29, v58, v59, v132;
    void *v28;
    struct class_1463d1380 *v57;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_142ba1040_33 *)sub_1450b1cd0(((struct s_142ba1040_32 *)(a1->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    local_128 = u128(0x3400000034000000, 0x3400000034000000);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, &local_128)   == 0) {
        return 0;
    }
    v2 = a1->f0x20_32 - 2;
    if (__builtin_expect(!!(v2 > 7), 0)) {
        return 0;
    }
    v3 = (struct s_142ba1040_34 *)a5;
    switch ((uint64_t)v2) {
    case 0:
        a2->f0x0_32 = v1->f0x8_32;
        v4 = 2;
        goto L_b16;
    case 1:
        *(uint128_t *)a2 = *(uint128_t *)&v1->f0x10_32;
        v4 = 1;
        goto L_b16;
    case 2:
        v5 = v1->f0xc_32;
        a2->f0x0_32 = v1->f0x8_32;
        v4 = 3;
        a2->f0x4_32 = v5;
        goto L_b16;
    case 3:
        a2->f0x0_32 = v1->f0x8_32;
        a2->f0x4_32 = v1->f0xc_32;
        v6 = v1->f0x10_32;
        v4 = 4;
        a2->f0x8_32 = v6;
        goto L_b16;
    case 4:
        a2->f0x0_64 = v_fmax_x86_32x4((uint128_t)v1->f0x8_64, (uint128_t)v1->f0x10_64);
        v7 = v1->f0x18_32;
        v4 = 1;
        a2->f0x8_32 = v7;
        goto L_b16;
    case 5:
        v8 = *(uint128_t *)&v1->f0x10_32;
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v10 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v11 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v12 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v14 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v15 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        *(uint128_t *)a2 = v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v8, v9), v10), v11), v12), v13), v14), v15), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v8, v9), v10), v11), v12), v13), v14), v15)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = 1;
        goto L_b16;
    case 6:
        v16 = v1->f0xc_32;
        a2->f0x0_32 = v1->f0x8_32;
        break;
    case 7:
        a2->f0x0_f32 = (v1->f0xc_f32 + v1->f0x8_f32) * 0.5f;
        v16 = v1->f0x10_32;
        break;
    default:
        __unreachable();
    }
    v4 = 6;
    a2->f0x4_32 = v16;
L_b16:
    a2->f0x30_32 = v4;
    v17 = a3->f0x20_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rcpps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), *(uint128_u *)a2);
    *(uint128_t *)a2 = v20;
    if (v3 != NULL) {
        v21 = v3->f0x0_32;
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20);
        a2->f0x40_8 = a2->f0x40_8 + v3->f0x4_8;
    }
    v22 = (struct s_142ba1040_35 *)a1->f0x18_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v22, 26))(v22, &g_1467529a8)   != 3) {
        v23 = (struct s_142ba1040_35 *)a1->f0x18_64;
        VCALL(v23, 37)(v23, local_118);
        v24 = (struct s_142ba1040_32 *)a1->f0x40_64;
        v25 = *(uint128_t *)&local_118[16];
        v26 = *(uint128_t *)&local_118[32];
        v27 = a1->f0x18_64;
        v28 = (void *)v24->f0x0_64;
        local_158 = *(uint128_t *)&local_118[48];
        VTCALL(v28, 5)(v24, local_118, v27,   &v29);
        v30 = *(uint128_t *)local_118;
        v31 = *(uint128_t *)&local_118[16];
        v32 = *(uint128_t *)&local_118[32];
        local_168 = *(uint128_t *)&local_118[48];
        v33 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
        v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
        v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = rsqrtps(v36);
        v38 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v30, 2, 0, 5, 4);
        v39 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v32, 0, 5, 2, 3);
        v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
        v41 = v_fadd32x4(v38, v40);
        v42 = v_fsub32x4(v38, v40);
        v43 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
        v44 = *(uint32_u *)&local_118[40];
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
        v47 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
        v48 = (uint32_t)v43;
        v49 = *(uint32_u *)local_118;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = *(uint32_u *)&local_118[20];
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = (uint32_t)v_fcmp_olt32x4(0, v35);
        v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v45) & v_fcmp_olt32x4(v50, v45), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    } else {
        v55 = (struct s_142ba1040_32 *)a1->f0x40_64;
        VCALL(v55, 6)(v55, local_118, a1->f0x18_64,   &v29);
        v25 = *(uint128_t *)&local_118[16];
        v26 = *(uint128_t *)&local_118[32];
        local_158 = *(uint128_t *)&local_118[48];
        local_168 = 0;
        v54 = u128(0x3f80000000000000, 0x0);
    }
    if (__builtin_expect(!!(a2->f0x3c_32 == 18), 0)) {
        a2->f0x3c_32 = 17;
        if (a4 == 0x6005d859 || a4 == 0xf0a4dd14) {
            a2->f0x3c_32 = 9;
            a2->f0x42_8 = 1;
        } else {
            v29 = sub_142ba1bc0(((char *)((void *)a2)) + 60, ((struct s_1400095e0_32 *)(a1->f0x48_64)));
            if ((uint8_t)v29 == 0) {
                v56 = (struct s_142ba1040_35 *)a1->f0x18_64;
                v29 = VCALL(v56, 26)(v56);
                if ((uint32_t)v29 != 3) {
                    v57 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                    v58 = sub_144dd0bd0(*(uint32_u *)(a1->f0x18_64 + 40));
                    v29 = v57->vt->vf28(v57, v58);
                    if ((uint32_t)v29 <= 3) {
                        v59 = (uint32_t)v29;
                        v29 = *(int32_u *)(g_1467529c8 + (v59 << 2)) + (uint64_t)g_1467529c8;
                        switch (v59) {
                        case 0:
                            a2->f0x3c_32 = 13;
                            break;
                        case 1:
                            a2->f0x3c_32 = 12;
                            break;
                        case 2:
                            a2->f0x3c_32 = 9;
                            break;
                        case 3:
                            a2->f0x3c_32 = 11;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        }
    }
    v60 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    local_148 = v26;
    v62 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v64), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65)), u128(0x3f800000, 0x0));
    v67 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
    v68 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
    v69 = v_fmuladd32x4(v_fneg32x4(v68), v61, v_fmul32x4(v60, v67));
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v72) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v73 = rsqrtps(v72);
        v74 = v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
    } else {
        v75 = v_fmuladd32x4(u128(0x3f800000, 0x0), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v67));
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v78) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v79 = rsqrtps(v78);
            v74 = v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
        } else {
            v80 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v61, v_fmul32x4(v60, 0x3f800000));
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = rsqrtps(v83);
            v74 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v83), v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84)), 0x3f800000);
        }
    }
    v85 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v74, v74, 1, 2, 4, 7)), v67, v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v68));
    v86 = v_shuffle32x4(v66, v_shuffle32x4(v74, v85, 0, 5, 2, 3), 4, 5, 2, 3);
    v87 = v_shuffle32x4(v_shuffle32x4(v74, v85, 4, 5, 2, 3), v66, 0, 5, 2, 3);
    v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 4);
    v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 6), v_shuffle32x4(v86, v86, 1, 2, 4, 5));
    v90 = v_fadd32x4(v89, v_shuffle32x4(v86, v86, 0, 1, 6, 4));
    v91 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v86, v89), v90, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = rsqrtps(v91);
    v93 = v_shuffle32x4(v85, v85, 1, 1, 5, 5);
    v94 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
    v95 = v_shuffle32x4(v_shuffle32x4(v85, v66, 4, 5, 2, 3), v74, 2, 0, 5, 4);
    v96 = (uint32_t)v74;
    v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
    v98 = v_fadd32x4(v95, v88);
    v99 = v_fsub32x4(v95, v88);
    v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v101 = v_shuffle32x4(v98, v99, 4, 1, 2, 3);
    v102 = (uint32_t)v100;
    v103 = v_shuffle32x4(v98, v99, 0, 5, 2, 3);
    v104 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v105 = (uint32_t)v_fcmp_olt32x4(0, v90);
    v106 = v_select32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v_shuffle32x4(v99, v91, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v93, v94) & v_fcmp_olt32x4(v97, v94), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v98, v99, 1, 0, 6, 6), v91, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v97, v93), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v103, v103, 1, 2), v91, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 2, 5, 4), v91, 4, 1, 2, 3)))));
    v107 = local_158;
    v108 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
    v109 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(local_148, v25, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_168);
    local_138 = v_sub16x8(v107, v104);
    v110 = v_shuffle32x4(v_fsub32x4(v107, v104), local_138, 0, 1, 2, 7);
    v111 = *(uint128_t *)a3;
    v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v113 = v_shuffle32x4(v111 ^ u128(0x8000000080000000, 0x8000000080000000), v111, 0, 1, 2, 7);
    v114 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
    v115 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v112, v112, 1, 3), v110);
    v116 = *(uint128_t *)&a3->f0x20_32;
    v117 = v_fneg32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7));
    v118 = v_fmuladd32x4(v117, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v114));
    v119 = v_fadd32x4(v118, v118);
    v120 = a3->f0xc_32;
    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
    v122 = v_shuffle32x4(v108, v106, 0, 5, 2, 7);
    v123 = rcpps(v116);
    v124 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v123, v123);
    v125 = a3->f0x0_32;
    v126 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v117, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v114)), v_fmuladd32x4(v121, v119, v115)), v124);
    v127 = v_fmul32x4(v109, v124);
    v128 = a3->f0x4_32;
    v129 = v_shuffle32x4(v108, v106, 4, 1, 2, 7);
    v130 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v131 = v_fround_rtz32x4(v_fmul32x4(v126, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v130), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v130, v130)));
    v132 = v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
    v133 = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v_fneg32x4(v131), u128(0x4200000042000000, 0x4200000042000000), v126), 4, 5, 2, 3), ((uint128_t)v132 << 64) | v132, 0, 1, 2, 4);
    v134 = a3->f0x8_32;
    v135 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0)), v_shuffle32x4(v129, v129, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle64x2(v106, v108, 1, 2), v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v122, v122, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v121, v106))))));
    v136 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v138 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
    v139 = v_fneg32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7));
    v140 = v_fmuladd32x4(v139, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v138, v_shuffle32x4(v127, v127, 2, 0, 5, 7)));
    v141 = v_fadd32x4(v140, v140);
    v142 = v_shuffle32x4(v135, v135, 3, 3, 7, 7);
    v143 = v_shuffle32x4(v136, v54, 0, 5, 2, 7);
    v144 = (uint32_t)v135;
    v145 = v_shuffle32x4(v136, v54, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmuladd32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_shuffle32x4(v145, v145, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_shuffle64x2(v54, v136, 1, 2), v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 3, 2, 5, 4), v_fmul32x4(v142, v54))));
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v142, v141, v127), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v137, v137, 1, 3), v133)), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v138)));
    return 1;
}

uint64_t sub_142ba1a30(struct s_142ba1a30_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v21, *v23, *v29;
    uint32_t v2, v16, v17, v18, v19, v20, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v22;
    uint128_t v24;
    v256_t v27, v28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1552;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(v1)) + v10) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v1)) + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 1552;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 1552 + (uint64_t)v1;
    do {
        v12 = ((char *)(v1)) + 16;
        v13 = 0;
        do {
            v14 = ((char *)(v1)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = ((char *)(v12)) + v13 * 96;
            v16 = *(uint32_u *)v15;
            v21 = (void *)a1->f0x8_64;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v22 = (v20 >> 7) & v17;
            for (;;) {
                v23 = ((char *)(v21)) + v22 * 1552;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = *(v256_u *)v15;
            v28 = *(v256_u *)(((char *)(v15)) + 32);
            v29 = ((char *)(v23)) + v26 * 96;
            *(v256_u *)(((char *)(v29)) + 80) = *(v256_u *)(((char *)(v15)) + 64);
            *(v256_u *)(((char *)(v29)) + 48) = v28;
            *(v256_u *)(((char *)(v29)) + 16) = v27;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v1 = ((char *)(v1)) + 1552;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}

int8_t sub_142ba1bc0(void *a1, struct s_142ba1bc0_1 *a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    int32_t v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if (!(v5 < -427144552)) {
            if (v5 == -427144552) {
                v6 = 11;
                break;
            }
            if (v5 == 886638433) {
                v6 = 13;
                break;
            }
            if (__builtin_expect(!!(v5 == 966099553), 0)) {
                v6 = 12;
                break;
            }
        } else {
            if (v5 == -1398858696 || v5 == -584819812) {
                v6 = 9;
                *(uint32_u *)a1 = v6;
                return 1;
            }
        }
        v4 = v4 + 4;
        if (v3 == v4) {
            return 0;
        }
    }
    *(uint32_u *)a1 = v6;
    return 1;
}

void sub_142ba1c40(struct s_142ba1c40_0 *a1, struct s_142ba1c40_1 *a2, struct s_142ba2590_0 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v36, v40, v43;
    void *v8, *v12, *v15, *v41, *v44, *v45;
    uint128_t v9, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_142ba1c40_32 *v19;
    uint64_t v37, v42;
    v256_t v38, v39;
    uint8_t local_e0[17];
    uint8_t local_c8[80];

    v1 = a6;
    *(uint64_u *)local_c8 = 0x7fc000007fc00000;
    *(uint64_u *)&local_c8[8] = 0x7fc000007fc00000;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = 0x3f80000000000000;
    *(uint128_t *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[44] = 0;
    *(uint32_u *)&local_c8[64] = 0;
    v2 = (uint32_t)sub_142ba1010(a3, a4);
    *(uint32_u *)&local_c8[52] = v2;
    *(uint32_u *)&local_c8[60] = v1;
    v3 = a1->f0x0_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 1552;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + v17 * 96) == v2) {
                        if ((v17 | (v11 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b9:
    v19 = (struct s_142ba1c40_32 *)a5;
    if ((uint8_t)sub_142ba2590(a3, a4, ((struct s_142ba2590_2 *)(local_c8)), 0, ((uint64_t)(v19)), a7, a8, a9) == 0) {
        return;
    }
    v20 = *(uint128_t *)v19;
    v21 = v19->f0x8_32;
    v22 = v_fmul32x4(*(uint128_t *)(((char *)((void *)v19)) + 32), *(uint128_u *)&local_c8[32]);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
    v25 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    v26 = v_fadd32x4(v25, v25);
    v27 = v19->f0x0_32;
    v28 = v19->f0xc_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v19->f0x4_32;
    v31 = v_fadd32x4(v_fmuladd32x4(v29, v26, v_fadd32x4(v22, *(uint128_u *)(((char *)((void *)v19)) + 16))), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
    v32 = *(uint128_t *)&local_c8[16];
    v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_shuffle32x4(v33, v32, 0, 5, 2, 7);
    v35 = v_shuffle32x4(v33, v32, 4, 1, 2, 7);
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle64x2(v32, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fmul32x4(v32, v29))));
    *(uint128_t *)&local_c8[32] = v31;
    if (a1->f0x4_32 == a1->f0x0_32 * 1392 / 100) {
        return;
    }
    sub_1455b4e30(a1, ((struct s_1400155c0_1 *)(local_e0)), &local_c8[52]);
    if (*(uint8_t *)&local_e0[16] == 1) {
        v36 = *(uint32_u *)&local_e0[12];
        v37 = (v36 & 0xf) * 96 + ((uint64_t)(v36 >> 4) * 1552 + *(uint64_u *)local_e0);
        *(uint32_u *)(v37 + 16) = *(uint32_u *)&local_c8[52];
        v38 = *(v256_u *)local_c8;
        v39 = *(v256_u *)&local_c8[48];
        *(v256_u *)(v37 + 64) = *(v256_u *)&local_c8[32];
        *(v256_u *)(v37 + 32) = v38;
        *(v256_u *)(v37 + 80) = v39;
    }
    sub_1455b4e30(a1, ((struct s_1400155c0_1 *)(local_e0)), &local_c8[52]);
    v40 = *(uint32_u *)&local_e0[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_e0[16] != 0), 0)) {
        v41 = *(ptr_u *)local_e0;
        v42 = (v40 & 0xf) * 96 + ((uint64_t)(v40 >> 4) * 1552 + (uint64_t)v41);
        *(uint32_u *)(v42 + 16) = *(uint32_u *)&local_c8[52];
        *(uint64_u *)(v42 + 32) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)(v42 + 32))) + 8) = 0x7fc000007fc00000;
        *(uint64_u *)(v42 + 48) = 0;
        *(uint64_u *)(((char *)((void *)(v42 + 48))) + 8) = 0x3f80000000000000;
        *(uint128_t *)(v42 + 64) = 0;
        *(uint128_u *)(v42 + 76) = 0;
        *(uint64_u *)(v42 + 92) = 17;
    } else {
        v41 = *(ptr_u *)local_e0;
    }
    v44 = (void *)a2->f0x8_64;
    v43 = a2->f0x4_32;
    a2->f0x4_32 = v43 + 1;
    if (v44 == NULL) {
        return;
    }
    v45 = ((char *)(v44)) + ((uint64_t)v43 << 4);
    *(uint32_u *)v45 = a4;
    *(ptr_u *)(((char *)(v45)) + 8) = ((char *)(v41)) + (uint64_t)(v40 >> 4) * 1552 + (v40 & 0xf) * 96 + 32;
    return;
}

void sub_142ba2030(void *a1, void *a2)
{
    void *v1, *v6, *v7, *v11, *v13, *v16, *v19, *v21, *v24, *v28, *v33, *v34, *v35, *v36, *v37, *v40,
        *v43, *v49, *v50, *v53, *v59, *v60, *v61, *v62, *v65, *v68, *v74, *v77, *v83, *v84, *v85, *v86,
        *v90, *v93, *v97, *v100, *v106, *v107, *v108, *v109;
    uint64_t v2, v12, v22, v29, v39, v45, v46, v54, v58, v64, v70, v71, v78, v82, v88, v89, v95, v101,
        v105;
    uint8_t v3;
    struct s_142ba2030_32 *v4;
    uint32_t v5, v9, v10, v14, v15, v17, v20, v23, v25, v30, v31, v32, v38, v41, v42, v44, v47, v48, v55,
        v56, v57, v63, v66, v67, v69, v72, v73, v79, v80, v81, v87, v91, v92, v94, v96, v102, v103, v104,
        v110;
    struct s_142ba2030_33 *v8;
    struct s_142ba2030_34 *v18;
    uint16_t v26, v27, v51, v52, v75, v76, v98, v99;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)a2;
    local_50 = (uint64_t)a1;
    v2 = VTCALL(v1, 36)(a2);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1401516f0_0 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    sub_142ba2480(&local_48, ((struct s_140057970_32 *)(((char *)((void *)v4)) + 192)));
    v5 = v4->f0x9c_32;
    if (v5 == 0) {
        sub_142363360(((struct s_1400716e0_0 *)(local_48)));
        return;
    }
    v6 = (void *)v4->f0xa0_64;
    v7 = ((char *)(v6)) + (uint64_t)v5 * 40;
    local_58 = (uint64_t)v7;
    do {
        v8 = ((struct s_14187e630_40 *)(*(ptr_u *)(((char *)(v6)) + 32)));
        v9 = v8->f0x18_32;
        v10 = v9 - 1;
        if (v9 == 0) goto continue_b90;
        v11 = (void *)v8->f0x20_64;
        v12 = v10 & 0x8b7f3b2f;
        v13 = ((char *)(v11)) + (v12 << 3);
        v14 = *(uint32_u *)v13;
        if (v14 == 0x8b7f3b2f || v14 == 0) {
            v15 = v14;
        } else {
            v16 = ((char *)(v11)) + 8;
            do {
                v12 = v10 & (uint32_t)(((uint64_t)v16 + (v12 << 3) - (uint64_t)v11) >> 3);
                v13 = ((char *)(v11)) + (v12 << 3);
                v17 = *(uint32_u *)v13;
            } while (v17 != 0 && v17 != 0x8b7f3b2f);
            v15 = v17;
        }
        v18 = (struct s_142ba2030_34 *)local_50;
        v20 = v18->f0x4_32;
        v19 = (void *)v18->f0x8_64;
        if (v15 == 0) {
            v21 = v11;
        } else {
            v22 = (uint64_t)v13 - (uint64_t)v11;
            if (v9 == (uint32_t)(v22 >> 3)) {
                v21 = v11;
            } else {
                v23 = v22 >> 3;
                for (;;) {
                    v24 = ((char *)(v11)) + ((uint64_t)v23 << 3);
                    if (*(uint32_u *)v24 != 0) break;
                    v25 = v23 + 1;
                    if (v9 == v25) {
                        v21 = v11;
                        goto L_b27;
                    }
                    v23 = v25;
                }
                if (v23 == v9) {
                    v21 = v11;
                } else {
                    v26 = *(uint16_u *)(((char *)(v24)) + 6);
                    if (__builtin_expect(!!(((v26 == 0) | (v20 == 0)) != 0), 1)) {
                        v21 = v11;
                    } else {
                        v27 = *(uint16_u *)(((char *)(v24)) + 4);
                        v28 = (void *)v8->f0x30_64;
                        v29 = (uint64_t)v20 << 4;
                        v30 = v26 + (uint32_t)v27;
                        v31 = v27;
                        do {
                            v32 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint16_t)v31 << 2));
                            v33 = NULL;
                            do {
                                v34 = ((char *)(v19)) + (uint64_t)v33;
                                if (v32 != *(uint32_u *)v34) goto continue_142ba21af;
                                v35 = *(ptr_u *)(((char *)(v34)) + 8);
                                v36 = ((char *)(v35)) + 65;
                                if (*(uint8_t *)v36 == 0) {
                                    v37 = ((char *)(v35)) + 64;
                                    *(uint8_t *)v37 = *(uint8_t *)v37 - 1;
                                    *(uint8_t *)v36 = 1;
                                }
                            continue_142ba21af:
                                v33 = ((char *)(v33)) + 16;
                            } while (v29 != (uint64_t)v33);
                            v38 = v31 + 1;
                            v31 = v38;
                        } while (v30 > (uint16_t)v31);
                        v21 = (void *)v8->f0x20_64;
                    }
                }
            }
        }
    L_b27:
        v39 = v10 & 0x776f03e1;
        v40 = ((char *)(v21)) + (v39 << 3);
        v41 = *(uint32_u *)v40;
        if (v41 == 0 || v41 == 0x776f03e1) {
            v42 = v41;
        } else {
            v43 = ((char *)(v21)) + 8;
            do {
                v39 = v10 & (uint32_t)(((uint64_t)v43 + (v39 << 3) - (uint64_t)v21) >> 3);
                v40 = ((char *)(v21)) + (v39 << 3);
                v44 = *(uint32_u *)v40;
            } while (v44 != 0x776f03e1 && v44 != 0);
            v42 = v44;
        }
        if (v42 == 0) {
            v45 = v9;
        } else {
            v46 = (uint64_t)v40 - (uint64_t)v21;
            if (v9 == (uint32_t)(v46 >> 3)) {
                v45 = v9;
            } else {
                v47 = v46 >> 3;
                for (;;) {
                    v45 = v47;
                    if (*(uint32_u *)(((char *)(v21)) + (v45 << 3)) != 0) break;
                    v48 = v47 + 1;
                    if (v9 == v48) {
                        v45 = v9;
                        goto L_b39;
                    }
                    v47 = v48;
                }
            }
        }
    L_b39:
        v49 = ((char *)(v11)) + ((uint64_t)v9 << 3);
        v50 = ((char *)(v21)) + (v45 << 3);
        if (v50 != v49) {
            v51 = *(uint16_u *)(((char *)(v50)) + 6);
            if (((v51 == 0) | (v20 == 0)) == 0) {
                v52 = *(uint16_u *)(((char *)(v50)) + 4);
                v53 = (void *)v8->f0x30_64;
                v54 = (uint64_t)v20 << 4;
                v55 = v51 + (uint32_t)v52;
                v56 = v52;
                do {
                    v57 = *(uint32_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v56 << 2));
                    v58 = 0;
                    do {
                        v59 = ((char *)(v19)) + v58;
                        if (v57 != *(uint32_u *)v59) goto continue_142ba2295;
                        v60 = *(ptr_u *)(((char *)(v59)) + 8);
                        v61 = ((char *)(v60)) + 65;
                        if (*(uint8_t *)v61 == 0) {
                            v62 = ((char *)(v60)) + 64;
                            *(uint8_t *)v62 = *(uint8_t *)v62 + 1;
                            *(uint8_t *)v61 = 1;
                        }
                    continue_142ba2295:
                        v58 = v58 + 16;
                    } while (v54 != v58);
                    v63 = v56 + 1;
                    v56 = v63;
                } while (v55 > (uint16_t)v56);
            }
        }
        v64 = v10 & 0xb43f7d81;
        v65 = ((char *)(v21)) + (v64 << 3);
        v66 = *(uint32_u *)v65;
        if (v66 == 0xb43f7d81 || v66 == 0) {
            v67 = v66;
        } else {
            v68 = ((char *)(v21)) + 8;
            do {
                v64 = v10 & (uint32_t)(((uint64_t)v68 + (v64 << 3) - (uint64_t)v21) >> 3);
                v65 = ((char *)(v21)) + (v64 << 3);
                v69 = *(uint32_u *)v65;
            } while (v69 != 0 && v69 != 0xb43f7d81);
            v67 = v69;
        }
        if (v67 == 0) {
            v70 = v9;
        } else {
            v71 = (uint64_t)v65 - (uint64_t)v21;
            if (v9 == (uint32_t)(v71 >> 3)) {
                v70 = v9;
            } else {
                v72 = v71 >> 3;
                for (;;) {
                    v70 = v72;
                    if (*(uint32_u *)(((char *)(v21)) + (v70 << 3)) != 0) break;
                    v73 = v72 + 1;
                    if (v9 == v73) {
                        v70 = v9;
                        goto L_b60;
                    }
                    v72 = v73;
                }
            }
        }
    L_b60:
        v74 = ((char *)(v21)) + (v70 << 3);
        if (v74 != v49) {
            v75 = *(uint16_u *)(((char *)(v74)) + 6);
            if (((v75 == 0) | (v20 == 0)) == 0) {
                v76 = *(uint16_u *)(((char *)(v74)) + 4);
                v77 = (void *)v8->f0x30_64;
                v78 = (uint64_t)v20 << 4;
                v79 = v75 + (uint32_t)v76;
                v80 = v76;
                do {
                    v81 = *(uint32_u *)(((char *)(v77)) + ((uint64_t)(uint16_t)v80 << 2));
                    v82 = 0;
                    do {
                        v83 = ((char *)(v19)) + v82;
                        if (v81 != *(uint32_u *)v83) goto continue_142ba2370;
                        v84 = *(ptr_u *)(((char *)(v83)) + 8);
                        v85 = ((char *)(v84)) + 65;
                        if (*(uint8_t *)v85 == 0) {
                            v86 = ((char *)(v84)) + 64;
                            *(uint8_t *)v86 = *(uint8_t *)v86 + 2;
                            *(uint8_t *)v85 = 1;
                        }
                    continue_142ba2370:
                        v82 = v82 + 16;
                    } while (v78 != v82);
                    v87 = v80 + 1;
                    v80 = v87;
                } while (v79 > (uint16_t)v80);
            }
        }
        v88 = v8->f0x20_64;
        v89 = v10 & 0xa2fcdafc;
        v90 = (void *)(v88 + (v89 << 3));
        v91 = *(uint32_u *)v90;
        if (v91 == 0xa2fcdafc || v91 == 0) {
            v92 = v91;
        } else {
            v93 = (void *)(v88 + 8);
            do {
                v89 = v10 & (uint32_t)(((uint64_t)v93 + (v89 << 3) - v88) >> 3);
                v90 = (void *)(v88 + (v89 << 3));
                v94 = *(uint32_u *)v90;
            } while (v94 != 0 && v94 != 0xa2fcdafc);
            v92 = v94;
        }
        if (v92 == 0) {
            v95 = v9;
        } else {
            v96 = ((uint64_t)v90 - v88) >> 3;
            for (;;) {
                if (v9 == v96) {
                    v95 = v9;
                    break;
                }
                v95 = v96;
                if (*(uint32_u *)(v88 + (v95 << 3)) != 0) break;
                v96 = v96 + 1;
            }
        }
        v7 = (void *)local_58;
        v97 = (void *)(v88 + (v95 << 3));
        if (v97 == v49) goto continue_b90;
        v98 = *(uint16_u *)(((char *)(v97)) + 6);
        if (((v98 == 0) | (v20 == 0)) != 0) goto continue_b90;
        v99 = *(uint16_u *)(((char *)(v97)) + 4);
        v100 = (void *)v8->f0x30_64;
        v101 = (uint64_t)v20 << 4;
        v102 = v98 + (uint32_t)v99;
        v103 = v99;
        do {
            v104 = *(uint32_u *)(((char *)(v100)) + ((uint64_t)(uint16_t)v103 << 2));
            v105 = 0;
            do {
                v106 = ((char *)(v19)) + v105;
                if (v104 != *(uint32_u *)v106) goto continue_b88;
                v107 = *(ptr_u *)(((char *)(v106)) + 8);
                v108 = ((char *)(v107)) + 65;
                if (*(uint8_t *)v108 == 0) {
                    v109 = ((char *)(v107)) + 64;
                    *(uint8_t *)v109 = *(uint8_t *)v109 + 3;
                    *(uint8_t *)v108 = 1;
                }
            continue_b88:
                v105 = v105 + 16;
            } while (v101 != v105);
            v110 = v103 + 1;
            v103 = v110;
        } while (v102 > (uint16_t)v103);
    continue_b90:
        v6 = ((char *)(v6)) + 40;
    } while (v6 != v7);
    sub_142363360(((struct s_1400716e0_0 *)(local_48)));
    return;
}

void *sub_142ba2480(void *a1, struct s_142ba2480_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    *(ptr_u *)a1 = a2;
    if ((uint8_t)sub_144f16960(a2) != 0) {
        sub_144f16a00(a2);
        return a1;
    }
    v1 = a2->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a2, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_144f16a90(a2);
                break;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)a2, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a2->f0x8_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a2->f0x8_64;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = a2->f0x8_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b18;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a2->f0x8_64;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a2)) + 8, 1, &local_40) != 0) goto L_b18;
                }
                v14 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b18:
            v1 = v4;
        }
    }
    sub_144f16a00(a2);
    return a1;
}

int32_t sub_142ba2590(struct s_142ba2590_0 *a1, uint32_t a2, struct s_142ba2590_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v16, *v26, *v47, *v71, *v73, *v81, *v88, *v95;
    uint128_t v2, v20, v23, v24, v25, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v54, v56, v62, v63, v64, v65, v66, v67, v68, v69, v70, v119, v121, v122, v123, v124, v125,
        v126, v128;
    uint8_t v3, v5, v11, v28;
    struct s_142ba2590_32 *v4;
    struct s_142ba2590_33 *v6;
    uint32_t v7, v13, v46, v48, v72, v74, v80, v82, v87, v89, v94, v96, v102, v107, v110, v114, v118;
    uint64_t v8, v9, v14, v18, v29, v30, v49, v50, v51, v53, v57, v75, v76, v77, v79, v83, v84, v85, v90,
        v91, v92, v97, v98, v99, v101, v104, v106, v109, v112, v113;
    struct s_142ba2590_34 *v10;
    struct s_142ba2590_35 *v12;
    uint32_t v15;
    int16_t v17;
    v256_t v19;
    struct s_142ba2590_36 *v21;
    struct s_142ba2590_37 *v22;
    bool v27, v103, v105, v108, v111, v115;
    float v33, v55, v58, v59, v60, v61, v116, v120, v127;
    struct s_142ba2590_38 *v52;
    struct s_142ba2590_39 *v78;
    struct s_142ba2590_40 *v86;
    struct s_142ba2590_41 *v93;
    struct s_142ba2590_42 *v100;
    struct s_142ba2590_43 *v117;
    uint8_t local_108[56];
    uint64_t local_d0;
    uint8_t local_c8[32];

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)VCALL(a1, 36)(a1,   &v2);
    if (v1 == NULL) {
        return 0;
    }
    v3 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        return 0;
    }
    v4 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x9c_32 == 0) {
        v5 = a1->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v1, v8, v8, v6, v2);
    }
    v9 = a2;
    v10 = (struct s_142ba2590_34 *)sub_14001c590(v4, a2);
    if (v10 == NULL) {
        return 0;
    }
    *(uint128_t *)local_c8 = 0;
    v11 = v10->f0x3c_8;
    if (v11 > 9) {
        return 0;
    }
    switch ((uint64_t)v11) {
    case 0: case 8: case 9:
        ((struct class_146681060 *)((struct class_146681060 *)local_108))->ctor();
        if ((uint8_t)sub_14003a520(v4, local_c8, local_108, v9, 0) != 0) {
            a3->f0x30_32 = 1;
            *(uint128_t *)a3 = *(uint128_t *)&local_108[16];
        }
        break;
    case 1:
        ((struct class_1466810b0 *)((struct class_1466810b0 *)local_108))->ctor();
        if ((uint8_t)sub_14001c6c0(v4, ((struct s_14001c6c0_1 *)(local_108)), a2, 0, 0x3f800000) != 0) {
            a3->f0x0_32 = *(uint32_u *)&local_108[8];
            a3->f0x30_32 = 2;
        }
        break;
    case 2:
        ((struct class_146681100 *)((struct class_146681100 *)local_108))->ctor();
        if ((uint8_t)sub_14001c6c0(v4, ((struct s_14001c6c0_1 *)(local_108)), a2, 0, 0x3f800000) != 0) {
            a3->f0x0_64 = *(uint64_u *)&local_108[8];
            a3->f0x30_32 = 3;
        }
        break;
    case 3:
        ((struct class_146681150 *)((struct class_146681150 *)local_108))->ctor();
        if ((uint8_t)sub_14001c6c0(v4, ((struct s_14001c6c0_1 *)(local_108)), a2, 0, 0x3f800000) != 0) {
            a3->f0x0_64 = *(uint64_u *)&local_108[8];
            a3->f0x8_32 = *(uint32_u *)&local_108[16];
            a3->f0x30_32 = 4;
        }
        break;
    case 4: case 7:
        return 0;
    case 5:
        ((struct class_1466811f0 *)((struct class_1466811f0 *)local_108))->ctor();
        if ((uint8_t)sub_14001c6c0(v4, ((struct s_14001c6c0_1 *)(local_108)), a2, 0, 0x3f800000) != 0) {
            a3->f0x0_64 = *(uint64_u *)&local_108[8];
            a3->f0x30_32 = 6;
        }
        break;
    case 6:
        ((struct class_146681240 *)((struct class_146681240 *)local_108))->ctor();
        if ((uint8_t)sub_14001c6c0(v4, ((struct s_14001c6c0_1 *)(local_108)), a2, 0, 0x3f800000) != 0) {
            a3->f0x0_f32 = (*(float_u *)&local_108[12] + *(float_u *)&local_108[8]) * 0.5f;
            a3->f0x4_32 = *(uint32_u *)&local_108[16];
            a3->f0x30_32 = 6;
        }
        break;
    default:
        __unreachable();
    }
    v12 = (struct s_142ba2590_35 *)VCALL(a1, 21)(a1);
    if (v12 == NULL) {
        v13 = 0x3f800000;
    } else {
        v14 = sub_1401b5a00(v4, a2);
        if ((uint32_t)v14 == -1) {
            v13 = 0x3f800000;
        } else {
            v15 = v12->f0x1d8_32;
            v16 = (void *)v12->f0x0_64;
            v17 = *(uint16_u *)(((char *)(v16)) + (int64_t)v15 * 96 + ((int64_t)(int32_t)v14 << 1) + 48);
            if (v17 == -1) {
                sub_144da5ae0(v12, local_108, (uint32_t)v14);
            } else {
                v18 = (int64_t)v17 * 48 + ((uint64_t)v16 + (uint64_t)(uint32_t)v15 * 48);
                v19 = *(v256_u *)(v18 + 48);
                *(v256_u *)&local_108[16] = *(v256_u *)(v18 + 64);
                *(v256_u *)local_108 = v19;
            }
            v20 = *(uint32_u *)&local_108[32];
            v13 = *(uint32_u *)&local_108[32];
            *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a3);
        }
    }
    if (a4 == 0) {
        v21 = (struct s_142ba2590_36 *)a5;
        v22 = (struct s_142ba2590_37 *)a6;
        *(ptr_u *)&local_c8[24] = v10;
        v23 = v21->f0x20_32;
        v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a3);
        *(uint128_t *)a3 = v24;
        if (v22 != NULL) {
            v25 = v22->f0x0_32;
            *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24);
            a3->f0x40_8 = a3->f0x40_8 + v22->f0x4_8;
        }
        v26 = ((char *)((void *)a3)) + 16;
        v27 = a3->f0x3c_32 != 10;
        v28 = (uint8_t)sub_1447b44e0(v4, v12, v26, v9, 0, ((uint64_t)(local_c8)));
        v29 = v27 & v28;
        if (v27 || v28 == 0) {
            return v29;
        }
        if (!(0.1f > a3->f0x8_f32)) {
            v30 = a8;
            v31 = 0;
        } else {
            v32 = *(uint128_t *)v26;
            v33 = as_f32(a7);
            v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v35 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v36 = v_fmuladd32x4(v35, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v34));
            v37 = v_fadd32x4(v36, v36);
            v38 = a3->f0x1c_32;
            v39 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
            v40 = v_fmul32x4(v39, *(uint128_u *)(((char *)((void *)a3)) + 32));
            *(ptr_u *)&local_108[8] = &local_108[16];
            *(uint64_u *)local_108 = 0x100000003;
            *(uint32_u *)&local_108[16] = 0x8e35c96b;
            *(uint32_u *)&local_108[32] = 0;
            v41 = v_shuffle32x4(v40, 0, 0, 1, 2, 7);
            v42 = v_shuffle32x4(v_fmul32x4(v39, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            sub_142ba2480(&local_d0, ((struct s_140057970_32 *)(((char *)((void *)v4)) + 192)));
            v46 = v4->f0x9c_32;
            if (__builtin_expect(!!(v46 != 0), 1)) {
                v47 = (void *)v4->f0xa0_64;
                v48 = *(uint32_u *)&local_108[4];
                v49 = *(uint64_u *)&local_108[8];
                v50 = ((uint64_t)v46 << 3) + ((uint64_t)v46 << 5);
                v51 = 0;
                do {
                    v52 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v47)) + v51 + 32)));
                    if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v52->f0x8_64)), v52->f0x10_16, a2, v48, v49) == 0) goto continue_142ba2b39;
                    sub_142363360(((struct s_1400716e0_0 *)(local_d0)));
                    *(uint32_u *)&local_108[4] = 0;
                    v53 = *(uint64_u *)&local_108[8];
                    if (((v53 == 0) | ((uint64_t)&local_108[16] == v53)) == 0) {
                        sub_144d9c130(v53);
                    }
                    v54 = *(uint128_t *)a3;
                    a3->f0x0_f32 = f32_max_x86(0.01f, as_f32((uint32_t)v54) + 0.01f);
                    a3->f0x4_f32 = a3->f0x4_f32 + 0.04f;
                    a3->f0x40_8 = a3->f0x40_8 + 1;
                    v55 = 0.042f;
                    v56 = 0x3cd4fdf4;
                    v29 = v48;
                    goto L_b68;
                continue_142ba2b39:
                    v51 = v51 + 40;
                } while (v50 != v51);
                v29 = v48;
            }
            sub_142363360(((struct s_1400716e0_0 *)(local_d0)));
            *(uint32_u *)&local_108[4] = 0;
            v57 = *(uint64_u *)&local_108[8];
            if (((v57 == 0) | ((uint64_t)&local_108[16] == v57)) == 0) {
                sub_144d9c130(v57);
            }
            v54 = *(uint128_t *)a3;
            v58 = 0.018f + a3->f0x4_f32;
            a3->f0x0_f32 = as_f32((uint32_t)v54) + 0.018f;
            a3->f0x4_f32 = v58;
            v55 = f32_max_x86(as_f32((uint32_t)v45) * as_f32((uint32_t)v45) * 0.125f, 0.02f);
            v56 = 0;
        L_b68:
            v59 = v33 * 1.3605442f;
            v60 = v55 * 3.455f;
            v30 = a8;
            a3->f0x8_f32 = v55;
            v61 = f32_fma(v33, -2.7210884f, 3.0f) * (v59 * v59) * v60;
            v62 = insert128(v56, as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(0.94f < as_f32((uint32_t)v45 & 0x7fffffff)) & 0x3f800000), as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(v60, v61))), as_f32((uint32_t)v56) + v55 - as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2)))), 0, 32);
            v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        if (v30 == 0) {
            v63 = 0;
            v64 = *(uint128_t *)v26;
            v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
            v67 = v_fmuladd32x4(v66, v_shuffle32x4(v63, v31, 0, 4, -1, -1), v_fmul32x4(v65, v_shuffle32x4(v31, v63, 0, -1, 4, -1)));
            v68 = v_fadd32x4(v67, v67);
            v69 = a3->f0x1c_32;
            v70 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v63, 4, 1, 2, 3), v_shuffle32x4(0, v31, 4, 1, 2, 3), 1, 0, 4, 5), *(uint128_u *)(((char *)((void *)a3)) + 32))), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
            v29 = (v29 & 0xffffffffffffff00) | 1;
            *(uint128_t *)(((char *)((void *)a3)) + 32) = v70;
            return v29;
        }
        v71 = ((char *)((void *)v4)) + 192;
        *(ptr_u *)&local_108[48] = v71;
        sub_142ba2480(local_108, ((struct s_140057970_32 *)(v71)));
        v72 = v4->f0x9c_32;
        if (v72 != 0) {
            v73 = (void *)v4->f0xa0_64;
            v74 = *(uint32_u *)&g_149097194;
            v76 = ((uint64_t)v72 << 3) + ((uint64_t)v72 << 5);
            v75 = *(uint64_u *)&g_149097198;
            v77 = 0;
            do {
                v78 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v73)) + v77 + 32)));
                if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v78->f0x8_64)), v78->f0x10_16, a2, v74, v75) != 0) {
                    v79 = 0;
                    v29 = v74;
                    goto L_b91;
                }
                v77 = v77 + 40;
            } while (v76 != v77);
            v29 = v74;
        }
        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_108)));
        sub_142ba2480(local_108, ((struct s_140057970_32 *)(*(uint64_u *)&local_108[48])));
        v80 = v4->f0x9c_32;
        if (v80 != 0) {
            v81 = (void *)v4->f0xa0_64;
            v82 = *(uint32_u *)&g_1490971bc;
            v83 = *(uint64_u *)&g_1490971c0;
            v84 = ((uint64_t)v80 << 3) + ((uint64_t)v80 << 5);
            v85 = 0;
            do {
                v86 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v81)) + v85 + 32)));
                if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v86->f0x8_64)), v86->f0x10_16, a2, v82, v83) != 0) {
                    v79 = 1;
                    v29 = v82;
                    goto L_b91;
                }
                v85 = v85 + 40;
            } while (v84 != v85);
            v29 = v82;
        }
        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_108)));
        sub_142ba2480(local_108, ((struct s_140057970_32 *)(*(uint64_u *)&local_108[48])));
        v87 = v4->f0x9c_32;
        if (v87 != 0) {
            v88 = (void *)v4->f0xa0_64;
            v89 = *(uint32_u *)&g_1490971e4;
            v90 = *(uint64_u *)&g_1490971e8;
            v91 = ((uint64_t)v87 << 3) + ((uint64_t)v87 << 5);
            v92 = 0;
            do {
                v93 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v88)) + v92 + 32)));
                if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v93->f0x8_64)), v93->f0x10_16, a2, v89, v90) != 0) {
                    v79 = 2;
                    v29 = v89;
                    goto L_b91;
                }
                v92 = v92 + 40;
            } while (v91 != v92);
            v29 = v89;
        }
        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_108)));
        sub_142ba2480(local_108, ((struct s_140057970_32 *)(*(uint64_u *)&local_108[48])));
        v94 = v4->f0x9c_32;
        if (v94 != 0) {
            v95 = (void *)v4->f0xa0_64;
            v96 = *(uint32_u *)&g_14909720c;
            v97 = *(uint64_u *)&g_149097210;
            v98 = ((uint64_t)v94 << 3) + ((uint64_t)v94 << 5);
            v99 = 0;
            do {
                v100 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v95)) + v99 + 32)));
                if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v100->f0x8_64)), v100->f0x10_16, a2, v96, v97) != 0) {
                    v79 = 3;
                    goto L_b91;
                }
                v99 = v99 + 40;
            } while (v98 != v99);
        }
        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_108)));
        v63 = 0;
        v64 = *(uint128_t *)v26;
        v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
        v67 = v_fmuladd32x4(v66, v_shuffle32x4(v63, v31, 0, 4, -1, -1), v_fmul32x4(v65, v_shuffle32x4(v31, v63, 0, -1, 4, -1)));
        v68 = v_fadd32x4(v67, v67);
        v69 = a3->f0x1c_32;
        v70 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v63, 4, 1, 2, 3), v_shuffle32x4(0, v31, 4, 1, 2, 3), 1, 0, 4, 5), *(uint128_u *)(((char *)((void *)a3)) + 32))), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
        v29 = (v29 & 0xffffffffffffff00) | 1;
    } else {
        a3->f0x38_32 = v10->f0x34_32;
        for (;;) {
            v101 = v4->f0x20_32;
            for (;;) {
                if ((uint32_t)v101 == -1) break;
                v102 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)v101, (uint32_t)(v101 + 1));
                v103 = (uint32_t)v101 == v102;
                if ((uint32_t)v101 == v102) {
                    v104 = ((uint64_t)(sub_140005d90(v4, a2, 0)));
                    v105 = v104 == 0;
                    if (!v105) {
                        *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(v104 + 16);
                    }
                    v106 = v4->f0x20_32;
                    for (;;) {
                        v107 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)v106, (uint32_t)(v106 - 1));
                        v108 = (uint32_t)v106 == v107;
                        if ((uint32_t)v106 != v107) {
                            v106 = v108 ? v106 : (uint64_t)v107;
                        } else {
                            break;
                        }
                    }
                    if (v105) {
                        v29 = 0;
                    } else {
                        for (;;) {
                            v109 = v4->f0x20_32;
                            for (;;) {
                                if ((uint32_t)v109 == -1) break;
                                v110 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)v109, (uint32_t)(v109 + 1));
                                v111 = (uint32_t)v109 == v110;
                                if (__builtin_expect(!!((uint32_t)v109 == v110), 0)) {
                                    v112 = ((uint64_t)(sub_140005d90(v4, a2, 0)));
                                    v29 = v112 != 0;
                                    if (v112 != 0) {
                                        *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)v112;
                                    }
                                    v113 = v4->f0x20_32;
                                    for (;;) {
                                        v114 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)v113, (uint32_t)(v113 - 1));
                                        v115 = (uint32_t)v113 == v114;
                                        if ((uint32_t)v113 != v114) {
                                            v113 = v115 ? v113 : (uint64_t)v114;
                                        } else {
                                            break;
                                        }
                                    }
                                    v70 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)a3)) + 32)), v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0));
                                    *(uint128_t *)(((char *)((void *)a3)) + 32) = v70;
                                    return v29;
                                }
                                v109 = v111 ? v109 : (uint64_t)v110;
                            }
                            pause();
                        }
                    }
                    v70 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)a3)) + 32)), v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0));
                    *(uint128_t *)(((char *)((void *)a3)) + 32) = v70;
                    return v29;
                }
                v101 = v103 ? v101 : (uint64_t)v102;
            }
            pause();
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v70;
    return v29;
L_b91:
    sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_108)));
    v116 = *(float_u *)(a8 + (v79 << 2));
    v117 = ((struct s_1400668b0_32 *)(*(ptr_u *)&local_c8[24]));
    if (!(v116 > 0.0f)) {
        v63 = 0;
        v64 = *(uint128_t *)v26;
        v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
        v67 = v_fmuladd32x4(v66, v_shuffle32x4(v63, v31, 0, 4, -1, -1), v_fmul32x4(v65, v_shuffle32x4(v31, v63, 0, -1, 4, -1)));
        v68 = v_fadd32x4(v67, v67);
        v69 = a3->f0x1c_32;
        v70 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v63, 4, 1, 2, 3), v_shuffle32x4(0, v31, 4, 1, 2, 3), 1, 0, 4, 5), *(uint128_u *)(((char *)((void *)a3)) + 32))), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
        v29 = (v29 & 0xffffffffffffff00) | 1;
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v70;
        return v29;
    }
    v118 = v117->f0x34_32;
    if (v118 == *(uint32_u *)(g_14633d010 + (v79 << 3)) || v118 == *(uint32_u *)(g_14633d014 + ((uint64_t)((uint32_t)v79 << 1) << 2))) {
        v63 = 0;
        v64 = *(uint128_t *)v26;
        v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
        v67 = v_fmuladd32x4(v66, v_shuffle32x4(v63, v31, 0, 4, -1, -1), v_fmul32x4(v65, v_shuffle32x4(v31, v63, 0, -1, 4, -1)));
        v68 = v_fadd32x4(v67, v67);
        v69 = a3->f0x1c_32;
        v70 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v63, 4, 1, 2, 3), v_shuffle32x4(0, v31, 4, 1, 2, 3), 1, 0, 4, 5), *(uint128_u *)(((char *)((void *)a3)) + 32))), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
        v29 = (v29 & 0xffffffffffffff00) | 1;
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v70;
        return v29;
    }
    v119 = *(uint128_t *)v26;
    v120 = v116 * -2.0f;
    v121 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
    v122 = v_shuffle32x4(v119, v119, 2, 0, 5, 7);
    v123 = v_fmuladd32x4(v122, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v121, u128(0x3f800000, 0x0)));
    v124 = v_fadd32x4(v123, v123);
    v125 = a3->f0x1c_32;
    v126 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v122, v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7), v121))), v_fmuladd32x4(v_fneg32x4(v124), v_shuffle32x4(v125, v125, 0, 0, 0, 0), u128(0x80000000, 0xbf80000080000000))), u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v127 = a3->f0x4_f32;
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v63 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)))), (uint128_t)as_u32(v120 * v127), (uint128_t)as_u32(f32_fma(-v120, v127, -0.0f)));
    v64 = *(uint128_t *)v26;
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
    v67 = v_fmuladd32x4(v66, v_shuffle32x4(v63, v31, 0, 4, -1, -1), v_fmul32x4(v65, v_shuffle32x4(v31, v63, 0, -1, 4, -1)));
    v68 = v_fadd32x4(v67, v67);
    v69 = a3->f0x1c_32;
    v70 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v63, 4, 1, 2, 3), v_shuffle32x4(0, v31, 4, 1, 2, 3), 1, 0, 4, 5), *(uint128_u *)(((char *)((void *)a3)) + 32))), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
    v29 = (v29 & 0xffffffffffffff00) | 1;
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v70;
    return v29;
}

int32_t sub_142ba3080(struct s_142ba3080_0 *a1, struct s_145272b40_2 *a2)
{
    sub_145272b40(((struct s_14043fba0_0 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), a2);
    return 0;
}

void *sub_142ba30a0(void *a1, struct s_142ba30a0_1 *a2, uint64_t a3)
{
    void *rdi;
    uint8_t v1, v30, v50, v81;
    void *v2, *v8, *v16, *v32, *v34, *v35, *v41, *v44, *v54, *v71, *v72, *v74, *v76, *v82, *v83, *v85,
        *v89, *v90, *v93, *v94, *v105, *v108, *v111, *v114, *v119, *v123, *v124, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v151;
    uint32_t v3, v5, v7, v9, v12, v14, v15, v18, v19, v20, v21, v22, v24, v25, v28, v33, v36, v37, v38,
        v39, v40, v43, v46, v47, v48, v49, v51, v52, v53, v55, v56, v57, v58, v59, v60, v75, v84, v87,
        v91, v92, v95, v107, v113, v115, v116, v121, v125, v145, v146, v150;
    uint64_t v4, v6, v10, v11, v23, v26, v27, v29, v31, v45, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v73, v77, v78, v79, v80, v88, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v109,
        v110, v112, v117, v118, v122, v126, v127, v147, v148, v149;
    uint128_t v13, v17, v42, v86, v120;
    struct s_142ba30a0_32 *v144;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = (uint8_t)a3 ^ 1;
    v2 = (void *)((a3 & 0xffffffffffffff00) | v1);
    v3 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    local_d8 = (uint64_t)&a2->f0x10_32;
    v4 = (uint32_t)v1 << 5;
    v5 = *(uint32_u *)(((char *)(a1)) + v4 + 32);
    v6 = v4 + 32;
    if (v5 == 0) {
        v7 = 0xffffffff;
        v8 = *(ptr_u *)(((char *)(a1)) + v6 + 8);
    } else {
        v9 = v5 - 1;
        v10 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v8 = *(ptr_u *)(((char *)(a1)) + v6 + 8);
        v12 = (v11 >> 33) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & v9;
            v16 = ((char *)(v8)) + (uint64_t)v15 * 400;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v2 = ((char *)(v16)) + 16;
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v2)) + (uint64_t)v20 * 24) == (uint64_t)a2), 0)) {
                        v7 = v20 | (v15 << 4);
                        goto break_b10;
                    }
                    v21 = (v19 - 1) & v19;
                    v19 = v21;
                } while (v19 != 0);
            }
            v22 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
            if (__builtin_expect(!!(v22 != 0), 0)) {
                v7 = 0xffffffff;
                v2 = (void *)(uint64_t)v22;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b10:
    v23 = v7 != -1 ? (uint64_t)(v7 >> 4) * 400 + (uint64_t)v8 + (uint64_t)(v7 & 0xf) * 24 + 16 : 0;
    v24 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
    if (v24 == 1) {
        VCALL(a2, 0)(a2, 1, v2);
    }
    if (v7 == -1) {
        v25 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        local_b0 = (uint64_t)a2;
        local_98 = (uint64_t)a1;
        local_88 = v6;
        v26 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
        v28 = (v27 >> 33) ^ v27;
        v29 = v28 >> 7;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = ((uint64_t)v28 & 0xffffffffffffff00) | v30;
        local_b8 = v29;
        local_dc = v31;
        for (;;) {
            v32 = ((char *)(a1)) + v6;
            v33 = *(uint32_u *)v32;
            v34 = ((char *)(v32)) + 8;
            v35 = *(ptr_u *)v34;
            if (v33 == 0) {
                v36 = 0;
                v37 = 0;
            } else {
                v38 = v33 - 1;
                v39 = v29;
                for (;;) {
                    v40 = v39 & v38;
                    v41 = ((char *)(v35)) + (uint64_t)v40 * 400;
                    v42 = *(uint128_t *)v41;
                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v43 != 0) {
                        v44 = ((char *)(v41)) + 16;
                        v45 = (uint16_t)v43;
                        do {
                            v46 = ctz32((uint32_t)v45);
                            if (*(uint64_u *)(((char *)(v44)) + (uint64_t)v46 * 24) != (uint64_t)a2) goto continue_142ba32e3;
                            v47 = v33 << 4;
                            v48 = v46 | (v40 << 4);
                            if (v48 == v47) {
                                v31 = v48;
                            } else {
                                v31 = v48;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)((uint32_t)v31 >> 4) * 400 + ((uint32_t)v31 & 0xf)))) {
                                        v49 = v31;
                                        v50 = 0;
                                        goto break_b104;
                                    }
                                    v51 = (uint32_t)v31 + 1;
                                    if (v47 != v51) {
                                        v31 = v51;
                                    } else {
                                        v31 = v51;
                                        break;
                                    }
                                }
                            }
                            v49 = v47;
                            v50 = 0;
                            goto break_b104;
                        continue_142ba32e3:
                            v52 = ((uint32_t)v45 - 1) & (uint32_t)v45;
                            v45 = v52;
                        } while (v52 != 0);
                    }
                    v53 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                    if (v53 != 0) break;
                    v39 = v40 + 1;
                }
                v54 = ((char *)(v32)) + 4;
                v55 = *(uint32_u *)v54;
                if (__builtin_expect(!!(v55 != v33 * 1392 / 100), 0)) {
                    v56 = ctz32(v53);
                    v50 = 1;
                    v57 = (v40 << 4) | v56;
                    *(uint8_t *)(((char *)(v41)) + v56) = v30;
                    *(uint32_u *)v54 = *(uint32_u *)v54 + 1;
                    v35 = *(ptr_u *)v34;
                    v58 = *(uint32_u *)v32 << 4;
                    if (v57 == v58) {
                        v45 = v33;
                        v49 = v57;
                        break;
                    }
                    v49 = v57;
                    for (;;) {
                        v31 = (uint64_t)(v49 >> 4) * 400 + (uint64_t)v35;
                        if (!sub_overflow_s8(0, *(uint8_t *)((v49 & 0xf) + v31))) {
                            v45 = v33;
                            goto break_b104;
                        }
                        v59 = v49 + 1;
                        if (v58 == v59) {
                            v45 = v33;
                            v49 = v58;
                            goto break_b104;
                        }
                        v49 = v59;
                    }
                } else {
                    v36 = v55;
                    v37 = v33;
                }
            }
            v60 = v36 << 1;
            local_d0 = (uint64_t)v35;
            v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
            v62 = (v61 >> 1) | v61;
            v63 = (v62 >> 2) | v62;
            v64 = (v63 >> 4) | v63;
            v65 = (v64 >> 8) | v64;
            v66 = ((v65 >> 16) | v65) + 1;
            rdi = (void *)(v66 >> 4);
            v67 = (uint64_t)rdi * 400;
            v68 = sub_144d9c140(16, v67);
            *(uint64_u *)v34 = v68;
            *(uint32_u *)v32 = (uint32_t)(v66 >> 4);
            v69 = 0;
            do {
                *(uint64_u *)(v68 + v69) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v68 + v69))) + 8) = 0x8080808080808080;
                v69 = v69 + 400;
            } while (v67 != v69);
            if (v37 != 0) {
                v70 = (uint64_t)v37 * 400 + (uint64_t)v35;
                local_a8 = v70;
                v71 = v35;
                do {
                    v72 = ((char *)(v71)) + 16;
                    local_c8 = (uint64_t)v71;
                    local_a0 = (uint64_t)v72;
                    v73 = 0;
                    do {
                        local_e8 = v73;
                        v74 = ((char *)(v71)) + v73;
                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b30;
                        v75 = *(uint32_u *)v32 - 1;
                        v76 = ((char *)(v72)) + v73 * 24;
                        v77 = *(uint64_u *)v76;
                        v78 = ((v77 >> 33) ^ v77) * 0xff51afd7ed558ccd;
                        v79 = ((v78 >> 33) ^ v78) * 0xc4ceb9fe1a85ec53;
                        v80 = (v79 >> 33) ^ v79;
                        v81 = (uint8_t)v80 & 0x7f;
                        local_80 = (v80 & 0xffffffffffffff00) | v81;
                        v82 = ((char *)(v76)) + 8;
                        v83 = ((char *)(v76)) + 12;
                        local_90 = (uint64_t)v82;
                        local_c0 = (uint64_t)v83;
                        v84 = v75 & ((uint32_t)v80 >> 7);
                        do {
                            rdi = *(ptr_u *)v34;
                            v85 = ((char *)(rdi)) + (uint64_t)v84 * 400;
                            v86 = *(uint128_t *)v85;
                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                            if (v87 == 0) goto continue_b93;
                            v88 = ctz32(v87);
                            local_ec = v87;
                            v89 = ((char *)(v85)) + v88 * 24;
                            *(uint8_t *)(((char *)(v85)) + v88) = v81;
                            *(uint64_u *)(((char *)(v89)) + 16) = *(uint64_u *)v76;
                            *(uint64_u *)v76 = 0;
                            v90 = ((char *)(v89)) + 24;
                            *(uint128_u *)v90 = 0;
                            v91 = *(uint32_u *)v83;
                            v92 = *(uint32_u *)v82;
                            if ((((v92 & 0xfffffff) == 0) & (v91 != 0)) != 1) {
                                *(uint32_u *)v90 = v92;
                                *(uint32_u *)(((char *)(v89)) + 28) = v91;
                                *(uint32_u *)v83 = 0;
                                v93 = ((char *)(v76)) + 16;
                                *(uint64_u *)(((char *)(v89)) + 32) = *(uint64_u *)v93;
                                *(uint64_u *)v93 = 0;
                                v94 = v82;
                            } else {
                                if (v91 < 14) {
                                    v95 = 1;
                                } else {
                                    v96 = mulhi_u64((uint64_t)v91 * 100 + 86, 0x2f149902f149903) - 1;
                                    v97 = (v96 >> 1) | v96;
                                    v98 = (v97 >> 2) | v97;
                                    v99 = (v98 >> 4) | v98;
                                    v100 = (v99 >> 8) | v99;
                                    v101 = (v100 >> 16) | v100;
                                    v95 = (((v101 >> 32) | v101) + 1) >> 4;
                                }
                                v102 = v95;
                                v103 = (v102 << 4) + (v102 << 6);
                                v104 = sub_144d9c140(16, v103);
                                v105 = ((char *)(v89)) + 32;
                                *(uint64_u *)v105 = v104;
                                if (v104 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v90 = v95;
                                v106 = 0;
                                do {
                                    *(uint64_u *)(v104 + v106) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v104 + v106))) + 8) = 0x8080808080808080;
                                    v106 = v106 + 80;
                                } while (v103 != v106);
                                v107 = *(uint32_u *)v82;
                                if (v107 != 0) {
                                    v108 = *(ptr_u *)(((char *)(v76)) + 16);
                                    v109 = (uint64_t)v107 * 80 + (uint64_t)v108;
                                    do {
                                        v110 = 0;
                                        do {
                                            v111 = ((char *)(v108)) + v110;
                                            if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b48;
                                            v112 = (uint64_t)v108 + (v110 << 2) + 16;
                                            v113 = *(uint32_u *)v112;
                                            v115 = *(uint32_u *)v90 - 1;
                                            v114 = *(ptr_u *)v105;
                                            v116 = (v113 >> 7) & v115;
                                            v117 = v116 * 80;
                                            v118 = v116;
                                            for (;;) {
                                                v119 = ((char *)(v114)) + v117;
                                                v120 = *(uint128_t *)v119;
                                                v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                                if (v121 != 0) break;
                                                v118 = ((uint32_t)v118 + 1) & v115;
                                                v117 = v118 * 80;
                                            }
                                            v122 = ctz32(v121);
                                            *(uint8_t *)(((char *)(v119)) + v122) = (uint8_t)v113 & 0x7f;
                                            *(uint32_u *)(((char *)(v119)) + (v122 << 2) + 16) = *(uint32_u *)v112;
                                            *(uint8_t *)v111 = 128;
                                            v85 = (void *)(uint64_t)v121;
                                        continue_b48:
                                            v110 = v110 + 1;
                                        } while (v110 != 16);
                                        v108 = ((char *)(v108)) + 80;
                                    } while ((uint64_t)v108 != v109);
                                }
                                *(uint32_u *)(((char *)(v89)) + 28) = *(uint32_u *)v83;
                                v94 = v83;
                            }
                            *(uint8_t *)v74 = 128;
                            *(uint32_u *)v94 = 0;
                            v123 = ((char *)(v76)) + 16;
                            v124 = *(ptr_u *)v123;
                            v125 = *(uint32_u *)v82;
                            if (v125 != 0) {
                                v126 = ((uint64_t)v125 << 4) + ((uint64_t)v125 << 6);
                                v127 = 0;
                                do {
                                    v128 = ((char *)(v124)) + v127;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                        *(uint8_t *)v128 = 128;
                                    }
                                    v129 = ((char *)(v128)) + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                        *(uint8_t *)v129 = 128;
                                    }
                                    v130 = ((char *)(v128)) + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                        *(uint8_t *)v130 = 128;
                                    }
                                    v131 = ((char *)(v128)) + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                        *(uint8_t *)v131 = 128;
                                    }
                                    v132 = ((char *)(v128)) + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                        *(uint8_t *)v132 = 128;
                                    }
                                    v133 = ((char *)(v128)) + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                        *(uint8_t *)v133 = 128;
                                    }
                                    v134 = ((char *)(v128)) + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                        *(uint8_t *)v134 = 128;
                                    }
                                    v135 = ((char *)(v128)) + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                        *(uint8_t *)v135 = 128;
                                    }
                                    v136 = ((char *)(v128)) + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                        *(uint8_t *)v136 = 128;
                                    }
                                    v137 = ((char *)(v128)) + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                        *(uint8_t *)v137 = 128;
                                    }
                                    v138 = ((char *)(v128)) + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                        *(uint8_t *)v138 = 128;
                                    }
                                    v139 = ((char *)(v128)) + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                        *(uint8_t *)v139 = 128;
                                    }
                                    v140 = ((char *)(v128)) + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                        *(uint8_t *)v140 = 128;
                                    }
                                    v141 = ((char *)(v128)) + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                        *(uint8_t *)v141 = 128;
                                    }
                                    v142 = ((char *)(v128)) + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                        *(uint8_t *)v142 = 128;
                                    }
                                    v143 = ((char *)(v128)) + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                        *(uint8_t *)v143 = 128;
                                    }
                                    v127 = v127 + 80;
                                } while (v126 != v127);
                                v124 = *(ptr_u *)v123;
                            }
                            *(uint32_u *)v83 = 0;
                            if (v124 != NULL) {
                                sub_144d9c130(((uint64_t)(v124)));
                            }
                            *(uint32_u *)v82 = 0;
                            *(uint64_u *)v123 = 0;
                            v144 = ((struct s_1400189b0_35 *)(*(ptr_u *)v76));
                            if (v144 == NULL) {
                                rdi = v85;
                                goto continue_b93;
                            }
                            v145 = atomic_add32((uint64_t)&v144->f0x10_32, 0xffffffff);
                            if (v145 != 1) {
                                rdi = v85;
                            } else {
                                VCALL(v144, 0)(v144, 1);
                                rdi = v85;
                            }
                        continue_b93:
                            v84 = (v84 + 1) & (*(uint32_u *)v32 - 1);
                        } while ((uint16_t)v87 == 0);
                    continue_b30:
                        v73 = v73 + 1;
                    } while (v73 != 16);
                    v71 = ((char *)(v71)) + 400;
                } while ((uint64_t)v71 != v70);
            }
            if (v35 != NULL) {
                sub_144d9c130(((uint64_t)(v35)));
            }
        }
    break_b104:
        if (a2 != NULL) {
            v146 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
            if (v146 == 1) {
                VCALL(a2, 0)(a2, 1, v31, v45);
            }
        }
        v148 = v49 >> 4;
        v147 = v49 & 0xf;
        if (v50 != 0) {
            v149 = v148 * 400 + (uint64_t)v35 + v147 * 24;
            *(ptr_u *)(v149 + 16) = a2;
            v150 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            *(uint128_u *)(v149 + 24) = 0;
        }
        v151 = ((char *)(v35)) + v148 * 400 + v147 * 24 + 24;
    } else {
        v151 = (void *)(v23 + 8);
    }
    return v151;
}

void sub_142ba3940(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x29ab723b));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
    return;
}

void *sub_142ba3980(uint32_t a1, struct s_1401ef860_0 *a2)
{
    void *v1, *v6;
    struct s_142ba3980_32 *v2;
    struct s_142ba3980_35 *v3;
    uint64_t v4, v5;
    uint8_t v7, v8, v10, v11, v12, v13, v14;
    struct s_142ba3980_36 *v9;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_142ba3980_32 *)sub_142ba0f40(a1, 0, 0, a2);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = (struct s_142ba3980_35 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v2->f0x8_64 + 24) + 40));
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            v4 = sub_144d9fa40(v3->f0x9c_32);
            if (v4 == 0) {
                v1 = NULL;
            } else if ((uint8_t)sub_141fc8ab0(*(uint64_u *)v4)   == 0) {
                v1 = NULL;
            } else {
                v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                v6 = (void *)(v4 + v5);
                v7 = *(uint8_t *)(((char *)(v6)) + 24);
                if (v7 != 30) {
                    v8 = v7;
                    v9 = ((struct s_140539a60_32 *)(*(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160)));
                    if (v9 == NULL) {
                        return NULL;
                    }
                    return (void *)v9->f0xd8_64;
                }
                v10 = *(uint8_t *)(((char *)(v6)) + 25);
                if (v10 != 30) {
                    v8 = v10;
                    v9 = ((struct s_140539a60_32 *)(*(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160)));
                    if (v9 == NULL) {
                        return NULL;
                    }
                    return (void *)v9->f0xd8_64;
                }
                v11 = *(uint8_t *)(((char *)(v6)) + 26);
                if (v11 != 30) {
                    v8 = v11;
                    v9 = ((struct s_140539a60_32 *)(*(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160)));
                    if (v9 == NULL) {
                        return NULL;
                    }
                    return (void *)v9->f0xd8_64;
                }
                v12 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v12 != 30) {
                    v8 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v13 != 30) {
                        v8 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v14 == 30) {
                            return NULL;
                        }
                        v8 = v14;
                    }
                }
                v9 = ((struct s_140539a60_32 *)(*(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160)));
                if (v9 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = (void *)v9->f0xd8_64;
                }
            }
        }
    }
    return v1;
}

void sub_142ba3a50(struct s_141bf1960_0 *a1, struct s_141bf1960_3 *a2, struct s_144d9e2f0_0 *a3)
{
    void *v1;
    struct s_142ba3a50_32 *v2;
    uint128_t v3;
    int64_t v4;
    uint64_t v5, v6, v7, v8, v9, v11;
    uint32_t v10;
    struct s_142ba3a50_33 *v12;

    v1 = ((char *)((void *)a1)) + 232;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_142ba3a50_32 *)sub_142ba3b20(a3);
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141bf17a0)(a3,   &v3);
        v4 = sub_141bf1910(a3);
        v5 = v2->f0x8_64;
        v6 = v5 != 1 ? v5 + (uint64_t)v2 + 8 : 0;
        v7 = (uint64_t)v2->f0x4_32 & 0x7fffffff;
        if (v7 != 0) {
            v8 = v7 << 2;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v6 + v9);
                v11 = sub_141bf1820(a3);
                v12 = (struct s_142ba3a50_33 *)sub_141bf1960(a1, (uint32_t)v11, v10, a2);
                v9 = v9 + 4;
                v12->f0x38_8 = 1;
                v12->f0x30_32 = v3;
                v12->f0x34_8 = v4;
            } while (v8 != v9);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_142ba3b20(struct s_144d9e2f0_0 *a1)
{
    struct s_140088f00_0 *v1;
    void *v2;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xc1d9f0bc));
    v1 = (struct s_140088f00_0 *)local_10;
    if ((uint8_t)sub_140088f00(v1) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(((char *)(sub_140088ee0(v1))) + 16);
    }
    return v2;
}

void sub_142ba3b70(void *a1, struct s_142ba3b70_1 *a2)
{
    uint32_t v1, v7, v8, v9, v11, v21, v29, v30, v34, v37, v39, v49, v61;
    uint64_t v2, v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v25, v31, v35, v38, v41, v44, v51,
        v56, v59;
    struct s_142ba3b70_32 *v4, *v57;
    struct s_142ba3b70_33 *v5;
    struct s_142ba3b70_34 *v6;
    void *v10, *v22, *v24, *v26, *v27, *v28, *v32, *v36, *v40, *v42, *v43, *v45, *v46, *v47, *v48, *v50,
        *v52, *v53, *v54, *v55;
    uint128_t v33;
    struct s_142ba3b70_35 *v58;
    struct s_142ba3b70_36 *v60;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 4) {
            if (*(uint32_u *)a1 < v1) {
                *(uint32_u *)a1 = v1;
            }
            v2 = (uint64_t)v1 << 6;
            local_a0 = (uint64_t)a1;
            local_98 = (uint64_t)a2;
            local_88 = v2;
            v3 = (uint64_t)a2 + v2 + 8;
            local_90 = v3;
            v4 = ((struct s_142ba3b70_32 *)(((char *)((void *)a2)) + 8));
            v5 = ((struct s_142ba3b70_33 *)(((char *)(a1)) + 8));
            do {
                v5->f0x0_64 = v4->f0x0_64;
                v6 = (struct s_142ba3b70_34 *)v4->f0x8_64;
                v5->f0x8_64 = (uint64_t)v6;
                if (v6 != NULL) {
                    v7 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                }
                *(uint128_u *)&v5->f0x10_32 = 0;
                v8 = v4->f0x14_32;
                v9 = v4->f0x10_32;
                if ((((v9 & 0xfffffff) == 0) & (v8 != 0)) != 1) {
                    v5->f0x10_32 = v9;
                    v5->f0x14_32 = v8;
                    v4->f0x14_32 = 0;
                    v5->f0x18_64 = v4->f0x18_64;
                    v4->f0x18_64 = 0;
                    v10 = ((char *)((void *)v4)) + 16;
                } else {
                    if (v8 < 14) {
                        v11 = 1;
                    } else {
                        v12 = mulhi_u64((uint64_t)v8 * 100 + 86, 0x2f149902f149903) - 1;
                        v13 = (v12 >> 1) | v12;
                        v14 = (v13 >> 2) | v13;
                        v15 = (v14 >> 4) | v14;
                        v16 = (v15 >> 8) | v15;
                        v17 = (v16 >> 16) | v16;
                        v11 = (((v17 >> 32) | v17) + 1) >> 4;
                    }
                    v18 = (uint64_t)v11 * 208;
                    v19 = sub_144d9c140(16, v18);
                    v5->f0x18_64 = v19;
                    if (v19 == 0) {
                        __trap("bp");
                    }
                    v5->f0x10_32 = v11;
                    v20 = 0;
                    do {
                        *(uint64_u *)(v19 + v20) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v19 + v20))) + 8) = 0x8080808080808080;
                        v20 = v20 + 208;
                    } while (v18 != v20);
                    v21 = v4->f0x10_32;
                    if (v21 != 0) {
                        v22 = (void *)v4->f0x18_64;
                        v23 = (uint64_t)v21 * 208 + (uint64_t)v22;
                        do {
                            v24 = ((char *)(v22)) + 16;
                            v25 = 0;
                            do {
                                v26 = ((char *)(v22)) + v25;
                                if (sub_overflow_s8(0, *(uint8_t *)v26)) goto continue_b21;
                                v27 = (void *)v5->f0x18_64;
                                v28 = ((char *)(v24)) + v25 * 12;
                                v29 = *(uint32_u *)v28;
                                v30 = v5->f0x10_32 - 1;
                                v31 = (v29 >> 7) & v30;
                                for (;;) {
                                    v32 = ((char *)(v27)) + v31 * 208;
                                    v33 = *(uint128_t *)v32;
                                    v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                    if (v34 != 0) break;
                                    v31 = ((uint32_t)v31 + 1) & v30;
                                }
                                v35 = ctz32(v34);
                                *(uint8_t *)(((char *)(v32)) + v35) = (uint8_t)v29 & 0x7f;
                                v36 = ((char *)(v32)) + v35 * 12;
                                *(uint32_u *)(((char *)(v36)) + 24) = *(uint32_u *)(((char *)(v28)) + 8);
                                *(uint64_u *)(((char *)(v36)) + 16) = *(uint64_u *)v28;
                                *(uint8_t *)v26 = 128;
                            continue_b21:
                                v25 = v25 + 1;
                            } while (v25 != 16);
                            v22 = ((char *)(v22)) + 208;
                        } while ((uint64_t)v22 != v23);
                    }
                    v5->f0x14_32 = v4->f0x14_32;
                    v10 = ((char *)((void *)v4)) + 20;
                }
                *(uint32_u *)v10 = 0;
                *(uint128_u *)&v5->f0x20_32 = 0;
                local_a8 = (uint64_t)v4;
                v37 = v4->f0x24_32;
                if (v37 != 0 && v4->f0x20_32 == 0) {
                    v5->f0x28_64 = 0;
                    v5->f0x20_32 = 0;
                    v38 = sub_144d9c140(8, ((uint64_t)v37 << 4) + ((uint64_t)v37 << 5));
                    v5->f0x28_64 = v38;
                    if (v38 == 0) {
                        __trap("bp");
                    }
                    v5->f0x20_32 = v37;
                    v39 = v4->f0x24_32;
                    if (v39 != 0) {
                        v40 = (void *)v5->f0x28_64;
                        v42 = (void *)v4->f0x28_64;
                        v41 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 5);
                        v43 = ((char *)(v40)) + 16;
                        local_78 = (uint64_t)v43;
                        v44 = 0;
                        do {
                            v45 = ((char *)(v40)) + v44;
                            if (v45 == NULL) goto continue_b37;
                            v46 = ((char *)(v43)) + v44;
                            v47 = ((char *)(v45)) + 8;
                            *(ptr_u *)v47 = v46;
                            *(uint64_u *)v45 = 3;
                            v48 = ((char *)(v42)) + v44;
                            v49 = *(uint32_u *)(((char *)(v48)) + 4);
                            if (v49 != 0) {
                                v50 = *(ptr_u *)(((char *)(v48)) + 8);
                                v51 = (uint64_t)v49 << 2;
                                if (__builtin_expect(!!(v49 >= 4), 1)) {
                                    local_70 = (uint64_t)v50;
                                    local_80 = (uint64_t)v46;
                                    v52 = (void *)sub_144d9c140(4, v51);
                                    if (__builtin_expect(!!(v52 == NULL), 0)) {
                                        v52 = v46;
                                    }
                                    *(ptr_u *)v47 = v52;
                                    *(uint32_u *)v45 = v49;
                                    v46 = v52;
                                }
                                memcpy(v46, v50, v51);
                                *(uint32_u *)(((char *)(v45)) + 4) = v49;
                            }
                            *(uint32_u *)(((char *)(v45)) + 32) = *(uint32_u *)(((char *)(v48)) + 32);
                            *(uint64_u *)(((char *)(v45)) + 40) = *(uint64_u *)(((char *)(v48)) + 40);
                        continue_b37:
                            v44 = v44 + 48;
                        } while (v41 != v44);
                        v53 = ((char *)(v42)) + 16;
                        do {
                            *(uint32_u *)(((char *)(v53)) - 12) = 0;
                            v54 = ((char *)(v53)) - 8;
                            v55 = *(ptr_u *)v54;
                            if (((v55 == NULL) | (v53 == v55)) == 0) {
                                sub_144d9c130(((uint64_t)(v55)));
                            }
                            *(uint32_u *)(((char *)(v53)) - 16) = 3;
                            *(uint64_u *)v54 = 0;
                            v53 = ((char *)(v53)) + 48;
                            v41 = v41 - 48;
                        } while (v41 != 0);
                    }
                }
                v5->f0x20_64 = v4->f0x20_64;
                v4->f0x20_64 = 0;
                v56 = v5->f0x28_64;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                v5->f0x28_64 = 0;
                v57 = ((struct s_142ba3b70_32 *)(((char *)((void *)v4)) + 64));
                v5->f0x28_64 = v4->f0x28_64;
                v4->f0x28_64 = 0;
                v4->f0x20_32 = 0;
                v5->f0x38_8 = v4->f0x38_8;
                v5->f0x30_64 = v4->f0x30_64;
                v4 = v57;
                v5 = ((struct s_142ba3b70_33 *)(((char *)((void *)v5)) + 64));
            } while ((uint64_t)v4 != v3);
            v58 = ((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 24));
            do {
                sub_145ec36f0(((struct s_140c10c20_0 *)(((char *)((void *)v58)) + 16)));
                sub_140c10c20(v58);
                v59 = v58->f0x8_64;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                v58->f0x8_64 = 0;
                v60 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)v58)) - 8)));
                if (v60 == NULL) goto continue_b54;
                v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
                if (v61 == 1) {
                    VCALL(v60, 0)(v60, 1);
                }
            continue_b54:
                v58 = ((struct s_140c10c20_0 *)(((char *)((void *)v58)) + 64));
                v2 = v2 - 64;
            } while (v2 != 0);
        }
    }
    *(uint64_u *)a1 = a2->f0x0_64;
    a2->f0x0_64 = 4;
    return;
}

int32_t sub_142ba4020(uint32_t a1)
{
    if (a1 == 0x9681ded9) {
        return 17;
    }
    if (a1 == 0xa440af6f) {
        return 16;
    }
    if (a1 != 0x36eae91b) {
        return (uint32_t)(a1 == 0x4be293bd) + 17;
    }
    return 15;
}

void sub_142ba4060(struct s_142ba4060_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 3;
    if (a2 >= 4) {
        v3 = sub_144d9c140(4, (uint64_t)a2 << 2);
        a1->f0x8_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_142ba40d0(struct s_142ba40d0_0 *a1, struct s_142ba40d0_1 *a2)
{
    uint32_t v1, v4, v5, v14, v25;
    uint64_t v2, v3, v7, v9, v16, v21, v27;
    void *v6, *v8, *v10, *v11, *v12, *v13, *v15, *v17, *v18, *v19, *v20, *v22, *v23, *v24, *v26, *v28;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        local_50 = (uint64_t)a2;
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        local_58 = v4;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            local_60 = (uint64_t)a1;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
            v8 = (void *)(v3 + 16);
            local_48 = (uint64_t)v8;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 == NULL) goto continue_b10;
                v11 = ((char *)(v8)) + v9;
                v12 = ((char *)(v10)) + 8;
                *(ptr_u *)v12 = v11;
                *(uint64_u *)v10 = 3;
                v13 = ((char *)(v6)) + v9;
                v14 = *(uint32_u *)(((char *)(v13)) + 4);
                if (v14 != 0) {
                    v15 = *(ptr_u *)(((char *)(v13)) + 8);
                    v16 = (uint64_t)v14 << 2;
                    if (v14 >= 4) {
                        v17 = (void *)sub_144d9c140(4, v16);
                        if (v17 == NULL) {
                            v17 = v11;
                        }
                        *(ptr_u *)v12 = v17;
                        *(uint32_u *)v10 = v14;
                        v11 = v17;
                    }
                    memcpy(v11, v15, v16);
                    *(uint32_u *)(((char *)(v10)) + 4) = v14;
                }
                *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v13)) + 32);
                *(uint64_u *)(((char *)(v10)) + 40) = *(uint64_u *)(((char *)(v13)) + 40);
            continue_b10:
                v9 = v9 + 48;
            } while (v7 != v9);
            v18 = ((char *)(v6)) + 16;
            do {
                *(uint32_u *)(((char *)(v18)) - 12) = 0;
                v19 = ((char *)(v18)) - 8;
                v20 = *(ptr_u *)v19;
                if (((v20 == NULL) | (v18 == v20)) == 0) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                *(uint32_u *)(((char *)(v18)) - 16) = 3;
                *(uint64_u *)v19 = 0;
                v18 = ((char *)(v18)) + 48;
                v7 = v7 - 48;
            } while (v7 != 0);
        }
        v21 = a1->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v22 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 48);
    v23 = ((char *)(v22)) + 16;
    v24 = ((char *)(v22)) + 8;
    *(ptr_u *)v24 = v23;
    *(uint64_u *)v22 = 3;
    v25 = a2->f0x4_32;
    if (v25 != 0) {
        v26 = (void *)a2->f0x8_64;
        v27 = (uint64_t)v25 << 2;
        if (v25 >= 4) {
            v28 = (void *)sub_144d9c140(4, v27);
            if (__builtin_expect(!!(v28 == NULL), 0)) {
                v28 = v23;
            }
            *(ptr_u *)v24 = v28;
            *(uint32_u *)v22 = v25;
            v23 = v28;
        }
        memcpy(v23, v26, v27);
        *(uint32_u *)(((char *)(v22)) + 4) = v25;
    }
    *(uint32_u *)(((char *)(v22)) + 32) = a2->f0x20_32;
    *(uint64_u *)(((char *)(v22)) + 40) = a2->f0x28_64;
    return;
}

void sub_142ba42e0(struct s_142ba42e0_0 *a1, struct s_142ba42e0_1 *a2, struct s_142ba42e0_2 *a3)
{
    uint64_t rbp;
    void *v1, *v5, *v9, *v12, *v14, *v27, *v30, *v33, *v34, *v41, *v45, *v52, *v55;
    uint64_t v2, v10, v16, v19, v29, v38, v40, v46, v47, v51, v56, v63;
    uint8_t v3, v11, v13, v22, v48, v57, v59;
    struct s_142ba42e0_33 *v4;
    uint32_t v6, v7, v8, v15, v17, v18, v20, v21, v23, v24, v25, v26, v28, v31, v32, v42, v44, v49, v50,
        v53, v54, v58, v60, v61, v62;
    struct s_142ba42e0_34 *v35;
    uint16_t v36;
    struct s_142ba42e0_35 *v37, *v39;
    struct s_142ba42e0_36 *v43;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
    v2 = VCALL(v1, 36)(v1);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1401516f0_0 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 392;
    local_50 = (uint64_t)v5;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    a1->f0x290_32 = *(uint32_u *)&g_14abbef44;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(local_50)));
        return;
    }
    v7 = *(uint32_u *)&g_149aaefb0;
    v8 = v7 - 1;
    if (v7 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(local_50)));
        return;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = *(uint64_u *)&g_149aaefb8;
    v11 = a1->f0x295_8;
    v12 = ((char *)(v9)) + ((uint64_t)v6 << 2);
    v13 = a1->f0x294_8;
    v14 = (void *)(v10 + 8);
    do {
        v15 = *(uint32_u *)v9;
        if (v15 == 0) goto continue_b12;
        v16 = v15 & v8;
        v17 = *(uint32_u *)(v10 + (v16 << 3));
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
        if (((v17 == v15) | (v17 == 0)) == 0) {
            do {
                v16 = v8 & (uint32_t)(((uint64_t)v14 + (v16 << 3) - v10) >> 3);
                v18 = *(uint32_u *)(v10 + (v16 << 3));
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
            } while (v18 != 0 && v18 != v15);
        }
        if ((uint8_t)rbp == 0) goto continue_b12;
        v19 = v10 + (v16 << 3) + 4;
        v20 = *(uint32_u *)v19;
        v21 = v20 & v11;
        v22 = ((v20 & v13) | v21) == 0;
        if ((v22 & (v20 < 65)) == 0) {
            rbp = ((uint64_t)v21 & 0xffffffffffffff00) | v22;
            goto continue_b12;
        }
        a1->f0x294_8 = v13 | v20;
        v23 = a1->f0x238_32;
        v24 = a3->f0x4_32;
        v25 = v24 + v23;
        if (v23 >= v25) {
            v26 = v24;
        } else {
            v27 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
            v28 = a1->f0x23c_32;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                memcpy(v27, ((void *)(a1->f0x240_64)), (uint64_t)v28 << 2);
            }
            v29 = a1->f0x240_64;
            if (__builtin_expect(!!(v29 != 0), 0)) {
                sub_144d9c130(v29);
            }
            a1->f0x240_64 = (uint64_t)v27;
            a1->f0x238_32 = v25;
            v26 = a3->f0x4_32;
        }
        if (v26 == 0) break;
        v30 = (void *)a3->f0x8_64;
        local_60 = (uint64_t)v4 + 192;
        local_58 = (uint64_t)v30 + ((uint64_t)v26 << 2);
        do {
            v31 = *(uint32_u *)v30;
            sub_142ba2480(&local_48, ((struct s_140057970_32 *)(local_60)));
            v32 = v4->f0x9c_32;
            if (v32 == 0) goto continue_b49;
            v33 = (void *)v4->f0xa0_64;
            v34 = ((char *)(v33)) + (uint64_t)v32 * 40;
            local_68 = a1->f0xc0_64;
            do {
                v35 = ((struct s_142ba42e0_34 *)(*(ptr_u *)(((char *)(v33)) + 32)));
                v36 = v35->f0x10_16;
                if (v36 == 0) goto continue_b36;
                v37 = (struct s_142ba42e0_35 *)v35->f0x8_64;
                v38 = v36;
                v39 = v37;
                do {
                    v40 = v38 >> 1;
                    v41 = ((char *)((void *)v39)) + (v40 << 4);
                    v42 = *(uint32_u *)v41;
                    v38 = v42 >= v31 ? v40 : ~v40 + v38;
                    v39 = (struct s_142ba42e0_35 *)(v42 < v31 ? (uint64_t)v41 + 16 : (uint64_t)v39);
                } while ((int64_t)v38 > 0);
                if ((uint64_t)v39 == (uint64_t)v37 + ((uint32_t)v36 << 4) || v39->f0x0_32 != v31) goto continue_b36;
                v43 = (struct s_142ba42e0_36 *)v39->f0x8_64;
                v44 = v43->f0x4_32;
                if (v44 == 0) goto continue_b36;
                v45 = (void *)v43->f0x8_64;
                v46 = (uint64_t)v44 << 2;
                v47 = 0;
                v48 = 0;
                do {
                    v49 = *(uint32_u *)(((char *)(v45)) + v47);
                    if (v49 != 0x15962f82) goto continue_142ba4574;
                    v50 = a1->f0x23c_32;
                    if (v50 != a1->f0x238_32) {
                        v51 = v50;
                        v52 = (void *)a1->f0x240_64;
                    } else {
                        v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                        v52 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                        v54 = a1->f0x23c_32;
                        if (__builtin_expect(!!(v54 != 0), 0)) {
                            v55 = (void *)a1->f0x240_64;
                            local_68 = (uint64_t)v52;
                            memcpy(v52, v55, (uint64_t)v54 << 2);
                            v52 = (void *)local_68;
                        }
                        v56 = a1->f0x240_64;
                        if (__builtin_expect(!!(v56 != 0), 0)) {
                            local_68 = (uint64_t)v52;
                            sub_144d9c130(v56);
                            v52 = (void *)local_68;
                        }
                        a1->f0x238_32 = v53;
                        a1->f0x240_64 = (uint64_t)v52;
                        v51 = a1->f0x23c_32;
                    }
                L_b48:
                    a1->f0x23c_32 = v51 + 1;
                    *(uint32_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 2)) = v31;
                    goto continue_b49;
                continue_142ba4574:
                    v47 = v47 + 4;
                    v57 = v48 | (v49 == 0xc309d794);
                    v48 = v57;
                } while (v46 != v47);
                if ((v57 & 1) == 0) goto continue_b36;
                v58 = *(uint32_u *)(local_68 + 484);
                if (v58 > 3) goto continue_b36;
                v59 = *(uint8_t *)(g_149a9d454 + v58);
                if (v59 == 0 || (*(uint32_u *)v19 & v59) != 0) goto continue_b36;
                v60 = a1->f0x23c_32;
                if (v60 != a1->f0x238_32) {
                    v51 = v60;
                    v52 = (void *)a1->f0x240_64;
                    goto L_b48;
                }
                v61 = (v60 < 2 ? 1 : v60 >> 1) + v60;
                v52 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                v62 = a1->f0x23c_32;
                if (__builtin_expect(!!(v62 != 0), 0)) {
                    memcpy(v52, ((void *)(a1->f0x240_64)), (uint64_t)v62 << 2);
                }
                v63 = a1->f0x240_64;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                a1->f0x240_64 = (uint64_t)v52;
                a1->f0x238_32 = v61;
                v51 = a1->f0x23c_32;
                goto L_b48;
            continue_b36:
                v33 = ((char *)(v33)) + 40;
            } while (v33 != v34);
        continue_b49:
            sub_142363360(((struct s_1400716e0_0 *)(local_48)));
            v30 = ((char *)(v30)) + 4;
        } while ((uint64_t)v30 != local_58);
        break;
    continue_b12:
        v9 = ((char *)(v9)) + 4;
    } while (v9 != v12);
    sub_144d9dab0(((struct s_140004b40_0 *)(local_50)));
    return;
}

uint64_t sub_142ba4760(void *a1, struct s_142ba4760_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_142ba4760_32 *v1;
    int32_t v2;
    uint128_t v3, v14, v21, v26, v29, v31, v34, v42, v43, v47, v56, v75, v80, v84, v87, v95, v99, v108;
    v256_t v4, v5, v10, v11, v13, v15, v19, v20, v25, v28, v30, v32, v33, v35, v36, v39, v44, v45, v46,
        v49, v50, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74,
        v79, v82, v83, v85, v86, v88, v89, v92, v96, v97, v98, v101, v102, v105, v106, v107, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    float v6;
    uint64_t v7, v9, v16, v17, v18, v22, v23, v24, v27, v37, v38, v40, v41, v48, v51, v52, v57, v71, v72,
        v73, v76, v77, v78, v81, v90, v91, v93, v94, v100, v103, v104, v109;
    uint8_t v8;
    void *v12;

    v1 = (struct s_142ba4760_32 *)sub_144ffa940(((void *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = concat256_128(ymm12h, xmm12);
    v5 = v_eq32x8(v4, v4);
    v6 = *(float_u *)(*(uint64_u *)a1 + 476);
    v7 = (int64_t)v2 * 208 - 208;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 255.0f, 0.5f)), 0, 32))));
    v9 = (v7 / 208 + 32) & 0xffffffffffffffe0;
    v10 = zext256_64(mulhi_u64(v7, 0x4ec4ec4ec4ec4ec5));
    v11 = v_lshr64x4(v_shuffle64x4(v10, v10, 0, 0, 0, 0), 6);
    v12 = (void *)(v1->f0x8_64 + 6636);
    v1 = NULL;
    do {
        v13 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
        v14 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
        v15 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v17 = v_truncsats32to16x4(v3 ^ (((uint128_t)v16 << 64) | v16));
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6448) = v8;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6240) = v8;
        }
        v19 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 6032) = v8;
        }
        v23 = v_truncsats32to16x4(extract128_256(v20, 128));
        v24 = v_truncsats32to16x4(v3 ^ (((uint128_t)v23 << 64) | v23));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5824) = v8;
        }
        v25 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v27 = v_truncsats32to16x4(v26);
        v28 = zext256_128(v3 ^ (((uint128_t)v27 << 64) | v27));
        v29 = v_truncsats32to16x8(v11);
        v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        v31 = extract16_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5616) = v8;
        }
        v32 = zext256_128(v3 ^ v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6));
        v33 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        v34 = extract32_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5408) = v8;
        }
        v35 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v36 = concat256_128(v_truncsats32to16x8(v35), v29);
        v37 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 5200) = v8;
        }
        v38 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4992) = v8;
        }
        v39 = or256(v13, v256(0xb, 0xa, 0x9, 0x8));
        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v41 = v_truncsats32to16x4(v3 ^ (((uint128_t)v40 << 64) | v40));
        v42 = ((uint128_t)v41 << 64) | v41;
        v43 = v_truncsats16to8x16(v11);
        v44 = concat256_128(v43, v_truncsats16to8x16(v_zext16to32x8(v42)));
        if ((extract8_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4784) = v8;
        }
        v45 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v42), zext256_128(v42), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4576) = v8;
        }
        v46 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v48 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        v49 = zext256_128(((uint128_t)v48 << 64) | v48);
        v50 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v49, v49, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4368) = v8;
        }
        v51 = v_truncsats32to16x4(extract128_256(v46, 128));
        v52 = v_truncsats32to16x4(v3 ^ (((uint128_t)v51 << 64) | v51));
        v53 = zext256_128(((uint128_t)v52 << 64) | v52);
        v54 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v53, v53, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 4160) = v8;
        }
        v55 = or256(v13, v256(0xf, 0xe, 0xd, 0xc));
        v56 = v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v57 = v_truncsats32to16x4(v56);
        v58 = zext256_128(v3 ^ (((uint128_t)v57 << 64) | v57));
        v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v29);
        v60 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3952) = v8;
        }
        v61 = zext256_128(v3 ^ v_shuffle16x8(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6));
        v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v29);
        v63 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3744) = v8;
        }
        v64 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v65 = concat256_128(v_truncsats32to16x8(v64), v29);
        v66 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v65, v65, 0, 2, 1, 3))), v29);
        v67 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3536) = v8;
        }
        v68 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v69 = concat256_128(v43, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3328) = v8;
        }
        v70 = or256(v13, v256(0x13, 0x12, 0x11, 0x10));
        v71 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v72 = v_truncsats32to16x4(v3 ^ (((uint128_t)v71 << 64) | v71));
        v73 = v_truncsats16to8x8(((uint128_t)v72 << 64) | v72);
        if (((uint8_t)v73 & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 3120) = v8;
        }
        if (((uint8_t)(v73 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2912) = v8;
        }
        v74 = v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v75 = extract32_256(v_shuffle16x16(v74, v74, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v76 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v75, v75, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2704) = v8;
        }
        v77 = v_truncsats32to16x4(extract128_256(v74, 128));
        v78 = v_truncsats32to16x4(v3 ^ (((uint128_t)v77 << 64) | v77));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v78 << 64) | v78) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2496) = v8;
        }
        v79 = or256(v13, v256(0x17, 0x16, 0x15, 0x14));
        v80 = v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v81 = v_truncsats32to16x4(v80);
        v82 = zext256_128(v3 ^ (((uint128_t)v81 << 64) | v81));
        v83 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
        v84 = extract16_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2288) = v8;
        }
        v85 = zext256_128(v3 ^ v_shuffle16x8(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6));
        v86 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v85, v85, 1, 1, 1, 1)));
        v87 = extract32_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 2080) = v8;
        }
        v88 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v89 = concat256_128(v_truncsats32to16x8(v88), v29);
        v90 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v90 << 64) | v90) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1872) = v8;
        }
        v91 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1664) = v8;
        }
        v92 = or256(v13, *(v256_u *)&g_145fc3c80);
        v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
        v94 = v_truncsats32to16x4(v3 ^ (((uint128_t)v93 << 64) | v93));
        v95 = ((uint128_t)v94 << 64) | v94;
        v96 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v95)), v43);
        if ((extract8_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1456) = v8;
        }
        v97 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v95), zext256_128(v95), 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1248) = v8;
        }
        v98 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v99 = extract32_256(v_shuffle16x16(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v100 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v99, v99, 0, 0, 0, 0));
        v101 = zext256_128(((uint128_t)v100 << 64) | v100);
        v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 1040) = v8;
        }
        v103 = v_truncsats32to16x4(extract128_256(v98, 128));
        v104 = v_truncsats32to16x4(v3 ^ (((uint128_t)v103 << 64) | v103));
        v105 = zext256_128(((uint128_t)v104 << 64) | v104);
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v43);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 832) = v8;
        }
        v107 = or256(v13, *(v256_u *)&g_145fc3c60);
        v108 = v_sgt64x2(trunc128_256(v107) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        v109 = v_truncsats32to16x4(v108);
        v110 = zext256_128(v3 ^ (((uint128_t)v109 << 64) | v109));
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v29);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 624) = v8;
        }
        v113 = zext256_128(v3 ^ v_shuffle16x8(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6));
        v114 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v29);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 416) = v8;
        }
        v116 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
        v117 = concat256_128(v_truncsats32to16x8(v116), v29);
        v118 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v117, v117, 0, 2, 1, 3))), v29);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v12)) - 208) = v8;
        }
        v120 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v29);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v43);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v12 = v8;
        }
        v1 = ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 32));
        v12 = ((char *)(v12)) + 6656;
    } while (v9 != (uint64_t)v1);
    return (uint64_t)v1;
}

void sub_142ba5030(uint64_t a1, struct s_142ba5030_1 *a2, struct s_142ba5030_2 *a3)
{
    uint32_t v1, v6, v7, v10, v12, v13, v14, v15, v17, v18, v21, v23, v24, v25, v29, v31, v33, v60, v62,
        v76;
    int32_t v2;
    void *v3, *v11, *v19, *v22, *v28, *v30, *v32, *v58, *v63, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v77, *v78, *v79, *v80;
    uint64_t v4, v8, v9, v26, v27, v35, v37, v47, v49, v59, v64, v65;
    uint64_t v5;
    uint128_t v16, v20, v34, v46;
    struct s_142ba5030_37 *v36;
    uint8_t v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_142ba5030_32 *v48;
    struct s_1403e0bc0_0 *v61;
    v256_t v66, v67, v68;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[52];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[65];

    v1 = a3->f0x4_32;
    local_150 = a1;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        return;
    }
    v3 = (void *)local_150;
    local_170 = (uint64_t)a2;
    v4 = *(uint64_u *)v3;
    local_168 = v4;
    local_158 = v4 + 144;
    local_160 = v4 + 160;
    v5 = (uint32_t)v2;
    v6 = v1;
    for (;;) {
        v7 = a2->f0x0_32;
        v8 = v5 * 96;
        v9 = a3->f0x8_64 + v8;
        v10 = *(uint32_u *)(v9 + 52);
        if (v7 != 0) {
            v11 = (void *)a2->f0x8_64;
            v12 = v7 - 1;
            v13 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & v12;
                v19 = ((char *)(v11)) + (uint64_t)v18 * 1552;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = ((char *)(v19)) + 16;
                    v23 = (uint16_t)v21;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(((char *)(v22)) + v24 * 96) != v10) goto continue_142ba5179;
                        v25 = (v18 << 4) | v24;
                        v26 = (v24 & 0xf) * 96 + ((uint64_t)v11 + (uint64_t)(v25 >> 4) * 1552);
                        v27 = v25 != -1 ? v26 + 16 : 0;
                        if (v25 == -1) goto break_b16;
                        v28 = (void *)(v9 + 48);
                        v29 = *(uint32_u *)v28;
                        v30 = (void *)(v26 + 80);
                        v31 = *(uint32_u *)v30;
                        v32 = (void *)(v27 + 16);
                        v33 = *(uint32_u *)(g_14633b6ec + ((int64_t)*(int32_u *)(v26 + 92) << 4));
                        if (v29 != v31) {
                            v34 = *(uint128_t *)v32;
                            sub_1403e0ba0(v10, &local_100);
                            v35 = local_100;
                            sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_148)), 14);
                            *(uint64_u *)&local_148[8] = v35;
                            *(uint32_u *)&local_148[16] = 0;
                            *(uint32_u *)&local_148[20] = v31;
                            *(uint8_t *)&local_148[36] = 0;
                            *(uint32_u *)&local_148[40] = v33;
                            *(uint64_u *)&local_148[44] = 0;
                            *(uint64_u *)&local_148[24] = v34;
                            *(uint32_u *)&local_148[32] = (uint32_t)(v34 >> 64);
                            sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_148)));
                            v36 = (struct s_142ba5030_37 *)local_168;
                            *(uint64_u *)local_f8 = 0x3f800000;
                            *(uint64_u *)&local_f8[8] = 0;
                            *(uint64_u *)&local_f8[24] = 0;
                            *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_f8[32] = 0;
                            *(uint64_u *)&local_f8[40] = 0x3f800000;
                            *(uint128_t *)&local_f8[48] = 0;
                            ((void (*)(FD_ANYARGS))sub_140a79920)(v36->f0xc0_64, local_148, local_f8,   &v37);
                            v38 = *(uint8_t *)&local_f8[64];
                            v39 = v38 ^ 1;
                            *(uint8_t *)(v9 + 67) = v39;
                            if (local_158 == (uint64_t)a3) {
                                v40 = v36->f0x297_8;
                                v41 = v40 & 0xbf;
                                v42 = v38 == 0 ? 64 : (uint32_t)(v40 & 0x40);
                                v36->f0x297_8 = v41 | v42;
                            } else if (local_160 == (uint64_t)a3) {
                                v43 = v36->f0x297_8;
                                v44 = v43 & 0x7f;
                                v45 = v38 == 0 ? 128 : (uint32_t)(v43 & 0x80);
                                v36->f0x297_8 = v44 | v45;
                            } else {
                                v36->f0x298_8 = v36->f0x298_8 | v39;
                            }
                            *(uint32_u *)v28 = *(uint32_u *)v30;
                            *(uint128_t *)v9 = *(uint128_t *)v32;
                        } else {
                            v46 = *(uint128_t *)v32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, *(uint128_u *)v9)) & 7) != 0) {
                                sub_1403e0ba0(v10, &local_108);
                                v47 = local_108;
                                sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_148)), 14);
                                *(uint64_u *)&local_148[8] = v47;
                                *(uint32_u *)&local_148[16] = 0;
                                *(uint32_u *)&local_148[20] = v29;
                                *(uint8_t *)&local_148[36] = 0;
                                *(uint32_u *)&local_148[40] = v33;
                                *(uint64_u *)&local_148[44] = 0;
                                *(uint64_u *)&local_148[24] = v46;
                                *(uint32_u *)&local_148[32] = (uint32_t)(v46 >> 64);
                                sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_148)));
                                v48 = (struct s_142ba5030_32 *)local_168;
                                *(uint64_u *)local_f8 = 0x3f800000;
                                *(uint64_u *)&local_f8[8] = 0;
                                *(uint64_u *)&local_f8[24] = 0;
                                *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_f8[32] = 0;
                                *(uint64_u *)&local_f8[40] = 0x3f800000;
                                *(uint128_t *)&local_f8[48] = 0;
                                ((void (*)(FD_ANYARGS))sub_140a79920)(v48->f0xc0_64, local_148, local_f8,   &v49);
                                v50 = *(uint8_t *)&local_f8[64];
                                v51 = v50 ^ 1;
                                *(uint8_t *)(v9 + 67) = v51;
                                if (local_158 == (uint64_t)a3) {
                                    v52 = v48->f0x297_8;
                                    v53 = v52 & 0xbf;
                                    v54 = v50 == 0 ? 64 : (uint32_t)(v52 & 0x40);
                                    v48->f0x297_8 = v53 | v54;
                                    a2 = (struct s_142ba5030_1 *)local_170;
                                    *(uint128_t *)v9 = *(uint128_t *)v32;
                                } else {
                                    if (local_160 == (uint64_t)a3) {
                                        v55 = v48->f0x297_8;
                                        v56 = v55 & 0x7f;
                                        v57 = v50 == 0 ? 128 : (uint32_t)(v55 & 0x80);
                                        v48->f0x297_8 = v56 | v57;
                                    } else {
                                        v48->f0x298_8 = v48->f0x298_8 | v51;
                                    }
                                    a2 = (struct s_142ba5030_1 *)local_170;
                                    *(uint128_t *)v9 = *(uint128_t *)v32;
                                }
                            }
                        }
                        v58 = (void *)(v26 + 48);
                        v59 = *(uint64_u *)(*(uint64_u *)(v9 + 80) + 16) + 48;
                        *(uint128_t *)(*(uint64_u *)v59 + 16) = *(uint128_t *)v58;
                        *(uint128_t *)*(uint64_u *)v59 = *(uint128_t *)(v26 + 64);
                        *(v256_u *)(v9 + 16) = *(v256_u *)v58;
                        goto continue_b30;
                    continue_142ba5179:
                        v60 = (v23 - 1) & v23;
                        v23 = v60;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    break_b16:
        v61 = ((struct class_14633bd40 *)(*(ptr_u *)(local_168 + 192)));
        sub_1403e0ba0(v10, &local_110);
        sub_1403e0bc0(v61, local_110, 0);
        v62 = a3->f0x4_32;
        if (v62 != v6) {
            v63 = (void *)a3->f0x8_64;
            v64 = (uint64_t)(v62 - 1) * 96 + (uint64_t)v63;
            v65 = v8 + (uint64_t)v63;
            v66 = *(v256_u *)v64;
            v67 = *(v256_u *)(v64 + 32);
            v68 = *(v256_u *)(v64 + 48);
            *(v256_u *)(v65 + 48) = v68;
            *(v256_u *)(v65 + 32) = v67;
            *(v256_u *)v65 = v66;
            v69 = (void *)(v65 + 80);
            v70 = *(ptr_u *)v69;
            v71 = (void *)(v64 + 80);
            *(uint64_u *)v69 = *(uint64_u *)v71;
            *(uint64_u *)v71 = 0;
            if (v70 != NULL) {
                VCALL(v70, 2)(v70, trunc128_256(v67), trunc128_256(v68));
            }
            v72 = (void *)(v65 + 88);
            v73 = *(ptr_u *)v72;
            v74 = (void *)(v64 + 88);
            *(uint64_u *)v72 = *(uint64_u *)v74;
            *(uint64_u *)v74 = 0;
            if (__builtin_expect(!!(v73 != NULL), 0)) {
                VCALL(v73, 2)(v73);
            }
        }
        v75 = (void *)a3->f0x8_64;
        v76 = a3->f0x4_32 - 1;
        a3->f0x4_32 = v76;
        v77 = ((char *)(v75)) + (uint64_t)v76 * 96;
        v78 = *(ptr_u *)(((char *)(v77)) + 88);
        if (v78 != NULL) {
            VCALL(v78, 2)(v78);
        }
        v79 = *(ptr_u *)(((char *)(v77)) + 80);
        if (v79 != NULL) {
            VCALL(v79, 2)(v79);
        }
        v80 = *(ptr_u *)*(uint64_u *)(local_150 + 8);
        if (v80 != NULL) {
            *(uint8_t *)v80 = 1;
        }
    continue_b30:
        if (v5 > 0) {
            v6 = v5;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142ba5610(void *a1, void *a2)
{
    void *v1, *v12, *v14, *v25, *v33, *v34, *v35;
    uint64_t v2, v10, v16, v17, v19, v31;
    uint8_t v3;
    struct s_142ba5610_32 *v4;
    uint32_t v5, v9, v11, v13, v15, v18, v20, v21, v22, v23, v28, v29, v30, v32, v36, v38;
    struct s_142ba5610_33 *v6;
    struct s_142ba5610_34 *v7;
    struct s_142ba5610_35 *v8;
    bool v24, v37;
    uint16_t v26, v27;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)a2;
    local_60 = (uint64_t)a1;
    v2 = VTCALL(v1, 36)(a2);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_142ba5610_32 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    sub_142ba2480(&local_48, ((struct s_140057970_32 *)(((char *)((void *)v4)) + 192)));
    v5 = v4->f0x9c_32;
    if (v5 == 0) {
        sub_142363360(((struct s_1400716e0_0 *)(local_48)));
        return;
    }
    v6 = (struct s_142ba5610_33 *)v4->f0xa0_64;
    local_68 = (uint64_t)v6 + (uint64_t)v5 * 40;
    do {
        v7 = (struct s_142ba5610_34 *)v6->f0x20_64;
        local_58 = (uint64_t)v6;
        v8 = (struct s_142ba5610_35 *)local_60;
        v10 = v7->f0x20_64;
        v9 = v7->f0x18_32;
        local_50 = (uint64_t)v7;
        v11 = v8->f0x0_32;
        v12 = (void *)v8->f0x8_64;
        v13 = v9 - 1;
        v14 = (void *)(v10 + 8);
        v15 = v11 << 4;
        v16 = (uint64_t)(v11 & 0xfffffff) * 1552 + 16;
        v17 = 0;
        do {
            if (v9 == 0) goto L_142ba5860;
            v18 = *(uint32_u *)(g_14633db70 + v17);
            if (v18 == 0) goto L_142ba5860;
            v19 = v18 & v13;
            v20 = *(uint32_u *)(v10 + (v19 << 3));
            if (__builtin_expect(!!(((v20 == v18) | (v20 == 0)) != 0), 0)) {
                v21 = v20;
            } else {
                do {
                    v19 = v13 & (uint32_t)(((uint64_t)v14 + (v19 << 3) - v10) >> 3);
                    v22 = *(uint32_u *)(v10 + (v19 << 3));
                } while (v22 != 0 && v22 != v18);
                v21 = v22;
            }
            if (v21 == 0) goto L_142ba5860;
            v23 = v19;
            for (;;) {
                v24 = v9 == v23;
                if (v24) break;
                v25 = (void *)(v10 + ((uint64_t)v23 << 3));
                if (*(uint32_u *)v25 == 0) goto continue_142ba5752;
                if (v24) break;
                v26 = *(uint16_u *)(((char *)(v25)) + 6);
                local_6c = v26;
                if (v26 == 0) break;
                v27 = *(uint16_u *)(((char *)(v25)) + 4);
                local_6c = local_6c + v27;
                v28 = v27;
                for (;;) {
                    if (v15 == 0) {
                        v29 = 0;
                    } else {
                        v29 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v29 >> 4) * 1552 + (v29 & 0xf)))) break;
                            v30 = v29 + 1;
                            if (v15 == v30) {
                                v29 = v15;
                                break;
                            }
                            v29 = v30;
                        }
                    }
                    v31 = (uint64_t)(v29 >> 4) * 1552 + (v29 & 0xf) * 96 + 16;
                    if (v31 == v16) goto continue_142ba5851;
                    v32 = *(uint32_u *)(*(uint64_u *)(local_50 + 48) + ((uint64_t)(uint16_t)v28 << 2));
                    do {
                        v33 = ((char *)(v12)) + v31;
                        if (v32 == *(uint32_u *)v33) {
                            v34 = ((char *)(v33)) + 81;
                            if (*(uint8_t *)v34 == 0) {
                                v35 = ((char *)(v33)) + 80;
                                *(uint8_t *)v35 = *(uint8_t *)v35 + *(uint8_t *)(g_14633db74 + v17);
                                *(uint8_t *)v34 = 1;
                            }
                        }
                        if (v29 == v15) {
                            v36 = v15;
                            goto continue_b36;
                        }
                        v36 = v29 + 1;
                        for (;;) {
                            v37 = v36 == v15;
                            if (v36 >= v15) {
                                if (v37) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v36 >> 4) * 1552 + (v36 & 0xf)))) goto continue_b36;
                            v36 = v36 + 1;
                        }
                        v36 = v15;
                    continue_b36:
                        v31 = (uint64_t)(v36 >> 4) * 1552 + (v36 & 0xf) * 96 + 16;
                        v29 = v36;
                    } while (v31 != v16);
                continue_142ba5851:
                    v38 = v28 + 1;
                    if (local_6c <= (uint16_t)v38) goto L_142ba5860;
                    v28 = v38;
                }
            continue_142ba5752:
                v23 = v23 + 1;
            }
        L_142ba5860:
            v17 = v17 + 8;
        } while (v17 != 32);
        v6 = (struct s_142ba5610_33 *)(local_58 + 40);
    } while ((uint64_t)v6 != local_68);
    sub_142363360(((struct s_1400716e0_0 *)(local_48)));
    return;
}
