#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/task/ai_14078e1f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/network/network_1407e0980.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/physics/physics_140bf7f80.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0760.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c3c0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/scene/scene_14186bd10.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/audio/audio_141a21570.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5170.h"
#include "americas/src/sub_story/game/text/text_141be4bf0.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/system/system_141cf4740.h"
#include "americas/src/sub_story/game/audio/audio_141f888d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"
#include "americas/src/sub_story/game/camera/camera_14264b630.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_14283ac60.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_14302c290.h"
#include "americas/src/sub_story/game/peds/peds_14302d370.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4af0.h"
#include "americas/src/sub_story/game/peds/peds_1437fe1e0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/peds/peds_14399ae30.h"
#include "americas/src/sub_story/game/peds/peds_143be9dc0.h"
#include "americas/src/sub_story/game/network/network_143c88000.h"
#include "americas/src/sub_story/game/stats/stats_143ddc240.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/camera/camera_1440f84f0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8500.h"
#include "americas/src/sub_story/game/task/ai_14415a770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/stats/stats_14523a860.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/physics/physics_1454f86b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14583c730.h"
#include "americas/src/sub_story/game/streaming/streaming_14586ce30.h"
#include "americas/src/sub_story/game/peds/peds_145992e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"

void sub_142962a80(struct s_142962a80_0 *a1, uint32_t a2, struct s_142962a80_2 *a3)
{
    struct s_142962a80_32 *v1;
    uint32_t v2, v7, v12, v17, v22, v27, v31, v36;
    void *v3, *v8, *v13, *v18, *v23, *v28, *v32, *v37;
    uint64_t v4, v5, v6, v9, v10, v11, v14, v15, v16, v19, v20, v21, v24, v25, v26, v29, v30, v33, v34,
        v35, v38, v39, v40;

    v1 = (struct s_142962a80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v1 = (struct s_142962a80_32 *)sub_144f97130(144);
        if (v1 != NULL) {
            *(v256_u *)&v1->f0x50_32 = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x40_32 = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)v1)) + 112)));
            *(uint128_u *)&v1->f0x80_32 = 0;
        }
        a1->f0x8_64 = (uint64_t)v1;
    }
    if ((void *)v1 == a3) {
        v1->f0x78_32 = a3->f0x78_32;
        v1->f0x70_64 = a3->f0x70_64;
        v1->f0x7c_32 = a3->f0x7c_32;
    } else {
        v1->f0x4_32 = 0;
        v2 = a3->f0x4_32;
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 3;
            v3 = (void *)a3->f0x8_64;
            if (v1->f0x0_32 < v2) {
                v5 = v1->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                v1->f0x8_64 = 0;
                v1->f0x0_32 = 0;
                v6 = sub_144d9c140(8, v4);
                v1->f0x8_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                v1->f0x0_32 = v2;
            }
            memcpy(((void *)(v1->f0x8_64)), v3, v4);
            v1->f0x4_32 = v2;
        }
        v1->f0x14_32 = 0;
        v7 = a3->f0x14_32;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 3;
            v8 = (void *)a3->f0x18_64;
            if (v1->f0x10_32 < v7) {
                v10 = v1->f0x18_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v1->f0x18_64 = 0;
                v1->f0x10_32 = 0;
                v11 = sub_144d9c140(8, v9);
                v1->f0x18_64 = v11;
                if (v11 == 0) {
                    __trap("bp");
                }
                v1->f0x10_32 = v7;
            }
            memcpy(((void *)(v1->f0x18_64)), v8, v9);
            v1->f0x14_32 = v7;
        }
        v1->f0x24_32 = 0;
        v12 = a3->f0x24_32;
        if (v12 != 0) {
            v14 = (uint64_t)v12 << 3;
            v13 = (void *)a3->f0x28_64;
            if (v1->f0x20_32 < v12) {
                v15 = v1->f0x28_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                v1->f0x28_64 = 0;
                v1->f0x20_32 = 0;
                v16 = sub_144d9c140(8, v14);
                v1->f0x28_64 = v16;
                if (v16 == 0) {
                    __trap("bp");
                }
                v1->f0x20_32 = v12;
            }
            memcpy(((void *)(v1->f0x28_64)), v13, v14);
            v1->f0x24_32 = v12;
        }
        v1->f0x34_32 = 0;
        v17 = a3->f0x34_32;
        if (v17 != 0) {
            v19 = (uint64_t)v17 << 3;
            v18 = (void *)a3->f0x38_64;
            if (v1->f0x30_32 < v17) {
                v20 = v1->f0x38_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                v1->f0x38_64 = 0;
                v1->f0x30_32 = 0;
                v21 = sub_144d9c140(8, v19);
                v1->f0x38_64 = v21;
                if (v21 == 0) {
                    __trap("bp");
                }
                v1->f0x30_32 = v17;
            }
            memcpy(((void *)(v1->f0x38_64)), v18, v19);
            v1->f0x34_32 = v17;
        }
        v1->f0x44_32 = 0;
        v22 = a3->f0x44_32;
        if (v22 != 0) {
            v24 = (uint64_t)v22 << 3;
            v23 = (void *)a3->f0x48_64;
            if (v1->f0x40_32 < v22) {
                v25 = v1->f0x48_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v1->f0x48_64 = 0;
                v1->f0x40_32 = 0;
                v26 = sub_144d9c140(8, v24);
                v1->f0x48_64 = v26;
                if (v26 == 0) {
                    __trap("bp");
                }
                v1->f0x40_32 = v22;
            }
            memcpy(((void *)(v1->f0x48_64)), v23, v24);
            v1->f0x44_32 = v22;
        }
        v1->f0x54_32 = 0;
        v27 = a3->f0x54_32;
        if (v27 != 0) {
            v28 = (void *)a3->f0x58_64;
            if (v1->f0x50_32 < v27) {
                v29 = v1->f0x58_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                v1->f0x58_64 = 0;
                v1->f0x50_32 = 0;
                v30 = sub_144d9c140(1, v27);
                v1->f0x58_64 = v30;
                if (v30 == 0) {
                    __trap("bp");
                }
                v1->f0x50_32 = v27;
            }
            memcpy(((void *)(v1->f0x58_64)), v28, v27);
            v1->f0x54_32 = v27;
        }
        v1->f0x64_32 = 0;
        v31 = a3->f0x64_32;
        if (v31 != 0) {
            v33 = ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3);
            v32 = (void *)a3->f0x68_64;
            if (v1->f0x60_32 < v31) {
                v34 = v1->f0x68_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                v1->f0x68_64 = 0;
                v1->f0x60_32 = 0;
                v35 = sub_144d9c140(4, v33);
                v1->f0x68_64 = v35;
                if (v35 == 0) {
                    __trap("bp");
                }
                v1->f0x60_32 = v31;
            }
            memcpy(((void *)(v1->f0x68_64)), v32, v33);
            v1->f0x64_32 = v31;
        }
        v1->f0x78_32 = a3->f0x78_32;
        v1->f0x70_64 = a3->f0x70_64;
        v1->f0x7c_32 = a3->f0x7c_32;
        v1->f0x84_32 = 0;
        v36 = a3->f0x84_32;
        if (v36 == 0) {
            a1->f0x0_32 = a2;
            return;
        }
        v37 = (void *)a3->f0x88_64;
        v38 = ((uint64_t)v36 << 2) + ((uint64_t)v36 << 4);
        if (v1->f0x80_32 < v36) {
            v39 = v1->f0x88_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v1->f0x88_64 = 0;
            v1->f0x80_32 = 0;
            v40 = sub_144d9c140(4, v38);
            v1->f0x88_64 = v40;
            if (v40 == 0) {
                __trap("bp");
            }
            v1->f0x80_32 = v36;
        }
        memcpy(((void *)(v1->f0x88_64)), v37, v38);
        v1->f0x84_32 = v36;
    }
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_142962f00(struct s_142962f00_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9;
    uint64_t v2;
    struct s_142962f00_32 *v3;
    void *v6;
    uint16_t v8, v10;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 248) << 16;
                    v8 = *(uint16_u *)&g_147bb7e30 + 1;
                    *(uint16_u *)&g_147bb7e30 = v8;
                    v9 = v8 | v7;
                    a1->f0x0_32 = v9;
                    return v9;
                }
            }
        }
    }
    v10 = *(uint16_u *)&g_147bb7e30 + 1;
    *(uint16_u *)&g_147bb7e30 = v10;
    v9 = v10;
    a1->f0x0_32 = v9;
    return v9;
}

struct class_146302ea0 *class_146302ea0::vf0(uint32_t a2)
{
    struct s_142962fa0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1454f86b0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab120));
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

void sub_142963070(uint8_t a1)
{
    *(uint8_t *)&g_146a9ddd8 = a1;
    return;
}

uint64_t sub_142963080(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb7e48 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb7ee0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb7e80);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb7e48))->dtor();
}

void sub_1429630c0(uint8_t a1)
{
    *(uint8_t *)&g_146a9ddd9 = a1;
    return;
}

uint64_t sub_1429630d0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb7ef0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb7f88;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb7f30);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb7ef0))->dtor();
}

uint64_t sub_142963110(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb7f98 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8030;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb7fd0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb7f98))->dtor();
}

uint64_t sub_142963150(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8040 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb80d8;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8080);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8040))->dtor();
}

void sub_142963190(uint8_t a1)
{
    *(uint8_t *)&g_146b1a90a = a1;
    return;
}

