#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb7f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/stats/stats_140b44e50.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/task/ai_1410f1fe0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14134a2b0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_1414796c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/task/ai_141733500.h"
#include "americas/src/sub_story/game/renderer/renderer_141760f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141788c60.h"
#include "americas/src/sub_story/game/network/network_1418532a0.h"
#include "americas/src/sub_story/game/system/system_141935a80.h"
#include "americas/src/sub_story/game/streaming/streaming_141948690.h"
#include "americas/src/sub_story/game/renderer/renderer_141960f50.h"
#include "americas/src/sub_story/game/control/control_1419788f0.h"
#include "americas/src/sub_story/game/audio/audio_1419cef00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31880.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ca60.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9040.h"
#include "americas/src/sub_story/game/frontend/frontend_141b24970.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97540.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5a70.h"
#include "americas/src/sub_story/game/text/text_141be68b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce9ae0.h"
#include "americas/src/sub_story/game/network/network_141df2030.h"
#include "americas/src/sub_story/game/script/script_141f997c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8200.h"
#include "americas/src/sub_story/game/scene/scene_141fd9120.h"
#include "americas/src/sub_story/game/peds/peds_14205ae40.h"
#include "americas/src/sub_story/game/network/network_14208d630.h"
#include "americas/src/sub_story/game/physics/physics_1420b1c30.h"
#include "americas/src/sub_story/game/frontend/frontend_142121660.h"
#include "americas/src/sub_story/game/physics/physics_142143380.h"
#include "americas/src/sub_story/game/physics/physics_1421433b0.h"
#include "americas/src/sub_story/game/physics/physics_1421435d0.h"
#include "americas/src/sub_story/game/physics/physics_142143700.h"
#include "americas/src/sub_story/game/physics/physics_142143760.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1426aa310.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5340.h"
#include "americas/src/sub_story/game/camera/camera_1426fe580.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/animation/animation_142b80860.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/peds/peds_142dbc520.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed450.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/scene/scene_14352fb80.h"
#include "americas/src/sub_story/game/network/network_1436e7570.h"
#include "americas/src/sub_story/game/peds/peds_1437eb940.h"
#include "americas/src/sub_story/game/peds/peds_1437f49d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12820.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/network/network_14402ade0.h"
#include "americas/src/sub_story/game/task/ai_1440ee3f0.h"
#include "americas/src/sub_story/game/scene/scene_144116910.h"
#include "americas/src/sub_story/game/scene/scene_14411d820.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144695f80.h"
#include "americas/src/sub_story/game/physics/physics_144bb7900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc5f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_145010020.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b7fc0.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc00.h"
#include "americas/src/sub_story/game/frontend/frontend_1458885a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458997b0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb4d0.h"
#include "americas/src/sub_story/game/text/text_1458ce030.h"
#include "americas/src/sub_story/game/stats/stats_145aab8f0.h"
#include "americas/src/sub_story/game/task/ai_145cee360.h"
#include "americas/src/sub_story/game/task/ai_145d0db10.h"
#include "americas/src/sub_story/game/audio/audio_145d725e0.h"

int32_t class_1466e2430::vf20(struct s_144bb7f60_1 *a2, uint128_t a3)
{
    struct s_144bb7f60_32 *r12;
    uint64_t v1, v4, v7, v19, v30, v36;
    struct s_144bb7f60_34 *v2;
    uint32_t v3, v11, v13, v14, v18, v24, v37, v38, v39, v40, v42, v43, v47, v49, v50;
    bool v5, v35;
    struct s_144bb7f60_35 *v6;
    struct s_144bb7f60_32 *v8;
    struct s_144bb7f60_36 *v9;
    struct s_144bb7f60_37 *v10;
    struct s_144bb7f60_38 *v12;
    void *v15;
    uint128_t v16, v31, v32, v33, v51;
    struct s_140daac10_0 *v17;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_144bb7f60_40 *v25;
    uint8_t v26;
    struct s_144bb7f60_41 *v27;
    struct s_144bb7f60_42 *v28;
    struct s_144bb7f60_43 *v29;
    float v34;
    struct s_144bb7f60_44 *v41;
    struct s_144696c20_0 *v44;
    struct s_144bb7f60_45 *v45;
    struct s_144bb7f60_46 *v46;
    struct s_144bb7f60_47 *v48;
    uint8_t local_23c[4];
    uint8_t local_238[52];
    uint128_t local_1f8;
    uint8_t local_1e8[24];
    uint8_t local_1c8[80];
    uint8_t local_178[28];
    uint8_t local_158[176];
    uint8_t local_a0[24];

    v1 = a2->f0x8_64;
    v2 = (struct s_144bb7f60_34 *)sub_1406efeb0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        this->sub_144bbc640(v1, a3, (uint64_t)(&v4));
        v5 = (v2->f0xb0_32 >> 10) & 1;
        if (v5) {
            v6 = (struct s_144bb7f60_35 *)sub_14502f2b0(v2);
            this->f0x9c_32 = *(uint32_u *)&g_14abbef40;
        } else {
            v6 = NULL;
        }
        v7 = ((uint64_t)(sub_144f3a1d0(v2->f0x9c_32)));
        if (v7 != 0) {
            v8 = (struct s_144bb7f60_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v7 + 5136)), 0);
            if (v6 != NULL && v8 != NULL) {
                if (v8->f0x10_32 == 0x34a67b97) {
                    v9 = (struct s_144bb7f60_36 *)sub_1450e1520(v2->f0x9c_32);
                    if (v9 == NULL) {
                        r12 = v8;
                    } else {
                        v10 = (struct s_144bb7f60_37 *)v9->f0x88_64;
                        if (v10 == NULL) {
                            r12 = v8;
                        } else {
                            v11 = v10->f0x18_32;
                            if (v11 == 0x1ffff) {
                                r12 = v8;
                            } else {
                                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v13 = v11 & 0x1ffff;
                                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                                if ((~v14 & v12->f0x30_32) != 0) {
                                    r12 = v8;
                                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                                    r12 = v8;
                                } else {
                                    v15 = (void *)v12->f0x0_64;
                                    if (v15 == NULL) {
                                        r12 = v8;
                                    } else if (!(v6->f0x1d8_f32 > 1.0f)) {
                                        r12 = v8;
                                    } else {
                                        local_1f8 = *(uint128_t *)(((char *)(v15)) + v13 * v12->f0x8_32 + 112);
                                        sub_144dc3790(&local_1f8, &local_1e8[16]);
                                        *(uint32_u *)local_1e8 = 15;
                                        *(uint128_t *)local_1c8 = 0;
                                        *(uint128_u *)&local_1c8[12] = 0;
                                        *(uint64_u *)&local_1c8[28] = 0x3f8000003f800000;
                                        *(uint32_u *)&local_1c8[36] = 0;
                                        *(uint64_u *)&local_1c8[40] = 0xbf800000bf800000;
                                        *(uint64_u *)&local_1c8[48] = 0x100000000;
                                        *(uint64_u *)&local_1c8[64] = 0;
                                        *(uint64_u *)&local_1c8[72] = 0x3f800000;
                                        *(uint128_t *)local_178 = 0;
                                        *(uint32_u *)&local_178[16] = 0;
                                        *(uint64_u *)&local_178[20] = 0xffffffff;
                                        ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_158,   &v16);
                                        *(uint32_u *)&local_158[24] = 0xfffcffff;
                                        *(uint32_u *)&local_158[32] = 0;
                                        *(uint128_u *)&local_158[36] = v_eq32x4(v16, v16);
                                        *(v256_u *)&local_158[108] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_158[56] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_158[88] = v256(0, 0, 0, 0);
                                        *(uint32_u *)&local_158[52] = 8;
                                        *(uint64_u *)&local_158[124] = 0x3f8000003f800000;
                                        *(uint32_u *)&local_158[132] = 0x3f800000;
                                        *(uint64_u *)&local_158[144] = 0;
                                        *(uint8_t *)&local_158[152] = 255;
                                        *(uint128_u *)&local_158[154] = 0;
                                        *(uint32_u *)&local_158[172] = 0xffffffff;
                                        sub_145302dc0(&local_1c8[8], v2);
                                        *(uint8_t *)&local_1c8[54] = 0;
                                        *(uint64_u *)&local_1c8[64] = 0;
                                        *(uint32_u *)&local_178[20] = 15;
                                        *(uint64_u *)&local_1c8[72] = 0x3f800000;
                                        sub_141c581a0(((struct s_141c581a0_0 *)(local_1e8)), 0, 6);
                                        sub_142562c20(((struct s_140407090_0 *)(((char *)(sub_1451cada0(v2->f0x9c_32))) + 5136)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                                        v17 = (struct s_140daac10_0 *)sub_1404dd470(v2->f0x9c_32);
                                        if (v17 != NULL) {
                                            v18 = v8->f0x10_32;
                                            v19 = ((uint64_t)(sub_1401ec990(v8)));
                                            *(uint64_u *)&local_238[8] = 0;
                                            *(uint32_u *)&local_238[16] = 0x518e5c1c;
                                            *(uint8_t *)&local_238[20] = 0;
                                            *(ptr_u *)local_238 = (void *)&g_1466e4b30;
                                            *(uint128_u *)&local_238[24] = *(uint128_u *)v19;
                                            *(uint64_u *)&local_238[40] = 1;
                                            *(uint32_u *)&local_238[48] = v18;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            sub_14114a590(v17, local_23c, ((struct s_14114a5a0_2 *)(local_238)), 0);
                                            v8 = (struct s_144bb7f60_32 *)(uint64_t)v18;
                                        }
                                        *(uint64_u *)&local_158[52] = 8;
                                        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_178));
                                        if (v20 != NULL) {
                                            sub_1450cb0e0(v20, local_178);
                                        }
                                        *(uint64_u *)local_178 = 0;
                                        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c8[16]));
                                        if (v21 != NULL) {
                                            sub_1450cb0e0(v21, &local_1c8[16]);
                                        }
                                        *(uint64_u *)&local_1c8[16] = 0;
                                        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c8[8]));
                                        if (v22 != NULL) {
                                            sub_1450cb0e0(v22, &local_1c8[8]);
                                        }
                                        *(uint64_u *)&local_1c8[8] = 0;
                                        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1c8));
                                        if (v23 == NULL) {
                                            r12 = v8;
                                        } else {
                                            sub_1450cb0e0(v23, local_1c8);
                                            r12 = v8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v24 = v2->f0x9c_32;
        v25 = (struct s_144bb7f60_40 *)sub_144da10f0(v24);
        v26 = 1;
        if (v25 != NULL) {
            v27 = (struct s_144bb7f60_41 *)sub_144f3ea40(((struct class_146628a10 *)(v25->f0x650_64)), 39);
            if (v27 != NULL && v27->f0x68_32 != 0) {
                v28 = (struct s_144bb7f60_42 *)v27->f0x20_64;
                if (v28 != NULL && (v28->f0xd0_32 & 0x7ff) != 439) {
                    v29 = (struct s_144bb7f60_43 *)sub_1450f21c0(v24);
                    if (v29 == NULL) {
                        v26 = (uint8_t)sub_144e72530(v24);
                    } else if ((uint8_t)sub_144ead4e0(v29->f0x8_64, ((void *)(v29->f0x28_64))) == 0) {
                        v26 = (uint8_t)sub_144e72530(v24);
                    }
                }
            }
        }
        if ((uint8_t)sub_144e52850(v24) == 0) {
            v30 = sub_144e72530(v24);
            if (v26 == 0) {
                ((void * (*)(FD_ANYARGS))sub_14062de50)(v2,   &v31);
                goto L_b43;
            }
            v32 = *(uint32_u *)(g_14a95e008 + ((uint64_t)(uint8_t)v30 << 2));
        } else {
            ((void (*)(FD_ANYARGS))sub_14088b860)(v2,   &v33);
            v32 = insert128(v33, as_u32(as_f32((uint32_t)v33) * *(float_u *)&g_14a95e010), 0, 32);
        }
        v34 = as_f32((uint32_t)v32) * as_f32((uint32_t)a3);
        if (v5) {
            v31 = insert128(v32, as_u32(v34), 0, 32);
        } else {
            v31 = insert128(v32, as_u32(v34 * this->f0x94_f32), 0, 32);
        }
    L_b43:
        v35 = v6 == NULL;
        v36 = v35 ? (uint64_t)a2 + 1176 : (uint64_t)v6 + 240;
        v37 = *(uint32_u *)(v36 + 4);
        v38 = *(uint32_u *)v36;
        *(uint128_t *)local_238 = *(uint128_u *)(v36 + 8);
        sub_140019da0(v37, local_1e8);
        if (*(uint32_u *)local_1e8 != 0) {
            v39 = v37;
        } else {
            sub_141948690(local_1e8);
            v38 = *(uint32_u *)local_1e8;
            v39 = *(uint32_u *)&local_1e8[4];
            *(uint128_t *)local_238 = *(uint128_u *)&local_1e8[8];
        }
        if (v35) {
            v40 = a2->f0x4b0_32;
            if (v40 == 0x1ffff) goto L_b53;
            v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v42 = v40 & 0x1ffff;
            v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
            if ((~v43 & v41->f0x30_32) != 0) goto L_b53;
            if ((v43 & 0x7fe0000) != (v40 & 0xfffe0000)) goto L_b53;
            v44 = (struct s_144696c20_0 *)(v42 * v41->f0x8_32 + v41->f0x0_64);
        } else {
            v44 = (struct s_144696c20_0 *)sub_1410cdb50(v6->f0xa0_32);
        }
        if (v44 == NULL) {
        L_b53:
            v45 = (struct s_144bb7f60_45 *)sub_144da10f0(v2->f0x9c_32);
            if (v45 == NULL) {
                v44 = NULL;
            } else {
                v46 = (struct s_144bb7f60_46 *)sub_14061ae20(((struct class_146628a10 *)(v45->f0x650_64)));
                if (v46 == NULL) {
                    v44 = NULL;
                } else {
                    v47 = v46->f0x948_32;
                    if (v47 == 0x1ffff) {
                        v44 = NULL;
                    } else {
                        v48 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v49 = v47 & 0x1ffff;
                        v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                        if ((~v50 & v48->f0x30_32) != 0) {
                            v44 = NULL;
                        } else if ((v50 & 0x7fe0000) != (v47 & 0xfffe0000)) {
                            v44 = NULL;
                        } else {
                            v44 = (struct s_144696c20_0 *)(v49 * v48->f0x8_32 + v48->f0x0_64);
                        }
                    }
                }
            }
        }
        v51 = *(uint128_t *)local_238;
        *(uint32_u *)local_a0 = v38;
        *(uint32_u *)&local_a0[4] = v39;
        *(uint128_u *)&local_a0[8] = v51;
        sub_144696c20(v2, ((struct s_140b79aa0_1 *)(local_a0)), v31, v44);
        v3 = v4;
    }
    return v3;
}

void class_1466e2430__vf22(uint64_t a1, struct s_144bb85c0_1 *a2, uint128_t a3)
{
    sub_143389920(((struct s_1400016d0_33 *)(sub_1406efeb0(a2->f0x8_64))), a3); return;
}

uint64_t class_1466e2430::vf26(struct s_140086830_45 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint8_t local_78[76];

    v1 = a2->f0x8_64;
    v2 = sub_144bb8680(v1, a2->f0x14_32);
    if ((uint8_t)v2 == 0) {
        *(v256_u *)&local_78[44] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_144bb86e0(v1, ((struct s_1437f49d0_3 *)(local_78)));
        v3 = this->sub_144bb8800(a2->f0x8_64, a2->f0x14_32, ((struct s_1424eadf0_40 *)(local_78)), (uint64_t)(&v2));
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            ((float (*)(FD_ANYARGS))sub_144bb8a70)(this->f0x7c_32, a2->f0x8_64, local_78,   &v2);
        }
    }
    return v2;
}

