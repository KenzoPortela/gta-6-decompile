#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ad60.h"
#include "americas/src/sub_story/game/stats/stats_140350080.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/network/network_1407df2a0.h"
#include "americas/src/sub_story/game/scene/scene_1407f3b00.h"
#include "americas/src/sub_story/game/script/script_140898150.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6b60.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/physics/physics_140bf5ef0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc160.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/audio/audio_141077450.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/renderer/renderer_141186fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/renderer/renderer_141411ef0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_141669fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141701e60.h"
#include "americas/src/sub_story/game/network/network_1417fe670.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/script/script_141833ea0.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b710.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/audio/audio_141ba1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7a70.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/network/network_141d66a80.h"
#include "americas/src/sub_story/game/network/network_141d66e30.h"
#include "americas/src/sub_story/game/network/network_141df8460.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/task/ai_141f6b9a0.h"
#include "americas/src/sub_story/game/physics/physics_141fbe4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe690.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe9e0.h"
#include "americas/src/sub_story/game/scene/scene_141fbeca0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/frontend/blipPipIcon.h"
#include "americas/src/sub_story/game/frontend/frontend_142a5e900.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5e9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5ec10.h"
#include "americas/src/sub_story/game/network/network_1440423a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144043a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144043a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145520af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3d70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456e0660.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"
#include "americas/src/sub_story/game/frontend/frontend_1457ba6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/network/network_14586f440.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"
#include "americas/src/sub_story/game/audio/audio_145943db0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb310.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8510.h"
#include "americas/src/sub_story/game/renderer/renderer_145af6a10.h"
#include "americas/src/sub_story/game/network/network_145af6b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145af6ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24b10.h"
#include "americas/src/sub_story/game/animation/animation_145b40680.h"
#include "americas/src/sub_story/game/peds/peds_145ba6880.h"
#include "americas/src/sub_story/game/animation/animation_145bacb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf230.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf360.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eafe30.h"
#include "americas/src/sub_story/game/frontend/frontend_145ec09d0.h"

void sub_142a5f4f0(struct s_142a5f4f0_0 *a1, uint128_t a2)
{
    struct s_142a5f4f0_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v20, v21, v23, v24, v26, v27, v30, v32, v33, v34, v36, v37, v38, v39,
        v40, v41, v44, v45, v48, v50, v51, v52, v53, v54, v55, v61, v62, v63, v66, v67, v68, v69, v74,
        v76, v77, v81, v85, v87, v88, v89, v90, v92, v93, v96, v98, v99, v100, v103, v104, v106, v108,
        v109, v112, v114, v115, v116, v121;
    void *v3, *v11, *v22, *v28, *v31, *v42, *v46, *v49, *v59, *v72, *v79, *v80, *v84, *v86, *v94, *v97,
        *v105, *v110, *v113;
    struct s_142a5f4f0_33 *v7;
    uint64_t v8, v9, v10, v12, v19, v56, v57, v58, v65, v70, v71, v73, v78, v82, v83, v101, v118, v119,
        v120, v123, v124;
    bool v14, v35;
    struct s_142a5f4f0_34 *v15;
    uint16_t v16;
    uint128_t v17, v25, v29, v43, v47, v60, v75, v91, v95, v107, v111, v122;
    struct s_142a5f4f0_35 *v18;
    struct s_142a5f4f0_38 *v64;
    struct s_142a5f4f0_36 *v102;
    struct s_141701e60_0 *v117;
    struct s_142a5f4f0_37 *v125;
    struct s_142a60350_0 *v126;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    v1 = (struct s_142a5f4f0_32 *)a1->f0x758_64;
    v2 = a1->f0x7a0_32;
    v4 = v2 << 4;
    v3 = (void *)a1->f0x7a8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 656 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (struct s_142a5f4f0_33 *)v1->f0x199c0_64;
    v8 = (uint64_t)(v2 & 0xfffffff) * 656;
    v9 = (uint64_t)(v5 >> 4) * 656 + (v5 & 0xf) * 40;
    if (__builtin_expect(!!(v9 != v8), 1)) {
        v10 = v8 + 16;
        v11 = ((char *)(v3)) + 8;
        v12 = v9 + 16;
        do {
            sub_142a5fcb0(((struct s_142a5fcb0_0 *)(((char *)(v11)) + v12)), a2);
            if (v5 == v4) {
                v13 = v4;
                goto continue_b16;
            }
            v13 = v5 + 1;
            for (;;) {
                v14 = v13 == v4;
                if (v13 >= v4) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 656 + (v13 & 0xf)))) goto continue_b16;
                v13 = v13 + 1;
            }
            v13 = v4;
        continue_b16:
            v12 = (uint64_t)(v13 >> 4) * 656 + (v13 & 0xf) * 40 + 16;
            v5 = v13;
        } while (v12 != v10);
    }
    v15 = (struct s_142a5f4f0_34 *)v7->f0x20_64;
    v16 = v15->f0x90_16;
    if (v16 == 0) {
        return;
    }
    v17 = v15->f0x64_32;
    v18 = (struct s_142a5f4f0_35 *)v15->f0x88_64;
    local_b8 = (uint64_t)a1;
    local_c8 = (uint64_t)a1 + 2064;
    v19 = ((uint32_t)v16 << 6) + (uint64_t)v18;
    local_c0 = v19;
    do {
        v20 = v18->f0x18_32;
        v21 = a1->f0x7a0_32;
        v22 = (void *)a1->f0x7a8_64;
        if (v21 == 0) {
            v23 = 0xffffffff;
        } else {
            v24 = v21 - 1;
            v25 = (uint8_t)v20 & 0x7f;
            v26 = v20 >> 7;
            for (;;) {
                v27 = v26 & v24;
                v28 = ((char *)(v22)) + (uint64_t)v27 * 656;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = ((char *)(v28)) + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(((char *)(v31)) + (uint64_t)v33 * 40) == v20) {
                            v23 = v33 | (v27 << 4);
                            goto break_b28;
                        }
                        v34 = (v32 - 1) & v32;
                        v32 = v34;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v23 = 0xffffffff;
                    break;
                }
                v26 = v27 + 1;
            }
        }
    break_b28:
        v35 = v23 == -1;
        v36 = v18->f0x10_32;
        v37 = a1->f0x7b0_32;
        if (!(*(uint8_t *)((v35 ? 0 : (v35 ? 0 : (uint64_t)v22 + (uint64_t)(v23 >> 4) * 656 + (uint64_t)(v23 & 0xf) * 40 + 16) + 8) + 29) == 0)) {
            if (v37 != 0) {
                v86 = (void *)a1->f0x7b8_64;
                v87 = v37 - 1;
                v88 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                v89 = ((v88 >> 13) ^ v88) * 0xc2b2ae35;
                v90 = (v89 >> 16) ^ v89;
                v91 = (uint8_t)v90 & 0x7f;
                v92 = v90 >> 7;
                for (;;) {
                    v93 = v92 & v87;
                    v94 = ((char *)(v86)) + (uint64_t)v93 * 912;
                    v95 = *(uint128_t *)v94;
                    v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v96 != 0) {
                        v97 = ((char *)(v94)) + 16;
                        v98 = (uint16_t)v96;
                        do {
                            v99 = ctz32(v98);
                            if (*(uint32_u *)(((char *)(v97)) + (uint64_t)v99 * 56) != v36) goto continue_142a5f7af;
                            v100 = (v93 << 4) | v99;
                            v101 = v100 != -1 ? (uint64_t)(v99 & 0xf) * 56 + ((uint64_t)v86 + (uint64_t)(v100 >> 4) * 912) + 16 : 0;
                            if (v100 == -1) goto break_b47;
                            v102 = (struct s_142a5f4f0_36 *)(v101 + 8);
                            goto L_b57;
                        continue_142a5f7af:
                            v103 = (v98 - 1) & v98;
                            v98 = v103;
                        } while (v98 != 0);
                    }
                    if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) break;
                    v92 = v93 + 1;
                }
            }
        break_b47:
            v104 = a1->f0x790_32;
            if (v104 == 0) goto L_b80;
            v105 = (void *)a1->f0x798_64;
            v106 = v104 - 1;
            v107 = (uint8_t)v20 & 0x7f;
            v108 = v20 >> 7;
            for (;;) {
                v109 = v108 & v106;
                v110 = ((char *)(v105)) + (uint64_t)v109 * 400;
                v111 = *(uint128_t *)v110;
                v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v112 != 0) {
                    v113 = ((char *)(v110)) + 16;
                    v114 = (uint16_t)v112;
                    do {
                        v115 = ctz32(v114);
                        if (*(uint32_u *)(((char *)(v113)) + (uint64_t)v115 * 24) != v20) goto continue_142a5f914;
                        v116 = (v109 << 4) | v115;
                        if (v116 == -1) goto L_b80;
                        v117 = ((struct s_141701e60_0 *)(*(ptr_u *)&g_147bc7ea8));
                        v118 = v115 & 0xf;
                        v119 = v116 >> 4;
                        local_88 = *(uint128_t *)(((char *)((void *)v18)) + 32);
                        v120 = sub_141701e60(v117, 0x36548962, &local_88);
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->ctor_2(*(uint64_u *)(((char *)(v105)) + v119 * 400 + v118 * 24 + 32));
                        local_78 = (uint64_t)&g_14658ff50;
                        v102 = (struct s_142a5f4f0_36 *)sub_142a5fe40(a1, v18, ((struct class_14658ff50 *)(&local_78)), (uint8_t)v120);
                        goto L_b57;
                    continue_142a5f914:
                        v121 = (v114 - 1) & v114;
                        v114 = v121;
                    } while (v114 != 0);
                }
                if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) goto L_b80;
                v108 = v109 + 1;
            }
        L_b57:
            v122 = v102->f0x8_32;
            local_98 = *(uint128_t *)(v102->f0x0_64 + 32);
            v123 = sub_142a60310(&local_98, v122, ((struct s_140674770_0 *)(local_c8)));
            sub_1405915e0(((struct s_14052fd70_32 *)(v102->f0x28_64)), (uint32_t)v123);
            if ((uint8_t)v123 == 0) goto L_b80;
            if (v18->f0x30_8 != 1) {
                v124 = 0;
            } else {
                v125 = (struct s_142a5f4f0_37 *)v18->f0x0_64;
                if (__builtin_expect(!!(!(v125->f0x4_f32 > as_f32((uint32_t)a2)) || !(as_f32((uint32_t)a2) > v125->f0x0_f32)), 0)) {
                    v124 = 0;
                } else {
                    v126 = ((struct s_1421b77c0_35 *)(*(ptr_u *)&g_147bc7ea8));
                    local_a8 = *(uint128_t *)(((char *)((void *)v18)) + 32);
                    v124 = (uint32_t)sub_142a60350(v126, a2, &local_a8);
                }
            }
            sub_142a603d0(((struct s_1400f5270_32 *)(v102)), v124);
            sub_142a603f0(v102, ((struct s_140622d30_33 *)(local_c8)), v17);
        } else {
            if (v37 == 0) goto L_b80;
            v38 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
            v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
            v40 = v37 - 1;
            v41 = (v39 >> 16) ^ v39;
            v42 = (void *)a1->f0x7b8_64;
            v43 = (uint8_t)v41 & 0x7f;
            v44 = v41 >> 7;
            for (;;) {
                v45 = v44 & v40;
                v46 = ((char *)(v42)) + (uint64_t)v45 * 912;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = ((char *)(v46)) + 16;
                    v50 = (uint16_t)v48;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint32_u *)(((char *)(v49)) + (uint64_t)v51 * 56) != v36) goto continue_142a5f858;
                        v52 = (v45 << 4) | v51;
                        if (v52 == -1) goto L_b80;
                        v53 = v52 >> 4;
                        local_b0 = (uint64_t)v18;
                        v54 = v53;
                        v55 = v51 & 0xf;
                        v56 = v37;
                        for (;;) {
                            v57 = v53;
                            v58 = v57 * 912;
                            v59 = ((char *)(v42)) + v58;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                            v62 = v61 == 0 ? 16 : ctz32(v61);
                            if (v53 != v54) {
                                if (v62 == 0) break;
                                v63 = v56 - 1;
                                v64 = ((struct s_142a5f4f0_38 *)(((char *)(v59)) + 16));
                                v65 = 0;
                                while ((v66 = v64->f0x0_32, v67 = ((v66 >> 16) ^ v66) * 0x85ebca6b, v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35, v69 = ((v68 >> 7) ^ (v68 >> 23)) & v63, (v54 < v69 ? (uint32_t)v56 : 0) + (v54 - v69) > (v53 < v69 ? (uint32_t)v56 : 0) + (v53 - v69))) {
                                    v65 = v65 + 1;
                                    if (__builtin_expect(!!(v62 == v65), 0)) {
                                        v70 = v62;
                                        a1 = (struct s_142a5f4f0_0 *)local_b8;
                                        v18 = (struct s_142a5f4f0_35 *)local_b0;
                                        v19 = local_c0;
                                        goto L_b75;
                                    }
                                    v64 = ((struct s_142a5f4f0_38 *)(((char *)((void *)v64)) + 56));
                                }
                                v71 = v55;
                                v72 = ((char *)(v42)) + (uint64_t)v54 * 912;
                                *(uint8_t *)(((char *)(v72)) + v71) = *(uint8_t *)(((char *)(v59)) + v65);
                                v73 = v71 * 56 + (uint64_t)v72;
                                v74 = v64->f0x0_32;
                                *(uint32_u *)(v73 + 16) = v74;
                                *(uint64_u *)(v73 + 24) = v64->f0x8_64;
                                *(uint64_u *)(v73 + 32) = v64->f0x10_64;
                                *(uint64_u *)(v73 + 40) = v64->f0x18_64;
                                *(uint64_u *)(v73 + 48) = v64->f0x20_64;
                                ((uint64_t (*)(FD_ANYARGS))sub_14052fcd0)(v73 + 56, ((char *)((void *)v64)) + 40, v74);
                                a1 = (struct s_142a5f4f0_0 *)local_b8;
                                v42 = (void *)a1->f0x7b8_64;
                                v59 = ((char *)(v42)) + v58;
                                v75 = *(uint128_t *)v59;
                                v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                v70 = v76 == 0 ? 16 : ctz32(v76);
                                v18 = (struct s_142a5f4f0_35 *)local_b0;
                                v19 = local_c0;
                            } else {
                                v70 = v62;
                                v65 = v55;
                            }
                            v77 = v70 - 1;
                            if (v77 != (uint32_t)v65) {
                                v78 = (uint32_t)v65;
                                *(uint8_t *)(((char *)(v59)) + v78) = *(uint8_t *)(((char *)(v59)) + v77);
                                v79 = ((char *)(v59)) + (uint64_t)v77 * 56;
                                v80 = ((char *)(v59)) + v78 * 56;
                                *(uint32_u *)(((char *)(v80)) + 16) = *(uint32_u *)(((char *)(v79)) + 16);
                                *(uint64_u *)(((char *)(v80)) + 24) = *(uint64_u *)(((char *)(v79)) + 24);
                                *(uint64_u *)(((char *)(v80)) + 32) = *(uint64_u *)(((char *)(v79)) + 32);
                                *(uint64_u *)(((char *)(v80)) + 40) = *(uint64_u *)(((char *)(v79)) + 40);
                                *(uint64_u *)(((char *)(v80)) + 48) = *(uint64_u *)(((char *)(v79)) + 48);
                                sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(v80)) + 56)), ((struct s_14052fd10_1 *)(((char *)(v79)) + 56)));
                                v42 = (void *)a1->f0x7b8_64;
                                v54 = v57;
                                v55 = v77;
                            } else {
                                v54 = v57;
                                v55 = v65;
                            }
                        L_b75:
                            if ((uint32_t)v70 != 16) break;
                            v81 = a1->f0x7b0_32;
                            v53 = (v53 + 1) & (v81 - 1);
                            v56 = v81;
                        }
                        v82 = (uint64_t)v54 * 912 + (uint64_t)v42;
                        v83 = v55;
                        *(uint8_t *)(v83 + v82) = 128;
                        v84 = (void *)(v83 * 56 + v82 + 56);
                        sub_1452f3130(((struct s_14052fd40_0 *)(v84)));
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v84))->dtor();
                        a1->f0x7b4_32 = a1->f0x7b4_32 - 1;
                        goto L_b80;
                    continue_142a5f858:
                        v85 = (v50 - 1) & v50;
                        v50 = v85;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                v44 = v45 + 1;
            }
        }
    L_b80:
        v18 = ((struct s_142a5f4f0_35 *)(((char *)((void *)v18)) + 64));
    } while ((uint64_t)v18 != v19);
    return;
}

void sub_142a5fcb0(struct s_142a5fcb0_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v8, v9, v10;
    uint8_t v5, v6, v11;
    struct s_142a5fcb0_32 *v7;

    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d010;
    v2 = a1->f0x18_f32;
    v3 = v1 - v2;
    if (v3 != 0.0f) {
        v4 = v3 * 0.006666667f;
        v5 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f)));
    } else {
        v5 = 0;
    }
    if (!f32_lessgreater(as_f32((uint32_t)a2), -1.0f) && !f32_unordered(as_f32((uint32_t)a2), -1.0f)) {
        return;
    }
    v6 = a1->f0x1c_8;
    if (v6 > 4) {
        return;
    }
    v7 = (struct s_142a5fcb0_32 *)a1->f0x10_64;
    v9 = v7->f0x0_f32;
    v8 = v2 + 150.0f;
    v10 = v7->f0x4_f32;
    switch ((uint64_t)v6) {
    case 0:
        if (as_f32((uint32_t)a2) > v10 || v9 > as_f32((uint32_t)a2)) {
            a1->f0x1c_8 = 2;
            goto L_142a5fe0e;
        }
        a1->f0x1c_8 = 1;
        goto L_b22;
    case 1:
        if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v10), a2) & v_fcmp_uge32x4(a2, (uint128_t)as_u32(v9))) & 1) != 0 || a1->f0x1d_8 != 255) goto L_b22;
        a1->f0x18_f32 = v1;
        a1->f0x1c_8 = 3;
        break;
    case 2:
        if (!(v10 >= as_f32((uint32_t)a2)) || !(as_f32((uint32_t)a2) >= v9) || a1->f0x1d_8 != 0) goto L_142a5fe0e;
        a1->f0x18_f32 = v1;
        a1->f0x1c_8 = 4;
        break;
    case 3:
        v11 = ~v5;
        sub_141208cd0(((struct s_14052fd40_0 *)(a1)), v11, 0);
        a1->f0x1d_8 = v11;
        if (v1 >= v8) {
            a1->f0x1c_8 = 2;
        }
        break;
    case 4:
        sub_141208cd0(((struct s_14052fd40_0 *)(a1)), v5, 0);
        a1->f0x1d_8 = v5;
        if (v1 >= v8) {
            a1->f0x1c_8 = 1;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_142a5fe0e:
    sub_141208cd0(((struct s_14052fd40_0 *)(a1)), 0, 0);
    a1->f0x1d_8 = 0;
    return;
L_b22:
    sub_141208cd0(((struct s_14052fd40_0 *)(a1)), 255, 0);
    a1->f0x1d_8 = 255;
    return;
}

void *sub_142a5fe40(struct s_142a5fe40_0 *a1, struct s_142a5fe40_1 *a2, struct class_14658ff50 *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v43, v59, v60, v61, v62, v63, v68;
    uint8_t v5, v42;
    void *v8, *v14, *v17, *v25, *v39, *v41, *v53, *v55, *v57, *v58, *v64, *v66, *v70, *v71, *v72;
    uint128_t v15, v67;
    uint64_t v23, v24, v38, v40, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v65, v69, v73;
    struct class_14658ff50 *v37;
    uint8_t local_ad;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[24];
    uint8_t local_78[16];

    v1 = a2->f0x10_32;
    local_ad = a4;
    local_a0 = (uint64_t)a3;
    *(ptr_u *)&local_90[16] = a2;
    local_a4 = v1;
    v2 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    local_a8 = v4 >> 7;
    local_ac = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    v6 = v1;
    for (;;) {
        v7 = a1->f0x7b0_32;
        v8 = (void *)a1->f0x7b8_64;
        if (v7 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v7 - 1;
            v12 = local_a8;
            for (;;) {
                v13 = v12 & v11;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 912;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 56) != v6) goto continue_142a5ff2c;
                        v20 = v7 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                            v23 = v22 >> 4;
                            v24 = v22 & 0xf;
                            v25 = ((char *)(v8)) + v23 * 912 + v24 * 56 + 24;
                            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_a0))->dtor();
                            return v25;
                        }
                        v26 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v26 >> 4) * 912 + (v26 & 0xf)))) {
                                v22 = v26;
                                v23 = v22 >> 4;
                                v24 = v22 & 0xf;
                                v25 = ((char *)(v8)) + v23 * 912 + v24 * 56 + 24;
                                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_a0))->dtor();
                                return v25;
                            }
                            v27 = v26 + 1;
                            v26 = v27;
                        } while (v20 != v26);
                        v22 = v20;
                        v23 = v22 >> 4;
                        v24 = v22 & 0xf;
                        v25 = ((char *)(v8)) + v23 * 912 + v24 * 56 + 24;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_a0))->dtor();
                        return v25;
                    continue_142a5ff2c:
                        v28 = (v18 - 1) & v18;
                        v18 = v28;
                    } while (v18 != 0);
                }
                v29 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v29 != 0) break;
                v12 = v13 + 1;
            }
            v30 = a1->f0x7b4_32;
            if (v30 != v7 * 1392 / 100) {
                v31 = ctz32(v29);
                v32 = (v13 << 4) | v31;
                *(uint8_t *)(((char *)(v14)) + v31) = local_ac;
                a1->f0x7b4_32 = a1->f0x7b4_32 + 1;
                v8 = (void *)a1->f0x7b8_64;
                v33 = a1->f0x7b0_32 << 4;
                if (v32 != v33) {
                    v34 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v34 >> 4) * 912 + (v34 & 0xf)))) break;
                        v35 = v34 + 1;
                        if (v33 == v35) {
                            v34 = v33;
                            v36 = v6;
                            goto L_b39;
                        }
                        v34 = v35;
                    }
                } else {
                    v34 = v32;
                }
                v36 = v6;
            L_b39:
                v24 = v34 & 0xf;
                v37 = (struct class_14658ff50 *)local_a0;
                v23 = v34 >> 4;
                v38 = v24 * 56 + (v23 * 912 + (uint64_t)v8);
                v39 = (void *)(v38 + 24);
                *(uint32_u *)(v38 + 16) = v36;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_78))->ctor_2(v37->f0x8_64);
                v40 = *(uint64_u *)&local_90[16];
                *(ptr_u *)local_78 = (void *)&g_14658ff50;
                v41 = (void *)(v38 + 56);
                *(uint64_u *)v39 = v40;
                *(uint32_u *)(v38 + 44) = 0;
                *(uint64_u *)(v38 + 32) = 0;
                *(uint8_t *)(v38 + 40) = 0;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v41))->ctor();
                *(ptr_u *)v41 = (void *)&g_14658ff50;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_90))->ctor_2(*(uint64_u *)&local_78[8]);
                v42 = local_ad;
                *(ptr_u *)local_90 = (void *)&g_14658ff50;
                sub_142a60a20(((struct s_142a60a20_0 *)(v39)), ((struct class_14658ff50 *)(local_90)), v42);
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_78))->dtor();
                break;
            }
            v9 = v30;
            v10 = v7;
        }
        v43 = v9 << 1;
        local_98 = (uint64_t)v8;
        v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
        v45 = (v44 >> 1) | v44;
        v46 = (v45 >> 2) | v45;
        v47 = (v46 >> 4) | v46;
        v48 = (v47 >> 8) | v47;
        v49 = ((v48 >> 16) | v48) + 1;
        v50 = (v49 >> 4) * 912;
        sub_144fc9930(local_90, 0);
        v51 = sub_144d9c140(16, v50);
        sub_144fd9d80(*(uint64_u *)local_90);
        a1->f0x7b8_64 = v51;
        a1->f0x7b0_32 = (uint32_t)(v49 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v51 + v52))) + 8) = 0x8080808080808080;
            v52 = v52 + 912;
        } while (v50 != v52);
        if (v10 != 0) {
            v53 = (void *)local_98;
            v54 = (uint64_t)v10 * 912 + (uint64_t)v53;
            do {
                v55 = ((char *)(v53)) + 16;
                v56 = 0;
                do {
                    v57 = ((char *)(v53)) + v56;
                    if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b16;
                    v58 = ((char *)(v55)) + v56 * 56;
                    v59 = *(uint32_u *)v58;
                    v60 = a1->f0x7b0_32 - 1;
                    v61 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                    v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                    v63 = (v62 >> 16) ^ v62;
                    v64 = (void *)a1->f0x7b8_64;
                    v65 = (v63 >> 7) & v60;
                    for (;;) {
                        v66 = ((char *)(v64)) + v65 * 912;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v60;
                    }
                    v69 = ctz32(v68);
                    *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v63 & 0x7f;
                    v70 = ((char *)(v66)) + v69 * 56;
                    v71 = ((char *)(v70)) + 56;
                    *(uint32_u *)(((char *)(v70)) + 16) = *(uint32_u *)v58;
                    *(uint64_u *)(((char *)(v70)) + 24) = *(uint64_u *)(((char *)(v58)) + 8);
                    *(uint64_u *)(((char *)(v70)) + 32) = *(uint64_u *)(((char *)(v58)) + 16);
                    *(uint64_u *)(((char *)(v70)) + 40) = *(uint64_u *)(((char *)(v58)) + 24);
                    v72 = ((char *)(v58)) + 40;
                    *(uint64_u *)(((char *)(v70)) + 48) = *(uint64_u *)(((char *)(v58)) + 32);
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v71))->ctor_4(((struct class_1461ac380 *)(v72)));
                    *(ptr_u *)v71 = (void *)&g_14658ff50;
                    *(uint8_t *)v57 = 128;
                    sub_1452f3130(((struct s_14052fd40_0 *)(v72)));
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v72))->dtor();
                continue_b16:
                    v56 = v56 + 1;
                } while (v56 != 16);
                v53 = ((char *)(v53)) + 912;
            } while ((uint64_t)v53 != v54);
        }
        sub_144fc9930(local_90, 0);
        v73 = local_98;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
        sub_144fd9d80(*(uint64_u *)local_90);
        v6 = local_a4;
    }
    v25 = ((char *)(v8)) + v23 * 912 + v24 * 56 + 24;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_a0))->dtor();
    return v25;
}

int8_t sub_142a60310(void *a1, uint128_t a2, struct s_140674770_0 *a3)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_18 = v_shuffle32x4(insert128(v1, as_u32(f32_fma(as_f32((uint32_t)a2), -0.5f, as_f32((uint32_t)v1))), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) + as_f32((uint32_t)a2)), 0, 32), 0, 1, 2, 4);
    return sub_140674770(a3, &local_18);
}

int8_t sub_142a60350(struct s_142a60350_0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1, v5;
    struct s_142a60350_32 *v2;
    uint64_t v3;
    struct s_142a60350_33 *v4;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = a1->f0x128_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142a60350_32 *)(*(ptr_u *)(a1->f0x120_64 + ((0x36548962 % (uint64_t)v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint128_t *)a3;
    while (v2->f0x0_32 != 0x36548962) {
        v2 = (struct s_142a60350_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v4 = (struct s_142a60350_33 *)v2->f0x8_64;
    local_18 = v3;
    sub_142a60570(((struct s_1408bad70_70 *)(a1)), &local_1c, a2, ((uint64_t)(&local_18)));
    v5 = v4->f0x74_32;
    return v5 == local_1c;
}

void sub_142a603d0(struct s_142a603d0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1->f0x10_8 != a2) {
        a1->f0x10_8 = a2;
        v1 = *(uint32_u *)&g_14ab73138;
        a1->f0x14_32 = v1 + (v1 == 0);
    }
    return;
}

void sub_142a603f0(struct s_142a603f0_0 *a1, struct s_1407f3b00_0 *a2, float a3)
{
    void *v1;
    uint32_t v2;
    uint32_t v3;
    float v4, v6;
    uint128_t v5;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 32;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v1))) == 0) {
        return;
    }
    local_78 = 0x3f0000003f000000;
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 255, 0);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)&g_14ab73138 - v2;
        v4 = (float)v3 * 0.006666667f;
        v5 = ~insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
        if (a1->f0x10_8 == 0) {
            v5 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v5)), 0, 32);
        }
        v6 = f32_fma(as_f32((uint32_t)sub_140427cb0(v5, 5)), a3 + -1.0f, 1.0f);
        if (v3 >= 150) {
            a1->f0x14_32 = 0;
        }
        a1->f0x18_f32 = v6;
        a1->f0x1c_f32 = v6;
    }
    local_58 = *(uint128_t *)(a1->f0x0_64 + 32);
    sub_1407f3b00(a2, ((struct s_140008a30_3 *)(&local_70)), &local_58, 0);
    local_70 = v_fsub32x4((uint128_t)local_70, v_shuffle32x4((uint128_t)as_u32(a1->f0x8_f32 * 0.5f), (uint128_t)a1->f0xc_32, 0, 4, 2, 3));
    local_68 = a1->f0x18_64;
    sub_140594660(((struct s_14052fd40_0 *)(v1)), ((struct s_140008a30_3 *)(&local_70)), ((struct s_140008a30_3 *)(((char *)((void *)a1)) + 8)), &local_68, 0x3f000000, 0x3f000000, 0, ((uint64_t)(&local_78)), 0, 0, 0);
    return;
}

void sub_142a60570(struct s_142a60570_0 *a1, void *a2, float a3, uint64_t a4)
{
    uint128_t xmm10;
    struct s_142a60570_32 *v1;
    uint32_t v2, v6, v10, v11, v42;
    uint16_t v3, v4, v9;
    void *v5, *v8, *v22, *v30, *v37, *v39, *v40, *v41, *v45, *v46;
    uint64_t v7, v12, v16, v17, v18, v20, v21, v31, v32, v38, v43, v44;
    v256_t v13, v14, v15, v19, v23, v24, v25, v26, v27, v29;
    uint128_t v28;
    int32_t v33, v35;
    bool v34;
    uint8_t v36;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[40];

    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!(a1->f0xe8_16 == 0), 0)) {
        return;
    }
    local_108 = a4;
    local_100 = (uint64_t)a2;
    local_118 = (uint64_t)a1;
    *(v256_u *)&local_d0[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 216));
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    v6 = 0;
    do {
        v7 = v1->f0x8_64 + (uint64_t)v2 * 40;
        if (!(a3 >= *(float_u *)(v7 + 8))) goto continue_b16;
        if (!(*(float_u *)(v7 + 12) > a3) || v3 != 0) goto continue_b16;
        v8 = (void *)(v7 + 32);
        v9 = *(uint16_u *)v8;
        v10 = *(uint32_u *)(v7 + 16);
        if (v9 == 0 || v4 == 0 || v5 == NULL) {
            v11 = v9;
        } else {
            sub_144d9c130(((uint64_t)(v5)));
            v11 = *(uint16_u *)v8;
        }
        if ((uint16_t)v11 == 0) {
            v3 = 0;
            v6 = v10;
        } else {
            v12 = (uint16_t)v11;
            local_110 = v10;
            local_10c = v11;
            v5 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)v11 << 2);
            v13 = *(v256_u *)&local_d0[8];
            v14 = concat256_128(__clobbered_ymm10h, xmm10);
            v15 = v_eq32x8(v14, v14);
            local_f8 = v12;
            v16 = v12 + 0x3fffffffffffffff;
            v17 = v16 & 0x3fffffffffffffff;
            v18 = v17 - ((uint32_t)v16 & 7) + 8;
            v19 = or256(v13, v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0));
            v20 = 0;
            v21 = 0;
            do {
                v22 = ((char *)(v5)) + v20;
                v20 = v20 + 32;
                v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v25 = xor256(v15, v_shuffle64x4(v24, v24, 0, 2, 1, 3));
                v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v13, or256(v23, v256(0x7, 0x6, 0x5, 0x4))), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(v13, or256(v23, v256(0x3, 0x2, 0x1, 0x0))), v19)));
                v27 = xor256(v15, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v21,   v5,   trunc128_256(v29),   0,   extract128_256(v29, 128),   0);
                v21 = v21 + 8;
            } while (v18 != v21);
            v30 = *(ptr_u *)(v7 + 24);
            v31 = (uint32_t)(local_f8 << 2);
            v32 = 0;
            do {
                *(uint32_u *)(((char *)(v5)) + v32) = *(uint32_u *)(((char *)(v30)) + v32);
                v32 = v32 + 4;
            } while (v31 != v32);
            v3 = local_10c;
            v4 = v3;
            xmm10 = trunc128_256(v15);
            v6 = local_110;
        }
    continue_b16:
        v33 = v2 + 1;
        v34 = v33 >= v1->f0x10_16;
        v35 = v34 ? 0 : v33;
        v1 = v34 ? NULL : v1;
        v2 = v35;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    if (v6 == 1) {
        v36 = v4 == 0;
        v37 = *(ptr_u *)(local_118 + 32);
        v38 = local_100;
        *(uint64_u *)local_d0 = *(uint64_u *)local_108;
        VCALL(v37, 5)(v37, v38, local_d0);
    } else {
        v39 = (void *)local_100;
        v40 = (void *)local_108;
        if (v6 != 2) {
            if (v6 == 3) {
                v41 = *(ptr_u *)(local_118 + 32);
                local_e0 = *(uint64_u *)v40;
                VCALL(v41, 6)(v41, &local_ec, &local_e0);
                v42 = local_ec;
                *(uint32_u *)v39 = v42;
                if (v3 != 0) {
                    v43 = (uint32_t)v3 << 2;
                    v44 = 0;
                    do {
                        if (v42 == *(uint32_u *)(((char *)(v5)) + v44)) {
                            v36 = v4 == 0;
                            v45 = *(ptr_u *)(local_118 + 32);
                            local_e8 = *(uint64_u *)v40;
                            VCALL(v45, 7)(v45, v39, &local_e8);
                            goto L_b29;
                        }
                        v44 = v44 + 4;
                    } while (v43 != v44);
                }
            }
            if (((v5 == NULL) | (v4 == 0)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
                return;
            }
            return;
        }
        v36 = v4 == 0;
        v46 = *(ptr_u *)(local_118 + 32);
        local_d8 = *(uint64_u *)v40;
        VCALL(v46, 6)(v46, v39, &local_d8);
    }
L_b29:
    if (((v5 == NULL) | v36) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

int8_t sub_142a609a0(void *a1, void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    local_48 = v2;
    local_38 = v1;
    v3 = sub_142a5e9f0(&local_38, &local_48);
    if ((uint8_t)v3 != 0) {
        v4 = 1;
    } else {
        v5 = v_fsub32x4(v1, v2);
        v6 = v_fadd32x4(v1, v2);
        v7 = v_fmul32x4(v5, v5);
        v8 = v_fmul32x4(v6, v6);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = (v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v4;
}

void sub_142a60a20(struct s_142a60a20_0 *a1, struct class_14658ff50 *a2, uint8_t a3)
{
    void *v1, *v5, *v6;
    struct s_14066b190_0 *v2;
    struct s_142a60a20_33 *v3;
    bool v4;
    uint32_t v7, v13;
    uint64_t v8, v10;
    struct s_142a60a20_34 *v9;
    uint8_t v11;
    struct s_142a60a20_35 *v12;
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint8_t local_80;

    local_80 = 0;
    sub_140b1fd20(&local_80, ((void *)("mt_%u")), *(uint32_u *)(a1->f0x0_64 + 16));
    v1 = ((char *)((void *)a1)) + 32;
    sub_140d1a020(((struct s_14052fd40_0 *)(a2)), ((struct s_14052fd40_0 *)(v1)), 5, ((uint64_t)(&local_80)), 2);
    if (__builtin_expect(!!((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v1))) == 0), 0)) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
        return;
    }
    v2 = (struct s_14066b190_0 *)sub_142a60d60(((void *)(*(uint64_u *)(a1->f0x0_64 + 8))), a3);
    if (v2 == NULL) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
        return;
    }
    sub_140b852a0(local_98);
    v3 = (struct s_142a60a20_33 *)sub_14066b190(v2, local_98);
    if (v3 != NULL) {
        v4 = v3->f0x23_8 == 1;
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
        sub_142a60d90(*(uint32_u *)(a1->f0x0_64 + 16), ((struct s_140008d40_0 *)(local_98)), v4);
        v5 = (void *)sub_1410db480(v3->f0x21_8);
        v6 = (void *)sub_1410db4b0(v3->f0x22_8);
        v7 = (uint32_t)(v3->f0x25_8 != 0) << 1;
        sub_1410db410(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("fontSize")), v3->f0x1e_16, 0);
        sub_1410db4c0(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("font")), sub_144da8040(1, v3->f0x8_32), 0);
        sub_140594970(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("letterSpacing")), v3->f0x14_32, 0);
        sub_140594970(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("lineSpacing")), v3->f0x10_32, 0);
        sub_1410db4c0(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("HAlign")), v5, 0);
        sub_1410db4c0(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("VAlign")), v6, 0);
        sub_1410db410(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("eParagraphStyle")), v7, 0);
        v8 = *(uint64_u *)local_98;
        sub_1410db4c0(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("text")), ((void *)(*(int8_t *)&local_98[15] < 0 ? (uint64_t)local_98 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb))), 1);
        sub_141f6b9a0(((struct s_14052fd40_0 *)(v1)), local_88);
        a1->f0x8_64 = *(uint64_u *)local_88;
        a1->f0x18_64 = 0x3f8000003f800000;
        a1->f0x10_8 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    }
    sub_140bf5ef0(local_98);
    v9 = (struct s_142a60a20_34 *)sub_14066b190(v2, local_98);
    if (v9 != NULL) {
        if ((uint8_t)sub_1417fe670(((void *)(v9->f0x8_64))) != 1) {
            v10 = 0x67fa8f3;
        } else {
            ((void (*)(FD_ANYARGS))sub_144043a10)(v9->f0x8_64, local_98, 0x67fa8f3);
            v10 = *(uint32_u *)local_98;
        }
        sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), local_88, v10);
        sub_1406c5220(((struct s_14052fd40_0 *)(v1)), *(uint32_u *)local_88);
        v11 = f32_to_i32_trunc(as_f32((uint32_t)sub_144043a40(((void *)(v9->f0x8_64)))) * 255.0f);
        sub_141208cd0(((struct s_14052fd40_0 *)(v1)), v11, 0);
    }
    sub_1416d60e0(local_98);
    v12 = (struct s_142a60a20_35 *)sub_14066b190(v2, local_98);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_1405949f0(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("outline")), insert128(__clobbered_xmm3, as_u64((double)v12->f0x10_f32), 0, 64), 0);
        sub_1457ba6c0(((void *)(v12->f0x8_64)), local_98);
        v13 = *(uint32_u *)local_98;
        sub_1410db410(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("outlineColor")), ((uint32_t)(uint8_t)v13 << 16) | ((v13 & 0xff00ff00) | ((v13 >> 16) & 0xff)), 0);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
    return;
}

uint64_t sub_142a60d60(void *a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        if (a1 == NULL) {
            v1 = 0;
            return ((uint64_t)(sub_14066a280(((struct s_14066a280_0 *)(*(uint64_u *)&g_147bc7e80)), 0x80bc30e6, v1, 0)));
        }
        a1 = ((char *)(a1)) + 4;
    } else if (a1 == NULL) {
        v1 = 0;
        return ((uint64_t)(sub_14066a280(((struct s_14066a280_0 *)(*(uint64_u *)&g_147bc7e80)), 0x80bc30e6, v1, 0)));
    }
    v1 = *(uint32_u *)a1;
    return ((uint64_t)(sub_14066a280(((struct s_14066a280_0 *)(*(uint64_u *)&g_147bc7e80)), 0x80bc30e6, v1, 0)));
}

void sub_142a60d90(uint32_t a1, struct s_141836950_0 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_141669fc0_1 *v4;

    v1 = (void *)sub_1410fbf80(a1, 1);
    if (a3 == 0) {
        v2 = strlen(v1);
        sub_141836950(a2, v1, (uint32_t)v2, 0, 0xffffffff);
    } else {
        v3 = sub_140b85410(v1);
        v4 = (struct s_141669fc0_1 *)sub_144f97130(v3);
        sub_140b853a0(v1, v4, v3);
        v5 = strlen(v4);
        sub_141836950(a2, v4, (uint32_t)v5, 0, 0xffffffff);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4))); return;
        }
    }
    return;
}

int8_t sub_142a60e40(struct s_142a60e40_0 *a1)
{
    return a1->f0x19a96_8 == 1;
}

uint64_t sub_142a60e50(struct s_142a60e50_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_14102d700_0 *v1;
    uint128_t v2;
    struct s_14102d700_0 *v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 1)(a1);
    v1 = (struct s_14102d700_0 *)a1->f0x38_64;
    v2 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    local_58 = v2;
    local_48 = v2;
    sub_14102d6a0(v1, &local_48, 0.0, 0.0, ((uint64_t)(&local_58)), 0);
    v3 = (struct s_14102d700_0 *)a1->f0x90_64;
    local_78 = v2;
    local_68 = v2;
    sub_14102d6a0(v3, &local_68, 0.0, 0.0, ((uint64_t)(&local_78)), 0);
    sub_1440424a0(((struct s_1440423a0_0 *)(a1->f0x38_64)));
    sub_1440424a0(((struct s_1440423a0_0 *)(a1->f0x90_64)));
    return VCALL(a1, 2)(a1);
}

void sub_142a60f20(struct s_142a60f20_0 *a1)
{
    if (a1->f0x68_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    a1->f0x68_8 = 0;
    a1->f0x58_32 = a1->f0x64_32;
    return;
}

void *sub_142a60f90(void *a1)
{
    return ((char *)(a1)) + 184;
}

void sub_142a60fa0(struct s_142a60fa0_0 *a1, void *a2)
{
    void *v1, *v2, *v3;

    v1 = ((char *)((void *)a1)) + 0x198d0;
    v2 = ((char *)((void *)a1)) + 0x198e0;
    v3 = ((char *)(a2)) + 16;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3) & v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)a2)) & 7) != 0), 0)) {
        a1->f0x1988e_8 = 1;
        *(uint128_t *)v1 = *(uint128_t *)a2;
        *(uint128_t *)v2 = *(uint128_t *)v3;
    }
    return;
}

void sub_142a61000(struct s_142a61000_0 *a1)
{
    void *v1, *v9;
    struct s_142a61000_32 *v2;
    uint64_t v3, v5, v6;
    struct s_142a61000_33 *v4;
    int32_t v7, v10;
    uint8_t v8;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    *(ptr_u *)&local_4c[4] = ((char *)((void *)a1)) + 160;
    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x19870_32 = 0;
    a1->f0x1988c_8 = 0;
    a1->f0x19878_32 = -((uint32_t)*(uint8_t *)&g_149e24d90 & 1);
    a1->f0x19880_16 = 0;
    a1->f0x1987c_32 = 0;
    local_68 = 0;
    sub_145272ec0(((struct class_146568950 *)(v1)), &local_68, &local_70);
    v2 = (struct s_142a61000_32 *)local_68;
    v3 = (uint64_t)&local_68;
    v4 = NULL;
    while (v2 != NULL) {
        VCALL(v2, 2)(v2, &local_70);
        sub_142a4c2c0(local_4c);
        if (local_70 == *(uint32_u *)local_4c) {
            VCALL(v2, 1)(v2, &local_70);
            sub_142a613c0(&local_50);
            if (!(local_70 != local_50)) {
                v7 = a1->f0x19870_32;
                if (__builtin_expect(!!(v7 != 150), 1)) {
                    v4 = (struct s_142a61000_33 *)((int64_t)v7 * 696 + *(uint64_u *)&local_4c[4]);
                    a1->f0x19870_32 = v7 + 1;
                    v5 = (v3 & 0xffffffffffffff00) | 1;
                    goto L_b17;
                }
            } else {
                VCALL(v2, 1)(v2, &local_70);
                sub_142a5e900(&local_54);
                if (local_70 != local_54) {
                    VCALL(v2, 1)(v2, &local_70);
                    sub_142a5e1a0(&local_58);
                    if (local_70 == local_58) {
                        a1->f0x1988c_8 = 1;
                        v5 = (v3 & 0xffffffffffffff00) | 1;
                        goto L_b17;
                    }
                    VCALL(v2, 1)(v2, &local_70);
                    sub_142a613d0(&local_5c);
                    if (local_70 == local_5c) {
                        v5 = (uint32_t)sub_14034ad60(((struct s_14034ad60_0 *)(a1)), ((struct s_14034ad60_1 *)(v2)), ((struct s_14034ad60_2 *)(v4)));
                        goto L_b17;
                    }
                    VCALL(v2, 1)(v2, &local_70);
                    sub_142a613e0(&local_60);
                    v5 = (v3 & 0xffffffffffffff00) | 1;
                    if (local_70 != local_60) goto L_b17;
                    sub_142a613f0(((struct s_141411ef0_55 *)(a1)), v2->f0x8_32);
                    goto L_b17;
                }
                if (v4 != NULL) {
                    v6 = sub_142a4c310(v4->f0x2ac_32);
                    v5 = (v3 & 0xffffffffffffff00) | 1;
                    if (*(uint8_t *)(*(uint64_u *)&g_147bc67e8 + (uint64_t)(uint32_t)v6 * 176 + 136) != 1) goto L_b17;
                    a1->f0x1988c_8 = 1;
                    goto L_b17;
                }
            }
            v4 = NULL;
            goto L_b19;
        L_b17:
            v8 = ((uint8_t)v5 ^ 1) | (v4 == NULL);
            v3 = (v5 & 0xffffffffffffff00) | v8;
            if (v8 == 0) {
                VCALL(v2, 8)(v2, v4);
            }
        }
    L_b19:
        local_68 = 0;
        sub_145272ec0(((struct class_146568950 *)(v1)), &local_68, &local_70);
        v9 = (void *)local_68;
        if (v9 != NULL) {
            VCALL(v9, 6)(v9);
            sub_140440100(((struct class_146568950 *)(v1)));
        }
        local_68 = 0;
        sub_145272ec0(((struct class_146568950 *)(v1)), &local_68, &local_70);
        v2 = (struct s_142a61000_32 *)local_68;
    }
    v10 = a1->f0x19870_32;
    if (v10 != 0) {
        qsort(((void *)(*(uint64_u *)&local_4c[4])), (int64_t)v10, 696, sub_142a614c0);
    }
    return;
}

void sub_142a612a0(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v4, *v6;
    uint64_t v2, v7, v9, v10;
    uint32_t v3;
    uint16_t v5;
    uint8_t v8;

    if (a2 == 0) {
        return;
    }
    v1 = a1;
    v2 = (uint64_t)((uint32_t)a2 << 3) * 5;
    while (*(uint32_u *)v1 != a3) {
        if (v2 == 40) {
            return;
        }
        v1 = ((char *)(v1)) + 40;
        v2 = v2 - 40;
    }
    v3 = (uint32_t)(((uint64_t)v1 - (uint64_t)a1) >> 3) * 0xcccccccd;
    if (v3 != -1) {
        v4 = ((char *)(a1)) + (uint64_t)v3 * 40;
        v5 = *(uint16_u *)(((char *)(v4)) + 32);
        if (v5 != 0) {
            v6 = *(ptr_u *)(((char *)(v4)) + 24);
            v7 = (uint32_t)v5 << 5;
            v8 = ((a4 ^ 1) << 1) + 1;
            v9 = 0;
            do {
                v10 = (uint64_t)v6 + v9 + 28;
                *(uint8_t *)v10 = *(uint8_t *)v10 | v8;
                v9 = v9 + 32;
            } while (v7 != v9);
        }
    }
    return;
}

void sub_142a61310(struct s_142a61310_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5, *v6;
    struct s_142a61310_0 *v3;
    uint16_t v4;
    uint64_t v7, v8, v10;
    uint32_t v9;

    v1 = a5;
    if (a2 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 40;
    v3 = a1;
    do {
        if (v3->f0x0_32 != a3) goto continue_142a6135c;
        v4 = v3->f0x20_16;
        if (v4 == 0) goto continue_142a6135c;
        v5 = (void *)v3->f0x18_64;
        v6 = v5;
        v7 = (uint32_t)v4 << 5;
        do {
            if (*(uint32_u *)v6 != a4) goto continue_142a61346;
            v8 = (uint64_t)v6 - (uint64_t)v5;
            if ((v8 >> 36) & 1) break;
            v9 = ((int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3) * -3689348814741910323;
            if (v9 < 0) {
                return;
            }
            v10 = *(uint64_u *)(((char *)((void *)a1)) + (uint64_t)((uint32_t)v9 & 0x7fffffff) * 40 + 24) + (v8 & 0xfffffffe0) + 28;
            *(uint8_t *)v10 = ((v1 ^ 1) << 1) | *(uint8_t *)v10 | 1;
            return;
        continue_142a61346:
            v6 = ((char *)(v6)) + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
    continue_142a6135c:
        v3 = ((struct s_140113f50_32 *)(((char *)((void *)v3)) + 40));
    } while (v3 != v2);
    return;
}

void sub_142a613c0(void *a1)
{
    *(uint32_u *)a1 = 0x65123794;
    return;
}

void sub_142a613d0(void *a1)
{
    *(uint32_u *)a1 = 0xaac610be;
    return;
}

void sub_142a613e0(void *a1)
{
    *(uint32_u *)a1 = 0xf87e3b02;
    return;
}

void sub_142a613f0(struct s_142a613f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v12, v13;
    void *v2, *v4, *v9, *v10, *v11;
    uint64_t v3, v5, v6, v7, v8;

    v1 = a1->f0x198c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x198c8_64;
    v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    do {
        v4 = v2;
        while (*(uint32_u *)v4 != a2) {
            v4 = ((char *)(v4)) + 32;
            if ((uint64_t)v4 == v3) {
                return;
            }
        }
        v5 = (uint64_t)v4 - (uint64_t)v2;
        if ((v5 >> 36) & 1) break;
        v6 = ((v5 >> 5) & 0x7fffffff) << 5;
        v7 = (uint64_t)v2 + v6 + 16;
        v8 = atomic_xchg64(v7, 0);
        if (v8 != 0) {
            sub_140bfb010(((void *)(v8)));
        }
        v9 = (void *)a1->f0x198c8_64;
        v10 = ((char *)(v9)) + v6;
        v11 = ((char *)(v10)) + 32;
        *(uint32_u *)v10 = 0;
        memmove(v10, v11, ((uint64_t)(((char *)(v9)) + ((uint64_t)a1->f0x198c4_32 << 5) - (uint64_t)v11)));
        v12 = a1->f0x198c4_32;
        v13 = v12 - 1;
        v2 = (void *)a1->f0x198c8_64;
        a1->f0x198c4_32 = v13;
        v3 = ((uint64_t)v13 << 5) + (uint64_t)v2;
    } while (v12 != 1);
    return;
}

int32_t sub_142a614c0(struct s_142a614c0_0 *a1, struct s_142a614c0_1 *a2)
{
    return ((uint32_t)(a2->f0x2a0_64 < a1->f0x2a0_64) - 1) | 1;
}

int8_t class_146315dd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a613d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void *class_146315dd0__vf1(uint64_t a1, void *a2)
{
    sub_142a613d0(a2);
    return a2;
}

uint64_t class_146315dd0::vf8(struct s_14003ac90_32 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5;

    v1 = a2->f0x280_32;
    if (__builtin_expect(!!(v1 == 16), 0)) {
        v2 = v1;
    } else {
        a2->f0x280_32 = v1 + 1;
        v3 = ((char *)((void *)a2)) + (int64_t)v1 * 40;
        *(uint8_t *)(((char *)(v3)) + 36) = 4;
        *(uint32_u *)(((char *)(v3)) + 24) = 0;
        v4 = *(uint128_t *)(((char *)((void *)this)) + 32);
        *(uint64_u *)v3 = v4;
        *(uint32_u *)(((char *)(v3)) + 8) = (uint32_t)(v4 >> 64);
        v5 = *(uint128_t *)(((char *)((void *)this)) + 16);
        *(uint64_u *)(((char *)(v3)) + 12) = v5;
        *(uint32_u *)(((char *)(v3)) + 20) = (uint32_t)(v5 >> 64);
        *(uint8_t *)(((char *)(v3)) + 37) = this->f0x38_8;
        *(uint64_u *)(((char *)(v3)) + 28) = this->f0x30_64;
        v2 = (int64_t)v1 * 5;
    }
    return v2;
}

void sub_142a615a0(void)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_142a615a0_32 *v5;

    v1 = *(uint32_u *)&g_147457308;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bc7e78;
        VCALL(v2, 10)(v2); return;
    }
    v3 = (int64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(g_1474572f8 + v4)));
        if (v5->f0x8_32 >= 3) {
            sub_142a61600(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    v2 = *(ptr_u *)&g_147bc7e78;
    VCALL(v2, 10)(v2); return;
}

void sub_142a61600(void *a1)
{
    sub_142a61610(((struct s_142a61610_0 *)(((char *)(a1)) + 0x19bd0))); return;
}

void sub_142a61610(struct s_142a61610_0 *a1)
{
    struct s_142a61610_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142a61610_32 *)a1->f0x758_64;
    if (__builtin_expect(!!(v1->f0x19a9e_8 != 1), 0)) {
        sub_145af6ba0(a1);
        return;
    }
    v2 = *(ptr_u *)&g_14999abb0;
    VCALL(v2, 6)(v2, &local_1c, &local_20);
    if (local_1c != (uint32_t)f32_to_i64_trunc(v1->f0x19a34_f32) || local_20 != (uint32_t)f32_to_i64_trunc(v1->f0x19a38_f32)) {
        sub_142a5ac60(((struct s_142a5ac60_0 *)(a1)));
        v3 = sub_141833ea0(v1);
    } else {
        v4 = *(ptr_u *)&g_147bc7e78;
        v3 = VCALL(v4, 7)(v4, *(uint32_u *)(a1->f0x758_64 + 0x19a20));
    }
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        return;
    }
    sub_145af6ba0(a1);
    return;
}

void sub_142a616b0(struct s_142a616b0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2, v5, v6, v12;
    void *v3;
    uint8_t v4;
    float v7, v8, v9, v10, v11;

    v1 = a1->f0x8bc_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x758_64;
        v4 = *(uint8_t *)(((char *)(v3)) + 0x19aa2);
        if (a1->f0x8ba_8 != v4) {
            a1->f0x8ba_8 = v4;
            if (*(uint8_t *)(((char *)(v3)) + 0x19aa5) != 1) {
                if (v4 == 0) {
                    a1->f0x8cc_32 = 0x3f800000;
                    v2 = 0;
                } else {
                    a1->f0x8cc_32 = 0;
                    v2 = 0;
                }
            } else {
                v5 = *(uint32_u *)&g_14ab73138;
                a1->f0x8c4_32 = v5 + (v5 == 0);
                if (v4 == 0) {
                    a1->f0x8bc_64 = 0x4b000000002;
                    v2 = 2;
                } else {
                    a1->f0x8bc_64 = 0x1c200000004;
                    v2 = 4;
                }
            }
        } else {
            v2 = 0;
        }
    }
    v6 = a1->f0x8c4_32;
    if (v6 == 0) {
        return;
    }
    v7 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v6) / (float)(int32_t)a1->f0x8c0_32;
    v8 = as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32)));
    a1->f0x8c8_f32 = v8;
    v9 = v8 + v8;
    if (!(0.5f > v8)) {
        v10 = 2.0f - v9;
        v11 = f32_fma(v10, v10 * v10 * -0.5f, 1.0f);
    } else {
        v11 = v9 * v9 * v8;
    }
    v12 = v2 - 1;
    if (v12 <= 3) {
        switch ((uint64_t)v12) {
        case 0:
            goto L_b14;
        case 1:
            break;
        case 2:
            v11 = 1.0f - v11;
            goto L_b14;
        case 3:
            v11 = 1.0f - v11;
            break;
        default:
            __unreachable();
        }
        v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
    L_b14:
        a1->f0x8cc_f32 = v11;
    }
    if (__builtin_expect(!!(v8 >= 1.0f), 0)) {
        a1->f0x8c4_64 = 0x3f80000000000000;
        a1->f0x8bc_32 = 0;
    }
    return;
}

float sub_142a61840(void *a1, uint32_t a2)
{
    struct s_142a61840_32 *v1;

    if (a2 == 0) {
        return 0.0f;
    }
    v1 = ((struct s_142a61840_32 *)(*(ptr_u *)(((char *)(a1)) + ((0x36548962 % (uint64_t)a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_142a61840_32 *)(v1->f0x10_64))) {
        if (v1->f0x0_32 != 0x36548962) continue;
        if (__builtin_expect(!!(*(uint8_t *)(v1->f0x8_64 + 221) != 0), 0)) {
            return 1.0f;
        }
        break;
    }
    return 0.0f;
}

void sub_142a61890(struct s_142a61890_0 *a1, void *a2, uint8_t a3)
{
    void *rsi;
    uint64_t v1, v2, v30, v31, v41, v62, v72, v75, v79, v82, v83, v85, v86, v88, v89, v96, v106, v110,
        v113, v114, v115, v118, v119, v124, v131, v134, v135, v136, v139, v141, v142, v145, v146, v147,
        v150, v151, v152, v154, v183, v184, v185, v187, v189, v190;
    uint8_t v3, v6, v17, v18, v24, v35, v36, v55, v61, v80, v81, v116, v121, v127, v130, v157, v178, v179,
        v191, v195;
    struct s_142a61890_33 *v4;
    struct s_142a61890_34 *v5;
    int32_t v7, v8, v33, v58, v74, v87, v99, v103, v104, v107, v198;
    struct s_142a61890_35 *v9;
    float v10, v60, v94, v95, v108, v159, v161, v162, v163, v164, v168;
    uint128_t v11, v12, v14, v15, v43, v44, v45, v46, v47, v48, v49, v50, v57, v59, v65, v66, v125, v173,
        v174;
    struct s_142a6a290_0 *v13;
    struct s_142a61890_36 *v16;
    struct s_142a61890_39 *v19;
    struct s_142a61890_40 *v20;
    struct s_142a61890_41 *v21, *v22, *v29, *v32;
    struct s_142a61890_45 *v23;
    struct s_142a61890_46 *v25;
    struct s_142a61890_47 *v26;
    struct s_142a61890_48 *v27;
    struct s_142a61890_38 *v28;
    struct s_142a61890_51 *v34;
    struct s_142a61890_52 *v37;
    struct s_142a61890_53 *v38;
    struct s_144fc69b0_1 *v39;
    struct s_142a61890_54 *v40;
    struct s_142a61890_55 *v42, *v53, *v63;
    struct s_142a61890_58 *v51;
    void *v52, *v67, *v97, *v100, *v112, *v117, *v126, *v138, *v192, *v194;
    struct s_142a61890_59 *v54;
    struct s_142a61890_60 *v56;
    struct s_142a61890_61 *v64;
    struct s_142a61890_63 *v68, *v77;
    uint16_t v69, v70, v73, v84, v90, v91, v92, v111, v129, v133, v137, v143, v148, v153, v175, v177,
        v180, v181, v182, v186, v199;
    struct s_1454793f0_0 *v71;
    struct s_140006b10_0 *v76;
    struct s_142a61890_67 *v78;
    struct s_142a61890_69 *v93;
    struct s_142a61890_70 *v98, *v158;
    struct s_142a61890_71 *v101;
    struct s_142a61890_72 *v102;
    bool v105, v109, v120;
    struct s_142a61890_86 *v122, *v165;
    struct s_142a61890_87 *v123;
    struct s_142a61890_88 *v128;
    struct s_142a61890_90 *v132;
    struct s_142a61890_94 *v140, *v144, *v149;
    struct s_140006b10_0 *v155;
    struct s_142a61890_100 *v156;
    struct s_142a61890_101 *v160;
    int32_t v166, v167, v169, v170, v171, v172, v197;
    struct s_142a61890_76 *v176;
    struct s_142a61890_83 *v188;
    struct s_142a61890_85 *v193;
    struct s_142a61890_103 *v196;
    struct s_142a61890_108 *v200;
    uint8_t local_282;
    uint8_t local_281;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_26c;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_244;
    uint64_t local_240;
    uint64_t local_238;
    uint8_t local_230[8];
    uint8_t local_228[32];
    uint8_t local_208[96];
    uint8_t local_1a8[128];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_258 = (uint64_t)a2;
    v1 = *(uint64_u *)&g_147bc7ea8;
    v2 = *(uint64_u *)&g_149f361d0;
    local_281 = a3;
    local_278 = (uint64_t)a1;
    local_250 = v1;
    local_260 = v2;
    if (a3 == 0) {
        v3 = 0;
    } else if (a1->f0x798_64 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_142a61890_33 *)a1->f0x790_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_142a61890_34 *)v4->f0x8_64;
            v6 = (v4->f0x12_8 >> 1) & 0xf;
            v7 = lshr32((uint32_t)v5->f0x38_16, v6);
            v8 = lshr32((uint32_t)v5->f0x3a_16, v6);
            v9 = (struct s_142a61890_35 *)local_258;
            v10 = 260.0f / v9->f0xc_f32;
            v11 = v_select32x4(insert128(0x43820000, (uint32_t)-(int32_t)(v10 < 960.0f), 0, 32), 0x44700000, insert128(0x46000000, as_u32(f32_min_x86(8192.0f, v10)), 0, 32));
            v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) * (float)(int32_t)(v7 + (v7 == 0)) / (float)(int32_t)(v8 + (v8 == 0))), 0, 32);
            v13 = (struct s_142a6a290_0 *)local_250;
            v14 = v_shuffle32x4(v12, v11, 0, 4, 2, 3);
            v15 = v_fsub32x4(v_shuffle32x4(*(uint128_u *)v9, (uint128_t)v9->f0x4_32, 0, 4, 2, 3), v_shuffle32x4(v12, v11 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3));
            a1->f0x890_32 = v15;
            a1->f0x894_32 = v_shuffle32x4(v15, v15, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x898_64 = v_fadd32x4(v14, v14);
            local_f8 = *(uint128_u *)&a1->f0x890_32;
            sub_142a6a290(v13, v4, &local_f8);
            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v17 = v16->f0x8_8;
            if (*(uint8_t *)&g_14745726f == 255) {
                v18 = v17;
            } else {
                if (v17 == 0) {
                    sub_1455db994();
                }
                rsi = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v19 = ((struct s_14005a470_37 *)(*(ptr_u *)(local_278 + 1936)));
                v20 = (struct s_142a61890_40 *)v19->f0x8_64;
                if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v21 = ((struct s_140004430_0 *)(*(ptr_u *)rsi));
                    *(uint16_u *)&local_228[4] = v19->f0x1c_16;
                    *(uint32_u *)local_228 = v19->f0x18_32;
                    v21->f0x121a4_8 = 1;
                    sub_144dbce00(v21, 0, v20, ((struct s_140037f30_1 *)(local_228)), 259);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22 = ((struct s_140004430_0 *)(*(ptr_u *)rsi));
                sub_144fc6a50(v22, 1, ((char *)((void *)a1)) + 1944, 1);
                sub_144fc69b0(v22, 0, 1, 0);
                v22->f0x1237c_8 = 1;
                v22->f0x12522_8 = v22->f0x12522_8 | 0x40;
                v22->f0x121a4_8 = 1;
                sub_1450a5e80(v22, 1, 0, 0, 255);
                sub_142a6ab70(((struct s_14002eb40_36 *)(*(uint64_u *)(*(uint64_u *)(local_278 + 1936) + 8))));
                v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v24 = v23->f0x8_8;
                if (v24 != 0) {
                    v18 = v24;
                } else {
                    sub_1455db994();
                    v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v18 = v25->f0x8_8;
                }
                *(uint8_t *)(*(uint64_u *)rsi + 0x1237c) = 0;
            }
            if (v18 == 0) {
                sub_1455db994();
            }
            v26 = (struct s_142a61890_47 *)a1->f0x798_64;
            v27 = (struct s_142a61890_48 *)v26->f0x8_64;
            if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint16_u *)&local_228[4] = v26->f0x1c_16;
                v29 = (struct s_142a61890_41 *)v28->f0x12a8_64;
                *(uint32_u *)local_228 = v26->f0x18_32;
                v29->f0x121a4_8 = 1;
                sub_144dbce00(v29, 0, v27, ((struct s_140037f30_1 *)(local_228)), 259);
            }
            a1 = (struct s_142a61890_0 *)local_278;
            local_260 = *(uint64_u *)&g_149f361d0;
            v3 = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(uint64_t __seg_gs *)0x58;
        v31 = *(uint64_u *)v30 + 4776;
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v31));
        v33 = v32->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = ((struct s_140004430_0 *)(*(ptr_u *)v31));
        }
    } else {
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v31));
        v33 = v32->f0x8_32;
    }
    sub_140369a50(v32, v33 + 1);
    v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v35 = v34->f0x8_8;
    v36 = v35;
    if (v3 == 0) {
        if (v35 == 0) {
            sub_1455db994();
            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v36 = v37->f0x8_8;
        }
        *(uint8_t *)(*(uint64_u *)v31 + 0x1237c) = 0;
    }
    local_108 = *(uint128_t *)&a1->f0x7a0_64;
    if (v36 == 0) {
        sub_1455db994();
    }
    local_280 = v31;
    v38 = ((struct s_140004430_0 *)(*(ptr_u *)v31));
    v39 = (struct s_144fc69b0_1 *)a1->f0x7b0_64;
    sub_144fc6a50(v38, 2, &local_108, 1);
    sub_144fc69b0(v38, v39, 1, 0);
    v38->f0x1237c_8 = 1;
    v38->f0x12522_8 = v38->f0x12522_8 | 0x40;
    v38->f0x121a4_8 = 1;
    sub_1450a5e80(v38, 0, 0, 0, 255);
    v40 = (struct s_142a61890_54 *)a1->f0x7a0_64;
    if (v40 == NULL) {
        v41 = __clobbered_r8;
    } else {
        v42 = (struct s_142a61890_55 *)a1->f0x758_64;
        if (v42->f0x19a9d_8 != 1) {
            v41 = __clobbered_r8;
        } else {
            v43 = v42->f0x19a88_64;
            v44 = v_shuffle32x4((uint128_t)v42->f0x19a90_32, (uint128_t)v42->f0x19a84_32, 0, 4, 2, 3);
            v45 = v_umax32x4(v_lshr32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v40->f0x8_64 + 56)), (uint64_t)(((uint32_t)v40->f0x12_8 >> 1) & 0xf)), u128(0x100000001, 0x100000001));
            v46 = (uint64_t)v45;
            v47 = v_sitof32x4(v45);
            v48 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v_shuffle32x4(v44, v44, 1, 0, 6, 7), v_shuffle32x4(v43, v43, 1, 0, 6, 7)), v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v49 = insert128(v48, (uint64_t)v_fsub32x4(v47, v48), 64, 64);
            v50 = v_ftosi_rtz32x4(v49);
            *(uint128_t *)local_228 = v_umin32x4(v50 | (v_ftosi_rtz32x4(v_fsub32x4(v49, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v50, 31)), v_shuffle64x2(v46, v46, 0, 0));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v41 = 1025;
            } else {
                sub_1455db994();
                v41 = __clobbered_r8;
            }
            v51 = ((struct s_1406ee900_35 *)(*(ptr_u *)local_280));
            v52 = ((char *)((void *)v51)) + 0x12350;
            if (*(uint128_t *)local_228 != *(uint128_u *)v52) {
                *(uint128_t *)v52 = *(uint128_t *)local_228;
                v51->f0x12520_64 = ((uint32_t)(*(uint128_u *)v52 != *(uint128_u *)(((char *)((void *)v51)) + 0x123d0)) << 28) | (v51->f0x12520_64 & 0xffffffffefffffff);
            }
        }
    }
    v53 = (struct s_142a61890_55 *)a1->f0x758_64;
    v54 = (struct s_142a61890_59 *)v53->f0x199c0_64;
    v55 = v53->f0x19a9d_8;
    local_238 = (uint64_t)v53;
    v56 = (struct s_142a61890_60 *)v54->f0x20_64;
    v57 = *(uint128_t *)(((char *)((void *)v56)) + 32);
    v58 = v56->f0x30_32;
    v59 = *(uint128_t *)(((char *)((void *)v56)) + 64);
    v60 = v56->f0x44_f32;
    v61 = v56->f0x38_8;
    local_282 = v56->f0x39_8;
    v62 = *(uint64_u *)&g_149f361d0;
    local_240 = v62;
    *(uint128_t *)&local_1a8[112] = v57;
    local_244 = v58;
    sub_142a6add0(a1);
    v63 = (struct s_142a61890_55 *)a1->f0x758_64;
    v64 = (struct s_142a61890_61 *)v63->f0x19ba8_64;
    v65 = v_zext8to32x4(v63->f0x19bbc_32);
    v66 = v_zext8to32x4(v64->f0x38_32);
    *(ptr_u *)&local_208[88] = v64;
    *(uint128_t *)local_228 = v_fmul32x4(v_sitof32x4(v65), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (v55 != 1 || a1->f0x8bb_8 == 0) {
        *(uint32_u *)&local_228[12] = 0;
    }
    v67 = (void *)local_280;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v41 = __clobbered_r8;
    }
    v68 = ((struct s_140004430_0 *)(*(ptr_u *)v67));
    v69 = *(uint16_u *)&g_14745727a;
    v70 = v68->f0x12378_16;
    if (v70 != v69) {
        v68->f0x12378_16 = v69;
        v68->f0x12522_8 = v68->f0x12522_8 | 0x20;
    }
    v71 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v72 = (v41 & 0xffffffffffffff00) | *(uint8_t *)&g_14745726a;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v68 = ((struct s_140004430_0 *)(*(ptr_u *)v67));
        v72 = (uint32_t)v72;
    }
    sub_1454793f0(v71, v68, v72, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v73 = *(uint16_u *)&g_14745724e;
    v74 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_sitof32x4(v66), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    if (v73 != 0) {
        v75 = (uint32_t)v73 >> 2;
        v76 = ((struct s_140004430_0 *)(*(ptr_u *)local_280));
        sub_144da8e20(v76, v73, sub_144e3d460(v76, v73, local_228, 16));
        *(uint16_u *)(((char *)((void *)v76)) + (v75 << 1) + 0x70c0) = 0;
        v67 = (void *)local_280;
    }
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_1a8)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(v74, ((struct s_140007b80_0 *)(local_1a8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v77 = ((struct s_140004430_0 *)(*(ptr_u *)v67));
    v78 = (struct s_142a61890_67 *)v77->f0x12748_64;
    if (v78 == NULL) {
        v79 = __clobbered_r8;
    } else {
        v80 = v78->f0xa_8;
        if ((v80 & 0xf) == 0) {
            v79 = __clobbered_r8;
        } else {
            if (__builtin_expect(!!((v80 & 1) != 0), 0)) {
                v81 = v77->f0x12750_8;
                v79 = (__clobbered_r8 & 0xffffffffffffff00) | v81;
                if (v77->f0x1236c_8 != v81) {
                    v77->f0x1236c_8 = v81;
                    v82 = v77->f0x12520_64;
                    if (__builtin_expect(!!(v77->f0x123ec_8 == v81), 0)) {
                        v83 = v82 & 0xfffffffffff7ffff;
                    } else {
                        v83 = v82 | 0x80000;
                    }
                    v77->f0x12520_64 = v83;
                }
            } else {
                v79 = __clobbered_r8;
            }
            if (__builtin_expect(!!((v80 & 2) != 0), 0)) {
                v84 = v77->f0x12752_16;
                if (v77->f0x1236e_16 == v84) {
                    v79 = v84;
                } else {
                    v77->f0x1236e_16 = v84;
                    v85 = v77->f0x12520_64;
                    if (v77->f0x123ee_16 == v84) {
                        v86 = v85 & 0xffffffffffefffff;
                    } else {
                        v86 = v85 | 0x100000;
                    }
                    v77->f0x12520_64 = v86;
                    v79 = v84;
                }
            }
            if (__builtin_expect(!!((v80 & 8) != 0), 0)) {
                v87 = v77->f0x12758_32;
                if (v77->f0x12368_32 == v87) {
                    v79 = v87;
                } else {
                    v77->f0x12368_32 = v87;
                    v88 = v77->f0x12520_64;
                    if (__builtin_expect(!!(v77->f0x123e8_32 == v87), 0)) {
                        v89 = v88 & 0xfffffffffdffffff;
                    } else {
                        v89 = v88 | 0x2000000;
                    }
                    v77->f0x12520_64 = v89;
                    v79 = v87;
                }
            }
            if ((v80 & 4) != 0) {
                v90 = v77->f0x12754_16;
                if (v77->f0x12378_16 != v90) {
                    v77->f0x12378_16 = v90;
                    v77->f0x12522_8 = v77->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v77->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v77 = ((struct s_140004430_0 *)(*(ptr_u *)v67));
        v79 = __clobbered_r8;
    }
    if (v77->f0x12378_16 != v70) {
        v77->f0x12378_16 = v70;
        v77->f0x12522_8 = v77->f0x12522_8 | 0x20;
    }
    if (v55 == 0) {
        v91 = v54->f0x18_16;
        local_26c = (uint32_t)sub_142a58b40(((void *)(v54->f0x10_64)), v91);
        v92 = v91;
        v79 = __clobbered_r8;
    } else {
        v92 = v54->f0x18_16;
        local_26c = 0;
    }
    v93 = (struct s_142a61890_69 *)local_278;
    if (v92 != 0) {
        local_268 = (uint64_t)v54;
        v94 = f32_fma((float)(int32_t)(uint32_t)v61, 0.25f, 0.125f);
        v95 = f32_fma((float)(int32_t)(uint32_t)local_282, 0.003921569f, 0.0019607844f);
        v96 = 0;
        do {
            v97 = (void *)v54->f0x10_64;
            v98 = (struct s_142a61890_70 *)v93->f0x758_64;
            v99 = v96 + 1;
            v100 = ((char *)(v97)) + ((uint64_t)(uint32_t)v96 << 4);
            v101 = ((struct s_14000c2f0_32 *)(*(ptr_u *)v100));
            v102 = ((struct s_142a61890_72 *)(*(ptr_u *)(((char *)(v100)) + 8)));
            v103 = v101->f0x24_32;
            v104 = v101->f0x28_32;
            v105 = v103 != 1;
            v106 = v105 ? (uint64_t)v100 : ((uint64_t)v99 << 4) + (uint64_t)v97;
            v107 = v105 ? (uint32_t)v96 : v99;
            v108 = as_f32((uint32_t)sub_1407df2a0(v98, ((struct s_140303700_1 *)(v101)), *(uint32_u *)(local_258 + 12)));
            v109 = f32_unordered(v108, 0.0f);
            if (!f32_lessgreater(v108, 0.0f) && !v109) {
                if (__builtin_expect(!!(v104 != 7), 1)) {
                    if (__builtin_expect(!!(v98->f0x19a9d_8 == 0), 1)) {
                        v110 = v98->f0x19b58_64 + (uint64_t)v107 * 40;
                        v111 = *(uint16_u *)(v110 + 32);
                        if (v111 != 0) {
                            v112 = *(ptr_u *)(v110 + 24);
                            v113 = (uint32_t)v111 << 5;
                            v114 = 0;
                            v79 = 0;
                            do {
                                v115 = v114 + 32;
                                v116 = (uint8_t)v79 | (*(float_u *)(((char *)(v112)) + v114 + 4) > 0.0f);
                                v79 = (v79 & 0xffffffffffffff00) | v116;
                                v114 = v115;
                            } while (v113 != v114);
                            if ((v116 & 1) != 0) goto L_b70;
                        }
                    }
                    if (v104 != 4) {
                        v93 = (struct s_142a61890_69 *)local_278;
                        v54 = (struct s_142a61890_59 *)local_268;
                        goto continue_b142;
                    }
                    v93 = (struct s_142a61890_69 *)local_278;
                    v54 = (struct s_142a61890_59 *)local_268;
                    if (v93->f0x8b9_8 != 1) goto continue_b142;
                    v117 = *(ptr_u *)&g_147c32790;
                    v118 = VCALL(v117, 6)(v117, 0);
                    sub_142a62fc0(v93, (uint8_t)v118, 0);
                    v79 = __clobbered_r8;
                    goto continue_b142;
                }
                local_26c = 0;
            }
        L_b70:
            v119 = sub_1405514e0(v102->f0x8_16);
            v93 = (struct s_142a61890_69 *)local_278;
            if ((uint8_t)v119 == 0) {
                v54 = (struct s_142a61890_59 *)local_268;
            } else if ((uint8_t)sub_1405514e0(*(uint16_u *)(*(uint64_u *)(v106 + 8) + 8)) == 0) {
                v54 = (struct s_142a61890_59 *)local_268;
            } else {
                v120 = v103 == 3;
                v121 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v103 != 4) {
                    v122 = (struct s_142a61890_86 *)v102->f0x20_64;
                    local_282 = v120;
                    v123 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149f361d0));
                    v124 = v122->f0x18_64;
                    v125 = v_fmul32x4((uint128_t)v124, *(uint128_u *)(local_238 + 0x199d0));
                    if (v121 == 0) {
                        sub_1455db994();
                    }
                    v126 = (void *)local_280;
                    v127 = *(uint8_t *)&g_14a9583d8;
                    v128 = ((struct s_140004430_0 *)(*(ptr_u *)v126));
                    if (v128->f0x1236c_8 != v127) {
                        v128->f0x1236c_8 = v127;
                        v128->f0x12520_64 = ((uint32_t)(v128->f0x123ec_8 != v127) << 19) | (v128->f0x12520_64 & 0xfffffffffff7ffff);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v126));
                    }
                    v129 = *(uint16_u *)&g_147457272;
                    if (v128->f0x12378_16 != v129) {
                        v128->f0x12378_16 = v129;
                        v128->f0x12522_8 = v128->f0x12522_8 | 0x20;
                    }
                    *(uint32_u *)&local_208[76] = 0;
                    v130 = local_281;
                    *(uint128_t *)local_228 = 0;
                    *(v256_u *)&local_208[16] = v256(0, 0, 0, 0);
                    v131 = *(uint128_t *)&local_1a8[112];
                    *(float_u *)&local_228[16] = v108;
                    *(uint64_u *)&local_228[20] = v131;
                    *(uint32_u *)&local_228[28] = local_244;
                    *(uint64_u *)local_208 = 0x3f0d8d8e3f28a8a9;
                    *(uint32_u *)&local_208[8] = 0x3ececed0;
                    *(float_u *)&local_208[56] = v94;
                    *(float_u *)&local_208[12] = v95;
                    *(uint64_u *)&local_208[60] = 0x3f6000003ec00000;
                    *(uint64_u *)&local_208[68] = 0;
                    v132 = ((struct s_142a61890_90 *)(*(ptr_u *)v100));
                    *(v256_u *)&local_208[16] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v132->f0x18_32), v_zext8to32x4(v132->f0x14_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint32_u *)&local_208[48] = v132->f0x1c_32;
                    *(float_u *)&local_208[52] = 1.0f / v132->f0x20_f32;
                    if (v130 != 0) {
                        local_118 = *(uint128_u *)(local_250 + 120);
                        sub_14022bfc0(&local_118, local_228);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v126));
                    }
                    v133 = *(uint16_u *)&g_14745722e;
                    if (v133 != 0) {
                        v134 = (uint32_t)v133 >> 2;
                        v135 = *(uint64_u *)(local_240 + 40);
                        v136 = (uint64_t)v128 + (v134 << 3) + 64;
                        if (*(uint64_u *)v136 != v135) {
                            *(uint64_u *)v136 = v135;
                            v128->f0x20_64 = v128->f0x20_64 | ((uint64_t)1 << ((uint8_t)v133 & 3));
                            sub_144d9dcb0(v128, v133, 0);
                            *(uint16_u *)(((char *)((void *)v128)) + (v134 << 1) + 0x6200) = 0;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v137 = *(uint16_u *)&g_147457232;
                    v138 = (void *)local_280;
                    if (v137 != 0) {
                        v139 = v123->f0x28_64;
                        v140 = ((struct s_140004430_0 *)(*(ptr_u *)v138));
                        v141 = (uint32_t)v137 >> 2;
                        v142 = (uint64_t)v140 + (v141 << 3) + 64;
                        if (*(uint64_u *)v142 != v139) {
                            *(uint64_u *)v142 = v139;
                            v140->f0x20_64 = v140->f0x20_64 | ((uint64_t)1 << ((uint8_t)v137 & 3));
                            sub_144d9dcb0(v140, v137, 0);
                            *(uint16_u *)(((char *)((void *)v140)) + (v141 << 1) + 0x6200) = 0;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v143 = *(uint16_u *)&g_147457234;
                    if (v143 != 0) {
                        v144 = ((struct s_140004430_0 *)(*(ptr_u *)v138));
                        v145 = (uint32_t)v143 >> 2;
                        v146 = *(uint64_u *)(local_260 + 40);
                        v147 = (uint64_t)v144 + (v145 << 3) + 64;
                        if (*(uint64_u *)v147 != v146) {
                            *(uint64_u *)v147 = v146;
                            v144->f0x20_64 = v144->f0x20_64 | ((uint64_t)1 << ((uint8_t)v143 & 3));
                            sub_144d9dcb0(v144, v143, 0);
                            *(uint16_u *)(((char *)((void *)v144)) + (v145 << 1) + 0x6200) = 0;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v148 = *(uint16_u *)&g_147457238;
                    if (v148 != 0) {
                        v149 = ((struct s_140004430_0 *)(*(ptr_u *)v138));
                        v150 = (uint32_t)v148 >> 2;
                        v151 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
                        v152 = (uint64_t)v149 + (v150 << 3) + 64;
                        if (*(uint64_u *)v152 != v151) {
                            *(uint64_u *)v152 = v151;
                            v149->f0x20_64 = v149->f0x20_64 | ((uint64_t)1 << ((uint8_t)v148 & 3));
                            sub_144d9dcb0(v149, v148, 0);
                            *(uint16_u *)(((char *)((void *)v149)) + (v150 << 1) + 0x6200) = 0;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v153 = *(uint16_u *)&g_147457248;
                    if (v153 != 0) {
                        v154 = (uint32_t)v153 >> 2;
                        v155 = ((struct s_140004430_0 *)(*(ptr_u *)local_280));
                        sub_144da8e20(v155, v153, sub_144e3d460(v155, v153, local_228, 112));
                        *(uint16_u *)(((char *)((void *)v155)) + (v154 << 1) + 0x70c0) = 0;
                    }
                    v93 = (struct s_142a61890_69 *)local_278;
                    v156 = (struct s_142a61890_100 *)local_258;
                    v157 = *(uint8_t *)(g_14745725e + (uint64_t)v120 * 3);
                    v158 = (struct s_142a61890_70 *)v93->f0x758_64;
                    sub_142a6dad0(local_230, v158->f0x19a3c_32, v158->f0x19a40_32, v156->f0xc_32, v156->f0x10_32);
                    v159 = *(float_u *)local_230;
                    v160 = (struct s_142a61890_101 *)local_238;
                    v161 = *(float_u *)&local_230[4];
                    v162 = 1.0f / as_f32((uint32_t)v124);
                    v163 = f32_fma(v159, -0.5f, v156->f0x0_f32 - as_f32((uint32_t)v59)) * v160->f0x199d0_f32;
                    v164 = f32_fma(v161, -0.5f, v156->f0x4_f32 - v60) * v160->f0x199d4_f32;
                    v165 = (struct s_142a61890_86 *)v102->f0x20_64;
                    v166 = v165->f0x10_16;
                    v167 = v165->f0x12_16;
                    *(uint8_t *)local_1a8 = v157;
                    *(ptr_u *)&local_1a8[8] = v100;
                    *(uint64_u *)&local_1a8[16] = v106;
                    v168 = 1.0f / as_f32((uint32_t)(v124 >> 32));
                    v169 = f32_to_i32_trunc(v163 * v162);
                    v170 = f32_to_i32_trunc((v164 - v161) * v168);
                    v171 = f32_to_i32_trunc((v163 + v159) * v162) + 1;
                    v172 = f32_to_i32_trunc(v164 * v168) + 1;
                    *(uint8_t *)&local_1a8[24] = local_282;
                    *(uint8_t *)&local_1a8[25] = 0;
                    *(uint32_u *)&local_1a8[28] = (v170 > 0 ? 1 : v170) - 1;
                    *(uint32_u *)&local_1a8[32] = v172 <= v166 ? v166 : v172;
                    *(uint32_u *)&local_1a8[36] = (v169 > 0 ? 1 : v169) - 1;
                    *(uint32_u *)&local_1a8[40] = v171 <= v167 ? v167 : v171;
                    *(uint128_u *)&local_1a8[44] = insert128(v59, (uint64_t)v125, 64, 64);
                    *(uint32_u *)&local_1a8[60] = 0;
                    *(uint32_u *)&local_1a8[64] = (uint32_t)(v125 >> 32);
                    *(uint64_u *)&local_1a8[68] = 0;
                    *(uint32_u *)&local_1a8[76] = v125;
                    *(uint32_u *)&local_1a8[80] = 0;
                    *(uint64_u *)&local_1a8[84] = v125;
                    v173 = v165->f0x20_32;
                    v174 = (uint64_t)v_ashr32x4(v_shl32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), 31), 31);
                    *(uint128_u *)&local_1a8[92] = v_shuffle64x2(v174, v174, 0, 0) & u128(0xbf8000003f800000, 0xbf8000003f800000);
                    ((void (*)(FD_ANYARGS))sub_142a6dba0)(v93, local_1a8, __noarg, __noarg);
                    v79 = __clobbered_r8;
                    v54 = (struct s_142a61890_59 *)local_268;
                } else {
                    if (v121 == 0) {
                        sub_1455db994();
                        v79 = __clobbered_r8;
                    }
                    v175 = *(uint16_u *)&g_149188c68;
                    v176 = ((struct s_140004430_0 *)(*(ptr_u *)local_280));
                    v177 = v176->f0x1236e_16;
                    if (v177 != v175) {
                        v176->f0x1236e_16 = v175;
                        v176->f0x12520_64 = ((uint32_t)(v176->f0x123ee_16 != v175) << 20) | (v176->f0x12520_64 & 0xffffffffffefffff);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v176 = ((struct s_140004430_0 *)(*(ptr_u *)local_280));
                        v79 = __clobbered_r8;
                    }
                    v178 = *(uint8_t *)&g_149c3d7e4;
                    v179 = v176->f0x1236c_8;
                    if (v179 != v178) {
                        v176->f0x1236c_8 = v178;
                        v176->f0x12520_64 = ((uint32_t)(v176->f0x123ec_8 != v178) << 19) | (v176->f0x12520_64 & 0xfffffffffff7ffff);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v176 = ((struct s_140004430_0 *)(*(ptr_u *)local_280));
                        v79 = __clobbered_r8;
                    }
                    v180 = *(uint16_u *)&g_14745727a;
                    v181 = v176->f0x12378_16;
                    if (v181 != v180) {
                        v176->f0x12378_16 = v180;
                        v176->f0x12522_8 = v176->f0x12522_8 | 0x20;
                    }
                    local_282 = v179;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v176 = ((struct s_140004430_0 *)(*(ptr_u *)local_280));
                        v79 = __clobbered_r8;
                    }
                    v182 = *(uint16_u *)&g_147457240;
                    if (v182 != 0) {
                        v183 = (uint32_t)v182 >> 2;
                        v184 = *(uint64_u *)(local_240 + 40);
                        v185 = (uint64_t)v176 + (v183 << 3) + 64;
                        if (*(uint64_u *)v185 != v184) {
                            *(uint64_u *)v185 = v184;
                            v176->f0x20_64 = v176->f0x20_64 | ((uint64_t)1 << ((uint8_t)v182 & 3));
                            sub_144d9dcb0(v176, v182, 0);
                            *(uint16_u *)(((char *)((void *)v176)) + (v183 << 1) + 0x6200) = 0;
                            v79 = __clobbered_r8;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v79 = __clobbered_r8;
                    }
                    v186 = *(uint16_u *)&g_147457242;
                    if (v186 != 0) {
                        v187 = (uint32_t)v186 >> 2;
                        v188 = ((struct s_140004430_0 *)(*(ptr_u *)local_280));
                        v189 = *(uint64_u *)(local_260 + 40);
                        v190 = (uint64_t)v188 + (v187 << 3) + 64;
                        if (*(uint64_u *)v190 != v189) {
                            *(uint64_u *)v190 = v189;
                            v188->f0x20_64 = v188->f0x20_64 | ((uint64_t)1 << ((uint8_t)v186 & 3));
                            sub_144d9dcb0(v188, v186, 0);
                            *(uint16_u *)(((char *)((void *)v188)) + (v187 << 1) + 0x6200) = 0;
                            v79 = __clobbered_r8;
                        }
                    }
                    v191 = local_281;
                    v192 = (void *)local_250;
                    *(uint32_u *)local_228 = v96;
                    *(float_u *)&local_228[4] = v108;
                    *(ptr_u *)&local_228[8] = v100;
                    *(uint32_u *)&local_228[16] = v104;
                    *(uint8_t *)&local_228[20] = v191;
                    *(uint8_t *)&local_228[21] = (uint8_t)local_26c & 1;
                    local_128 = *(uint128_u *)(((char *)(v192)) + 120);
                    sub_14022bfc0(&local_128, local_208);
                    v193 = (struct s_142a61890_85 *)local_258;
                    *(uint64_u *)&local_208[8] = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(local_260 + 56)));
                    *(uint32_u *)&local_208[16] = v193->f0xc_32;
                    if (v104 != 5) {
                        v93 = (struct s_142a61890_69 *)local_278;
                        sub_142a6c8e0(v93, ((struct s_142a6c8e0_1 *)(local_228)), v79, __noarg);
                    } else {
                        v93 = (struct s_142a61890_69 *)local_278;
                        sub_142a6b600(v93, ((struct s_142a6b600_1 *)(local_228)));
                    }
                    v194 = (void *)local_280;
                    v195 = local_282;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v196 = ((struct s_1406eea00_36 *)(*(ptr_u *)v194));
                    if (v196->f0x1236e_16 == v177) {
                        v79 = __clobbered_r8;
                    } else {
                        v196->f0x1236e_16 = v177;
                        v196->f0x12520_64 = ((uint32_t)(v196->f0x123ee_16 != v177) << 20) | (v196->f0x12520_64 & 0xffffffffffefffff);
                        v79 = 0xffffffffffefffff;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v196 = ((struct s_1406eea00_36 *)(*(ptr_u *)v194));
                        v79 = __clobbered_r8;
                    }
                    if (__builtin_expect(!!(v196->f0x12378_16 != v181), 0)) {
                        v196->f0x12378_16 = v181;
                        v196->f0x12522_8 = v196->f0x12522_8 | 0x20;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v196 = ((struct s_1406eea00_36 *)(*(ptr_u *)v194));
                        v79 = __clobbered_r8;
                    }
                    v54 = (struct s_142a61890_59 *)local_268;
                    if (v196->f0x1236c_8 != v195) {
                        v196->f0x1236c_8 = v195;
                        v196->f0x12520_64 = ((uint32_t)(v196->f0x123ec_8 != v195) << 19) | (v196->f0x12520_64 & 0xfffffffffff7ffff);
                        v79 = 0xfffffffffff7ffff;
                    }
                }
            }
        continue_b142:
            v197 = v107 + 1;
            v96 = (uint32_t)v197;
        } while (v197 < v54->f0x18_16);
    }
    v198 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(*(uint64_u *)&local_208[88] + 56))), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    sub_142a6ae70(((struct s_140350080_32 *)(v93->f0x758_64)), v93->f0x8bb_8, v198);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v199 = *(uint16_u *)&g_149dd6f42;
    v200 = ((struct s_142a61890_16 *)(*(ptr_u *)local_280));
    if (v200->f0x12378_16 != v199) {
        v200->f0x12378_16 = v199;
        v200->f0x12522_8 = v200->f0x12522_8 | 0x20;
    }
    return;
}

void sub_142a62fc0(struct s_142a62fc0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_142a62fc0_33 *v1, *v11, *v63;
    uint32_t v2, v13, v23, v60;
    void *v3, *v25, *v27, *v81, *v82;
    uint64_t v4, v10, v24, v26, v59, v80;
    uint8_t v5, v7, v8, v9, v15, v19, v86;
    struct s_142a62fc0_36 *v6;
    float v12, v31, v62, v64;
    struct s_142a62fc0_38 *v14;
    uint16_t v16, v18, v20, v21, v78, v83, v87;
    struct s_142a62fc0_39 *v17, *v79, *v85;
    struct s_142a62fc0_44 *v22;
    uint128_t v28, v29, v30, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77;
    struct s_142a62fc0_46 *v36;
    struct s_142a62fc0_47 *v61;
    struct s_142a62fc0_50 *v84;
    uint8_t local_21b;
    uint8_t local_21a;
    uint8_t local_219;
    uint16_t local_218;
    uint16_t local_216;
    uint8_t local_214[4];
    uint32_t local_210;
    uint32_t local_20c;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[192];
    uint8_t local_138[80];

    v1 = (struct s_142a62fc0_33 *)a1->f0x758_64;
    local_219 = a3;
    local_21a = a2;
    v2 = v1->f0x19ad4_32;
    local_208 = (uint64_t)v1;
    if (v2 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4776;
        v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v6 = ((struct s_142a62fc0_36 *)(*(ptr_u *)v4));
        local_216 = v6->f0x1236e_16;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
            v6 = ((struct s_142a62fc0_36 *)(*(ptr_u *)v4));
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_218 = v6->f0x12378_16;
            if (v7 == 0) {
                sub_1455db994();
                v6 = ((struct s_142a62fc0_36 *)(*(ptr_u *)v4));
            }
        } else {
            local_218 = v6->f0x12378_16;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v6 = ((struct s_142a62fc0_36 *)(*(ptr_u *)v4));
        local_216 = v6->f0x1236e_16;
        local_218 = v6->f0x12378_16;
    }
    v8 = v6->f0x1236c_8;
    v9 = *(uint8_t *)&g_149c3d7e4;
    local_21b = v8;
    if (v8 != v9) {
        v6->f0x1236c_8 = v9;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ec_8 != v9) << 19) | (v6->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v10 = *(uint64_u *)&g_147bc7ea0;
    *(v256_u *)&local_1f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    v11 = (struct s_142a62fc0_33 *)a1->f0x758_64;
    local_200 = v10;
    v12 = v11->f0x19a80_f32;
    *(uint64_u *)&local_138[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_138[72] = 0x3f0000003f000000;
    local_20c = as_u32(v12);
    local_210 = as_u32(v12 + -1.0f);
    v13 = (rsi & 0xffffffffffffff00) | 1;
    do {
        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_214 = v13;
        v15 = v14->f0x8_8;
        if (((uint8_t)v13 & 1) == 0) {
            if (v15 == 0) {
                sub_1455db994();
            }
            v16 = *(uint16_u *)&g_14745727c;
            v17 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            if (v17->f0x12378_16 != v16) {
                v17->f0x12378_16 = v16;
                v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            }
            v18 = *(uint16_u *)&g_149188c68;
            if (v17->f0x1236e_16 != v18) {
                v17->f0x1236e_16 = v18;
                v17->f0x12520_64 = ((uint32_t)(v17->f0x123ee_16 != v18) << 20) | (v17->f0x12520_64 & 0xffffffffffefffff);
            }
            v19 = 2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            }
        } else {
            if (v15 == 0) {
                sub_1455db994();
            }
            v20 = *(uint16_u *)&g_147457282;
            v17 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            if (v17->f0x1236e_16 != v20) {
                v17->f0x1236e_16 = v20;
                v17->f0x12520_64 = ((uint32_t)(v17->f0x123ee_16 != v20) << 20) | (v17->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            }
            v21 = *(uint16_u *)&g_14745727e;
            if (v17->f0x12378_16 != v21) {
                v17->f0x12378_16 = v21;
                v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            }
            v19 = *(uint8_t *)&g_147457220;
        }
        v22 = (struct s_142a62fc0_44 *)local_208;
        v17->f0x12741_8 = 0;
        v17->f0x12742_8 = v19;
        v23 = v22->f0x19ad4_32;
        if (v23 == 0) goto continue_b49;
        v24 = (uint64_t)v23 << 6;
        v25 = *(ptr_u *)(local_208 + 0x19ad8);
        v26 = 0;
        do {
            if (((a1->f0x8d0_8 | local_219) == 0 && *(uint16_u *)(((char *)(v25)) + v26 + 24) == 0) || (local_21a != 0 && *(uint32_u *)(((char *)(v25)) + v26 + 56) != 3)) goto continue_b48;
            v27 = ((char *)(v25)) + v26;
            v28 = *(uint64_u *)(((char *)(v27)) + 32);
            v29 = (uint128_t)as_u32(as_f32(local_20c) * *(float_u *)(((char *)(v27)) + 40));
            v30 = v_shuffle32x4(v_shuffle32x4(v28, v29, 0, 1, 4, 3), v28, 0, 1, 2, 4);
            v31 = *(float_u *)(((char *)(v27)) + 52);
            v32 = (uint128_t)as_u32(v31 * -0.01111111f);
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = (uint128_t)as_u32(v31 * -0.017453292f);
            v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_138[64]));
            v36 = (struct s_142a62fc0_46 *)local_200;
            v37 = v_sitof32x4(v35);
            v38 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v37, v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v42 = v35 & u128(0x100000001, 0x100000001);
            v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
            v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
            v45 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
            v46 = v_select32x4(v_eq32x4(v_sub32x4(v35, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = v_fmul32x4(0x3f800000, v45);
            v48 = v_fmul32x4(0x3f800000, v46);
            v49 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
            v50 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
            v51 = v_fadd32x4(v47, v50);
            v52 = v_fmul32x4(v45, 0x3f80000000000000);
            v53 = v_fmul32x4(v45, u128(0x3f800000, 0x0));
            v54 = v_fmul32x4(0x3f800000, v49);
            v55 = v_fmul32x4(0, v49);
            v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v57 = (uint32_t)v_fadd32x4(v52, v54);
            v58 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56), v30));
            v59 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
            v60 = local_210;
            *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v30), v29, 0, 1, 4, 3), ((uint128_t)v59 << 64) | v59, 0, 1, 2, 4);
            *(uint128_t *)local_138 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 6, 5), v_fsub32x4(v50, v47), 5, 1, -1, 3);
            *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fsub32x4(v54, v52), 5, 1, -1, -1);
            *(uint128_t *)&local_138[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v55, v53), v_fadd32x4(v53, v55), 0, 4, 1, 5), 0x3f800000, 2, 1, 4, 7), 0, 0, 1, 2, 7);
            *(uint32_u *)&local_138[28] = 0;
            *(uint32_u *)&local_138[44] = v60;
            v61 = (struct s_142a62fc0_47 *)sub_142a6a250(((void *)(v36->f0x50_64)), v36->f0x58_16, *(uint32_u *)(((char *)(v27)) + 48));
            v62 = *(float_u *)(g_14615db00 + ((uint64_t)(*(uint32_u *)(((char *)(v27)) + 56) == 3) << 2));
            v63 = (struct s_142a62fc0_33 *)a1->f0x758_64;
            if (v63->f0x19a9d_8 == 0) {
                if (v63->f0x19aa2_8 != 0) {
                    v64 = 0.0f;
                } else {
                    v64 = v62 * a1->f0x8c8_f32;
                }
                v62 = v62 - v64;
            }
            v65 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0x0_64))));
            *(uint64_u *)local_1f8 = v65;
            *(uint32_u *)&local_1f8[8] = (uint32_t)(v65 >> 64);
            *(float_u *)&local_1f8[12] = as_f32((uint32_t)v_shuffle32x4(v65, v65, 3, 3, 7, 7)) * v62;
            v66 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0x4_64))));
            *(uint64_u *)&local_1f8[16] = v66;
            *(uint32_u *)&local_1f8[24] = (uint32_t)(v66 >> 64);
            *(float_u *)&local_1f8[28] = as_f32((uint32_t)v_shuffle32x4(v66, v66, 3, 3, 7, 7)) * v62;
            v67 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0x8_64))));
            *(uint64_u *)&local_1f8[32] = v67;
            *(uint32_u *)&local_1f8[40] = (uint32_t)(v67 >> 64);
            *(float_u *)&local_1f8[44] = as_f32((uint32_t)v_shuffle32x4(v67, v67, 3, 3, 7, 7)) * v62;
            v68 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0xc_64))));
            *(uint64_u *)&local_1f8[48] = v68;
            *(uint32_u *)&local_1f8[56] = (uint32_t)(v68 >> 64);
            *(float_u *)&local_1f8[60] = as_f32((uint32_t)v_shuffle32x4(v68, v68, 3, 3, 7, 7)) * v62;
            v69 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0x10_64))));
            *(uint64_u *)&local_1f8[64] = v69;
            *(uint32_u *)&local_1f8[72] = (uint32_t)(v69 >> 64);
            *(float_u *)&local_1f8[76] = as_f32((uint32_t)v_shuffle32x4(v69, v69, 3, 3, 7, 7)) * v62;
            v70 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0x14_64))));
            *(uint64_u *)&local_1f8[80] = v70;
            *(uint32_u *)&local_1f8[88] = (uint32_t)(v70 >> 64);
            *(float_u *)&local_1f8[92] = as_f32((uint32_t)v_shuffle32x4(v70, v70, 3, 3, 7, 7)) * v62;
            v71 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0x18_64))));
            *(uint64_u *)&local_1f8[96] = v71;
            *(uint32_u *)&local_1f8[104] = (uint32_t)(v71 >> 64);
            *(float_u *)&local_1f8[108] = as_f32((uint32_t)v_shuffle32x4(v71, v71, 3, 3, 7, 7)) * v62;
            v72 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v61->f0x1c_64))));
            *(uint64_u *)&local_1f8[112] = v72;
            *(uint32_u *)&local_1f8[120] = (uint32_t)(v72 >> 64);
            *(float_u *)&local_1f8[124] = as_f32((uint32_t)v_shuffle32x4(v72, v72, 3, 3, 7, 7)) * v62;
            v73 = *(uint128_u *)(((char *)((void *)v61)) + 32);
            v74 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)v73)));
            *(uint64_u *)&local_1f8[128] = v74;
            *(uint32_u *)&local_1f8[136] = (uint32_t)(v74 >> 64);
            *(float_u *)&local_1f8[140] = as_f32((uint32_t)v_shuffle32x4(v74, v74, 3, 3, 7, 7)) * v62;
            v75 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(v73, u128(0x8080800780808006, 0x8080800580808004))));
            *(uint64_u *)&local_1f8[144] = v75;
            *(uint32_u *)&local_1f8[152] = (uint32_t)(v75 >> 64);
            *(float_u *)&local_1f8[156] = as_f32((uint32_t)v_shuffle32x4(v75, v75, 3, 3, 7, 7)) * v62;
            v76 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(v73, u128(0x8080800b8080800a, 0x8080800980808008))));
            v77 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(v73, u128(0x8080800f8080800e, 0x8080800d8080800c))));
            *(uint64_u *)&local_1f8[160] = v76;
            *(uint32_u *)&local_1f8[168] = (uint32_t)(v76 >> 64);
            *(float_u *)&local_1f8[172] = as_f32((uint32_t)v_shuffle32x4(v76, v76, 3, 3, 7, 7)) * v62;
            *(uint64_u *)&local_1f8[176] = v77;
            *(uint32_u *)&local_1f8[184] = (uint32_t)(v77 >> 64);
            *(float_u *)&local_1f8[188] = as_f32((uint32_t)v_shuffle32x4(v77, v77, 3, 3, 7, 7)) * v62;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v78 = *(uint16_u *)&g_147457256;
            if (__builtin_expect(!!(v78 != 0), 1)) {
                v79 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
                v80 = (uint32_t)v78 >> 2;
                sub_144da8e20(v79, v78, sub_144e3d460(v79, v78, local_1f8, 192));
                *(uint16_u *)(((char *)((void *)v79)) + (v80 << 1) + 0x70c0) = 0;
            }
            v81 = *(ptr_u *)v27;
            if (v81 != NULL) {
                VCALL(v81, 2)(v81, local_138, local_138, 0xffffffff, 0, 0, 0);
            }
            v82 = *(ptr_u *)(((char *)(v27)) + 8);
            if (v82 != NULL) {
                VCALL(v82, 2)(v82, local_138, local_138, 0xffffffff, 0, 0, 0);
            }
        continue_b48:
            v26 = v26 + 64;
        } while (v24 != v26);
    continue_b49:
        v13 = 0;
    } while ((*(uint8_t *)local_214 & 1) != 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v83 = local_216;
    v84 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v84->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_138 = 0x3f800000;
        *(uint64_u *)&local_138[8] = 0;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)&local_138[16] = 0x3f80000000000000;
        *(uint64_u *)&local_138[32] = 0;
        *(uint64_u *)&local_138[40] = 0x3f800000;
        *(uint128_t *)&local_138[48] = 0;
        sub_144e3d5c0(v84, local_138, 0);
    }
    v84->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v86 = local_21b;
    if (v85->f0x1236c_8 != v86) {
        v85->f0x1236c_8 = v86;
        v85->f0x12520_64 = ((uint32_t)(v85->f0x123ec_8 != v86) << 19) | (v85->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v87 = local_218;
    if (v85->f0x12378_16 != v87) {
        v85->f0x12378_16 = v87;
        v85->f0x12522_8 = v85->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    if (v85->f0x1236e_16 != v83) {
        v85->f0x1236e_16 = v83;
        v85->f0x12520_64 = ((uint32_t)(v85->f0x123ee_16 != v83) << 20) | (v85->f0x12520_64 & 0xffffffffffefffff);
    }
    return;
}

void sub_142a63c00(struct s_142a63c00_0 *a1, uint16_t a2, float a3)
{
    float v1, v2;
    struct s_1454793f0_0 *v3;
    int8_t v4, v41, v42;
    void *v5, *v38;
    uint64_t v6, v11, v13, v14, v17, v18, v19, v24, v25, v26, v30, v31, v33, v35, v37, v43, v44, v46,
        v47, v49, v50;
    struct s_144e6cf90_0 *v7;
    struct s_142a63c00_37 *v8;
    struct s_142a63c00_35 *v9, *v12, *v16, *v22, *v23, *v34, *v39;
    uint16_t v10, v15, v45, v51;
    struct s_142a63c00_41 *v20;
    struct s_142a63c00_42 *v21;
    uint32_t v27, v28;
    uint32_t v29, v32, v48;
    struct s_142a63c00_46 *v36;
    struct s_142a63c00_49 *v40;
    uint8_t local_118[40];
    uint8_t local_f0[136];

    v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(a3 < 0.15f) & as_u32(f32_fma(f32_min_x86(0.25f, a3), 10.000001f, -1.5000002f)));
    v2 = v1 * v1 * f32_fma(v1, -2.0f, 3.0f);
    if (!(v2 > 0.0f)) {
        return;
    }
    v3 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v4 = *(uint8_t *)&g_14745726c;
    *(uint64_u *)&local_f0[8] = 0xbf000000bf000000;
    *(uint64_u *)&local_f0[16] = 0xbf000000bf000000;
    *(uint64_u *)&local_f0[24] = 0x3f000000bf000000;
    *(uint64_u *)&local_f0[32] = 0xbf000000bf000000;
    *(uint64_u *)&local_f0[40] = 0x3f0000003f000000;
    *(uint64_u *)&local_f0[48] = 0x3f000000bf000000;
    *(uint64_u *)&local_f0[56] = 0xbf0000003f000000;
    *(uint64_u *)&local_f0[64] = 0x3f000000bf000000;
    *(uint64_u *)&local_f0[72] = 0xbf000000bf000000;
    *(uint64_u *)&local_f0[80] = 0xbf0000003f000000;
    *(uint64_u *)&local_f0[88] = 0x3f000000bf000000;
    *(uint64_u *)&local_f0[96] = 0xbf0000003f000000;
    *(uint64_u *)&local_f0[104] = 0x3f0000003f000000;
    *(uint64_u *)&local_f0[112] = 0x3f0000003f000000;
    *(uint64_u *)&local_f0[120] = 0xbf0000003f000000;
    *(uint64_u *)&local_f0[128] = 0x3f0000003f000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4776;
    sub_1454793f0(v3, ((struct s_140004430_0 *)(*(uint64_u *)v6)), v4, 0);
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)(a1->f0x758_64 + 0x19b68)));
    v8 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3))));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            v9->f0x121a4_8 = 1;
            *(uint32_u *)local_f0 = 0xffffffff;
            *(uint16_u *)&local_f0[4] = 0xffff;
            sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_f0)), 257);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_147457244;
    if (v10 != 0) {
        v11 = v8->f0x28_64;
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v11) {
            *(uint64_u *)v14 = v11;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v12, v10, 0);
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_14745723e;
    if (v15 != 0) {
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v17 = (uint32_t)v15 >> 2;
        v18 = *(uint64_u *)(*(uint64_u *)(a1->f0x7b8_64 + 8) + 40);
        v19 = (uint64_t)v16 + (v17 << 3) + 64;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v16, v15, 0);
            *(uint16_u *)(((char *)((void *)v16)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v20 = (struct s_142a63c00_41 *)a1->f0x7b8_64;
    v21 = (struct s_142a63c00_42 *)v20->f0x8_64;
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        *(uint16_u *)&local_f0[4] = v20->f0x1c_16;
        *(uint32_u *)local_f0 = v20->f0x18_32;
        v22->f0x121a4_8 = 1;
        sub_144dbce00(v22, 0, v21, ((struct s_140037f30_1 *)(local_f0)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v24 = *(uint64_u *)&g_149dd6f38;
    if (v23->f0x12320_64 != v24) {
        v23->f0x12320_64 = v24;
        v23->f0x12522_8 = v23->f0x12522_8 | 0x80;
    }
    if (v23->f0x1237d_8 != 4) {
        v23->f0x1237d_8 = 4;
        v23->f0x12520_64 = ((uint32_t)(v23->f0x123fd_8 != 4) << 18) | (v23->f0x12520_64 & 0xfffffffffffbffff);
    }
    v25 = v23->f0x12190_32;
    v26 = v25 << 2;
    *(uint32_u *)(g_149ab3b80 + v26) = a2;
    *(uint32_u *)(g_149ab3be0 + v26) = 36;
    v23->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v25 << 3)) = ((uint64_u)(sub_14517a290(v23, 36, 24, g_149ab3bb0 + v26)));
    v27 = f32_to_i32_trunc(f32_fma(v2, 255.0f, 0.5f));
    v28 = v27 < 255 ? v27 : 255;
    v29 = ((~(v28 >> 31) & v28) << 24) | (*(uint8_t *)(a1->f0x758_64 + 0x19aa6) != 0 ? (uint32_t)0x915e59 : 0xd9c9c2);
    v30 = 0;
    do {
        v31 = (uint64_t)local_118 + ((uint32_t)*(uint16_u *)(g_14630ec00 + v30) << 4);
        v32 = *(uint32_u *)(v31 + 56);
        v33 = *(uint64_u *)(v31 + 48);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        v34 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v35 = ((uint64_t)v34->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v36 = ((struct s_140fbc780_37 *)(*(ptr_u *)v35));
        *(ptr_u *)v35 = ((char *)((void *)v36)) + 24;
        v36->f0x0_64 = v33;
        v36->f0x8_32 = v32;
        v36->f0xc_32 = v29;
        v36->f0x10_64 = 0;
        v30 = v30 + 2;
    } while (v30 != 72);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v37 = (uint64_t)v34->f0x12190_32 << 2;
    sub_144f54050(v34, *(uint32_u *)(g_149ab3be0 + v37), ((void *)(*(uint32_u *)(g_149ab3b80 + v37))), *(uint32_u *)(g_149ab3bb0 + v37));
    if (__builtin_expect(!!((*(uint32_u *)v34->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v34) != 0) {
            v38 = (void *)v34->f0x12198_64;
            while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                sub_140037a50(v38, 0, 1);
            }
            sub_140056cb0(v34, __noarg, __noarg);
        }
    }
    sub_14517a220(v34);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v40 = (struct s_142a63c00_49 *)v39->f0x12748_64;
    if (v40 == NULL) {
        v39->f0x12748_64 = 0;
        return;
    }
    v41 = v40->f0xa_8;
    if ((v41 & 0xf) == 0) {
        v39->f0x12748_64 = 0;
        return;
    }
    if ((v41 & 1) != 0) {
        v42 = v39->f0x12750_8;
        if (v39->f0x1236c_8 != v42) {
            v39->f0x1236c_8 = v42;
            v43 = v39->f0x12520_64;
            if (__builtin_expect(!!(v39->f0x123ec_8 == v42), 0)) {
                v44 = v43 & 0xfffffffffff7ffff;
            } else {
                v44 = v43 | 0x80000;
            }
            v39->f0x12520_64 = v44;
        }
    }
    if (__builtin_expect(!!((v41 & 2) != 0), 0)) {
        v45 = v39->f0x12752_16;
        if (v39->f0x1236e_16 != v45) {
            v39->f0x1236e_16 = v45;
            v46 = v39->f0x12520_64;
            if (__builtin_expect(!!(v39->f0x123ee_16 == v45), 0)) {
                v47 = v46 & 0xffffffffffefffff;
            } else {
                v47 = v46 | 0x100000;
            }
            v39->f0x12520_64 = v47;
        }
    }
    if ((v41 & 8) != 0) {
        v48 = v39->f0x12758_32;
        if (v39->f0x12368_32 != v48) {
            v39->f0x12368_32 = v48;
            v49 = v39->f0x12520_64;
            if (__builtin_expect(!!(v39->f0x123e8_32 == v48), 0)) {
                v50 = v49 & 0xfffffffffdffffff;
            } else {
                v50 = v49 | 0x2000000;
            }
            v39->f0x12520_64 = v50;
        }
    }
    if ((v41 & 4) != 0) {
        v51 = v39->f0x12754_16;
        if (v39->f0x12378_16 != v51) {
            v39->f0x12378_16 = v51;
            v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
        }
    }
    v39->f0x12748_64 = 0;
    return;
}

void sub_142a642d0(struct s_142a642d0_0 *a1, uint8_t a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v21, *v67, *v94, *v100;
    uint64_t v2, v9, v29, v30, v32, v33, v35, v36, v42, v52, v54, v55, v56, v58, v60, v62, v64, v66, v72,
        v73, v75, v76, v78, v79, v86, v89, v93, v95, v101;
    struct s_142a642d0_35 *v3;
    uint32_t v4, v24, v34, v39, v77;
    struct s_142a642d0_37 *v5;
    struct s_142a642d0_39 *v6, *v10, *v20, *v25, *v51, *v53, *v57, *v68, *v96, *v103;
    uint8_t v7, v23, v27, v28, v49, v70, v71, v83, v84, v98;
    struct s_142a642d0_41 *v8, *v97;
    struct s_142a642d0_43 *v11, *v38, *v47, *v99;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v91, v92;
    struct s_1454793f0_0 *v22;
    struct s_142a642d0_48 *v26, *v69;
    uint16_t v31, v37, v45, v46, v50, v74, v80, v102, v104;
    struct s_142a642d0_50 *v40;
    float v41, v43, v44;
    struct s_1454793f0_0 *v48;
    struct s_142a642d0_56 *v59;
    struct s_142a642d0_58 *v61;
    struct s_142a642d0_60 *v63;
    struct s_142a642d0_62 *v65;
    int32_t v81;
    struct s_142a642d0_66 *v82;
    v256_t v85, v87, v88, v90;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint8_t local_b8[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    *(uint8_t *)&local_138[61] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = v3->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = v3->f0x8_32;
    }
    sub_140369a50(v3, v4 + 1);
    v5 = (struct s_142a642d0_37 *)a1->f0x7a0_64;
    if (v5 != NULL) {
        if (a1->f0x7a8_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v6->f0x1237c_8 = 0;
                local_f8 = *(uint128_t *)&a1->f0x7a0_64;
                if (v7 == 0) {
                    sub_1455db994();
                    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                }
            } else {
                v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v6->f0x1237c_8 = 0;
                local_f8 = *(uint128_t *)&a1->f0x7a0_64;
            }
            v8 = (struct s_142a642d0_41 *)a1->f0x7b0_64;
            v9 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_144fc6a50(v6, 2, &local_f8, 1);
            sub_144fc69b0(v6, ((struct s_140032520_50 *)(v8)), 1, 0);
            v6->f0x1237c_8 = 1;
            v6->f0x12522_8 = v6->f0x12522_8 | 0x40;
            v6->f0x121a4_8 = 1;
            sub_1450a5e80(v6, 0, 0, 0, 255);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v10->f0x121a4_8 = 1;
            sub_14011f830(v10, 255, ((struct s_14007c4d0_32 *)(&g_146622610)), v9, 0, 1, 0);
            v5 = (struct s_142a642d0_37 *)a1->f0x7a0_64;
            if (v5 == NULL) goto L_b17;
        }
        v11 = (struct s_142a642d0_43 *)a1->f0x758_64;
        if (v11->f0x19a9d_8 == 1) {
            v12 = v11->f0x19a88_64;
            v13 = v_shuffle32x4((uint128_t)v11->f0x19a90_32, (uint128_t)v11->f0x19a84_32, 0, 4, 2, 3);
            v14 = v_umax32x4(v_lshr32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v5->f0x8_64 + 56)), (uint64_t)(((uint32_t)v5->f0x12_8 >> 1) & 0xf)), u128(0x100000001, 0x100000001));
            v15 = (uint64_t)v14;
            v16 = v_sitof32x4(v14);
            v17 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v_shuffle32x4(v13, v13, 1, 0, 6, 7), v_shuffle32x4(v12, v12, 1, 0, 6, 7)), v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v18 = insert128(v17, (uint64_t)v_fsub32x4(v16, v17), 64, 64);
            v19 = v_ftosi_rtz32x4(v18);
            local_f8 = v_umin32x4(v19 | (v_ftosi_rtz32x4(v_fsub32x4(v18, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v19, 31)), v_shuffle64x2(v15, v15, 0, 0));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v21 = ((char *)((void *)v20)) + 0x12350;
            if (__builtin_expect(!!(local_f8 != *(uint128_u *)v21), 0)) {
                *(uint128_t *)v21 = local_f8;
                v20->f0x12520_64 = ((uint32_t)(*(uint128_u *)v21 != *(uint128_u *)(((char *)((void *)v20)) + 0x123d0)) << 28) | (v20->f0x12520_64 & 0xffffffffefffffff);
            }
        }
    }
L_b17:
    v22 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v23 = *(uint8_t *)&g_14745726a;
    v24 = *(uint32_u *)(a1->f0x758_64 + 0x19bbc);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v22, ((struct s_140004430_0 *)(*(uint64_u *)v2)), v23, 0);
    sub_140fbc760(((struct s_14007c4d0_32 *)(&local_f8)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(v24, ((struct s_140007b80_0 *)(&local_f8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v26 = (struct s_142a642d0_48 *)v25->f0x12748_64;
    if (v26 != NULL) {
        v27 = v26->f0xa_8;
        if ((v27 & 0xf) != 0) {
            if (__builtin_expect(!!((v27 & 1) != 0), 0)) {
                v28 = v25->f0x12750_8;
                if (__builtin_expect(!!(v25->f0x1236c_8 != v28), 1)) {
                    v25->f0x1236c_8 = v28;
                    v29 = v25->f0x12520_64;
                    if (__builtin_expect(!!(v25->f0x123ec_8 == v28), 0)) {
                        v30 = v29 & 0xfffffffffff7ffff;
                    } else {
                        v30 = v29 | 0x80000;
                    }
                    v25->f0x12520_64 = v30;
                }
            }
            if ((v27 & 2) != 0) {
                v31 = v25->f0x12752_16;
                if (__builtin_expect(!!(v25->f0x1236e_16 != v31), 0)) {
                    v25->f0x1236e_16 = v31;
                    v32 = v25->f0x12520_64;
                    if (__builtin_expect(!!(v25->f0x123ee_16 == v31), 0)) {
                        v33 = v32 & 0xffffffffffefffff;
                    } else {
                        v33 = v32 | 0x100000;
                    }
                    v25->f0x12520_64 = v33;
                }
            }
            if ((v27 & 8) != 0) {
                v34 = v25->f0x12758_32;
                if (v25->f0x12368_32 != v34) {
                    v25->f0x12368_32 = v34;
                    v35 = v25->f0x12520_64;
                    if (__builtin_expect(!!(v25->f0x123e8_32 == v34), 0)) {
                        v36 = v35 & 0xfffffffffdffffff;
                    } else {
                        v36 = v35 | 0x2000000;
                    }
                    v25->f0x12520_64 = v36;
                }
            }
            if ((v27 & 4) != 0) {
                v37 = v25->f0x12754_16;
                if (v25->f0x12378_16 != v37) {
                    v25->f0x12378_16 = v37;
                    v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v25->f0x12748_64 = 0;
    v38 = (struct s_142a642d0_43 *)a1->f0x758_64;
    v39 = v38->f0x19a70_32;
    v40 = ((struct s_142a642d0_50 *)(*(ptr_u *)(v38->f0x199c0_64 + 32)));
    v41 = v40->f0x44_f32;
    v42 = *(uint128_t *)(((char *)((void *)v40)) + 64);
    v43 = f32_fma(v38->f0x199d4_f32, v40->f0x8_f32, v41);
    v44 = as_f32((uint32_t)v42) + v40->f0x4_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v45 = v25->f0x1236e_16;
    v46 = *(uint16_u *)&g_149188c68;
    *(uint16_u *)&local_138[62] = v45;
    if (v45 != v46) {
        v25->f0x1236e_16 = v46;
        v25->f0x12520_64 = ((uint32_t)(v25->f0x123ee_16 != v46) << 20) | (v25->f0x12520_64 & 0xffffffffffefffff);
    }
    v47 = (struct s_142a642d0_43 *)a1->f0x758_64;
    v48 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v49 = *(uint8_t *)&g_14745726b;
    *(uint64_u *)&local_b8[16] = v47->f0x19a74_64;
    *(uint128_t *)local_b8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v47->f0x19a7c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1454793f0(v48, v25, v49, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = *(uint16_u *)&g_147457252;
    if (v50 != 0) {
        v51 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v52 = (uint32_t)v50 >> 2;
        sub_144da8e20(v51, v50, sub_144e3d460(v51, v50, local_b8, 24));
        *(uint16_u *)(((char *)((void *)v51)) + (v52 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v54 = *(uint64_u *)&g_149dd6f38;
    if (v53->f0x12320_64 != v54) {
        v53->f0x12320_64 = v54;
        v53->f0x12522_8 = v53->f0x12522_8 | 0x80;
    }
    if (v53->f0x1237d_8 != 5) {
        v53->f0x1237d_8 = 5;
        v53->f0x12520_64 = ((uint32_t)(v53->f0x123fd_8 != 5) << 18) | (v53->f0x12520_64 & 0xfffffffffffbffff);
    }
    v55 = v53->f0x12190_32;
    v56 = v55 << 2;
    *(uint32_u *)(g_149ab3b80 + v56) = 1;
    *(uint32_u *)(g_149ab3be0 + v56) = 4;
    v53->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v55 << 3)) = ((uint64_u)(sub_14517a290(v53, 4, 24, g_149ab3bb0 + v56)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v58 = ((uint64_t)v57->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v59 = ((struct s_142a642d0_55 *)(*(ptr_u *)v58));
    *(ptr_u *)v58 = ((char *)((void *)v59)) + 24;
    v59->f0x0_f32 = v44;
    v59->f0x4_f32 = v41;
    v59->f0x8_32 = v39;
    v59->f0xc_32 = v24;
    v59->f0x10_64 = 0x3f800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v60 = ((uint64_t)v57->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v61 = ((struct s_142a642d0_57 *)(*(ptr_u *)v60));
    *(ptr_u *)v60 = ((char *)((void *)v61)) + 24;
    v61->f0x0_64 = v42;
    v61->f0x8_32 = v39;
    v61->f0xc_32 = v24;
    v61->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v62 = ((uint64_t)v57->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v63 = ((struct s_142a642d0_55 *)(*(ptr_u *)v62));
    *(ptr_u *)v62 = ((char *)((void *)v63)) + 24;
    v63->f0x0_f32 = v44;
    v63->f0x4_f32 = v43;
    v63->f0x8_32 = v39;
    v63->f0xc_32 = v24;
    v63->f0x10_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v64 = ((uint64_t)v57->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v65 = ((struct s_142a642d0_55 *)(*(ptr_u *)v64));
    *(ptr_u *)v64 = ((char *)((void *)v65)) + 24;
    v65->f0x0_32 = v42;
    v65->f0x4_f32 = v43;
    v65->f0x8_32 = v39;
    v65->f0xc_32 = v24;
    v65->f0x10_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v66 = (uint64_t)v57->f0x12190_32 << 2;
    sub_144f54050(v57, *(uint32_u *)(g_149ab3be0 + v66), ((void *)(*(uint32_u *)(g_149ab3b80 + v66))), *(uint32_u *)(g_149ab3bb0 + v66));
    if ((*(uint32_u *)v57->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v57) != 0) {
            v67 = (void *)v57->f0x12198_64;
            while ((*(uint32_u *)v67 & 0xe000000) != 0x2000000) {
                sub_140037a50(v67, 0, 1);
            }
            sub_140056cb0(v57, __noarg, __noarg);
        }
    }
    sub_14517a220(v57);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v69 = (struct s_142a642d0_48 *)v68->f0x12748_64;
    if (v69 != NULL) {
        v70 = v69->f0xa_8;
        if ((v70 & 0xf) != 0) {
            if ((v70 & 1) != 0) {
                v71 = v68->f0x12750_8;
                if (__builtin_expect(!!(v68->f0x1236c_8 != v71), 0)) {
                    v68->f0x1236c_8 = v71;
                    v72 = v68->f0x12520_64;
                    if (v68->f0x123ec_8 == v71) {
                        v73 = v72 & 0xfffffffffff7ffff;
                    } else {
                        v73 = v72 | 0x80000;
                    }
                    v68->f0x12520_64 = v73;
                }
            }
            if ((v70 & 2) != 0) {
                v74 = v68->f0x12752_16;
                if (v68->f0x1236e_16 != v74) {
                    v68->f0x1236e_16 = v74;
                    v75 = v68->f0x12520_64;
                    if (__builtin_expect(!!(v68->f0x123ee_16 == v74), 0)) {
                        v76 = v75 & 0xffffffffffefffff;
                    } else {
                        v76 = v75 | 0x100000;
                    }
                    v68->f0x12520_64 = v76;
                }
            }
            if ((v70 & 8) != 0) {
                v77 = v68->f0x12758_32;
                if (__builtin_expect(!!(v68->f0x12368_32 != v77), 0)) {
                    v68->f0x12368_32 = v77;
                    v78 = v68->f0x12520_64;
                    if (v68->f0x123e8_32 == v77) {
                        v79 = v78 & 0xfffffffffdffffff;
                    } else {
                        v79 = v78 | 0x2000000;
                    }
                    v68->f0x12520_64 = v79;
                }
            }
            if ((v70 & 4) != 0) {
                v80 = v68->f0x12754_16;
                if (v68->f0x12378_16 != v80) {
                    v68->f0x12378_16 = v80;
                    v68->f0x12522_8 = v68->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v68->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v68 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (*(uint8_t *)(a1->f0x758_64 + 0x19a9d) == 0) {
        v81 = v68->f0x1268c_32;
        v82 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v83 = v82->f0x8_8;
        if (v81 < 1) {
            v84 = v83;
        } else {
            if (v83 != 0) {
                v85 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v86 = (uint32_t)(v81 + 3) & 0xfffffffc;
                v87 = zext256_64((uint64_t)(uint32_t)v81 - 1);
                v88 = xor256(v_shuffle64x4(v87, v87, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v89 = 0;
                do {
                    v90 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v88), v_eq32x8(v85, v85));
                    __unknown("unlifted vpmaskmovq mem=read",   v68,   v89,   trunc128_256(v90),   extract128_256(v90, 128),   &v91,   &v92);
                    __unknown("unlifted vpmaskmovq mem=rw",   v89,   local_138,   trunc128_256(v90),   v92,   extract128_256(v90, 128),   v91);
                    v89 = v89 + 4;
                } while (v86 != v89);
                goto L_b81;
            }
            v84 = 0;
            v93 = 0;
            do {
                if (v84 == 0) {
                    sub_1455db994();
                    v94 = (void *)*(uint64_t __seg_gs *)0x58;
                    v68 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    v84 = *(uint8_t *)(*(uint64_u *)(((char *)(v94)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v95 = v93 << 3;
                *(uint64_u *)(local_138 + v95 + 64) = *(uint64_u *)(((char *)((void *)v68)) + v95 + 0x12640);
                v93 = v93 + 1;
            } while ((uint32_t)v81 != v93);
        }
        if (v84 == 0) {
            sub_1455db994();
            v68 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
    L_b81:
        v68->f0x1237c_8 = 0;
        sub_142a696e0(a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v96 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v97 = (struct s_142a642d0_41 *)a1->f0x7b0_64;
        sub_144fc6a50(v96, (uint32_t)v81, &local_f8, 1);
        if (((v97 == NULL) | (v81 != 0)) == 0) {
            v98 = *(uint8_t *)(v97->f0x8_64 + 65);
            if (v96->f0x1237a_8 != v98) {
                v96->f0x1237a_8 = v98;
                v96->f0x12523_8 = v96->f0x12523_8 | 0x80;
            }
        }
        sub_144fc69b0(v96, ((struct s_140032520_50 *)(v97)), 1, 0);
        v96->f0x1237c_8 = 1;
        v96->f0x12522_8 = v96->f0x12522_8 | 0x40;
        v96->f0x121a4_8 = 1;
        sub_1450a5e80(v96, 0, 0, 0, 255);
    }
    if (*(uint8_t *)&local_138[61] != 0) {
        v99 = (struct s_142a642d0_43 *)a1->f0x758_64;
        if (v99->f0x19aa2_8 == 1 && v99->f0x19aa5_8 == 0) {
            sub_142a697e0(((struct s_140350080_32 *)(v99)));
        }
        v100 = *(ptr_u *)&g_147c32790;
        v101 = VCALL(v100, 6)(v100, 0);
        sub_142a62fc0(a1, (uint8_t)v101, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v102 = *(uint16_u *)&g_149dd6f42;
    v103 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v103->f0x12378_16 != v102) {
        v103->f0x12378_16 = v102;
        v103->f0x12522_8 = v103->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v103 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v104 = *(uint16_u *)&local_138[62];
    if (v103->f0x1236e_16 != v104) {
        v103->f0x1236e_16 = v104;
        v103->f0x12520_64 = ((uint32_t)(v103->f0x123ee_16 != v104) << 20) | (v103->f0x12520_64 & 0xffffffffffefffff);
    }
    return;
}

void sub_142a650e0(struct s_142a650e0_0 *a1, uint8_t a2)
{
    struct s_142a650e0_33 *v1, *v6, *v9, *v12, *v14, *v19, *v24, *v30, *v31, *v49, *v51, *v52, *v57;
    struct s_142a650e0_34 *v2;
    uint64_t v3, v15, v16, v17, v20, v21, v22, v25, v26, v27, v29, v32, v50, v61, v62, v64, v65, v67,
        v68;
    struct s_142a650e0_37 *v4, *v33;
    struct s_142a650e0_38 *v5;
    struct s_142a650e0_40 *v7;
    struct s_142a650e0_41 *v8;
    struct s_142a650e0_43 *v10;
    struct s_142a650e0_44 *v11;
    uint16_t v13, v18, v23, v28, v48, v53, v54, v63, v69;
    struct s_142a650e0_49 *v34, *v39;
    uint128_t v35, v36, v37, v38;
    void *v40;
    struct s_142a650e0_51 *v41;
    float v42, v43, v44, v46;
    uint32_t v45, v66;
    v256_t v47;
    struct s_1454793f0_0 *v55;
    uint8_t v56, v59, v60;
    struct s_142a650e0_57 *v58;
    uint8_t local_1a8[336];
    uint8_t local_58[16];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149f361d0));
    if (a2 != 0) {
        v2 = (struct s_142a650e0_34 *)a1->f0x798_64;
        if (v2 != NULL) {
            v1 = (struct s_142a650e0_33 *)v2->f0x8_64;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = (struct s_142a650e0_37 *)a1->f0x7a0_64;
    v5 = (struct s_142a650e0_38 *)v4->f0x8_64;
    if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint16_u *)&local_1a8[4] = v4->f0x1c_16;
        *(uint32_u *)local_1a8 = v4->f0x18_32;
        v6->f0x121a4_8 = 1;
        sub_144dbce00(v6, 0, v5, ((struct s_140037f30_1 *)(local_1a8)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_142a650e0_40 *)a1->f0x7a8_64;
    v8 = (struct s_142a650e0_41 *)v7->f0x8_64;
    if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint16_u *)&local_1a8[4] = v7->f0x1c_16;
        *(uint32_u *)local_1a8 = v7->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_1a8)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (struct s_142a650e0_43 *)a1->f0x7b0_64;
    v11 = (struct s_142a650e0_44 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint16_u *)&local_1a8[4] = v10->f0x1c_16;
        *(uint32_u *)local_1a8 = v10->f0x18_32;
        v12->f0x121a4_8 = 1;
        sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_1a8)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_14745723a;
    if (v13 != 0) {
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v15 = (uint32_t)v13 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)(a1->f0x7a0_64 + 8) + 40);
        v17 = (uint64_t)v14 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v14, v13, 0);
            *(uint16_u *)(((char *)((void *)v14)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_14745723c;
    if (v18 != 0) {
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v20 = (uint32_t)v18 >> 2;
        v21 = *(uint64_u *)(*(uint64_u *)(a1->f0x7a8_64 + 8) + 40);
        v22 = (uint64_t)v19 + (v20 << 3) + 64;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v19, v18, 0);
            *(uint16_u *)(((char *)((void *)v19)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint16_u *)&g_14745723e;
    if (v23 != 0) {
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v25 = (uint32_t)v23 >> 2;
        v26 = *(uint64_u *)(*(uint64_u *)(a1->f0x7b0_64 + 8) + 40);
        v27 = (uint64_t)v24 + (v25 << 3) + 64;
        if (*(uint64_u *)v27 != v26) {
            *(uint64_u *)v27 = v26;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v24, v23, 0);
            *(uint16_u *)(((char *)((void *)v24)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint16_u *)&g_147457242;
    if (v28 != 0) {
        v29 = v1->f0x28_64;
        v30 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v31 = (struct s_142a650e0_33 *)(uint64_t)((uint32_t)v28 >> 2);
        v32 = (uint64_t)v30 + ((uint64_t)v31 << 3) + 64;
        if (*(uint64_u *)v32 != v29) {
            *(uint64_u *)v32 = v29;
            v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v30, v28, 0);
            *(uint16_u *)(((char *)((void *)v30)) + ((uint64_t)v31 << 1) + 0x6200) = 0;
        }
    }
    v33 = (struct s_142a650e0_37 *)a1->f0x7a0_64;
    v34 = (struct s_142a650e0_49 *)a1->f0x758_64;
    v35 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v33->f0x8_64 + 56), (uint64_t)(((uint32_t)v33->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    if (v34->f0x19a9d_8 != 1) {
        v36 = 0;
    } else {
        v37 = v34->f0x19a84_64;
        v38 = v34->f0x19a8c_64;
        v36 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v_fadd32x4(v37, v35), v38), v_fadd32x4(v_fsub32x4(v35, v37), v38), 0, 5, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v39 = v34;
    } else {
        sub_1455db994();
        v39 = (struct s_142a650e0_49 *)a1->f0x758_64;
    }
    v40 = (void *)*(uint64_t __seg_gs *)0x58;
    v41 = ((struct s_142a650e0_51 *)(*(ptr_u *)(*(uint64_u *)v40 + 4792)));
    v42 = v41->f0x6d0_f32;
    v43 = v41->f0x6d4_f32;
    v44 = v43 / (v43 - v42);
    v45 = (uint128_t)v41->f0xf8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = 1.0f / a1->f0x73c_f32;
    *(uint64_u *)local_1a8 = 0x3f4ccccd3f99999a;
    *(float_u *)&local_1a8[8] = a1->f0x74c_f32 * 0.11111111f;
    *(uint32_u *)&local_1a8[12] = 0;
    *(uint128_u *)&local_1a8[16] = insert128(v36, (uint64_t)v_fsub32x4(v35, v36), 64, 64);
    *(uint128_u *)&local_1a8[32] = *(uint128_u *)(((char *)((void *)v34)) + 0x19b70);
    *(v256_u *)&local_1a8[48] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v39->f0x19bb8_32), v_zext8to32x4(v39->f0x19bbc_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_u *)&local_1a8[80] = *(uint128_u *)(((char *)((void *)a1)) + 2192);
    *(float_u *)&local_1a8[96] = v46;
    *(uint32_u *)&local_1a8[100] = v45;
    *(float_u *)&local_1a8[104] = v44 * as_f32(as_u32(v42) ^ 0x80000000);
    *(uint32_u *)&local_1a8[108] = as_u32(v44) ^ 0x80000000;
    v47 = *(v256_u *)(((char *)((void *)a1)) + 2128);
    *(v256_u *)&local_1a8[112] = *(v256_u *)(((char *)((void *)a1)) + 2096);
    *(v256_u *)&local_1a8[144] = v47;
    *(v256_u *)&local_1a8[176] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v34->f0x19b84_32), v_zext8to32x4(v34->f0x19b80_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    *(v256_u *)&local_1a8[208] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v34->f0x19b8c_32), v_zext8to32x4(v34->f0x19b88_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    *(v256_u *)&local_1a8[240] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v34->f0x19b94_32), v_zext8to32x4(v34->f0x19b90_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    *(v256_u *)&local_1a8[272] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v34->f0x19b9c_32), v_zext8to32x4(v34->f0x19b98_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    *(v256_u *)&local_1a8[304] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v34->f0x19ba4_32), v_zext8to32x4(v34->f0x19ba0_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(uint16_u *)&g_147457254;
    if (v48 != 0) {
        v49 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v50 = (uint32_t)v48 >> 2;
        sub_144da8e20(v49, v48, sub_144e3d460(v49, v48, local_1a8, 336));
        *(uint16_u *)(((char *)((void *)v49)) + (v50 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    sub_144fc6a50(v51, 1, ((char *)((void *)a1)) + 1928, 1);
    sub_144fc69b0(v51, 0, 1, 0);
    v51->f0x1237c_8 = 1;
    v51->f0x12522_8 = v51->f0x12522_8 | 0x40;
    v51->f0x121a4_8 = 1;
    sub_1450a5e80(v51, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v53 = *(uint16_u *)&g_14745727a;
    v54 = v52->f0x12378_16;
    if (v54 != v53) {
        v52->f0x12378_16 = v53;
        v52->f0x12522_8 = v52->f0x12522_8 | 0x20;
    }
    v55 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v56 = *(uint8_t *)&g_14745726e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v52 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    sub_1454793f0(v55, v52, v56, 0);
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_58)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(0xffffffff, ((struct s_140007b80_0 *)(local_58)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v58 = (struct s_142a650e0_57 *)v57->f0x12748_64;
    if (v58 != NULL) {
        v59 = v58->f0xa_8;
        if ((v59 & 0xf) != 0) {
            if (__builtin_expect(!!((v59 & 1) != 0), 0)) {
                v60 = v57->f0x12750_8;
                if (v57->f0x1236c_8 != v60) {
                    v57->f0x1236c_8 = v60;
                    v61 = v57->f0x12520_64;
                    if (__builtin_expect(!!(v57->f0x123ec_8 == v60), 0)) {
                        v62 = v61 & 0xfffffffffff7ffff;
                    } else {
                        v62 = v61 | 0x80000;
                    }
                    v57->f0x12520_64 = v62;
                }
            }
            if (__builtin_expect(!!((v59 & 2) != 0), 0)) {
                v63 = v57->f0x12752_16;
                if (__builtin_expect(!!(v57->f0x1236e_16 != v63), 1)) {
                    v57->f0x1236e_16 = v63;
                    v64 = v57->f0x12520_64;
                    if (__builtin_expect(!!(v57->f0x123ee_16 == v63), 0)) {
                        v65 = v64 & 0xffffffffffefffff;
                    } else {
                        v65 = v64 | 0x100000;
                    }
                    v57->f0x12520_64 = v65;
                }
            }
            if (__builtin_expect(!!((v59 & 8) != 0), 0)) {
                v66 = v57->f0x12758_32;
                if (v57->f0x12368_32 != v66) {
                    v57->f0x12368_32 = v66;
                    v67 = v57->f0x12520_64;
                    if (__builtin_expect(!!(v57->f0x123e8_32 == v66), 0)) {
                        v68 = v67 & 0xfffffffffdffffff;
                    } else {
                        v68 = v67 | 0x2000000;
                    }
                    v57->f0x12520_64 = v68;
                }
            }
            if ((v59 & 4) != 0) {
                v69 = v57->f0x12754_16;
                if (v57->f0x12378_16 != v69) {
                    v57->f0x12378_16 = v69;
                    v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v57->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    if (v57->f0x12378_16 != v54) {
        v57->f0x12378_16 = v54;
        v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v57->f0x1237c_8 = 0;
    sub_144fc6a50(v57, 0, 0, 0);
    sub_144fc69b0(v57, 0, 0, 0);
    return;
}

void sub_142a65a80(struct s_142a65a80_0 *a1)
{
    struct s_142a65a80_32 *v1;
    uint32_t v2, v4;
    struct s_142a69120_2 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142a65a80_32 *)a1->f0x758_64;
    if (__builtin_expect(!!(v1->f0x199f0_8 != 0), 0)) {
        return;
    }
    v2 = v1->f0x199f8_32;
    if (v2 == 0) {
        v3 = (struct s_142a69120_2 *)a1->f0x818_64;
        v4 = *(uint32_u *)&g_14a9437ac;
        local_38 = v1->f0x199fc_64;
        sub_142a69120(a1, &local_38, v3);
        v1->f0x199f8_32 = v4 + 2;
    } else if (*(uint32_u *)&g_14a9437ac >= v2) {
        sub_145cdf0d0(&local_28, ((struct s_145cdf0d0_1 *)(a1->f0x818_64)));
        *(uint128_t *)(((char *)((void *)v1)) + 0x19a10) = local_28;
        v1->f0x199f0_8 = 1;
    }
    return;
}

void sub_142a65b10(struct s_142a65b10_0 *a1, uint128_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint128_t xmm7;
    uint32_t v1, v14, v18, v52;
    struct s_142a65b10_33 *v2;
    uint64_t v3, v4, v6, v9, v25, v29, v36, v37, v47, v48, v50, v51, v53, v54;
    uint128_t v5, v22;
    float v7, v17, v19, v20, v21;
    uint16_t v8, v11, v15, v16, v23, v26, v49, v55;
    struct s_142a65b10_34 *v10, *v24, *v27, *v28, *v34, *v35, *v40, *v41, *v43;
    uint8_t v12, v13, v31, v45, v46;
    struct s_1454793f0_0 *v30;
    struct s_144e6cf90_0 *v32;
    struct s_142a65b10_42 *v33;
    struct s_144e6cf90_0 *v38;
    struct s_142a65b10_46 *v39;
    void *v42;
    struct s_142a65b10_52 *v44;
    uint8_t local_8e[6];
    uint8_t local_88[32];
    uint64_t local_60;

    v1 = a1->f0x128_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142a65b10_33 *)(*(ptr_u *)(a1->f0x120_64 + ((0x36548962 % (uint64_t)v1) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)a4;
    v4 = a5;
    v5 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a2)), 0, 32);
    while (v2->f0x0_32 != 0x36548962) {
        v2 = (struct s_142a65b10_33 *)v2->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = v2->f0x8_64 + 116;
    if (*(uint32_u *)v6 != 0) {
        if (13.0f > as_f32((uint32_t)a2)) {
            v7 = as_f32((uint32_t)a2) - a1->f0x6c_f32;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
                a1->f0x6c_32 = a2;
                a1->f0x69_8 = 1;
            }
        }
    }
    if (a1->f0x5c_32 == 0) {
        a3 = (uint32_t)a3;
        local_60 = v3;
        sub_142a60570(((struct s_1408bad70_70 *)(a1)), local_88, v5, ((uint64_t)(&local_60)));
        *(uint32_u *)v6 = *(uint32_u *)local_88;
        rbp = a3;
    }
    if (a1->f0x58_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v8 = *(uint16_u *)&g_149dd6f42;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
    v11 = v10->f0x12378_16;
    if (v11 != v8) {
        v10->f0x12378_16 = v8;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        a3 = (uint32_t)a3;
    }
    v12 = *(uint8_t *)&g_149c3d7e4;
    v13 = v10->f0x1236c_8;
    v14 = (rbp & 0xffffffffffffff00) | v13;
    if (v13 != v12) {
        v10->f0x1236c_8 = v12;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ec_8 != v12) << 19) | (v10->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        a3 = (uint32_t)a3;
    }
    v15 = *(uint16_u *)&g_149dd6f40;
    v16 = v10->f0x1236e_16;
    if (v16 != v15) {
        v10->f0x1236e_16 = v15;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ee_16 != v15) << 20) | (v10->f0x12520_64 & 0xffffffffffefffff);
    }
    v17 = (float)(int32_t)((uint32_t)a3 >> 24) * 0.003921569f;
    v18 = a1->f0x5c_32;
    if (v18 == 0) {
        v19 = v17;
    } else {
        v20 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v18) * 0.004f;
        v21 = as_f32((uint32_t)(~insert128(xmm7, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32)));
        if (a1->f0x60_8 == 1) {
            v21 = 1.0f - v21;
        }
        v19 = v21 * v17;
    }
    *(uint64_u *)&local_88[24] = 0;
    v22 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a3)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint64_u *)local_88 = v22;
    *(uint32_u *)&local_88[8] = (uint32_t)(v22 >> 64);
    *(float_u *)&local_88[12] = v19;
    *(uint64_u *)&local_88[16] = 0x3eb333333e4ccccd;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = a1->f0x72_16;
    if (v23 != 0) {
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        v25 = (uint32_t)v23 >> 2;
        sub_144da8e20(v24, v23, sub_144e3d460(v24, v23, local_88, 32));
        *(uint16_u *)(((char *)((void *)v24)) + (v25 << 1) + 0x70c0) = 0;
        v4 = a5;
        v14 = v14;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = a1->f0x34_16;
    if (v26 != 0) {
        v27 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        v28 = (struct s_142a65b10_34 *)(uint64_t)((uint32_t)v26 >> 2);
        v29 = (uint64_t)v27 + ((uint64_t)v28 << 3) + 64;
        if (*(uint64_u *)v29 != v4) {
            *(uint64_u *)v29 = v4;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v27, v26, 0);
            *(uint16_u *)(((char *)((void *)v27)) + ((uint64_t)v28 << 1) + 0x6200) = 0;
        }
    }
    v30 = (struct s_1454793f0_0 *)a1->f0x28_64;
    v31 = a1->f0x3c_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v30, ((struct s_140004430_0 *)(*(uint64_u *)v9)), v31, 0);
    if (a1->f0x58_32 != 0) {
        v32 = (struct s_144e6cf90_0 *)a1->f0x48_64;
        v33 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v32)) + ((uint64_t)(uint32_t)sub_144e6cf90(v32) << 3))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v33 != NULL) {
            if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v34 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
                v34->f0x121a4_8 = 1;
                *(uint32_u *)local_8e = 0xffffffff;
                *(uint16_u *)&local_8e[4] = 0xffff;
                sub_144dbce00(v34, 0, v33, ((struct s_140037f30_1 *)(local_8e)), 265);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v35 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        v36 = (uint32_t)v33->f0xc_16 & 0xfff;
        if (v35->f0x12420_64 != (uint64_t)v33 || v35->f0x12538_64 != v36) {
            v35->f0x12420_64 = (uint64_t)v33;
            v35->f0x12538_64 = v36;
            v35->f0x12523_8 = v35->f0x12523_8 | 0x20;
        }
        v35->f0x12530_32 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        }
        v37 = a1->f0x40_64;
        if (v35->f0x12320_64 != v37) {
            v35->f0x12320_64 = v37;
            v35->f0x12522_8 = v35->f0x12522_8 | 0x80;
        }
        v38 = (struct s_144e6cf90_0 *)a1->f0x50_64;
        v39 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v38)) + ((uint64_t)(uint32_t)sub_144e6cf90(v38) << 3))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v39 != NULL) {
            if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v40 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
                v40->f0x121a4_8 = 1;
                *(uint32_u *)local_8e = 0xffffffff;
                *(uint16_u *)&local_8e[4] = 0xffff;
                sub_144dbce00(v40, 0, v39, ((struct s_140037f30_1 *)(local_8e)), 264);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        if (v41->f0x12638_64 != (uint64_t)v39) {
            v41->f0x12638_64 = (uint64_t)v39;
            v41->f0x12523_8 = v41->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v41 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        }
        if (v41->f0x1237d_8 != 4) {
            v41->f0x1237d_8 = 4;
            v41->f0x12520_64 = ((uint32_t)(v41->f0x123fd_8 != 4) << 18) | (v41->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v41 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        }
        sub_140274750(v41, a1->f0x58_32, 0, 0);
        if (__builtin_expect(!!((*(uint32_u *)v41->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v41) != 0) {
                v42 = (void *)v41->f0x12198_64;
                while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v42, 0, 1);
                }
                sub_140056cb0(v41, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
    v44 = (struct s_142a65b10_52 *)v43->f0x12748_64;
    if (v44 != NULL) {
        v45 = v44->f0xa_8;
        if ((v45 & 0xf) != 0) {
            if ((v45 & 1) != 0) {
                v46 = v43->f0x12750_8;
                if (v43->f0x1236c_8 != v46) {
                    v43->f0x1236c_8 = v46;
                    v47 = v43->f0x12520_64;
                    if (__builtin_expect(!!(v43->f0x123ec_8 == v46), 0)) {
                        v48 = v47 & 0xfffffffffff7ffff;
                    } else {
                        v48 = v47 | 0x80000;
                    }
                    v43->f0x12520_64 = v48;
                }
            }
            if (__builtin_expect(!!((v45 & 2) != 0), 1)) {
                v49 = v43->f0x12752_16;
                if (v43->f0x1236e_16 != v49) {
                    v43->f0x1236e_16 = v49;
                    v50 = v43->f0x12520_64;
                    if (__builtin_expect(!!(v43->f0x123ee_16 == v49), 0)) {
                        v51 = v50 & 0xffffffffffefffff;
                    } else {
                        v51 = v50 | 0x100000;
                    }
                    v43->f0x12520_64 = v51;
                }
            }
            if ((v45 & 8) != 0) {
                v52 = v43->f0x12758_32;
                if (__builtin_expect(!!(v43->f0x12368_32 != v52), 0)) {
                    v43->f0x12368_32 = v52;
                    v53 = v43->f0x12520_64;
                    if (__builtin_expect(!!(v43->f0x123e8_32 == v52), 0)) {
                        v54 = v53 & 0xfffffffffdffffff;
                    } else {
                        v54 = v53 | 0x2000000;
                    }
                    v43->f0x12520_64 = v54;
                }
            }
            if ((v45 & 4) != 0) {
                v55 = v43->f0x12754_16;
                if (v43->f0x12378_16 != v55) {
                    v43->f0x12378_16 = v55;
                    v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v43->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
    }
    if (v43->f0x12378_16 != v11) {
        v43->f0x12378_16 = v11;
        v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
    }
    if (v43->f0x1236e_16 != v16) {
        v43->f0x1236e_16 = v16;
        v43->f0x12520_64 = ((uint32_t)(v43->f0x123ee_16 != v16) << 20) | (v43->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
    }
    if (v43->f0x1236c_8 != (uint8_t)v14) {
        v43->f0x1236c_8 = v14;
        v43->f0x12520_64 = ((uint32_t)(v43->f0x123ec_8 != (uint8_t)v14) << 19) | (v43->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_142a66410(struct s_142a66410_0 *a1, struct s_142a66410_1 *a2, struct s_142a66410_2 *a3)
{
    uint128_t xmm4;
    uint32_t v1, v3, v8, v9, v12, v24;
    int32_t v2, v4;
    float v5;
    struct s_142a66410_33 *v6;
    uint16_t v7, v21, v27;
    uint64_t v10, v19, v20, v22, v23, v25, v26;
    struct s_142a66410_38 *v11, *v15;
    struct s_1454793f0_0 *v13;
    uint8_t v14, v17, v18;
    struct s_142a66410_41 *v16;
    uint8_t local_48[16];

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x758_64 + 0x199c0) + 32) + 52);
    v2 = v1 >> 24;
    if (a2->f0x19880_8 == 0) {
        v3 = v1;
    } else {
        v3 = a2->f0x19878_32;
    }
    v4 = a2->f0x19881_8 != 0 ? f32_to_i32_trunc(a2->f0x1987c_f32 * 255.0f) : (uint32_t)v2;
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_48)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    v5 = (float)(int32_t)(uint32_t)(uint8_t)v4 * 0.003921569f;
    sub_141fbe690(((struct s_14002eb40_36 *)(*(uint64_u *)&g_149f361d0)), insert128(xmm4, as_u32(v5), 0, 32), ((struct s_140007b80_0 *)(local_48)));
    v6 = (struct s_142a66410_33 *)a1->f0x758_64;
    v6->f0x19888_f32 = v5;
    sub_142a66790(((struct s_142a66790_0 *)(v6)), 1, a3->f0xc_32);
    *(uint32_u *)(a1->f0x758_64 + 0x19888) = 0x44268000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_147457278;
    v8 = v3 & 0xffffff;
    v9 = v4 << 24;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    if (v11->f0x12378_16 != v7) {
        v11->f0x12378_16 = v7;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
    }
    v12 = v9 | v8;
    v13 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_148fdc4f8));
    v14 = *(uint8_t *)&g_148fdc500;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    }
    sub_1454793f0(v13, v11, v14, 0);
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_48)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(v12, ((struct s_140007b80_0 *)(local_48)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    v16 = (struct s_142a66410_41 *)v15->f0x12748_64;
    if (v16 == NULL) {
        v15->f0x12748_64 = 0;
        return;
    }
    v17 = v16->f0xa_8;
    if ((v17 & 0xf) == 0) {
        v15->f0x12748_64 = 0;
        return;
    }
    if ((v17 & 1) != 0) {
        v18 = v15->f0x12750_8;
        if (__builtin_expect(!!(v15->f0x1236c_8 != v18), 0)) {
            v15->f0x1236c_8 = v18;
            v19 = v15->f0x12520_64;
            if (__builtin_expect(!!(v15->f0x123ec_8 == v18), 0)) {
                v20 = v19 & 0xfffffffffff7ffff;
            } else {
                v20 = v19 | 0x80000;
            }
            v15->f0x12520_64 = v20;
        }
    }
    if (__builtin_expect(!!((v17 & 2) != 0), 0)) {
        v21 = v15->f0x12752_16;
        if (__builtin_expect(!!(v15->f0x1236e_16 != v21), 1)) {
            v15->f0x1236e_16 = v21;
            v22 = v15->f0x12520_64;
            if (__builtin_expect(!!(v15->f0x123ee_16 == v21), 0)) {
                v23 = v22 & 0xffffffffffefffff;
            } else {
                v23 = v22 | 0x100000;
            }
            v15->f0x12520_64 = v23;
        }
    }
    if (__builtin_expect(!!((v17 & 8) != 0), 0)) {
        v24 = v15->f0x12758_32;
        if (v15->f0x12368_32 != v24) {
            v15->f0x12368_32 = v24;
            v25 = v15->f0x12520_64;
            if (__builtin_expect(!!(v15->f0x123e8_32 == v24), 0)) {
                v26 = v25 & 0xfffffffffdffffff;
            } else {
                v26 = v25 | 0x2000000;
            }
            v15->f0x12520_64 = v26;
        }
    }
    if ((v17 & 4) != 0) {
        v27 = v15->f0x12754_16;
        if (v15->f0x12378_16 != v27) {
            v15->f0x12378_16 = v27;
            v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
        }
    }
    v15->f0x12748_64 = 0;
    return;
}

void sub_142a66720(uint128_t a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v3 = v_fmul32x4(v2, v1);
    v4 = v_ftosi_rtz32x4(v3);
    v5 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a4), v2);
    v6 = v4 | (v_ftosi_rtz32x4(v_fsub32x4(v3, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v4, 31));
    v7 = v_ftosi_rtz32x4(v5);
    *(uint128_u *)a5 = v_shuffle64x2(v6, v_sub32x4(v7 | (v_ftosi_rtz32x4(v_fsub32x4(v5, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v7, 31)), v6), 0, 2);
    return;
}

void sub_142a66790(struct s_142a66790_0 *a1, uint8_t a2, float a3)
{
    void *v1, *v11, *v12;
    uint64_t v2, v13, v14;
    uint8_t v3, v7, v8;
    struct s_142a66790_35 *v4;
    uint16_t v5, v6;
    struct s_141411ef0_1 *v9;
    uint32_t v10;
    struct s_142a67310_1 *v15;
    int64_t v16;
    struct s_142a66790_38 *v17;
    uint8_t local_63;
    uint16_t local_62;
    uint64_t local_60;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = ((struct s_1404aa040_37 *)(*(ptr_u *)v2));
        v5 = v4->f0x12378_16;
        local_62 = v5;
        if (v3 == 0) {
            sub_1455db994();
            v4 = ((struct s_1404aa040_37 *)(*(ptr_u *)v2));
            v6 = v4->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = ((struct s_1404aa040_37 *)(*(ptr_u *)v2));
            }
        } else {
            v6 = v4->f0x1236e_16;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = ((struct s_1404aa040_37 *)(*(ptr_u *)v2));
        v5 = v4->f0x12378_16;
        local_62 = v5;
        v6 = v4->f0x1236e_16;
    }
    v7 = v4->f0x1236c_8;
    v8 = v7;
    if (a2 != 1) {
        if ((int32_t)a1->f0x19870_32 < 1) goto L_b16;
        v9 = NULL;
    } else {
        v10 = a1->f0x19870_32;
        if (v10 < 1) goto L_b16;
        v11 = *(ptr_u *)&g_147bc67e8;
        v12 = ((char *)((void *)a1)) + 160;
        local_63 = v7;
        v13 = (int64_t)v10 * 696;
        local_60 = (uint64_t)v12;
        v14 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + (uint64_t)(uint32_t)sub_142a4c310(*(uint32_u *)(((char *)((void *)a1)) + v14 + 844)) * 176 + 136) == 2), 1)) {
                v9 = ((struct s_141411ef0_1 *)(((char *)(v12)) + v14));
                break;
            }
            v14 = v14 + 696;
            if (v13 == v14) {
                v9 = NULL;
                break;
            }
        }
        v8 = v7;
    }
    v15 = ((struct s_141411ef0_1 *)(((char *)((void *)a1)) + 160));
    v16 = 0;
    do {
        sub_142a67310(((struct s_142a67310_0 *)(a1)), v15, v9, a2, a3);
        v16 = v16 + 1;
        v15 = ((struct s_141411ef0_1 *)(((char *)((void *)v15)) + 696));
    } while (v16 < (int32_t)a1->f0x19870_32);
L_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v17->f0x12378_16 != v5), 1)) {
        v17->f0x12378_16 = v5;
        v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    }
    if (v17->f0x1236e_16 != v6) {
        v17->f0x1236e_16 = v6;
        v17->f0x12520_64 = ((uint32_t)(v17->f0x123ee_16 != v6) << 20) | (v17->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    }
    if (v17->f0x1236c_8 != v8) {
        v17->f0x1236c_8 = v8;
        v17->f0x12520_64 = ((uint32_t)(v17->f0x123ec_8 != v8) << 19) | (v17->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_142a66a40(struct s_142a66a40_0 *a1)
{
    uint64_t v1, v6;
    struct s_142a66a40_35 *v2, *v3;
    void *v4, *v7;
    struct s_142a66a40_37 *v5;
    struct s_145003f30_0 *v8;
    uint8_t local_798[64];
    uint8_t local_758[1848];

    sub_1451d17a0(((struct s_140031a00_35 *)(local_758)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v2 = ((struct s_140031a00_35 *)(*(ptr_u *)v1));
    *(ptr_u *)&local_758[1840] = v2;
    if (v2 != NULL) {
        memcpy(local_758, v2, 1840);
        v2 = (struct s_142a66a40_35 *)__clobbered_rdx;
    }
    sub_145003f30(a1, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140031a00_35 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v3->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_798 = 0x3f800000;
        *(uint64_u *)&local_798[8] = 0;
        *(uint64_u *)&local_798[24] = 0;
        *(uint64_u *)&local_798[16] = 0x3f80000000000000;
        *(uint64_u *)&local_798[32] = 0;
        *(uint64_u *)&local_798[40] = 0x3f800000;
        *(uint128_t *)&local_798[48] = 0;
        sub_144e3d5c0(v3, local_798, 0);
    }
    v3->f0x715_8 = 1;
    v4 = *(ptr_u *)&g_147457f10;
    if (v4 != NULL) {
        v5 = (struct s_142a66a40_37 *)a1->f0x758_64;
        v6 = *(uint64_u *)&g_149f361d0;
        VCALL(v4, 5)(v4, v6, v6, *(uint64_u *)(a1->f0x7b0_64 + 8), v5->f0x19a80_32, v5->f0x19a9d_8);
    }
    v7 = *(ptr_u *)&local_758[1840];
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        memcpy(v7, local_758, 1840);
        sub_144fa3ae0(((struct s_140031a00_35 *)(*(uint64_u *)&local_758[1840])));
        v8 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_758[1840]));
    }
    sub_145003f30(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return;
}

void sub_142a66bd0(void *a1, uint64_t a2)
{
    sub_140aa6b60(((struct s_140aa6b60_0 *)(((char *)(a1)) + 120)), a2); return;
}

struct s_142a66be0_0 *sub_142a66be0(struct s_142a66be0_0 *a1)
{
    struct s_142a66f10_0 *v1;

    v1 = (struct s_142a66f10_0 *)a1->f0x770_64;
    if (v1 == NULL) {
        return a1;
    }
    return ((struct s_142a66be0_0 *)(((struct s_142a66be0_0 * (*)(FD_ANYARGS))sub_142a66f10)(v1, a1->f0x780_32)));
}

void sub_142a66c00(struct s_142a66c00_0 *a1)
{
    struct s_142a66c20_0 *v1;

    v1 = (struct s_142a66c20_0 *)a1->f0x768_64;
    if (v1 != NULL) {
        sub_142a66c20(v1); return;
    }
    return;
}

void sub_142a66c20(struct s_142a66c20_0 *a1)
{
    uint16_t v1, v6, v17, v23, v24;
    uint64_t v2, v7, v9, v10, v15, v16, v18, v19, v21, v22;
    struct s_142a66c20_35 *v3, *v8, *v11;
    struct s_1454793f0_0 *v4;
    uint8_t v5, v13, v14;
    struct s_142a66c20_39 *v12;
    uint32_t v20;
    uint8_t local_30[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147457274;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v4 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v5 = *(uint8_t *)&g_147457267;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1454793f0(v4, v3, v5, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14745722a;
    if (v6 != 0) {
        v7 = a1->f0x28_64;
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v7) {
            *(uint64_u *)v10 = v7;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v8, v6, 0);
            *(uint16_u *)(((char *)((void *)v8)) + (v9 << 1) + 0x6200) = 0;
        }
    }
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_30)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(0xffffffff, ((struct s_140007b80_0 *)(local_30)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v12 = (struct s_142a66c20_39 *)v11->f0x12748_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = v12->f0xa_8;
        if ((v13 & 0xf) != 0) {
            if (__builtin_expect(!!((v13 & 1) != 0), 0)) {
                v14 = v11->f0x12750_8;
                if (v11->f0x1236c_8 != v14) {
                    v11->f0x1236c_8 = v14;
                    v15 = v11->f0x12520_64;
                    if (__builtin_expect(!!(v11->f0x123ec_8 == v14), 0)) {
                        v16 = v15 & 0xfffffffffff7ffff;
                    } else {
                        v16 = v15 | 0x80000;
                    }
                    v11->f0x12520_64 = v16;
                }
            }
            if ((v13 & 2) != 0) {
                v17 = v11->f0x12752_16;
                if (v11->f0x1236e_16 != v17) {
                    v11->f0x1236e_16 = v17;
                    v18 = v11->f0x12520_64;
                    if (__builtin_expect(!!(v11->f0x123ee_16 == v17), 0)) {
                        v19 = v18 & 0xffffffffffefffff;
                    } else {
                        v19 = v18 | 0x100000;
                    }
                    v11->f0x12520_64 = v19;
                }
            }
            if (__builtin_expect(!!((v13 & 8) != 0), 1)) {
                v20 = v11->f0x12758_32;
                if (v11->f0x12368_32 != v20) {
                    v11->f0x12368_32 = v20;
                    v21 = v11->f0x12520_64;
                    if (__builtin_expect(!!(v11->f0x123e8_32 == v20), 0)) {
                        v22 = v21 & 0xfffffffffdffffff;
                    } else {
                        v22 = v21 | 0x2000000;
                    }
                    v11->f0x12520_64 = v22;
                }
            }
            if ((v13 & 4) != 0) {
                v23 = v11->f0x12754_16;
                if (v11->f0x12378_16 != v23) {
                    v11->f0x12378_16 = v23;
                    v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v11->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v24 = *(uint16_u *)&g_149c3d7e8;
    if (v11->f0x12378_16 != v24) {
        v11->f0x12378_16 = v24;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
    }
    return;
}

void sub_142a66f10(struct s_142a66f10_0 *a1, uint128_t a2)
{
    struct s_1454793f0_0 *v1;
    uint8_t v2, v21, v22;
    void *v3;
    uint64_t v4, v7, v8, v9, v13, v23, v24, v26, v27, v29, v30;
    uint16_t v5, v25, v31;
    struct s_142a66f10_36 *v6, *v10, *v19;
    uint32_t v11, v18, v28;
    uint128_t v12, v14, v15;
    int32_t v16, v17;
    struct s_142a66f10_41 *v20;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint128_t local_58;

    if (__builtin_expect(!!(*(int32_u *)&g_147bc7158 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bc7158);
        if (*(uint32_u *)&g_147bc7158 == -1) {
            *(uint64_u *)&g_147bc7150 = 0x3f0000003f000000;
            sub_1455db934(&g_147bc7158);
        }
    }
    v1 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v2 = *(uint8_t *)&g_147457264;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1454793f0(v1, ((struct s_140004430_0 *)(*(uint64_u *)v4)), v2, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_14745722a;
    if (v5 != 0) {
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v7 = a1->f0x28_64;
        v8 = (uint32_t)v5 >> 2;
        v9 = (uint64_t)v6 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v6, v5, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v8 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v11 = v10->f0x126e8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        }
    } else {
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v11 = v10->f0x126e8_32;
    }
    v12 = v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v10->f0x126e4_32, v11, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000));
    local_68 = v_sitof32x4(v_zext16to32x4((uint64_t)a1->f0x38_32));
    v13 = v_fconvert64to32x2(v12);
    *(uint32_u *)local_60 = v13;
    *(uint32_u *)&local_60[4] = (uint32_t)(v13 >> 32);
    sub_140b45e30(((struct s_140196350_32 *)(&local_80)), ((struct s_140089a50_32 *)(local_60)), ((struct s_140196350_32 *)(&local_68)), 3);
    v14 = v_fdiv32x4((uint128_t)local_80, (uint128_t)v13);
    v15 = v_fmuladd32x4(v14, u128(0xbf000000bf000000, 0xbf000000bf000000), (uint128_t)*(uint64_u *)&g_147bc7150);
    local_70 = v14;
    local_58 = v15;
    v16 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)a2), 255.0f, 0.5f));
    v17 = v16 < 255 ? v16 : 255;
    v18 = (uint32_t)((~(v17 >> 31) & v17) << 24) | 0xffffff;
    ((struct s_14231fa60_0 * (*)(FD_ANYARGS))sub_14231fa60)(&local_80, &local_58, &local_70, 3);
    sub_140fbc780(v18, ((struct s_140007b80_0 *)(&local_80)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v20 = (struct s_142a66f10_41 *)v19->f0x12748_64;
    if (v20 == NULL) {
        v19->f0x12748_64 = 0;
        return;
    }
    v21 = v20->f0xa_8;
    if (__builtin_expect(!!((v21 & 0xf) == 0), 1)) {
        v19->f0x12748_64 = 0;
        return;
    }
    if (__builtin_expect(!!((v21 & 1) != 0), 0)) {
        v22 = v19->f0x12750_8;
        if (v19->f0x1236c_8 != v22) {
            v19->f0x1236c_8 = v22;
            v23 = v19->f0x12520_64;
            if (__builtin_expect(!!(v19->f0x123ec_8 == v22), 0)) {
                v24 = v23 & 0xfffffffffff7ffff;
            } else {
                v24 = v23 | 0x80000;
            }
            v19->f0x12520_64 = v24;
        }
    }
    if ((v21 & 2) != 0) {
        v25 = v19->f0x12752_16;
        if (v19->f0x1236e_16 != v25) {
            v19->f0x1236e_16 = v25;
            v26 = v19->f0x12520_64;
            if (__builtin_expect(!!(v19->f0x123ee_16 == v25), 0)) {
                v27 = v26 & 0xffffffffffefffff;
            } else {
                v27 = v26 | 0x100000;
            }
            v19->f0x12520_64 = v27;
        }
    }
    if ((v21 & 8) != 0) {
        v28 = v19->f0x12758_32;
        if (v19->f0x12368_32 != v28) {
            v19->f0x12368_32 = v28;
            v29 = v19->f0x12520_64;
            if (__builtin_expect(!!(v19->f0x123e8_32 == v28), 0)) {
                v30 = v29 & 0xfffffffffdffffff;
            } else {
                v30 = v29 | 0x2000000;
            }
            v19->f0x12520_64 = v30;
        }
    }
    if ((v21 & 4) != 0) {
        v31 = v19->f0x12754_16;
        if (v19->f0x12378_16 != v31) {
            v19->f0x12378_16 = v31;
            v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
        }
    }
    v19->f0x12748_64 = 0;
    return;
}

void sub_142a67310(struct s_142a67310_0 *a1, struct s_142a67310_1 *a2, struct s_141411ef0_1 *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v6, v11, v16, v35, v39, v40, v41, v44, v45, v47, v48, v49, v51, v53, v55, v57, v59,
        v61, v63, v69, v70, v72, v73, v75, v76;
    void *v2, *v29, *v64;
    struct s_142a67310_33 *v3;
    uint8_t v5, v14, v15, v19, v25, v30, v43, v67, v68;
    struct s_142a67310_37 *v7;
    float v8, v23;
    uint32_t v9, v10, v74;
    bool v12;
    struct s_142a67310_41 *v13;
    uint16_t v17, v20, v22, v37, v38, v71, v77;
    uint128_t v18, v28;
    struct s_142a67310_40 *v21;
    struct s_142a67310_42 *v24;
    struct s_144fc69b0_1 *v26, *v34;
    struct s_142a67310_45 *v27, *v32, *v33, *v36, *v46, *v50, *v65, *v78;
    struct s_142a67310_49 *v31;
    struct s_1454793f0_0 *v42;
    struct s_142a67310_56 *v52;
    struct s_142a67310_58 *v54;
    struct s_142a67310_60 *v56;
    struct s_142a67310_62 *v58;
    struct s_142a67310_64 *v60;
    struct s_142a67310_66 *v62;
    struct s_142a67310_69 *v66;
    uint16_t local_1c6;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[40];
    uint8_t local_17e[6];
    uint8_t local_178[120];

    if (__builtin_expect(!!(a2->f0x280_32 == 0), 0)) {
        return;
    }
    memset(local_178, 0, 272);
    v1 = sub_142a4c310(a2->f0x2ac_32);
    v2 = (void *)(*(uint64_u *)&g_147bc67e8 + (uint64_t)(uint32_t)v1 * 176);
    if (*(uint8_t *)(((char *)(v2)) + 136) != a4) {
        return;
    }
    sub_142a67fa0(((struct s_142a67fa0_0 *)(v2)), ((struct s_142a67fa0_1 *)(local_178)), a1->f0x1988d_8);
    v3 = (struct s_142a67310_33 *)a1->f0x198a0_64;
    v4 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)&local_178[112] = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    if (v7->f0x1236c_8 != v5) {
        v7->f0x1236c_8 = v5;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ec_8 != v5) << 19) | (v7->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v8 = a1->f0x19888_f32;
    if (v8 != 666.0f) {
        *(float_u *)&local_178[100] = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v9 = v7->f0x12368_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        }
    } else {
        v9 = v7->f0x12368_32;
    }
    v10 = a5;
    local_1c6 = v7->f0x1236e_16;
    v11 = a4;
    v12 = a3 == NULL;
    if (__builtin_expect(!!(v12), 0)) {
        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v14 = v13->f0x8_8;
        v15 = v14;
        if (a2->f0x280_32 == 1 || a1->f0x198a8_64 == 0) {
            v16 = a1->f0x1988d_8;
            if (v14 == 0) {
                sub_1455db994();
                v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            }
            v17 = *(uint16_u *)(g_147bc6800 + v16 * 6 + (v11 << 1));
            if (v7->f0x12378_16 != v17) {
                v7->f0x12378_16 = v17;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            v18 = a2->f0x284_64;
            v19 = *(uint8_t *)&g_147bc6816;
            *(uint128_t *)local_1a8 = v_shuffle64x2(v18, v18, 0, 0);
            sub_141411ef0(a1, a2, ((struct s_141411ef0_2 *)(local_178)), ((struct s_141411ef0_3 *)(v2)), v19, ((uint64_t)(local_1a8)), v10);
            v20 = local_1c6;
            goto L_b84;
        }
    } else {
        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v15 = v21->f0x8_8;
    }
    if (v15 == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v22 = *(uint16_u *)(g_147bc680c + (v11 << 1));
    if (v7->f0x12378_16 != v22) {
        v7->f0x12378_16 = v22;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    *(uint128_t *)local_1a8 = 0;
    v23 = a1->f0x19888_f32;
    if (v23 != 666.0f) {
        *(uint128_t *)local_1a8 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
    }
    v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_1c4 = v9;
    *(uint64_u *)&local_1a8[32] = v11;
    if (v24->f0x8_8 == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v7->f0x1237c_8 = 0;
        if (v25 == 0) {
            sub_1455db994();
            v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        }
    } else {
        v7->f0x1237c_8 = 0;
    }
    v26 = (struct s_144fc69b0_1 *)a1->f0x198b8_64;
    local_1c0 = v6;
    *(ptr_u *)&local_1a8[24] = ((char *)((void *)a1)) + 0x198a8;
    sub_144fc6a50(v7, 1, ((char *)((void *)a1)) + 0x198a8, 1);
    sub_144fc69b0(v7, v26, 1, 0);
    v7->f0x1237c_8 = 1;
    v7->f0x12522_8 = v7->f0x12522_8 | 0x40;
    v7->f0x121a4_8 = 1;
    sub_1450a5e80(v7, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = local_1c0;
    v27 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v27->f0x121a4_8 = 1;
    sub_14011f830(v27, 255, ((struct s_14007c4d0_32 *)(local_1a8)), 0, 0, 0, 0);
    v28 = a2->f0x284_64;
    *(uint128_t *)local_1b8 = v_shuffle64x2(v28, v28, 0, 0);
    if (!v12) {
        sub_141411ef0(a1, a3, ((struct s_141411ef0_2 *)(local_178)), ((struct s_141411ef0_3 *)(v2)), *(uint8_t *)&g_147bc6817, ((uint64_t)(local_1b8)), v10);
    }
    sub_141411ef0(a1, a2, ((struct s_141411ef0_2 *)(local_178)), ((struct s_141411ef0_3 *)(v2)), *(uint8_t *)&g_147bc6817, ((uint64_t)(local_1b8)), v10);
    v29 = *(ptr_u *)&local_1a8[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v6 + 0x1237c) = 0;
        if (v30 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)(*(uint64_u *)v6 + 0x1237c) = 0;
    }
    v31 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)v29 + 8)));
    if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v32->f0x121a4_8 = 1;
        *(uint32_u *)local_17e = 0xffffffff;
        *(uint16_u *)&local_17e[4] = 0xffff;
        sub_144dbce00(v32, 0, v31, ((struct s_140037f30_1 *)(local_17e)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v34 = (struct s_144fc69b0_1 *)a1->f0x198b8_64;
    sub_144fc6a50(v33, 1, ((char *)((void *)a1)) + 0x198a0, 1);
    sub_144fc69b0(v33, v34, 1, 0);
    v33->f0x1237c_8 = 1;
    v33->f0x12522_8 = v33->f0x12522_8 | 0x40;
    v33->f0x121a4_8 = 1;
    sub_1450a5e80(v33, 0, 0, 0, 255);
    v35 = a1->f0x1988d_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v37 = *(uint16_u *)(g_147bc6800 + v35 * 6 + (*(uint64_u *)&local_1a8[32] << 1));
    if (v36->f0x12378_16 != v37) {
        v36->f0x12378_16 = v37;
        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v38 = *(uint16_u *)&g_147bc681a;
    if (v38 != 0) {
        v39 = (uint32_t)v38 >> 2;
        v40 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v29 + 8) + 40);
        v41 = (uint64_t)v36 + (v39 << 3) + 64;
        if (*(uint64_u *)v41 != v40) {
            *(uint64_u *)v41 = v40;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
            sub_144d9dcb0(v36, v38, 0);
            *(uint16_u *)(((char *)((void *)v36)) + (v39 << 1) + 0x6200) = 0;
        }
    }
    v42 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147bc67f8));
    v43 = *(uint8_t *)&g_147bc6818;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v42, ((struct s_140004430_0 *)(*(uint64_u *)v6)), v43, 0);
    v44 = *(uint64_u *)local_1b8;
    v45 = *(uint64_u *)&local_1b8[8];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v47 = *(uint64_u *)&g_149dd6f38;
    if (v46->f0x12320_64 != v47) {
        v46->f0x12320_64 = v47;
        v46->f0x12522_8 = v46->f0x12522_8 | 0x80;
    }
    if (v46->f0x1237d_8 != 4) {
        v46->f0x1237d_8 = 4;
        v46->f0x12520_64 = ((uint32_t)(v46->f0x123fd_8 != 4) << 18) | (v46->f0x12520_64 & 0xfffffffffffbffff);
    }
    v48 = v46->f0x12190_32;
    v49 = v48 << 2;
    *(uint32_u *)(g_149ab3b80 + v49) = 1;
    *(uint32_u *)(g_149ab3be0 + v49) = 6;
    v46->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v48 << 3)) = ((uint64_u)(sub_14517a290(v46, 6, 24, g_149ab3bb0 + v49)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v51 = ((uint64_t)v50->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v52 = ((struct s_140064f50_2 *)(*(ptr_u *)v51));
    *(ptr_u *)v51 = ((char *)((void *)v52)) + 24;
    v52->f0x0_64 = v44;
    v52->f0x8_64 = 0xffffffff00000000;
    v52->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v53 = ((uint64_t)v50->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v54 = ((struct s_140064f50_2 *)(*(ptr_u *)v53));
    *(ptr_u *)v53 = ((char *)((void *)v54)) + 24;
    v54->f0x0_64 = v_shuffle32x4((uint128_t)v45, (uint128_t)v44, 0, 5, 2, 3);
    v54->f0x8_64 = 0xffffffff00000000;
    v54->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v55 = ((uint64_t)v50->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v56 = ((struct s_140064f50_2 *)(*(ptr_u *)v55));
    *(ptr_u *)v55 = ((char *)((void *)v56)) + 24;
    v56->f0x0_64 = v45;
    v56->f0x8_64 = 0xffffffff00000000;
    v56->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v57 = ((uint64_t)v50->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v58 = ((struct s_140064f50_2 *)(*(ptr_u *)v57));
    *(ptr_u *)v57 = ((char *)((void *)v58)) + 24;
    v58->f0x0_64 = v44;
    v58->f0x8_64 = 0xffffffff00000000;
    v58->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v59 = ((uint64_t)v50->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v60 = ((struct s_140064f50_2 *)(*(ptr_u *)v59));
    *(ptr_u *)v59 = ((char *)((void *)v60)) + 24;
    v60->f0x0_64 = v45;
    v60->f0x8_64 = 0xffffffff00000000;
    v60->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v61 = ((uint64_t)v50->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v62 = ((struct s_140c8f740_41 *)(*(ptr_u *)v61));
    *(ptr_u *)v61 = ((char *)((void *)v62)) + 24;
    v62->f0x0_32 = v44;
    v62->f0x4_32 = (uint32_t)(v45 >> 32);
    v62->f0x8_64 = 0xffffffff00000000;
    v62->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    v63 = (uint64_t)v50->f0x12190_32 << 2;
    sub_144f54050(v50, *(uint32_u *)(g_149ab3be0 + v63), ((void *)(*(uint32_u *)(g_149ab3b80 + v63))), *(uint32_u *)(g_149ab3bb0 + v63));
    v9 = local_1c4;
    if (__builtin_expect(!!((*(uint32_u *)v50->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v50) != 0) {
            v64 = (void *)v50->f0x12198_64;
            while ((*(uint32_u *)v64 & 0xe000000) != 0x2000000) {
                sub_140037a50(v64, 0, 1);
            }
            sub_140056cb0(v50, __noarg, __noarg);
            v6 = local_1c0;
        }
    }
    sub_14517a220(v50);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v20 = local_1c6;
    v66 = (struct s_142a67310_69 *)v65->f0x12748_64;
    if (v66 != NULL) {
        v67 = v66->f0xa_8;
        if ((v67 & 0xf) != 0) {
            if (__builtin_expect(!!((v67 & 1) != 0), 0)) {
                v68 = v65->f0x12750_8;
                if (v65->f0x1236c_8 != v68) {
                    v65->f0x1236c_8 = v68;
                    v69 = v65->f0x12520_64;
                    if (__builtin_expect(!!(v65->f0x123ec_8 == v68), 0)) {
                        v70 = v69 & 0xfffffffffff7ffff;
                    } else {
                        v70 = v69 | 0x80000;
                    }
                    v65->f0x12520_64 = v70;
                }
            }
            if (__builtin_expect(!!((v67 & 2) != 0), 0)) {
                v71 = v65->f0x12752_16;
                if (v65->f0x1236e_16 != v71) {
                    v65->f0x1236e_16 = v71;
                    v72 = v65->f0x12520_64;
                    if (__builtin_expect(!!(v65->f0x123ee_16 == v71), 1)) {
                        v73 = v72 & 0xffffffffffefffff;
                    } else {
                        v73 = v72 | 0x100000;
                    }
                    v65->f0x12520_64 = v73;
                }
            }
            if ((v67 & 8) != 0) {
                v74 = v65->f0x12758_32;
                if (v65->f0x12368_32 != v74) {
                    v65->f0x12368_32 = v74;
                    v75 = v65->f0x12520_64;
                    if (v65->f0x123e8_32 == v74) {
                        v76 = v75 & 0xfffffffffdffffff;
                    } else {
                        v76 = v75 | 0x2000000;
                    }
                    v65->f0x12520_64 = v76;
                }
            }
            if ((v67 & 4) != 0) {
                v77 = v65->f0x12754_16;
                if (v65->f0x12378_16 != v77) {
                    v65->f0x12378_16 = v77;
                    v65->f0x12522_8 = v65->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v65->f0x12748_64 = 0;
L_b84:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    if (v78->f0x1236e_16 != v20) {
        v78->f0x1236e_16 = v20;
        v78->f0x12520_64 = ((uint32_t)(v78->f0x123ee_16 != v20) << 20) | (v78->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v78 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    }
    if (v78->f0x12368_32 != v9) {
        v78->f0x12368_32 = v9;
        v78->f0x12520_64 = ((uint32_t)(v78->f0x123e8_32 != v9) << 25) | (v78->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

void sub_142a67fa0(struct s_142a67fa0_0 *a1, struct s_142a67fa0_1 *a2, uint8_t a3)
{
    float v1, v2;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint64_t v4, v6;
    void *v5, *v7;

    a2->f0x1c_32 = a1->f0x80_32;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 64);
    a2->f0x50_32 = a1->f0x68_32;
    a2->f0x54_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a3 << 2) + 108);
    v1 = a1->f0x74_f32;
    v2 = f32_max_x86(1.1920929e-7f, a1->f0x78_f32) * 0.5f;
    v3 = v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - (v1 + v2)), 0, 32), insert128(0x34000000, as_u32(v2 + (1.0f - v1)), 0, 32), 0, 4, 2, 3);
    a2->f0x58_64 = (uint64_t)v_fcmp_uge32x4(v3, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3);
    v4 = a1->f0x60_64;
    a2->f0x60_64 = ((uint64_t)(uint32_t)v4 << 32) | (uint32_t)(v4 >> 32);
    a2->f0x68_32 = a1->f0x5c_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4792;
        v7 = *(ptr_u *)v6;
        v8 = *(uint128_t *)(((char *)(v7)) + 64);
        v9 = *(uint128_t *)(((char *)(v7)) + 80);
        v10 = *(uint128_t *)(((char *)(v7)) + 96);
        v11 = *(uint128_t *)(((char *)(v7)) + 112);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v7 = *(ptr_u *)v6;
        }
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v8 = *(uint128_t *)(((char *)(v7)) + 64);
        v9 = *(uint128_t *)(((char *)(v7)) + 80);
        v10 = *(uint128_t *)(((char *)(v7)) + 96);
        v11 = *(uint128_t *)(((char *)(v7)) + 112);
    }
    v12 = *(uint128_t *)(((char *)(v7)) + 128);
    v13 = *(uint128_t *)(((char *)(v7)) + 160);
    v14 = (uint32_t)v8;
    v15 = *(uint128_t *)(((char *)(v7)) + 144);
    v16 = *(uint128_t *)(((char *)(v7)) + 176);
    v17 = (uint32_t)v9;
    v18 = (uint32_t)v10;
    v19 = (uint32_t)v11;
    v20 = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    v21 = v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmul32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    v22 = v_shuffle32x4(v20, v21, 0, 2, 4, 6);
    v23 = v_shuffle32x4(v20, v21, 1, 3, 5, 7);
    v24 = v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmul32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0)))));
    v25 = v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 3, 3, 7, 7), v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmul32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0)))));
    v26 = v_shuffle32x4(v24, v25, 0, 2, 4, 6);
    v27 = v_shuffle32x4(v24, v25, 1, 3, 5, 7);
    v28 = v_shuffle32x4(v22, v26, 1, 3, 5, 7);
    v29 = v_shuffle32x4(v27, v23, 1, 3, 5, 7);
    v30 = v_shuffle32x4(v22, v26, 0, 2, 4, 6);
    v31 = v_shuffle32x4(v27, v23, 0, 2, 4, 6);
    v32 = v_fmul32x4(v28, v29);
    v33 = v_shuffle32x4(v32, v32, 1, 0, 7, 6);
    v34 = v_shuffle64x2(v33, v33, 1, 2);
    v35 = v_fmuladd32x4(v30, v34, v_fneg32x4(v_fmul32x4(v30, v33)));
    v36 = v_fneg32x4(v31);
    v37 = v_fmul32x4(v28, v31);
    v38 = v_shuffle64x2(v28, v28, 1, 2);
    v39 = v_shuffle32x4(v37, v37, 1, 0, 7, 6);
    v40 = v_fneg32x4(v29);
    v41 = v_shuffle64x2(v39, v39, 1, 2);
    v42 = v_fneg32x4(v30);
    v43 = v_fmuladd32x4(v42, v41, v_fmul32x4(v39, v30));
    v44 = v_fmul32x4(v_shuffle32x4(v23, v27, 2, 0, 6, 4), v_shuffle32x4(v27, v23, 3, 1, 7, 5));
    v45 = v_shuffle64x2(v44, v44, 1, 2);
    v46 = v_fmuladd32x4(v42, v45, v_fmul32x4(v44, v30));
    v47 = v_fmuladd32x4(v_fneg32x4(v45), v38, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v38), v44, v_fmuladd32x4(v41, v29, v_fmuladd32x4(v40, v39, v_fmuladd32x4(v36, v34, v_fmul32x4(v31, v33)))))));
    v48 = v_fmul32x4(v30, v31);
    v49 = v_shuffle32x4(v48, v48, 1, 0, 7, 6);
    v50 = v_shuffle64x2(v49, v49, 1, 2);
    v51 = v_fmul32x4(v30, v29);
    v52 = v_fmul32x4(v47, v30);
    v53 = v_shuffle32x4(v51, v51, 1, 0, 7, 6);
    v54 = v_shuffle64x2(v53, v53, 1, 2);
    v55 = v_fmul32x4(v_shuffle32x4(v22, v26, 2, 0, 6, 4), v_shuffle32x4(v26, v22, 3, 1, 7, 5));
    v56 = v_shuffle64x2(v55, v55, 1, 2);
    v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v52, v52, 2, 2, 6, 6)));
    v59 = rcpps(v58);
    v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59);
    *(uint128_t *)(((char *)((void *)a2)) + 208) = v_fmul32x4(v60, v_fmuladd32x4(v_fneg32x4(v56), v29, v_fneg32x4(v_fmuladd32x4(v40, v55, v_fmuladd32x4(v_fneg32x4(v54), v38, v_fmuladd32x4(v53, v38, v_fneg32x4(v_shuffle64x2(v35, v35, 1, 2))))))));
    *(uint128_t *)(((char *)((void *)a2)) + 192) = v_fmul32x4(v60, v47);
    *(uint128_t *)(((char *)((void *)a2)) + 240) = v_fmul32x4(v_fmuladd32x4(v31, v56, v_fneg32x4(v_fmuladd32x4(v55, v31, v_fmuladd32x4(v38, v50, v_fneg32x4(v_fmuladd32x4(v38, v49, v_shuffle64x2(v43, v43, 1, 2))))))), v60);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = v_fmul32x4(v_fmuladd32x4(v36, v54, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v53), v31, v_fmuladd32x4(v40, v50, v_fmuladd32x4(v49, v29, v_fneg32x4(v_shuffle64x2(v46, v46, 1, 2))))))), v60);
    return;
}

void sub_142a68390(struct s_142a68390_0 *a1, struct s_142a68390_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21,
        v22, v28, v29, v30, v31;
    int32_t v14;
    uint32_t v23;
    uint64_t v24, v27;
    float v25, v26;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x50_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v4 = a2->f0x4_32;
    v3 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rcpps(v2);
    v7 = a2->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fmax_x86_32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v3)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fcmp_olt32x4(v3, v_shuffle32x4(v5, v8, 0, 4, 1, 5));
    v11 = v_select32x4(v_fcmp_oeq32x4(v8, v5), 0xffffffff, v10);
    v12 = -(uint32_t)a1->f0x94_8;
    v13 = v_select32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11 ^ v_eq32x4(v10, v10), v11);
    v14 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(v13, v_shuffle32x4(v9, v9, 1, 1, 3, 3), v9)));
    if (__builtin_expect(!!(v14 >= 1), 1)) {
        v15 = rcpps(v9);
        v16 = v_fmul32x4(v_select32x4(v13, 0, u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        v17 = (uint32_t)v13;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v20 = v_select32x4(v18, v_shuffle32x4(v19, v19, 1, 0, 5, 4), v19);
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v22 = (uint64_t)v_fmul32x4(v_fmul32x4(v16, u128(0xbf000000bf000000, 0xbf000000bf000000)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v9));
        v23 = v14;
        do {
            v24 = *(uint64_u *)a3;
            v25 = a1->f0x54_f32;
            v26 = a1->f0x58_f32 - v25;
            v27 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)a3 = v27;
            v28 = *(uint128_t *)a4;
            v29 = v_lshr32x4(v28, 11) ^ v28;
            v30 = (v_shl32x4(v29, 13) ^ v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v31 = v_lshr32x4(v30, 20) ^ v30;
            *(uint128_t *)a4 = v31;
            local_d8 = v22;
            local_e8 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v_select32x4(v18, v_shuffle32x4(v21, v21, 1, 0, 5, 4), v21), v20), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_lshr32x4(v31, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v20), v_select32x4(v13, v3, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v3)));
            sub_142a68940(((struct s_14001b020_1 *)(&local_d8)), f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff), 1.1920929e-7f * v26, v25), &local_e8);
            v22 = v_fadd32x4(v22, (uint128_t)(uint64_t)v16);
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    return;
}

void sub_142a68610(void *a1)
{
    uint128_t v1, v12, v13, v14, v19, v20, v21;
    uint64_t v2, v3, v5, v6, v10, v16, v22, v24;
    struct s_142a68610_35 *v4, *v8;
    int32_t v7, v15;
    float v9, v18;
    struct s_142a68610_37 *v11;
    struct s_142a68610_39 *v17;
    struct s_142a68610_41 *v23;
    void *v25;

    v1 = *(uint128_t *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_149dd6f38;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if (v4->f0x12320_64 != v2) {
        v4->f0x12320_64 = v2;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    v5 = v4->f0x12190_32;
    v6 = v5 << 2;
    *(uint32_u *)(g_149ab3b80 + v6) = 1;
    *(uint32_u *)(g_149ab3be0 + v6) = 96;
    v4->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v5 << 3)) = ((uint64_u)(sub_14517a290(v4, 96, 24, g_149ab3bb0 + v6)));
    v7 = 0;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v9 = 0.19634955f * (float)v7;
        v10 = ((uint64_t)v8->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v11 = ((struct s_140064f50_2 *)(*(ptr_u *)v10));
        *(ptr_u *)v10 = ((char *)((void *)v11)) + 24;
        v11->f0x0_64 = 0;
        v11->f0x8_64 = 0xffffffff00000000;
        v11->f0x10_64 = 0x3f0000003f000000;
        v12 = cosf(v9);
        v13 = sinf(v9);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        }
        v14 = v_shuffle32x4(v12, v13, 0, 4, 2, 3);
        v15 = v7 + 1;
        v16 = ((uint64_t)v8->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v17 = ((struct s_140064f50_2 *)(*(ptr_u *)v16));
        *(ptr_u *)v16 = ((char *)((void *)v17)) + 24;
        v17->f0x0_64 = v_fmul32x4(v1, v14);
        v17->f0x8_64 = 0;
        v17->f0x10_64 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v14, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = 0.19634955f * (float)v15;
        v19 = cosf(v18);
        v20 = sinf(v18);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        }
        v21 = v_shuffle32x4(v19, v20, 0, 4, 2, 3);
        v22 = ((uint64_t)v8->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v23 = ((struct s_140064f50_2 *)(*(ptr_u *)v22));
        *(ptr_u *)v22 = ((char *)((void *)v23)) + 24;
        v23->f0x0_64 = v_fmul32x4(v1, v21);
        v23->f0x8_64 = 0;
        v23->f0x10_64 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v21, u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (v7 != 31) {
            v7 = v15;
        } else {
            break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v24 = (uint64_t)v8->f0x12190_32 << 2;
    sub_144f54050(v8, *(uint32_u *)(g_149ab3be0 + v24), ((void *)(*(uint32_u *)(g_149ab3b80 + v24))), *(uint32_u *)(g_149ab3bb0 + v24));
    if (__builtin_expect(!!((*(uint32_u *)v8->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_14517a220(v8); return;
    }
    if ((uint8_t)sub_144e88f60(v8) == 0) {
        sub_14517a220(v8); return;
    }
    v25 = (void *)v8->f0x12198_64;
    while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
        sub_140037a50(v25, 0, 1);
    }
    sub_140056cb0(v8, __noarg, __noarg);
    sub_14517a220(v8); return;
}

void sub_142a68940(struct s_142a68940_0 *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27, v30, v31, v33, v34, v39, v50, v60;
    uint64_t v26, v28, v32, v35, v37, v40, v42, v45, v49, v51, v53, v55, v59, v61, v63, v65, v69, v70,
        v72, v74, v76;
    struct s_142a68940_35 *v29, *v38;
    uint32_t v36, v44, v47, v48, v57, v58, v67, v68;
    struct s_142a68940_37 *v41;
    struct s_142a68940_39 *v43;
    struct s_142a68940_41 *v46;
    struct s_142a68940_43 *v52;
    struct s_142a68940_45 *v54;
    struct s_142a68940_47 *v56;
    struct s_142a68940_49 *v62;
    struct s_142a68940_51 *v64;
    struct s_142a68940_53 *v66;
    struct s_142a68940_55 *v71;
    struct s_142a68940_57 *v73;
    struct s_142a68940_59 *v75;
    void *v77;

    v1 = (uint128_t)as_u32(a2);
    v2 = *(uint128_t *)a3;
    v3 = (uint128_t)as_u32(a2 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = *(uint128_t *)a1;
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(0x3f800000, v16);
    v19 = v_fmul32x4(0x3f800000, v17);
    v20 = v_fmul32x4(v17, 0x3f80000000000000);
    v21 = v_fmul32x4(0x3f800000, v_shuffle32x4(v16, v16, 1, 0, 7, 7));
    v22 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v23 = v_fadd32x4(v19, v22);
    v24 = v_fadd32x4(v20, v21);
    v25 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.5f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)&g_149dd6f38;
    v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 6, 5), v_fsub32x4(v22, v19), 5, 1, -1, 3));
    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v29 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    if (v29->f0x12320_64 != v26) {
        v29->f0x12320_64 = v26;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x80;
    }
    v30 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3));
    v31 = v_fsub32x4(v15, v27);
    if (v29->f0x1237d_8 != 4) {
        v29->f0x1237d_8 = 4;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123fd_8 != 4) << 18) | (v29->f0x12520_64 & 0xfffffffffffbffff);
    }
    v32 = v29->f0x12190_32;
    v33 = v_fadd32x4(v27, v15);
    v34 = v_fsub32x4(v31, v30);
    v35 = v32 << 2;
    *(uint32_u *)(g_149ab3b80 + v35) = 1;
    *(uint32_u *)(g_149ab3be0 + v35) = 12;
    v29->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v32 << 3)) = ((uint64_u)(sub_14517a290(v29, 12, 24, g_149ab3bb0 + v35)));
    v36 = a1->f0x8_32;
    v37 = a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    v39 = v_fsub32x4(v33, v30);
    v40 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v41 = ((struct s_140fbc780_37 *)(*(ptr_u *)v40));
    *(ptr_u *)v40 = ((char *)((void *)v41)) + 24;
    v41->f0x0_64 = v37;
    v41->f0x8_32 = v36;
    v41->f0xc_32 = 0xffffffff;
    v41->f0x10_64 = 0x3f0000003f000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v42 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v43 = ((struct s_140fbc780_37 *)(*(ptr_u *)v42));
    *(ptr_u *)v42 = ((char *)((void *)v43)) + 24;
    v43->f0x0_64 = v34;
    v44 = v_shuffle64x2(v34, v34, 1, 2);
    v43->f0x8_32 = v44;
    v43->f0xc_32 = 0;
    v43->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v45 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v46 = ((struct s_140fbc780_37 *)(*(ptr_u *)v45));
    *(ptr_u *)v45 = ((char *)((void *)v46)) + 24;
    v46->f0x0_64 = v39;
    v47 = v_shuffle64x2(v39, v39, 1, 2);
    v46->f0x8_32 = v47;
    v46->f0xc_32 = 0;
    v46->f0x10_64 = 0x3f800000;
    v48 = a1->f0x8_32;
    v49 = a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v50 = v_fadd32x4(v33, v30);
    v51 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v52 = ((struct s_140fbc780_37 *)(*(ptr_u *)v51));
    *(ptr_u *)v51 = ((char *)((void *)v52)) + 24;
    v52->f0x0_64 = v49;
    v52->f0x8_32 = v48;
    v52->f0xc_32 = 0xffffffff;
    v52->f0x10_64 = 0x3f0000003f000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v53 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v54 = ((struct s_140fbc780_37 *)(*(ptr_u *)v53));
    *(ptr_u *)v53 = ((char *)((void *)v54)) + 24;
    v54->f0x0_64 = v39;
    v54->f0x8_32 = v47;
    v54->f0xc_32 = 0;
    v54->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v55 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v56 = ((struct s_140fbc780_37 *)(*(ptr_u *)v55));
    *(ptr_u *)v55 = ((char *)((void *)v56)) + 24;
    v56->f0x0_64 = v50;
    v57 = v_shuffle64x2(v50, v50, 1, 2);
    v56->f0x8_32 = v57;
    v56->f0xc_32 = 0;
    v56->f0x10_64 = 0x3f8000003f800000;
    v58 = a1->f0x8_32;
    v59 = a1->f0x0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v60 = v_fadd32x4(v31, v30);
    v61 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v62 = ((struct s_140fbc780_37 *)(*(ptr_u *)v61));
    *(ptr_u *)v61 = ((char *)((void *)v62)) + 24;
    v62->f0x0_64 = v59;
    v62->f0x8_32 = v58;
    v62->f0xc_32 = 0xffffffff;
    v62->f0x10_64 = 0x3f0000003f000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v63 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v64 = ((struct s_140fbc780_37 *)(*(ptr_u *)v63));
    *(ptr_u *)v63 = ((char *)((void *)v64)) + 24;
    v64->f0x0_64 = v50;
    v64->f0x8_32 = v57;
    v64->f0xc_32 = 0;
    v64->f0x10_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v65 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v66 = ((struct s_140fbc780_37 *)(*(ptr_u *)v65));
    *(ptr_u *)v65 = ((char *)((void *)v66)) + 24;
    v66->f0x0_64 = v60;
    v67 = v_shuffle64x2(v60, v60, 1, 2);
    v66->f0x8_32 = v67;
    v66->f0xc_32 = 0;
    v66->f0x10_64 = 0x3f80000000000000;
    v68 = a1->f0x8_32;
    v69 = a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v70 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v71 = ((struct s_140fbc780_37 *)(*(ptr_u *)v70));
    *(ptr_u *)v70 = ((char *)((void *)v71)) + 24;
    v71->f0x0_64 = v69;
    v71->f0x8_32 = v68;
    v71->f0xc_32 = 0xffffffff;
    v71->f0x10_64 = 0x3f0000003f000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v72 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v73 = ((struct s_140fbc780_37 *)(*(ptr_u *)v72));
    *(ptr_u *)v72 = ((char *)((void *)v73)) + 24;
    v73->f0x0_64 = v60;
    v73->f0x8_32 = v67;
    v73->f0xc_32 = 0;
    v73->f0x10_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v74 = ((uint64_t)v38->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v75 = ((struct s_140fbc780_37 *)(*(ptr_u *)v74));
    *(ptr_u *)v74 = ((char *)((void *)v75)) + 24;
    v75->f0x0_64 = v34;
    v75->f0x8_32 = v44;
    v75->f0xc_32 = 0;
    v75->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v28));
    }
    v76 = (uint64_t)v38->f0x12190_32 << 2;
    sub_144f54050(v38, *(uint32_u *)(g_149ab3be0 + v76), ((void *)(*(uint32_u *)(g_149ab3b80 + v76))), *(uint32_u *)(g_149ab3bb0 + v76));
    if (__builtin_expect(!!((*(uint32_u *)v38->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_14517a220(v38); return;
    }
    if ((uint8_t)sub_144e88f60(v38) == 0) {
        sub_14517a220(v38); return;
    }
    v77 = (void *)v38->f0x12198_64;
    while ((*(uint32_u *)v77 & 0xe000000) != 0x2000000) {
        sub_140037a50(v77, 0, 1);
    }
    sub_140056cb0(v38, __noarg, __noarg);
    sub_14517a220(v38); return;
}

void sub_142a69120(struct s_142a69120_0 *a1, void *a2, struct s_142a69120_2 *a3)
{
    struct s_142a69120_33 *v1;
    struct s_142a69120_34 *v2;
    uint32_t v3, v17, v18, v19, v25, v26, v28, v29;
    v256_t v4;
    uint128_t v5;
    uint16_t v6, v12, v22, v31;
    struct s_142a69120_36 *v7;
    struct s_142a69120_37 *v8, *v13, *v15, *v23, *v36, *v52;
    uint64_t v9, v10, v11, v14, v27, v30, v32, v33, v35, v37, v40, v42, v49;
    uint32_t v16, v24;
    struct s_142a69120_40 *v20;
    struct s_142a69120_41 *v21;
    struct s_142a69120_43 *v34;
    struct s_142a69120_45 *v38, *v39;
    void *v41, *v43, *v44, *v45, *v46, *v47, *v48, *v50, *v51;
    uint8_t v53;
    uint32_t local_94;
    uint16_t local_90;
    uint8_t local_8c[6];
    uint8_t local_84[84];

    v1 = (struct s_142a69120_33 *)a1->f0x7b8_64;
    v2 = (struct s_142a69120_34 *)v1->f0x8_64;
    v3 = *(uint32_u *)&g_14a9437ac;
    v4 = *(v256_u *)(((char *)((void *)a1)) + 2128);
    v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v2->f0x38_32, (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(v256_u *)local_84 = *(v256_u *)(((char *)((void *)a1)) + 2096);
    *(v256_u *)&local_84[32] = v4;
    *(uint128_u *)&local_84[64] = insert128(*(uint128_t *)a2, (uint64_t)v5, 64, 64);
    *(uint32_u *)&local_84[80] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_140032520_39 *)(*(ptr_u *)(a1->f0x7b8_64 + 8)));
    }
    v6 = *(uint16_u *)&g_14745723e;
    v7 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v6 != 0) {
        v8 = (struct s_142a69120_37 *)v7->f0x12a8_64;
        v9 = v2->f0x28_64;
        v10 = (uint32_t)v6 >> 2;
        v11 = (uint64_t)v8 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v8, v6, 0);
            *(uint16_u *)(((char *)((void *)v8)) + (v10 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_14745725c;
    if (v12 != 0) {
        v13 = (struct s_142a69120_37 *)v7->f0x12a8_64;
        v14 = (uint32_t)v12 >> 2;
        sub_144da8e20(v13, v12, sub_144e3d460(v13, v12, local_84, 84));
        *(uint16_u *)(((char *)((void *)v13)) + (v14 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_142a69120_37 *)v7->f0x12a8_64;
    v16 = a3->f0x50_32;
    if (v16 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v16) & 0x7ffffff0) != 0) {
        v17 = (uint32_t)sub_144f244b0((uint8_t)a3->f0x54_32, (uint32_t)(v16 + 1) & 0xf);
        v18 = atomic_cas32((uint64_t)&a3->f0x50_32, (uint32_t)v16, v17);
        v19 = v17;
    } else {
        v19 = v16;
    }
    v20 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)a3->f0x54_32, v19 & 0xf) << 3) + 88)));
    local_94 = v20->f0x12_32;
    local_90 = v20->f0x16_16;
    v21 = (struct s_142a69120_41 *)v20->f0x8_64;
    if (v21 != NULL && (uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v15->f0x121a4_8 = 1;
        v22 = local_90;
        *(uint32_u *)local_8c = local_94;
        *(uint16_u *)&local_8c[4] = v22;
        sub_144dbce00(v15, 1, v21, ((struct s_140037f30_1 *)(local_8c)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (struct s_142a69120_37 *)v7->f0x12a8_64;
    v24 = a3->f0x50_32;
    if (v24 < 0) {
        v25 = a3->f0x54_32;
        if ((((*(uint32_u *)&g_14a9437ac << 4) ^ v24) & 0x7ffffff0) == 0) {
            v26 = v24;
            v27 = v25;
        } else {
            v28 = (uint32_t)sub_144f244b0((uint8_t)v25, (uint32_t)(v24 + 1) & 0xf);
            v29 = atomic_cas32((uint64_t)&a3->f0x50_32, (uint32_t)v24, v28);
            v26 = v28;
            v27 = v25;
        }
    } else {
        v26 = v24;
        v27 = a3->f0x54_32;
    }
    v30 = sub_144f244b0(v27, v26 & 0xf);
    v31 = *(uint16_u *)&g_147457246;
    if (v31 != 0) {
        v32 = *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v30 << 3) + 88);
        v33 = (uint64_t)v23 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v33 != v32) {
            *(uint64_u *)v33 = v32;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    v34 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147457208));
    v35 = *(uint8_t *)&g_147457270;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = (struct s_142a69120_37 *)v7->f0x12a8_64;
    v37 = v34->f0xc70_64 + (uint64_t)((*(uint32_u *)(v34->f0xc68_64 + (v35 << 2)) >> 15) & 0x1ff) * 24;
    v36->f0x12298_64 = v37;
    v38 = ((struct s_140004430_0 *)(*(ptr_u *)(v34->f0xc60_64 + ((uint64_t)*(uint8_t *)(v37 + 5) << 3))));
    v39 = (struct s_142a69120_45 *)v36->f0x10_64;
    if (v39 != v38) {
        if (v38 == NULL || v39 == NULL) {
            v40 = 0x700002f0ff;
        } else {
            v41 = (void *)v39->f0xe8_64;
            if (v41 == NULL) {
                v42 = 4113;
            } else {
                v43 = (void *)v38->f0xe8_64;
                if (v43 == NULL) {
                    v42 = 4113;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                    v42 = 4113;
                } else if (v38->f0x108_8 != v39->f0x108_8) {
                    v42 = 4113;
                } else {
                    v42 = 0;
                }
            }
            v44 = (void *)v39->f0xf0_64;
            if (v44 == NULL) {
                v42 = v42 | 0x2022;
            } else {
                v45 = (void *)v38->f0xf0_64;
                if (v45 == NULL) {
                    v42 = v42 | 0x2022;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                    v42 = v42 | 0x2022;
                } else if (v38->f0x109_8 != v39->f0x109_8) {
                    v42 = v42 | 0x2022;
                }
            }
            v46 = (void *)v39->f0xf8_64;
            if (v46 == NULL) {
                v42 = v42 | 0x4044;
            } else {
                v47 = (void *)v38->f0xf8_64;
                if (v47 == NULL) {
                    v42 = v42 | 0x4044;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v47) {
                    v42 = v42 | 0x4044;
                } else if (v38->f0x10a_8 != v39->f0x10a_8) {
                    v42 = v42 | 0x4044;
                }
            }
            v48 = (void *)v39->f0x100_64;
            if (v48 == NULL) {
                v49 = v42 | 0x8088;
                v40 = v49 | 0x20000;
            } else {
                v50 = (void *)v38->f0x100_64;
                if (v50 == NULL) {
                    v42 = v42 | 0x8088;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                    v42 = v42 | 0x8088;
                } else if (v38->f0x10b_8 != v39->f0x10b_8) {
                    v42 = v42 | 0x8088;
                }
                v40 = v42 | 0x20000;
            }
        }
        v36->f0x10_64 = (uint64_t)v38;
        v36->f0x20_64 = v36->f0x20_64 | v40;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = (struct s_142a69120_37 *)v7->f0x12a8_64;
    }
    v36->f0x121a4_8 = 1;
    sub_140056a20(v36, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v36->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v36) != 0) {
            v51 = (void *)v36->f0x12198_64;
            while ((*(uint32_u *)v51 & 0xe000000) != 0x2000000) {
                sub_140037a50(v51, 0, 1);
            }
            sub_140056cb0(v36, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v52 = (struct s_142a69120_37 *)v7->f0x12a8_64;
        v53 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v52->f0x12748_64 = 0;
        if (v53 == 0) {
            sub_1455db994();
            v52 = (struct s_142a69120_37 *)v7->f0x12a8_64;
        }
    } else {
        v52 = (struct s_142a69120_37 *)v7->f0x12a8_64;
        v52->f0x12748_64 = 0;
    }
    sub_1453f1950(a3, v52);
    return;
}

void sub_142a696e0(struct s_142a696e0_0 *a1)
{
    uint128_t v1, v7;
    struct s_142a696e0_35 *v2;
    struct s_142a696e0_36 *v3;
    struct s_142a696e0_37 *v4;
    struct s_142a696e0_38 *v5;
    struct s_142a69120_2 *v6;
    uint8_t local_50[6];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)(a1->f0x758_64 + 0x19a48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (struct s_142a696e0_35 *)a1->f0x7b8_64;
    v3 = (struct s_142a696e0_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint16_u *)&local_50[4] = v2->f0x1c_16;
        v5 = (struct s_142a696e0_38 *)v4->f0x12a8_64;
        *(uint32_u *)local_50 = v2->f0x18_32;
        v5->f0x121a4_8 = 1;
        sub_144dbce00(v5, 0, v3, ((struct s_140037f30_1 *)(local_50)), 259);
    }
    v6 = (struct s_142a69120_2 *)a1->f0x820_64;
    local_48 = v1;
    sub_142a69120(a1, &local_48, v6);
    sub_145cdf0d0(&local_38, ((struct s_145cdf0d0_1 *)(a1->f0x820_64)));
    v7 = local_38;
    a1->f0x880_64 = v7;
    a1->f0x888_32 = (uint32_t)(v7 >> 64);
    sub_142a6a280(((void *)(a1->f0x758_64)), &local_38);
    a1->f0x8b8_8 = 1;
    return;
}

void sub_142a697e0(struct s_142a697e0_0 *a1)
{
    struct s_142a697e0_33 *v1;
    void *v2, *v3, *v9, *v15, *v19, *v71;
    uint64_t v4, v6, v16, v18, v52, v69;
    uint8_t v5, v8, v72;
    struct s_142a697e0_36 *v7;
    uint16_t v10, v11, v12, v13, v68, v75, v76;
    uint32_t v14, v20, v21, v53;
    float v17, v25;
    uint128_t v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67;
    struct s_142a697e0_40 *v54;
    struct s_140006b10_0 *v70;
    struct s_142a697e0_43 *v73;
    struct s_142a697e0_45 *v74;
    uint8_t local_221;
    uint64_t local_220;
    uint16_t local_214;
    uint16_t local_212;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[224];
    uint8_t local_128[64];

    if (a1->f0x19ad4_32 == 0) {
        return;
    }
    v1 = ((struct s_140613120_0 *)(*(ptr_u *)&g_147bc7ea0));
    *(v256_u *)&local_208[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    v2 = *(ptr_u *)&g_147c32790;
    v3 = *(ptr_u *)v2;
    local_210 = a1->f0x19a80_32;
    v4 = VTCALL(v3, 6)(v2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = ((struct s_142a697e0_36 *)(*(ptr_u *)v6));
    v8 = v7->f0x1236c_8;
    local_221 = v8;
    if (v8 != v5) {
        v7->f0x1236c_8 = v5;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ec_8 != v5) << 19) | (v7->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    local_220 = v6;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_142a697e0_36 *)(*(ptr_u *)local_220));
    }
    v10 = v7->f0x12378_16;
    v11 = *(uint16_u *)&g_14745727e;
    local_212 = v10;
    if (v10 != v11) {
        v7->f0x12378_16 = v11;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_142a697e0_36 *)(*(ptr_u *)local_220));
    }
    v12 = v7->f0x1236e_16;
    v13 = *(uint16_u *)&g_149188c68;
    local_214 = v12;
    if (v12 != v13) {
        v7->f0x1236e_16 = v13;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v13) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_142a697e0_36 *)(*(ptr_u *)local_220));
    }
    v7->f0x12741_16 = 512;
    v14 = a1->f0x19ad4_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x19ad8_64;
        v16 = (uint64_t)v14 << 6;
        v17 = as_f32(local_210) + -1.0f;
        *(uint64_u *)&local_208[208] = 0x3f0000003f000000;
        *(uint64_u *)&local_208[216] = 0x3f0000003f000000;
        *(uint64_u *)&local_208[192] = 0x100000001;
        *(uint64_u *)&local_208[200] = 0x100000001;
        local_20c = as_u32(v17);
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            v20 = *(uint32_u *)(((char *)(v19)) + 56);
            if ((uint8_t)v4 == 0) {
                v21 = v20;
            } else {
                if (v20 != 3) goto continue_b26;
                v21 = 3;
            }
            v22 = *(uint64_u *)(((char *)(v19)) + 32);
            v23 = (uint128_t)as_u32(as_f32(local_210) * *(float_u *)(((char *)(v19)) + 40));
            v24 = v_shuffle32x4(v_shuffle32x4(v22, v23, 0, 1, 4, 3), v22, 0, 1, 2, 4);
            v25 = *(float_u *)(((char *)(v19)) + 52);
            v26 = (uint128_t)as_u32(v25 * -0.01111111f);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = (uint128_t)as_u32(v25 * -0.017453292f);
            v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_208[208]));
            v30 = v_sitof32x4(v29);
            v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
            v35 = v29 & *(uint128_u *)&local_208[192];
            v36 = v_select32x4(v_eq32x4(v35, 0), v34, v33);
            v37 = v_select32x4(v_sub32x4(0, v35), v34, v33);
            v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
            v39 = v_select32x4(v_eq32x4(v_sub32x4(v29, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
            v40 = v_fmul32x4(0x3f800000, v38);
            v41 = v_fmul32x4(0x3f800000, v39);
            v42 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
            v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
            v44 = v_fadd32x4(v40, v43);
            v45 = v_fmul32x4(v38, 0x3f80000000000000);
            v46 = v_fmul32x4(v38, u128(0x3f800000, 0x0));
            v47 = v_fmul32x4(0x3f800000, v42);
            v48 = v_fmul32x4(0, v42);
            v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v50 = (uint32_t)v_fadd32x4(v45, v47);
            v51 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v24));
            v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v53 = local_20c;
            *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v24), v23, 0, 1, 4, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
            *(uint128_t *)local_128 = v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 6, 5), v_fsub32x4(v43, v40), 5, 1, -1, 3);
            *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fsub32x4(v47, v45), 5, 1, -1, -1);
            *(uint128_t *)&local_128[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v48, v46), v_fadd32x4(v46, v48), 0, 4, 1, 5), 0x3f800000, 2, 1, 4, 7), 0, 0, 1, 2, 7);
            *(uint32_u *)&local_128[28] = 0;
            *(uint32_u *)&local_128[44] = v53;
            if (v21 != 2) goto continue_b26;
            v54 = (struct s_142a697e0_40 *)sub_142a6a250(((void *)(v1->f0x50_64)), v1->f0x58_16, *(uint32_u *)(((char *)(v19)) + 48));
            v55 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0x0_64))));
            *(uint64_u *)local_208 = v55;
            *(uint32_u *)&local_208[8] = (uint32_t)(v55 >> 64);
            *(float_u *)&local_208[12] = as_f32((uint32_t)v_shuffle32x4(v55, v55, 3, 3, 7, 7)) * 0.5f;
            v56 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0x4_64))));
            *(uint64_u *)&local_208[16] = v56;
            *(uint32_u *)&local_208[24] = (uint32_t)(v56 >> 64);
            *(float_u *)&local_208[28] = as_f32((uint32_t)v_shuffle32x4(v56, v56, 3, 3, 7, 7)) * 0.5f;
            v57 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0x8_64))));
            *(uint64_u *)&local_208[32] = v57;
            *(uint32_u *)&local_208[40] = (uint32_t)(v57 >> 64);
            *(float_u *)&local_208[44] = as_f32((uint32_t)v_shuffle32x4(v57, v57, 3, 3, 7, 7)) * 0.5f;
            v58 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0xc_64))));
            *(uint64_u *)&local_208[48] = v58;
            *(uint32_u *)&local_208[56] = (uint32_t)(v58 >> 64);
            *(float_u *)&local_208[60] = as_f32((uint32_t)v_shuffle32x4(v58, v58, 3, 3, 7, 7)) * 0.5f;
            v59 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0x10_64))));
            *(uint64_u *)&local_208[64] = v59;
            *(uint32_u *)&local_208[72] = (uint32_t)(v59 >> 64);
            *(float_u *)&local_208[76] = as_f32((uint32_t)v_shuffle32x4(v59, v59, 3, 3, 7, 7)) * 0.5f;
            v60 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0x14_64))));
            *(uint64_u *)&local_208[80] = v60;
            *(uint32_u *)&local_208[88] = (uint32_t)(v60 >> 64);
            *(float_u *)&local_208[92] = as_f32((uint32_t)v_shuffle32x4(v60, v60, 3, 3, 7, 7)) * 0.5f;
            v61 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0x18_64))));
            *(uint64_u *)&local_208[96] = v61;
            *(uint32_u *)&local_208[104] = (uint32_t)(v61 >> 64);
            *(float_u *)&local_208[108] = as_f32((uint32_t)v_shuffle32x4(v61, v61, 3, 3, 7, 7)) * 0.5f;
            v62 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v54->f0x1c_64))));
            *(uint64_u *)&local_208[112] = v62;
            *(uint32_u *)&local_208[120] = (uint32_t)(v62 >> 64);
            *(float_u *)&local_208[124] = as_f32((uint32_t)v_shuffle32x4(v62, v62, 3, 3, 7, 7)) * 0.5f;
            v63 = *(uint128_u *)(((char *)((void *)v54)) + 32);
            v64 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)v63)));
            *(uint64_u *)&local_208[128] = v64;
            *(uint32_u *)&local_208[136] = (uint32_t)(v64 >> 64);
            *(float_u *)&local_208[140] = as_f32((uint32_t)v_shuffle32x4(v64, v64, 3, 3, 7, 7)) * 0.5f;
            v65 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(v63, u128(0x8080800780808006, 0x8080800580808004))));
            *(uint64_u *)&local_208[144] = v65;
            *(uint32_u *)&local_208[152] = (uint32_t)(v65 >> 64);
            *(float_u *)&local_208[156] = as_f32((uint32_t)v_shuffle32x4(v65, v65, 3, 3, 7, 7)) * 0.5f;
            v66 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(v63, u128(0x8080800b8080800a, 0x8080800980808008))));
            v67 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(v63, u128(0x8080800f8080800e, 0x8080800d8080800c))));
            *(uint64_u *)&local_208[160] = v66;
            *(uint32_u *)&local_208[168] = (uint32_t)(v66 >> 64);
            *(float_u *)&local_208[172] = as_f32((uint32_t)v_shuffle32x4(v66, v66, 3, 3, 7, 7)) * 0.5f;
            *(uint64_u *)&local_208[176] = v67;
            *(uint32_u *)&local_208[184] = (uint32_t)(v67 >> 64);
            *(float_u *)&local_208[188] = as_f32((uint32_t)v_shuffle32x4(v67, v67, 3, 3, 7, 7)) * 0.5f;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v68 = *(uint16_u *)&g_147457256;
            if (__builtin_expect(!!(v68 != 0), 0)) {
                v69 = (uint32_t)v68 >> 2;
                v70 = ((struct s_140004430_0 *)(*(ptr_u *)local_220));
                sub_144da8e20(v70, v68, sub_144e3d460(v70, v68, local_208, 192));
                *(uint16_u *)(((char *)((void *)v70)) + (v69 << 1) + 0x70c0) = 0;
            }
            v71 = *(ptr_u *)v19;
            if (__builtin_expect(!!(v71 != NULL), 0)) {
                VCALL(v71, 2)(v71, local_128, local_128, 0xffffffff, 0, 0, 0);
            }
        continue_b26:
            v18 = v18 + 64;
        } while (v16 != v18);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = local_221;
    v73 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v73->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_128 = 0x3f800000;
        *(uint64_u *)&local_128[8] = 0;
        *(uint64_u *)&local_128[24] = 0;
        *(uint64_u *)&local_128[16] = 0x3f80000000000000;
        *(uint64_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[40] = 0x3f800000;
        *(uint128_t *)&local_128[48] = 0;
        sub_144e3d5c0(v73, local_128, 0);
    }
    v73->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = ((struct s_1406eea00_36 *)(*(ptr_u *)local_220));
    if (v74->f0x1236c_8 != v72) {
        v74->f0x1236c_8 = v72;
        v74->f0x12520_64 = ((uint32_t)(v74->f0x123ec_8 != v72) << 19) | (v74->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v74 = ((struct s_1406eea00_36 *)(*(ptr_u *)local_220));
    }
    v75 = local_212;
    if (v74->f0x12378_16 != v75) {
        v74->f0x12378_16 = v75;
        v74->f0x12522_8 = v74->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v74 = ((struct s_1406eea00_36 *)(*(ptr_u *)local_220));
    }
    v76 = local_214;
    if (v74->f0x1236e_16 != v76) {
        v74->f0x1236e_16 = v76;
        v74->f0x12520_64 = ((uint32_t)(v74->f0x123ee_16 != v76) << 20) | (v74->f0x12520_64 & 0xffffffffffefffff);
    }
    return;
}

void *sub_142a6a250(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return ((char *)(a1)) + 4;
    }
    v1 = (uint64_t)a2 * 52;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a1)) + v2;
        if (*(uint32_u *)v3 == a3) break;
        v2 = v2 + 52;
        if (v1 == v2) {
            return ((char *)(a1)) + 4;
        }
    }
    a1 = v3;
    return ((char *)(a1)) + 4;
}

void sub_142a6a280(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 0x19a60) = *(uint128_t *)a2;
    return;
}

void sub_142a6a290(struct s_142a6a290_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v25, v28, v29, v30, v37, v38, v44, v54, v55, v66;
    struct s_142a6a290_33 *v2;
    struct s_142a6a290_34 *v3;
    void *v4, *v9, *v26, *v27, *v34, *v36, *v43, *v45, *v53;
    uint64_t v5, v8, v23, v31, v32, v33, v40, v41, v42, v46, v47, v48, v49, v52, v61, v62, v64, v65, v67,
        v68;
    uint8_t v6, v16, v21, v35, v59, v60;
    struct s_142a6a290_37 *v7;
    struct s_142a6a290_40 *v10, *v11, *v12;
    uint16_t v13, v14, v15, v17, v18, v19, v22, v63, v69, v70, v71;
    struct s_1454793f0_0 *v20;
    struct s_140006b10_0 *v24;
    struct s_142a6a290_48 *v39, *v57;
    struct s_142a6a290_56 *v50;
    struct s_142a6a290_55 *v51;
    bool v56;
    struct s_142a6a290_49 *v58;
    uint64_t local_98;
    uint16_t local_90;
    uint16_t local_8e;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    local_80 = (uint64_t)a2;
    v1 = a1->f0x128_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142a6a290_33 *)(*(ptr_u *)(a1->f0x120_64 + ((0x36548962 % (uint64_t)v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != 0x36548962) goto continue_142a6a2e7;
        v3 = (struct s_142a6a290_34 *)v2->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4776;
            v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v7 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
            local_98 = v5;
            v7->f0x1237c_8 = 0;
            if (v6 == 0) {
                sub_1455db994();
                v7 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
            }
        } else {
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
            local_98 = v8;
            v7->f0x1237c_8 = 0;
        }
        sub_144fc6a50(v7, 1, &local_80, 1);
        sub_144fc69b0(v7, 0, 1, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = (void *)local_98;
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        v10->f0x1237c_8 = 1;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x40;
        v10->f0x121a4_8 = 1;
        sub_1450a5e80(v10, 0, 0, 0, 255);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        v11->f0x121a4_8 = 1;
        sub_14011f830(v11, 255, ((struct s_14007c4d0_32 *)(&g_146622610)), 0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        v13 = v12->f0x1236e_16;
        v14 = *(uint16_u *)&g_149dd6f40;
        local_8e = v13;
        if (v13 != v14) {
            v12->f0x1236e_16 = v14;
            v12->f0x12520_64 = ((uint32_t)(v12->f0x123ee_16 != v14) << 20) | (v12->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = ((struct s_140004430_0 *)(*(ptr_u *)local_98));
            v15 = v12->f0x12378_16;
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_90 = v15;
            if (v16 == 0) {
                sub_1455db994();
                v12 = ((struct s_140004430_0 *)(*(ptr_u *)local_98));
                v17 = v12->f0x12378_16;
            } else {
                v17 = v15;
            }
        } else {
            v18 = v12->f0x12378_16;
            local_90 = v18;
            v17 = v18;
        }
        v19 = *(uint16_u *)&g_149ab399a;
        if (v17 != v19) {
            v12->f0x12378_16 = v19;
            v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
        }
        v20 = (struct s_1454793f0_0 *)a1->f0x28_64;
        v21 = a1->f0x3a_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = ((struct s_140004430_0 *)(*(ptr_u *)local_98));
        }
        sub_1454793f0(v20, v12, v21, 1);
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)&local_78[16] = *(uint128_u *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = a1->f0x72_16;
        if (v22 != 0) {
            v23 = (uint32_t)v22 >> 2;
            v24 = ((struct s_140004430_0 *)(*(ptr_u *)local_98));
            sub_144da8e20(v24, v22, sub_144e3d460(v24, v22, local_78, 32));
            *(uint16_u *)(((char *)((void *)v24)) + (v23 << 1) + 0x70c0) = 0;
        }
        v25 = v3->f0x88_32;
        v26 = (void *)v3->f0x90_64;
        v27 = (void *)local_98;
        v28 = v25 << 4;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v29 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 1040 + (v29 & 0xf)))) break;
                v30 = v29 + 1;
                if (v28 == v30) {
                    v29 = v28;
                    break;
                }
                v29 = v30;
            }
        }
        v31 = (uint64_t)(v25 & 0xfffffff) * 1040;
        local_88 = v31;
        v32 = (uint64_t)(v29 >> 4) * 1040 + ((v29 & 0xf) << 6);
        if (v32 != v31) {
            local_88 = local_88 + 16;
            v33 = v32 + 16;
            do {
                v34 = ((char *)(v26)) + v33;
                v35 = *(uint8_t *)(((char *)(v34)) + 12);
                local_8c = v29;
                v36 = ((char *)(v34)) + 36;
                v37 = *(uint32_u *)v36;
                v38 = v35 == 1 ? (uint32_t)255 : 26;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = (void *)local_98;
                }
                v39 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
                v40 = *(uint64_u *)&g_149dd6f38;
                if (v39->f0x12320_64 != v40) {
                    v39->f0x12320_64 = v40;
                    v39->f0x12522_8 = v39->f0x12522_8 | 0x80;
                }
                if (v39->f0x1237d_8 != 4) {
                    v39->f0x1237d_8 = 4;
                    v39->f0x12520_64 = ((uint32_t)(v39->f0x123fd_8 != 4) << 18) | (v39->f0x12520_64 & 0xfffffffffffbffff);
                }
                v41 = v39->f0x12190_32;
                v42 = v41 << 2;
                *(uint32_u *)(g_149ab3b80 + v42) = 1;
                *(uint32_u *)(g_149ab3be0 + v42) = v37;
                v39->f0x12530_32 = 1;
                *(uint64_u *)(g_149ab3c10 + (v41 << 3)) = ((uint64_u)(sub_14517a290(v39, v37, 24, g_149ab3bb0 + v42)));
                v43 = (void *)local_98;
                v44 = *(uint32_u *)v36;
                if (v44 != 0) {
                    v45 = *(ptr_u *)(((char *)(v34)) + 40);
                    v46 = (uint64_t)v44 << 1;
                    v47 = 0;
                    do {
                        v48 = *(uint64_u *)(*(uint64_u *)(((char *)(v34)) + 56) + ((uint64_t)*(uint16_u *)(((char *)(v45)) + v47) << 3));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v43 = (void *)local_98;
                        }
                        v47 = v47 + 2;
                        v49 = ((uint64_t)*(uint32_u *)(*(uint64_u *)v43 + 0x12190) << 3) + (uint64_t)g_149ab3c10;
                        v50 = ((struct s_140fbc780_37 *)(*(ptr_u *)v49));
                        *(ptr_u *)v49 = ((char *)((void *)v50)) + 24;
                        v50->f0x0_64 = v48;
                        v50->f0x8_32 = 0x3f800000;
                        v50->f0xc_32 = v38;
                        v50->f0x10_64 = 0;
                    } while (v46 != v47);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v43 = (void *)local_98;
                }
                v51 = ((struct s_140004430_0 *)(*(ptr_u *)v43));
                v52 = (uint64_t)v51->f0x12190_32 << 2;
                sub_144f54050(v51, *(uint32_u *)(g_149ab3be0 + v52), ((void *)(*(uint32_u *)(g_149ab3b80 + v52))), *(uint32_u *)(g_149ab3bb0 + v52));
                if (__builtin_expect(!!((*(uint32_u *)v51->f0x12198_64 & 0xc000000) == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v51) != 0), 0)) {
                        v53 = (void *)v51->f0x12198_64;
                        while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v53, 0, 1);
                        }
                        sub_140056cb0(v51, __noarg, __noarg);
                    }
                }
                sub_14517a220(v51);
                v54 = local_8c;
                v27 = (void *)local_98;
                if (__builtin_expect(!!(v54 == v28), 0)) {
                    v55 = v28;
                    goto continue_b83;
                }
                v55 = v54 + 1;
                for (;;) {
                    v56 = v55 == v28;
                    if (v55 >= v28) {
                        if (v56) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v55 >> 4) * 1040 + (v55 & 0xf)))) goto continue_b83;
                    v55 = v55 + 1;
                }
                v55 = v28;
            continue_b83:
                v33 = (uint64_t)(v55 >> 4) * 1040 + ((v55 & 0xf) << 6) + 16;
                v29 = v55;
            } while (v33 != local_88);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = (void *)local_98;
        }
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
        v58 = (struct s_142a6a290_49 *)v57->f0x12748_64;
        if (v58 != NULL) {
            v59 = v58->f0xa_8;
            if ((v59 & 0xf) != 0) {
                if (__builtin_expect(!!((v59 & 1) != 0), 0)) {
                    v60 = v57->f0x12750_8;
                    if (v57->f0x1236c_8 != v60) {
                        v57->f0x1236c_8 = v60;
                        v61 = v57->f0x12520_64;
                        if (__builtin_expect(!!(v57->f0x123ec_8 == v60), 0)) {
                            v62 = v61 & 0xfffffffffff7ffff;
                        } else {
                            v62 = v61 | 0x80000;
                        }
                        v57->f0x12520_64 = v62;
                    }
                }
                if ((v59 & 2) != 0) {
                    v63 = v57->f0x12752_16;
                    if (v57->f0x1236e_16 != v63) {
                        v57->f0x1236e_16 = v63;
                        v64 = v57->f0x12520_64;
                        if (v57->f0x123ee_16 == v63) {
                            v65 = v64 & 0xffffffffffefffff;
                        } else {
                            v65 = v64 | 0x100000;
                        }
                        v57->f0x12520_64 = v65;
                    }
                }
                if ((v59 & 8) != 0) {
                    v66 = v57->f0x12758_32;
                    if (v57->f0x12368_32 != v66) {
                        v57->f0x12368_32 = v66;
                        v67 = v57->f0x12520_64;
                        if (__builtin_expect(!!(v57->f0x123e8_32 == v66), 0)) {
                            v68 = v67 & 0xfffffffffdffffff;
                        } else {
                            v68 = v67 | 0x2000000;
                        }
                        v57->f0x12520_64 = v68;
                    }
                }
                if ((v59 & 4) != 0) {
                    v69 = v57->f0x12754_16;
                    if (v57->f0x12378_16 != v69) {
                        v57->f0x12378_16 = v69;
                        v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v57->f0x12748_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = (void *)local_98;
            v57 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
        }
        v70 = local_90;
        if (v57->f0x12378_16 != v70) {
            v57->f0x12378_16 = v70;
            v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = (void *)local_98;
            v57 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
        }
        v71 = local_8e;
        if (v57->f0x1236e_16 != v71) {
            v57->f0x1236e_16 = v71;
            v57->f0x12520_64 = ((uint32_t)(v57->f0x123ee_16 != v71) << 20) | (v57->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v57 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
        }
        v57->f0x1237c_8 = 0;
        return;
    continue_142a6a2e7:
        v2 = (struct s_142a6a290_33 *)v2->f0x10_64;
    }
    return;
}

void sub_142a6ab70(struct s_142a6ab70_0 *a1)
{
    struct s_1454793f0_0 *v1;
    uint8_t v2, v12, v13;
    void *v3;
    uint64_t v4, v6, v8, v9, v14, v15, v17, v18, v20, v21;
    uint16_t v5, v16, v22;
    struct s_142a6ab70_35 *v7, *v10;
    struct s_142a6ab70_38 *v11;
    uint32_t v19;
    uint8_t local_38[16];

    v1 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v2 = *(uint8_t *)&g_14745726f;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1454793f0(v1, ((struct s_140004430_0 *)(*(uint64_u *)v4)), v2, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_14745722a;
    if (v5 != 0) {
        v6 = a1->f0x28_64;
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v8 = (uint32_t)v5 >> 2;
        v9 = (uint64_t)v7 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v7, v5, 0);
            *(uint16_u *)(((char *)((void *)v7)) + (v8 << 1) + 0x6200) = 0;
        }
    }
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_38)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(0xffffffff, ((struct s_140007b80_0 *)(local_38)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v11 = (struct s_142a6ab70_38 *)v10->f0x12748_64;
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        v10->f0x12748_64 = 0;
        return;
    }
    v12 = v11->f0xa_8;
    if ((v12 & 0xf) == 0) {
        v10->f0x12748_64 = 0;
        return;
    }
    if (__builtin_expect(!!((v12 & 1) != 0), 0)) {
        v13 = v10->f0x12750_8;
        if (v10->f0x1236c_8 != v13) {
            v10->f0x1236c_8 = v13;
            v14 = v10->f0x12520_64;
            if (__builtin_expect(!!(v10->f0x123ec_8 == v13), 0)) {
                v15 = v14 & 0xfffffffffff7ffff;
            } else {
                v15 = v14 | 0x80000;
            }
            v10->f0x12520_64 = v15;
        }
    }
    if ((v12 & 2) != 0) {
        v16 = v10->f0x12752_16;
        if (v10->f0x1236e_16 != v16) {
            v10->f0x1236e_16 = v16;
            v17 = v10->f0x12520_64;
            if (__builtin_expect(!!(v10->f0x123ee_16 == v16), 0)) {
                v18 = v17 & 0xffffffffffefffff;
            } else {
                v18 = v17 | 0x100000;
            }
            v10->f0x12520_64 = v18;
        }
    }
    if (__builtin_expect(!!((v12 & 8) != 0), 1)) {
        v19 = v10->f0x12758_32;
        if (v10->f0x12368_32 != v19) {
            v10->f0x12368_32 = v19;
            v20 = v10->f0x12520_64;
            if (__builtin_expect(!!(v10->f0x123e8_32 == v19), 0)) {
                v21 = v20 & 0xfffffffffdffffff;
            } else {
                v21 = v20 | 0x2000000;
            }
            v10->f0x12520_64 = v21;
        }
    }
    if ((v12 & 4) != 0) {
        v22 = v10->f0x12754_16;
        if (v10->f0x12378_16 != v22) {
            v10->f0x12378_16 = v22;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
    }
    v10->f0x12748_64 = 0;
    return;
}

void sub_142a6add0(void *a1)
{
    uint128_t v1, v2, v3, v4;

    v1 = rsqrtps(u128(0x4000000040000000, 0x4000000040000000));
    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v1, v1), u128(0x4000000040000000, 0x4000000040000000)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1, v1), u128(0x3f800000, 0x3f7f5bd53d90deaa));
    v3 = v_shuffle32x4(v2, v2, 2, 3, 4, 5);
    v4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(u128(0x3e906ebb3e906ebb, 0x3e906ebb3e906ebb), insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.48860252f), 0, 32), 0, 4, 2, 3), v_fmul32x4(v2, u128(0xbefa2a1cbefa2a1c, 0xbefa2a1cbefa2a1c)), 0, 1, 5, 4), u128(0x4032b8c34032b8c3, 0x4032b8c340860a92), u128(0x3e45f92c, 0x3e45f92c3e947ae1));
    *(uint128_t *)(((char *)(a1)) + 2272) = v4;
    *(uint128_t *)(((char *)(a1)) + 2288) = v4;
    *(uint128_t *)(((char *)(a1)) + 2304) = v4;
    return;
}

void sub_142a6ae70(struct s_142a6ae70_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_142a6ae70_34 *v1;
    float v2, v3, v4, v6, v8;
    uint128_t v5, v7, v9, v10, v11;
    uint16_t v12, v15, v18, v48, v54, v55;
    uint64_t v13, v20, v21, v22, v28, v29, v30, v32, v34, v36, v38, v40, v46, v47, v49, v50, v52, v53;
    struct s_142a6ae70_37 *v14, *v19, *v27, *v31, *v42;
    struct s_1454793f0_0 *v16;
    uint8_t v17, v44, v45;
    uint32_t v23, v24, v25, v26, v51;
    struct s_142a6ae70_42 *v33;
    struct s_142a6ae70_44 *v35;
    struct s_142a6ae70_46 *v37;
    struct s_142a6ae70_48 *v39;
    void *v41;
    struct s_142a6ae70_51 *v43;
    uint8_t local_138[48];
    uint8_t local_108[80];

    *(uint128_t *)local_108 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1->f0x19bbc_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (a1->f0x19a9d_8 != 1 || (a2 & 1) == 0) {
        *(uint32_u *)&local_108[12] = 0;
    }
    v1 = ((struct s_142a66410_35 *)(*(ptr_u *)(a1->f0x199c0_64 + 32)));
    v2 = v1->f0x4_f32;
    v3 = v1->f0x44_f32;
    v4 = v1->f0x8_f32;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v6 = v2 * 0.3f;
    v7 = insert128(0x3e99999a, as_u32(f32_fma(v4, 0.3f, v3)), 0, 32);
    v8 = as_f32((uint32_t)v5) + v2;
    v9 = insert128(v5, as_u32(v8), 0, 32);
    v10 = v_shuffle32x4(v5, v9, 0, 4, 2, 3);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v10, v7, 0, 1, 4, 3), v5, 0, 1, 2, 5);
    v11 = insert128(0xbfa66666, as_u32(f32_fma(v4, -1.3f, v3)), 0, 32);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v3 - v4), 0, 1, 4, 3), v11, 0, 1, 2, 4);
    *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) - v6), 0, 32), v5, 0, 4, 1, 5), v7, 0, 1, 4, 3), v11, 0, 1, 2, 4);
    *(uint128_t *)&local_108[64] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, insert128(v5, as_u32(v8 + v6), 0, 32), 0, 4, 2, 3), v7, 0, 1, 4, 3), v11, 0, 1, 2, 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_149188c68;
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    v15 = v14->f0x1236e_16;
    *(uint16_u *)&local_138[38] = v15;
    if (v15 != v12) {
        v14->f0x1236e_16 = v12;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123ee_16 != v12) << 20) | (v14->f0x12520_64 & 0xffffffffffefffff);
    }
    v16 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v17 = *(uint8_t *)&g_14745726a;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    }
    sub_1454793f0(v16, v14, v17, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_14745724e;
    if (v18 != 0) {
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        v20 = (uint32_t)v18 >> 2;
        sub_144da8e20(v19, v18, sub_144e3d460(v19, v18, local_108, 16));
        *(uint16_u *)(((char *)((void *)v19)) + (v20 << 1) + 0x70c0) = 0;
    }
    v21 = 0;
    do {
        v22 = (uint64_t)local_138 + (v21 << 4);
        v23 = *(uint32_u *)(v22 + 64);
        v24 = *(uint32_u *)(v22 + 68);
        v25 = *(uint32_u *)(v22 + 72);
        v26 = *(uint32_u *)(v22 + 76);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        v28 = *(uint64_u *)&g_149dd6f38;
        if (v27->f0x12320_64 != v28) {
            v27->f0x12320_64 = v28;
            v27->f0x12522_8 = v27->f0x12522_8 | 0x80;
        }
        if (v27->f0x1237d_8 != 5) {
            v27->f0x1237d_8 = 5;
            v27->f0x12520_64 = ((uint32_t)(v27->f0x123fd_8 != 5) << 18) | (v27->f0x12520_64 & 0xfffffffffffbffff);
        }
        v29 = v27->f0x12190_32;
        v30 = v29 << 2;
        *(uint32_u *)(g_149ab3b80 + v30) = 1;
        *(uint32_u *)(g_149ab3be0 + v30) = 4;
        v27->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v29 << 3)) = ((uint64_u)(sub_14517a290(v27, 4, 24, g_149ab3bb0 + v30)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        v32 = ((uint64_t)v31->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v33 = ((struct s_142a6ae70_41 *)(*(ptr_u *)v32));
        *(ptr_u *)v32 = ((char *)((void *)v33)) + 24;
        v33->f0x0_32 = v24;
        v33->f0x4_32 = v25;
        v33->f0x8_32 = 0;
        v33->f0xc_32 = a3;
        v33->f0x10_64 = 0x3f800000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        }
        v34 = ((uint64_t)v31->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v35 = ((struct s_142a6ae70_41 *)(*(ptr_u *)v34));
        *(ptr_u *)v34 = ((char *)((void *)v35)) + 24;
        v35->f0x0_32 = v23;
        v35->f0x4_32 = v25;
        v35->f0x8_32 = 0;
        v35->f0xc_32 = a3;
        v35->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        }
        v36 = ((uint64_t)v31->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v37 = ((struct s_142a6ae70_41 *)(*(ptr_u *)v36));
        *(ptr_u *)v36 = ((char *)((void *)v37)) + 24;
        v37->f0x0_32 = v24;
        v37->f0x4_32 = v26;
        v37->f0x8_32 = 0;
        v37->f0xc_32 = a3;
        v37->f0x10_64 = 0x3f8000003f800000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        }
        v38 = ((uint64_t)v31->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v39 = ((struct s_142a6ae70_41 *)(*(ptr_u *)v38));
        *(ptr_u *)v38 = ((char *)((void *)v39)) + 24;
        v39->f0x0_32 = v23;
        v39->f0x4_32 = v26;
        v39->f0x8_32 = 0;
        v39->f0xc_32 = a3;
        v39->f0x10_64 = 0x3f80000000000000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        }
        v40 = (uint64_t)v31->f0x12190_32 << 2;
        sub_144f54050(v31, *(uint32_u *)(g_149ab3be0 + v40), ((void *)(*(uint32_u *)(g_149ab3b80 + v40))), *(uint32_u *)(g_149ab3bb0 + v40));
        if ((*(uint32_u *)v31->f0x12198_64 & 0xc000000) != 0) goto continue_b32;
        if ((uint8_t)sub_144e88f60(v31) == 0) goto continue_b32;
        v41 = (void *)v31->f0x12198_64;
        if ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
            *(ptr_u *)&local_138[40] = v41;
            for (;;) {
                sub_140037a50(v41, 0, 1);
                v41 = *(ptr_u *)&local_138[40];
                if ((*(uint32_u *)v41 & 0xe000000) == 0x2000000) break;
            }
        }
        sub_140056cb0(v31, __noarg, __noarg);
    continue_b32:
        sub_14517a220(v31);
        v21 = v21 + 1;
    } while (v21 != 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    v43 = (struct s_142a6ae70_51 *)v42->f0x12748_64;
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        v44 = v43->f0xa_8;
        if ((v44 & 0xf) != 0) {
            if (__builtin_expect(!!((v44 & 1) != 0), 0)) {
                v45 = v42->f0x12750_8;
                if (v42->f0x1236c_8 != v45) {
                    v42->f0x1236c_8 = v45;
                    v46 = v42->f0x12520_64;
                    if (__builtin_expect(!!(v42->f0x123ec_8 == v45), 0)) {
                        v47 = v46 & 0xfffffffffff7ffff;
                    } else {
                        v47 = v46 | 0x80000;
                    }
                    v42->f0x12520_64 = v47;
                }
            }
            if ((v44 & 2) != 0) {
                v48 = v42->f0x12752_16;
                if (v42->f0x1236e_16 != v48) {
                    v42->f0x1236e_16 = v48;
                    v49 = v42->f0x12520_64;
                    if (__builtin_expect(!!(v42->f0x123ee_16 == v48), 0)) {
                        v50 = v49 & 0xffffffffffefffff;
                    } else {
                        v50 = v49 | 0x100000;
                    }
                    v42->f0x12520_64 = v50;
                }
            }
            if (__builtin_expect(!!((v44 & 8) != 0), 1)) {
                v51 = v42->f0x12758_32;
                if (v42->f0x12368_32 != v51) {
                    v42->f0x12368_32 = v51;
                    v52 = v42->f0x12520_64;
                    if (__builtin_expect(!!(v42->f0x123e8_32 == v51), 0)) {
                        v53 = v52 & 0xfffffffffdffffff;
                    } else {
                        v53 = v52 | 0x2000000;
                    }
                    v42->f0x12520_64 = v53;
                }
            }
            if ((v44 & 4) != 0) {
                v54 = v42->f0x12754_16;
                if (v42->f0x12378_16 != v54) {
                    v42->f0x12378_16 = v54;
                    v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v42->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    }
    v55 = *(uint16_u *)&local_138[38];
    if (v42->f0x1236e_16 != v55) {
        v42->f0x1236e_16 = v55;
        v42->f0x12520_64 = ((uint32_t)(v42->f0x123ee_16 != v55) << 20) | (v42->f0x12520_64 & 0xffffffffffefffff);
    }
    return;
}

void sub_142a6b600(struct s_142a6b600_0 *a1, struct s_142a6b600_1 *a2)
{
    struct s_142a6b600_33 *v1;
    struct s_142a6b600_34 *v2, *v146, *v159;
    void *v3, *v9, *v15, *v16, *v35, *v67, *v71, *v82, *v85, *v92, *v96, *v103, *v106, *v114, *v118, *v126,
        *v128, *v133, *v134, *v142, *v152, *v188, *v192, *v195, *v210, *v214;
    uint8_t v4, v6, v14, v154, v215;
    float v5, v76, v149, v157, v160, v161, v164;
    struct s_142a6b600_36 *v7;
    uint128_t v8, v44, v47, v58, v59, v60, v61, v68, v72, v93, v97, v115, v119, v147, v165, v166, v167,
        v168, v169, v171, v172, v176, v178, v179, v180, v189, v193, v203, v204, v205, v206;
    uint32_t v10, v12, v17, v22, v27, v28, v29, v30, v39, v40, v41, v42, v43, v48, v50, v51, v52, v53,
        v57, v62, v63, v64, v65, v66, v69, v70, v73, v74, v75, v77, v78, v79, v80, v86, v87, v88, v89,
        v90, v91, v94, v95, v98, v99, v100, v101, v102, v107, v108, v109, v110, v111, v112, v113, v116,
        v117, v120, v121, v122, v123, v124, v125, v127, v129, v140, v158, v162, v181, v182, v183, v184,
        v185, v186, v187, v190, v191, v194, v196, v197, v198, v200, v201, v202, v212;
    uint64_t v11, v13, v21, v26, v32, v36, v37, v38, v45, v46, v49, v54, v56, v84, v105, v137, v141, v151,
        v153, v163, v170, v175, v177, v199, v209, v213;
    struct s_142a6b600_38 *v18;
    uint16_t v19, v24, v34, v83, v104, v131, v135, v143, v144, v156, v173, v207;
    struct s_142a6b600_39 *v20;
    struct s_142a6b600_40 *v23, *v25, *v136, *v138, *v139, *v145, *v174;
    struct s_142a6b600_41 *v31, *v33;
    bool v55, v130;
    struct s_141fbe9e0_0 *v81;
    struct s_142a6b600_37 *v132;
    struct s_142a6b600_43 *v148;
    int64_t v150;
    struct s_142a6b600_45 *v155, *v208, *v211;
    struct s_142a6b600_57 *v216;
    uint8_t local_2e1;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[64];
    uint8_t local_238[324];

    v1 = (struct s_142a6b600_33 *)a2->f0x8_64;
    v2 = (struct s_142a6b600_34 *)a1->f0x758_64;
    local_2b8 = (uint64_t)a2;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = v2->f0x19a9d_8;
    v5 = v2->f0x19a80_f32;
    v6 = a1->f0x8bb_8 == 0;
    local_280 = v1->f0x8_64;
    local_2e1 = v4;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_14089d000_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_290 = (uint64_t)v7;
    v8 = *(uint128_t *)(v7->f0x12b8_64 + 240);
    a1->f0x7d8_16 = 0;
    a1->f0x7e8_16 = 0;
    v9 = (void *)v2->f0x19ae8_64;
    v10 = v2->f0x19ae0_32 << 4;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)((uint32_t)v11 >> 4) * 80 + ((uint32_t)v11 & 0xf)))) break;
            v12 = (uint32_t)v11 + 1;
            if (__builtin_expect(!!(v10 == v12), 1)) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    local_2d8 = (uint64_t)v2;
    v13 = (uint64_t)((uint32_t)v11 >> 4) * 80 + ((uint64_t)((uint32_t)v11 & 0xf) << 2);
    if (__builtin_expect(!!(v13 != (uint64_t)v10 * 5), 1)) {
        v14 = v6 & local_2e1;
        *(uint64_u *)local_2b0 = 0;
        local_288 = (uint64_t)v9;
        local_298 = (uint64_t)&a1->f0x7d0_64;
        local_2c0 = (uint64_t)&a1->f0x7e0_64;
        local_2c4 = (uint32_t)v14 ^ 3;
        v15 = ((char *)(v9)) + (v13 + 16);
        do {
            v16 = (void *)local_280;
            v17 = *(uint32_u *)v15;
            local_2a4 = v11;
            v18 = (struct s_142a6b600_38 *)sub_144f2e340(((void *)(*(uint64_u *)v16)), v17);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18, v17, v13, v11)   != 0), 1)) {
                v19 = v18->f0x40_16;
                if (__builtin_expect(!!(v19 != 0), 1)) {
                    v20 = (struct s_142a6b600_39 *)v18->f0x38_64;
                    v21 = ((uint32_t)v19 << 6) + (uint64_t)v20;
                    local_2e0 = v21;
                    do {
                        if ((local_2e1 & 1) != 0 && v20->f0x18_8 != 0) goto continue_b84;
                        v22 = v20->f0x0_32;
                        v23 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
                        v24 = a1->f0x7e8_16;
                        if (__builtin_expect(!!(v24 != 0), 0)) {
                            v25 = v23;
                            v26 = (uint32_t)v24 << 5;
                            do {
                                if (__builtin_expect(!!(v25->f0x4_32 == v22), 1)) {
                                    if ((~((uint64_t)v25 - (uint64_t)v23) & 0x1fffffffe0) != 0) goto continue_b84;
                                    break;
                                }
                                v25 = ((struct s_142a6b600_40 *)(((char *)((void *)v25)) + 32));
                                v26 = v26 - 32;
                            } while (v26 != 0);
                        }
                        v27 = v20->f0x8_32;
                        if (a1->f0x8b9_8 != 1) {
                            v28 = 0;
                            v29 = 0;
                        } else {
                            v30 = v2->f0x19ad4_32;
                            if (v30 == 0) {
                                v28 = 0;
                                v29 = 0;
                            } else {
                                v31 = (struct s_142a6b600_41 *)v2->f0x19ad8_64;
                                v32 = ((uint64_t)v30 << 6) + (uint64_t)v31;
                                v33 = v31;
                                do {
                                    if ((int32_t)v33->f0x38_32 < (int32_t)local_2c4) goto continue_142a6b8d2;
                                    v34 = v33->f0x18_16;
                                    if (v34 == 0) goto continue_142a6b8d2;
                                    v35 = (void *)v33->f0x10_64;
                                    v36 = (uint32_t)v34 << 2;
                                    v37 = 0;
                                    do {
                                        if (*(uint32_u *)(((char *)(v35)) + v37) != v27) goto continue_142a6b8c9;
                                        v38 = (uint64_t)v33 - (uint64_t)v31;
                                        if ((~v38 & 0x3fffffffc0) == 0) {
                                            v28 = 0;
                                            v29 = 0;
                                            v21 = local_2e0;
                                            goto L_b34;
                                        }
                                        v39 = v2->f0x19b28_32;
                                        if (__builtin_expect(!!(v39 != 0), 0)) {
                                            v40 = v39 - 1;
                                            v41 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                                            local_2a0 = v2->f0x19b30_64;
                                            v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                                            v43 = (v42 >> 16) ^ v42;
                                            *(uint64_u *)local_2d0 = v43 >> 7;
                                            v44 = (uint8_t)v43 & 0x7f;
                                            for (;;) {
                                                v45 = (uint32_t)*(uint64_u *)local_2d0 & v40;
                                                *(uint64_u *)local_2d0 = v45;
                                                v46 = v45 * 336;
                                                v47 = *(uint128_t *)(local_2a0 + v46);
                                                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (__builtin_expect(!!(v48 != 0), 0)) {
                                                    v49 = v46 + local_2a0 + 16;
                                                    v50 = (uint16_t)v48;
                                                    do {
                                                        v51 = ctz32(v50);
                                                        if (*(uint32_u *)(v49 + (uint64_t)v51 * 20) != v27) goto continue_142a6be9c;
                                                        v52 = v51 | ((uint32_t)*(uint64_u *)local_2d0 << 4);
                                                        v2 = (struct s_142a6b600_34 *)local_2d8;
                                                        goto L_b32;
                                                    continue_142a6be9c:
                                                        v53 = (v50 - 1) & v50;
                                                        v50 = v53;
                                                    } while (v50 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                                                    v52 = 0xffffffff;
                                                    break;
                                                }
                                                *(uint64_u *)local_2d0 = (uint32_t)*(uint64_u *)local_2d0 + 1;
                                            }
                                            v2 = (struct s_142a6b600_34 *)local_2d8;
                                        } else {
                                            v52 = 0xffffffff;
                                        }
                                    L_b32:
                                        v29 = *(uint32_u *)(((char *)((void *)v31)) + (v38 & 0x3fffffffc0) + 40);
                                        v54 = *(uint64_u *)local_2b0;
                                        v55 = v52 == -1;
                                        *(uint64_u *)local_2b0 = (v54 & 0xffffffffffffff00) | ((uint8_t)v54 | v55);
                                        v28 = v55;
                                        v21 = local_2e0;
                                        goto L_b34;
                                    continue_142a6b8c9:
                                        v37 = v37 + 4;
                                    } while (v36 != v37);
                                continue_142a6b8d2:
                                    v33 = ((struct s_142a6b600_41 *)(((char *)((void *)v33)) + 64));
                                } while ((uint64_t)v33 != v32);
                                v28 = 0;
                                v29 = 0;
                                v21 = local_2e0;
                            }
                        }
                    L_b34:
                        v56 = v20->f0x30_64;
                        if (v56 == 0) goto continue_b84;
                        v57 = v20->f0x4_32;
                        v58 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v20)) + 32), v8);
                        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        if (v57 == 3) {
                            v62 = v2->f0x19b38_32;
                            if (v62 == 0) goto continue_b84;
                            v63 = v62 - 1;
                            v64 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                            v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                            v66 = (v65 >> 16) ^ v65;
                            v67 = (void *)v2->f0x19b40_64;
                            v68 = (uint8_t)v66 & 0x7f;
                            v69 = v66 >> 7;
                            for (;;) {
                                v70 = v69 & v63;
                                v71 = ((char *)(v67)) + (uint64_t)v70 * 80;
                                v72 = *(uint128_t *)v71;
                                v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v73 != 0) {
                                    v74 = (uint16_t)v73;
                                    do {
                                        v75 = ctz32(v74);
                                        if (*(uint32_u *)(((char *)(v71)) + ((uint64_t)v75 << 2) + 16) != v27) goto continue_142a6bb4e;
                                        if ((v75 | (v70 << 4)) == -1) {
                                            v21 = local_2e0;
                                            v2 = (struct s_142a6b600_34 *)local_2d8;
                                            goto continue_b84;
                                        }
                                        v2 = (struct s_142a6b600_34 *)local_2d8;
                                        v21 = local_2e0;
                                        v76 = *(float_u *)(local_2b8 + 48);
                                        if (!(v76 >= v20->f0x10_f32)) goto continue_b84;
                                        if (!(v20->f0x14_f32 >= v76)) goto continue_b84;
                                        v77 = v20->f0xc_32;
                                        if (__builtin_expect(!!(v24 != a1->f0x7ea_16), 0)) {
                                            v78 = v24;
                                            v79 = v24;
                                            v80 = v77;
                                        } else {
                                            v81 = (struct s_141fbe9e0_0 *)local_2c0;
                                            *(uint32_u *)local_2d0 = v77;
                                            sub_141fbe9e0(v81, (uint64_t)v24 + 16, v24);
                                            v78 = a1->f0x7e8_16;
                                            v79 = v78;
                                            v23 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
                                            v80 = *(uint32_u *)local_2d0;
                                            v21 = local_2e0;
                                        }
                                        a1->f0x7e8_16 = v78 + 1;
                                        v82 = ((char *)((void *)v23)) + (v79 << 5);
                                        *(uint32_u *)v82 = v28;
                                        *(uint32_u *)(((char *)(v82)) + 4) = v22;
                                        *(uint32_u *)(((char *)(v82)) + 8) = v27;
                                        *(uint64_u *)(((char *)(v82)) + 16) = v56;
                                        *(uint32_u *)(((char *)(v82)) + 24) = v61;
                                        *(uint32_u *)(((char *)(v82)) + 28) = v29;
                                        v83 = a1->f0x7d8_16;
                                        if (__builtin_expect(!!(v83 != a1->f0x7da_16), 1)) {
                                            v84 = v83;
                                        } else {
                                            sub_141d66e30(((struct s_140145b90_0 *)(local_298)), (uint64_t)v83 + 16, v83);
                                            v84 = a1->f0x7d8_16;
                                            v80 = v80;
                                            v21 = local_2e0;
                                        }
                                        v85 = (void *)a1->f0x7d0_64;
                                        a1->f0x7d8_16 = v84 + 1;
                                        *(uint32_u *)(((char *)(v85)) + ((uint64_t)(uint16_t)v84 << 2)) = v80;
                                        goto continue_b84;
                                    continue_142a6bb4e:
                                        v86 = (v74 - 1) & v74;
                                        v74 = v86;
                                    } while (v74 != 0);
                                }
                                if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
                                v69 = v70 + 1;
                            }
                            v21 = local_2e0;
                            v2 = (struct s_142a6b600_34 *)local_2d8;
                        } else if (v57 == 2) {
                            v87 = v2->f0x19b38_32;
                            if (v87 == 0) goto continue_b84;
                            v88 = v87 - 1;
                            v89 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                            v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
                            v91 = (v90 >> 16) ^ v90;
                            v92 = (void *)v2->f0x19b40_64;
                            v93 = (uint8_t)v91 & 0x7f;
                            v94 = v91 >> 7;
                            for (;;) {
                                v95 = v94 & v88;
                                v96 = ((char *)(v92)) + (uint64_t)v95 * 80;
                                v97 = *(uint128_t *)v96;
                                v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v98 != 0) {
                                    v99 = (uint16_t)v98;
                                    do {
                                        v100 = ctz32(v99);
                                        if (*(uint32_u *)(((char *)(v96)) + ((uint64_t)v100 << 2) + 16) != v27) goto continue_142a6baa9;
                                        if ((v100 | (v95 << 4)) == -1) {
                                            v21 = local_2e0;
                                            v2 = (struct s_142a6b600_34 *)local_2d8;
                                            goto continue_b84;
                                        }
                                        v2 = (struct s_142a6b600_34 *)local_2d8;
                                        *(uint32_u *)local_2d0 = v20->f0xc_32;
                                        if (v24 != a1->f0x7ea_16) {
                                            v101 = v24;
                                            v102 = v24;
                                        } else {
                                            sub_141fbe9e0(((struct s_140145b90_0 *)(local_2c0)), (uint64_t)v24 + 16, v24);
                                            v101 = a1->f0x7e8_16;
                                            v102 = v101;
                                            v23 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
                                        }
                                        a1->f0x7e8_16 = v101 + 1;
                                        v103 = ((char *)((void *)v23)) + (v102 << 5);
                                        *(uint32_u *)v103 = v28;
                                        *(uint32_u *)(((char *)(v103)) + 4) = v22;
                                        *(uint32_u *)(((char *)(v103)) + 8) = v27;
                                        *(uint64_u *)(((char *)(v103)) + 16) = v56;
                                        *(uint32_u *)(((char *)(v103)) + 24) = v61;
                                        *(uint32_u *)(((char *)(v103)) + 28) = v29;
                                        v104 = a1->f0x7d8_16;
                                        if (v104 != a1->f0x7da_16) {
                                            v105 = v104;
                                        } else {
                                            sub_141d66e30(((struct s_140145b90_0 *)(local_298)), (uint64_t)v104 + 16, v104);
                                            v105 = a1->f0x7d8_16;
                                        }
                                        v106 = (void *)a1->f0x7d0_64;
                                        v107 = *(uint32_u *)local_2d0;
                                        v21 = local_2e0;
                                        a1->f0x7d8_16 = v105 + 1;
                                        *(uint32_u *)(((char *)(v106)) + ((uint64_t)(uint16_t)v105 << 2)) = v107;
                                        goto continue_b84;
                                    continue_142a6baa9:
                                        v108 = (v99 - 1) & v99;
                                        v99 = v108;
                                    } while (v99 != 0);
                                }
                                if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                                v94 = v95 + 1;
                            }
                            v21 = local_2e0;
                            v2 = (struct s_142a6b600_34 *)local_2d8;
                        } else {
                            if (v57 == 1) {
                                v109 = v2->f0x19b38_32;
                                if (v109 == 0) goto continue_b84;
                                v110 = v109 - 1;
                                v111 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                                v112 = ((v111 >> 13) ^ v111) * 0xc2b2ae35;
                                v113 = (v112 >> 16) ^ v112;
                                v114 = (void *)v2->f0x19b40_64;
                                v115 = (uint8_t)v113 & 0x7f;
                                v116 = v113 >> 7;
                                for (;;) {
                                    v117 = v116 & v110;
                                    v118 = ((char *)(v114)) + (uint64_t)v117 * 80;
                                    v119 = *(uint128_t *)v118;
                                    v120 = movemask8x16(v_eq8x16(v119, v_shuffle8x16(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v120 != 0), 0)) {
                                        v121 = (uint16_t)v120;
                                        do {
                                            v122 = ctz32(v121);
                                            if (*(uint32_u *)(((char *)(v118)) + ((uint64_t)v122 << 2) + 16) != v27) goto continue_142a6ba04;
                                            if ((v122 | (v117 << 4)) == -1) {
                                                v21 = local_2e0;
                                                v2 = (struct s_142a6b600_34 *)local_2d8;
                                                goto continue_b84;
                                            }
                                            v2 = (struct s_142a6b600_34 *)local_2d8;
                                            if (v24 != a1->f0x7ea_16) {
                                                v123 = v24;
                                                v124 = v24;
                                            } else {
                                                sub_141fbe9e0(((struct s_140145b90_0 *)(local_2c0)), (uint64_t)v24 + 16, v24);
                                                v123 = a1->f0x7e8_16;
                                                v124 = v123;
                                                v23 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
                                            }
                                            v21 = local_2e0;
                                            goto L_b82;
                                        continue_142a6ba04:
                                            v125 = (v121 - 1) & v121;
                                            v121 = v125;
                                        } while (v121 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0)) != 0) break;
                                    v116 = v117 + 1;
                                }
                                v21 = local_2e0;
                                v2 = (struct s_142a6b600_34 *)local_2d8;
                                goto continue_b84;
                            }
                            if (v24 != a1->f0x7ea_16) {
                                v123 = v24;
                                v124 = v24;
                            } else {
                                sub_141fbe9e0(((struct s_140145b90_0 *)(local_2c0)), (uint64_t)v24 + 16, v24);
                                v123 = a1->f0x7e8_16;
                                v124 = v123;
                                v23 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
                                v21 = local_2e0;
                            }
                        L_b82:
                            a1->f0x7e8_16 = v123 + 1;
                            v126 = ((char *)((void *)v23)) + (v124 << 5);
                            *(uint32_u *)v126 = v28;
                            *(uint32_u *)(((char *)(v126)) + 4) = v22;
                            *(uint32_u *)(((char *)(v126)) + 8) = v27;
                            *(uint64_u *)(((char *)(v126)) + 16) = v56;
                            *(uint32_u *)(((char *)(v126)) + 24) = v61;
                            *(uint32_u *)(((char *)(v126)) + 28) = v29;
                        }
                    continue_b84:
                        v20 = ((struct s_142a6b600_39 *)(((char *)((void *)v20)) + 64));
                    } while ((uint64_t)v20 != v21);
                }
            }
            v127 = local_2a4;
            v128 = (void *)local_288;
            if (v127 == v10) {
                v129 = v10;
                goto continue_b103;
            }
            v129 = v127 + 1;
            for (;;) {
                v130 = v129 == v10;
                if (v129 >= v10) {
                    if (v130) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v128)) + (uint64_t)(v129 >> 4) * 80 + (v129 & 0xf)))) goto continue_b103;
                v129 = v129 + 1;
            }
            v129 = v10;
        continue_b103:
            v13 = (uint64_t)(v129 >> 4) * 80 + (uint64_t)v128 + ((uint64_t)(v129 & 0xf) << 2);
            v15 = (void *)(v13 + 16);
            v11 = v129;
        } while (v13 != (uint64_t)(v2->f0x19ae0_32 & 0xfffffff) * 80 + v2->f0x19ae8_64);
        v131 = a1->f0x7d8_16;
        v132 = (struct s_142a6b600_37 *)local_2b8;
        if (v131 != 0) {
            v133 = (void *)a1->f0x7d0_64;
            v134 = ((char *)(v133)) + ((uint64_t)v131 << 2);
            do {
                v135 = a1->f0x7e8_16;
                v136 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
                v137 = (uint32_t)v135 << 5;
                v138 = ((struct s_142a6b600_40 *)(((char *)((void *)v136)) + v137));
                if (v135 == 0) {
                    v139 = v136;
                } else {
                    v140 = *(uint32_u *)v133;
                    for (;;) {
                        if (v136->f0x4_32 == v140) break;
                        if (v137 == 32) {
                            v139 = v138;
                            goto continue_b118;
                        }
                        v136 = ((struct s_142a6b600_40 *)(((char *)((void *)v136)) + 32));
                        v137 = v137 - 32;
                    }
                    if (__builtin_expect(!!(v137 == 32), 0)) {
                        v139 = v136;
                    } else {
                        v141 = 32;
                        v139 = v136;
                        do {
                            v142 = ((char *)((void *)v136)) + v141;
                            if (*(uint32_u *)(((char *)(v142)) + 4) != v140) {
                                *(v256_u *)v139 = *(v256_u *)v142;
                                v139 = ((struct s_142a6b600_40 *)(((char *)((void *)v139)) + 32));
                            }
                            v141 = v141 + 32;
                        } while (v137 != v141);
                    }
                }
            continue_b118:
                sub_142a6e3f0(((struct s_140040120_33 *)(local_2c0)), v139, v138);
                v133 = ((char *)(v133)) + 4;
            } while (v133 != v134);
        }
        v143 = a1->f0x7e8_16;
        if ((*(uint8_t *)local_2b0 & 1) == 0) {
            v144 = v143;
        } else {
            v145 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
            sub_142a6e450(v145, ((struct s_1400e0280_47 *)(((char *)((void *)v145)) + ((uint32_t)v143 << 5))), v143);
            v144 = a1->f0x7e8_16;
        }
    } else {
        v144 = a1->f0x7e8_16;
        v132 = (struct s_142a6b600_37 *)local_2b8;
    }
    v146 = (struct s_142a6b600_34 *)a1->f0x758_64;
    if (v146->f0x19aa3_8 != 0) {
        v147 = 0x3f800000;
    } else {
        v147 = a1->f0x8cc_32;
    }
    if (v144 != 0) {
        v148 = ((struct s_142a6b600_43 *)(*(ptr_u *)(v146->f0x19b58_64 + (uint64_t)v132->f0x0_32 * 40 + 24)));
        v149 = v148->f0x4_f32;
        if (v149 > 0.0f) {
            v150 = *(uint32_u *)&g_14ab5d010;
            v151 = v132->f0x10_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v152 = (void *)*(uint64_t __seg_gs *)0x58;
                v153 = *(uint64_u *)v152 + 4776;
                v154 = *(uint8_t *)(*(uint64_u *)(((char *)(v152)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v155 = ((struct s_140004430_0 *)(*(ptr_u *)v153));
                local_2c4 = v155->f0x12368_32;
                if (v154 == 0) {
                    sub_1455db994();
                    v155 = ((struct s_140004430_0 *)(*(ptr_u *)v153));
                }
            } else {
                v153 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                v155 = ((struct s_140004430_0 *)(*(ptr_u *)v153));
                local_2c4 = v155->f0x12368_32;
            }
            v156 = *(uint16_u *)&g_147457280;
            if (v155->f0x1236e_16 != v156) {
                v155->f0x1236e_16 = v156;
                v155->f0x12520_64 = ((uint32_t)(v155->f0x123ee_16 != v156) << 20) | (v155->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v155 = ((struct s_140004430_0 *)(*(ptr_u *)v153));
            }
            v157 = (float)v150;
            v158 = *(uint8_t *)&g_147457228;
            if (v155->f0x12368_32 != v158) {
                v155->f0x12368_32 = v158;
                v155->f0x12520_64 = ((uint32_t)(v155->f0x123e8_32 != v158) << 25) | (v155->f0x12520_64 & 0xfffffffffdffffff);
            }
            v159 = (struct s_142a6b600_34 *)a1->f0x758_64;
            v160 = v157 * 0.001f;
            v161 = as_f32((uint32_t)v147) * v5;
            v162 = v159->f0x19bbc_32;
            v163 = v151 * 40 + v159->f0x19ba8_64;
            *(v256_u *)&local_238[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_238[208] = v256(0, 0, 0, 0);
            if (v132->f0x14_8 == 1) {
                *(uint128_u *)&local_238[208] = *(uint128_t *)(((char *)((void *)v132)) + 32);
            }
            *(uint32_u *)&local_238[320] = v159->f0x19b08_32;
            *(v256_u *)&local_238[160] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v162), v_zext8to32x4(v159->f0x19bb8_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
            v164 = (float)(int32_t)(uint32_t)v148->f0x1b_8 * 0.003921569f;
            *(uint32_u *)&local_238[192] = v148->f0x10_32;
            *(float_u *)&local_238[196] = v164;
            *(float_u *)&local_238[200] = v160;
            *(float_u *)&local_238[204] = v149;
            *(v256_u *)&local_238[256] = *(v256_u *)(((char *)((void *)a1)) + 2272);
            *(uint128_u *)&local_238[288] = *(uint128_t *)(((char *)((void *)a1)) + 2304);
            *(uint64_u *)&local_238[304] = 0x3dcccccd3f733333;
            *(uint32_u *)&local_238[312] = 0x40000000;
            v165 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v166 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v147)) * *(float_u *)(*(uint64_u *)(v159->f0x199c0_64 + 32) + 88)), 0, 32);
            v167 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v165), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v165, v165);
            v168 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v166, -1, -1, 4, -1);
            v169 = v_fround_rtz32x4(v_fmul32x4(v167, v168));
            v170 = v_truncsats32to16x4(v_ftosi_rtz32x4(v169));
            *(v256_u *)local_238 = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(*(uint32_u *)(v163 + 4)), v_zext8to32x4(*(uint32_u *)v163))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
            *(v256_u *)&local_238[32] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(*(uint32_u *)(v163 + 12)), v_zext8to32x4(*(uint32_u *)(v163 + 8)))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
            *(v256_u *)&local_238[64] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(*(uint32_u *)(v163 + 20)), v_zext8to32x4(*(uint32_u *)(v163 + 16)))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
            *(v256_u *)&local_238[96] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(*(uint32_u *)(v163 + 28)), v_zext8to32x4(*(uint32_u *)(v163 + 24)))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
            *(v256_u *)&local_238[128] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(*(uint32_u *)(v163 + 36)), v_zext8to32x4(*(uint32_u *)(v163 + 32)))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
            *(uint64_u *)local_278 = 0x3f800000;
            *(uint64_u *)&local_278[8] = 0;
            *(uint32_u *)&local_238[316] = 0x3f800000;
            *(uint64_u *)&local_278[16] = 0x3f80000000000000;
            *(uint64_u *)&local_278[24] = 0;
            v171 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v169), u128(0x4200000042000000, 0x4200000042000000), v168), v166, 0, 1, 4, 3), ((uint128_t)v170 << 64) | v170, 0, 1, 2, 4);
            v172 = v_shuffle32x4(u128(0x3f800000, 0x0), insert128(v147, as_u32(v161 + -1.0f), 0, 32), 0, 1, 2, 4);
            *(uint128_t *)&local_278[32] = v172;
            *(uint128_t *)&local_278[48] = v171;
            v173 = a1->f0x7e8_16;
            if (v173 != 0) {
                v174 = (struct s_142a6b600_40 *)a1->f0x7e0_64;
                v175 = ((uint32_t)v173 << 5) + (uint64_t)v174;
                v176 = v_fround_rtz32x4(v_fmul32x4(v167, 0));
                v177 = v_truncsats32to16x4(v_ftosi_rtz32x4(v176));
                v178 = v_fadd32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v5), 0, 1, 4, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v179 = v_shuffle32x4(v_fmul32x4(v176, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v177 << 64) | v177, 0, 1, -1, 4);
                v180 = 0;
                v181 = 0xffffffff;
                do {
                    v182 = *(uint32_u *)(local_2d8 + 0x19b28);
                    if (__builtin_expect(!!(v182 != 0), 0)) {
                        v183 = v174->f0x8_32;
                        v184 = v182 - 1;
                        v185 = ((v183 >> 16) ^ v183) * 0x85ebca6b;
                        v186 = ((v185 >> 13) ^ v185) * 0xc2b2ae35;
                        v187 = (v186 >> 16) ^ v186;
                        v188 = *(ptr_u *)(local_2d8 + 0x19b30);
                        v189 = (uint8_t)v187 & 0x7f;
                        v190 = v187 >> 7;
                        for (;;) {
                            v191 = v190 & v184;
                            v192 = ((char *)(v188)) + (uint64_t)v191 * 336;
                            v193 = *(uint128_t *)v192;
                            v194 = movemask8x16(v_eq8x16(v193, v_shuffle8x16(v189, v189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v194 != 0), 0)) {
                                v195 = ((char *)(v192)) + 16;
                                v196 = (uint16_t)v194;
                                do {
                                    v197 = ctz32(v196);
                                    if (*(uint32_u *)(((char *)(v195)) + (uint64_t)v197 * 20) != v183) goto continue_142a6c6cd;
                                    v198 = (v191 << 4) | v197;
                                    if (v198 == -1) goto break_b141;
                                    v180 = *(uint128_u *)(((char *)(v188)) + (uint64_t)(v198 >> 4) * 336 + (uint64_t)(v197 & 0xf) * 20 + 20);
                                    v199 = v174->f0x0_32;
                                    goto L_b144;
                                continue_142a6c6cd:
                                    v200 = (v196 - 1) & v196;
                                    v196 = v200;
                                } while (v196 != 0);
                            }
                            if (movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0)) != 0) break;
                            v190 = v191 + 1;
                        }
                    }
                break_b141:
                    if ((v_fcmp_une32x4(v180, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v201 = v174->f0x0_32;
                        if (v181 == v201) goto continue_b156;
                        v199 = v201;
                    } else {
                        v180 = 0;
                        v199 = v174->f0x0_32;
                    }
                L_b144:
                    if ((uint32_t)(v199 + 1) > 1) {
                        if ((uint32_t)v199 != 1) goto L_b151;
                        if (__builtin_expect(!!((local_2e1 & 1) != 0), 0)) {
                            v202 = 0;
                        } else {
                            v202 = a1->f0x8cc_32;
                        }
                        v203 = v174->f0x1c_32;
                        *(uint32_u *)&local_238[240] = 0x3f800000;
                        *(uint64_u *)&local_238[244] = v_fadd32x4(0x40000000bf800000, v_shuffle32x4(v203, v203, 0, 0, 0, 0));
                        *(uint32_u *)&local_238[252] = v202;
                        v204 = v_shuffle32x4(0x3f80000000000000, v178, -1, 1, -1, 4);
                        v205 = v_shuffle32x4(u128(0x3f800000, 0x0), v178, -1, -1, 2, 6);
                        v206 = v179;
                    } else {
                        *(uint128_u *)&local_238[240] = 0;
                        v204 = 0x3f80000000000000;
                        v205 = v172;
                        v206 = v171;
                    }
                    *(uint64_u *)local_278 = 0x3f800000;
                    *(uint64_u *)&local_278[8] = 0;
                    *(uint128_t *)&local_278[16] = v204;
                    *(uint128_t *)&local_278[32] = v205;
                    *(uint128_t *)&local_278[48] = v206;
                L_b151:
                    *(uint128_u *)&local_238[224] = v180;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v207 = *(uint16_u *)&g_147457250;
                    if (v207 != 0) {
                        v208 = ((struct s_140004430_0 *)(*(ptr_u *)v153));
                        v209 = (uint32_t)v207 >> 2;
                        sub_144da8e20(v208, v207, sub_144e3d460(v208, v207, local_238, 328));
                        *(uint16_u *)(((char *)((void *)v208)) + (v209 << 1) + 0x70c0) = 0;
                    }
                    v181 = v174->f0x0_32;
                continue_b156:
                    v210 = (void *)v174->f0x10_64;
                    VCALL(v210, 2)(v210, local_278, local_278, 0xffffffff, 0, 0, 0);
                    v174 = ((struct s_142a6b600_40 *)(((char *)((void *)v174)) + 32));
                } while ((uint64_t)v174 != v175);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v211 = ((struct s_140004430_0 *)(*(ptr_u *)v153));
            v212 = local_2c4;
            if (v211->f0x12368_32 != v212) {
                v211->f0x12368_32 = v212;
                v211->f0x12520_64 = ((uint32_t)(v211->f0x123e8_32 != v212) << 25) | (v211->f0x12520_64 & 0xfffffffffdffffff);
            }
        }
    }
    v213 = local_290 + 4792;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v214 = (void *)*(uint64_t __seg_gs *)0x58;
        v215 = *(uint8_t *)(*(uint64_u *)(((char *)(v214)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)v214 + 4776) + 0x12741) = 512;
        if (__builtin_expect(!!(v215 == 0), 0)) {
            sub_1455db994();
        }
    } else {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12741) = 512;
    }
    v216 = ((struct s_140031a00_35 *)(*(ptr_u *)v213));
    if (__builtin_expect(!!(v216->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_238 = 0x3f800000;
        *(uint64_u *)&local_238[8] = 0;
        *(uint64_u *)&local_238[16] = 0x3f80000000000000;
        *(uint64_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[32] = 0;
        *(uint64_u *)&local_238[40] = 0x3f800000;
        *(uint128_t *)&local_238[48] = 0;
        sub_144e3d5c0(v216, local_238, 0);
    }
    v216->f0x715_8 = 1;
    return;
}

void sub_142a6c8e0(struct s_142a6c8e0_0 *a1, struct s_142a6c8e0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142a6c8e0_33 *v1, *v20;
    struct s_142a6c8e0_35 *v2;
    uint64_t v3, v7, v11, v15, v30, v32, v33, v34, v36, v40, v41, v47, v50, v54, v55, v57, v63, v70, v73,
        v75, v87, v92, v97, v107, v109, v122, v125, v128, v132, v133, v135;
    struct s_142a6c8e0_36 *v4;
    void *v5, *v10, *v23, *v35, *v64, *v77, *v93, *v98, *v101;
    float v6, v18, v72, v76, v83, v89;
    int64_t v8;
    struct s_142a6c8e0_37 *v9;
    uint8_t v12, v22, v24, v27, v43, v44, v112, v115, v120, v121, v139;
    struct s_142a6c8e0_39 *v13;
    uint128_t v14, v52, v53, v66, v67, v68, v69, v71, v74, v84, v85, v86, v130, v131;
    uint32_t v16, v17, v19, v37, v46, v62, v94, v95, v96, v99, v102, v106, v110, v111, v113, v124, v137;
    struct s_142a6c8e0_42 *v21;
    struct s_142a6c8e0_43 *v25;
    struct s_142a6c8e0_44 *v26;
    uint16_t v28, v31, v39, v78, v80, v81, v90;
    struct s_142a6c8e0_45 *v29;
    struct s_142a6c8e0_47 *v38;
    struct s_142a6c8e0_49 *v42;
    v256_t v45, v48, v49, v51, v123, v126, v127, v129;
    struct s_142a6c8e0_79 *v56;
    struct s_142a6c8e0_80 *v58;
    struct s_144fc69b0_1 *v59;
    struct s_142a6c8e0_82 *v60;
    struct s_140898160_1 *v61;
    struct s_142a6c8e0_51 *v65;
    struct s_142a6c8e0_53 *v79, *v91, *v104, *v105, *v118, *v136;
    struct s_142a6c8e0_56 *v82;
    struct s_142a6c8e0_60 *v88;
    struct s_142a6c8e0_62 *v100;
    bool v103;
    struct s_142a6c8e0_65 *v108;
    struct s_142a6c8e0_69 *v114, *v138;
    struct s_142a6c8e0_71 *v116;
    struct s_142a6c8e0_72 *v117;
    struct s_142a6c8e0_74 *v119;
    struct s_142a6c8e0_75 *v134;
    struct s_142a6c8e0_78 *v140;
    uint8_t local_388[144];
    uint8_t local_2f8[64];
    uint8_t local_2b8[64];
    uint8_t local_278[64];
    uint8_t local_238[328];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(v256_u *)&local_238[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    if (a2->f0x14_8 == 1) {
        *(uint128_t *)&local_238[208] = *(uint128_t *)(((char *)((void *)a2)) + 32);
    }
    v1 = (struct s_142a6c8e0_33 *)a1->f0x758_64;
    *(uint32_u *)&local_238[320] = v1->f0x19b08_32;
    *(uint128_u *)&local_238[240] = 0;
    *(v256_u *)&local_238[256] = *(v256_u *)(((char *)((void *)a1)) + 2272);
    *(uint128_t *)&local_238[288] = *(uint128_t *)(((char *)((void *)a1)) + 2304);
    *(uint64_u *)&local_238[304] = 0x3dcccccd3f733333;
    *(uint32_u *)&local_238[312] = 0x40000000;
    *(uint64_u *)&local_238[224] = 0x3f8000003f800000;
    *(uint64_u *)&local_238[232] = 0x3f800000;
    *(v256_u *)&local_238[160] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v1->f0x19bbc_32), v_zext8to32x4(v1->f0x19bb8_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    v2 = ((struct s_1400095e0_35 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
    v3 = v2->f0x20_64;
    *(ptr_u *)&local_388[136] = v2;
    v4 = (struct s_142a6c8e0_36 *)sub_1401ec990(((void *)(v3)));
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = v1->f0x19a80_f32;
    v7 = a2->f0x10_32;
    v8 = *(uint32_u *)&g_14ab5d010;
    *(uint64_u *)&local_388[120] = v4->f0x8_16;
    *(uint64_u *)&local_388[112] = (uint64_t)a2->f0x0_32 * 40 + v1->f0x19b58_64;
    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_388[88] = a2;
    if (v9->f0x8_8 == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)v10 + 4776;
        v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v11));
        *(uint64_u *)&local_388[64] = v11;
        *(uint64_u *)&local_388[80] = v13->f0x1268c_32;
        if (v12 == 0) {
            sub_1455db994();
            v13 = ((struct s_140004430_0 *)(*(ptr_u *)v11));
        }
        a2 = ((struct s_142a6c8e0_1 *)(*(ptr_u *)&local_388[88]));
        a4 = __clobbered_xmm3;
        v14 = __clobbered_ymm3h;
    } else {
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
        *(uint64_u *)&local_388[64] = v15;
        *(uint64_u *)&local_388[80] = v13->f0x1268c_32;
        v14 = 0;
    }
    v16 = v13->f0x12368_32;
    *(ptr_u *)&local_388[96] = a1;
    *(uint32_u *)&local_388[108] = v16;
    v17 = a2->f0x10_32 - 1;
    if (v17 > 6) {
        v18 = 1.0f;
        v19 = 0;
    } else {
        switch ((uint64_t)v17) {
        case 0:
            if (a1->f0x8b9_8 == 1) {
                v20 = (struct s_142a6c8e0_33 *)a1->f0x758_64;
                if (v20->f0x19aa2_8 == 1 && v20->f0x19aa5_8 == 0) {
                    sub_142a697e0(v20);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
            v22 = *(uint8_t *)&g_147457224;
            v21->f0x12741_8 = 0;
            v21->f0x12742_8 = v22;
            if (a2->f0x15_8 == 0) {
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                v24 = *(uint8_t *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            } else {
                v25 = (struct s_142a6c8e0_43 *)a1->f0x790_64;
                v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v27 = v26->f0x8_8;
                if (v25 != NULL) {
                    if (v27 == 0) {
                        sub_1455db994();
                        v25 = (struct s_142a6c8e0_43 *)a1->f0x790_64;
                        v21 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
                    }
                    v28 = *(uint16_u *)&g_14745722a;
                    if (v28 == 0) {
                        v18 = 1.0f;
                        v19 = 0;
                        break;
                    }
                    v29 = (struct s_142a6c8e0_45 *)v25->f0x8_64;
                    v30 = v28;
                    goto L_b46;
                }
                v24 = v27;
            }
            if (v24 == 0) {
                sub_1455db994();
                v21 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
            }
            v31 = *(uint16_u *)&g_14745722a;
            if (v31 == 0) {
                v18 = 1.0f;
                v19 = 0;
                break;
            }
            v29 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1490c7260));
            v30 = v31;
        L_b46:
            v32 = v29->f0x28_64;
            v33 = (uint32_t)v30 >> 2;
            v34 = (uint64_t)v21 + (v33 << 3) + 64;
            if (*(uint64_u *)v34 == v32) {
                v18 = 1.0f;
                v19 = 0;
            } else {
                *(uint64_u *)v34 = v32;
                v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
                sub_144d9dcb0(v21, v30, 0);
                *(uint16_u *)(((char *)((void *)v21)) + (v33 << 1) + 0x6200) = 0;
                v18 = 1.0f;
                v19 = 0;
            }
            break;
        case 1:
            v18 = 1.0f;
            v19 = 0x3f800000;
            break;
        case 2:
            v18 = 1.0f;
            v19 = 0;
            break;
        case 3:
            if (a1->f0x8b9_8 == 1) {
                v35 = *(ptr_u *)&g_147c32790;
                v36 = VCALL(v35, 6)(v35, 0);
                sub_142a62fc0(a1, (uint8_t)v36, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v37 = *(uint8_t *)&g_147457228;
            v38 = ((struct s_140120790_35 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
            if (v38->f0x12368_32 != v37) {
                v38->f0x12368_32 = v37;
                v38->f0x12520_64 = ((uint32_t)(v38->f0x123e8_32 != v37) << 25) | (v38->f0x12520_64 & 0xfffffffffdffffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v38 = ((struct s_140120790_35 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
            }
            v39 = *(uint16_u *)&g_147457280;
            if (v38->f0x1236e_16 == v39) {
                v18 = 1.0f;
                v19 = 0x3f800000;
            } else {
                v38->f0x1236e_16 = v39;
                v40 = v38->f0x12520_64;
                if (__builtin_expect(!!(v38->f0x123ee_16 != v39), 0)) {
                    v41 = v40 | 0x100000;
                } else {
                    v41 = v40 & 0xffffffffffefffff;
                }
                v38->f0x12520_64 = v41;
                v18 = 1.0f;
                v19 = 0x3f800000;
            }
            break;
        case 4:
            v18 = 1.0f;
            v19 = 0;
            break;
        case 5:
            v18 = as_f32(a2->f0x4_32);
            v19 = 0;
            break;
        case 6:
            if (__builtin_expect(!!(a2->f0x15_8 != 1), 0)) {
                return;
            }
            if (a1->f0x790_64 == 0) {
                return;
            }
            v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v43 = v42->f0x8_8;
            if (*(int32_u *)&local_388[80] < 1) {
                v44 = v43;
            } else {
                if (v43 != 0) {
                    v45 = concat256_128(v14, a4);
                    v46 = *(uint64_u *)&local_388[80];
                    v47 = (v46 + 3) & 0xfffffffc;
                    v48 = zext256_64((uint64_t)v46 - 1);
                    v49 = xor256(v_shuffle64x4(v48, v48, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v50 = 0;
                    do {
                        v51 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49), v_eq32x8(v45, v45));
                        __unknown("unlifted vpmaskmovq mem=read",   v50,   v13,   trunc128_256(v51),   extract128_256(v51, 128),   &v52,   &v53);
                        __unknown("unlifted vpmaskmovq mem=rw",   v50,   local_388,   trunc128_256(v51),   v53,   extract128_256(v51, 128),   v52);
                        v50 = v50 + 4;
                    } while (v47 != v50);
                    v13->f0x1237c_8 = 0;
                    *(uint64_u *)local_2b8 = a1->f0x790_64;
                    *(uint64_u *)&local_2b8[8] = a1->f0x7a8_64;
                    goto L_b148;
                }
                v54 = *(uint32_u *)&local_388[80];
                v44 = 0;
                v55 = 0;
                do {
                    if (v44 == 0) {
                        sub_1455db994();
                        v56 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v13 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
                        v44 = v56->f0x8_8;
                    }
                    v57 = v55 << 3;
                    *(uint64_u *)(local_388 + v57 + 272) = *(uint64_u *)(((char *)((void *)v13)) + v57 + 0x12640);
                    v55 = v55 + 1;
                } while (v54 != v55);
            }
            if (__builtin_expect(!!(v44 == 0), 1)) {
                sub_1455db994();
                v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v13 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
                v44 = v58->f0x8_8;
            }
            v13->f0x1237c_8 = 0;
            *(uint64_u *)local_2b8 = a1->f0x790_64;
            *(uint64_u *)&local_2b8[8] = a1->f0x7a8_64;
            if (v44 == 0) {
                sub_1455db994();
                v13 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
            }
        L_b148:
            v59 = (struct s_144fc69b0_1 *)a1->f0x7b0_64;
            sub_144fc6a50(v13, 2, local_2b8, 1);
            sub_144fc69b0(v13, v59, 1, 0);
            v13->f0x1237c_8 = 1;
            v13->f0x12522_8 = v13->f0x12522_8 | 0x40;
            v13->f0x121a4_8 = 1;
            sub_1450a5e80(v13, 0, 0, 0, 255);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v60 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_388[64]));
            v60->f0x121a4_8 = 1;
            sub_14011f830(v60, 1, ((struct s_14007c4d0_32 *)(&g_146622610)), 0, 0, 0, 0);
            a1 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_388[96]));
            v18 = *(float_u *)(*(uint64_u *)&local_388[88] + 4);
            v19 = 0x3f800000;
            break;
        default:
            __unreachable();
        }
    }
    v61 = ((struct s_140898160_1 *)(((char *)((void *)a1)) + 2032));
    *(uint64_u *)&local_388[128] = v7 * 40 + *(uint64_u *)(a1->f0x758_64 + 0x19ba8);
    if ((uint8_t)sub_140898150(((struct s_140898160_0 *)(((char *)((void *)a1)) + 1840)), v61) != 0) {
        v62 = 0x3f800000;
    } else {
        v62 = 0x3f000000;
    }
    v64 = *(ptr_u *)&local_388[64];
    v63 = *(uint64_u *)&local_388[120];
    v65 = ((struct s_140038aa0_36 *)(*(ptr_u *)&local_388[112]));
    *(uint32_u *)&local_238[324] = v62;
    *(uint64_u *)local_2f8 = 0x3f800000;
    *(uint64_u *)&local_2f8[8] = 0;
    v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v67 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66);
    v68 = v_fround_rtz32x4(v_fmul32x4(v67, 0));
    v69 = v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v68);
    v70 = v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
    v71 = v_fadd32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v6), 0, 1, 4, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_2f8[48] = v_shuffle32x4(v69, ((uint128_t)v70 << 64) | v70, 0, 1, -1, 4);
    *(uint128_t *)&local_2f8[16] = v_shuffle32x4(0x3f80000000000000, v71, -1, 1, -1, 4);
    *(uint128_t *)&local_2f8[32] = v_shuffle32x4(u128(0x3f800000, 0x0), v71, -1, -1, 2, 6);
    v72 = (float)v8 * 0.001f;
    v73 = 0;
    v74 = 0;
    while (v73 != v63) {
        if (!((*(uint32_u *)(v65->f0x8_64 + ((uint64_t)((uint32_t)v73 >> 5) << 2)) >> ((uint32_t)v73 & 0x1f)) & 1)) goto continue_b99;
        v75 = v65->f0x18_64 + (v73 << 5);
        v76 = v18 * *(float_u *)(v75 + 4);
        if (v76 == 0.0f) goto continue_b99;
        v77 = (void *)(v75 + 25);
        if (*(uint8_t *)v77 != 1) {
            v78 = 511;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v69 = __clobbered_xmm3;
                v74 = __clobbered_ymm3h;
            }
            v79 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
            v80 = *(uint16_u *)&g_14745727e;
            v81 = v79->f0x12378_16;
            if (v81 != v80) {
                v79->f0x12378_16 = v80;
                v79->f0x12522_8 = v79->f0x12522_8 | 0x20;
                v78 = v81;
            } else {
                v78 = v80;
            }
        }
        if (*(uint32_u *)(*(uint64_u *)&local_388[88] + 16) == 4) {
            v82 = ((struct s_142a6c8e0_56 *)(*(ptr_u *)(*(uint64_u *)&local_388[96] + 1880)));
            if (v82->f0x19aa3_8 == 0) {
                if (*(uint32_u *)v75 == 0x938f4b9b) {
                    v83 = 1.0f;
                } else {
                    v83 = *(float_u *)(*(uint64_u *)&local_388[96] + 2252);
                }
                *(uint32_u *)&local_2f8[28] = 0;
                *(float_u *)&local_2f8[44] = f32_fma(v83, v6, -1.0f);
                v84 = insert128(0x3f800000, as_u32((1.0f - v83) * *(float_u *)(*(uint64_u *)(v82->f0x199c0_64 + 32) + 88)), 0, 32);
                v85 = v_shuffle32x4(v84, v84, -1, -1, 4, -1);
                v86 = v_fround_rtz32x4(v_fmul32x4(v67, v85));
                v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
                *(uint128_t *)&local_2f8[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v86, u128(0xc2000000c2000000, 0xc2000000c2000000), v85), v84, 0, 1, 4, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
            }
        }
        v88 = ((struct s_1400087f0_1 *)(*(ptr_u *)&local_388[128]));
        *(uint16_u *)&local_388[78] = v78;
        *(v256_u *)local_238 = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v88->f0x4_32), v_zext8to32x4(v88->f0x0_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)&local_238[32] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v88->f0xc_32), v_zext8to32x4(v88->f0x8_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)&local_238[64] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v88->f0x14_32), v_zext8to32x4(v88->f0x10_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)&local_238[96] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v88->f0x1c_32), v_zext8to32x4(v88->f0x18_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)&local_238[128] = v_fmul32x8(v_sitof32x8(concat256_128(v_zext8to32x4(v88->f0x24_32), v_zext8to32x4(v88->f0x20_32))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        v89 = (float)(int32_t)(uint32_t)*(uint8_t *)(v75 + 27);
        *(uint32_u *)&local_238[192] = *(uint32_u *)(v75 + 16);
        *(float_u *)&local_238[196] = v89 * 0.003921569f;
        *(float_u *)&local_238[200] = v72;
        *(float_u *)&local_238[204] = v76;
        *(uint32_u *)&local_238[316] = v19;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v69 = __clobbered_xmm3;
            v74 = __clobbered_ymm3h;
        }
        v90 = *(uint16_u *)&g_147457250;
        if (v90 != 0) {
            v91 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
            v92 = (uint32_t)v90 >> 2;
            sub_144da8e20(v91, v90, sub_144e3d460(v91, v90, local_238, 328));
            *(uint16_u *)(((char *)((void *)v91)) + (v92 << 1) + 0x70c0) = 0;
            v69 = __clobbered_xmm3;
            v74 = __clobbered_ymm3h;
        }
        v94 = v1->f0x19ae0_32 << 4;
        v93 = (void *)v1->f0x19ae8_64;
        if (v94 == 0) {
            v95 = 0;
        } else {
            v95 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)(v95 >> 4) * 80 + (v95 & 0xf)))) break;
                v96 = v95 + 1;
                if (v94 == v96) {
                    v95 = v94;
                    break;
                }
                v95 = v96;
            }
        }
        v61 = (struct s_140898160_1 *)(uint64_t)(v95 & 0xf);
        v97 = (uint64_t)(v95 >> 4) * 80 + ((uint64_t)v61 << 2);
        if (v97 != (uint64_t)v94 * 5) {
            v98 = ((char *)(v93)) + (v97 + 16);
            do {
                v99 = *(uint32_u *)v98;
                v100 = (struct s_142a6c8e0_62 *)sub_144f2e340(((void *)(*(uint64_u *)*(uint64_u *)&local_388[136])), v99);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v100, 5))(v100, v99, v97)   != 0) {
                    v101 = (void *)sub_1455b3d70(((struct s_1455b3d70_0 *)(v100)), (uint32_t)v73);
                    if (v101 != NULL) {
                        VCALL(v101, 2)(v101, local_2f8, local_2f8, 0xffffffff, 0, 0, 0);
                    }
                }
                if (v95 == v94) {
                    v102 = v94;
                    goto continue_b93;
                }
                v102 = v95 + 1;
                for (;;) {
                    v103 = v102 == v94;
                    if (v102 >= v94) {
                        if (v103) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)(v102 >> 4) * 80 + (v102 & 0xf)))) goto continue_b93;
                    v102 = v102 + 1;
                }
                v102 = v94;
            continue_b93:
                v97 = (uint64_t)(v102 >> 4) * 80 + (uint64_t)v93 + ((uint64_t)(v102 & 0xf) << 2);
                v61 = (struct s_140898160_1 *)((uint64_t)(v1->f0x19ae0_32 & 0xfffffff) * 80 + v1->f0x19ae8_64);
                v98 = (void *)(v97 + 16);
                v95 = v102;
            } while (v97 != (uint64_t)v61);
            v69 = __clobbered_xmm3;
            v74 = __clobbered_ymm3h;
        }
        v64 = *(ptr_u *)&local_388[64];
        v63 = *(uint64_u *)&local_388[120];
        v65 = ((struct s_140038aa0_36 *)(*(ptr_u *)&local_388[112]));
        if (*(uint8_t *)v77 == 0) goto continue_b99;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v61 = (struct s_140898160_1 *)__clobbered_rdx;
            v69 = __clobbered_xmm3;
            v74 = __clobbered_ymm3h;
        }
        v104 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
        if (__builtin_expect(!!(v104->f0x12378_16 != *(uint16_u *)&local_388[78]), 0)) {
            v104->f0x12378_16 = *(uint16_u *)&local_388[78];
            v104->f0x12522_8 = v104->f0x12522_8 | 0x20;
        }
    continue_b99:
        v73 = v73 + 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v69 = __clobbered_xmm3;
        v74 = __clobbered_ymm3h;
    }
    v105 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
    v106 = *(uint32_u *)&local_388[108];
    v107 = *(uint64_u *)&local_388[88];
    if (v105->f0x12368_32 != v106) {
        v105->f0x12368_32 = v106;
        v105->f0x12520_64 = ((uint32_t)(v105->f0x123e8_32 != v106) << 25) | (v105->f0x12520_64 & 0xfffffffffdffffff);
    }
    v108 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_388[96]));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v105 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
        v69 = __clobbered_xmm3;
        v74 = __clobbered_ymm3h;
    }
    v105->f0x12741_16 = 512;
    v109 = v107 + 16;
    v110 = *(uint32_u *)v109;
    if (v110 != 7) {
        v111 = v110;
    } else {
        if (v108->f0x790_64 == 0) goto L_b135;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v105 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
            v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v105->f0x1237c_8 = 0;
            if (v112 == 0) {
                sub_1455db994();
                v105 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
            }
        } else {
            v105->f0x1237c_8 = 0;
        }
        v113 = *(uint64_u *)&local_388[80];
        v114 = (struct s_142a6c8e0_69 *)v108->f0x7b0_64;
        sub_144fc6a50(v105, v113, local_278, 1);
        if (__builtin_expect(!!(((v114 == NULL) | (v113 != 0)) == 0), 0)) {
            v115 = *(uint8_t *)(v114->f0x8_64 + 65);
            if (v105->f0x1237a_8 != v115) {
                v105->f0x1237a_8 = v115;
                v105->f0x12523_8 = v105->f0x12523_8 | 0x80;
            }
        }
        sub_144fc69b0(v105, v114, 1, 0);
        v105->f0x1237c_8 = 1;
        v105->f0x12522_8 = v105->f0x12522_8 | 0x40;
        v105->f0x121a4_8 = 1;
        sub_1450a5e80(v105, 0, 0, 0, 255);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v116 = (struct s_142a6c8e0_71 *)v108->f0x790_64;
        v64 = *(ptr_u *)&local_388[64];
        v117 = (struct s_142a6c8e0_72 *)v116->f0x8_64;
        if ((uint16_t)(v117->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v118 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
            *(uint16_u *)&local_2b8[4] = v116->f0x1c_16;
            *(uint32_u *)local_2b8 = v116->f0x18_32;
            v118->f0x121a4_8 = 1;
            sub_144dbce00(v118, 0, v117, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
        v111 = *(uint32_u *)v109;
        v69 = __clobbered_xmm3;
        v74 = __clobbered_ymm3h;
    }
    if (v111 == 1 && *(uint8_t *)(v108->f0x758_64 + 0x19a9d) == 0) {
        v119 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v120 = v119->f0x8_8;
        if (*(int32_u *)&local_388[80] < 1) {
            v121 = v120;
        } else {
            if (v120 != 0) {
                v122 = *(uint64_u *)v64 + 0x12640;
                v123 = concat256_128(v74, v69);
                v124 = *(uint64_u *)&local_388[80];
                v125 = (v124 + 3) & 0xfffffffc;
                v126 = zext256_64((uint64_t)v124 - 1);
                v127 = xor256(v_shuffle64x4(v126, v126, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v128 = 0;
                do {
                    v129 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v128), zext256_64(v128), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v127), v_eq32x8(v123, v123));
                    __unknown("unlifted vpmaskmovq mem=read",   v122,   v128,   trunc128_256(v129),   extract128_256(v129, 128),   &v130,   &v131);
                    __unknown("unlifted vpmaskmovq mem=rw",   v128,   local_388,   trunc128_256(v129),   v131,   extract128_256(v129, 128),   v130);
                    v128 = v128 + 4;
                } while (v125 != v128);
                goto L_b131;
            }
            v132 = *(uint32_u *)&local_388[80];
            v121 = 0;
            v133 = 0;
            do {
                if (v121 == 0) {
                    sub_1455db994();
                    v134 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v121 = v134->f0x8_8;
                }
                v135 = v133 << 3;
                *(uint64_u *)(local_388 + v135 + 272) = *(uint64_u *)(*(uint64_u *)v64 + v135 + 0x12640);
                v133 = v133 + 1;
            } while (v132 != v133);
        }
        if (v121 == 0) {
            sub_1455db994();
        }
    L_b131:
        *(uint8_t *)(*(uint64_u *)v64 + 0x1237c) = 0;
        sub_142a696e0(v108);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v136 = ((struct s_140004430_0 *)(*(ptr_u *)v64));
        v137 = *(uint64_u *)&local_388[80];
        v138 = (struct s_142a6c8e0_69 *)v108->f0x7b0_64;
        sub_144fc6a50(v136, v137, local_278, 1);
        if (__builtin_expect(!!(((v138 == NULL) | (v137 != 0)) == 0), 0)) {
            v139 = *(uint8_t *)(v138->f0x8_64 + 65);
            if (v136->f0x1237a_8 != v139) {
                v136->f0x1237a_8 = v139;
                v136->f0x12523_8 = v136->f0x12523_8 | 0x80;
            }
        }
        sub_144fc69b0(v136, v138, 1, 0);
        v136->f0x1237c_8 = 1;
        v136->f0x12522_8 = v136->f0x12522_8 | 0x40;
        v136->f0x121a4_8 = 1;
        sub_1450a5e80(v136, 0, 0, 0, 255);
    }
L_b135:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v140 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (v140->f0x715_8 == 0) {
        *(uint64_u *)local_2b8 = 0x3f800000;
        *(uint64_u *)&local_2b8[8] = 0;
        *(uint64_u *)&local_2b8[24] = 0;
        *(uint64_u *)&local_2b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2b8[32] = 0;
        *(uint64_u *)&local_2b8[40] = 0x3f800000;
        *(uint128_t *)&local_2b8[48] = 0;
        sub_144e3d5c0(v140, local_2b8, 0);
    }
    v140->f0x715_8 = 1;
    return;
}

void sub_142a6dad0(void *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v4, v5;
    uint128_t v3, v6, v7, v8;
    uint64_t v9;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)a2) / a4;
    v3 = insert128(a2, as_u32(v2), 0, 32);
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v4 = v1 * 0.017453292f;
        v5 = as_f32((uint32_t)a3) / a4;
        v6 = sinf(v4);
        v7 = v_shuffle32x4(as_u128(cosf(v4)), v6, 0, 4, 2, 3);
        v8 = v_fmax_x86_32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        v9 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 6, 7), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
    } else {
        v9 = v_shuffle32x4(v3, insert128(a3, as_u32(as_f32((uint32_t)a3) / a4), 0, 32), 0, 4, 2, 3);
    }
    *(uint64_u *)a1 = v9;
    return;
}

void sub_142a6dba0(struct s_142a6dba0_0 *a1, struct s_142a6dba0_1 *a2)
{
    struct s_1454793f0_0 *v1;
    uint8_t v2, v72, v73;
    struct s_142a6dba0_35 *v3;
    uint32_t v4, v5, v16, v19, v21, v39, v79;
    uint64_t v6, v14, v17, v28, v30, v31, v33, v35, v36, v43, v44, v45, v53, v56, v60, v63, v65, v74,
        v75, v77, v78, v80, v81;
    int32_t v7, v8, v9, v10, v11, v12, v13, v67, v68, v69;
    float v15, v47, v48, v49, v50, v55, v59, v62;
    struct s_142a6dba0_42 *v18, *v23, *v26;
    void *v20, *v66;
    struct s_142a6dba0_40 *v22;
    uint128_t v24, v25, v37, v38, v40, v41, v46, v51, v58;
    uint16_t v27, v32, v76, v82;
    struct s_142a6dba0_38 *v29, *v34, *v42, *v52, *v70;
    struct s_142a6dba0_47 *v54;
    struct s_142a6dba0_49 *v57;
    struct s_142a6dba0_51 *v61;
    struct s_142a6dba0_53 *v64;
    struct s_142a6dba0_56 *v71;

    v1 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_147457208));
    v2 = a2->f0x0_8;
    v3 = ((struct s_1405557c0_0 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x8_64 + 8) + 32)));
    v4 = v3->f0x10_16;
    v5 = v3->f0x12_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1454793f0(v1, ((struct s_140004430_0 *)(*(uint64_u *)v6)), v2, 0);
    v7 = a2->f0x1c_32;
    v8 = a2->f0x20_32;
    if (v7 < v8) {
        v9 = a2->f0x28_32;
        if ((int32_t)a2->f0x24_32 < v9) {
            v10 = v9;
            v11 = v7;
            v12 = v8;
            do {
                v13 = a2->f0x24_32;
                if (v13 >= v10) goto continue_b56;
                v14 = v11 * v5;
                v15 = (float)v11;
                v16 = v11;
                v17 = (uint32_t)v13;
                do {
                    if ((int32_t)v16 < 0) {
                        v18 = NULL;
                    } else if (v16 >= v4) {
                        v18 = NULL;
                    } else if ((int32_t)v17 < 0) {
                        v18 = NULL;
                    } else if ((uint32_t)v17 >= v5) {
                        v18 = NULL;
                    } else {
                        v19 = v17 + v14;
                        v20 = *(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 8);
                        v21 = *(uint32_u *)(((char *)(sub_1407abda0(v20, v19))) + 20);
                        if ((uint8_t)sub_140006170(v21) == 0) {
                            v18 = NULL;
                        } else {
                            v22 = (struct s_142a6dba0_40 *)sub_142a589e0(v20, v19);
                            v18 = (struct s_142a6dba0_42 *)sub_142a589e0(((void *)(*(uint64_u *)*(uint64_u *)(a2->f0x10_64 + 8))), v19);
                            if (v22 != NULL) goto L_b19;
                        }
                    }
                    if (a2->f0x18_8 == 1) {
                        v22 = ((struct s_142a6dba0_40 *)(*(ptr_u *)&g_149f361d0));
                    } else if (a2->f0x19_8 != 1) {
                        v22 = ((struct s_142a6dba0_40 *)(*(ptr_u *)&g_149f361d0));
                    } else {
                        v22 = ((struct s_142a6dba0_40 *)(*(ptr_u *)&g_14a958670));
                    }
                L_b19:
                    v23 = (struct s_142a6dba0_42 *)a1->f0x778_64;
                    if (v23 == NULL) {
                        v23 = ((struct s_140125ba0_53 *)(*(ptr_u *)&g_149f361d0));
                    }
                    v24 = a2->f0x2c_64;
                    v25 = a2->f0x34_64;
                    v26 = v18 != NULL ? v18 : v23;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v27 = *(uint16_u *)&g_14745722c;
                    if (v27 != 0) {
                        v28 = (uint32_t)v27 >> 2;
                        v29 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                        v30 = v22->f0x28_64;
                        v31 = (uint64_t)v29 + (v28 << 3) + 64;
                        if (*(uint64_u *)v31 != v30) {
                            *(uint64_u *)v31 = v30;
                            v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
                            sub_144d9dcb0(((struct s_140004430_0 *)(v29)), v27, 0);
                            *(uint16_u *)(((char *)((void *)v29)) + (v28 << 1) + 0x6200) = 0;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v32 = *(uint16_u *)&g_147457230;
                    if (v32 != 0) {
                        v33 = (uint32_t)v32 >> 2;
                        v34 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                        v35 = v26->f0x28_64;
                        v36 = (uint64_t)v34 + (v33 << 3) + 64;
                        if (*(uint64_u *)v36 != v35) {
                            *(uint64_u *)v36 = v35;
                            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                            sub_144d9dcb0(((struct s_140004430_0 *)(v34)), v32, 0);
                            *(uint16_u *)(((char *)((void *)v34)) + (v33 << 1) + 0x6200) = 0;
                        }
                    }
                    v37 = a2->f0x4c_64;
                    v38 = a2->f0x54_64;
                    v39 = v22->f0x38_32;
                    v40 = a2->f0x3c_64;
                    v41 = a2->f0x44_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v42 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                    v43 = *(uint64_u *)&g_149dd6f38;
                    if (v42->f0x12320_64 != v43) {
                        v42->f0x12320_64 = v43;
                        v42->f0x12522_8 = v42->f0x12522_8 | 0x80;
                    }
                    if (v42->f0x1237d_8 != 5) {
                        v42->f0x1237d_8 = 5;
                        v42->f0x12520_64 = ((uint32_t)(v42->f0x123fd_8 != 5) << 18) | (v42->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v44 = v42->f0x12190_32;
                    v45 = v44 << 2;
                    v46 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v39)));
                    *(uint32_u *)(g_149ab3b80 + v45) = 1;
                    *(uint32_u *)(g_149ab3be0 + v45) = 4;
                    v42->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v44 << 3)) = ((uint64_u)(sub_14517a290(((struct s_140004430_0 *)(v42)), 4, 24, g_149ab3bb0 + v45)));
                    v47 = as_f32((uint32_t)v46) * a2->f0x5c_f32;
                    v48 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3));
                    v49 = f32_fma(v48, a2->f0x68_f32, 1.0f);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v50 = v47;
                    } else {
                        sub_1455db994();
                        v50 = as_f32((uint32_t)v46) * a2->f0x5c_f32;
                    }
                    v51 = v_fmuladd32x4(v25, v_shuffle32x4(insert128(__clobbered_xmm2, as_u32((float)(int32_t)v17), 0, 32), (uint128_t)as_u32(v15), 0, 4, 2, 3), v24);
                    v52 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                    v53 = ((uint64_t)v52->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v54 = ((struct s_142a6dba0_46 *)(*(ptr_u *)v53));
                    *(ptr_u *)v53 = ((char *)((void *)v54)) + 24;
                    v54->f0x0_64 = v_fadd32x4(v40, v51);
                    v54->f0x8_64 = 0xffffffff00000000;
                    v54->f0x10_f32 = v47;
                    v54->f0x14_f32 = v49;
                    v55 = v48 * a2->f0x64_f32;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                        sub_1455db994();
                        v52 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                    }
                    v56 = ((uint64_t)v52->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v57 = ((struct s_142a6dba0_46 *)(*(ptr_u *)v56));
                    *(ptr_u *)v56 = ((char *)((void *)v57)) + 24;
                    v57->f0x0_64 = v_fadd32x4(v41, v51);
                    v57->f0x8_64 = 0xffffffff00000000;
                    v57->f0x10_f32 = v50;
                    v57->f0x14_f32 = v55;
                    v58 = v_fmuladd32x4(v_shuffle32x4(*(uint128_u *)&a2->f0x60_32, (uint128_t)a2->f0x68_32, 0, 4, 2, 3), v46, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v52 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                        v59 = f32_fma(as_f32((uint32_t)v46), a2->f0x60_f32, 1.0f);
                    } else {
                        v59 = as_f32((uint32_t)v58);
                    }
                    v60 = ((uint64_t)v52->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v61 = ((struct s_142a6dba0_50 *)(*(ptr_u *)v60));
                    *(ptr_u *)v60 = ((char *)((void *)v61)) + 24;
                    v61->f0x0_64 = v_fadd32x4(v51, v38);
                    v61->f0x8_64 = 0xffffffff00000000;
                    v61->f0x10_64 = v58;
                    v62 = v48 * a2->f0x64_f32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v52 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                    }
                    v63 = ((uint64_t)v52->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v64 = ((struct s_142a6dba0_52 *)(*(ptr_u *)v63));
                    *(ptr_u *)v63 = ((char *)((void *)v64)) + 24;
                    v64->f0x0_64 = v_fadd32x4(v51, v37);
                    v64->f0x8_64 = 0xffffffff00000000;
                    v64->f0x10_32 = as_u32(v59);
                    v64->f0x14_f32 = v62;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v52 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
                    }
                    v65 = (uint64_t)v52->f0x12190_32 << 2;
                    sub_144f54050(((struct s_140004430_0 *)(v52)), *(uint32_u *)(g_149ab3be0 + v65), ((void *)(*(uint32_u *)(g_149ab3b80 + v65))), *(uint32_u *)(g_149ab3bb0 + v65));
                    if ((*(uint32_u *)v52->f0x12198_64 & 0xc000000) != 0) goto continue_b50;
                    if ((uint8_t)sub_144e88f60(v52) == 0) goto continue_b50;
                    v66 = (void *)v52->f0x12198_64;
                    while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v66, 0, 1);
                    }
                    sub_140056cb0(v52, __noarg, __noarg);
                continue_b50:
                    sub_14517a220(((struct s_140004430_0 *)(v52)));
                    v67 = a2->f0x28_32;
                    v16 = v11;
                    v68 = (uint32_t)v17 + 1;
                    v17 = (uint32_t)v68;
                } while (v68 < v67);
                v11 = v16;
                v12 = a2->f0x20_32;
                v10 = v67;
            continue_b56:
                v69 = v11 + 1;
                v11 = v69;
            } while (v11 < v12);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = ((struct s_142a6dba0_38 *)(*(ptr_u *)v6));
    v71 = (struct s_142a6dba0_56 *)v70->f0x12748_64;
    if (v71 == NULL) {
        v70->f0x12748_64 = 0;
        return;
    }
    v72 = v71->f0xa_8;
    if ((v72 & 0xf) == 0) {
        v70->f0x12748_64 = 0;
        return;
    }
    if ((v72 & 1) != 0) {
        v73 = v70->f0x12750_8;
        if (__builtin_expect(!!(v70->f0x1236c_8 != v73), 0)) {
            v70->f0x1236c_8 = v73;
            v74 = v70->f0x12520_64;
            if (__builtin_expect(!!(v70->f0x123ec_8 == v73), 0)) {
                v75 = v74 & 0xfffffffffff7ffff;
            } else {
                v75 = v74 | 0x80000;
            }
            v70->f0x12520_64 = v75;
        }
    }
    if (__builtin_expect(!!((v72 & 2) != 0), 0)) {
        v76 = v70->f0x12752_16;
        if (__builtin_expect(!!(v70->f0x1236e_16 != v76), 1)) {
            v70->f0x1236e_16 = v76;
            v77 = v70->f0x12520_64;
            if (__builtin_expect(!!(v70->f0x123ee_16 == v76), 0)) {
                v78 = v77 & 0xffffffffffefffff;
            } else {
                v78 = v77 | 0x100000;
            }
            v70->f0x12520_64 = v78;
        }
    }
    if (__builtin_expect(!!((v72 & 8) != 0), 0)) {
        v79 = v70->f0x12758_32;
        if (v70->f0x12368_32 != v79) {
            v70->f0x12368_32 = v79;
            v80 = v70->f0x12520_64;
            if (__builtin_expect(!!(v70->f0x123e8_32 == v79), 0)) {
                v81 = v80 & 0xfffffffffdffffff;
            } else {
                v81 = v80 | 0x2000000;
            }
            v70->f0x12520_64 = v81;
        }
    }
    if ((v72 & 4) != 0) {
        v82 = v70->f0x12754_16;
        if (v70->f0x12378_16 != v82) {
            v70->f0x12378_16 = v82;
            v70->f0x12522_8 = v70->f0x12522_8 | 0x20;
        }
    }
    v70->f0x12748_64 = 0;
    return;
}

void sub_142a6e3f0(struct s_142a6e3f0_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    uint32_t v6;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)v1 << 5) + a1->f0x0_64;
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 0)) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = ((char *)(v3)) + 32;
            *(v256_u *)v4 = *(v256_u *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 32;
        } while ((uint64_t)v3 != v2);
        v6 = a1->f0x8_16;
    } else {
        v6 = v1;
    }
    a1->f0x8_16 = v6 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 5);
    return;
}

void sub_142a6e450(struct s_142a6e450_0 *a1, struct s_142a6e450_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v13, v14, v19, v25, v27, v37, v38, v42, v43, v47;
    struct s_142a6e450_1 *v2, *v18, *v32, *v36, *v57, *v60, *v63, *v64;
    int64_t v3, v5, v11, v12, v15, v20, v21, v22, v23, v24, v26, v28, v33;
    void *v9, *v16, *v17, *v29, *v30, *v31, *v39, *v40, *v45, *v46, *v48, *v49, *v50, *v52;
    float v34, v35, v41, v44, v51, v53, v54, v58, v59, v61, v62, v67;
    struct s_142a6e450_0 *v55, *v56, *v65, *v66, *v69, *v70, *v71;
    uint32_t v68;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)((void *)a1)) + (v8 << 5);
                    *(uint64_u *)&local_78[16] = *(uint64_u *)(((char *)(v9)) + 16);
                    *(uint128_t *)local_78 = *(uint128_u *)v9;
                    v10 = *(uint64_u *)(((char *)(v9)) + 24);
                    if (v3 > v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v14 << 5) + 24) > *(float_u *)(((char *)((void *)a1)) + (v11 << 5) + 24))) {
                                v11 = v14;
                            }
                            *(v256_u *)(((char *)((void *)a1)) + (v12 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v11 << 5));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v11 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v15 = (v11 - 1) >> 1;
                            v16 = ((char *)((void *)a1)) + (v15 << 5);
                            if (!(*(float_u *)(((char *)(v16)) + 24) > as_f32((uint32_t)v10))) break;
                            *(v256_u *)(((char *)((void *)a1)) + (v11 << 5)) = *(v256_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                break;
                            }
                            v11 = v15;
                        }
                    }
                    v17 = ((char *)((void *)a1)) + (v11 << 5);
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)&local_78[16];
                    *(uint128_u *)v17 = *(uint128_t *)local_78;
                    *(uint64_u *)(((char *)(v17)) + 24) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    *(uint64_u *)&local_78[16] = *(uint64_u *)(((char *)((void *)a2)) - 16);
                    v18 = ((struct s_1400e0280_47 *)(((char *)((void *)a2)) - 32));
                    *(uint128_t *)local_78 = *(uint128_u *)v18;
                    v19 = *(uint64_u *)(((char *)((void *)a2)) - 8);
                    *(v256_u *)v18 = *(v256_u *)a1;
                    v20 = (uint64_t)v18 - (uint64_t)a1;
                    v21 = (v20 >> 5) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v26 << 5) + 24) > *(float_u *)(((char *)((void *)a1)) + (v23 << 5) + 24))) {
                                v23 = v26;
                            }
                            *(v256_u *)(((char *)((void *)a1)) + (v24 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v23 << 5));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x20) == 0 && v23 == v22) {
                        *(v256_u *)(((char *)((void *)a1)) + (v22 << 5)) = *(v256_u *)(((char *)((void *)a1)) + (v21 << 5));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b106;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = ((char *)((void *)a1)) + (v28 << 5);
                        if (!(*(float_u *)(((char *)(v29)) + 24) > as_f32((uint32_t)v19))) break;
                        *(v256_u *)(((char *)((void *)a1)) + (v23 << 5)) = *(v256_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b106:
                    v30 = ((char *)((void *)a1)) + (v23 << 5);
                    *(uint64_u *)(((char *)(v30)) + 16) = *(uint64_u *)&local_78[16];
                    *(uint128_u *)v30 = *(uint128_t *)local_78;
                    *(uint64_u *)(((char *)(v30)) + 24) = v19;
                    if (v20 <= 32) {
                        return;
                    }
                    a2 = v18;
                }
            }
            v31 = ((char *)((void *)a2)) - 32;
            v32 = ((struct s_1400e0280_47 *)(((char *)((void *)a1)) + (v3 << 5)));
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 5;
            if (v33 < 41) {
                v34 = v32->f0x18_f32;
                if (!(v34 > a1->f0x18_f32)) {
                    v35 = v34;
                } else {
                    *(v256_u *)v32 = *(v256_u *)a1;
                    *(v256_u *)local_78 = *(v256_u *)v32;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v35 = v32->f0x18_f32;
                }
                if (!(*(float_u *)(((char *)((void *)a2)) - 8) > v35)) {
                    v36 = v32;
                } else {
                    *(v256_u *)v31 = *(v256_u *)v32;
                    *(v256_u *)local_78 = *(v256_u *)v31;
                    *(v256_u *)v32 = *(v256_u *)local_78;
                    if (!(v32->f0x18_f32 > a1->f0x18_f32)) {
                        v36 = v32;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v32;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        *(v256_u *)v32 = *(v256_u *)a1;
                        v36 = v32;
                    }
                }
            } else {
                v37 = (uint64_t)(v33 + 1) >> 3;
                v38 = v37 << 5;
                v39 = ((char *)((void *)a1)) + v38;
                v40 = ((char *)(v39)) + 24;
                v41 = *(float_u *)v40;
                if (v41 > a1->f0x18_f32) {
                    *(v256_u *)v39 = *(v256_u *)a1;
                    *(v256_u *)local_78 = *(v256_u *)v39;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v41 = *(float_u *)v40;
                }
                v42 = v37 << 6;
                v43 = v42 + (uint64_t)a1;
                if (*(float_u *)(v43 + 24) > v41) {
                    *(v256_u *)v43 = *(v256_u *)v39;
                    *(v256_u *)local_78 = *(v256_u *)v43;
                    *(v256_u *)v39 = *(v256_u *)local_78;
                    if (__builtin_expect(!!(*(float_u *)v40 > a1->f0x18_f32), 0)) {
                        *(v256_u *)local_78 = *(v256_u *)v39;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        *(v256_u *)v39 = *(v256_u *)a1;
                    }
                }
                v44 = v32->f0x18_f32;
                v45 = ((char *)((void *)v32)) - v38;
                v46 = ((char *)(v45)) + 24;
                if (v44 > *(float_u *)v46) {
                    *(v256_u *)v32 = *(v256_u *)v45;
                    *(v256_u *)local_78 = *(v256_u *)v32;
                    *(v256_u *)v45 = *(v256_u *)local_78;
                    v44 = v32->f0x18_f32;
                }
                v47 = v38 + (uint64_t)v32;
                if (*(float_u *)(v47 + 24) > v44) {
                    *(v256_u *)v47 = *(v256_u *)v32;
                    *(v256_u *)local_78 = *(v256_u *)v47;
                    *(v256_u *)v32 = *(v256_u *)local_78;
                    if (__builtin_expect(!!(v32->f0x18_f32 > *(float_u *)v46), 0)) {
                        *(v256_u *)local_78 = *(v256_u *)v32;
                        *(v256_u *)v45 = *(v256_u *)local_78;
                        *(v256_u *)v32 = *(v256_u *)v45;
                    }
                }
                v48 = ((char *)(v31)) - v42;
                v49 = ((char *)(v31)) + (-v37 << 5);
                v50 = ((char *)(v49)) + 24;
                v51 = *(float_u *)v50;
                v52 = ((char *)(v48)) + 24;
                if (v51 > *(float_u *)v52) {
                    *(v256_u *)v49 = *(v256_u *)v48;
                    *(v256_u *)local_78 = *(v256_u *)v49;
                    *(v256_u *)v48 = *(v256_u *)local_78;
                    v51 = *(float_u *)v50;
                }
                if (*(float_u *)(((char *)((void *)a2)) - 8) > v51) {
                    *(v256_u *)v31 = *(v256_u *)v49;
                    *(v256_u *)local_78 = *(v256_u *)v31;
                    *(v256_u *)v49 = *(v256_u *)local_78;
                    if (__builtin_expect(!!(*(float_u *)v50 > *(float_u *)v52), 0)) {
                        *(v256_u *)local_78 = *(v256_u *)v49;
                        *(v256_u *)v49 = *(v256_u *)v48;
                        *(v256_u *)v48 = *(v256_u *)local_78;
                    }
                }
                v53 = v32->f0x18_f32;
                if (!(v53 > *(float_u *)v40)) {
                    v54 = v53;
                } else {
                    *(v256_u *)v32 = *(v256_u *)v39;
                    *(v256_u *)local_78 = *(v256_u *)v32;
                    *(v256_u *)v39 = *(v256_u *)local_78;
                    v54 = v32->f0x18_f32;
                }
                if (!(*(float_u *)v50 > v54)) {
                    v36 = v32;
                } else {
                    *(v256_u *)v49 = *(v256_u *)v32;
                    *(v256_u *)local_78 = *(v256_u *)v49;
                    *(v256_u *)v32 = *(v256_u *)local_78;
                    if (!(v32->f0x18_f32 > *(float_u *)v40)) {
                        v36 = v32;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v32;
                        *(v256_u *)v39 = *(v256_u *)local_78;
                        *(v256_u *)v32 = *(v256_u *)v39;
                        v36 = v32;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v36)) - 8), v36->f0x18_f32)) break;
                v36 = ((struct s_1400e0280_47 *)(((char *)((void *)v36)) - 32));
            }
            v55 = ((struct s_142a6b600_40 *)(((char *)((void *)v32)) + 32));
            while ((uint64_t)v55 < (uint64_t)a2) {
                if (f32_lessgreater(v55->f0x18_f32, v36->f0x18_f32)) break;
                v55 = ((struct s_142a6b600_40 *)(((char *)((void *)v55)) + 32));
            }
            v56 = v55;
            v57 = v36;
            for (;;) {
                if ((uint64_t)v55 < (uint64_t)a2) {
                    v58 = v36->f0x18_f32;
                    v59 = v55->f0x18_f32;
                    if (!(v58 > v59)) {
                        if (v59 > v58) goto L_b42;
                        if (v55 != v56) {
                            *(v256_u *)v56 = *(v256_u *)v55;
                            *(v256_u *)local_78 = *(v256_u *)v56;
                            *(v256_u *)v55 = *(v256_u *)local_78;
                        }
                        v56 = ((struct s_142a6b600_40 *)(((char *)((void *)v56)) + 32));
                    }
                    v55 = ((struct s_142a6b600_40 *)(((char *)((void *)v55)) + 32));
                    continue;
                }
            L_b42:
                if ((uint64_t)v57 <= (uint64_t)a1) {
                    v60 = v57;
                } else {
                    do {
                        v61 = v36->f0x18_f32;
                        v60 = ((struct s_1400e0280_47 *)(((char *)((void *)v57)) - 32));
                        v62 = *(float_u *)(((char *)((void *)v57)) - 8);
                        if (!(v62 > v61)) {
                            if (v61 > v62) {
                                v60 = v57;
                                goto L_b52;
                            }
                            v63 = ((struct s_1400e0280_47 *)(((char *)((void *)v36)) - 32));
                            if (v57 == v36) {
                                v36 = v63;
                            } else {
                                *(v256_u *)v63 = *(v256_u *)v60;
                                *(v256_u *)local_78 = *(v256_u *)v63;
                                *(v256_u *)v60 = *(v256_u *)local_78;
                                v36 = v63;
                            }
                        }
                        v57 = v60;
                    } while ((uint64_t)v57 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v55 == a2 && (void *)v60 == a1) break;
                if ((void *)v60 == a1) {
                    if (v56 != v55) {
                        *(v256_u *)v36 = *(v256_u *)v56;
                        *(v256_u *)local_78 = *(v256_u *)v36;
                        *(v256_u *)v56 = *(v256_u *)local_78;
                    }
                    *(v256_u *)v36 = *(v256_u *)v55;
                    *(v256_u *)local_78 = *(v256_u *)v36;
                    *(v256_u *)v55 = *(v256_u *)local_78;
                    v55 = ((struct s_142a6b600_40 *)(((char *)((void *)v55)) + 32));
                    v36 = ((struct s_1400e0280_47 *)(((char *)((void *)v36)) + 32));
                    v56 = ((struct s_142a6b600_40 *)(((char *)((void *)v56)) + 32));
                    v57 = v60;
                } else {
                    v57 = ((struct s_1400e0280_47 *)(((char *)((void *)v60)) - 32));
                    if ((void *)v55 == a2) {
                        v64 = ((struct s_1400e0280_47 *)(((char *)((void *)v36)) - 32));
                        if (v60 != v36) {
                            *(v256_u *)v57 = *(v256_u *)v64;
                            *(v256_u *)local_78 = *(v256_u *)v57;
                            *(v256_u *)v64 = *(v256_u *)local_78;
                        }
                        *(v256_u *)local_78 = *(v256_u *)v64;
                        v56 = ((struct s_142a6b600_40 *)(((char *)((void *)v56)) - 32));
                        *(v256_u *)v56 = *(v256_u *)local_78;
                        *(v256_u *)v64 = *(v256_u *)v56;
                        v36 = v64;
                    } else {
                        *(v256_u *)v55 = *(v256_u *)v57;
                        *(v256_u *)local_78 = *(v256_u *)v55;
                        *(v256_u *)v57 = *(v256_u *)local_78;
                        v55 = ((struct s_142a6b600_40 *)(((char *)((void *)v55)) + 32));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v56))) {
                sub_142a6e450(a1, v36, a3);
                v2 = a2;
                a1 = v56;
            } else {
                sub_142a6e450(v56, a2, a3);
                v2 = v36;
                a2 = v36;
                v56 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v56;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v65 = ((struct s_142a6b600_40 *)(((char *)((void *)a1)) + 32));
    if ((void *)v65 == a2) {
        return;
    }
    v66 = a1;
    do {
        *(uint128_t *)local_78 = *(uint128_u *)v65;
        *(uint64_u *)&local_78[16] = v65->f0x10_64;
        v67 = v66->f0x38_f32;
        v68 = v66->f0x3c_32;
        if (__builtin_expect(!!(!(v67 > a1->f0x18_f32)), 0)) {
            if (!(v67 > *(float_u *)(((char *)((void *)v65)) - 8))) {
                v69 = v65;
            } else {
                v70 = v65;
                for (;;) {
                    v69 = ((struct s_142a6b600_40 *)(((char *)((void *)v70)) - 32));
                    *(v256_u *)v70 = *(v256_u *)v69;
                    if (v67 > *(float_u *)(((char *)((void *)v70)) - 40)) {
                        v70 = v69;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)v69 = *(uint128_t *)local_78;
            v69->f0x10_64 = *(uint64_u *)&local_78[16];
        } else {
            sub_140301860(a1, v65, ((char *)((void *)v66)) + 64);
            a1->f0x10_64 = *(uint64_u *)&local_78[16];
            *(uint128_u *)a1 = *(uint128_t *)local_78;
            v69 = a1;
        }
        v69->f0x18_f32 = v67;
        v69->f0x1c_32 = v68;
        v71 = ((struct s_142a6b600_40 *)(((char *)((void *)v65)) + 32));
        v66 = v65;
        v65 = v71;
    } while ((void *)v65 != a2);
    return;
}

void sub_142a6ed20(void *a1)
{
    *(uint32_u *)a1 = 0xaf7e2a67;
    return;
}

void sub_142a6ed30(struct s_142a6ed30_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    int32_t v1, v5, v6;
    uint64_t v2, v8, v9, v10, v13;
    void *v3, *v4;
    v256_t v7, v11, v12, v14;
    uint128_t v15, v16;
    uint32_t v17;

    v1 = *(uint32_u *)&g_147457308;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = ((char *)((void *)g_1474572f8)) + v2;
    v4 = (void *)g_1474572f8;
    while (*(uint64_u *)v4 != (uint64_t)a1) {
        if (v2 == 8) {
            v4 = v3;
            break;
        }
        v4 = ((char *)(v4)) + 8;
        v2 = v2 - 8;
    }
    if (v4 == v3) {
        return;
    }
    v5 = (uint32_t)(((uint64_t)v4 + 0xfffffffeb8ba8d08) >> 3);
    if (v5 == -1) {
        return;
    }
    v6 = v1 - 1;
    if (v6 > v5) {
        v7 = concat256_128(ymm3h, a4);
        v8 = (uint32_t)v6 - (uint64_t)v5;
        v9 = ((int64_t)v5 << 3) + (uint64_t)&g_147457300;
        v10 = (v8 + 3) & 0xfffffffffffffffc;
        v11 = zext256_64(v8 - 1);
        v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        do {
            v14 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12), v_eq32x8(v7, v7));
            __unknown("unlifted vpmaskmovq mem=read",   v9,   v13,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            __unknown("unlifted vpmaskmovq mem=rw",   v9,   v13,   trunc128_256(v14),   v16,   extract128_256(v14, 128),   v15);
            v13 = v13 + 4;
        } while (v10 != v13);
    }
    *(uint32_u *)&g_147457308 = v6;
    sub_142a5ac40(a1);
    v17 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (v17 == 1) {
        VCALL(a1, 0)(a1, 1); return;
    }
    return;
}

struct class_14630ebf8 *class_14630ebf8::ctor(uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint8_t v3;
    uint32_t v4;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a8;
    v4 = a5;
    this->f0x8_32 = 1;
    this->vt = ((struct class_14630ebf8_vtbl *)((void *)&g_14630ebf8));
    v5 = ((char *)((void *)this)) + 16;
    local_38 = *(uint128_t *)v1;
    sub_142a6f010(((struct s_1409f66d0_0 *)(v5)), a2, ((uint64_t)(a3)), v2, ((uint64_t)(&local_38)), v3);
    sub_145af6a10(((struct s_142a61610_0 *)(((char *)((void *)this)) + 0x19bd0)), v5);
    v6 = ((char *)((void *)this)) + 0x1a4e0;
    sub_142a6f3c0(((struct s_140031a00_35 *)(v6)), v5, a4);
    v7 = ((char *)((void *)this)) + 0x1d8e0;
    sub_145eafe30(((struct s_140b85cc0_0 *)(v7)));
    this->f0x1d900_32 = v4;
    sub_145ec09d0(((struct s_140031a00_35 *)(v6)));
    sub_140b85d70(((struct s_140031a00_35 *)(v6)), 7, 0);
    ((void (*)(FD_ANYARGS))sub_141df8460)(v7, this->f0x19a38_64, 0);
    sub_145b24b10(this);
    return this;
}

int8_t class_14630ec50__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1410de4a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630ecd0__vf0(((uint64_t)((struct class_14630ecd0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_14630ec50__vf1(uint64_t a1, void *a2)
{
    sub_1410de4a0(a2);
    return a2;
}

void *sub_142a6ef90(uint64_t a1, void *a2)
{
    class_14630ecd0__vf1(((uint64_t)((struct class_14630ecd0 *)__noarg)), a2);
    return a2;
}

void *class_14630ecd0__vf1(uint64_t a1, void *a2)
{
    sub_142a6efd0(a2);
    return a2;
}

void sub_142a6efd0(void *a1)
{
    *(uint32_u *)a1 = 0x9711f1bb;
    return;
}

int8_t class_14630ecd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a6efd0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

struct s_142a6f010_0 *sub_142a6f010(struct s_142a6f010_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2, *v3, *v4, *v7;
    uint64_t v5, v6, v10;
    struct s_1415e6800_0 *v8;
    struct s_142a6f010_35 *v9;
    uint8_t local_140[8];

    v1 = a6;
    v2 = (void *)a5;
    sub_141fbeca0(((struct s_141fbeca0_0 *)(a1)), *(uint64_u *)&g_147c32790);
    v3 = ((char *)((void *)a1)) + 0x198f0;
    ((struct class_14630ebb0 *)((struct class_14630ebb0 *)v3))->ctor();
    a1->f0x199c0_64 = a3;
    *(uint128_t *)(((char *)((void *)a1)) + 0x199d0) = *(uint128_t *)v2;
    a1->f0x19a20_32 = a2;
    a1->f0x19a28_64 = 0;
    a1->f0x19a30_64 = 0x437f0000;
    a1->f0x19a38_32 = 0;
    a1->f0x19a50_32 = 0x3f800000;
    a1->f0x19a7c_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x19a84) = 0xc974240049742400;
    *(uint64_u *)(((char *)((void *)a1)) + 0x19a8c) = 0x49742400c9742400;
    a1->f0x19a94_16 = 0;
    a1->f0x19a96_64 = 1;
    a1->f0x19a9e_8 = v1;
    a1->f0x19a9f_16 = 256;
    a1->f0x19aa1_8 = 0;
    a1->f0x19aa2_32 = 0;
    sub_145af6b80(((struct s_140898160_0 *)(((char *)((void *)a1)) + 0x19aa8)));
    a1->f0x19af0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x19ad0) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 0x19af8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x19b0e) = 0;
    a1->f0x19b1e_16 = 0;
    a1->f0x19b20_32 = 0xffffffff;
    a1->f0x19b58_64 = 0;
    a1->f0x19b60_32 = 0;
    a1->f0x19b68_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x19b28) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x19b34) = v256(0, 0, 0, 0);
    a1->f0x19ba0_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x19b80) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_144fc9930(local_140, 0);
    v4 = (void *)sub_144d9c140(4, 320);
    sub_144fd9d80(*(uint64_u *)local_140);
    if (v4 != NULL) {
        memset(v4, (__clobbered_rdx & 0xffffffffffffff00) | 255, 320);
    }
    a1->f0x19ba8_64 = (uint64_t)v4;
    a1->f0x19bb0_32 = 0x80008;
    a1->f0x19bb8_64 = 0xffffffffffffffff;
    *(uint8_t *)local_140 = 0;
    sub_141d08000(local_140, ((void *)("fwuiMapInstanceTXD_%s")), sub_144da8040(1, a2));
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_140,   &v5);
    a1->f0x19a28_64 = v5;
    sub_141833ea0(((struct s_141833ea0_0 *)(a1)));
    sub_145bacb50(((struct class_14630ebb0 *)(v3)), a4, a1->f0x19a34_32, a1->f0x19a38_32);
    *(uint64_u *)(((char *)((void *)a1)) + 0x199e0) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x199e8) = 0x3f80000000000000;
    v6 = a1->f0x199c0_64 + 32;
    a1->f0x19b10_32 = *(uint32_u *)(*(uint64_u *)v6 + 92);
    a1->f0x19b14_32 = *(uint32_u *)(*(uint64_u *)v6 + 96);
    sub_141d66a80(a1);
    sub_145cdf3b0(a1);
    v7 = *(ptr_u *)&g_147c32790;
    VCALL(v7, 22)(v7, ((char *)((void *)a1)) + 0x19aa6, ((char *)((void *)a1)) + 0x19b0c);
    sub_1409f66d0(a1, insert128(__clobbered_xmm4, as_u32((float)(int32_t)(int8_t)a1->f0x19aa6_8), 0, 32), 0.0, a1->f0x19b0c_8);
    a1->f0x19b18_32 = 0;
    VCALL(v7, 23)(v7, ((char *)((void *)a1)) + 0x19a70, ((char *)((void *)a1)) + 0x19a74, ((char *)((void *)a1)) + 0x19a78, ((char *)((void *)a1)) + 0x19a7c);
    a1->f0x199f0_8 = 0;
    v8 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v8)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v8);
    a1->f0x19b68_64 = (uint64_t)v8;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v8, 3, 2048, 64, 1, 0, 8, 45, 0)   != 0), 1)) {
        return a1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v9 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v9->f0x1440_8 = 1;
        v10 = sub_1400063f0();
        v9->f0x1438_64 = v10;
    } else {
        v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v10 != -1) {
        __trap("bp");
    }
    return a1;
}

struct s_142a6f3c0_0 *sub_142a6f3c0(struct s_142a6f3c0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v4, *v6, *v15, *v22, *v25, *v26;
    v256_t v2, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v3, v23;
    uint128_t v5, v7;
    uint32_t v16, v20, v24;
    struct s_142a6f3c0_36 *v17;
    struct s_142a6f3c0_37 *v18;
    uint16_t v19, v21;
    bool v27;
    struct s_142a6f3c0_40 *v28;

    sub_145af6b40(a1, ((uint64_t)(a2)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x760_64))->ctor();
    a1->f0x760_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x770_64))->ctor();
    a1->f0x770_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x780_64))->ctor();
    a1->f0x780_64 = (uint64_t)&g_14658ff50;
    *(v256_u *)(((char *)((void *)a1)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1984) = v256(0, 0, 0, 0);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x7e0_64))->ctor();
    a1->f0x7e0_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x7f0_64))->ctor();
    v1 = ((char *)((void *)a1)) + 2064;
    a1->f0x7f0_64 = (uint64_t)&g_14658ff50;
    sub_1459f8510(((struct s_1409f6400_0 *)(v1)));
    v2 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
    *(uint64_u *)(((char *)((void *)a1)) + 2368) = 0xc974240049742400;
    *(uint64_u *)(((char *)((void *)a1)) + 2376) = 0x49742400c9742400;
    *(uint128_t *)(((char *)((void *)a1)) + 2384) = 0;
    v3 = 2495;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        v5 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v4)) - 45), *(uint8_t *)(((char *)(v4)) - 42), 8, 8), *(uint8_t *)(((char *)(v4)) - 39), 16, 8), *(uint8_t *)(((char *)(v4)) - 36), 24, 8), *(uint8_t *)(((char *)(v4)) - 33), 32, 8), *(uint8_t *)(((char *)(v4)) - 30), 40, 8), *(uint8_t *)(((char *)(v4)) - 27), 48, 8), *(uint8_t *)(((char *)(v4)) - 24), 56, 8), *(uint8_t *)(((char *)(v4)) - 21), 64, 8), *(uint8_t *)(((char *)(v4)) - 18), 72, 8), *(uint8_t *)(((char *)(v4)) - 15), 80, 8);
        v6 = ((char *)(v4)) - 63;
        v7 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v4)) - 93), *(uint8_t *)(((char *)(v4)) - 90), 8, 8), *(uint8_t *)(((char *)(v4)) - 87), 16, 8), *(uint8_t *)(((char *)(v4)) - 84), 24, 8), *(uint8_t *)(((char *)(v4)) - 81), 32, 8), *(uint8_t *)(((char *)(v4)) - 78), 40, 8), *(uint8_t *)(((char *)(v4)) - 75), 48, 8), *(uint8_t *)(((char *)(v4)) - 72), 56, 8), *(uint8_t *)(((char *)(v4)) - 69), 64, 8), *(uint8_t *)(((char *)(v4)) - 66), 72, 8), *(uint8_t *)v6, 80, 8);
        v8 = or256(and256(concat256_128(insert128(insert128(insert128(insert128(insert128(v5, *(uint8_t *)(((char *)(v4)) - 12), 88, 8), *(uint8_t *)(((char *)(v4)) - 9), 96, 8), *(uint8_t *)(((char *)(v4)) - 6), 104, 8), *(uint8_t *)(((char *)(v4)) - 3), 112, 8), *(uint8_t *)v4, 120, 8), insert128(insert128(insert128(insert128(insert128(v7, *(uint8_t *)(((char *)(v4)) - 60), 88, 8), *(uint8_t *)(((char *)(v4)) - 57), 96, 8), *(uint8_t *)(((char *)(v4)) - 54), 104, 8), *(uint8_t *)(((char *)(v4)) - 51), 112, 8), *(uint8_t *)(((char *)(v4)) - 48), 120, 8)), v256(0xfcfcfcfcfcfcfcfc, 0xfcfcfcfcfcfcfcfc, 0xfcfcfcfcfcfcfcfc, 0xfcfcfcfcfcfcfcfc)), v256(0x101010101010101, 0x101010101010101, 0x101010101010101, 0x101010101010101));
        v9 = v_shuffle8x32(v_eq32x8(v2, v2), v8, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 4, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19, 20);
        v10 = v_shuffle8x32(v9, v256(0xffffff, 0xffffffffffffffff, 0xffffff, 0xffffffffffffffff), 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 4, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19, 20);
        v11 = v_shuffle8x32(v256(0xffffff, 0xffffffffffffffff, 0xffffff, 0xffffffffffffffff), v_shuffle8x32(v8, v8, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 16, 17, 18, 19, 20), 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 4, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19, 20);
        v12 = v_shuffle8x32(v9, v9, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1);
        v13 = v_shuffle32x8(v12, v11, 0, 1, 2, 3, 12, 13, 14, 15);
        v14 = v_shuffle128x2(v10, v12, 1, 3);
        *(v256_u *)v6 = concat256_128(pshufb(extract128_256(v13, 128), u128(0x50a0f04090e0308, 0xd02070c01060b00)), pshufb(trunc128_256(v13), u128(0x50a0f04090e0308, 0xd02070c01060b00)));
        *(v256_u *)(((char *)(v4)) - 95) = concat256_128(pshufb(trunc128_256(v10), u128(0x50a0f04090e0308, 0xd02070c01060b00)), pshufb(trunc128_256(v11), u128(0x50a0f04090e0308, 0xd02070c01060b00)));
        *(v256_u *)(((char *)(v4)) - 31) = concat256_128(pshufb(extract128_256(v14, 128), u128(0x50a0f04090e0308, 0xd02070c01060b00)), pshufb(trunc128_256(v14), u128(0x50a0f04090e0308, 0xd02070c01060b00)));
        v3 = v3 + 96;
    } while (v3 != 0x30bf);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        memset(((char *)((void *)a1)) + 0x3060, 0, 416);
    }
    v15 = ((char *)((void *)a1)) + 0x3398;
    a1->f0x3218_64 = 0x3f8000003f800000;
    a1->f0x3208_64 = 0;
    a1->f0x32b0_32 = 0;
    a1->f0x3338_32 = 0;
    *(uint128_t *)&a1->f0x3220_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3340) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3348) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3350) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3358) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x3360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x3378) = v256(0, 0, 0, 0);
    sub_140b85030(((struct s_140b84d70_1 *)(v15)));
    a1->f0x33b0_64 = 0x3f80000000000000;
    a1->f0x33b8_64 = 0;
    a1->f0x33c0_32 = 0x10000;
    a1->f0x33c8_64 = 0;
    a1->f0x33d4_64 = 0x3fc000003f800000;
    a1->f0x33dc_8 = 0;
    a1->f0x33e0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x33f0) = 0;
    a1->f0x930_32 = a3;
    sub_1459f8490(((struct s_1409f6400_0 *)(v1)), 0);
    v16 = *(uint32_u *)(*(uint64_u *)&g_147bc6828 + 12);
    if (a1->f0x3224_32 < v16 && a1->f0x3220_32 < v16) {
        sub_145842440(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x3220)), v16);
    }
    a1->f0x3224_32 = v16;
    v17 = (struct s_142a6f3c0_36 *)a1->f0x758_64;
    v18 = (struct s_142a6f3c0_37 *)v17->f0x199c0_64;
    v19 = v18->f0x18_16;
    v20 = v17->f0x19a20_32;
    if (__builtin_expect(!!(a1->f0x3388_32 < v19), 0)) {
        sub_145cdf230(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x3388)), v19);
        v21 = v18->f0x18_16;
    } else {
        v21 = v19;
    }
    if (v21 != 0) {
        v22 = (void *)v18->f0x10_64;
        v23 = (uint32_t)v21 << 4;
        do {
            v24 = a1->f0x338c_32;
            v25 = (void *)a1->f0x3390_64;
            v26 = ((char *)(v25)) + (uint64_t)v24 * 72;
            a1->f0x338c_32 = v24 + 1;
            if (v25 != NULL) {
                *(v256_u *)(((char *)(v26)) + 34) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v26)) + 16) = v256(0, 0, 0, 0);
            }
            *(uint32_u *)v26 = v20;
            *(ptr_u *)(((char *)(v26)) + 8) = v22;
            if (*(uint32_u *)(*(uint64_u *)v22 + 40) == 3) {
                a1->f0x33b8_32 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v22)) + 8) + 32);
            }
            v22 = ((char *)(v22)) + 16;
            v23 = v23 - 16;
        } while (v23 != 0);
    }
    v27 = a3 == 0xd90a8d1;
    a1->f0x33dd_8 = v27;
    a1->f0x3204_32 = v27 ? (uint32_t)3300 : 50;
    if (a3 == 0xd90a8d1) {
        sub_142a6f8c0(a1);
    }
    v28 = (struct s_142a6f3c0_40 *)sub_141a326f0(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), 0x9d43fee8);
    *(uint128_u *)v15 = *(uint128_u *)v28;
    a1->f0x33a8_64 = v28->f0x10_64;
    return a1;
}

void sub_142a6f8c0(struct s_142a6f8c0_0 *a1)
{
    uint32_t v1, v6, v7, v8;
    struct s_142a6f8c0_32 *v2;
    uint64_t v3;
    struct s_142a6f8c0_33 *v4;
    struct s_142a6f8c0_36 *v5;
    void *v9, *v10;

    a1->f0x33c1_8 = 1;
    v1 = a1->f0x338c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142a6f8c0_32 *)(a1->f0x3390_64 + 32);
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    do {
        v4 = ((struct s_142a6f8c0_33 *)(*(ptr_u *)(((char *)((void *)v2)) - 24)));
        if (*(uint32_u *)(v4->f0x0_64 + 40) - 1 > 1) goto continue_b9;
        v5 = ((struct s_1405557c0_0 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        v6 = v5->f0x10_16;
        v7 = v5->f0x12_16;
        v2->f0x21_8 = 1;
        v8 = v7 * v6;
        if (v2->f0x0_32 * 1392 / 100 < v8) {
            sub_140937310(v2, v8);
        }
        v9 = ((char *)((void *)v2)) - 16;
        if (*(uint32_u *)v9 * 1392 / 100 < v8) {
            sub_140937310(((struct s_140937310_0 *)(v9)), v8);
        }
        if (__builtin_expect(!!(v2->f0x10_32 * 1392 / 100 < v8), 0)) {
            sub_1456e0660(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 16)), v8);
        }
        v10 = ((char *)((void *)v2)) - 32;
        sub_142a5c2c0(((struct s_142a5c2c0_0 *)(v10)), 1);
        sub_145520af0(((struct s_145520af0_0 *)(v10)));
    continue_b9:
        v2 = ((struct s_140937310_0 *)(((char *)((void *)v2)) + 72));
        v3 = v3 - 72;
    } while (v3 != 0);
    return;
}

struct s_142a6f9b0_0 *sub_142a6f9b0(struct s_142a6f9b0_0 *a1, struct s_142a6f9b0_1 *a2)
{
    uint32_t v1, v2, v10, v16, v17, v18, v19, v20, v22, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v15, v23, v24, v28;
    void *v11, *v14, *v21, *v25;
    uint128_t v26;
    uint64_t local_30;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (__builtin_expect(!!((((v2 & 0xfffffff) == 0) & (v1 != 0)) == 1), 0)) {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        sub_145ba6880(a1, v3);
        v10 = a2->f0x0_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            v12 = (uint64_t)v10 * 80 + (uint64_t)v11;
            do {
                v13 = 0;
                do {
                    v14 = ((char *)(v11)) + v13;
                    if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
                    v15 = (uint64_t)v11 + (v13 << 2) + 16;
                    v16 = *(uint32_u *)v15;
                    v17 = a1->f0x0_32 - 1;
                    v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                    v20 = (v19 >> 16) ^ v19;
                    v21 = (void *)a1->f0x8_64;
                    v22 = (v20 >> 7) & v17;
                    v23 = v22 * 80;
                    v24 = v22;
                    for (;;) {
                        v25 = ((char *)(v21)) + v23;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v27 != 0) break;
                        v24 = ((uint32_t)v24 + 1) & v17;
                        v23 = v24 * 80;
                    }
                    v28 = ctz32(v27);
                    *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v20 & 0x7f;
                    *(uint32_u *)(((char *)(v25)) + (v28 << 2) + 16) = *(uint32_u *)v15;
                    *(uint8_t *)v14 = 128;
                continue_b13:
                    v13 = v13 + 1;
                } while (v13 != 16);
                v11 = ((char *)(v11)) + 80;
            } while ((uint64_t)v11 != v12);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    } else {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        sub_144fc9930(&local_30, 0);
        sub_144fd9d80(local_30);
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct s_142a6fb80_0 *sub_142a6fb80(struct s_142a6fb80_0 *a1, struct s_142a6fb80_1 *a2)
{
    uint32_t v1, v2, v3, v14, v20, v21, v22, v23, v24, v29;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v19, v26, v30;
    void *v15, *v18, *v25, *v27;
    uint128_t v28;
    uint64_t local_40;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        sub_144fc9930(&local_40, 0);
        sub_144fd9d80(local_40);
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        sub_144fc9930(&local_40, 0);
        sub_144fd9d80(local_40);
        v10 = v3;
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v11 = (v10 << 4) + (v10 << 7);
        sub_144fc9930(&local_40, 0);
        v12 = sub_144d9c140(16, v11);
        sub_144fd9d80(local_40);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 144;
        } while (v11 != v13);
        v14 = a2->f0x0_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            v16 = (uint64_t)v14 * 144 + (uint64_t)v15;
            do {
                v17 = 0;
                do {
                    v18 = ((char *)(v15)) + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = (uint64_t)v15 + (v17 << 3) + 16;
                    v20 = *(uint32_u *)v19;
                    v21 = a1->f0x0_32 - 1;
                    v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v25 = (void *)a1->f0x8_64;
                    v26 = (v24 >> 7) & v21;
                    for (;;) {
                        v27 = ((char *)(v25)) + v26 * 144;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v21;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v24 & 0x7f;
                    *(uint64_u *)(((char *)(v27)) + (v30 << 3) + 16) = *(uint64_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v15 = ((char *)(v15)) + 144;
            } while ((uint64_t)v15 != v16);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct class_14630ebb0 *class_14630ebb0::deleting_dtor(uint32_t a2)
{
    ((struct class_146597d30 *)((struct class_146597d30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_146597d30::dtor()
{
    struct class_146597d30 *self = this;
    uint64_t v1, v3, v4;
    uint32_t v2;

    sub_142a5ae80(self);
    sub_14586f440(((struct class_146568950 *)(((char *)((void *)self)) + 120)));
    sub_14586f440(((struct class_146568950 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v1 = sub_144de8620();
    if (v1 == self->f0x8_64) {
        v2 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&self->f0x8_64, v3, 0xffffffffffffffff);
            self->vt->vf8(self); return;
        }
    }
    return;
}

struct class_14630ebf8 *class_14630ebf8::deleting_dtor(uint32_t a2)
{
    ((struct class_146625370 *)((struct class_146625370 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146625370::dtor()
{
    void *v1;

    sub_142a5ae50(((struct s_142a5ae50_0 *)(this)));
    v1 = ((char *)((void *)this)) + 0x1d8e0;
    sub_1423d7970(((struct s_140b85cc0_0 *)(v1)));
    sub_1423d7960(((struct s_140b85cc0_0 *)(v1)));
    sub_142a6ff10(((struct s_140964080_52 *)(((char *)((void *)this)) + 0x1a4e0)));
    sub_142a70770(((struct s_142a70770_0 *)(((char *)((void *)this)) + 0x19bd0)));
    sub_142a707f0(((struct s_142a707f0_0 *)(((char *)((void *)this)) + 16)));
    this->vt = ((struct class_146625370_vtbl *)((void *)&g_146625370));
    return;
}

void sub_142a6ff10(struct s_142a6ff10_0 *a1)
{
    void *v1, *v7, *v9, *v13, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62;
    uint32_t v2, v10, v24, v44;
    struct s_142a6ff10_32 *v3;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v16, v20, v21, v22, v25, v26, v45, v46;
    uint64_t local_38;

    sub_142a5aeb0(a1);
    v1 = (void *)a1->f0x3390_64;
    v2 = a1->f0x338c_32;
    if (v2 != 0) {
        v3 = ((struct s_141e197f0_0 *)(((char *)(v1)) + 32));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)v3)) + 16)));
            v5 = v3->f0x18_64;
            sub_144fc9930(&local_38, 0);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            sub_144fd9d80(local_38);
            v3->f0x18_64 = 0;
            sub_1422ac0e0(v3);
            v6 = v3->f0x8_64;
            sub_144fc9930(&local_38, 0);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            sub_144fd9d80(local_38);
            v3->f0x8_64 = 0;
            sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)v3)) - 16)));
            v7 = ((char *)((void *)v3)) - 8;
            v8 = *(uint64_u *)v7;
            sub_144fc9930(&local_38, 0);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            sub_144fd9d80(local_38);
            *(uint64_u *)v7 = 0;
            v3 = ((struct s_141e197f0_0 *)(((char *)((void *)v3)) + 72));
            v4 = v4 - 72;
        } while (v4 != 0);
        v1 = (void *)a1->f0x3390_64;
    }
    a1->f0x338c_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_38);
    a1->f0x3390_64 = 0;
    a1->f0x3388_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    a1->f0x3390_64 = 0;
    v9 = (void *)a1->f0x3380_64;
    v10 = a1->f0x337c_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            if (*(uint16_u *)(((char *)(v13)) + 18) == 0) goto continue_b18;
            v14 = *(uint64_u *)(((char *)(v13)) + 8);
            sub_144fc9930(&local_38, 0);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            sub_144fd9d80(local_38);
        continue_b18:
            v12 = v12 + 24;
        } while (v11 != v12);
        v9 = (void *)a1->f0x3380_64;
    }
    a1->f0x337c_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    sub_144fd9d80(local_38);
    a1->f0x3380_64 = 0;
    a1->f0x3378_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    a1->f0x3380_64 = 0;
    a1->f0x3224_32 = 0;
    v15 = a1->f0x3228_64;
    sub_144fc9930(&local_38, 0);
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    sub_144fd9d80(local_38);
    a1->f0x3228_64 = 0;
    a1->f0x3220_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    a1->f0x3228_64 = 0;
    sub_145844530(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2384)));
    v16 = a1->f0x958_64;
    sub_144fc9930(&local_38, 0);
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    sub_144fd9d80(local_38);
    v17 = ((char *)((void *)a1)) + 2032;
    a1->f0x958_64 = 0;
    sub_142a5bbd0(((struct s_14052fd40_0 *)(v17)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)v17))->dtor();
    v18 = ((char *)((void *)a1)) + 2016;
    sub_142a5bbd0(((struct s_14052fd40_0 *)(v18)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)v18))->dtor();
    v19 = ((char *)((void *)a1)) + 1984;
    sub_142a5bbe0(((struct s_141ec3a30_34 *)(v19)));
    sub_142a5bff0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)));
    v20 = a1->f0x7d8_64;
    sub_144fc9930(&local_38, 0);
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    sub_144fd9d80(local_38);
    a1->f0x7d8_64 = 0;
    sub_142a5bea0(((struct s_141ec3a30_34 *)(v19)));
    v21 = a1->f0x7c8_64;
    sub_144fc9930(&local_38, 0);
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    sub_144fd9d80(local_38);
    a1->f0x7c8_64 = 0;
    sub_142a5b520(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1968)));
    v22 = a1->f0x7b8_64;
    sub_144fc9930(&local_38, 0);
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    sub_144fd9d80(local_38);
    a1->f0x7b8_64 = 0;
    a1->f0x7b0_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    a1->f0x7b8_64 = 0;
    v23 = (void *)a1->f0x7a8_64;
    v24 = a1->f0x7a0_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 656;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 24)))->dtor();
            }
            v28 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 64)))->dtor();
            }
            v29 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 104)))->dtor();
            }
            v30 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 144)))->dtor();
            }
            v31 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 184)))->dtor();
            }
            v32 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 224)))->dtor();
            }
            v33 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 264)))->dtor();
            }
            v34 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 304)))->dtor();
            }
            v35 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 344)))->dtor();
            }
            v36 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 384)))->dtor();
            }
            v37 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 424)))->dtor();
            }
            v38 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 464)))->dtor();
            }
            v39 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 504)))->dtor();
            }
            v40 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 544)))->dtor();
            }
            v41 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 584)))->dtor();
            }
            v42 = ((char *)(v27)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v27 + 624)))->dtor();
            }
            v26 = v26 + 656;
        } while (v25 != v26);
        v23 = (void *)a1->f0x7a8_64;
    }
    a1->f0x7a4_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    sub_144fd9d80(local_38);
    a1->f0x7a8_64 = 0;
    a1->f0x7a0_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    a1->f0x7a8_64 = 0;
    v43 = (void *)a1->f0x798_64;
    v44 = a1->f0x790_32;
    if (v44 != 0) {
        v45 = (uint64_t)v44 * 400;
        v46 = 0;
        do {
            v47 = ((char *)(v43)) + v46;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 24)))->dtor();
            }
            v48 = ((char *)(v47)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 48)))->dtor();
            }
            v49 = ((char *)(v47)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 72)))->dtor();
            }
            v50 = ((char *)(v47)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 96)))->dtor();
            }
            v51 = ((char *)(v47)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 120)))->dtor();
            }
            v52 = ((char *)(v47)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 144)))->dtor();
            }
            v53 = ((char *)(v47)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 168)))->dtor();
            }
            v54 = ((char *)(v47)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 192)))->dtor();
            }
            v55 = ((char *)(v47)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 216)))->dtor();
            }
            v56 = ((char *)(v47)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 240)))->dtor();
            }
            v57 = ((char *)(v47)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 264)))->dtor();
            }
            v58 = ((char *)(v47)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 288)))->dtor();
            }
            v59 = ((char *)(v47)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 312)))->dtor();
            }
            v60 = ((char *)(v47)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 336)))->dtor();
            }
            v61 = ((char *)(v47)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 360)))->dtor();
            }
            v62 = ((char *)(v47)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v47 + 384)))->dtor();
            }
            v46 = v46 + 400;
        } while (v45 != v46);
        v43 = (void *)a1->f0x798_64;
    }
    a1->f0x794_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v43 != NULL) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    sub_144fd9d80(local_38);
    a1->f0x798_64 = 0;
    a1->f0x790_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    a1->f0x798_64 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 1920)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 1904)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)a1 + 1888)))->dtor();
    return;
}

void sub_142a70770(struct s_142a70770_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_18;

    sub_142a5ac60(((struct s_142a5ac60_0 *)(a1)));
    if (a1->f0x7ea_16 != 0) {
        v1 = a1->f0x7e0_64;
        sub_144fc9930(&local_18, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_18);
    }
    if (a1->f0x7da_16 != 0) {
        v2 = a1->f0x7d0_64;
        sub_144fc9930(&local_18, 0);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(local_18);
    }
    return;
}

void sub_142a707f0(struct s_142a707f0_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v25;
    uint16_t v2;
    void *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24;
    uint32_t v6;
    uint64_t local_20;

    sub_142a5adc0(((struct s_142a5adc0_0 *)(a1)));
    if (a1->f0x19bb2_16 != 0) {
        v1 = a1->f0x19ba8_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
    }
    v2 = a1->f0x19b62_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145b40740(((void *)(a1->f0x19b58_64)), v2);
    }
    if (a1->f0x19b52_16 != 0) {
        v3 = a1->f0x19b48_64;
        sub_144fc9930(&local_20, 0);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144fd9d80(local_20);
    }
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)a1)) + 0x19b38)));
    v4 = a1->f0x19b40_64;
    sub_144fc9930(&local_20, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_20);
    a1->f0x19b40_64 = 0;
    v5 = (void *)a1->f0x19b30_64;
    v6 = a1->f0x19b28_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 336;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v9)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 336;
        } while (v7 != v8);
        v5 = (void *)a1->f0x19b30_64;
    }
    a1->f0x19b2c_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    sub_144fd9d80(local_20);
    a1->f0x19b30_64 = 0;
    a1->f0x19b28_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x19b30_64 = 0;
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)a1)) + 0x19ae0)));
    v25 = a1->f0x19ae8_64;
    sub_144fc9930(&local_20, 0);
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    sub_144fd9d80(local_20);
    a1->f0x19ae8_64 = 0;
    sub_141fbe4d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x19ad0)));
    ((struct class_146597d30 *)((struct class_146597d30 *)((uint64_t)a1 + 0x198f0)))->dtor();
    sub_142a70a80(((struct s_142a70a80_0 *)(a1)));
    return;
}

void sub_142a70a80(struct s_142a70a80_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (void *)a1->f0x198c8_64;
    v2 = a1->f0x198c4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)(((char *)(v1)) + v4 + 16))));
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x198c8_64;
    }
    a1->f0x198c4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_28);
    a1->f0x198c8_64 = 0;
    a1->f0x198c0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    v5 = ((char *)((void *)a1)) + 16;
    a1->f0x198c8_64 = 0;
    a1->f0x8_64 = (uint64_t)&g_1461a4c28;
    sub_145897790(((struct class_146568950 *)(v5)));
    a1->f0x8_64 = (uint64_t)&g_1461a4c30;
    if (a1->f0x40_32 == 0) {
        sub_141ba7a70(((struct class_146568950 *)(v5)));
        return;
    }
    do {
        local_30 = 0;
        sub_145272ec0(((struct class_146568950 *)(v5)), &local_30, &local_28);
        v6 = (void *)local_30;
        if (v6 != NULL) {
            VCALL(v6, 6)(v6);
            sub_140440100(((struct class_146568950 *)(v5)));
        }
    } while (a1->f0x40_32 != 0);
    sub_141ba7a70(((struct class_146568950 *)(v5)));
    return;
}

struct class_14630ec90 *class_14630ec90::ctor(uint64_t a2)
{
    ((struct class_14630ecd0 *)((struct class_14630ecd0 *)this))->ctor(a2);
    this->vt = ((struct class_14630ec90_vtbl *)((void *)&g_14630ec90));
    return this;
}

int8_t class_14630ec90__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a6ed20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630ecd0__vf0(((uint64_t)((struct class_14630ecd0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_14630ec90__vf1(uint64_t a1, void *a2)
{
    sub_142a6ed20(a2);
    return a2;
}

void sub_142a70c20(struct s_142a70c30_0 *a1, struct class_14619e260 *a2, uint32_t a3)
{
    sub_142a70c30(a1, a2, a3); return;
}

void sub_142a70c30(struct s_142a70c30_0 *a1, struct class_14619e260 *a2, uint32_t a3)
{
    void *v1;
    int32_t v2;
    struct s_142a70c30_32 *v3;
    uint64_t v4, v5;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = a1->f0x158_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_142a70cb0(a2, v3);
        sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
    }
    v4 = (int64_t)v2 << 3;
    v5 = 0;
    do {
        v3 = ((struct class_14630ebf8 *)(*(ptr_u *)(((char *)((void *)a1)) + v5 + 328)));
        if (v3->f0x19a30_32 == a3) {
            if (v3->f0x8_32 > 2) {
                sub_142a70cb0(a2, v3);
                sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
            }
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    v3 = NULL;
    sub_142a70cb0(a2, v3);
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

struct class_14619e260 *sub_142a70cb0(struct class_14619e260 *a1, struct s_1456f3580_1 *a2)
{
    a1->vt = ((struct class_14619e260_vtbl *)((void *)0));
    sub_1456f3580(a1, a2);
    return a1;
}

void sub_142a70cd0(struct s_142a70cd0_0 *a1, uint32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = a1->f0x158_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            sub_142a70d40(((struct s_141411ef0_55 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + v4 + 328) + 0x1ac38))), a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

void sub_142a70d40(struct s_142a613f0_0 *a1, uint32_t a2)
{
    sub_142a70d50(a1, a2); return;
}

void sub_142a70d50(struct s_142a613f0_0 *a1, uint32_t a2)
{
    sub_142a70d60(a1, a2); return;
}

void sub_142a70d60(struct s_142a613f0_0 *a1, uint32_t a2)
{
    uint8_t local_20[12];

    if ((uint8_t)sub_142a4c220() == 0) {
        sub_142a613f0(a1, a2); return;
    }
    *(ptr_u *)local_20 = (void *)&g_146316050;
    *(uint32_u *)&local_20[8] = a2;
    sub_1406699b0(((struct s_1406699b0_0 *)(((char *)((void *)a1)) + 16)), local_20, 16);
    return;
}