uint64_t sub_1429631a0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb80e8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8180;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8120);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb80e8))->dtor();
}

void sub_1429631e0(uint8_t a1)
{
    *(uint8_t *)&g_1469c2ad0 = a1;
    return;
}

uint64_t sub_1429631f0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8190 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8228;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb81d0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8190))->dtor();
}

uint64_t sub_142963230(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8238 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb82d0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8270);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8238))->dtor();
}

uint64_t sub_142963270(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb82e0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8378;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8320);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb82e0))->dtor();
}

void sub_1429632b0(uint8_t a1)
{
    *(uint8_t *)&g_147bb9f40 = a1;
    return;
}

uint64_t sub_1429632c0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8388 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8420;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb83c0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8388))->dtor();
}

uint64_t sub_142963300(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8430 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb84c8;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8470);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8430))->dtor();
}

uint64_t sub_142963340(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb84d8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8570;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8510);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb84d8))->dtor();
}

uint64_t sub_142963380(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8580 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8618;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb85c0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8580))->dtor();
}

uint64_t sub_1429633c0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8628 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb86c0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8660);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8628))->dtor();
}

void sub_142963400(uint8_t a1)
{
    *(uint8_t *)&g_14694b076 = a1;
    return;
}

uint64_t sub_142963410(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb86d0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8768;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb8710);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb86d0))->dtor();
}

void sub_142963450(uint8_t a1)
{
    *(uint8_t *)&g_146c04f1a = a1;
    return;
}

uint64_t sub_142963460(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bb8778 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bb8810;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bb87b0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bb8778))->dtor();
}