int32_t sub_144bb8680(uint64_t a1, uint32_t a2)
{
    struct s_144bb8680_33 *v1;
    struct s_144bb8680_32 *v2;
    float v3;

    if ((a2 >> 25) & 1) {
        v1 = NULL;
    } else {
        v2 = (struct s_144bb8680_32 *)sub_1406efeb0(a1);
        v1 = (struct s_144bb8680_33 *)sub_144dd1230(v2->f0x9c_32);
        if (v1 != NULL) {
            v3 = v1->f0x44_f32;
            v1 = (struct s_144bb8680_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if (v3 == 1.0f) {
                return (uint64_t)v1;
            }
        }
        if (__builtin_expect(!!((v2->f0xb1_8 & 4) != 0), 0)) {
            v1 = (struct s_144bb8680_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        } else {
            v1 = (struct s_144bb8680_33 *)(uint64_t)((a2 & 0x20) >> 5);
        }
    }
    return (uint64_t)v1;
}

void sub_144bb86e0(uint64_t a1, struct s_1437f49d0_3 *a2)
{
    struct s_144bb86e0_32 *v1;
    uint32_t v2;
    struct s_144bb86e0_33 *v3;
    uint8_t v4;
    struct s_144bb86e0_34 *v5;
    struct s_144bb86e0_35 *v6;
    struct s_144e409c0_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v14, v15, v16;
    struct s_144e409c0_0 *v13;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144bb86e0_32 *)sub_1406efeb0(a1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_144bb86e0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v3->f0x6e68_64)));
    }
    v5 = (struct s_144bb86e0_34 *)sub_144dd7510(v2);
    v6 = (struct s_144bb86e0_35 *)sub_140b44ec0(v1);
    v7 = (struct s_144e409c0_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == 0) {
        if (v7 == NULL) {
            v8 = 0;
        } else {
            sub_144e409c0(v7, &local_58);
            v9 = local_58;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        }
    } else {
        v8 = 0x4cbebc20;
    }
    if (v5 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_144e409c0_0 *)sub_144db7a10(v5->f0x9c_32);
        if (v13 == NULL) {
            v12 = 0;
        } else {
            sub_144e409c0(v13, &local_68);
            v14 = local_68;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        }
    }
    sub_1437f49d0(((struct s_1437f49d0_0 *)(v6->f0x48_64)), v8, v12, a2); return;
}

float class_1466e2430::sub_144bb8800(uint64_t a2, uint32_t a3, struct s_1424eadf0_40 *a4, uint64_t x1)
{
    uint64_t v1, v4, v6, v13, v18;
    uint32_t v2, v16, v20;
    struct s_144bb8800_33 *v3;
    bool v5;
    float v7, v8, v9, v10, v12, v14, v15, v17, v19, v21, v22, v23, v25;
    void *v11;
    struct s_144bb8800_34 *v24;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[8];

    v1 = ((uint64_t)(((char *)(sub_1406efeb0(a2))) + 156));
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144bb8800_33 *)sub_1451e6790(v2);
    v4 = sub_144dd7510(v2);
    if ((a3 >> 25) & 1) {
        return 0.0f;
    }
    v5 = v3 == NULL;
    if (!v5) {
        sub_14146d8a0(((struct s_140160640_32 *)(v3->f0x10_64)), ((struct s_140001830_35 *)(local_b0)));
        sub_140019da0(*(uint32_u *)&local_b0[4], &local_b4);
        if ((uint8_t)sub_1432ed450(local_b4, 1) != 0) {
            v6 = 52;
        } else {
            sub_14146d8a0(((struct s_140160640_32 *)(v3->f0x10_64)), ((struct s_140001830_35 *)(local_b0)));
            sub_140019da0(*(uint32_u *)&local_b0[4], &local_b8);
            if ((uint8_t)sub_1432ed450(local_b8, 2) == 0) goto L_144bb8919;
            v6 = 56;
        }
        v7 = this->f0x80_f32;
        v8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
        v9 = v7 * *(float_u *)(((char *)((void *)a4)) + v6);
        v10 = v7;
        v11 = ((char *)((void *)this)) + 128;
        v12 = (float)(int64_t)(uint64_t)(uint32_t)sub_140d6ce60(((struct s_140160640_32 *)(v3->f0x10_64)));
        goto L_b9;
    }
L_144bb8919:
    if (v4 != 0) {
        v13 = 60;
    } else {
        v13 = ((uint64_t)(uint8_t)sub_144efb3a0(*(uint32_u *)v1, 0) << 2) + 44;
    }
    v14 = this->f0x80_f32;
    v9 = v14 * *(float_u *)(((char *)((void *)a4)) + v13);
    v8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
    if (v5) {
        v12 = 0.0f;
        v10 = v14;
        v11 = ((char *)((void *)this)) + 128;
    } else {
        v10 = v14;
        v11 = ((char *)((void *)this)) + 128;
        v12 = (float)(int64_t)(uint64_t)(uint32_t)sub_140d6ce60(((struct s_140160640_32 *)(v3->f0x10_64)));
    }
L_b9:
    v15 = f32_fma(v12 - v8, 0.001f, v9);
    v16 = *(uint32_u *)v1;
    v17 = f32_max_x86(a4->f0x44_f32, 1.0f) * v10;
    v18 = sub_144f3aef0(v16);
    if (v18 == 0) {
        v19 = 0.0f;
        v20 = v16;
        v21 = v8;
    } else {
        v19 = (float)(int64_t)(uint64_t)(uint32_t)sub_1450e52e0(((void *)(v18 + 16)), 37);
        v10 = *(float_u *)v11;
        v20 = *(uint32_u *)v1;
        v21 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
    }
    v22 = v10 * a4->f0x40_f32;
    v23 = f32_max_x86(f32_fma(v19 - v8, 0.001f, v17), v15);
    v24 = (struct s_144bb8800_34 *)sub_144da6540(v20);
    if (v24 == NULL) {
        v25 = 0.0f;
    } else {
        v25 = (float)(int64_t)(uint64_t)v24->f0x1ec_32;
    }
    return f32_max_x86(f32_max_x86(f32_fma(v25 - v21, 0.001f, v22), v23), 0.0f);
}

float sub_144bb8a70(uint128_t a1, uint64_t a2, void *a3)
{
    struct s_144bb8a70_32 *v1;
    uint32_t v2, v10, v20, v21, v23, v24, v25, v27;
    struct s_144bb8a70_33 *v3;
    struct s_144bb8a70_34 *v4;
    struct s_144bb8a70_35 *v5;
    float v6, v7, v9, v11, v12, v13, v14, v18;
    uint64_t v8, v28;
    struct s_144bb8a70_36 *v15;
    int64_t v16;
    void *v17;
    int32_t v19;
    struct s_144bb8a70_37 *v22;
    struct s_144bb8a70_38 *v26;
    struct s_144bb8a70_41 *v29;
    struct s_144bb8a70_42 *v30;
    uint128_t v31;
    struct s_144bb8a70_43 *v32;

    v1 = (struct s_144bb8a70_32 *)sub_1406efeb0(a2);
    v2 = v1->f0x9c_32;
    v3 = (struct s_144bb8a70_33 *)sub_1451e6790(v2);
    v4 = (struct s_144bb8a70_34 *)sub_144da6540(v2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_144bb8a70_35 *)v4->f0x1078_64;
    }
    v6 = as_f32((uint32_t)a1) * *(float_u *)(((char *)(a3)) + 16);
    v7 = v6 * *(float_u *)(((char *)(a3)) + ((uint64_t)(uint8_t)sub_1401ee740(v2) << 2) + 8);
    if (v5 == NULL) {
        v8 = ((uint64_t)((uint8_t)sub_1401e7170(v1, 0) ^ 1) << 2) + 24;
    } else if (v5->f0x1a0_32 + v5->f0x1ac_32 != 0) {
        v8 = 24;
    } else {
        v8 = ((uint64_t)((uint8_t)sub_1401e7170(v1, 0) ^ 1) << 2) + 24;
    }
    v9 = v7 * *(float_u *)(((char *)(a3)) + v8);
    v10 = as_u32(v9);
    if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(v1))) == 0) {
        if ((uint8_t)sub_144efb3a0(v1->f0x9c_32, 0) != 0) {
            v10 = as_u32(v9 * *(float_u *)(((char *)(a3)) + 4));
        }
    } else {
        v10 = as_u32(v9 * *(float_u *)(((char *)(a3)) + 32));
    }
    if (v3 != NULL) {
        v11 = *(float_u *)(((char *)(a3)) + 72);
        v12 = *(float_u *)(((char *)(a3)) + 20);
        v13 = *(float_u *)(((char *)(a3)) + 36);
        v14 = *(float_u *)(((char *)(a3)) + 40);
        v15 = (struct s_144bb8a70_36 *)v3->f0x10_64;
        v16 = 0;
        v17 = ((char *)((void *)v15)) + 24;
        v18 = 1.0f;
        for (;;) {
            if (v15 == NULL) {
                v19 = 0;
            } else {
                v19 = v15->f0x370_32;
            }
            if (v16 >= v19) break;
            v20 = *(uint32_u *)(((char *)(v17)) + 24);
            if (v20 == 0) goto continue_b29;
            if (!(v11 > 0.001f * (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v20))) goto continue_b29;
            v21 = *(uint32_u *)(((char *)(v17)) + 4);
            v22 = (struct s_144bb8a70_37 *)sub_1452f7180(v21);
            v23 = *(uint32_u *)v17;
            if (v22 != NULL) {
                v24 = (uint32_t)sub_140b734e0(v23, v21);
                if (v24 == -1) {
                    v25 = *(uint32_u *)(v22->f0x10_64 + 40);
                } else if (v24 >= v22->f0x118_16) {
                    v25 = *(uint32_u *)(v22->f0x10_64 + 40);
                } else {
                    v26 = ((struct s_144bb8a70_38 *)(*(ptr_u *)(v22->f0x110_64 + ((uint64_t)v24 << 3))));
                    if (v26 == NULL) {
                        v25 = *(uint32_u *)(v22->f0x10_64 + 40);
                    } else {
                        v27 = *(uint32_u *)(v26->f0x10_64 + 224);
                        if (v27 != 0) {
                            v25 = v27;
                        } else {
                            v25 = *(uint32_u *)(v22->f0x10_64 + 40);
                        }
                    }
                }
                if (v25 == 1) {
                    v18 = f32_min_x86(v18, v12);
                }
            }
            v28 = sub_1452f70d0(v23, v21, 0, 0);
            if ((uint32_t)(v28 - 9) > 1) {
                if ((uint32_t)v28 == 17) {
                    v18 = f32_min_x86(v18, v14);
                }
            } else {
                v18 = f32_min_x86(v18, v13);
            }
        continue_b29:
            v16 = v16 + 1;
            v17 = ((char *)(v17)) + 88;
        }
        v10 = as_u32(v18 * as_f32(v10));
    }
    v29 = (struct s_144bb8a70_41 *)sub_14525f330(v1->f0x9c_32);
    if (v29 == NULL) {
        return as_f32(v10);
    }
    v30 = (struct s_144bb8a70_42 *)v29->f0x520_64;
    if (v30 == NULL) {
        v31 = 0x3f800000;
    } else {
        v32 = (struct s_144bb8a70_43 *)v30->f0x18_64;
        if (v32 == NULL || v32->f0x8_32 != 0) {
            v31 = 0x3f800000;
        } else {
            v31 = sub_14041e590(v30, v29);
        }
    }
    return as_f32((uint32_t)v31) * as_f32(v10);
}

void sub_144bb8d00(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t r15;
    uint64_t v1, v2, v3, v4, v8, v11, v14, v15, v17, v18, v19, v28, v36, v55, v59, v65, v70, v72, v78,
        v79, v80, v81, v83, v84, v85, v86, v92, v94, v95, v100, v112, v113, v115, v116, v117, v127, v128,
        v145, v150, v153, v154, v155, v156, v157, v159, v165, v168, v170, v174, v177, v179, v184, v186,
        v189, v190, v191, v192, v193, v194, v195, v196, v206, v210, v213, v224, v229, v232, v233, v234,
        v235, v236, v245, v248, v250, v251, v252, v254, v255, v256, v257, v261, v264, v267, v273, v281,
        v282, v283, v293, v294, v296, v297, v300, v301, v302, v314, v333, v341, v342, v343, v344, v345,
        v354, v357, v359, v360, v361, v363, v364, v365, v366, v370, v373, v374, v383, v391, v397, v399,
        v405, v406, v407, v408, v410, v411, v412, v413, v419, v421, v422, v427, v440, v441, v443, v444,
        v445, v446, v456, v460, v463, v474, v479, v482, v483, v484, v485, v486, v491, v494, v504;
    struct s_144bb8d00_33 *v5;
    uint32_t v6, v13, v23, v25, v31, v32, v33, v35, v37, v39, v45, v47, v62, v64, v73, v88, v89, v97,
        v98, v101, v103, v105, v118, v119, v120, v121, v123, v124, v132, v141, v142, v163, v166, v169,
        v175, v176, v197, v198, v199, v200, v202, v203, v211, v220, v221, v240, v249, v259, v266, v268,
        v270, v272, v303, v304, v306, v307, v308, v310, v311, v319, v328, v329, v330, v349, v358, v368,
        v376, v378, v380, v382, v400, v415, v416, v424, v425, v428, v430, v432, v439, v447, v448, v449,
        v450, v452, v453, v461, v470, v471, v495, v497, v501, v502, v505, v506;
    struct s_1458ce030_0 *v7;
    struct s_144bb8d00_57 *v9;
    struct s_140d6ce60_0 *v10, *v12;
    uint128_t v16, v44, v54, v172, v178;
    uint8_t v20, v51, v53, v66, v76, v114, v139, v140, v146, v147, v160, v183, v187, v218, v219, v225,
        v226, v238, v239, v243, v244, v287, v295, v326, v327, v334, v335, v338, v347, v348, v352, v353,
        v393, v403, v442, v468, v469, v475, v476;
    struct s_142d9efc0_0 *v21;
    struct s_1457cbc00_0 *v22;
    struct s_1419cef00_0 *v24;
    struct s_144bb8d00_37 *v26;
    struct s_141ce9ae0_0 *v27;
    void *v29, *v60, *v96, *v125, *v130, *v204, *v209, *v265, *v284, *v285, *v298, *v299, *v312, *v317,
        *v375, *v423, *v454, *v459;
    struct s_144153660_1 *v30;
    struct s_144bb8d00_39 *v34;
    struct s_145aabc90_0 *v38;
    struct s_144bb8d00_44 *v40;
    struct s_144bb8d00_45 *v41;
    struct s_14146d7d0_0 *v42;
    struct s_144bb8d00_46 *v43;
    struct s_144bb8d00_47 *v46;
    struct s_144bb8d00_48 *v48;
    int32_t v49, v58;
    struct s_144bb8d00_59 *v50;
    bool v52, v68, v75, v82, v87, v91, v99, v102, v107, v111, v122, v129, v133, v135, v138, v144, v149,
        v158, v161, v201, v208, v212, v214, v217, v223, v228, v237, v242, v247, v253, v258, v263, v269,
        v271, v276, v280, v305, v309, v316, v320, v322, v325, v332, v337, v346, v351, v356, v362, v367,
        v372, v379, v381, v386, v390, v395, v402, v409, v414, v418, v426, v429, v434, v438, v451, v458,
        v462, v464, v467, v473, v478, v487, v488, v489;
    struct s_14411d820_0 *v56;
    struct s_144bb8d00_60 *v57;
    struct s_144bb8d00_38 *v61, *v131, *v134;
    struct s_144bb8d00_61 *v63;
    struct s_144bb8d00_65 *v67;
    uint16_t v69, v71, v74, v77, v90, v93, v143, v148, v151, v152, v188, v222, v227, v230, v231, v241,
        v246, v260, v262, v291, v331, v336, v339, v340, v350, v355, v369, v371, v396, v398, v401, v404,
        v417, v420, v472, v477, v480, v481;
    int64_t v104, v106, v108, v109, v110, v126, v136, v137, v205, v207, v215, v216, v274, v275, v277,
        v278, v279, v313, v315, v323, v324, v384, v385, v387, v388, v389, v431, v433, v435, v436, v437,
        v455, v457, v465, v466;
    struct s_144bb8d00_67 *v162;
    struct s_144bb8d00_35 *v164;
    struct s_144bb8d00_36 *v167;
    struct s_14146d7d0_0 *v171;
    struct s_144bb8d00_40 *v173;
    struct s_1458885a0_0 *v180;
    struct s_144153660_1 *v181;
    struct s_144bb8d00_41 *v182;
    struct s_144bb8d00_43 *v185;
    struct s_144bb8d00_49 *v286;
    struct s_144bb8d00_34 *v288, *v318, *v321, *v377;
    struct s_144bb8d00_50 *v289;
    struct s_144bb8d00_51 *v290;
    struct s_141323950_0 *v292;
    struct s_140a00f00_0 *v392;
    struct s_144bb8d00_54 *v394;
    struct s_144bb8d00_69 *v490;
    struct s_144bb8d00_70 *v492;
    struct s_144bb8d00_71 *v493;
    struct s_140a00f00_0 *v496;
    struct s_144bb8d00_68 *v498;
    struct s_140054d50_0 *v499;
    struct s_144bb8d00_72 *v500;
    struct s_1437eb940_0 *v503;
    struct s_144bb8d00_74 *v507;
    struct s_14205ae40_0 *v508;
    uint64_t local_100;
    uint8_t local_f8[96];
    uint8_t local_98[32];
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = *(uint64_u *)(a1 + 3360);
    v2 = a2;
    v3 = a3;
    v4 = v1 + 156;
    sub_140b4af30(*(uint32_u *)v4, (uint8_t)a3);
    v5 = (struct s_144bb8d00_33 *)sub_145049640(*(uint32_u *)v4);
    *(uint32_u *)&local_f8[76] = a2 - 7;
    *(uint32_u *)&local_f8[92] = a3 - 7;
    *(uint8_t *)&local_f8[51] = (uint8_t)sub_145125400(((struct s_1400016d0_33 *)(v1)), a3);
    local_100 = v1;
    if (a3 != 3) {
        if (a3 - 5 > 1) {
            if (__builtin_expect(!!(a3 == 4), 1)) {
                v5->f0x16_8 = v5->f0x16_8 | 0x20;
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_144bbb810;
                *(uint64_u *)local_98 = v1;
                *(uint32_u *)&local_98[8] = a2;
                *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                v6 = *(uint32_u *)v4;
                if (__builtin_expect(!!((uint8_t)sub_144da28f0(v6) == 0), 0)) {
                    if (__builtin_expect(!!(*(uint8_t *)&g_14a9b1204 != 1), 1)) {
                        v7 = (struct s_1458ce030_0 *)sub_14526f780(v6);
                        if (v7 != NULL) {
                            sub_1458ce030(v7, ((uint64_t)(sub_1414fc240(v6, 0))));
                        }
                    } else {
                        v8 = local_100;
                        *(ptr_u *)local_f8 = local_98;
                        *(ptr_u *)&local_f8[8] = (void *)sub_141be68b0;
                        *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                        *(uint64_u *)local_98 = v8;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                    }
                    if (a2 > 6 || !(((uint32_t)104 >> (a2 & 0x1f)) & 1)) {
                        v9 = (struct s_144bb8d00_57 *)sub_1451e6790(*(uint32_u *)(local_100 + 156));
                        if (v9 != NULL) {
                            v10 = (struct s_140d6ce60_0 *)v9->f0x10_64;
                            v11 = ((uint64_t)(sub_14146d7d0(v10)));
                            if (v11 != 0 && *(uint8_t *)(v11 + 48) == 3) {
                                if ((uint8_t)sub_145d725e0(*(uint32_u *)(v11 + 156)) != 0) {
                                    *(ptr_u *)&local_f8[64] = v5;
                                    sub_14146d8a0(v10, ((struct s_140001830_35 *)(local_78)));
                                    v12 = (struct s_140d6ce60_0 *)v9->f0x10_64;
                                    sub_14146d870(v12, &local_48);
                                    v13 = *(uint32_u *)&g_14abbef40;
                                    v14 = sub_140d6ce60(v12);
                                    v15 = sub_1452f70d0(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], 0, 0);
                                    if (v13 == (uint32_t)v14 && (uint32_t)v15 != 0) {
                                        v16 = *(uint128_u *)local_78;
                                        v17 = local_48;
                                        v18 = *(uint64_u *)&local_78[16];
                                        *(uint64_u *)local_f8 = local_100;
                                        *(uint64_u *)&local_f8[8] = v11;
                                        *(uint64_u *)&local_f8[16] = v17;
                                        *(uint64_u *)&local_f8[40] = v18;
                                        *(ptr_u *)local_98 = local_f8;
                                        *(ptr_u *)&local_98[8] = (void *)sub_144bbb550;
                                        *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
                                        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                                        *(uint128_u *)&local_f8[24] = v16;
                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
                                    }
                                    v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
                                }
                            }
                        }
                    }
                }
                v1 = local_100;
                sub_144f92f10(((struct s_140d885d0_0 *)(local_f8)), ((void *)(v1)));
                v19 = sub_1404df9f0(((struct s_140d885d0_0 *)(local_f8)));
                if (v19 != 0) {
                    if ((uint8_t)sub_1410f1fe0(v1) != 0) {
                        sub_1404dfa50(((struct s_1407d33b0_0 *)(v19)), ((struct s_1400016d0_33 *)(v1)));
                    }
                }
                sub_1450422a0(((struct s_140d885d0_0 *)(local_f8)));
                v20 = 0;
                goto L_b391;
            }
            sub_1450bc1b0(((struct s_140030be0_0 *)(a1 + 208)), 0);
            *(uint128_u *)(a1 + 232) = *(uint128_t *)&g_14abb6900;
            *(uint64_u *)(a1 + 224) = 0;
            *(uint128_t *)(a1 + 192) = 0;
            *(uint128_u *)(a1 + 248) = 0;
            if (a2 != 4) {
                v20 = 0;
            } else {
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_144bbbb90;
                *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                *(uint64_u *)local_98 = v1;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                v20 = 0;
            }
        } else {
            sub_141fb8200(*(uint32_u *)v4);
            if (*(uint8_t *)&g_14a9b1204 != 1) {
                v21 = (struct s_142d9efc0_0 *)sub_144ef6280(*(uint32_u *)v4);
                if (v21 == NULL) goto L_b15;
                sub_142d9efc0(v21);
            } else {
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_144bbb670;
                *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                *(uint64_u *)local_98 = v1;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
            }
            if (*(uint8_t *)&g_14a9b1204 == 1) {
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_1418532a0;
                *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                *(uint64_u *)local_98 = v1;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                goto L_b16;
            }
        L_b15:
            v22 = (struct s_1457cbc00_0 *)sub_1451cada0(*(uint32_u *)v4);
            if (__builtin_expect(!!(v22 != NULL), 0)) {
                sub_1457cbc00(v22);
            }
        L_b16:
            v23 = *(uint32_u *)v4;
            v24 = (struct s_1419cef00_0 *)sub_144d9f7c0(v23);
            if (v24 == NULL) {
                v25 = v23;
            } else {
                sub_1419cef00(v24);
                v25 = *(uint32_u *)v4;
            }
            v26 = (struct s_144bb8d00_37 *)sub_144f12500(v25);
            if (v26 != NULL) {
                sub_141760f20(((struct s_140081150_36 *)(v26->f0x9a0_64)));
                v25 = *(uint32_u *)v4;
            }
            v27 = (struct s_141ce9ae0_0 *)sub_144e6ea40(v25);
            if (v27 != NULL) {
                sub_141ce9ae0(v27);
            }
            if (__builtin_expect(!!(*(uint8_t *)&g_14a9b1204 != 1), 0)) {
                v28 = ((uint64_t)(sub_1450bd950(*(uint32_u *)v4)));
                if (v28 != 0) {
                    v29 = (void *)(v28 + 672);
                    sub_141a8ca60(v29, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    sub_145cee360(((struct s_142b67300_0 *)(v29)));
                }
            } else {
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_144bbb6a0;
                *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                *(uint64_u *)local_98 = v1;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
            }
            if ((uint8_t)sub_144e238f0(*(uint32_u *)v4) == 0) {
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_142143380;
                *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                *(uint64_u *)local_98 = v1;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
            }
            sub_144f92f10(((struct s_140d885d0_0 *)(local_f8)), ((void *)(v1)));
            v30 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_f8)));
            if (v30 != NULL) {
                if ((uint8_t)sub_1410f1fe0(v1) != 0) {
                    sub_1404dfa50(v30, ((struct s_1400016d0_33 *)(v1)));
                }
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_f8)));
            v31 = *(uint32_u *)&local_f8[76];
            v32 = *(uint32_u *)v4;
            *(uint64_u *)&local_78[32] = a1;
            if (v31 > 0xfffffffd) {
                v33 = v32;
            } else {
                v34 = (struct s_144bb8d00_39 *)sub_1414fc240(v32, 0);
                if (*(uint8_t *)&g_14a9b1204 != 1) {
                    v35 = *(uint32_u *)v4;
                    v36 = sub_14526f780(v35);
                    if (v36 != 0) {
                        sub_141035530(v35);
                        sub_1458997b0(((struct s_1458885a0_0 *)(v36)), v34);
                        r15 = v36;
                    }
                } else {
                    *(ptr_u *)local_f8 = local_98;
                    *(ptr_u *)&local_f8[8] = (void *)sub_144bbb6f0;
                    *(uint64_u *)local_98 = v1;
                    *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_98[8] = v34;
                    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                }
                v37 = *(uint32_u *)v4;
                v38 = (struct s_145aabc90_0 *)sub_144fc0920(v37);
                if (__builtin_expect(!!(((v34 == NULL) | (v38 == NULL)) != 0 || v34->f0x30_8 != 3), 1)) {
                    v39 = v37;
                } else {
                    sub_145aabc90(v38, v34);
                    v39 = *(uint32_u *)v4;
                }
                v40 = (struct s_144bb8d00_44 *)sub_144fab120(v39);
                if (v40 != NULL) {
                    if (sub_14073f790(((struct s_140001140_16 *)(v40->f0x160_64))) != 0) {
                        *(ptr_u *)local_f8 = local_98;
                        *(ptr_u *)&local_f8[8] = (void *)sub_144bbb740;
                        *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                        *(uint64_u *)local_98 = v1;
                        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                    }
                }
                sub_140295de0(local_78);
                v41 = (struct s_144bb8d00_45 *)sub_1451e6790(*(uint32_u *)v4);
                if (v41 == NULL) {
                    v1 = local_100;
                    v33 = *(uint32_u *)(v1 + 156);
                } else {
                    v42 = (struct s_14146d7d0_0 *)v41->f0x10_64;
                    v43 = (struct s_144bb8d00_46 *)sub_14146d7d0(v42);
                    sub_14146d8a0(v42, ((struct s_140001830_35 *)(local_f8)));
                    v44 = *(uint128_u *)local_f8;
                    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_f8[16];
                    *(uint128_t *)local_78 = v44;
                    sub_14146d870(((struct s_140160640_32 *)(v41->f0x10_64)), local_f8);
                    if (v43 == NULL) {
                        r15 = (uint64_t)local_f8;
                        v1 = local_100;
                        v33 = *(uint32_u *)(v1 + 156);
                    } else if (v43->f0x30_8 != 3) {
                        r15 = (uint64_t)local_f8;
                        v1 = local_100;
                        v33 = *(uint32_u *)(v1 + 156);
                    } else {
                        v45 = v43->f0x9c_32;
                        r15 = *(uint64_u *)local_f8;
                        if ((uint8_t)sub_144da28f0(v45) == 0) {
                            r15 = (uint64_t)local_f8;
                            v1 = local_100;
                            v33 = *(uint32_u *)(v1 + 156);
                        } else {
                            v46 = (struct s_144bb8d00_47 *)local_100;
                            *(uint64_u *)&local_f8[56] = v2;
                            v47 = v46->f0x9c_32;
                            v48 = (struct s_144bb8d00_48 *)sub_142b83e90(v47);
                            if (v48 == NULL) {
                                *(uint32_u *)&local_f8[52] = 0;
                            } else {
                                *(uint32_u *)&local_f8[52] = ((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)(v48->f0x40_32 != 0);
                            }
                            v49 = v5->f0x10_32;
                            v50 = (struct s_144bb8d00_59 *)sub_1450f21c0(v47);
                            if (v50 == NULL) {
                                v51 = 0;
                            } else {
                                v51 = v50->f0x4c0_32 < 3;
                            }
                            v2 = *(uint64_u *)&local_f8[56];
                            v52 = v49 < 0;
                            v53 = (uint32_t)v2 == 4;
                            if (v51 == 0) {
                                if (((v53 | *(uint8_t *)&local_f8[52] | v52) & 1) != 0) {
                                    v1 = local_100;
                                    v33 = *(uint32_u *)(v1 + 156);
                                    goto L_b320;
                                }
                            }
                            if ((uint8_t)sub_145d725e0(v45) == 0) {
                                v1 = local_100;
                                v33 = *(uint32_u *)(v1 + 156);
                            } else {
                                v54 = *(uint128_t *)local_78;
                                v55 = *(uint64_u *)&local_78[16];
                                *(uint64_u *)local_f8 = local_100;
                                *(ptr_u *)&local_f8[8] = v43;
                                *(uint64_u *)&local_f8[16] = r15;
                                *(uint64_u *)&local_f8[40] = v55;
                                *(ptr_u *)local_98 = local_f8;
                                *(ptr_u *)&local_98[8] = (void *)sub_144bbb760;
                                *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
                                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                                *(uint128_u *)&local_f8[24] = v54;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
                                v1 = local_100;
                                v33 = *(uint32_u *)(v1 + 156);
                            }
                        }
                    }
                }
            }
        L_b320:
            v56 = (struct s_14411d820_0 *)sub_144edc640(v33);
            if (v56 != NULL) {
                sub_14411d820(v56);
                v33 = *(uint32_u *)(v1 + 156);
            }
            v57 = (struct s_144bb8d00_60 *)sub_144da6540(v33);
            if (v57 != NULL) {
                v58 = v57->f0x5b8_32;
                if (v58 >= 1) {
                    v59 = 0;
                    do {
                        v60 = ((char *)((void *)v57)) + (v59 << 3);
                        *(uint32_u *)(((char *)(v60)) + 1208) = 0;
                        *(uint8_t *)(((char *)(v60)) + 1212) = 0;
                        v59 = v59 + 1;
                    } while ((uint64_t)v58 != v59);
                    v33 = *(uint32_u *)(v1 + 156);
                }
            }
            v61 = (struct s_144bb8d00_38 *)sub_144eb3780(v33);
            if (v61 != NULL) {
                r15 = (uint64_t)v61 + 64;
                v62 = 0;
                for (;;) {
                    if (v62 >= (uint32_t)sub_144db6280(v61->f0x8_64)) break;
                    v63 = (struct s_144bb8d00_61 *)sub_144db6390(((void *)(r15)), v62);
                    if (v63 == NULL) goto continue_b333;
                    v64 = v63->f0x9c_32;
                    if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v64))) + 336) & 0x40) != 0) {
                        sub_142dbc520(((struct s_142dbc520_0 *)(sub_144dd7540(v64))), 0.0, 0);
                    }
                continue_b333:
                    v62 = v62 + 1;
                }
            }
            v65 = local_100;
            sub_141a31880(((struct s_1400016d0_33 *)(v65)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v65 != 0) {
                v66 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v67 = (struct s_144bb8d00_65 *)sub_144f3aef0(*(uint32_u *)(local_100 + 156));
                v68 = v67 == NULL;
                if (v68 || v66 == 0) {
                    if (!v68) {
                        sub_145478af0(((char *)((void *)v67)) + 16, 139, 0);
                    }
                } else {
                    v69 = v67->f0xab4_16;
                    v70 = (uint64_t)v69 & 0xff;
                    if (v70 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v70 >> 6) << 3) + 5016) >> ((uint64_t)v69 & 0x3f)) & 1)) {
                        v71 = ((uint32_t)v69 & 0xffffff00) + v70 + 256;
                        v72 = v69;
                        v73 = v69;
                        for (;;) {
                            v74 = atomic_cas16((uint64_t)&v67->f0xab4_8, (uint16_t)v72, v71);
                            v75 = (uint16_t)v72 == v74;
                            v72 = v75 ? v72 : (v72 & 0xffffffffffff0000) | v74;
                            if (v75) break;
                            v71 = (uint32_t)v72 + 256;
                            v73 = v72;
                        }
                        *(uint64_u *)&local_f8[80] = v3;
                        *(uint64_u *)&local_f8[56] = v2;
                        *(ptr_u *)&local_f8[64] = v5;
                        if ((uint16_t)v73 > 255) {
                            if ((uint8_t)v73 != 255) {
                                v76 = v73;
                            } else {
                                do {
                                    v77 = v67->f0xab4_16;
                                } while ((uint8_t)v77 == 255);
                                v76 = v77;
                            }
                        } else {
                            for (;;) {
                            continue_144bbaac8:
                                v78 = *(uint64_u *)&g_14a9b3da8;
                                v76 = v78 >> 32;
                                if ((uint16_t)(v78 >> 32) == 64) continue;
                                v79 = v78 >> 48;
                                v80 = (uint32_t)(v78 + 1) | ((v79 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v79 << 1)) << 48));
                                v81 = atomic_cas64((uint64_t)&g_14a9b3da8, v78, v80);
                                v82 = v78 == v81;
                                if (!v82) {
                                    v83 = v82 ? v78 : v81;
                                    for (;;) {
                                        v76 = v83 >> 32;
                                        if ((uint16_t)(v83 >> 32) == 64) goto continue_144bbaac8;
                                        v84 = v83 >> 48;
                                        v85 = (uint32_t)(v83 + 1) | ((v84 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v84 << 1)) << 48));
                                        v86 = atomic_cas64((uint64_t)&g_14a9b3da8, v83, v85);
                                        v87 = v83 == v86;
                                        if (v83 != v86) {
                                            v83 = v87 ? v83 : v86;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v76 <= 63) break;
                            }
                            v88 = v76;
                            v89 = v73 | 0x100;
                            v90 = atomic_cas16((uint64_t)&v67->f0xab4_8, (uint16_t)v89, (uint16_t)(v88 | 0x100));
                            v91 = (uint16_t)v89 == v90;
                            v92 = v91 ? (uint64_t)v89 : ((uint64_t)v89 & 0xffffffffffff0000) | v90;
                            while (!v91) {
                                v93 = atomic_cas16((uint64_t)&v67->f0xab4_8, (uint16_t)v92, (uint16_t)(((uint32_t)v92 & 0xffffff00) | v88));
                                v91 = (uint16_t)v92 == v93;
                                v92 = v91 ? v92 : (v92 & 0xffffffffffff0000) | v93;
                            }
                        }
                        v94 = (uint64_t)v76 * 24;
                        v95 = v94 + (uint64_t)g_14a9b3708;
                        v96 = ((char *)((void *)g_14a9b3710)) + v94;
                        v97 = *(uint32_u *)v95;
                        for (;;) {
                        continue_b359:
                            if ((v97 & 0x1ff0000) == 0) {
                                v98 = atomic_cas32(v95, v97, v97 + 1);
                                v99 = v97 == v98;
                                if (v97 == v98) break;
                                v97 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                            } else {
                                v100 = v97;
                                v101 = atomic_cas32(v95, v97, v97 + 256);
                                v102 = v97 == v101;
                                if (__builtin_expect(!!(v97 != v101), 0)) {
                                    v97 = v102 ? v100 : (uint64_t)v101;
                                    continue;
                                }
                                v103 = ((uint32_t)*(uint64_u *)v96 >> 7) & 0xffffff;
                                v104 = *(uint64_u *)v96;
                                v105 = v103;
                                while (v105 != 0) {
                                    if (__builtin_expect(!!(v104 < 4294967296), 0)) {
                                        pause();
                                        v104 = *(uint64_u *)v96;
                                    } else {
                                        v106 = atomic_cas64((uint64_t)v96, (uint64_t)v104, (uint64_t)(v104 + -4294967296));
                                        v107 = v104 == v106;
                                        v108 = v107 ? v104 : v106;
                                        if (v104 == v108) {
                                            v97 = v100;
                                            goto continue_b359;
                                        }
                                        v104 = v108;
                                    }
                                    v105 = v105 - 1;
                                }
                                v109 = *(uint64_u *)v96;
                                do {
                                    *(uint64_u *)local_f8 = v109;
                                    for (; v109 <= 4294967295; v109 = *(uint64_u *)local_f8) {
                                        if ((uint8_t)sub_140006180(v96, 1, local_f8) != 0) {
                                            v97 = v100;
                                            goto continue_b359;
                                        }
                                    }
                                    v110 = atomic_cas64((uint64_t)v96, (uint64_t)v109, (uint64_t)(v109 + -4294967296));
                                    v111 = v109 == v110;
                                    v109 = v111 ? v109 : v110;
                                } while (*(uint64_u *)local_f8 != (uint64_t)v109);
                                v97 = v100;
                            }
                        }
                        v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                        v113 = v112 + ((uint64_t)((uint32_t)v76 >> 6) << 3) + 5016;
                        *(uint64_u *)v113 = *(uint64_u *)v113 | ((uint64_t)1 << (v76 & 0x3f));
                        sub_145478af0(((char *)((void *)v67)) + 16, 139, 0);
                        v114 = v67->f0xab4_16;
                        v115 = v112 + ((uint64_t)((uint32_t)v114 >> 6) << 3) + 5016;
                        *(uint64_u *)v115 = *(uint64_u *)v115 & rol64(0xfffffffffffffffe, v114 & 0x3f);
                        r15 = (uint8_t)v67->f0xab4_16;
                        v116 = r15 * 24;
                        v117 = v116 + (uint64_t)g_14a9b3708;
                        v118 = atomic_add32(v117, 0xffffffff);
                        v119 = v118 - 1;
                        v3 = *(uint64_u *)&local_f8[80];
                        if ((uint8_t)v119 == 0) {
                            if ((v119 & 0xff0000) == 0) {
                                if ((v119 & 0xff00) != 0) {
                                    v120 = *(uint32_u *)v117;
                                    for (;;) {
                                        v121 = atomic_cas32(v117, v120, v120 & 0xffff00ff);
                                        v122 = v120 == v121;
                                        v123 = v122 ? (uint64_t)v120 : (uint64_t)v121;
                                        if (v120 != v121) {
                                            v120 = v123;
                                        } else {
                                            break;
                                        }
                                    }
                                    v124 = (v123 >> 8) & 0xff;
                                    if (v124 != 0) {
                                        v125 = ((char *)((void *)g_14a9b3710)) + v116;
                                        v126 = *(uint64_u *)v125;
                                        v127 = (uint64_t)v124 << 32;
                                        *(uint64_u *)local_f8 = v126;
                                        for (;;) {
                                            if (v126 < 0) {
                                                if ((uint8_t)sub_1400062d0(v125, v124, local_f8) != 0) break;
                                                v126 = *(uint64_u *)local_f8;
                                            } else {
                                                v128 = atomic_cas64((uint64_t)v125, (uint64_t)v126, v126 + v127);
                                                v129 = (uint64_t)v126 == v128;
                                                v126 = v129 ? (uint64_t)v126 : v128;
                                                if (*(uint64_u *)local_f8 == (uint64_t)v126) break;
                                                *(uint64_u *)local_f8 = v126;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v130 = ((char *)((void *)g_14a9b3718)) + v116;
                                v131 = (struct s_144bb8d00_38 *)(uint64_t)v119;
                                for (;;) {
                                    if (((uint32_t)(uint64_t)v131 & 0xff0000) == 0) break;
                                    v132 = atomic_cas32(v117, (uint32_t)(uint64_t)v131, (uint32_t)((uint64_t)v131 - 0x10000));
                                    v133 = (uint32_t)(uint64_t)v131 == v132;
                                    v134 = (struct s_144bb8d00_38 *)(v133 ? (uint64_t)(uint32_t)(uint64_t)v131 : (uint64_t)v132);
                                    v135 = (uint32_t)(uint64_t)v131 != v132;
                                    if (v135) {
                                        v131 = v134;
                                    } else {
                                        v136 = *(uint64_u *)v130;
                                        for (;;) {
                                            *(uint64_u *)local_f8 = v136;
                                            for (;;) {
                                                if (v136 > -1) {
                                                    v137 = atomic_cas64((uint64_t)v130, (uint64_t)v136, (uint64_t)(v136 + 4294967296));
                                                    v138 = v136 == v137;
                                                    v136 = v138 ? v136 : v137;
                                                    if (*(uint64_u *)local_f8 == (uint64_t)v136) goto break_b448;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v130, 1, local_f8) != 0) goto break_b448;
                                                v136 = *(uint64_u *)local_f8;
                                            }
                                        }
                                    }
                                break_b448:
                                    if (!v135) break;
                                }
                            }
                        }
                        v139 = v67->f0xab5_8;
                        v140 = v67->f0xab4_8;
                        v141 = (uint64_t)v139 - 1;
                        v142 = ((uint32_t)v139 << 8) | v140;
                        v143 = atomic_cas16((uint64_t)&v67->f0xab4_8, (uint16_t)v142, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v141 == 0) | v140) | ((uint32_t)(uint8_t)v141 << 8)));
                        v144 = (uint16_t)v142 == v143;
                        v145 = v144 ? (uint64_t)v142 : ((uint64_t)v142 & 0xffffffffffff0000) | v143;
                        if (__builtin_expect(!!(v144), 0)) {
                            v146 = v141;
                        } else {
                            for (;;) {
                                v147 = (uint8_t)(v145 >> 8) - 1;
                                v148 = atomic_cas16((uint64_t)&v67->f0xab4_8, (uint16_t)v145, (uint16_t)(((uint8_t)(v145 >> 8) == 1 ? 255 : (uint32_t)v145 & 0xff) | ((uint32_t)v147 << 8)));
                                v149 = (uint16_t)v145 == v148;
                                if ((uint16_t)v145 != v148) {
                                    v145 = v149 ? v145 : (v145 & 0xffffffffffff0000) | v148;
                                } else {
                                    v146 = v147;
                                    break;
                                }
                            }
                        }
                        v2 = *(uint64_u *)&local_f8[56];
                        v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
                        if (v146 == 0) {
                            v150 = r15 << 32;
                            v151 = *(uint16_u *)&g_14a9b3dac;
                            v152 = *(uint16_u *)&g_14a9b3dae;
                            v153 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v154 = v151;
                                *(uint16_u *)(g_14a9b3d20 + (r15 << 1)) = v151;
                                v155 = (uint32_t)v153;
                                v156 = (v154 << 32) | ((uint64_t)v152 << 48) | v155;
                                v157 = atomic_cas64((uint64_t)&g_14a9b3da8, v156, (v154 << 48) | v150 | v155);
                                v158 = v156 == v157;
                                v153 = v158 ? v156 : v157;
                                v151 = v153 >> 32;
                                v152 = v153 >> 48;
                            } while (v156 != v157);
                        }
                    } else {
                        sub_145478af0(((char *)((void *)v67)) + 16, 139, 0);
                    }
                }
            }
            v1 = local_100;
            v159 = *(uint64_u *)&local_78[32] + 3172;
            if (*(uint32_u *)v159 == 0) {
                *(uint32_u *)v159 = *(uint32_u *)&g_14abbef40;
                sub_142121660(((struct class_1462e6510 *)(v1)));
            }
            if (*(uint32_u *)&local_f8[76] <= 0xfffffffd) {
                sub_141f997c0(v5);
            }
            v160 = (uint32_t)v3 == 6;
            v161 = (uint32_t)v2 != 6;
            v162 = (struct s_144bb8d00_67 *)sub_14504fd10(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
            if (v162 != NULL && (v162->f0x5d9_8 & 2) == 0) {
                sub_1414796c0(((struct s_1400016d0_33 *)(v1)), 0);
            }
            v20 = v161 & v160;
            sub_140b44e50(((struct s_1400016d0_33 *)(v1)));
            *(uint8_t *)&g_14a95dff0 = 1;
        }
    } else {
        v5->f0x16_8 = v5->f0x16_8 | 0x20;
        *(uint64_u *)&local_78[32] = a1;
        v163 = *(uint32_u *)v4;
        v164 = (struct s_144bb8d00_35 *)sub_1451e6790(v163);
        v165 = sub_144da28f0(v163);
        *(ptr_u *)&local_f8[64] = v5;
        if ((uint8_t)v165 != 0) {
            v166 = v163;
        } else {
            sub_140295de0(local_78);
            if (v164 == NULL) {
                v167 = NULL;
                v168 = 0xffff00000000;
                v169 = 0;
                v170 = 0xffff000000000000;
            } else {
                v171 = (struct s_14146d7d0_0 *)v164->f0x10_64;
                v167 = (struct s_144bb8d00_36 *)sub_14146d7d0(v171);
                sub_14146d8a0(v171, ((struct s_140001830_35 *)(local_f8)));
                v172 = *(uint128_u *)local_f8;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_f8[16];
                *(uint128_t *)local_78 = v172;
                sub_14146d870(((struct s_140160640_32 *)(v164->f0x10_64)), local_f8);
                v168 = *(uint64_u *)local_f8;
                v169 = v168;
                v170 = v168 & 0xffff000000000000;
            }
            if (*(uint8_t *)&g_14a9b1204 != 1) {
                v173 = (struct s_144bb8d00_40 *)local_100;
                sub_141960f50(v173->f0x9c_32, v167, v173);
            } else {
                v174 = local_100;
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_144bbb530;
                *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                *(uint64_u *)local_98 = v174;
                *(ptr_u *)&local_98[8] = v167;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
            }
            if (__builtin_expect(!!(v167 != NULL && v167->f0x30_8 == 3), 0)) {
                sub_145d0db10(v167, ((struct s_1400016d0_33 *)(local_100)));
                if ((uint8_t)sub_144da28f0(v167->f0x9c_32) != 0) {
                    sub_141b97540(*(uint32_u *)&g_14a9adae0, *(uint32_u *)(local_100 + 156), v167);
                    v175 = v167->f0x9c_32;
                    if ((uint8_t)sub_145d725e0(v175) == 0) {
                        v176 = v175;
                    } else {
                        v177 = local_100;
                        v178 = *(uint128_t *)local_78;
                        *(ptr_u *)local_98 = local_f8;
                        *(ptr_u *)&local_98[8] = (void *)sub_144bbb550;
                        *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
                        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                        *(uint64_u *)local_f8 = v177;
                        *(ptr_u *)&local_f8[8] = v167;
                        *(uint64_u *)&local_f8[16] = v169 | (v168 & 0xffff00000000) | v170;
                        v179 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)&local_f8[24] = v178;
                        *(uint64_u *)&local_f8[40] = v179;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
                        v176 = v167->f0x9c_32;
                    }
                    if ((uint8_t)sub_144e52860(v176) != 0) {
                        sub_140dd3000(v176, 49);
                    }
                }
            }
            if (*(uint8_t *)&g_14a9b1204 != 1) {
                v1 = local_100;
                v180 = (struct s_1458885a0_0 *)sub_14526f780(*(uint32_u *)(v1 + 156));
                v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
                if (v180 != NULL) {
                    sub_1458885a0(v180, v167);
                }
            } else {
                v1 = local_100;
                *(ptr_u *)local_f8 = local_98;
                *(ptr_u *)&local_f8[8] = (void *)sub_144bbb5f0;
                *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                *(uint64_u *)local_98 = v1;
                *(ptr_u *)&local_98[8] = v167;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
            }
            sub_144f92f10(((struct s_140d885d0_0 *)(local_f8)), ((void *)(v1)));
            v181 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_f8)));
            if (v181 != NULL) {
                if ((uint8_t)sub_1410f1fe0(v1) != 0) {
                    sub_1404dfa50(v181, ((struct s_1400016d0_33 *)(v1)));
                }
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_f8)));
            v166 = *(uint32_u *)(v1 + 156);
            a1 = v1;
        }
        v182 = (struct s_144bb8d00_41 *)sub_1451cada0(v166);
        if (v182 != NULL) {
            v182->f0x17ec_32 = v182->f0x17e8_32;
            v166 = *(uint32_u *)(v1 + 156);
        }
        if ((uint8_t)sub_144da28f0(v166) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v166 = *(uint32_u *)(v1 + 156);
            }
            v183 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v184 = (a1 & 0xffffffffffffff00) | v183;
            v185 = (struct s_144bb8d00_43 *)sub_1450e1520(v166);
            if (v185 == NULL || v183 == 0) {
                if (__builtin_expect(!!(v185 == NULL), 1)) {
                    v186 = __clobbered_rdx;
                    goto L_b207;
                }
                v186 = __clobbered_rdx;
                *(uint32_u *)&local_f8[52] = 0;
                v187 = 0;
            } else {
                v188 = v185->f0x1ca_16;
                v184 = (a1 & 0xffffffffffffff00) | 1;
                v189 = (uint64_t)v188 & 0xff;
                if (v189 != 255) {
                    v190 = (uint64_t)((uint32_t)v189 >> 6) << 3;
                    v186 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v190 + 5008);
                    if ((v186 >> ((uint64_t)v188 & 0x3f)) & 1) {
                        *(uint32_u *)&local_f8[52] = 0;
                        v187 = 0;
                        goto L_b106;
                    }
                    v191 = (uint64_t)1 << ((uint8_t)v188 & 0x3f);
                    v192 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                    v193 = *(uint64_u *)(v192 + v190 + 5016);
                    if ((v193 & v191) != 0) {
                        *(uint64_u *)&local_f8[56] = v2;
                        *(uint64_u *)(v192 + 5016 + v190) = ~v191 & v193;
                        v194 = (uint8_t)v185->f0x1ca_16;
                        v195 = v194 * 24;
                        v196 = v195 + (uint64_t)g_14a9b3708;
                        v197 = atomic_add32(v196, 0xffffffff);
                        v198 = v197 - 1;
                        if ((uint8_t)v198 == 0) {
                            if ((v198 & 0xff0000) == 0) {
                                if ((v198 & 0xff00) != 0) {
                                    v199 = *(uint32_u *)v196;
                                    for (;;) {
                                        v200 = atomic_cas32(v196, v199, v199 & 0xffff00ff);
                                        v201 = v199 == v200;
                                        v202 = v201 ? (uint64_t)v199 : (uint64_t)v200;
                                        if (v199 != v200) {
                                            v199 = v202;
                                        } else {
                                            break;
                                        }
                                    }
                                    v203 = (v202 >> 8) & 0xff;
                                    if (v203 != 0) {
                                        v204 = ((char *)((void *)g_14a9b3710)) + v195;
                                        v205 = *(uint64_u *)v204;
                                        v206 = (uint64_t)v203 << 32;
                                        *(uint64_u *)local_f8 = v205;
                                        for (;;) {
                                            if (v205 < 0) {
                                                if ((uint8_t)sub_1400062d0(v204, v203, local_f8) != 0) break;
                                                v205 = *(uint64_u *)local_f8;
                                            } else {
                                                v207 = atomic_cas64((uint64_t)v204, (uint64_t)v205, v205 + v206);
                                                v208 = v205 == v207;
                                                v205 = v208 ? v205 : v207;
                                                if (*(uint64_u *)local_f8 == (uint64_t)v205) break;
                                                *(uint64_u *)local_f8 = v205;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v209 = ((char *)((void *)g_14a9b3718)) + v195;
                                v210 = v198;
                                for (;;) {
                                    if (((uint32_t)v210 & 0xff0000) == 0) break;
                                    v211 = atomic_cas32(v196, (uint32_t)v210, (uint32_t)(v210 - 0x10000));
                                    v212 = (uint32_t)v210 == v211;
                                    v213 = v212 ? (uint64_t)(uint32_t)v210 : (uint64_t)v211;
                                    v214 = (uint32_t)v210 != v211;
                                    if (v214) {
                                        v210 = v213;
                                    } else {
                                        v215 = *(uint64_u *)v209;
                                        for (;;) {
                                            *(uint64_u *)local_f8 = v215;
                                            for (;;) {
                                                if (v215 > -1) {
                                                    v216 = atomic_cas64((uint64_t)v209, (uint64_t)v215, (uint64_t)(v215 + 4294967296));
                                                    v217 = v215 == v216;
                                                    v215 = v217 ? v215 : v216;
                                                    if (*(uint64_u *)local_f8 == (uint64_t)v215) goto break_b311;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v209, 1, local_f8) != 0) goto break_b311;
                                                v215 = *(uint64_u *)local_f8;
                                            }
                                        }
                                    }
                                break_b311:
                                    if (!v214) break;
                                }
                            }
                        }
                        v218 = v185->f0x1cb_8;
                        v219 = v185->f0x1ca_8;
                        v220 = (uint64_t)v218 - 1;
                        v221 = ((uint32_t)v218 << 8) | v219;
                        v222 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v221, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v220 == 0) | v219) | ((uint32_t)(uint8_t)v220 << 8)));
                        v223 = (uint16_t)v221 == v222;
                        v224 = v223 ? (uint64_t)v221 : ((uint64_t)v221 & 0xffffffffffff0000) | v222;
                        if (v223) {
                            v225 = v220;
                        } else {
                            for (;;) {
                                v226 = (uint8_t)(v224 >> 8) - 1;
                                v227 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v224, (uint16_t)(((uint8_t)(v224 >> 8) == 1 ? 255 : (uint32_t)v224 & 0xff) | ((uint32_t)v226 << 8)));
                                v228 = (uint16_t)v224 == v227;
                                if ((uint16_t)v224 != v227) {
                                    v224 = v228 ? v224 : (v224 & 0xffffffffffff0000) | v227;
                                } else {
                                    v225 = v226;
                                    break;
                                }
                            }
                        }
                        v2 = *(uint64_u *)&local_f8[56];
                        if (__builtin_expect(!!(v225 == 0), 1)) {
                            v229 = v194 << 32;
                            v230 = *(uint16_u *)&g_14a9b3dac;
                            v231 = *(uint16_u *)&g_14a9b3dae;
                            v232 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v233 = v230;
                                *(uint16_u *)(g_14a9b3d20 + (v194 << 1)) = v230;
                                v234 = (uint32_t)v232;
                                v235 = (v233 << 32) | ((uint64_t)v231 << 48) | v234;
                                v236 = atomic_cas64((uint64_t)&g_14a9b3da8, v235, (v233 << 48) | v229 | v234);
                                v237 = v235 == v236;
                                v232 = v237 ? v235 : v236;
                                v230 = v232 >> 32;
                                v231 = v232 >> 48;
                            } while (v235 != v236);
                        }
                        v184 = 0;
                    }
                }
                v238 = v185->f0x1cb_8;
                v239 = v185->f0x1ca_8;
                v240 = ((uint32_t)v238 << 8) | v239;
                v241 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v240, (uint16_t)(((uint32_t)(uint8_t)(v238 + 1) << 8) | v239));
                v242 = (uint16_t)v240 == v241;
                if (__builtin_expect(!!(v242), 0)) {
                    v243 = v238;
                    v244 = v239;
                } else {
                    v245 = v242 ? (uint64_t)v240 : ((uint64_t)v240 & 0xffffffffffff0000) | v241;
                    for (;;) {
                        v246 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v245, (uint16_t)((uint32_t)v245 + 256));
                        v247 = (uint16_t)v245 == v246;
                        if ((uint16_t)v245 != v246) {
                            v245 = v247 ? v245 : (v245 & 0xffffffffffff0000) | v246;
                        } else {
                            break;
                        }
                    }
                    v243 = (uint32_t)v245 >> 8;
                    v244 = v245;
                }
                *(uint64_u *)&local_f8[80] = v3;
                *(uint64_u *)&local_f8[56] = v2;
                *(uint32_u *)&local_f8[52] = v184;
                if (v243 == 0) {
                    for (;;) {
                    continue_144bb963f:
                        v248 = *(uint64_u *)&g_14a9b3da8;
                        v249 = v248 >> 32;
                        if ((uint16_t)(v248 >> 32) == 64) continue;
                        v250 = v248 >> 48;
                        v251 = (uint32_t)(v248 + 1) | ((v250 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v250 << 1)) << 48));
                        v252 = atomic_cas64((uint64_t)&g_14a9b3da8, v248, v251);
                        v253 = v248 == v252;
                        if (!v253) {
                            v254 = v253 ? v248 : v252;
                            for (;;) {
                                v249 = v254 >> 32;
                                if ((uint16_t)(v254 >> 32) == 64) goto continue_144bb963f;
                                v255 = v254 >> 48;
                                v256 = (uint32_t)(v254 + 1) | ((v255 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v255 << 1)) << 48));
                                v257 = atomic_cas64((uint64_t)&g_14a9b3da8, v254, v256);
                                v258 = v254 == v257;
                                if (v254 != v257) {
                                    v254 = v258 ? v254 : v257;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v249 <= 63) break;
                    }
                    v259 = (uint8_t)v249;
                    v260 = v259 | 0x100;
                    v261 = (uint32_t)v244 | 0x100;
                    for (;;) {
                        v262 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v261, v260);
                        v263 = (uint16_t)v261 == v262;
                        v261 = v263 ? v261 : (v261 & 0xffffffffffff0000) | v262;
                        if (v263) break;
                        v260 = ((uint32_t)v261 & 0xffffff00) | v259;
                    }
                    v244 = v249;
                } else {
                    for (; v244 == 255; v244 = v185->f0x1ca_16) {
                    }
                }
                v264 = (uint64_t)v244 * 24;
                v184 = v264 + (uint64_t)g_14a9b3708;
                v265 = ((char *)((void *)g_14a9b3718)) + v264;
                v266 = *(uint32_u *)v184;
                v186 = (uint64_t)g_14a9b3708;
                for (;;) {
                continue_b89:
                    v267 = v266;
                    if (__builtin_expect(!!((v266 & 0x10000ff) == 0), 0)) {
                        v268 = atomic_cas32(v184, v266, v266 | 0x1000000);
                        v269 = v266 == v268;
                        if (v266 == v268) break;
                        v266 = v269 ? v267 : (uint64_t)v268;
                    } else {
                        v270 = atomic_cas32(v184, v266, v266 + 0x10000);
                        v271 = v266 == v270;
                        if (__builtin_expect(!!(v266 != v270), 0)) {
                            v266 = v271 ? v267 : (uint64_t)v270;
                            continue;
                        }
                        v272 = ((uint32_t)*(uint64_u *)v265 >> 7) & 0xffffff;
                        if (v272 == 0) {
                            v273 = v272;
                        } else {
                            v274 = *(uint64_u *)v265;
                            v186 = v272;
                            for (;;) {
                                if (__builtin_expect(!!(v274 < 4294967296), 0)) {
                                    pause();
                                    v274 = *(uint64_u *)v265;
                                } else {
                                    v275 = atomic_cas64((uint64_t)v265, (uint64_t)v274, (uint64_t)(v274 + -4294967296));
                                    v276 = v274 == v275;
                                    v277 = v276 ? v274 : v275;
                                    if (v274 == v277) {
                                        v266 = v267;
                                        goto continue_b89;
                                    }
                                    v274 = v277;
                                }
                                v273 = (uint32_t)v186 - 1;
                                if ((uint32_t)v186 != 1) {
                                    v186 = v273;
                                } else {
                                    break;
                                }
                            }
                        }
                        v278 = *(uint64_u *)v265;
                        do {
                            *(uint64_u *)local_f8 = v278;
                            for (; v278 <= 4294967295; v278 = *(uint64_u *)local_f8, v273 = __clobbered_rdx) {
                                if ((uint8_t)sub_140006180(v265, 1, local_f8) != 0) {
                                    v186 = __clobbered_rdx;
                                    v266 = v267;
                                    goto continue_b89;
                                }
                            }
                            v279 = atomic_cas64((uint64_t)v265, (uint64_t)v278, (uint64_t)(v278 + -4294967296));
                            v280 = v278 == v279;
                            v278 = v280 ? v278 : v279;
                        } while (*(uint64_u *)local_f8 != (uint64_t)v278);
                        v186 = v273;
                        v266 = v267;
                    }
                }
                v3 = *(uint64_u *)&local_f8[80];
                v2 = *(uint64_u *)&local_f8[56];
                v281 = (uint64_t)1 << (v244 & 0x3f);
                v282 = (uint32_t)v244 >> 6 << 3;
                v283 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v282;
                v284 = (void *)(v283 + 5016);
                *(uint64_u *)v284 = *(uint64_u *)v284 | v281;
                v285 = (void *)(v283 + 5008);
                *(uint64_u *)v285 = *(uint64_u *)v285 | v281;
                v187 = 1;
            }
        L_b106:
            v286 = (struct s_144bb8d00_49 *)v185->f0x90_64;
            v287 = 1;
            if (v286 == NULL) {
                v288 = NULL;
            } else {
                v289 = (struct s_144bb8d00_50 *)v286->f0x20_64;
                if (v289 == NULL) {
                    v288 = NULL;
                } else {
                    v288 = (struct s_144bb8d00_34 *)v289->f0x28_64;
                    if (v288 != NULL) {
                        v290 = (struct s_144bb8d00_51 *)v288->f0x10_64;
                        v291 = v290->f0x348_32;
                        if (__builtin_expect(!!(((uint8_t)v291 & 0x10) != 0), 0)) {
                            if (!((v291 >> 10) & 1)) goto L_b138;
                            v287 = 0;
                        } else if ((v291 >> 10) & 1) {
                            v287 = 0;
                        } else {
                            if ((v290->f0x34c_32 & 0x20) != 0) goto L_b138;
                            v287 = 0;
                        }
                    }
                }
            }
            *(uint32_u *)local_f8 = 0;
            *(uint128_u *)&local_f8[5] = 0;
            *(uint8_t *)&local_f8[21] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v292 = (struct s_141323950_0 *)local_100;
            *(uint32_u *)&local_f8[24] = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0 ? *(uint32_u *)&local_f8[24] | 1 : 1;
            *(uint8_t *)&local_f8[4] = 0;
            *(uint8_t *)&local_f8[12] = 1;
            v293 = ((uint64_t)(sub_1457b7fc0(v292, ((struct s_14014ede0_33 *)(local_f8)))));
            if (__builtin_expect(!!(v293 == 0), 0)) {
                if (v287 != 0) {
                    v186 = __clobbered_rdx;
                } else if ((uint8_t)sub_142532810(v288) == 0) {
                    *(uint32_u *)&local_f8[8] = 0;
                    *(uint8_t *)&local_f8[12] = 0;
                    *(uint16_u *)&local_f8[13] = 257;
                    *(uint32_u *)&local_f8[15] = 0;
                    *(uint16_u *)&local_f8[19] = 0;
                    *(uint128_u *)&local_f8[24] = 0;
                    *(uint64_u *)&local_f8[40] = 0;
                    *(uint64_u *)local_f8 = 0x300000002;
                    sub_1457b85a0(((uint64_t)(((char *)((void *)v185)) + 16)), 0, ((struct s_140532b80_3 *)(local_f8)));
                    v186 = __clobbered_rdx;
                } else {
                    v186 = __clobbered_rdx;
                }
            } else {
                *(uint64_u *)local_f8 = 0x300000002;
                *(uint32_u *)&local_f8[8] = 0;
                *(uint8_t *)&local_f8[12] = 0;
                *(uint16_u *)&local_f8[13] = 257;
                *(uint32_u *)&local_f8[15] = 0;
                *(uint16_u *)&local_f8[19] = 0;
                *(uint128_u *)&local_f8[24] = 0;
                *(uint64_u *)&local_f8[40] = 0;
                sub_140a4ab00(((char *)((void *)v185)) + 16, ((void *)(v293 + 32)), 0, ((struct s_140532b80_3 *)(local_f8)));
                v186 = __clobbered_rdx;
            }
        L_b138:
            if (v187 == 0) {
                v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
            } else {
                *(uint64_u *)&local_f8[56] = v2;
                v294 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                v295 = v185->f0x1ca_16;
                v296 = rol64(0xfffffffffffffffe, v295 & 0x3f);
                v297 = v294 + ((uint32_t)v295 >> 6 << 3);
                v298 = (void *)(v297 + 5016);
                *(uint64_u *)v298 = *(uint64_u *)v298 & v296;
                v299 = (void *)(v297 + 5008);
                *(uint64_u *)v299 = *(uint64_u *)v299 & v296;
                *(uint64_u *)&local_78[40] = v294 + 5016;
                v300 = (uint8_t)v185->f0x1ca_16;
                v301 = v300 * 24;
                v302 = v301 + (uint64_t)g_14a9b3708;
                v303 = *(uint32_u *)v302;
                for (;;) {
                    v304 = atomic_cas32(v302, v303, v303 & 0xfeffffff);
                    v305 = v303 == v304;
                    v306 = v305 ? (uint64_t)v303 : (uint64_t)v304;
                    if (v303 != v304) {
                        v303 = v306;
                    } else {
                        break;
                    }
                }
                if ((v306 & 0xff0000) == 0) {
                    if ((v306 & 0xff00) != 0) {
                        v307 = *(uint32_u *)v302;
                        for (;;) {
                            v308 = atomic_cas32(v302, v307, v307 & 0xffff00ff);
                            v309 = v307 == v308;
                            v310 = v309 ? (uint64_t)v307 : (uint64_t)v308;
                            if (v307 != v308) {
                                v307 = v310;
                            } else {
                                break;
                            }
                        }
                        v311 = (v310 >> 8) & 0xff;
                        if (v311 != 0) {
                            v312 = ((char *)((void *)g_14a9b3710)) + v301;
                            v313 = *(uint64_u *)v312;
                            v314 = (uint64_t)v311 << 32;
                            *(uint64_u *)local_f8 = v313;
                            for (;;) {
                                if (v313 < 0) {
                                    if ((uint8_t)sub_1400062d0(v312, v311, local_f8) != 0) break;
                                    v313 = *(uint64_u *)local_f8;
                                } else {
                                    v315 = atomic_cas64((uint64_t)v312, (uint64_t)v313, v313 + v314);
                                    v316 = v313 == v315;
                                    v313 = v316 ? v313 : v315;
                                    if (*(uint64_u *)local_f8 == (uint64_t)v313) break;
                                    *(uint64_u *)local_f8 = v313;
                                }
                            }
                        }
                    }
                } else {
                    v317 = ((char *)((void *)g_14a9b3718)) + v301;
                    v318 = (struct s_144bb8d00_34 *)(uint64_t)(v306 & 0xfeffffff);
                    for (;;) {
                        if (((uint32_t)(uint64_t)v318 & 0xff0000) == 0) break;
                        v319 = atomic_cas32(v302, (uint32_t)(uint64_t)v318, (uint32_t)((uint64_t)v318 - 0x10000));
                        v320 = (uint32_t)(uint64_t)v318 == v319;
                        v321 = (struct s_144bb8d00_34 *)(v320 ? (uint64_t)(uint32_t)(uint64_t)v318 : (uint64_t)v319);
                        v322 = (uint32_t)(uint64_t)v318 != v319;
                        if (v322) {
                            v318 = v321;
                        } else {
                            v323 = *(uint64_u *)v317;
                            for (;;) {
                                *(uint64_u *)local_f8 = v323;
                                for (;;) {
                                    if (v323 > -1) {
                                        v324 = atomic_cas64((uint64_t)v317, (uint64_t)v323, (uint64_t)(v323 + 4294967296));
                                        v325 = v323 == v324;
                                        v323 = v325 ? v323 : v324;
                                        if (*(uint64_u *)local_f8 == (uint64_t)v323) goto break_b153;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v317, 1, local_f8) != 0) goto break_b153;
                                    v323 = *(uint64_u *)local_f8;
                                }
                            }
                        }
                    break_b153:
                        if (!v322) break;
                    }
                }
                v326 = v185->f0x1cb_8;
                v327 = v185->f0x1ca_8;
                v328 = (uint64_t)v326 - 1;
                v329 = ((uint32_t)v326 << 8) | v327;
                v330 = (uint32_t)(uint8_t)v328 << 8;
                v331 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v329, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v328 == 0) | v327) | v330));
                v332 = (uint16_t)v329 == v331;
                v333 = v332 ? (uint64_t)v329 : ((uint64_t)v329 & 0xffffffffffff0000) | v331;
                if (v332) {
                    v334 = v328;
                    v186 = v330;
                } else {
                    for (;;) {
                        v335 = (uint8_t)(v333 >> 8) - 1;
                        v336 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v333, (uint16_t)(((uint8_t)(v333 >> 8) == 1 ? 255 : (uint32_t)v333 & 0xff) | ((uint32_t)v335 << 8)));
                        v337 = (uint16_t)v333 == v336;
                        if ((uint16_t)v333 != v336) {
                            v333 = v337 ? v333 : (v333 & 0xffffffffffff0000) | v336;
                        } else {
                            v334 = v335;
                            v186 = 255;
                            break;
                        }
                    }
                }
                v2 = *(uint64_u *)&local_f8[56];
                v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
                v338 = *(uint32_u *)&local_f8[52];
                if (v334 == 0) {
                    v186 = v300 << 32;
                    v339 = *(uint16_u *)&g_14a9b3dac;
                    v340 = *(uint16_u *)&g_14a9b3dae;
                    v341 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v342 = v339;
                        *(uint16_u *)(g_14a9b3d20 + (v300 << 1)) = v339;
                        v343 = (uint32_t)v341;
                        v344 = (v342 << 32) | ((uint64_t)v340 << 48) | v343;
                        v345 = atomic_cas64((uint64_t)&g_14a9b3da8, v344, (v342 << 48) | v186 | v343);
                        v346 = v344 == v345;
                        v341 = v346 ? v344 : v345;
                        v339 = v341 >> 32;
                        v340 = v341 >> 48;
                    } while (v344 != v345);
                }
                if (v338 == 0) {
                    v347 = v185->f0x1cb_8;
                    v348 = v185->f0x1ca_8;
                    v349 = ((uint32_t)v347 << 8) | v348;
                    v350 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v349, (uint16_t)(((uint32_t)(uint8_t)(v347 + 1) << 8) | v348));
                    v351 = (uint16_t)v349 == v350;
                    if (v351) {
                        v352 = v347;
                        v353 = v348;
                    } else {
                        v354 = v351 ? (uint64_t)v349 : ((uint64_t)v349 & 0xffffffffffff0000) | v350;
                        for (;;) {
                            v355 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v354, (uint16_t)((uint32_t)v354 + 256));
                            v356 = (uint16_t)v354 == v355;
                            if ((uint16_t)v354 != v355) {
                                v354 = v356 ? v354 : (v354 & 0xffffffffffff0000) | v355;
                            } else {
                                break;
                            }
                        }
                        v352 = (uint32_t)v354 >> 8;
                        v353 = v354;
                    }
                    if (v352 == 0) {
                        for (;;) {
                        continue_144bb9e19:
                            v357 = *(uint64_u *)&g_14a9b3da8;
                            v358 = v357 >> 32;
                            if ((uint16_t)(v357 >> 32) == 64) continue;
                            v359 = v357 >> 48;
                            v360 = (uint32_t)(v357 + 1) | ((v359 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v359 << 1)) << 48));
                            v361 = atomic_cas64((uint64_t)&g_14a9b3da8, v357, v360);
                            v362 = v357 == v361;
                            if (!v362) {
                                v363 = v362 ? v357 : v361;
                                for (;;) {
                                    v358 = v363 >> 32;
                                    if ((uint16_t)(v363 >> 32) == 64) goto continue_144bb9e19;
                                    v364 = v363 >> 48;
                                    v365 = (uint32_t)(v363 + 1) | ((v364 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v364 << 1)) << 48));
                                    v366 = atomic_cas64((uint64_t)&g_14a9b3da8, v363, v365);
                                    v367 = v363 == v366;
                                    if (v363 != v366) {
                                        v363 = v367 ? v363 : v366;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v358 <= 63) break;
                        }
                        v368 = (uint8_t)v358;
                        v369 = v368 | 0x100;
                        v370 = (uint32_t)v353 | 0x100;
                        for (;;) {
                            v371 = atomic_cas16((uint64_t)&v185->f0x1ca_8, (uint16_t)v370, v369);
                            v372 = (uint16_t)v370 == v371;
                            v370 = v372 ? v370 : (v370 & 0xffffffffffff0000) | v371;
                            if (v372) break;
                            v369 = ((uint32_t)v370 & 0xffffff00) | v368;
                        }
                        v353 = v358;
                    } else {
                        for (; v353 == 255; v353 = v185->f0x1ca_16) {
                        }
                    }
                    v373 = (uint64_t)v353 * 24;
                    v374 = v373 + (uint64_t)g_14a9b3708;
                    v375 = ((char *)((void *)g_14a9b3710)) + v373;
                    v376 = *(uint32_u *)v374;
                    v186 = (uint64_t)g_14a9b3708;
                    for (;;) {
                    continue_b190:
                        v377 = (struct s_144bb8d00_34 *)(uint64_t)v376;
                        if ((v376 & 0x1ff0000) == 0) {
                            v378 = atomic_cas32(v374, v376, v376 + 1);
                            v379 = v376 == v378;
                            if (v376 == v378) break;
                            v376 = v379 ? (uint64_t)v377 : (uint64_t)v378;
                        } else {
                            v380 = atomic_cas32(v374, v376, v376 + 256);
                            v381 = v376 == v380;
                            if (v376 != v380) {
                                v376 = v381 ? (uint64_t)v377 : (uint64_t)v380;
                                continue;
                            }
                            v382 = ((uint32_t)*(uint64_u *)v375 >> 7) & 0xffffff;
                            if (v382 == 0) {
                                v383 = v382;
                            } else {
                                v384 = *(uint64_u *)v375;
                                v186 = v382;
                                for (;;) {
                                    if (v384 < 4294967296) {
                                        pause();
                                        v384 = *(uint64_u *)v375;
                                    } else {
                                        v385 = atomic_cas64((uint64_t)v375, (uint64_t)v384, (uint64_t)(v384 + -4294967296));
                                        v386 = v384 == v385;
                                        v387 = v386 ? v384 : v385;
                                        if (v384 == v387) {
                                            v376 = (uint32_t)(uint64_t)v377;
                                            goto continue_b190;
                                        }
                                        v384 = v387;
                                    }
                                    v383 = (uint32_t)v186 - 1;
                                    if ((uint32_t)v186 != 1) {
                                        v186 = v383;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v388 = *(uint64_u *)v375;
                            do {
                                *(uint64_u *)local_f8 = v388;
                                for (; v388 <= 4294967295; v388 = *(uint64_u *)local_f8, v383 = __clobbered_rdx) {
                                    if ((uint8_t)sub_140006180(v375, 1, local_f8) != 0) {
                                        v186 = __clobbered_rdx;
                                        v376 = (uint32_t)(uint64_t)v377;
                                        goto continue_b190;
                                    }
                                }
                                v389 = atomic_cas64((uint64_t)v375, (uint64_t)v388, (uint64_t)(v388 + -4294967296));
                                v390 = v388 == v389;
                                v388 = v390 ? v388 : v389;
                            } while (*(uint64_u *)local_f8 != (uint64_t)v388);
                            v186 = v383;
                            v376 = (uint32_t)(uint64_t)v377;
                        }
                    }
                    v2 = *(uint64_u *)&local_f8[56];
                    v391 = *(uint64_u *)&local_78[40] + ((uint64_t)((uint32_t)v353 >> 6) << 3);
                    *(uint64_u *)v391 = *(uint64_u *)v391 | ((uint64_t)1 << (v353 & 0x3f));
                    v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
                }
            }
        L_b207:
            v1 = local_100;
            v392 = (struct s_140a00f00_0 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
            if (v392 != NULL) {
                sub_141586030(v392, (v186 & 0xffffffffffffff00) | 1, 0);
            }
        }
        *(ptr_u *)local_f8 = local_98;
        *(ptr_u *)&local_f8[8] = (void *)sub_144bbb630;
        *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
        *(uint64_u *)local_98 = v1;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_1402e5b80(9, ((struct s_140007b80_0 *)(local_f8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v393 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v394 = (struct s_144bb8d00_54 *)sub_144f3aef0(*(uint32_u *)(v1 + 156));
        v395 = v394 == NULL;
        if (v395 || v393 == 0) {
            if (!v395) {
                sub_145478af0(((char *)((void *)v394)) + 16, 139, *(uint32_u *)&g_14abbef40);
            }
        } else {
            v396 = v394->f0xab4_16;
            v397 = (uint64_t)v396 & 0xff;
            if (v397 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v397 >> 6) << 3) + 5016) >> ((uint64_t)v396 & 0x3f)) & 1)) {
                v398 = ((uint32_t)v396 & 0xffffff00) + v397 + 256;
                v399 = v396;
                v400 = v396;
                for (;;) {
                    v401 = atomic_cas16((uint64_t)&v394->f0xab4_8, (uint16_t)v399, v398);
                    v402 = (uint16_t)v399 == v401;
                    v399 = v402 ? v399 : (v399 & 0xffffffffffff0000) | v401;
                    if (v402) break;
                    v398 = (uint32_t)v399 + 256;
                    v400 = v399;
                }
                *(uint64_u *)&local_f8[80] = v3;
                *(uint64_u *)&local_f8[56] = v2;
                if ((uint16_t)v400 > 255) {
                    if ((uint8_t)v400 != 255) {
                        v403 = v400;
                    } else {
                        do {
                            v404 = v394->f0xab4_16;
                        } while ((uint8_t)v404 == 255);
                        v403 = v404;
                    }
                } else {
                    for (;;) {
                    continue_144bba122:
                        v405 = *(uint64_u *)&g_14a9b3da8;
                        v403 = v405 >> 32;
                        if ((uint16_t)(v405 >> 32) == 64) continue;
                        v406 = v405 >> 48;
                        v407 = (uint32_t)(v405 + 1) | ((v406 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v406 << 1)) << 48));
                        v408 = atomic_cas64((uint64_t)&g_14a9b3da8, v405, v407);
                        v409 = v405 == v408;
                        if (!v409) {
                            v410 = v409 ? v405 : v408;
                            for (;;) {
                                v403 = v410 >> 32;
                                if ((uint16_t)(v410 >> 32) == 64) goto continue_144bba122;
                                v411 = v410 >> 48;
                                v412 = (uint32_t)(v410 + 1) | ((v411 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v411 << 1)) << 48));
                                v413 = atomic_cas64((uint64_t)&g_14a9b3da8, v410, v412);
                                v414 = v410 == v413;
                                if (v410 != v413) {
                                    v410 = v414 ? v410 : v413;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v403 <= 63) break;
                    }
                    v415 = v403;
                    v416 = v400 | 0x100;
                    v417 = atomic_cas16((uint64_t)&v394->f0xab4_8, (uint16_t)v416, (uint16_t)(v415 | 0x100));
                    v418 = (uint16_t)v416 == v417;
                    v419 = v418 ? (uint64_t)v416 : ((uint64_t)v416 & 0xffffffffffff0000) | v417;
                    while (!v418) {
                        v420 = atomic_cas16((uint64_t)&v394->f0xab4_8, (uint16_t)v419, (uint16_t)(((uint32_t)v419 & 0xffffff00) | v415));
                        v418 = (uint16_t)v419 == v420;
                        v419 = v418 ? v419 : (v419 & 0xffffffffffff0000) | v420;
                    }
                }
                v421 = (uint64_t)v403 * 24;
                v422 = v421 + (uint64_t)g_14a9b3708;
                v423 = ((char *)((void *)g_14a9b3710)) + v421;
                v424 = *(uint32_u *)v422;
                for (;;) {
                continue_b233:
                    if ((v424 & 0x1ff0000) == 0) {
                        v425 = atomic_cas32(v422, v424, v424 + 1);
                        v426 = v424 == v425;
                        if (v424 == v425) break;
                        v424 = v426 ? (uint64_t)v424 : (uint64_t)v425;
                    } else {
                        v427 = v424;
                        v428 = atomic_cas32(v422, v424, v424 + 256);
                        v429 = v424 == v428;
                        if (v424 != v428) {
                            v424 = v429 ? v427 : (uint64_t)v428;
                            continue;
                        }
                        v430 = ((uint32_t)*(uint64_u *)v423 >> 7) & 0xffffff;
                        v431 = *(uint64_u *)v423;
                        v432 = v430;
                        while (v432 != 0) {
                            if (v431 < 4294967296) {
                                pause();
                                v431 = *(uint64_u *)v423;
                            } else {
                                v433 = atomic_cas64((uint64_t)v423, (uint64_t)v431, (uint64_t)(v431 + -4294967296));
                                v434 = v431 == v433;
                                v435 = v434 ? v431 : v433;
                                if (v431 == v435) {
                                    v424 = v427;
                                    goto continue_b233;
                                }
                                v431 = v435;
                            }
                            v432 = v432 - 1;
                        }
                        v436 = *(uint64_u *)v423;
                        do {
                            *(uint64_u *)local_f8 = v436;
                            for (; v436 <= 4294967295; v436 = *(uint64_u *)local_f8) {
                                if ((uint8_t)sub_140006180(v423, 1, local_f8) != 0) {
                                    v424 = v427;
                                    goto continue_b233;
                                }
                            }
                            v437 = atomic_cas64((uint64_t)v423, (uint64_t)v436, (uint64_t)(v436 + -4294967296));
                            v438 = v436 == v437;
                            v436 = v438 ? v436 : v437;
                        } while (*(uint64_u *)local_f8 != (uint64_t)v436);
                        v424 = v427;
                    }
                }
                v439 = *(uint32_u *)&g_14abbef40;
                v440 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                v441 = v440 + ((uint64_t)((uint32_t)v403 >> 6) << 3) + 5016;
                *(uint64_u *)v441 = *(uint64_u *)v441 | ((uint64_t)1 << (v403 & 0x3f));
                sub_145478af0(((char *)((void *)v394)) + 16, 139, v439);
                v442 = v394->f0xab4_16;
                v443 = v440 + ((uint64_t)((uint32_t)v442 >> 6) << 3) + 5016;
                *(uint64_u *)v443 = *(uint64_u *)v443 & rol64(0xfffffffffffffffe, v442 & 0x3f);
                v444 = (uint8_t)v394->f0xab4_16;
                v445 = v444 * 24;
                v446 = v445 + (uint64_t)g_14a9b3708;
                v447 = atomic_add32(v446, 0xffffffff);
                v448 = v447 - 1;
                v3 = *(uint64_u *)&local_f8[80];
                if ((uint8_t)v448 == 0) {
                    if ((v448 & 0xff0000) == 0) {
                        if ((v448 & 0xff00) != 0) {
                            v449 = *(uint32_u *)v446;
                            for (;;) {
                                v450 = atomic_cas32(v446, v449, v449 & 0xffff00ff);
                                v451 = v449 == v450;
                                v452 = v451 ? (uint64_t)v449 : (uint64_t)v450;
                                if (v449 != v450) {
                                    v449 = v452;
                                } else {
                                    break;
                                }
                            }
                            v453 = (v452 >> 8) & 0xff;
                            if (v453 != 0) {
                                v454 = ((char *)((void *)g_14a9b3710)) + v445;
                                v455 = *(uint64_u *)v454;
                                v456 = (uint64_t)v453 << 32;
                                *(uint64_u *)local_f8 = v455;
                                for (;;) {
                                    if (v455 < 0) {
                                        if ((uint8_t)sub_1400062d0(v454, v453, local_f8) != 0) break;
                                        v455 = *(uint64_u *)local_f8;
                                    } else {
                                        v457 = atomic_cas64((uint64_t)v454, (uint64_t)v455, v455 + v456);
                                        v458 = v455 == v457;
                                        v455 = v458 ? v455 : v457;
                                        if (*(uint64_u *)local_f8 == (uint64_t)v455) break;
                                        *(uint64_u *)local_f8 = v455;
                                    }
                                }
                            }
                        }
                    } else {
                        v459 = ((char *)((void *)g_14a9b3718)) + v445;
                        v460 = v448;
                        for (;;) {
                            if (((uint32_t)v460 & 0xff0000) == 0) break;
                            v461 = atomic_cas32(v446, (uint32_t)v460, (uint32_t)(v460 - 0x10000));
                            v462 = (uint32_t)v460 == v461;
                            v463 = v462 ? (uint64_t)(uint32_t)v460 : (uint64_t)v461;
                            v464 = (uint32_t)v460 != v461;
                            if (v464) {
                                v460 = v463;
                            } else {
                                v465 = *(uint64_u *)v459;
                                for (;;) {
                                    *(uint64_u *)local_f8 = v465;
                                    for (;;) {
                                        if (v465 > -1) {
                                            v466 = atomic_cas64((uint64_t)v459, (uint64_t)v465, (uint64_t)(v465 + 4294967296));
                                            v467 = v465 == v466;
                                            v465 = v467 ? v465 : v466;
                                            if (*(uint64_u *)local_f8 == (uint64_t)v465) goto break_b271;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v459, 1, local_f8) != 0) goto break_b271;
                                        v465 = *(uint64_u *)local_f8;
                                    }
                                }
                            }
                        break_b271:
                            if (!v464) break;
                        }
                    }
                }
                v468 = v394->f0xab5_8;
                v469 = v394->f0xab4_8;
                v470 = (uint64_t)v468 - 1;
                v471 = ((uint32_t)v468 << 8) | v469;
                v472 = atomic_cas16((uint64_t)&v394->f0xab4_8, (uint16_t)v471, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v470 == 0) | v469) | ((uint32_t)(uint8_t)v470 << 8)));
                v473 = (uint16_t)v471 == v472;
                v474 = v473 ? (uint64_t)v471 : ((uint64_t)v471 & 0xffffffffffff0000) | v472;
                if (v473) {
                    v475 = v470;
                } else {
                    for (;;) {
                        v476 = (uint8_t)(v474 >> 8) - 1;
                        v477 = atomic_cas16((uint64_t)&v394->f0xab4_8, (uint16_t)v474, (uint16_t)(((uint8_t)(v474 >> 8) == 1 ? 255 : (uint32_t)v474 & 0xff) | ((uint32_t)v476 << 8)));
                        v478 = (uint16_t)v474 == v477;
                        if ((uint16_t)v474 != v477) {
                            v474 = v478 ? v474 : (v474 & 0xffffffffffff0000) | v477;
                        } else {
                            v475 = v476;
                            break;
                        }
                    }
                }
                v2 = *(uint64_u *)&local_f8[56];
                v5 = ((struct s_141f997c0_0 *)(*(ptr_u *)&local_f8[64]));
                if (v475 == 0) {
                    v479 = v444 << 32;
                    v480 = *(uint16_u *)&g_14a9b3dac;
                    v481 = *(uint16_u *)&g_14a9b3dae;
                    v482 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v483 = v480;
                        *(uint16_u *)(g_14a9b3d20 + (v444 << 1)) = v480;
                        v484 = (uint32_t)v482;
                        v485 = (v483 << 32) | ((uint64_t)v481 << 48) | v484;
                        v486 = atomic_cas64((uint64_t)&g_14a9b3da8, v485, (v483 << 48) | v479 | v484);
                        v487 = v485 == v486;
                        v482 = v487 ? v485 : v486;
                        v480 = v482 >> 32;
                        v481 = v482 >> 48;
                    } while (v485 != v486);
                }
            } else {
                sub_145478af0(((char *)((void *)v394)) + 16, 139, *(uint32_u *)&g_14abbef40);
            }
        }
        v1 = local_100;
        if ((uint32_t)v2 != 3) {
            *(uint64_u *)local_98 = v1;
            *(ptr_u *)local_f8 = local_98;
            *(ptr_u *)&local_f8[8] = (void *)sub_144bbb660;
            *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            sub_1402e5b80(9, ((struct s_140007b80_0 *)(local_f8)));
        }
        *(uint32_u *)(*(uint64_u *)&local_78[32] + 296) = 0;
        v20 = 0;
    }
    if (*(uint32_u *)&local_f8[92] <= 0xfffffffd) {
    L_b391:
        if (*(uint32_u *)&local_f8[76] >= 0xfffffffe) {
            v5->f0x10_64 = v5->f0x10_64 & 0xfffffffb7fffffff;
            sub_1426aa310(((struct s_14151b710_0 *)(((char *)((void *)v5)) + 704)));
        }
        if ((((int32_t)v2 < 3) | ((int32_t)v3 > 2)) == 0) {
            sub_14099e650(*(uint32_u *)(v1 + 156), 0x8000);
        }
    }
    if ((uint8_t)sub_1404dec70(((struct s_1400016d0_33 *)(v1))) == 0) {
        v488 = (uint32_t)v3 != 6;
        v489 = (uint32_t)v2 != 6;
        v490 = (struct s_144bb8d00_69 *)sub_144e59150(*(uint32_u *)(v1 + 156));
        if (v489 ^ v488 && (v490->f0x10_32 & 2) == 0) {
            if ((uint32_t)v3 == 6) {
                v491 = (__clobbered_rdx & 0xffffffffffff0000) | 5;
            } else {
                v491 = ((uint64_t)((*(uint32_u *)(v1 + 232) & 0x380000) != 0x180000) << 2) + 1;
            }
            if (*(uint16_u *)(v1 + 194) != (uint16_t)v491) {
                sub_1413c72a0(((struct class_1462e6510 *)(v1)), v491);
            } else {
                sub_1420b1c30(((struct s_140001440_32 *)(v1)));
            }
        }
    }
    if ((((int32_t)v2 > 2) | ((int32_t)v3 < 3)) == 0) {
        v492 = (struct s_144bb8d00_70 *)sub_1451e6790(*(uint32_u *)(v1 + 156));
        if (v492 != NULL) {
            v493 = (struct s_144bb8d00_71 *)sub_14146d7d0(((struct s_140160640_32 *)(v492->f0x10_64)));
            if (v493 != NULL && v493->f0x30_8 == 3) {
                sub_141bd5a70(v493, ((struct s_1400016d0_33 *)(v1)));
            }
        }
    } else if ((((uint32_t)v3 == 3) | ((uint32_t)v2 != 3)) == 0) {
        v5->f0x13_8 = v5->f0x13_8 & 0x7f;
        if ((int32_t)v3 <= 2) {
            v5->f0x14_8 = v5->f0x14_8 & 0xfb;
            v494 = v1 + 156;
            v495 = *(uint32_u *)v494;
            v496 = (struct s_140a00f00_0 *)sub_144d9f7c0(v495);
            if (v496 == NULL) {
                v497 = v495;
            } else {
                sub_1409c4a90(v496, 0, 0);
                v497 = *(uint32_u *)v494;
            }
            v498 = (struct s_144bb8d00_68 *)sub_1451cada0(v497);
            if (v498 != NULL) {
                v498->f0x17ec_32 = 0;
            }
        }
        *(ptr_u *)local_f8 = local_98;
        *(ptr_u *)&local_f8[8] = (void *)sub_144bbbbd0;
        *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        *(uint64_u *)local_98 = v1;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
        *(ptr_u *)local_f8 = local_98;
        *(uint64_u *)local_98 = v1;
        *(ptr_u *)&local_f8[8] = (void *)sub_144bbbc10;
        *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_1402e5b80(9, ((struct s_140007b80_0 *)(local_f8)));
    }
    if (((uint32_t)v3 | 2) == 6) {
        if (((uint32_t)v2 | 2) != 6) {
            if ((uint8_t)sub_14134a2d0(((struct s_1400016d0_33 *)(v1))) != 0) {
                v499 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1336)));
                if ((uint8_t)sub_14402ade0(((struct s_140070800_0 *)(v499)), v5) == 0) {
                    sub_1411c7bc0(v499, v5);
                    v5->f0x2b4_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
        if ((uint8_t)sub_145010020(*(uint32_u *)(v1 + 156)) != 0) {
            v500 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v501 = (uint32_t)((v1 - v500->f0x0_64) / v500->f0x8_32) & 0x1ffff;
            v502 = *(uint32_u *)(v500->f0x28_64 + ((uint64_t)v501 << 2)) & 0xfffe0000;
            *(ptr_u *)local_f8 = local_98;
            *(ptr_u *)&local_f8[8] = (void *)sub_144bbbc20;
            *(uint32_u *)local_98 = v502 | v501;
            *(ptr_u *)&local_f8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            sub_1402e5b80(15, ((struct s_140007b80_0 *)(local_f8)));
        }
    }
    if (*(uint8_t *)&local_f8[51] != 0) {
        v503 = (struct s_1437eb940_0 *)sub_1454dcdb0(*(uint32_u *)(v1 + 156));
        if (v503 != NULL) {
            sub_1437eb940(v503, *(uint32_u *)&local_f8[92] < 0xfffffffe);
        }
    }
    if ((uint32_t)v3 != (uint32_t)v2) {
        if ((((uint32_t)v2 != 6) & ((uint32_t)v3 != 6)) == 0) {
            sub_144116910(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 4272))), *(uint32_u *)(v1 + 156));
        }
        sub_14208d630(((struct s_1400016d0_33 *)(v1)), (uint32_t)v3);
    }
    v504 = v1 + 156;
    v505 = *(uint32_u *)v504;
    if (sub_144da6540(v505) == 0) {
        v506 = v505;
    } else {
        sub_14283b010((uint32_t)v2, (uint32_t)v3);
        v506 = *(uint32_u *)v504;
    }
    v507 = (struct s_144bb8d00_74 *)sub_144ef6110(v506);
    if (v507 != NULL) {
        sub_141fd9120(v507->f0x8_64, v507->f0x128_32);
        v506 = *(uint32_u *)v504;
    }
    v508 = (struct s_14205ae40_0 *)sub_14074f4f0(v506);
    if (v508 != NULL) {
        sub_14205ae40(v508);
    }
    *(ptr_u *)local_f8 = local_98;
    *(ptr_u *)&local_f8[8] = (void *)sub_144bbbc90;
    *(uint64_u *)local_98 = v1;
    *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
    *(uint8_t *)&local_98[8] = v20;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
    sub_141788c60(v5->f0x8_64, (uint32_t)v2, (uint32_t)v3);
    return;
}