void sub_1429634a0(struct s_1429634a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v48, v49, v50, v51, v52, v57;
    uint8_t v5;
    void *v7, *v13, *v44, *v46, *v53, *v55;
    uint128_t v14, v56;
    uint64_t v21, v22, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v54, v58;

    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v5 = (uint8_t)v3 & 0x7f;
    v4 = v3 >> 7;
    for (;;) {
        v6 = a1->f0xb8_32;
        v7 = (void *)a1->f0xc0_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v6 - 1;
            v11 = v4;
            for (;;) {
                v12 = v11 & v10;
                v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != a2) goto continue_142963569;
                        v19 = v17 | (v12 << 4);
                        v18 = v6 << 4;
                        if (v19 == v18) {
                            v20 = v18;
                            v21 = v20 >> 4;
                            v22 = v20 & 0xf;
                            *(uint32_u *)(((char *)(v7)) + v21 * 144 + (v22 << 3) + 20) = a3;
                            return;
                        }
                        v23 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) {
                                v20 = v23;
                                v21 = v20 >> 4;
                                v22 = v20 & 0xf;
                                *(uint32_u *)(((char *)(v7)) + v21 * 144 + (v22 << 3) + 20) = a3;
                                return;
                            }
                            v24 = v23 + 1;
                            v23 = v24;
                        } while (v18 != v23);
                        v20 = v18;
                        v21 = v20 >> 4;
                        v22 = v20 & 0xf;
                        *(uint32_u *)(((char *)(v7)) + v21 * 144 + (v22 << 3) + 20) = a3;
                        return;
                    continue_142963569:
                        v25 = (v16 - 1) & v16;
                        v16 = v25;
                    } while (v16 != 0);
                }
                v26 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v26 != 0) break;
                v11 = v12 + 1;
            }
            v27 = a1->f0xbc_32;
            if (v27 != v6 * 1392 / 100) {
                v28 = ctz32(v26);
                *(uint8_t *)(((char *)(v13)) + v28) = v5;
                a1->f0xbc_32 = a1->f0xbc_32 + 1;
                v7 = (void *)a1->f0xc0_64;
                v29 = (v12 << 4) | v28;
                v30 = a1->f0xb8_32 << 4;
                if (v29 == v30) {
                    v31 = v29;
                } else {
                    v31 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                }
                v22 = v31 & 0xf;
                v21 = v31 >> 4;
                *(uint32_u *)(((char *)(v7)) + v21 * 144 + (v22 << 3) + 16) = a2;
                break;
            }
            v8 = v27;
            v9 = v6;
        }
        v33 = v8 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 & 0xfffffffffffffff0) * 9;
        v41 = sub_144d9c140(16, v40);
        a1->f0xc0_64 = v41;
        a1->f0xb8_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 144;
        } while (v40 != v42);
        if (v9 != 0) {
            v43 = (uint64_t)v9 * 144 + (uint64_t)v7;
            v44 = v7;
            do {
                v45 = 0;
                do {
                    v46 = ((char *)(v44)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (uint64_t)v44 + (v45 << 3) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0xb8_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (void *)a1->f0xc0_64;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v53)) + v54 * 144;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    *(uint64_u *)(((char *)(v55)) + (v58 << 3) + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = ((char *)(v44)) + 144;
            } while ((uint64_t)v44 != v43);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    *(uint32_u *)(((char *)(v7)) + v21 * 144 + (v22 << 3) + 20) = a3;
    return;
}

int32_t sub_142963820(void *a1)
{
    struct s_142963820_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_140d3b020_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64 & 0xfffffffffffffff0;
    v3 = sub_1452df110(((void *)(*(uint64_u *)(v2 + 40))), *(uint32_u *)(v2 + 156));
    if ((uint8_t)v3 != 0) {
        v1->f0x11_8 = v1->f0x11_8 & 0xdf;
    }
    return v3;
}

void sub_142963850(struct s_142963850_0 *a1, struct s_142963850_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v20, *v22, *v35, *v53, *v65;
    struct s_142963850_34 *v3;
    uint128_t v4, v37, v38, v39, v45;
    uint64_t v5, v6, v18, v57, v58, v59, v60, v64, v68;
    bool v7, v46;
    uint32_t v8, v10, v12, v13, v14, v17, v21, v23, v25, v27, v40, v42, v48, v50, v62;
    struct s_14078d0c0_0 *v9;
    struct s_142963850_35 *v11;
    struct s_142963850_36 *v15;
    struct s_142963850_37 *v16;
    struct s_142d9f320_0 *v19;
    struct s_140ec0930_0 *v24;
    struct s_142963850_38 *v26;
    struct s_142963850_39 *v28;
    struct s_140b9f420_0 *v29;
    struct s_145992e30_0 *v30;
    struct s_141c98200_0 *v31;
    struct s_142963850_40 *v32;
    struct s_142963850_41 *v33;
    struct s_140739650_0 *v34;
    struct s_1409a14a0_0 *v36;
    uint8_t v41, v69;
    struct s_142963850_42 *v43;
    struct s_142963850_43 *v44;
    struct s_1440f84f0_0 *v47;
    struct s_142963850_45 *v49;
    struct s_142dc1550_0 *v51;
    struct s_142963850_47 *v52;
    struct s_142963850_48 *v54;
    struct s_14396b720_0 *v55;
    struct s_142963850_49 *v56;
    struct s_142963850_50 *v61, *v63;
    struct s_14415a770_0 *v66;
    struct s_140a00f00_0 *v67;
    uint8_t local_139;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 56) + 16) == 0) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf84();
    }
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_142963850_34 *)sub_145049640(*(uint32_u *)v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x14_8 = v3->f0x14_8 & 0xfb;
        sub_141fc7af0(((struct s_1400016d0_33 *)(v1)), 0);
        ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v4);
        sub_14191d9b0(((struct s_1400016d0_33 *)(v1)), v4, 1);
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), *(uint16_u *)(((char *)(v1)) + 192), 21, 1, 1, 1, 1, 5);
        v3 = (struct s_142963850_34 *)sub_145049640(*(uint32_u *)v2);
    }
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_141c97b40(((struct s_1400016d0_33 *)(v1)), v5, 1, 0, 1, 1);
    sub_1406cf5d0(*(uint32_u *)v2, 0, 0.0, -2.0f, 0xbf800000);
    v7 = v3 == NULL;
    if (!v7) {
        v3->f0x4d8_16 = 0;
        v3->f0x4d0_32 = 0;
        *(uint128_t *)(((char *)((void *)v3)) + 1216) = 0;
    }
    v8 = *(uint32_u *)v2;
    v9 = (struct s_14078d0c0_0 *)sub_144dd7540(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        sub_14078d0c0(v9, (uint64_t)((uint32_t)(uint8_t)a3 << 5) | 0x10);
        v10 = *(uint32_u *)v2;
    }
    v11 = (struct s_142963850_35 *)sub_144fa1860(v10);
    if ((v11->f0xe48_64 & 0xa000000000000) == 0x2000000000000) {
        sub_1438500b0(((struct s_1400016d0_33 *)(v1)));
    }
    sub_141cf4740(((struct s_1400016d0_33 *)(v1)), 0, __noarg);
    sub_140d303a0(((struct s_1400016d0_33 *)(v1)), v5);
    v12 = *(uint32_u *)v2;
    if ((uint8_t)sub_144dd11b0(v12) == 0) {
        v13 = v12;
    } else {
        sub_14031ebd0(((struct class_1462e6510 *)(v1)), (uint32_t)(uint8_t)a3 << 2);
        v13 = *(uint32_u *)v2;
    }
    *(uint8_t *)local_138 = a3;
    sub_143be9dc0(v13);
    sub_14337eec0(v1);
    sub_1433ab130(((struct s_1433ab130_0 *)(*(uint64_u *)&g_14ab56d88)), ((struct s_1400016d0_33 *)(v1)));
    sub_142b84470(*(uint32_u *)v2);
    *(uint128_u *)(((char *)((void *)a1)) + 292) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = 0;
    v14 = *(uint32_u *)v2;
    v15 = (struct s_142963850_36 *)sub_144da6540(v14);
    v16 = (struct s_142963850_37 *)sub_144e726b0(v14);
    local_130 = (uint64_t)v15;
    if (v16 == NULL) {
        v17 = v14;
    } else {
        if (v15 != NULL) {
            v18 = sub_144e72530(v14);
            local_108 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_108, local_88);
            v15 = (struct s_142963850_36 *)local_130;
            sub_1429642a0(((struct s_1429642a0_0 *)(v16)), local_88, (uint8_t)v18);
            v16->f0x374_32 = 0;
            v19 = (struct s_142d9f320_0 *)sub_141248370(((struct s_1400016d0_33 *)(v1)));
            if (v19 != NULL) {
                sub_142d9f320(v19, __noarg);
            }
        }
        v16->f0x39c_32 = 0;
        v17 = *(uint32_u *)v2;
    }
    v20 = ((char *)(v1)) + 236;
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0x7f;
    sub_141bd5170(((struct class_1463032f0 *)(sub_144e726b0(v17))));
    v21 = *(uint32_u *)v2;
    v22 = (void *)sub_144dd1230(v21);
    if (v22 == NULL) {
        v23 = v21;
    } else {
        sub_14523a860(v22);
        v23 = *(uint32_u *)v2;
    }
    v24 = (struct s_140ec0930_0 *)sub_14528ee90(v23);
    if (v24 != NULL) {
        sub_140ec0930(v24);
    }
    sub_140f96b70(v1);
    sub_140f190c0(v1, 1, 1, 0, 0);
    sub_1451f29f0(v1, v5);
    sub_1425684b0(a2->f0x20_64);
    v25 = *(uint32_u *)v2;
    v26 = (struct s_142963850_38 *)sub_140dcade0(v25);
    if (v26 == NULL) {
        v27 = v25;
    } else {
        sub_140991d00(v26->f0x10_8);
        v27 = *(uint32_u *)v2;
    }
    v28 = (struct s_142963850_39 *)sub_144f12500(v27);
    if (v28 != NULL) {
        v29 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(v28->f0x30_64)), 0);
        v15 = (struct s_142963850_36 *)local_130;
        sub_140b9f420(v29, 0, 0.0, 0, 0, 0);
        v30 = (struct s_145992e30_0 *)sub_144f124c0(((void *)(v28->f0x30_64)), 0);
        sub_145992e30(v30, 0, 0.0);
        v31 = (struct s_141c98200_0 *)sub_144f124c0(((void *)(v28->f0x30_64)), 0);
        local_98 = 0;
        local_a8 = 0;
        sub_141c98200(v31, 0.0, 0.75f, ((struct s_140005a50_0 *)(&local_a8)), ((uint64_t)(&local_98)));
        sub_14123d500(v28);
        sub_14586ce30(*(uint32_u *)v2);
        v27 = *(uint32_u *)v2;
    }
    v32 = (struct s_142963850_40 *)sub_144e63d10(v27);
    sub_141728a50(v32);
    v33 = (struct s_142963850_41 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v33 != NULL) {
        v33->f0x140c_32 = 0;
        v33->f0x141c_32 = 0;
        v33->f0x1414_32 = 0;
        *(uint128_t *)(((char *)((void *)v33)) + 4640) = 0;
        *(uint64_u *)(((char *)((void *)v33)) + 4672) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v33)) + 4680) = 0x3f8000003f800000;
        sub_140fc33c0(((struct s_140fc3090_32 *)(v33)));
    }
    sub_14399ae30(((struct s_14018aa50_32 *)(v1)));
    sub_14302d370(((struct s_1400016d0_33 *)(v1)));
    sub_141be4bf0(((struct s_1400016d0_33 *)(v1)), 0);
    sub_1424d3140(((struct s_140948260_0 *)(*(uint64_u *)&g_14a9e9058)), v1);
    v34 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)v2);
    if (v34 != NULL) {
        sub_1407393d0(v34, 1, 0, 1);
    }
    sub_1415a1c30(((struct s_1400016d0_33 *)(v1)), 0);
    sub_1415a1ab0(((struct s_1400016d0_33 *)(v1)), 0);
    v35 = ((char *)(v1)) + 238;
    *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfe;
    if (v15 != NULL) {
        sub_142964510(a1);
    }
    v11->f0xe46_8 = v11->f0xe46_8 & 0xf7;
    sub_14302c290(((struct s_1400016d0_33 *)(v1)));
    if (!v7) {
        sub_141833380(((struct s_141832f20_32 *)(v3)), 3, 0);
    }
    sub_1429645e0(a1);
    a1->f0x30c_32 = 0x1ffff;
    v36 = (struct s_1409a14a0_0 *)sub_144eda700(*(uint32_u *)v2);
    if (v36 != NULL) {
        sub_143c88000(v36);
    }
    v37 = sub_140ea22f0(((struct s_1400016d0_33 *)(v1)));
    if (*(uint8_t *)local_138 != 0) {
        sub_140337310(((struct class_1462e6510 *)(v1)), 0, 0, 0, 0, 0);
        ((void (*)(FD_ANYARGS))sub_14128ac60)(v1, 0, 0,   &v38);
        v39 = a2->f0x34_32;
        local_b8 = v_fadd32x4(v_shuffle32x4(v38, v37, -1, -1, 4, -1), *(uint128_u *)a2);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf76(&local_b8, v39, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    }
    v32->f0x234_32 = v32->f0x234_32 | 0x4000020;
    v32->f0x9b0_32 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14167e970(*(uint32_u *)v2);
    v40 = *(uint32_u *)v2;
    v41 = (uint8_t)sub_144da28f0(v40);
    local_139 = v41;
    if (v41 == 0) {
        v42 = v40;
    } else {
        sub_143109220();
        v42 = *(uint32_u *)v2;
    }
    *(uint64_u *)local_138 = sub_144ef6280(v42);
    v43 = (struct s_142963850_42 *)sub_14111dc50(v42);
    if (v43 != NULL) {
        v44 = (struct s_142963850_43 *)v43->f0x10_64;
        if (v44 != NULL) {
            v44->f0x370_32 = 0;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v43)) + 120)), 0);
            v43->f0x88_32 = 0;
            v15 = (struct s_142963850_36 *)local_130;
        }
    }
    if (!v7) {
        sub_141a21740(((struct s_140f99630_0 *)(v3)), 0xffffffff00000000);
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v45 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_78 = v45;
        sub_1437fe1e0(((struct s_1437fe1e0_0 *)(v3)), ((struct s_14003be70_32 *)(local_78)), 0);
    }
    v46 = v15 == NULL;
    if (!v46) {
        v47 = (struct s_1440f84f0_0 *)v15->f0x1088_64;
        if (v47 != NULL) {
            sub_1440f84f0(v47);
            sub_1440f8500(v47);
        }
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v1))->vf60(4, v6, 0);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v1))->vf60(13, v6, 0);
    sub_142b838a0(*(uint32_u *)v2);
    v48 = *(uint32_u *)v2;
    v49 = (struct s_142963850_45 *)sub_1409c93d0(v48);
    if (v49 == NULL) {
        v50 = v48;
    } else {
        v49->f0x144_32 = 0;
        v50 = *(uint32_u *)v2;
    }
    v51 = (struct s_142dc1550_0 *)sub_140d01e10(v50);
    if (v51 != NULL) {
        sub_142dc1550(v51);
    }
    if (!v46) {
        sub_1408d7930(((struct s_1408d7930_0 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)v2))) + 4216))));
    }
    v52 = ((struct s_1400778c0_32 *)(*(ptr_u *)local_138));
    v53 = ((char *)(v1)) + 55;
    *(uint8_t *)v53 = *(uint8_t *)v53 & 0xfe;
    local_128 = (uint64_t)v33;
    v52->f0x28_8 = v52->f0x28_8 & 0xdf;
    v54 = (struct s_142963850_48 *)sub_1450f21c0(*(uint32_u *)v2);
    if (v54 != NULL) {
        v55 = (struct s_14396b720_0 *)v54->f0x30_64;
        if (v55 != NULL) {
            sub_14396b720(v55, 0, 1);
            sub_14396c230(((struct s_142d77900_33 *)(v54->f0x30_64)), 0, 1);
            sub_14396c530(((struct s_142d77900_33 *)(v54->f0x30_64)), 0, 1);
        }
    }
    sub_145cd8570(a1, 0);
    a1->f0x10_8 = a1->f0x10_8 & 0xfb;
    v56 = (struct s_142963850_49 *)a2->f0x20_64;
    if (v56 == NULL) {
        local_c8 = 0;
        local_d8 = 0;
        v57 = (uint64_t)&local_d8;
        v58 = (uint64_t)&local_c8;
        sub_145232c20(((struct s_1401f7500_45 *)(v32)), ((void *)(v57)), ((void *)(v58)));
    } else if (((uint32_t)28 >> (v56->f0x30_32 & 0x1f)) & 1) {
        sub_144fe4920(((struct class_14653e240 *)(sub_1450bb780(v56->f0x9c_32))), local_e8);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v56->f0x9c_32))), local_f8);
        v59 = (uint64_t)local_f8;
        v60 = (uint64_t)local_e8;
        sub_145232c20(((struct s_1401f7500_45 *)(v32)), ((void *)(v59)), ((void *)(v60)));
    }
    sub_140439150(a1, 0, 1, -1.0f, 0);
    v61 = (struct s_142963850_50 *)sub_144f99da0(*(uint32_u *)v2);
    while (v61 != NULL) {
        v62 = v61->f0x9c_32;
        v63 = (struct s_142963850_50 *)sub_144f99dc0(v62);
        if (!(((uint32_t)28 >> (v61->f0x30_32 & 0x1f)) & 1)) goto continue_b70;
        if ((uint8_t)sub_144dd11b0(v62) == 0) goto continue_b70;
        if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v62))) + 337) & 8) != 0 && (v61->f0x37_8 & 1) == 0) {
            VCALL(v61, 79)(v61);
        }
    continue_b70:
        v61 = v63;
    }
    v64 = *(uint64_u *)local_138 + 40;
    *(uint8_t *)v64 = *(uint8_t *)v64 & 0xfe;
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v2) != 0) {
        a1->f0x3b1_8 = a1->f0x3b1_8 & 0xfe;
    }
    v65 = (void *)local_130;
    if (!v7) {
        v3->f0x10_64 = v3->f0x10_64 & 0xd7ff023e41ffffff;
        sub_141fc7960(((struct s_1400016d0_33 *)(v1)), 0);
    }
    sub_1452ae3f0(*(uint32_u *)v2);
    if (v65 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14283ac60)(((char *)(v65)) + 160, a2->f0x45_8);
        sub_142844be0(((struct s_142844be0_0 *)(((char *)(v65)) + 0x2e50)));
    }
    sub_145324580(((struct s_140d885d0_0 *)(local_118)), v1);
    v66 = (struct s_14415a770_0 *)sub_14050b990(((struct s_140d885d0_0 *)(local_118)));
    if (v66 != NULL) {
        sub_14415a770(v66);
    }
    sub_145324a90(((struct s_140006c10_32 *)(local_118)));
    v67 = (struct s_140a00f00_0 *)local_128;
    v68 = *(uint64_u *)local_138 + 24;
    *(uint8_t *)v68 = *(uint8_t *)v68 & 0x7f;
    if (v67 != NULL) {
        sub_1409c4a90(v67, 0, 0);
    }
    sub_145206a00(&local_120, 0);
    a1->f0x338_64 = local_120;
    a1->f0x340_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x344_64 = 0x3f8000003f800000;
    a1->f0x34c_32 = 0x3f800000;
    if ((uint8_t)sub_1407c8560() == 0) {
        v69 = local_139;
        local_139 = v69 ^ 1;
        if (v69 == 1) {
            sub_143ddc240();
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 912) = v256(0, 0, 0, 0);
    return;
}