uint64_t sub_144bbb530(struct s_144bbb530_0 *a1)
{
    struct s_144bbb530_32 *v1;

    v1 = (struct s_144bbb530_32 *)a1->f0x0_64;
    return sub_141960f50(v1->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x8_64)), v1);
}

void sub_144bbb550(struct s_144bbb550_0 *a1)
{
    struct s_144bbb550_34 *v1;
    struct s_14352fc10_0 *v2;
    uint64_t v3;
    uint32_t local_24;
    uint8_t local_20[8];

    v1 = (struct s_144bbb550_34 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14352fc10_0 *)v1->f0x10c8_64;
    if (v2 != NULL) {
        v3 = sub_141a99690(a1->f0x10_64);
        sub_142b80860(&local_24, (uint32_t)v3);
        sub_141328020(local_20, *(uint32_u *)(a1->f0x0_64 + 156));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14352ff90(v2, ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140001830_35 *)(((char *)((void *)a1)) + 24)), local_24, ((uint64_t)(local_20)));
    }
    return;
}

struct s_1458885a0_0 *sub_144bbb5f0(struct s_144bbb5f0_0 *a1)
{
    struct s_1458885a0_0 *v1;

    v1 = (struct s_1458885a0_0 *)sub_14526f780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        return ((struct s_1458885a0_0 *)(uint64_t)(sub_1458885a0(v1, ((void *)(a1->f0x8_64)))).reg[0]);
    }
    return v1;
}

struct s_141df2030_0 *sub_144bbb630(void *a1)
{
    struct s_141df2030_0 *v1;

    v1 = (struct s_141df2030_0 *)sub_145049640(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140007210_32 *)(sub_141df2030(v1)));
}

void sub_144bbb660(void *a1)
{
    sub_144bbbfd0(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

struct s_142d9efc0_0 *sub_144bbb670(void *a1)
{
    struct s_142d9efc0_0 *v1;

    v1 = (struct s_142d9efc0_0 *)sub_144ef6280(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14016a970_34 *)(sub_142d9efc0(v1)));
}

void *sub_144bbb6a0(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_1450bd950(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)(v1)) + 672;
        sub_141a8ca60(v2, 0, (a3 & 0xffffffffffffff00) | 1);
        return ((void *)(sub_145cee360(((struct s_142b67300_0 *)(v2)))));
    }
    return v1;
}

struct s_1458997b0_0 *sub_144bbb6f0(struct s_144bbb6f0_0 *a1)
{
    uint32_t v1;
    struct s_1458997b0_0 *v2;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1458997b0_0 *)sub_14526f780(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141035530(v1);
        return ((struct s_1458885a0_0 *)(uint64_t)(sub_1458997b0(v2, ((void *)(a1->f0x8_64)))).reg[0]);
    }
    return v2;
}