void sub_1429642a0(struct s_1429642a0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v6;
    struct s_1429642a0_34 *v2;
    struct s_1429642a0_35 *v3;
    struct s_140864100_0 *v4;
    struct s_140864100_0 *v5;
    uint8_t local_260[17];
    uint8_t local_248[104];

    *(uint128_t *)(((char *)((void *)a1)) + 816) = *(uint128_t *)a2;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7716c;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[68] = 0x2000000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_260[8] = 0;
    *(uint8_t *)&local_260[16] = 1;
    *(ptr_u *)local_260 = (void *)&g_14655d240;
    *(uint64_u *)&local_248[96] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_260);
    sub_145302dc0(((char *)((void *)a1)) + 800, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_260[8])));
    v2 = (struct s_1429642a0_34 *)a1->f0x320_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1429642a0_35 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 89);
        v4 = ((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 296));
        if (v3 != NULL) {
            sub_140bf8360(v4, 0);
            v5 = ((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 480));
            if (a3 == 0) {
                sub_140a22250(((struct class_146630ff0 *)(v4)), ((void * (*)(FD_ANYARGS))sub_142b0a860)(v3->f0x10_64, 0));
                sub_140864100(v4, 0);
                sub_140864240(((struct s_140864240_0 *)(v4)), 0, __noarg, __noarg);
                a1->f0x154_64 = 0;
                a1->f0x15c_32 = 0;
                sub_140bf8360(v5, 0);
                v6 = ((uint64_t)(sub_142b0a860(((void *)(v3->f0x10_64)))));
                goto L_b6;
            }
            sub_140a22250(((struct class_146630ff0 *)(v4)), ((void * (*)(FD_ANYARGS))sub_142b0a860)(v3->f0x28_64, 0));
            sub_140864100(v4, 0);
            sub_140864240(((struct s_140864240_0 *)(v4)), 0, __noarg, __noarg);
            a1->f0x154_64 = 0;
            a1->f0x15c_32 = 0;
            sub_140bf8360(v5, 0);
            v6 = ((uint64_t)(sub_142b0a860(((void *)(v3->f0x28_64)))));
            goto L_b6;
        }
    } else {
        v4 = ((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 296));
    }
    sub_140bf8360(v4, 0);
    sub_140a22250(((struct class_146630ff0 *)(v4)), sub_1435c4af0());
    sub_140864100(v4, 0);
    sub_140864240(((struct s_140864240_0 *)(v4)), 0, __noarg, __noarg);
    v5 = ((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 480));
    a1->f0x154_64 = 0;
    a1->f0x15c_32 = 0;
    sub_140bf8360(v5, 0);
    v6 = ((uint64_t)(sub_1435c4af0()));
L_b6:
    sub_140a22250(((struct class_146630ff0 *)(v5)), ((void *)(v6)));
    sub_140864100(v5, 0);
    sub_140864240(((struct s_140864240_0 *)(v5)), 0, __noarg, __noarg);
    a1->f0x20c_64 = 0;
    a1->f0x214_32 = 0;
    sub_14583c770(((struct s_140864150_0 *)(a1)));
    sub_140864490(((struct class_1463032f0 *)(a1)));
    return;
}

void sub_142964510(struct s_142964510_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6;
    struct s_142964510_33 *v4;
    void *v7;
    uint128_t v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(sub_144da6540(v2))) + 4104) & 0x40) == 0) {
        return;
    }
    v3 = a1->f0x18_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v7 + v5 * v4->f0x8_32)))->class_14633e180__vf79_off1();
                    a1->f0x18_32 = 0x1ffff;
                }
            }
        }
    }
    a1->f0x30_32 = 0x1ffff;
    v8 = a1->f0x34_32;
    local_38 = 0;
    local_28 = v8;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_28, &local_38) == 0), 0)) {
        a1->f0x34_32 = 0;
    }
    return;
}

uint64_t sub_1429645e0(struct s_1429645e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_38[18];
    uint8_t local_20[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(ptr_u *)local_38 = a1;
        *(uint64_u *)&local_38[8] = v1;
        *(uint16_u *)&local_38[16] = 257;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_142964640;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v1;
}

int32_t sub_142964640(struct s_142964640_0 *a1)
{
    struct s_142964640_32 *v1;
    struct s_142964640_33 *v2;
    uint64_t v3;

    v1 = (struct s_142964640_32 *)a1->f0x0_64;
    if (a1->f0x10_8 == 1) {
        v1->f0x11_8 = v1->f0x11_8 & 0xf7;
    }
    if (a1->f0x11_8 == 1) {
        v1->f0x11_8 = v1->f0x11_8 & 0xef;
    }
    v2 = (struct s_142964640_33 *)a1->f0x8_64;
    v3 = sub_1452df110(((void *)(v2->f0x28_64)), v2->f0x9c_32);
    if ((uint8_t)v3 == 0) {
        v1->f0x11_8 = v1->f0x11_8 | 0x20;
    }
    return v3;
}

int8_t sub_142964680(uint32_t a1)
{
    struct s_142964680_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_142964680_32 *)sub_144eda820(a1);
    if (v1 != NULL) {
        if ((v1->f0x14_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = sub_144ef6280(a1);
    if (v2 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 27) & 0x10) != 0 || (*(uint8_t *)(v2 + 167) & 0x10) != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_1429646d0(struct s_1429646d0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v9, v11, v17;
    int32_t v3;
    uint64_t v4, v5, v12, v13, v19;
    void *v6, *v10, *v16;
    struct s_1429646d0_32 *v7, *v8;
    struct s_1429646d0_33 *v14, *v15;
    struct s_1429646d0_34 *v18;

    v1 = a1->f0x2d0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x2d0_32 = v3;
        a1->f0x2c8_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x2c8_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x2df_8 = 1;
        v2 = v3;
    }
    v5 = a2 % v2;
    v6 = (void *)a1->f0x2c8_64;
    v7 = ((struct s_1429646d0_32 *)(*(ptr_u *)(((char *)(v6)) + (v5 << 3))));
    v8 = v7;
    while (v8 != NULL) {
        if (v8->f0x0_32 == a2) {
            v8->f0x4_32 = as_u32(a3);
            return;
        }
        v8 = (struct s_1429646d0_32 *)v8->f0x8_64;
    }
    v9 = a1->f0x2d8_32 + 1;
    a1->f0x2d8_32 = v9;
    if (v9 == v2) {
        if (a1->f0x2df_8 == 0) {
            v10 = v6;
        } else {
            v11 = (uint32_t)sub_1400f6200(v2);
            v12 = (uint64_t)v11 << 3;
            v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
            memset(v10, 0, v12);
            v13 = 0;
            do {
                v14 = ((struct s_1429646d0_16 *)(*(ptr_u *)(((char *)(v6)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_1429646d0_33 *)v14->f0x8_64;
                    v16 = ((char *)(v10)) + ((uint64_t)(v14->f0x0_32 % v11) << 3);
                    v14->f0x8_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v2);
            a1->f0x2d0_32 = v11;
            if (v6 == NULL) {
                v17 = v11;
            } else {
                sub_144d9c130(((uint64_t)(v6)));
                v17 = a1->f0x2d0_32;
            }
            a1->f0x2c8_64 = (uint64_t)v10;
            v5 = a2 % v17;
            v6 = v10;
        }
        v7 = ((struct s_1429646d0_32 *)(*(ptr_u *)(((char *)(v10)) + (v5 << 3))));
    }
    v18 = (struct s_1429646d0_34 *)sub_144f97130(16);
    if (v18 != NULL) {
        v18->f0x0_32 = a2;
        v18->f0x4_32 = 0;
        v18->f0x8_64 = (uint64_t)v7;
    }
    v19 = v5 << 3;
    *(ptr_u *)(((char *)(v6)) + v19) = v18;
    v8 = ((struct s_1429646d0_32 *)(*(ptr_u *)(a1->f0x2c8_64 + v19)));
    v8->f0x4_32 = as_u32(a3);
    return;
}

void sub_142964890(struct s_142964890_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v4;
    struct s_142964890_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb8820)));
    v1 = a1->f0xf8_32;
    if (v1 == 10) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820))); return;
    }
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0xf8_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 208) = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820))); return;
}

void sub_142964910(struct s_142964910_0 *a1, void *a2)
{
    uint32_t v1, v3, v11;
    struct s_142964910_32 *v2;
    int32_t v4;
    void *v5, *v7, *v8;
    uint64_t v6, v9, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb8820)));
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = a1->f0xf8_32;
    if (v4 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820))); return;
    }
    v5 = ((char *)((void *)a1)) + 208;
    v6 = (int64_t)v4 << 2;
    v7 = ((char *)((void *)a1)) + v6 + 208;
    v8 = v5;
    v9 = v6;
    while (*(uint32_u *)v8 != v1) {
        if (v9 == 4) {
            v8 = v7;
            break;
        }
        v8 = ((char *)(v8)) + 4;
        v9 = v9 - 4;
    }
    if ((uint64_t)v8 != (uint64_t)v5 + v6) {
        v10 = (uint64_t)v8 - (uint64_t)v5;
        if ((uint32_t)(~v10 >> 2) != 0) {
            v11 = v4 - 1;
            a1->f0xf8_32 = v11;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(uint32_t)(v10 >> 2) << 2) + 208) = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v11 << 2) + 208);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820))); return;
}

int32_t sub_1429649e0(struct s_1429649e0_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v8;
    struct s_1429649e0_32 *v2;
    int32_t v4;
    void *v5, *v7;
    uint64_t v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb8820)));
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = a1->f0xf8_32;
    v5 = ((char *)((void *)a1)) + 208;
    v6 = (int64_t)v4 << 2;
    v7 = ((char *)((void *)a1)) + v6 + 208;
    if (v4 == 0) {
        v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 != v7);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820)));
        return v8;
    }
    do {
        if (*(uint32_u *)v5 == v1) {
            v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 != v7);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820)));
            return v8;
        }
        v5 = ((char *)(v5)) + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    v5 = v7;
    v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 != v7);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820)));
    return v8;
}

void *sub_142964a80(struct s_142964a80_0 *a1)
{
    void *v1;
    struct class_14653d610 *v2;

    v1 = (void *)a1->f0x168_64;
    if (v1 == NULL) {
        v2 = (struct class_14653d610 *)sub_1401379f0(152);
        if (v2 != NULL) {
            ((struct class_14653d610 *)(v2))->ctor();
        }
        a1->f0x168_64 = (uint64_t)v2;
        sub_140c39690(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1168))), a1);
        v1 = (void *)a1->f0x168_64;
    }
    return v1;
}

uint64_t sub_142964af0(struct s_142964af0_0 *a1)
{
    uint64_t v1, v5;
    struct s_142964af0_32 *v2;
    struct s_142964af0_33 *v3;
    struct s_142964af0_34 *v4;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_142964af0_32 *)sub_1450e1520(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    a1->f0x14_8 = a1->f0x14_8 | 0x20;
    v3 = (struct s_142964af0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v3 != NULL) {
        v4 = (struct s_142964af0_34 *)v3->f0x1eb0_64;
        if (v4 != NULL) {
            v4->f0x4a6_8 = 0;
        }
    }
    sub_1409a0580(((struct class_146302ea0 *)(a1)), (a1->f0x10_8 & 0x40) == 0);
    v5 = v2->f0x8_64;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142964ba0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    local_40 = v5 & 0xfffffffffffffff0;
    v2 = (struct s_142964af0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return (uint64_t)v2;
}

void *sub_142964ba0(void *a1)
{
    void *v1;

    v1 = (void *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_141f888d0(((char *)(v1)) + 16)));
}

int32_t sub_142964bd0(struct s_142964bd0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_142964bd0_0 *v3;
    void *v5;
    uint32_t v6, v7;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 3);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_142964bd0_0 *)(v6 < a3 ? (uint64_t)v5 + 8 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 == (uint64_t)a1 + (v1 << 3) || v3->f0x0_32 != a3) {
        v7 = 0;
    } else {
        v7 = v3->f0x4_32;
    }
    return v7;
}

int8_t sub_142964c20(struct s_142964c20_0 *a1)
{
    struct s_142964c20_32 *v1, *v2;

    v1 = (struct s_142964c20_32 *)a1->f0x168_64;
    if (v1 != NULL) {
        if (v1->f0x50_64 != 0) {
            sub_140129050(v1);
            v2 = (struct s_142964c20_32 *)a1->f0x168_64;
            if (v2->f0x50_64 != 0) {
                return 1;
            }
            VCALL(v2, 0)(v2, 1);
            a1->f0x168_64 = 0;
        }
    }
    return 0;
}

uint64_t sub_142964c70(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = ~a2 & a3;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v1 == 0) | ((~a1 & a3) == 0));
}

int8_t sub_142964c90(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return ((a2 & a3) | (a1 & a3)) != 0;
}

void sub_142964ca0(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a4 << 2) + ((uint64_t)(a2 >> 5) << 2) + 760;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

uint64_t sub_142964ce0(struct s_142964ce0_0 *a1)
{
    uint64_t v1;
    uint8_t local_38[18];
    uint8_t local_20[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(ptr_u *)local_38 = a1;
        *(uint64_u *)&local_38[8] = v1;
        *(uint16_u *)&local_38[16] = 257;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_142964d40;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v1;
}

int32_t sub_142964d40(struct s_142964d40_0 *a1)
{
    struct s_142964d40_32 *v1;
    struct s_142964d40_33 *v2;
    uint64_t v3;

    v1 = (struct s_142964d40_32 *)a1->f0x0_64;
    if (a1->f0x10_8 == 1) {
        v1->f0x11_8 = v1->f0x11_8 | 8;
    }
    if (a1->f0x11_8 == 1) {
        v1->f0x11_8 = v1->f0x11_8 | 0x10;
    }
    v2 = (struct s_142964d40_33 *)a1->f0x8_64;
    v3 = sub_1452df110(((void *)(v2->f0x28_64)), v2->f0x9c_32);
    if ((uint8_t)v3 == 0) {
        v1->f0x11_8 = v1->f0x11_8 | 0x20;
    }
    return v3;
}

int8_t sub_142964d80(struct s_142964d80_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a2 == 0) {
        v1 = 0;
    } else {
        rax = ((uint64_t)(sub_1414739b0(a2)));
        if (__builtin_expect(!!(rax == 0), 1)) {
            return 0;
        }
        v1 = a2;
    }
    a1->f0x314_32 = v1;
    return 1;
}