void sub_144bbb740(void *a1)
{
    sub_140f23150(((struct s_140f23030_0 *)(((char *)(sub_144fab120(*(uint32_u *)(*(uint64_u *)a1 + 156)))) + 24))); return;
}

void sub_144bbb760(struct s_144bbb760_0 *a1)
{
    struct s_144bbb760_34 *v1;
    struct s_14352fc10_0 *v2;
    uint64_t v3;
    uint32_t local_2c;
    uint8_t local_28[8];

    v1 = (struct s_144bbb760_34 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14352fc10_0 *)v1->f0x10c8_64;
    if (v2 != NULL) {
        v3 = sub_141a99690(a1->f0x10_64);
        sub_142b80860(&local_2c, (uint32_t)v3);
        sub_141328020(local_28, *(uint32_u *)(a1->f0x0_64 + 156));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14352fb80(v2, ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140001830_35 *)(((char *)((void *)a1)) + 24)), (uint32_t)v3 == 6, local_2c, ((uint64_t)(local_28)));
    }
    return;
}

void sub_144bbb810(struct s_144bbb810_0 *a1)
{
    uint32_t v1, v20, v22, v26, v27;
    uint64_t v2, v3, v4, v5;
    struct s_144bbb810_33 *v6;
    struct s_144bbb810_35 *v7, *v12;
    int16_t v8, v9, v10, v11, v13;
    struct class_1462b03e0 *v14;
    struct s_144bbb810_36 *v15;
    struct s_144bbb810_32 *v16, *v28, *v29;
    v256_t v17, v18, v19;
    struct s_144bbb810_37 *v21;
    bool v23;
    uint8_t v24;
    struct s_144bbb810_38 *v25;
    uint32_t local_22c;
    uint8_t local_228[8];
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[8];
    uint8_t local_200[16];
    uint64_t local_1f0;
    uint8_t local_1e8[20];
    uint8_t local_148[136];
    uint8_t local_b8[128];

    local_210 = 0;
    *(uint64_u *)local_208 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_200)), 0);
    *(uint64_u *)local_228 = 0xffffffff00000000;
    local_22c = 0;
    local_1f0 = 0;
    local_218 = 0;
    sub_14146d650(*(uint32_u *)(a1->f0x0_64 + 156), &local_210, ((struct s_140001830_35 *)(local_208)), local_228, ((uint64_t)(&local_218)), ((uint64_t)(&local_220)), ((uint64_t)(&local_22c)), ((uint64_t)(&local_1f0)));
    v1 = *(uint32_u *)local_228;
    v2 = local_1f0;
    v3 = local_218;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = 0;
    } else {
        v6 = ((struct s_144bbb810_33 *)(*(ptr_u *)v4));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = ((struct s_144bbb810_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
            if (v7 == NULL) {
                v5 = 0;
            } else if (v7->f0x10_8 != 6) {
                v8 = *(uint16_u *)&local_228[6];
                v5 = VCALL(v7, 9)(v7, v8 != 0xffff ? (uint32_t)v8 : 0);
            } else {
                v9 = *(uint16_u *)&local_228[4];
                if (v9 == 0xfffe) {
                    v10 = *(uint16_u *)&local_228[6];
                    v5 = VCALL(v7, 9)(v7, v10 != 0xffff ? (uint32_t)v10 : 0);
                } else {
                    v11 = (uint16_t)sub_1403dc2f0(v6, v9);
                    if (v11 == 0xffff) {
                        v5 = 0;
                    } else if (v11 >= v7->f0x9a_16) {
                        v5 = 0;
                    } else {
                        v12 = ((struct s_144bbb810_35 *)(*(ptr_u *)(v7->f0x70_64 + ((uint64_t)v11 << 3))));
                        if (v12 == NULL) {
                            v5 = 0;
                        } else {
                            v13 = *(uint16_u *)&local_228[6];
                            v5 = VCALL(v12, 9)(v12, v13 != 0xffff ? (uint32_t)v13 : 0);
                        }
                    }
                }
            }
        }
    }
    sub_14111f240(((struct s_14111f430_0 *)(local_b8)), ((struct s_14003be70_32 *)(local_208)), local_22c, v5, 0, 0, v3, v2);
    sub_1426dd4a0(((struct s_1426dd960_0 *)(local_b8)), ((void *)(local_220)));
    v14 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v15 = (struct s_144bbb810_36 *)local_210;
    v16 = (struct s_144bbb810_32 *)a1->f0x0_64;
    ((struct class_146209880 *)((struct class_146209880 *)local_1e8))->ctor();
    v17 = *(v256_u *)&local_b8[32];
    v18 = *(v256_u *)&local_b8[64];
    v19 = *(v256_u *)&local_b8[96];
    *(v256_u *)local_148 = *(v256_u *)local_b8;
    *(v256_u *)&local_148[32] = v17;
    *(v256_u *)&local_148[64] = v18;
    *(v256_u *)&local_148[96] = v19;
    *(uint32_u *)&local_1e8[16] = 58;
    *(ptr_u *)local_1e8 = (void *)&g_1466e4b70;
    *(uint32_u *)&local_148[128] = 0x1ffff;
    if (v16 == NULL) {
        v20 = 0x1ffff;
    } else {
        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14abb6918));
        v22 = (uint32_t)(((uint64_t)v16 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    }
    *(uint32_u *)&local_148[128] = v20;
    *(uint32_u *)&local_148[132] = 0x1ffff;
    v23 = v15 != NULL;
    if (__builtin_expect(!!(v23), 0)) {
        v24 = v15->f0x30_8;
        v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
        v26 = (uint32_t)(((uint64_t)v15 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
        v27 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
    } else {
        v27 = 0x1ffff;
    }
    *(uint32_u *)&local_148[132] = v27;
    sub_1410c8590(((struct s_1410c8590_0 *)(local_148)), v16);
    v14->vt->vf1(v14, local_1e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_1e8))->dtor();
    v28 = (struct s_144bbb810_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v23 & (v28 != NULL)) == 1), 0)) {
        sub_140019da0(*(uint32_u *)&local_208[4], local_1e8);
        sub_145aab8f0(v28, v15, a1->f0x8_32 != 3, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_1e8 == 0xa7c6fe59));
    } else if (v15 == NULL) {
        return;
    }
    if (v15->f0x30_8 != 3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v15->f0x9c_32) != 0), 0)) {
        v29 = (struct s_144bbb810_32 *)a1->f0x0_64;
        sub_141b24970(v29, ((struct s_14084ab70_1 *)(sub_145049640(v29->f0x9c_32))));
        sub_1458bb4d0(v15, ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_208, ((uint64_t)(&local_218)));
        sub_1458bb510(v15, ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14003be70_32 *)(local_208)), ((uint64_t)(&local_218)));
    }
    return;
}