int8_t sub_142964db0(struct s_142964db0_0 *a1)
{
    uint32_t v1, v6, v14, v17, v20, v24, v25, v27, v28, v30, v38, v39, v42, v45, v49, v50, v53, v56, v57,
        v60, v64, v65, v66, v67, v71, v75, v76, v80, v81, v88, v90, v93, v97, v98, v102, v104, v107, v116,
        v117, v118;
    uint64_t v2, v3, v7, v8, v13, v16, v19, v21, v22, v41, v46, v47, v51, v54, v55, v61, v69, v70, v72,
        v82, v84, v87, v89, v92, v94, v106, v110, v119;
    void *v4, *v5, *v15, *v31, *v32, *v33, *v34, *v35, *v40, *v43, *v52, *v58, *v79, *v112, *v113, *v115;
    struct s_142964db0_32 *v9;
    struct s_142964db0_33 *v10;
    uint16_t v11;
    struct s_142964db0_34 *v12;
    struct s_142964db0_35 *v18;
    struct s_142964db0_36 *v23;
    struct s_1430450e0_0 *v26;
    struct s_1430450e0_0 *v29;
    uint8_t v36, v44, v77, v85, v99, v100, v101, v103, v114;
    struct s_142964db0_37 *v37;
    struct s_142964db0_39 *v48;
    struct s_1430450e0_2 *v59;
    struct s_1430450e0_1 *v62;
    struct s_142964db0_38 *v63;
    struct s_142964db0_40 *v68;
    struct s_142964db0_42 *v73;
    struct s_142964db0_41 *v74;
    struct s_142964db0_45 *v78;
    struct s_142964db0_43 *v83;
    bool v86;
    struct s_142964db0_46 *v91;
    struct s_14546d520_0 *v95;
    struct s_142964db0_47 *v96;
    struct s_142964db0_48 *v105;
    int32_t v108;
    struct s_142964db0_49 *v109;
    int64_t v111;
    v256_t v120;
    uint8_t local_108[60];
    uint8_t local_cc[20];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = a1->f0x174_32;
    *(uint64_u *)&local_cc[4] = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 56;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            if (*(uint8_t *)(((char *)(v4)) + 405) == 1) goto continue_142964e0e;
            v5 = ((char *)(v4)) + 404;
            if ((uint8_t)(*(uint8_t *)v5 - 3) <= 1) {
                *(uint8_t *)v5 = 1;
            }
        continue_142964e0e:
            v3 = v3 + 56;
        } while (v2 != v3);
    }
    v6 = (uint32_t)sub_14522cfa0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_cc[4])), local_88, 6);
    *(uint32_u *)&local_b8[20] = v6;
    if (v6 != 0) {
        v7 = *(uint32_u *)&local_b8[20];
        *(ptr_u *)&local_cc[12] = ((char *)((void *)a1)) + 376;
        v8 = 0;
        do {
            v9 = ((struct class_1462e6510 *)(*(ptr_u *)(local_108 + (v8 << 3) + 128)));
            if (v9 == NULL) goto continue_b29;
            v10 = (struct s_142964db0_33 *)sub_14546d520(((struct s_1400016d0_33 *)(v9)));
            if (v10 == NULL) goto continue_b29;
            v11 = v10->f0x98_16;
            if (__builtin_expect(!!(v11 != 0), 1)) {
                sub_140dcf0a0(local_b8, v9, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_cc[4])));
                v12 = (struct s_142964db0_34 *)sub_14038fb50(v9->f0x9c_32);
                v13 = ((uint64_t)(sub_1408fe800(v12->f0x40_32, v12->f0x58_8)));
                v14 = *(uint32_u *)(v13 == 0 ? (uint64_t)local_b8 : v13);
                if (v14 == 0) goto continue_b29;
                v15 = (void *)v10->f0x90_64;
                v16 = 0;
                while (v14 != *(uint32_u *)(((char *)(v15)) + (v16 << 2))) {
                    v16 = v16 + 1;
                    if (v11 == v16) goto continue_b29;
                }
            }
            if ((uint8_t)sub_143045340(((struct s_143045340_0 *)(v10))) == 0) goto continue_b29;
            v17 = a1->f0x174_32;
            if (v17 != 0) {
                v18 = ((struct s_142964db0_35 *)(*(ptr_u *)&local_cc[12]));
                v19 = v17;
                do {
                    v20 = v18->f0x8_32;
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (v21 == 0x1ffff) {
                        v22 = 0;
                    } else {
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (v23 == NULL) {
                            v22 = 0;
                        } else {
                            v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                            v25 = v23->f0x30_32;
                            v22 = (((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v25) ^ v25)) != 0 ? 0 : v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64;
                        }
                    }
                    if (v22 != (uint64_t)v9 || v18->f0x4_8 != 0) goto continue_142964f81;
                    if (v18->f0x1d_8 == 1) goto continue_b29;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cc[4]));
                    *(uint32_u *)local_b8 = 0;
                    *(uint32_u *)local_cc = 0;
                    if ((uint8_t)sub_1430450e0(v26, v9, ((struct s_1400702e0_0 *)(v10)), local_b8, ((uint64_t)(local_cc)), 0xffffffff, 0) == 0) goto continue_b29;
                    v27 = *(uint32_u *)local_b8;
                    v28 = *(uint32_u *)local_cc;
                    if (v18->f0xc_32 != v27 || v18->f0x10_32 != v28) {
                        v18->f0x14_32 = v27;
                        v18->f0x18_32 = v28;
                    } else if (v18->f0x1c_8 != 1) goto continue_b29;
                    v18->f0x1c_8 = 0;
                    goto continue_b29;
                continue_142964f81:
                    v18 = ((struct s_142964db0_35 *)(((char *)((void *)v18)) + 56));
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
            if (v17 == a1->f0x170_32) goto continue_b29;
            v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cc[4]));
            *(uint32_u *)local_b8 = 0;
            *(uint32_u *)local_cc = 0;
            if ((uint8_t)sub_1430450e0(v29, v9, ((struct s_1400702e0_0 *)(v10)), local_b8, ((uint64_t)(local_cc)), 0xffffffff, 0) != 0) {
                v30 = a1->f0x174_32;
                a1->f0x174_32 = v30 + 1;
                v31 = *(ptr_u *)&local_cc[12];
                v32 = ((char *)(v31)) + (uint64_t)v30 * 56;
                v33 = ((char *)(v32)) + 8;
                *(uint32_u *)v33 = 0x1ffff;
                *(uint128_u *)(((char *)(v32)) + 12) = 0;
                v34 = ((char *)(v32)) + 28;
                *(uint16_u *)v34 = 4;
                *(uint64_u *)(((char *)(v32)) + 32) = 0;
                sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)(v32)) + 40)));
                v35 = ((char *)(v32)) + 52;
                *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfe;
                *(uint8_t *)(((char *)(v32)) + 4) = 0;
                v36 = v9->f0x30_8;
                v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
                v38 = (uint32_t)(((uint64_t)v9 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                *(uint32_u *)v33 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)(((char *)(v32)) + 20) = *(uint32_u *)local_b8;
                *(uint32_u *)(((char *)(v32)) + 24) = *(uint32_u *)local_cc;
                *(uint8_t *)v34 = 0;
                ((int32_t (*)(FD_ANYARGS))sub_142962f00)(v32, 0);
            }
        continue_b29:
            v8 = v8 + 1;
        } while (v8 != v7);
    }
    v39 = a1->f0x174_32;
    if (v39 == 0) {
        return (0 | *(uint32_u *)&local_b8[20]) != 0;
    }
    *(ptr_u *)&local_b8[24] = ((char *)((void *)a1)) + 376;
    v40 = ((char *)((void *)a1)) + 412;
    v41 = 0;
    v42 = v39;
    do {
        if (*(uint8_t *)(((char *)(v40)) - 7) != 2) goto continue_b66;
        v43 = ((char *)(v40)) - 8;
        if (*(uint8_t *)v43 != 1) goto continue_b66;
        *(uint32_u *)local_b8 = *(uint32_u *)(((char *)(v40)) - 4);
        *(uint32_u *)local_cc = *(uint32_u *)v40;
        v44 = *(uint8_t *)(((char *)(v40)) - 32);
        if (__builtin_expect(!!(v44 == 1), 0)) {
            v45 = *(uint32_u *)(((char *)(v40)) - 28);
            v46 = (uint64_t)v45 & 0x1ffff;
            if (v46 == 0x1ffff) {
                v47 = 0;
            } else {
                v48 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                if (v48 == NULL) {
                    v47 = 0;
                } else {
                    v49 = *(uint32_u *)(v48->f0x28_64 + (v46 << 2));
                    v50 = v48->f0x30_32;
                    v47 = (((v45 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v50) ^ v50)) != 0 ? 0 : v48->f0x8_32 * (uint32_t)v46 + v48->f0x0_64;
                }
            }
            v51 = sub_1419667b0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_cc[4])), v47, local_b8, local_cc, 1);
        } else {
            if (v44 != 0) goto L_b65;
            v52 = ((char *)(v40)) - 28;
            v53 = *(uint32_u *)v52;
            v54 = (uint64_t)v53 & 0x1ffff;
            if (v54 == 0x1ffff) goto L_b65;
            v55 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
            if (v55 == 0) goto L_b65;
            v56 = *(uint32_u *)(*(uint64_u *)(v55 + 40) + (v54 << 2));
            if (((v56 >> 17) & 0x3ff) != v53 >> 22) goto L_b65;
            v57 = *(uint32_u *)(v55 + 48);
            if ((v56 & v57) != v57) goto L_b65;
            v58 = *(ptr_u *)v55;
            if (v58 == NULL) goto L_b65;
            v59 = (struct s_1430450e0_2 *)sub_14546d520(((struct s_1400016d0_33 *)(((char *)(v58)) + (uint32_t)v54 * *(uint32_u *)(v55 + 8))));
            if (v59 == NULL) goto L_b65;
            v60 = *(uint32_u *)v52;
            v61 = (uint64_t)v60 & 0x1ffff;
            if (v61 == 0x1ffff) {
                v62 = NULL;
            } else {
                v63 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3))));
                if (v63 == NULL) {
                    v62 = NULL;
                } else {
                    v64 = *(uint32_u *)(v63->f0x28_64 + (v61 << 2));
                    v65 = v63->f0x30_32;
                    v62 = (struct s_1430450e0_1 *)((((v60 >> 22) ^ ((v64 >> 17) & 0x3ff)) | ((v64 & v65) ^ v65)) != 0 ? 0 : v63->f0x8_32 * (uint32_t)v61 + v63->f0x0_64);
                }
            }
            v51 = sub_1430450e0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_cc[4])), v62, v59, local_b8, ((uint64_t)(local_cc)), 0xffffffff, 0);
        }
        if ((uint8_t)v51 != 0) {
            v66 = *(uint32_u *)local_b8;
            v67 = *(uint32_u *)local_cc;
            if (*(uint32_u *)(((char *)(v40)) - 24) != v66 || *(uint32_u *)(((char *)(v40)) - 20) != v67) {
                *(uint32_u *)(((char *)(v40)) - 16) = v66;
                *(uint32_u *)(((char *)(v40)) - 12) = v67;
                *(uint8_t *)v43 = 0;
            } else if (*(uint8_t *)v43 == 1) {
                *(uint8_t *)v43 = 0;
            }
        }
    L_b65:
        v42 = a1->f0x174_32;
    continue_b66:
        v41 = v41 + 1;
        v40 = ((char *)(v40)) + 56;
    } while (v41 < v42);
    if (v42 == 0) {
        return (0 | *(uint32_u *)&local_b8[20]) != 0;
    }
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_cc[12] = 0;
    v68 = ((struct s_142964db0_40 *)(((char *)((void *)a1)) + 380));
    v69 = 0;
    v70 = 0;
    do {
        v71 = v68->f0x4_32;
        v72 = (uint64_t)v71 & 0x1ffff;
        if (v72 == 0x1ffff) {
            v73 = NULL;
        } else {
            v74 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
            if (v74 == NULL) {
                v73 = NULL;
            } else {
                v75 = v74->f0x30_32;
                v76 = *(uint32_u *)(v74->f0x28_64 + (v72 << 2));
                if ((((v71 >> 22) ^ ((v76 >> 17) & 0x3ff)) | ((v76 & v75) ^ v75)) == 0) {
                    v73 = (struct s_142964db0_42 *)((uint32_t)v72 * v74->f0x8_32 + v74->f0x0_64);
                } else {
                    v73 = NULL;
                }
            }
        }
        if (v73 != NULL || (v68->f0x30_8 & 1) != 0) {
            if (v68->f0x19_8 != 1) {
                v77 = v68->f0x0_8;
                if (v77 == 1) {
                    v78 = (struct s_142964db0_45 *)sub_1450a16e0(*(uint32_u *)(*(uint64_u *)&local_cc[4] + 156));
                    if (v78 != NULL) {
                        v79 = ((char *)((void *)v78)) + 200;
                        *(uint64_u *)&local_b8[40] = v69;
                        *(uint128_t *)local_b8 = 0;
                        *(uint32_u *)&local_b8[16] = 0;
                        sub_1427a9410(((struct s_140183fc0_32 *)(v79)), 0xf8bb65be, ((struct s_140003340_34 *)(local_b8)));
                        if (*(uint32_u *)local_b8 != 0) {
                            v68->f0x18_8 = 2;
                        }
                        sub_1427a9410(((struct s_140183fc0_32 *)(v79)), 0xac641c9a, ((struct s_140003340_34 *)(local_b8)));
                        v80 = *(uint32_u *)local_b8;
                        if (v80 != 0) {
                            v81 = *(uint32_u *)&local_b8[8];
                            v82 = sub_14537e320(v78->f0x154_32, ((void *)(v78->f0x158_64)));
                            if ((uint8_t)sub_143e49210((uint8_t)v82, v80, v81, 0xa9473ab4, 0x9b0f15aa) != 0) {
                                v68->f0x18_8 = 2;
                            }
                        }
                        v69 = *(uint64_u *)&local_b8[40];
                        if (v68->f0x19_8 == 1) goto L_b79;
                    }
                } else if (v77 == 0) {
                    if (__builtin_expect(!!(v73 == NULL), 1)) {
                        v68->f0x18_8 = 1;
                        goto continue_b105;
                    }
                    v83 = (struct s_142964db0_43 *)sub_140b07760(v73);
                    if (v83 != NULL) {
                        if ((uint8_t)sub_141ff0d30(((struct s_1400016d0_33 *)(v83->f0x10_64)), v83->f0x7f0_64) != 0) {
                            v84 = ((uint64_t)(sub_144de6230(v73->f0x9c_32)));
                            if (v84 == *(uint64_u *)&local_cc[4]) {
                                v68->f0x18_8 = 2;
                                goto continue_b105;
                            }
                        }
                    }
                }
                if (v68->f0x18_8 != 0) goto continue_b105;
                goto L_b97;
            }
        L_b79:
            if (v68->f0x18_8 != 3) goto continue_b105;
        L_b97:
            v85 = v68->f0x0_8;
            v86 = v85 == 0;
            if (((v85 != 0) | (v73 == NULL)) != 0) {
                v69 = (v69 & 0xffffffffffffff00) | ((uint8_t)v69 | v86);
            } else {
                v87 = sub_1401e85d0(((struct s_1400016d0_33 *)(v73)));
                if ((uint32_t)v87 <= 10) {
                    v69 = (v69 & 0xffffffffffffff00) | 1;
                    v88 = (uint32_t)v87 & 0x1f;
                    if (lshr32(1156, v88) & 1) {
                        v89 = (v87 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_cc[12] = v89;
                        *(uint64_u *)&local_b8[32] = v89;
                        goto continue_b105;
                    }
                    if (lshr32(513, v88) & 1) goto continue_b105;
                }
                *(uint64_u *)&local_cc[12] = (v87 & 0xffffffffffffff00) | 1;
                v69 = (v69 & 0xffffffffffffff00) | 1;
            }
        } else {
            v68->f0x18_16 = 1;
        }
    continue_b105:
        v90 = a1->f0x174_32;
        v70 = v70 + 1;
        v68 = ((struct s_142964db0_40 *)(((char *)((void *)v68)) + 56));
    } while (v70 < v90);
    if (v90 == 0) {
        return (0 | *(uint32_u *)&local_b8[20]) != 0;
    }
    v91 = ((struct s_14105c310_1 *)(*(ptr_u *)&local_b8[24]));
    v92 = 0;
    do {
        v93 = v91->f0x8_32;
        v94 = (uint64_t)v93 & 0x1ffff;
        if (v94 == 0x1ffff) {
            v95 = NULL;
        } else {
            v96 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v93 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v96 == NULL), 0)) {
                v95 = NULL;
            } else {
                v97 = v96->f0x30_32;
                v98 = *(uint32_u *)(v96->f0x28_64 + (v94 << 2));
                if ((((v93 >> 22) ^ ((v98 >> 17) & 0x3ff)) | ((v98 & v97) ^ v97)) == 0) {
                    v95 = (struct s_14546d520_0 *)((uint32_t)v94 * v96->f0x8_32 + v96->f0x0_64);
                } else {
                    v95 = NULL;
                }
            }
        }
        if (v91->f0x1d_8 == 1) goto continue_b140;
        v99 = v91->f0x4_8;
        if (__builtin_expect(!!(v99 == 1), 0)) {
            v100 = v91->f0x1c_8;
            if (((uint8_t)v69 & 1) != 0) {
                if (v100 != 3 && v100 != 0) goto continue_b140;
                v91->f0x1c_8 = 2;
                goto continue_b140;
            }
            if (v100 != 0) goto continue_b140;
        } else {
            if (v99 != 0) goto continue_b140;
            if ((*(uint8_t *)&local_b8[32] & 1) != 0) {
                if (v95 != NULL) {
                    if ((uint8_t)sub_141ff0c80(v95) != 0) goto L_b121;
                }
                v101 = v91->f0x1c_8;
                if (v101 == 3) {
                    v91->f0x1c_8 = 2;
                } else if (v101 == 0) {
                    v91->f0x1c_8 = 2;
                }
            }
        L_b121:
            if ((*(uint8_t *)&local_cc[12] & 1) != 0) {
                if (v95 != NULL) {
                    v102 = (uint32_t)sub_1401e85d0(v95);
                    if (v102 != 9 && v102 != 0) goto L_b128;
                }
                v103 = v91->f0x1c_8;
                if (v103 == 3) {
                    v91->f0x1c_8 = 2;
                } else if (v103 == 0) {
                    v91->f0x1c_8 = 2;
                }
            }
        L_b128:
            if (v91->f0x14_32 != 0 || v91->f0x18_32 != 0 || v91->f0x1c_8 != 0) goto continue_b140;
        }
        if ((uint8_t)sub_14105c310(a1, v91) != 0) {
            v91->f0x1c_8 = 3;
        }
    continue_b140:
        v104 = a1->f0x174_32;
        v92 = v92 + 1;
        v91 = ((struct s_14105c310_1 *)(((char *)((void *)v91)) + 56));
    } while (v92 < v104);
    if (v104 == 0) {
        return (0 | *(uint32_u *)&local_b8[20]) != 0;
    }
    v105 = ((struct s_1419e4ba0_1 *)(*(ptr_u *)&local_b8[24]));
    v106 = 0;
    v107 = v104;
    do {
        if (v105->f0x1d_8 == 1) goto continue_b148;
        if (v105->f0x1c_8 != 0) goto continue_b148;
        if (v105->f0x14_32 == 0) {
            v105->f0x1c_8 = 1;
        } else {
            sub_1419e4ba0(a1, v105, 0);
            v107 = a1->f0x174_32;
        }
    continue_b148:
        v106 = v106 + 1;
        v105 = ((struct s_1419e4ba0_1 *)(((char *)((void *)v105)) + 56));
    } while (v106 < v107);
    v108 = v107 - 1;
    if (v108 < 0) {
        return (v107 | *(uint32_u *)&local_b8[20]) != 0;
    }
    v109 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v108 * 56 + 416));
    v110 = 0x1ffff;
    v111 = (uint64_t)(uint32_t)v108 + 1;
    for (;;) {
        v112 = ((char *)((void *)v109)) - 11;
        if (*(uint8_t *)v112 == 1) goto continue_b164;
        v113 = ((char *)((void *)v109)) - 12;
        v114 = *(uint8_t *)v113;
        v110 = (v110 & 0xffffffffffffff00) | v114;
        if ((uint8_t)(v110 - 1) > 1) goto continue_b164;
        v115 = ((char *)((void *)v109)) - 40;
        sub_1419e4f60(a1->f0x8_64, ((struct s_1419e4ba0_1 *)(v115)), 0, 0);
        if (__builtin_expect(!!(v114 == 2 || *(uint8_t *)v112 == 2), 0)) {
            *(uint8_t *)v113 = 4;
            v116 = *(uint32_u *)(((char *)((void *)v109)) - 28);
            if (v116 != 0) {
                *(uint32_u *)(((char *)((void *)v109)) - 20) = v116;
                *(uint32_u *)(((char *)((void *)v109)) - 16) = *(uint32_u *)(((char *)((void *)v109)) - 24);
            }
            if (v109->f0x0_32 == 0) {
                sub_1419e4e00(((struct s_1419e4ba0_1 *)(v115)), ((struct s_141966870_0 *)(*(uint64_u *)&local_cc[4])));
            }
        } else {
            if (v109->f0x0_32 != 0) {
                sub_140c3c670(v109);
                sub_1451e8820(v109);
            }
            v117 = a1->f0x174_32;
            v118 = v117 - 1;
            if ((uint32_t)v111 != v117) {
                v119 = *(uint64_u *)&local_b8[24] + (uint64_t)v118 * 56;
                v120 = *(v256_u *)v119;
                *(v256_u *)(((char *)((void *)v109)) - 16) = *(v256_u *)(v119 + 24);
                *(v256_u *)v115 = v120;
            }
            a1->f0x174_32 = v118;
        }
    continue_b164:
        if (v111 > 1) {
            v109 = ((struct s_1401807d0_0 *)(((char *)((void *)v109)) - 56));
            v111 = v111 - 1;
        } else {
            break;
        }
    }
    return (a1->f0x174_32 | *(uint32_u *)&local_b8[20]) != 0;
}