void sub_144bbbb90(void *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c8[192];

    ((struct class_1462277d0 *)((struct class_1462277d0 *)local_c8))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

uint64_t sub_144bbbbd0(void *a1)
{
    struct s_144bbbbd0_32 *v1;
    struct s_144fa46c0_1 *v2;

    v1 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_144fa46c0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x238_64)), v1->f0x240_16, 0xb7dc9f09);
    return ((uint64_t (*)(FD_ANYARGS))sub_142ff3240)(*(uint64_u *)a1, v2, 9);
}

uint64_t sub_144bbbc10(void *a1)
{
    return sub_144bbbda0(*(uint64_u *)a1);
}

void sub_144bbbc20(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144bbbc20_32 *v2;
    void *v5;
    struct s_141935a80_0 *v6;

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
            v6 = (struct s_141935a80_0 *)sub_144f99170(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_141935a80(v6); return;
            }
        }
    }
    return;
}

uint128_t sub_144bbbc90(void *a1)
{
    struct s_144bbbc90_32 *v1, *v18;
    uint64_t v2, v7;
    struct s_144bbbc90_33 *v3;
    struct s_144bbbc90_34 *v4;
    void *v5;
    uint32_t v6, v8, v9, v10, v11, v12, v13, v15, v16;
    int32_t v14;
    uint128_t v17;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = sub_140bb8530(v1->f0x9c_32);
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = ((struct s_140bb83a0_33 *)(*(ptr_u *)&g_14a9b3db0));
    v5 = ((char *)((void *)v4)) + 2152;
    v6 = ((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32;
    v7 = v4->f0x878_64 + ((uint64_t)((v6 >> 5) & 0x7ff) << 2);
    v8 = *(uint32_u *)v7;
    v9 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if ((v9 & v8) != 0) {
            v10 = *(uint32_u *)v7;
            v11 = v6 & 0x1f;
            *(uint32_u *)v7 = v10 & ~shl32(1, v11);
            if (lshr32(v10, v11) & 1) {
                v12 = atomic_add32((uint64_t)&v4->f0x888_32, 0xffffffff);
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v5)), v6, 0);
            }
        }
    } else if ((v9 & v8) == 0) {
        v13 = atomic_add32((uint64_t)&v4->f0x888_32, 1);
        v14 = v13 + 1;
        if (__builtin_expect(!!(v14 > (int32_t)v4->f0x88c_32), 0)) {
            v15 = atomic_add32((uint64_t)&v4->f0x888_32, 0xffffffff);
        } else {
            v16 = atomic_or32(v7, v9);
            sub_144e98dd0(((struct s_14179e3c0_0 *)(v5)), v6, 0);
        }
    }
    ((void (*)(FD_ANYARGS))sub_140310ff0)(sub_144e59150(*(uint32_u *)(*(uint64_u *)a1 + 156)),   &v17);
    v18 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)v18) {
        if ((uint8_t)sub_144e23920(v18->f0x9c_32) != 0) {
            return sub_140e4fdb0(((void *)(*(uint64_u *)&g_14a9b3db8 + 136)));
        }
    }
    return v17;
}

uint64_t sub_144bbbda0(uint64_t a1)
{
    void *v1, *v4, *v5, *v20, *v21, *v22;
    uint32_t v2, v8, v9, v10, v13, v15, v16;
    uint64_t v3, v7, v11, v12, v17, v18, v19, v23;
    struct s_144bbbda0_32 *v6;
    struct s_144bbbda0_33 *v14;

    v1 = *(ptr_u *)&g_14a95e0a0;
    v2 = *(uint32_u *)&g_14a95e09c;
    v3 = (uint64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        v5 = v1;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1;
        v7 = 0xfffffffffffffffc;
        for (;;) {
            v8 = *(uint32_u *)v5;
            if (v8 == 0x1ffff) break;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v6->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) break;
            v11 = v6->f0x0_64;
            if (v11 == 0 || v11 + v9 * v6->f0x8_32 == a1) break;
            if (v3 + v7 == 0) {
                return (uint64_t)v4;
            }
            v5 = ((char *)(v5)) + 4;
            v7 = v7 - 4;
        }
        if ((uint64_t)v5 + 4 != (uint64_t)v4) {
            v12 = -v7;
            do {
                v13 = *(uint32_u *)(((char *)(v1)) + v12);
                if (v13 == 0x1ffff) goto continue_b17;
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b17;
                v17 = v14->f0x0_64;
                if (v17 != 0 && v17 + v15 * v14->f0x8_32 != a1) {
                    *(uint32_u *)v5 = v13;
                    v5 = ((char *)(v5)) + 4;
                }
            continue_b17:
                v12 = v12 + 4;
            } while (v3 != v12);
        }
    }
    if (v5 == v4) {
        return (uint64_t)v4;
    }
    v18 = *(uint32_u *)&g_14a95e09c;
    v19 = (v18 << 2) + *(uint64_u *)&g_14a95e0a0;
    if (__builtin_expect(!!((uint64_t)v4 != v19), 0)) {
        v20 = v4;
        v21 = v5;
        do {
            v22 = ((char *)(v20)) + 4;
            *(uint32_u *)v21 = *(uint32_u *)v20;
            v20 = v22;
            v21 = ((char *)(v21)) + 4;
        } while ((uint64_t)v20 != v19);
        v18 = *(uint32_u *)&g_14a95e09c;
    }
    v23 = (uint64_t)v4 - (uint64_t)v5;
    *(uint32_u *)&g_14a95e09c = (uint32_t)v18 - (uint32_t)(v23 >> 2);
    return v23 >> 2;
}

uint64_t sub_144bbbf00(struct s_144bbbf00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144bbbf00_32 *v2;

    v1 = a1->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

struct class_1466e4fe0 *class_1466e4fe0::vf1()
{
    struct class_1466e4fe0 *v1;
    v256_t v2, v3, v4;

    v1 = (struct class_1466e4fe0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466e4fe0_vtbl *)((void *)&g_1466e4fe0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        v4 = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 256) = v4;
        v1->f0x10_32 = 58;
    }
    return v1;
}

void sub_144bbbfd0(struct s_144bbbfd0_0 *a1)
{
    struct s_144bbbfd0_32 *v1;
    uint64_t v2, v6, v11, v18, v19;
    uint32_t v3, v5, v9, v10, v12, v13, v15, v17;
    void *v4, *v7, *v8, *v14, *v20, *v21, *v22;
    struct s_144bbbfd0_33 *v16;
    struct s_144bbbfd0_34 *v23;
    struct s_144bbbfd0_35 *v24;
    uint64_t local_18;

    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64;
    v3 = ((uint64_t)a1 - v2) / v1->f0x8_32;
    v4 = *(ptr_u *)&g_14a95e0a0;
    v5 = *(uint32_u *)&g_14a95e09c;
    v6 = (uint64_t)v5 << 2;
    v7 = ((char *)(v4)) + v6;
    if (v5 != 0) {
        v8 = (void *)v1->f0x28_64;
        v9 = v3 & 0x1ffff;
        v10 = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v11 = 0;
        do {
            if (*(uint32_u *)(((char *)(v4)) + v11) == v10) {
                return;
            }
            v11 = v11 + 4;
        } while (v6 != v11);
        if (v2 != 0) {
            for (;;) {
                v12 = *(uint32_u *)v4;
                if (v12 == 0x1ffff) break;
                v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)(v12 & 0x1ffff) << 2));
                if ((~v13 & v1->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v12 & 0xfffe0000)) break;
                if (v6 == 4) goto L_b24;
                v4 = ((char *)(v4)) + 4;
                v6 = v6 - 4;
            }
        }
        v14 = ((char *)(v4)) + 4;
        for (; v14 != v7; v14 = ((void *)((uint64_t)v14 + 4))) {
            v15 = *(uint32_u *)v14;
            if (v15 == 0x1ffff) continue;
            v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
            if ((~v17 & v16->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v15 & 0xfffe0000) && v16->f0x0_64 != 0) {
                *(uint32_u *)v4 = v15;
                v4 = ((char *)(v4)) + 4;
            }
        }
    }
    if (v4 != v7) {
        v18 = *(uint32_u *)&g_14a95e09c;
        v19 = (v18 << 2) + *(uint64_u *)&g_14a95e0a0;
        if ((uint64_t)v7 != v19) {
            v20 = v7;
            v21 = v4;
            do {
                v22 = ((char *)(v20)) + 4;
                *(uint32_u *)v21 = *(uint32_u *)v20;
                v20 = v22;
                v21 = ((char *)(v21)) + 4;
            } while ((uint64_t)v20 != v19);
            v18 = *(uint32_u *)&g_14a95e09c;
        }
        *(uint32_u *)&g_14a95e09c = (uint32_t)v18 - (uint32_t)(((uint64_t)v7 - (uint64_t)v4) >> 2);
    }
L_b24:
    v23 = (struct s_144bbbfd0_34 *)sub_144db7b80(a1->f0x9c_32);
    if (v23 != NULL && (v23->f0x14_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_144bbc1c0(a1) == 0) {
        sub_1414fd560(a1, 0, 0); return;
    }
    if ((uint8_t)sub_1419788f0(a1) != 0) {
        if (*(uint32_u *)&g_14a95e090 == 1) {
            sub_1414fd560(a1, 0, 0); return;
        }
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_1414fd560(((struct s_1400016d0_33 *)((*(uint32_u *)*(uint64_u *)&g_14a95e0a0 & 0x1ffff) * v24->f0x8_32 + v24->f0x0_64)), 0, 0);
    }
    local_18 = (uint64_t)a1;
    sub_1401898e0(((struct s_140003fc0_0 *)(&g_14a95e098)), &local_18);
    return;
}

int8_t sub_144bbc1c0(struct s_144bbc1c0_0 *a1)
{
    uint64_t v1, v6, v8;
    uint32_t v2, v5, v11;
    uint8_t v3;
    struct s_144bbc1c0_32 *v4;
    uint128_t v7, v9;
    struct s_144bbc1c0_33 *v10;
    uint128_t local_38;

    v1 = sub_1419789c0(a1);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_1421435d0(&local_38) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_142143700(a1) != 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144edc5f0(v2) != 0) {
            v3 = a1->f0x30_8;
            v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1) goto L_b10;
        }
        v6 = sub_144f3aef0(v2);
        if (v6 != 0) {
            v7 = sub_145255c10(a1->f0xf8_16, 18.0f, 32.0f);
            v8 = sub_1450e52e0(((void *)(v6 + 16)), 139);
            if ((float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 139)   * 0.001f > as_f32((uint32_t)v7)) {
                v9 = sub_145255c10(a1->f0xf8_16, 4.0f, 12.0f);
                v10 = (struct s_144bbc1c0_33 *)sub_144edc640(a1->f0x9c_32);
                if (v10 == NULL) {
                    return 0;
                }
                v11 = v10->f0x20_32;
                if (v11 != 0) {
                    if ((float)(int64_t)(uint64_t)(uint32_t)sub_144edc6b0(v10->f0x1c_32, v11) * 0.001f > as_f32((uint32_t)v9)) {
                        return 0;
                    }
                }
            }
        }
    }
L_b10:
    v1 = sub_142143760(a1);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    return 0;
}

void sub_144bbc330(struct s_144bbc330_0 *a1, struct s_140b79f20_1 *a2, struct s_141ac9040_3 *a3, uint32_t a4)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_48;
    uint16_t local_3c;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
    sub_1400c0340(&local_3c, a1->f0x9c_32);
    v2 = (int16_t)local_3c < 0 ? (uint64_t)0x800000000020 : 0x800002000020;
    if ((uint8_t)a4 == 0) {
        sub_1414fd990(a1, a2, a3, v1, v2);
    } else {
        local_48 = v2;
        sub_141ac9040(a1, a2, v1, a3);
    }
    return;
}

void sub_144bbc3d0(struct s_144bbc3d0_0 *a1)
{
    struct s_144bbc3d0_32 *v1;
    struct s_144bbc3d0_33 *v2;
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144bbc3d0_32 *)sub_14134d000(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_144bbc3d0_33 *)a1->f0x28_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v2 = NULL;
    }
    *(ptr_u *)local_38 = v1;
    *(ptr_u *)&local_38[8] = v2;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1436e7570;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_144bbc450(struct s_144bbc450_0 *a1)
{
    struct s_144bbc450_32 *v1;
    struct s_144bbc450_33 *v2;
    struct class_1462b03e0 *v3;
    uint8_t local_f8[16];
    uint8_t local_e8[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144bbc450_32 *)sub_14134d000(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_1451e64e0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_144bbc450_33 *)a1->f0x28_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v2 = NULL;
    }
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v3 != NULL) {
        ((struct class_146238b20 *)((struct class_146238b20 *)local_e8))->ctor(v1, v2);
        v3->vt->vf1(v3, local_e8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    }
    *(ptr_u *)local_e8 = local_f8;
    *(ptr_u *)&local_e8[8] = (void *)sub_144bbc5f0;
    *(ptr_u *)local_f8 = v1;
    *(ptr_u *)&local_f8[8] = v2;
    *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    return;
}

float sub_144bbc530(struct s_144bbc530_0 *a1)
{
    float v1, v2, v6;
    uint128_t v3, v5;
    bool v4;
    uint32_t v7;

    v1 = *(float_u *)&g_14a9ae1a8;
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return v1;
    }
    v2 = *(float_u *)&g_14a9ae1ac;
    ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v3);
    v4 = f32_unordered(as_f32((uint32_t)v3), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || v4) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v5);
        v6 = as_f32((uint32_t)v5) / as_f32((uint32_t)v3);
        v7 = as_u32(f32_fma(v2 - v1, as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v6)), 0, 32))), v1));
    } else {
        v7 = as_u32(v2);
    }
    return as_f32(v7);
}

struct s_144bbc5f0_16 *sub_144bbc5f0(void *a1)
{
    uint32_t v1, v3;
    struct s_14077d170_0 *v2;
    struct s_144bbc5f0_16 *v4;

    sub_142b82ed0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_14077d170_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_141260a50(v2);
        v3 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    }
    v4 = (struct s_144bbc5f0_16 *)sub_145049640(v3);
    if (v4 != NULL) {
        v4->f0x17_8 = v4->f0x17_8 & 0xfb;
    }
    return v4;
}

void class_1466e2430::sub_144bbc640(uint64_t a2, float a3, uint64_t x1)
{
    struct s_144bbc640_32 *v1;
    struct s_144bbc640_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_144bbc640_32 *)sub_1406efeb0(a2);
    v2 = (struct s_144bbc640_33 *)sub_14502f2b0(v1);
    if (v2 == NULL || (v1->f0xb0_32 & 0x400) == 0 || !(v2->f0x1d4_f32 > v2->f0x1d8_f32 + 0.5f)) {
        v3 = this->f0x98_f32;
        v4 = this->f0x94_f32;
        v5 = f32_max_x86(v3 - a3, 0.0f);
        v6 = v3 - v5;
        if (!(v6 > 0.0f)) {
            if (__builtin_expect(!!(!(v4 > 0.0f)), 0)) {
                v7 = v4;
            } else {
                v8 = f32_fma(a3, -0.5f, v4);
                if (!(v8 > 0.0f)) {
                    this->f0x98_f32 = v5;
                    this->f0x94_32 = 0;
                    return;
                }
                v7 = v8;
            }
        } else {
            v9 = v6 + v4;
            if (!(1.0f > v9)) {
                this->f0x98_f32 = v5;
                this->f0x94_32 = 0x3f800000;
                return;
            }
            v7 = v9;
        }
        this->f0x98_f32 = v5;
        this->f0x94_f32 = v7;
    } else {
        this->f0x94_64 = 0x3f800000;
    }
    return;
}