int8_t sub_142965840(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)(a1 & 0xfffffffffffffff0);
        v3 = sub_14105c380(((struct s_1400016d0_33 *)(v2)), a2);
        if ((uint8_t)v3 == 0) {
            return sub_14105c3c0(((struct s_1400016d0_33 *)(v2)), a2, a3);
        }
        v1 = 1;
    }
    return v1;
}

int32_t sub_142965890(struct s_142965890_0 *a1, struct s_142965890_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v4, v6, v10, v11, v13, v16, v17, v18, v19, v25, v28, v29, v37, v40, v41;
    struct s_142965890_32 *v3;
    uint64_t v5, v7, v8, v12, v14, v24;
    struct s_142965890_34 *v9;
    struct s_142965890_33 *v15;
    uint8_t v20, v22, v23, v26, v35, v38, v42;
    void *v21, *v30, *v31, *v32, *v33, *v34;
    struct s_142965890_38 *v27;
    bool v36;
    struct s_142965890_37 *v39;
    struct s_1430450e0_2 *v43;
    uint8_t local_4a;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    local_49 = a3;
    v1 = a6;
    v2 = a1->f0x174_32;
    local_4a = a4;
    if (v2 != 0) {
        v3 = ((struct s_1419e4ba0_1 *)(((char *)((void *)a1)) + 376));
        if (__builtin_expect(!!((a8 & (v1 != 0)) == 0), 1)) {
            v4 = v1;
            v5 = v2;
            for (;;) {
                v6 = v3->f0x8_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    v8 = 0;
                } else {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v9 == NULL) {
                        v8 = 0;
                    } else {
                        v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                        v11 = v9->f0x30_32;
                        v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
                        v4 = v4;
                    }
                }
                if (v8 == (uint64_t)a2) break;
                if (v5 == 1) goto L_b18;
                v3 = ((struct s_1419e4ba0_1 *)(((char *)((void *)v3)) + 56));
                v5 = v5 - 1;
            }
        } else {
            v12 = v2;
            for (;;) {
                v13 = v3->f0x8_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 == 0x1ffff) {
                    v8 = 0;
                } else {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 == NULL) {
                        v8 = 0;
                    } else {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        v17 = v15->f0x30_32;
                        v8 = (((v13 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v17) ^ v17)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                    }
                }
                if (__builtin_expect(!!(v8 == (uint64_t)a2), 0)) {
                    v4 = v1;
                    break;
                }
                if (v3->f0xc_32 != v1) goto continue_142965964;
                v18 = v1;
                v19 = a7;
                v20 = local_4a;
                v21 = ((char *)((void *)v3)) + 8;
                v3->f0xc_32 = v18;
                goto L_b32;
            continue_142965964:
                if (v12 == 1) {
                    v4 = v1;
                    goto L_b18;
                }
                v3 = ((struct s_1419e4ba0_1 *)(((char *)((void *)v3)) + 56));
                v12 = v12 - 1;
            }
        }
        v20 = local_4a;
        v19 = a7;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v21 = ((char *)((void *)v3)) + 8;
            v3->f0xc_32 = v4;
        } else {
            v21 = ((char *)((void *)v3)) + 8;
        }
    L_b32:
        if (v19 != 0) {
            v3->f0x10_32 = v19;
        }
        v22 = local_49;
        v3->f0x1c_8 = v20;
        v23 = a8;
        v3->f0x1d_8 = v22;
        v24 = v3->f0x0_32;
        if (v23 == 0) goto L_b39;
        if (a2 == NULL) {
            v25 = 0x1ffff;
        } else {
            v26 = a2->f0x30_8;
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
            v28 = (uint32_t)(((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)v21 = v25;
        goto L_b39;
    }
    v4 = v1;
L_b18:
    if (__builtin_expect(!!(local_49 == 0 || v2 == a1->f0x170_32), 1)) {
        return 0;
    }
    sub_140c39690(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 104))), a1);
    v29 = a1->f0x174_32;
    a1->f0x174_32 = v29 + 1;
    v30 = ((char *)((void *)a1)) + (uint64_t)v29 * 56;
    v3 = ((struct s_1419e4ba0_1 *)(((char *)(v30)) + 376));
    v31 = ((char *)(v30)) + 384;
    *(uint32_u *)v31 = 0x1ffff;
    v32 = ((char *)(v30)) + 388;
    *(uint128_u *)v32 = 0;
    v33 = ((char *)(v30)) + 404;
    *(uint16_u *)v33 = 4;
    *(uint64_u *)(((char *)(v30)) + 408) = 0;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)(v30)) + 416)));
    v34 = ((char *)(v30)) + 428;
    v35 = *(uint8_t *)v34 & 0xfe;
    *(uint8_t *)v34 = v35;
    *(uint8_t *)(((char *)(v30)) + 380) = 0;
    v36 = a2 == NULL;
    if (__builtin_expect(!!(v36), 0)) {
        v37 = 0x1ffff;
    } else {
        v38 = a2->f0x30_8;
        v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
        v40 = (uint32_t)(((uint64_t)a2 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
        v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
    }
    v41 = a7;
    *(uint32_u *)v31 = v37;
    if (v4 != 0) {
        *(uint32_u *)v32 = v4;
    }
    if (v41 != 0) {
        *(uint32_u *)(((char *)(v30)) + 392) = v41;
    }
    v42 = local_4a;
    v20 = v42;
    *(uint8_t *)v33 = v42;
    *(uint8_t *)(((char *)(v30)) + 405) = 1;
    *(uint8_t *)v34 = v35 | v36;
    v24 = sub_142962f00(v3);
L_b39:
    if (a5 == 0) {
        return v24;
    }
    if (v20 == 4) {
        sub_1419e4f60(a1->f0x8_64, v3, 1, 1);
        return (uint64_t)(uint32_t)v24;
    }
    if (v20 != 3) {
        return v24;
    }
    if (a2 != NULL) {
        if (__builtin_expect(!!(v3->f0xc_32 == 0), 1)) {
            v43 = (struct s_1430450e0_2 *)sub_14546d520(((struct s_1400016d0_33 *)(a2)));
            if (v43 != NULL) {
                local_44 = 0;
                local_48 = 0;
                if ((uint8_t)sub_1430450e0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, v43, &local_44, ((uint64_t)(&local_48)), 0xffffffff, 0) != 0) {
                    v3->f0x10_32 = local_48;
                    v3->f0xc_32 = local_44;
                }
            }
        }
    }
    v3->f0x14_64 = v3->f0xc_64;
    v3->f0x1c_8 = 0;
    sub_1419e4ba0(a1, v3, 1);
    return (uint64_t)(uint32_t)v24;
}

void sub_142965ca0(struct s_142965ca0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_142965ca0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x174_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142965ca0_32 *)(((char *)((void *)a1)) + 376));
    v3 = v1;
    while (v2->f0x0_32 != a2) {
        if (v3 == 1) {
            return;
        }
        v2 = ((struct s_142965ca0_32 *)(((char *)((void *)v2)) + 56));
        v3 = v3 - 1;
    }
    v2->f0x1d_8 = 0;
    return;
}

void sub_142965cd0(struct s_142965cd0_0 *a1, struct s_142965cd0_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 792;
    sub_140c03a70(((struct s_142652dc0_0 *)(a1->f0x320_64)));
    sub_142962a80(((struct s_142962a80_0 *)(v1)), a2->f0x0_32, ((struct s_142962a80_2 *)(a2->f0x8_64))); return;
}
