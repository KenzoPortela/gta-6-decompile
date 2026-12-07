#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_14042acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/scene/scene_140661330.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_1407f31d0.h"
#include "americas/src/sub_story/game/physics/physics_14082c480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/script/script_140c97310.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_140da93b0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/system/system_141b7eaf0.h"
#include "americas/src/sub_story/game/camera/camera_142026c30.h"
#include "americas/src/sub_story/game/audio/audio_14205f850.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7090.h"
#include "americas/src/sub_story/game/scene/scene_14308ff30.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_1436fc4e0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_143996190.h"
#include "americas/src/sub_story/game/peds/peds_143c93dc0.h"
#include "americas/src/sub_story/game/peds/peds_143c94590.h"
#include "americas/src/sub_story/game/network/network_143ddd4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452eff50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/control/control_1457165b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145716610.h"

int32_t class_146517f10::vf28()
{
    struct s_140da58e0_32 *v1;
    uint32_t v2, v3, v8, v13, v14, v26, v27, v30, v34;
    struct s_140da58e0_33 *v4;
    struct s_140da58e0_34 *v5;
    struct s_140da58e0_35 *v6;
    struct s_140da58e0_36 *v7;
    uint64_t v9, v28, v32;
    struct s_140da58e0_37 *v10;
    struct s_140da58e0_38 *v11;
    struct s_140066b50_0 *v12;
    struct s_140da58e0_42 *v15;
    struct s_140da7b70_1 *v16;
    struct s_140da6c60_2 *v17;
    struct s_1452dfd90_0 *v18;
    struct s_1452dfd90_0 *v19;
    struct s_1452dfd90_0 *v20;
    uint8_t v21, v22;
    struct s_1452dfd90_0 *v23;
    struct s_140da58e0_43 *v24;
    struct s_140da58e0_44 *v25;
    struct s_140da58e0_40 *v29;
    uint128_t v31;
    struct s_140da58e0_39 *v33;
    uint32_t local_114;
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_140da5ff0(((struct class_1466e16d8 *)(((char *)((void *)this)) + 400)));
    v1 = (struct s_140da58e0_32 *)this->f0x10_64;
    if ((uint8_t)sub_140da6380(this->f0xd0_32, v1) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140da58e0_33 *)sub_144d9f7c0(v3);
    v5 = (struct s_140da58e0_34 *)sub_144da6540(v3);
    v6 = (struct s_140da58e0_35 *)sub_144fa1860(v3);
    if (v5 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x2b8_8 == 1 && *(uint8_t *)(v5->f0x10a8_64 + 3250) <= 63) {
        this->f0x2b8_8 = 0;
    }
    this->f0x34d_8 = this->f0x34c_8;
    sub_144ec8b40();
    v7 = (struct s_140da58e0_36 *)sub_144ec8b50();
    this->f0x34c_8 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v7->f0x20_64)), v7->f0x28_16, 0x1c46ad2);
    if ((v6->f0xe40_64 & 0x40000000024) == 0) {
        if ((uint8_t)sub_1401e84d0(v1, 0) == 0) goto L_b5;
    }
    v6->f0xe68_64 = v6->f0xe68_64 | 0x1001400000000;
    if (v4 != NULL) {
        v4->f0x171_8 = v4->f0x171_8 | 2;
    }
L_b5:
    v8 = v1->f0x9c_32;
    v9 = sub_144e6ea40(v8);
    v10 = (struct s_140da58e0_37 *)sub_144da6540(v8);
    if (__builtin_expect(!!(v10 != NULL && v9 != 0), 0)) {
        v11 = (struct s_140da58e0_38 *)v10->f0x10c8_64;
        if (v11 != NULL) {
            v12 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v9)));
            v13 = v11->f0x15b0_32;
            v14 = v11->f0x15b4_32;
            if (v13 != 0) {
                local_114 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v13) * 0.001f);
                sub_14017c310(v12, 0xf11c522f, &local_114, 0x8000);
            }
            if (v14 != 0) {
                local_114 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v14) * 0.001f);
                sub_14017c310(v12, 0x180b9df8, &local_114, 0x8000);
            }
            if ((uint8_t)sub_140066b50(v12, 0x13f33ec53) != 0) {
                v15 = (struct s_140da58e0_42 *)sub_144e63d10(v1->f0x9c_32);
                if (v15 != NULL) {
                    v15->f0x225_8 = v15->f0x225_8 | 1;
                }
            }
        }
    }
    v16 = (struct s_140da7b70_1 *)sub_1450718b0(v1, 1);
    sub_14020cc30(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
    this->f0x181_8 = 0;
    v17 = (struct s_140da6c60_2 *)sub_1450e1520(v1->f0x9c_32);
    sub_140da6540(this);
    sub_140da6470(this, __noarg, __noarg);
    sub_140da7530(this, v1);
    sub_140da6020(this);
    sub_140da6210(this, v1, v6, ((struct s_14002fc40_0 *)(v4)), ((uint64_t)(v16)));
    sub_140da7b70(this, v16);
    sub_140da6b40(this, v1, ((struct s_140d49330_33 *)(v6)), ((struct s_140da6b40_3 *)(v4)));
    sub_140da6d90(v1);
    sub_140da68a0(this, v1);
    sub_140da6c60(this->f0xd0_32, v1, v17);
    sub_140da82e0(((struct s_14002fc40_0 *)(v4)));
    sub_140da61b0(v1->f0x9c_32);
    sub_140da6050(this, v1->f0x9c_32);
    sub_140da6270(v1);
    sub_140da6760(v1);
    sub_140da6310(v1->f0x9c_32, ((struct s_14063a740_0 *)(v4)));
    sub_140da6960(v1);
    if (this->f0x1d0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v18 = (struct s_1452dfd90_0 *)this->f0x1d0_64;
        if (v18 != NULL) {
            sub_1452dfd90(v18, ((char *)((void *)this)) + 464);
        }
        this->f0x1d0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (this->f0x2c0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v19 = (struct s_1452dfd90_0 *)this->f0x2c0_64;
        if (v19 != NULL) {
            sub_1452dfd90(v19, ((char *)((void *)this)) + 704);
        }
        this->f0x2c0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (this->f0x2c8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v20 = (struct s_1452dfd90_0 *)this->f0x2c8_64;
        if (v20 != NULL) {
            sub_1452dfd90(v20, ((char *)((void *)this)) + 712);
        }
        this->f0x2c8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v21 = this->f0x557_8;
    v22 = v21;
    if ((v21 & 8) == 0) {
        if (__builtin_expect(!!(this->f0x2e0_64 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v23 = (struct s_1452dfd90_0 *)this->f0x2e0_64;
            if (v23 != NULL) {
                sub_1452dfd90(v23, ((char *)((void *)this)) + 736);
            }
            this->f0x2e0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v22 = this->f0x557_8;
        }
    }
    this->f0x554_8 = this->f0x554_8 & 0x7f;
    this->f0x557_8 = v22 & 0xfe;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) == 0x140000), 0)) {
        if ((uint8_t)sub_142026c30(v1) != 0) {
            v24 = (struct s_140da58e0_43 *)sub_144da6540(v1->f0x9c_32);
            if (v24 != NULL) {
                v25 = (struct s_140da58e0_44 *)v24->f0x1080_64;
                if (v25 != NULL) {
                    v25->f0x101_8 = v25->f0x101_8 | 0x20;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140da6000(this) == 0 && (this->f0xd0_32 & 0x1fc0000) != 0x600000), 0)) {
        sub_1414bc1b0(((struct s_140da6a30_33 *)(((char *)((void *)this)) + 1120)));
        sub_1414bc1b0(((struct s_140da6a30_33 *)(((char *)((void *)this)) + 944)));
    }
    if (__builtin_expect(!!((uint8_t)sub_140af4c40(v1, 0, 0) != 0), 0)) {
        v26 = this->f0xd0_32;
        if ((v26 & 0x1fc0000) != 0x40000) {
            sub_140da6160(this);
        } else {
            sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), v26, 1);
        }
    } else {
        sub_140da6160(this);
    }
    v27 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v27 > 1) {
        if (v27 > 30) goto L_b30;
        if (!(((uint32_t)0x40000028 >> (v27 & 0x1f)) & 1)) goto L_b30;
    }
    if (__builtin_expect(!!((uint8_t)sub_140da6670(v1) != 0), 0)) {
        v28 = (uint64_t)local_99 & 0xfffffffffffffff0;
        if (v28 != 0) {
            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = (uint32_t)(((uint64_t)v1 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
            *(uint32_u *)v28 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_1438c30d0;
        *(ptr_u *)&local_99[73] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        v31 = sub_140da62d0(v1);
        sub_140da73b0(v1, v31, ((struct s_14006be10_32 *)(local_a8)));
    } else if (sub_140b961d0(this->f0x1f0_32) != 0 && (int32_t)this->f0x1f4_32 >= 0) {
        v32 = (uint64_t)local_101 & 0xfffffffffffffff0;
        if (v32 != 0) {
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v34 = (uint32_t)(((uint64_t)v1 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            *(uint32_u *)v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        }
        *(ptr_u *)&local_101[65] = (void *)sub_1438c30d0;
        *(ptr_u *)&local_101[73] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_101[81] = (void *)sub_140004380;
        sub_140da9240(v1, ((char *)((void *)this)) + 496, ((struct s_14006be10_32 *)(local_110)));
    }
L_b30:
    if (__builtin_expect(!!((uint8_t)sub_140da63f0(v1->f0x9c_32) != 0), 0)) {
        sub_140d2ff80(v1, 1, 0, 8);
        v2 = 0;
    } else {
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_140da5ff0(struct s_140da5ff0_0 *a1)
{
    a1->f0x14_8 = 0;
    return;
}

int32_t sub_140da6000(struct s_140da6000_0 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return sub_140da60a0(a1);
    }
    return 0;
}

void sub_140da6020(struct class_146517f10 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        sub_140da6a30(a1); return;
    }
    if (a1->f0x394_32 != 24) {
        sub_140da6a30(a1); return;
    }
    return;
}

void sub_140da6050(struct class_146517f10 *a1, uint32_t a2)
{
    struct s_140da6050_32 *v1;
    struct s_14014da20_0 *v2;
    struct s_1438c3540_1 *v3;

    v1 = (struct s_140da6050_32 *)sub_144da6540(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            v3 = (struct s_1438c3540_1 *)sub_14501bb00(v2, 0, 0);
            if (v3 != NULL) {
                sub_1438c3540(a1, v3); return;
            }
        }
    }
    return;
}

int32_t sub_140da60a0(struct s_140da60a0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_140da60a0_32 *v2;
    uint64_t v3;
    struct s_140da60a0_33 *v5;
    struct s_140da60a0_34 *v6;

    if (a1->f0x510_8 != 0) {
        return 0;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 18 && ((uint32_t)0x40240 >> (v1 & 0x1f)) & 1) {
        return 0;
    }
    v2 = (struct s_140da60a0_32 *)a1->f0x10_64;
    v3 = ((uint64_t)(sub_1406becf0()));
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (((v1 != 5) | (v3 == 0)) == 0) {
            v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_144e58980(v2->f0x9c_32) == 0);
        } else {
            v4 = 0;
        }
    } else {
        v4 = (rsi & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_140da60a0_33 *)sub_1450bd950(v2->f0x9c_32);
    if (v5 == NULL) {
        if ((uint8_t)sub_14522d010(v2) == 0) {
            return v4;
        }
    } else {
        v6 = (struct s_140da60a0_34 *)v5->f0x2148_64;
        if ((uint8_t)sub_14522d010(v2) == 0 && (v6 == NULL || (v6->f0x35c14_8 & 1) == 0)) {
            return v4;
        }
    }
    return 0;
}

void sub_140da6160(struct class_146517f10 *a1)
{
    struct s_140da6160_33 *v1;
    struct s_1416e7bc0_0 *v2;

    if (__builtin_expect(!!(a1->f0x34f_8 == 1), 0)) {
        v1 = (struct s_140da6160_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_1416e7bc0_0 *)v1->f0x10a8_64;
            if (v2 != NULL) {
                sub_1416e7bc0(v2);
            }
        }
    }
    a1->f0x34f_8 = 0;
    return;
}

void sub_140da61b0(uint32_t a1)
{
    struct s_140da61b0_32 *v1;

    v1 = (struct s_140da61b0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    if (sub_144e58980(a1) == 0 && (v1->f0x170_8 & 0x40) == 0) {
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) != 0) {
            sub_14205f850(a1); return;
        }
    }
    return;
}

void sub_140da6210(struct class_146517f10 *a1, struct s_1438c3d80_1 *a2, void *a3, struct s_1438c3dd0_3 *a4, uint64_t a5)
{
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1438c3d80)(a1, a2, 0);
        sub_1438c3dd0(a1, a2, ((uint64_t)(a3)), a4, a5); return;
    }
    return;
}

void sub_140da6270(struct s_140da6270_0 *a1)
{
    struct s_140da6270_32 *v1;
    struct s_140da6270_33 *v2;

    v1 = (struct s_140da6270_32 *)sub_1409ebe80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140da6270_33 *)sub_144eb3780(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x16_8 & 1) != 0) {
            sub_140da93b0(a1, v1, 0); return;
        }
    }
    v1 = (struct s_140da6270_32 *)sub_144fc0880(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140da93b0(a1, v1, 0); return;
    }
    return;
}

float sub_140da62d0(struct s_140da62d0_0 *a1)
{
    struct s_140da62d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140da62d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && v1->f0x70_32 != 0), 0)) {
            return 17.25f;
        }
    }
    return 15.0f;
}

void sub_140da6310(uint32_t a1, struct s_140da6310_1 *a2)
{
    struct s_140da6310_32 *v1;
    struct s_140da6310_34 *v2;
    struct s_140da6310_33 *v3;
    struct s_140da6310_35 *v4;
    struct s_140da6310_36 *v5;

    v1 = (struct s_140da6310_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_140da6310_33 *)v1->f0x10c0_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_140da6310_34 *)v3->f0x10_64;
        }
    }
    v4 = (struct s_140da6310_35 *)sub_145069eb0(a1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = (struct s_140da6310_36 *)sub_14073f770(((struct s_140001140_16 *)(v2->f0x18_64)));
    if (v5 != NULL && v5->f0x7c_8 == 1 && v4->f0xd7_8 == 0) {
        a2->f0x16c_32 = a2->f0x16c_32 | 0x10500;
    }
    return;
}

int8_t sub_140da6380(uint32_t a1, struct s_140da6380_1 *a2)
{
    struct s_140da6380_32 *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_140da6380_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if ((((uint8_t)v2 & 0x20) == 0 || v1->f0x898_64 == 0) && (!((v2 >> 11) & 1) || v1->f0x8e8_64 == 0)) {
        return 0;
    }
    v3 = sub_141591000(a2);
    if ((uint8_t)v3 == 0) {
        v4 = (int32_t)(a1 << 7) >> 25;
        return (v4 != 9) & (v4 != 6);
    }
    return 0;
}

int32_t sub_140da63f0(uint32_t a1)
{
    struct s_140da63f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140da63f0_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144fc6390(v1) == 0) {
            if ((uint8_t)sub_144dd11b0(a1) == 0) {
                return 0;
            }
        }
        if ((v1->f0x234_8 & 0x10) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_144e63d10(a1) + 564) & 0x20) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144eda820(a1)));
    if (v2 == 0 || ((*(uint8_t *)(v2 + 21) & 0x40) == 0 && (*(uint8_t *)(v2 + 18) & 4) == 0)) {
        return sub_140d302f0(a1);
    }
    return 0;
}

void sub_140da6470(struct class_146517f10 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140da6470_32 *v1;
    struct s_1438c4680_1 *v2;

    v1 = (struct s_140da6470_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140da64f0(v1->f0x9c_32) != 0), 0)) {
        sub_1438c4100(a1, a2, a3); return;
    }
    v2 = (struct s_1438c4680_1 *)sub_140da6ec0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1438c4680(a1, v2); return;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x600_32 > -1), 0)) {
        sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 1536, 333); return;
    }
    return;
}

int8_t sub_140da64f0(uint32_t a1)
{
    struct s_140da64f0_32 *v1;
    struct s_140da64f0_34 *v2;

    v1 = (struct s_140da64f0_32 *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(v1->f0x17b8_64))) != 0), 0)) {
            return 0;
        }
    }
    v2 = ((struct s_1400b3140_34 *)(*(ptr_u *)(((char *)(sub_144da6540(a1))) + 4264)));
    return v2->f0xcb2_8 >> 7;
}

void sub_140da6540(struct class_146517f10 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1402191e0_0 *v2;
    uint8_t local_19;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v1))));
    v3 = ((uint64_t)(sub_140da65d0(a1)));
    v4 = sub_144fa1860(*(uint32_u *)v1);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if ((*(uint8_t *)(v4 + 3654) & 1) != 0 || (*(uint8_t *)(v4 + 3657) & 4) != 0) {
            local_19 = 1;
            sub_140264ac0(v2, 0x558c1002, &local_19, 0x8000);
            return;
        }
    }
    sub_1402191e0(v2, 0x558c1002); return;
}

void *sub_140da65d0(struct class_146517f10 *a1)
{
    uint32_t v1;
    struct s_140da65d0_33 *v2;
    struct s_140da7010_0 *v3;
    uint64_t local_18;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140da65d0_33 *)sub_144eda700(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (*(uint64_u *)&g_14ab769a0 != 0) {
            return NULL;
        }
    } else if ((uint8_t)sub_140da6660(v2->f0x10888_32) != 0 || *(uint64_u *)&g_14ab769a0 != 0) {
        return NULL;
    }
    v3 = (struct s_140da7010_0 *)sub_144eda820(v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return NULL;
    }
    local_18 = 0;
    sub_140da7010(v3, &local_18, a1->f0x318_64, a1->f0x320_32);
    return (void *)local_18;
}

int8_t sub_140da6660(uint32_t a1)
{
    return a1 == 0x13930d00;
}

int32_t sub_140da6670(struct s_140da6670_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_140079270_0 *v2;
    uint8_t v3;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72540(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint8_t)sub_140da6720(a1, 0x389bde07);
    if (v3 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140a39500(a1->f0x9c_32) != 0), 0)) {
            return 0;
        }
    }
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v5 = sub_144eea730(v2, 1, 0);
    v6 = *(uint32_u *)&g_147c18b48;
    if (v6 == 0) {
        return v4;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14abbef40 - v6 > (v3 == 0 ? ((uint8_t)v5 != 0 ? (uint32_t)100 : 250) : 25));
}

int32_t sub_140da6720(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_140066b50_0 *v1, *v2;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140066b50_0 *)sub_140066b50(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_140da6760(struct s_140da6760_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    struct s_140da6760_32 *v2;
    void *v3;
    uint64_t v4, v10;
    struct s_140da6760_35 *v5;
    struct s_140da6760_33 *v7;
    struct s_140da6760_34 *v11, *v13;
    int32_t v12;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140da6760_32 *)sub_144da10f0(v1);
    v3 = (void *)sub_144dd30b0(v1);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v3, 44)(v3))), 0xe7f7816e)));
        if (__builtin_expect(!!(v4 != 0), 0)) {
            if (*(uint8_t *)(v4 + 301) == 1) {
                if (*(uint8_t *)(v4 + 302) != 1) {
                    return;
                }
                v5 = (struct s_140da6760_35 *)sub_14130ca10();
                if (v5 == NULL) {
                    return;
                }
                ((struct class_1463c0d40 *)((struct class_1463c0d40 *)v5))->ctor();
                goto L_b14;
            }
        }
    }
    v6 = *(uint32_u *)&g_146cad540;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)a1) {
        return;
    }
    v11 = (struct s_140da6760_34 *)v2->f0x658_64;
    v12 = v11->f0x10_32;
    if (v12 >= 0 && *(uint64_u *)(((char *)((void *)v11)) + ((int64_t)v12 << 3) + 32) != 0) {
        return;
    }
    v5 = (struct s_140da6760_35 *)sub_14130ca10();
    if (v5 != NULL) {
        ((struct class_1463c0d40 *)((struct class_1463c0d40 *)v5))->ctor();
    }
L_b14:
    v5->f0xc5_8 = v5->f0xc5_8 | 8;
    v13 = (struct s_140da6760_34 *)v2->f0x658_64;
    VCALL(v13, 8)(v13, v5, 1);
    VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600); return;
}

void sub_140da68a0(struct class_146517f10 *a1, struct s_140da68a0_1 *a2)
{
    struct s_140da68a0_33 *v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint64_t local_20;

    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 4) != 0), 0)) {
        v1 = (struct s_140da68a0_33 *)sub_1450718b0(a2, 1);
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2ba8_16, v1->f0x2baa_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            v1 = (struct s_140da68a0_33 *)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v3 = a1->f0x557_8;
                goto L_b7;
            }
        }
        v4 = a1->f0x557_8;
        if ((v4 & 2) == 0) {
            return;
        }
        v3 = v4;
    L_b7:
        a1->f0x35c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x557_8 = v3 | 2;
    } else {
        a1->f0x557_8 = a1->f0x557_8 & 0xfd;
    }
    return;
}

void sub_140da6960(struct s_140da6960_0 *a1)
{
    uint32_t v1, v4;
    struct s_140da6960_32 *v2;
    struct s_140da6960_33 *v3;
    uint64_t local_20;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140da6960_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xe40_64 & 0x40000000018) == 0) {
        if ((v2->f0xe49_8 & 8) == 0) {
            if ((uint8_t)sub_1404f5760(v1) == 0) {
                return;
            }
        }
    }
    v3 = (struct s_140da6960_33 *)sub_1450718b0(a1, 1);
    if (v3 != NULL) {
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_20, v3->f0x2b18_16, v3->f0x2b1a_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v4) != 0) {
            sub_14384e8e0(a1->f0x9c_32, 1); return;
        }
    }
    return;
}

void sub_140da6a30(struct class_146517f10 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_140da6a30_33 *v3;
    struct s_140da6a30_34 *v4;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = ((char *)((void *)a1)) + 944;
    sub_1414bc1b0(((struct s_140da6a30_33 *)(v1)));
    if ((*(uint8_t *)&g_14a94add0 & 1) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x7f7b4b54)));
    if (sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    if (v2 == 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x600000), 0)) {
            *(uint8_t *)&g_14a94add0 = *(uint8_t *)&g_14a94add0 & 0xfd;
        }
    } else {
        v3 = (struct s_140da6a30_33 *)sub_1436fc4e0(((void *)(v2)));
        if ((uint8_t)sub_140bc10f0(v3->f0x0_32, v3->f0x54_16) != 0) {
            v4 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            if ((uint8_t)sub_14014c9a0(v4->f0xe94_32, ((void *)(v4->f0xe98_64)), 0x7f7b4b54) != 0) {
                ((struct s_14120d200_0 * (*)(FD_ANYARGS))sub_14120d200)(v1, v3, 0x7f7b4b54);
                *(ptr_u *)local_38 = &local_40;
                local_40 = (uint64_t)v3;
                *(ptr_u *)&local_38[8] = (void *)sub_1438c4010;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return;
}

void sub_140da6b40(struct class_146517f10 *a1, struct s_140da6b40_1 *a2, struct s_140da6b40_2 *a3, struct s_140da6b40_3 *a4)
{
    struct s_140da6b40_32 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[264];

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 || (a3->f0xe46_8 & 1) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a4)) + 8080))) == 0) {
        return;
    }
    v1 = (struct s_140da6b40_32 *)sub_144dd0bd0(a4->f0x1fb8_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_148))->ctor_2();
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), v1);
    sub_14352e400(a2->f0x9c_32);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_158 = v2;
    sub_1438c3ca0(a1, &local_158, &local_168);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_148[252] = 0;
    v3 = *(uint64_u *)&local_148[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_148[248] = 0;
    *(uint64_u *)&local_148[256] = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_148[232]);
    }
    return;
}

void sub_140da6c60(uint32_t a1, struct s_140da6c60_1 *a2, struct s_140da6c60_2 *a3)
{
    uint32_t v1, v5, v7, v8;
    struct s_140da6c60_32 *v2;
    struct s_140da6c60_33 *v3;
    struct s_140da6c60_34 *v4;
    uint64_t v6;
    struct s_140da6c60_36 *v9;
    struct s_140da6c60_35 *v10;
    struct s_140da6c60_38 *v11;
    struct s_140da6c60_39 *v12;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140da6c60_32 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_140da6c60_33 *)v2->f0x10b8_64;
    v4 = (struct s_140da6c60_34 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v4->f0x658_64)), 20) == 0), 1)) {
        v5 = a1 << 7;
        v6 = sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 20);
        if (v5 >= 0x2000000 && v6 == 0) {
            v7 = (int32_t)v5 >> 25;
            if (v7 != 3 && v7 != 5) {
                v8 = v3->f0x10_32;
                v3->f0x10_32 = v8 & 0xfffffffd;
                if (a3 == NULL) {
                    v9 = NULL;
                } else {
                    v10 = (struct s_140da6c60_35 *)a3->f0x88_64;
                    if (__builtin_expect(!!(v10 != NULL), 0)) {
                        v11 = (struct s_140da6c60_38 *)v10->f0x20_64;
                        if (v11 == NULL) {
                            v9 = NULL;
                        } else {
                            v9 = (struct s_140da6c60_36 *)v11->f0x28_64;
                        }
                    } else {
                        v9 = NULL;
                    }
                }
                if (v7 != 1 || (v9 != NULL && *(int8_t *)(v9->f0x10_64 + 849) <= -1)) {
                    v3->f0x10_32 = v8 & 0xfffffff9;
                }
            }
        }
    }
    if ((v3->f0x10_8 & 4) != 0) {
        v12 = (struct s_140da6c60_39 *)sub_140a33620(a2, 1);
        if (v12 != NULL) {
            sub_141b7eaf0(((struct class_1465b4a10 *)(((char *)((void *)v12)) + 704)), v12->f0x2b3c_16, v12->f0x2b3e_8, 0); return;
        }
    }
    return;
}

void sub_140da6d90(struct s_140da6d90_0 *a1)
{
    uint32_t v1;
    struct s_140da6d90_32 *v2;
    struct s_140da6d90_33 *v3;
    struct s_140da6d90_34 *v4;
    uint128_t v5, v6, v7;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return;
    }
    v2 = (struct s_140da6d90_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140da6d90_33 *)v2->f0x10e8_64;
    if (v3 == NULL || v3->f0x28_8 != 1) {
        return;
    }
    v4 = (struct s_140da6d90_34 *)sub_14501bb00(v3, 0, 0);
    if (v4 != NULL) {
        if ((uint8_t)sub_144ed25d0(v4->f0x9c_32) != 0) goto L_b7;
    }
    v4 = (struct s_140da6d90_34 *)sub_1438c39c0();
    if (v4 == NULL) {
        return;
    }
L_b7:
    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v5 = v_fsub32x4(local_58, local_48);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x4010000040100000, 0x4010000040100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(ptr_u *)local_38 = &local_80;
        local_80 = (uint64_t)v4;
        *(ptr_u *)&local_38[8] = (void *)sub_1438c39e0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void *sub_140da6ec0(struct s_140da6ec0_0 *a1)
{
    struct s_14096c770_1 *v1;
    uint64_t v2;
    float v3, v11;
    uint128_t v4, v5, v6;
    struct s_140da6ec0_32 *v7;
    struct s_140da6ec0_33 *v8;
    uint8_t v9;
    uint32_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_14096c770_1 *)sub_144fc64d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144ed5a70(v1, 9);
    if ((uint32_t)v2 == -1) {
        return NULL;
    }
    sub_14096c770(local_78, v1, (uint32_t)v2, 0, 0);
    v3 = *(float_u *)&g_14abbe104;
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v4 = v_fsub32x4(local_88, *(uint128_u *)&local_78[48]);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v3 * v3) {
        return NULL;
    }
    v7 = (struct s_140da6ec0_32 *)sub_14096f9f0(v1, (uint32_t)v2);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return NULL;
    }
    v8 = (struct s_140da6ec0_33 *)v7->f0x8_64;
    v9 = v8->f0x18_8;
    if ((v9 & 1) != 0) {
        return (void *)v1;
    }
    v10 = v7->f0x58_32;
    if ((v10 & 0x40000) != 0) {
        return (void *)v1;
    }
    if ((v9 & 2) != 0 && (v9 & 4) == 0 && (v10 & 0x400000) == 0) {
        return NULL;
    }
    v11 = v8->f0x8_f32;
    if (0.0f > v11) {
        return NULL;
    }
    if (0.01f > f32_min_x86(1.0f, v11)) {
        return NULL;
    }
    return (void *)v1;
}

void sub_140da7010(struct s_140da7010_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    int32_t v1;
    uint128_t v2, v3, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_140da7010_32 *v4;
    uint64_t v5, v33, v36, v37;
    float v6, v8, v19, v20, v21, v30, v31;
    uint32_t v7, v9, v10, v11, v32, v34, v35;
    void *v12, *v13;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_f8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_f8, &local_108);
    sub_1451fccf0(&local_118);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb8820)));
    v1 = a1->f0xf8_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = local_108;
        v3 = local_118;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = 0;
        v6 = 0.0f;
        v7 = 0xffffffff;
        v8 = 0.0f;
        do {
            v9 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 208);
            if (v9 == 0x1ffff) goto continue_b7;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v4->f0x30_32) != 0) goto continue_b7;
            if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b7;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) goto continue_b7;
            v13 = ((char *)(v12)) + v10 * v4->f0x8_32;
            v14 = *(uint128_t *)(((char *)(v13)) + 112);
            local_150 = (uint64_t)v13;
            local_148 = v14;
            sub_144dc3790(&local_148, &local_128);
            v15 = local_128;
            v16 = v_fsub32x4(v15, v2);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = f32_fma(-1.25f, f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)), 0.05263158f, -0.05263158f), 0.0f), 1.0f), 1.25f);
            sub_144f2b0e0(&local_138);
            v22 = v_fsub32x4(v15, local_138);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = f32_fma(v21, v21, f32_min_x86(f32_max_x86(as_f32((uint32_t)v29), 0.0f), 1.0f));
            v7 = v30 > v6 ? (uint32_t)v5 : v7;
            if (local_150 == a3) {
                v8 = v30;
            }
            v6 = f32_max_x86(v30, v6);
        continue_b7:
            v5 = v5 + 1;
        } while (v5 < (uint64_t)v1);
        v31 = v8 * 1.25f;
        if (v7 != -1) {
            v32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 2) + 208);
            if (v32 == 0x1ffff) {
                v33 = 0;
                *(uint64_u *)a2 = v33;
            } else {
                v34 = v32 & 0x1ffff;
                v35 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v34 << 2));
                if ((~v35 & v4->f0x30_32) != 0) {
                    v36 = 0;
                } else if ((v35 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                    v36 = 0;
                } else {
                    v36 = v34 * v4->f0x8_32 + v4->f0x0_64;
                }
                *(uint64_u *)a2 = v36;
            }
        }
    } else {
        v31 = 0.0f;
        v6 = 0.0f;
    }
    if (__builtin_expect(!!(a3 != 0 && (v37 = *(uint64_u *)a2, ((v37 == a3) | (v37 == 0)) == 0)), 1)) {
        if ((uint32_t)sub_144dc06c0(a4) <= 2499 && v31 > v6) {
            *(uint64_u *)a2 = a3;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb8820))); return;
}

void sub_140da73b0(void *a1, float a2, struct s_140da73b0_2 *a3)
{
    uint32_t v1, v2, v5, v7, v10;
    uint64_t v3, v12, v13, v14;
    void *v4, *v6, *v8, *v11;
    struct s_140da73b0_32 *v9;

    *(uint32_u *)&g_147c18b48 = *(uint32_u *)&g_14abbef40;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c18b60)));
    v1 = *(uint32_u *)&g_1498f6ae4;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_1498f6ae0), 0)) {
        v2 = v1 >> 1;
        sub_142bf7090((v1 > 1 ? v2 : 1) + v1, v2);
        v3 = *(uint32_u *)&g_1498f6ae4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_1498f6af0;
    v5 = v3 + 1;
    *(uint32_u *)&g_1498f6ae4 = v5;
    v6 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 288;
    if (v4 != NULL) {
        *(uint64_u *)(((char *)(v6)) + 96) = 0;
        *(uint128_u *)(((char *)(v6)) + 80) = 0;
        *(uint32_u *)(((char *)(v6)) + 104) = 0x1ffff;
        sub_140c8c270(((struct class_1461bf888 *)(((char *)(v6)) + 112)));
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v7 = 0x1ffff;
        v8 = (void *)(uint64_t)v5;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (void *)v9->f0x28_64;
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    *(uint32_u *)(((char *)(v6)) + 104) = v7;
    *(float_u *)(((char *)(v6)) + 272) = a2;
    if (v6 != a3) {
        v11 = ((char *)(v6)) + 96;
        v12 = *(uint64_u *)v11;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            ((fn_t)v12)(v6, v8);
        }
        v13 = a3->f0x58_64;
        if (v13 != 0) {
            ((fn_t)v13)(v6, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v6)) + 80) = a3->f0x50_64;
        *(uint64_u *)(((char *)(v6)) + 88) = v13;
        *(uint64_u *)v11 = a3->f0x60_64;
    }
    *(uint32_u *)(((char *)(v6)) + 276) = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c18b60)));
    v14 = a3->f0x60_64;
    if (v14 == 0) {
        return;
    }
    ((fn_t)v14)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
}

void sub_140da7530(struct class_146517f10 *a1, struct s_140da7530_1 *a2)
{
    uint32_t v1, v3, v15, v24, v30, v33, v45, v51, v55;
    struct s_140da7530_32 *v2;
    struct s_140da7530_33 *v4;
    struct s_140da7530_34 *v5;
    void *v6, *v13, *v18, *v29, *v49;
    uint64_t v7, v8, v14, v17, v26, v28, v50, v56;
    uint8_t v9, v11, v12, v19, v20, v25, v54, v57;
    bool v10;
    struct s_140da7530_37 *v16;
    struct s_140da7530_40 *v21;
    struct s_140da7530_41 *v22;
    struct s_140da7530_42 *v23;
    struct s_140da7530_43 *v27;
    uint128_t v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v48, v58;
    struct s_144e2d5a0_0 *v32;
    struct s_140da7530_44 *v44;
    float v47;
    struct s_140da7530_38 *v52;
    struct s_140da7530_39 *v53;
    uint8_t local_d1;
    uint8_t local_d0[8];
    uint8_t local_c8[32];
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140da7530_32 *)sub_144da6540(v1);
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 == 6) {
        return;
    }
    if (v3 == 9) {
        return;
    }
    v4 = (struct s_140da7530_33 *)sub_144fa1860(v1);
    v5 = (struct s_140da7530_34 *)sub_144da6540(v1);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (void *)v5->f0x1080_64;
    }
    v7 = sub_14527f5c0(a2, 0, 1, 1);
    v8 = sub_1407f31d0(a2);
    v9 = a1->f0x180_8;
    v10 = v9 == (uint8_t)v7;
    if ((v10 | (uint8_t)v8) != 0) {
        v11 = 0;
        v12 = 0;
    } else if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        v11 = 0;
        v12 = 0;
    } else {
        if ((uint8_t)v7 == 0 || v9 != 0) {
            v11 = 1;
            v12 = 0;
        } else {
            v13 = ((char *)(v6)) + 16;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xef;
            v11 = 0;
            v12 = 1;
        }
        a1->f0x181_8 = 1;
    }
    if (!v10) {
        *(uint8_t *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 958) = 0;
    }
    a1->f0x180_8 = v7;
    v14 = sub_14076ce20(v2->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x1333_8, 1);
    if (__builtin_expect(!!((v11 | v12) != 1), 0)) {
        return;
    }
    v15 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v15) + 564) & 0x40) != 0) {
        return;
    }
    v16 = (struct s_140da7530_37 *)sub_144d9f7c0(v15);
    v17 = sub_144f47530(v15);
    if ((v12 | ((*(uint8_t *)(((char *)(v6)) + 257) & 2) >> 1)) == 0) {
        v18 = (void *)sub_144f3a1d0(v15);
        *(ptr_u *)local_d0 = v16;
        local_d1 = v17;
        if (v18 == NULL) {
            v19 = 0;
            v20 = 0;
        } else {
            v21 = (struct s_140da7530_40 *)sub_144f3a100(v18, 0, 0);
            if (v21 == NULL) {
                v19 = 0;
                v20 = 0;
            } else {
                v22 = (struct s_140da7530_41 *)v21->f0x10_64;
                v23 = (struct s_140da7530_42 *)v21->f0x28_64;
                if (v23 == NULL) {
                    v19 = 0;
                } else {
                    v19 = ((v23->f0x4_32 - 5) & 0xfffffffb) == 0;
                }
                if (v22 == NULL) {
                    v20 = 0;
                } else if (v22->f0x4_32 != 9) {
                    v20 = 0;
                } else {
                    v24 = v23->f0x4_32;
                    if (v24 == 5 || v24 == 9) {
                        v20 = 0;
                    } else {
                        v20 = (uint8_t)sub_1450aae20(v21->f0xc4_32);
                    }
                }
            }
        }
        v25 = (v4->f0xe48_32 >> 11) & 1;
        v26 = sub_140b2f3a0(a2->f0x9c_32);
        v27 = ((struct s_140da7530_43 *)(*(ptr_u *)local_d0));
        v28 = sub_144f14c70(v27->f0x14_32, 4);
        if (__builtin_expect(!!((local_d1 | (uint8_t)v28 | ((uint8_t)v26 | v25)) != 0), 0)) {
            return;
        }
        if ((((uint8_t)v14 | (v19 | v20 | (v4->f0xe40_8 >> 5))) & 1) == 0) {
            v29 = ((char *)((void *)v27)) + 5440;
            local_78 = *(uint128_t *)v29;
            v30 = v27->f0x1550_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v30, 1,   &v31);
            v32 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v27);
            sub_141083180(v27->f0x8_64, ((struct s_140008a30_3 *)(local_c8)), v32, v31);
            v33 = v27->f0x1550_32;
            v34 = *(uint32_u *)&local_c8[4];
            local_88 = *(uint128_t *)v29;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v33, 1,   &v35);
            sub_141083180(v27->f0x8_64, ((struct s_140008a30_3 *)(local_c8)), v32, v35);
            v36 = *(uint32_u *)local_c8;
            v37 = v_shuffle32x4(v_shuffle32x4(v36, v34, 0, 4, -1, -1), v36, 0, 1, 5, 4);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (as_f32((uint32_t)v40) > 0.01f) {
                v41 = rsqrtps(v40);
                v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                v43 = atan2f(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v42, v42, 1, 1, 7, 7));
                v44 = (struct s_140da7530_44 *)sub_144ecfea0(v27);
                local_98 = *(uint128_t *)v44;
                v45 = v44->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v45, 1,   &v46);
                v47 = as_f32((uint32_t)v46) + as_f32((uint32_t)v43);
                *(uint128_t *)local_c8 = 0;
                *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
                *(uint8_t *)&local_c8[24] = 2;
                v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47 + 3.1415927f), insert128(v46, as_u32(v47), 0, 32), insert128(v46, as_u32(v47 + 6.2831855f), 0, 32)), insert128(v46, as_u32(v47 + -6.2831855f), 0, 32));
                sub_144e2d0f0(local_c8, v48);
                sub_1452216f0(((struct class_14653d9f0 *)(*(uint64_u *)local_d0)), ((struct s_140030e90_1 *)(local_c8)));
                *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
                v27 = ((struct s_140da7530_43 *)(*(ptr_u *)local_d0));
                *(uint128_t *)local_c8 = 0;
                *(uint8_t *)&local_c8[24] = 2;
                sub_144e2d0f0(local_c8, v48);
                sub_144e2c700(v27, ((struct s_144e2c710_1 *)(local_c8)));
                *(ptr_u *)local_c8 = local_a8;
                *(ptr_u *)&local_c8[8] = (void *)sub_1438c40b0;
                *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)local_a8 = a2;
                *(uint32_u *)&local_a8[8] = v48;
                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
            }
            v49 = ((char *)((void *)v27)) + 8144;
            sub_140a00ca0(((struct s_140030170_0 *)(v49)));
            sub_140fc8c50(((struct s_140030170_0 *)(v49)));
        }
    } else {
        if ((uint8_t)sub_144f47310(v15, 1) != 0) {
            return;
        }
        if (((void * (*)(FD_ANYARGS))sub_144de6230)(v15, 1)   != 0) {
            return;
        }
        v50 = sub_140528a10(((struct class_1462e6510 *)(a2)));
        v51 = a2->f0x9c_32;
        v52 = (struct s_140da7530_38 *)sub_144f3e9a0(v51, 0, 0xffffffff);
        v53 = (struct s_140da7530_39 *)sub_144e23bb0(v51);
        if (v53 == NULL) {
            v54 = 0;
        } else {
            v54 = (v53->f0x10_8 & 3) != 0;
        }
        v55 = v16->f0x14_32;
        *(uint64_u *)local_d0 = v4->f0xe48_64;
        v56 = sub_144f14c70(v55, 4);
        if (v52 == NULL) {
            v57 = 0;
        } else if ((uint8_t)sub_1452fec40(v52->f0xd0_32, ((struct class_146628a10 *)(v52->f0x1e0_64)), 0) == 0) {
            v57 = 0;
        } else if ((uint8_t)sub_140551960(v52) != 0) {
            v57 = 1;
        } else if ((uint8_t)sub_1409cc8a0(v52, 0) == 0) {
            v57 = 0;
        } else {
            v57 = 1;
        }
        if (((uint8_t)v17 | ((v52 != NULL) | v57 | (uint8_t)v56) | (((*(uint32_u *)local_d0 & 0x80000800) != 0) | ((uint8_t)v50 | v54))) == 0) {
            if ((uint8_t)sub_14042acc0() == 0) {
                ((void (*)(FD_ANYARGS))sub_143ddd4a0)(  &v58);
                *(ptr_u *)local_c8 = local_a8;
                *(ptr_u *)&local_c8[8] = (void *)sub_1438c40b0;
                *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)local_a8 = a2;
                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                *(uint32_u *)&local_a8[8] = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v58) + 3.1415927f), v58, insert128(v58, as_u32(as_f32((uint32_t)v58) + 6.2831855f), 0, 32)), insert128(v58, as_u32(as_f32((uint32_t)v58) + -6.2831855f), 0, 32));
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
            }
            sub_143996190(((struct class_14651e490 *)(sub_144f12500(a2->f0x9c_32))));
            v16->f0x16c_8 = v16->f0x16c_8 | 0x10;
        }
    }
    return;
}

void sub_140da7b70(struct class_146517f10 *a1, struct s_140da7b70_1 *a2)
{
    float v1, v6, v7, v10, v24, v27, v29, v31, v33, v34, v44;
    struct s_140da7b70_32 *v2;
    uint32_t v3, v35, v49, v52, v53, v54, v56, v57, v58, v61, v64, v65, v66, v68, v69, v70;
    uint128_t v4, v5, v9, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v26, v28, v30, v32, v36,
        v37, v38, v39, v40, v41, v42, v43, v47, v48, v71, v72, v73;
    bool v8, v25;
    uint8_t v19;
    void *v20, *v46;
    struct s_140da7b70_33 *v45;
    uint64_t v50, v60, v62;
    struct s_140da7b70_34 *v51;
    struct s_140da7b70_35 *v55;
    struct s_140da7b70_37 *v59;
    struct s_140da7b70_36 *v63;
    struct s_140da7b70_38 *v67;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x364_f32;
    if (__builtin_expect(!!(10.0f > v1), 0)) {
        a1->f0x364_f32 = v1 + *(float_u *)&g_14abbef4c;
    }
    v2 = (struct s_140da7b70_32 *)a1->f0x10_64;
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_c8, a2->f0x2b54_16, a2->f0x2b56_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), v3);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_c8, a2->f0x2b58_16, a2->f0x2b5a_8);
    v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), v3);
    v6 = *(float_u *)&g_14a951450;
    v7 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    v8 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 0)) {
        v9 = atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v5 ^ u128(0x8000000080000000, 0x8000000080000000));
        v10 = as_f32((uint32_t)v9) + v6;
        v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v9, as_u32(v10), 0, 32), insert128(v9, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v10 + -6.2831855f), 0, 32));
        v12 = cosf(v11);
        v13 = as_u128(sinf(v11)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, -1, -1), v13, 0, 1, -1, 4);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)(((char *)((void *)a1)) + 288) = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        a1->f0x364_32 = 0;
        v19 = 0;
    } else {
        v20 = ((char *)((void *)a1)) + 288;
        v21 = *(uint128_t *)v20;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = f32_unordered(v24, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v24, 0.0f) || v25), 0)) {
            v26 = atan2f(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v21, v21, 1, 1, 3, 3));
            v27 = as_f32((uint32_t)v26) - v6;
            v28 = insert128(v26, as_u32(v27), 0, 32);
            v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v30 = fmodf(v29 + v27, 6.2831855f);
            v31 = as_f32((uint32_t)v30) - v29;
            v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
            v33 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v27), v28, v32), v32));
            v34 = f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33);
            if (__builtin_expect(!!(!(v34 > *(float_u *)&g_14929ce8c)), 0)) {
                if (__builtin_expect(!!(!(v34 > *(float_u *)&g_14929ce90)), 0)) {
                    v35 = v3;
                } else {
                    if (!(0.0f > v33)) {
                        sub_1407ce5c0(&local_b8);
                        *(uint128_t *)local_c8 = local_b8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        sub_1407ce5c0(local_c8);
                    }
                    a1->f0x128_32 = 0;
                    v36 = *(uint128_t *)v20;
                    *(uint128_t *)v20 = *(uint128_t *)local_c8;
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                    v35 = *(uint32_u *)&g_14a9b3f50;
                    *(uint128_t *)v20 = v41;
                }
            } else {
                v42 = 0;
                v35 = v3;
                *(uint128_t *)v20 = v42;
            }
        } else {
            v35 = v3;
        }
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_c8, a2->f0x2a68_16, a2->f0x2a6a_8);
        v43 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), v35);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_c8, a2->f0x2a68_16, a2->f0x2a6a_8);
        v44 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), v35));
        v19 = f32_fma(v44, v44, as_f32((uint32_t)v43) * as_f32((uint32_t)v43)) == 0.0f;
    }
    v45 = (struct s_140da7b70_33 *)sub_1450bd950(v2->f0x9c_32);
    if (__builtin_expect(!!(v45 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(v19 != 0), 0)) {
        if (__builtin_expect(!!(sub_145491cc0(v45->f0x3f0_32, v45->f0x3f4_8) != 0), 0)) {
            v46 = ((char *)((void *)v45)) + 672;
            sub_1451fccf0(local_c8);
            sub_140be59a0(v46, &local_b8);
            v47 = v_shuffle32x4(v_fmul32x4(local_b8, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v19 = 0.85f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) ? 0 : (uint32_t)v19;
        }
    }
    if (sub_145491cc0(v45->f0x3f0_32, v45->f0x3f4_8) == 0) {
        sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
        return;
    }
    v49 = *(uint32_u *)sub_145491cc0(v45->f0x3f0_32, v45->f0x3f4_8);
    v50 = (uint64_t)v49 & 0x1ffff;
    if (v50 == 0x1ffff) {
        sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
        return;
    }
    v51 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
    if (v51 == NULL) {
        sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
        return;
    }
    v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
    if (((v52 >> 17) & 0x3ff) != v49 >> 22) {
        sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
        return;
    }
    v53 = v51->f0x30_32;
    if ((v52 & v53) != v53 || v51->f0x0_64 == 0) {
        sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
        return;
    }
    v54 = *(uint32_u *)sub_145491cc0(v45->f0x3f0_32, v45->f0x3f4_8);
    v55 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3))));
    v56 = v54 & 0x1ffff;
    v57 = v55->f0x30_32;
    v58 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
    if (*(uint8_t *)(((((v54 >> 22) ^ ((v58 >> 17) & 0x3ff)) | ((v58 & v57) ^ v57)) == 0 ? v56 * v55->f0x8_32 + v55->f0x0_64 : 0) + 48) != 2) {
        sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
        return;
    }
    v59 = (struct s_140da7b70_37 *)sub_144e63d10(v2->f0x9c_32);
    if (__builtin_expect(!!((v59->f0xb79_8 & 8) != 0), 0)) {
        v60 = ((uint64_t)(sub_1450021b0(v59->f0x688_64)));
        if (v60 != 0) {
            v61 = *(uint32_u *)sub_145491cc0(v45->f0x3f0_32, v45->f0x3f4_8);
            v62 = (uint64_t)v61 & 0x1ffff;
            if (v62 != 0x1ffff) {
                v63 = ((struct s_140da7b70_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
                if (v63 != NULL) {
                    v64 = v63->f0x30_32;
                    v65 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
                    if (v60 == ((((v61 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v64) ^ v64)) == 0 ? v63->f0x8_32 * (uint32_t)v62 + v63->f0x0_64 : 0)) {
                        sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
                        return;
                    }
                }
            }
        }
    }
    v66 = *(uint32_u *)sub_145491cc0(v45->f0x3f0_32, v45->f0x3f4_8);
    v67 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v66 >> 17) & 0x1f) << 3))));
    v68 = v66 & 0x1ffff;
    v69 = v67->f0x30_32;
    v70 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((((v66 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) != 0 ? 0 : v68 * v67->f0x8_32 + v67->f0x0_64) + 156)))), &local_a8);
    v71 = local_a8;
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > 0.1f ? 0 : (uint32_t)v19;
    sub_140da82c0(((struct s_1403df080_0 *)(v45)), v19);
    return;
}

void sub_140da82c0(struct s_140da82c0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x714_32 = v1;
    return;
}

void sub_140da82e0(struct s_140da82e0_0 *a1)
{
    void *v1, *v2, *v35, *v39, *v70;
    uint32_t v3, v6, v11, v21, v23, v24, v27, v54, v62, v97, v115, v138;
    struct s_140da82e0_32 *v4;
    struct s_140da82e0_33 *v5;
    uint8_t v7, v26, v29, v44, v93, v139;
    uint64_t v8, v10, v18, v22, v31, v36, v37, v38, v40, v41, v42, v114, v132;
    struct s_140066b50_0 *v9;
    struct s_140da82e0_34 *v12;
    struct s_140da82e0_35 *v13;
    uint128_t v14, v15, v17, v33, v45, v46, v47, v48, v49, v50, v51, v55, v58, v60, v63, v66, v68, v69,
        v71, v72, v73, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v111, v112, v113, v118, v121, v124,
        v125, v126, v127, v131, v134, v135, v136, v137;
    float v16, v34, v56, v57, v59, v64, v65, v76, v77, v94, v109, v110, v116, v117, v119, v122, v123,
        v128, v129, v130, v133;
    struct s_140da82e0_36 *v19;
    bool v20, v52, v95, v140;
    struct s_1457165b0_0 *v25;
    struct s_140da82e0_44 *v28;
    struct s_140da82e0_42 *v30;
    struct s_140da82e0_43 *v32;
    struct s_140da82e0_37 *v43;
    struct s_140da82e0_38 *v53;
    struct s_140da82e0_39 *v61;
    struct s_140da82e0_40 *v67;
    struct s_140da82e0_45 *v92;
    struct s_140da82e0_46 *v96;
    struct s_140da82e0_47 *v108;
    struct s_140da82e0_48 *v120;
    uint8_t local_1c4[4];
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (__builtin_expect(!!(a1->f0x1db8_64 != 0), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
    }
    if (__builtin_expect(!!(*(float_u *)sub_144edcaf0(a1) > 0.0f), 0)) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = ((char *)(v1)) + 156;
        v3 = *(uint32_u *)v2;
        v4 = (struct s_140da82e0_32 *)sub_1451585e0(v3);
        if (v4 != NULL) {
            v5 = (struct s_140da82e0_33 *)v4->f0x1340_64;
            if (v5 != NULL) {
                v6 = v5->f0x8_32;
                if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) == 0 || v6 == 0), 1)) {
                    if (v6 != 0) {
                        v7 = 1;
                        goto L_b17;
                    }
                } else {
                    v8 = sub_144e6ea40(v3);
                    if (v8 != 0) {
                        v9 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v8)));
                        v10 = sub_140066b50(v9, 0x1faa6ae51);
                        v7 = 1;
                        if ((uint8_t)v10 != 0) goto L_b17;
                        if ((uint8_t)sub_140066b50(v9, 0xfaa6ae51) != 0) goto L_b17;
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140da9700(a1, 0) == 0), 1)) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        v7 = 0;
    L_b17:
        v11 = *(uint32_u *)v2;
        if (__builtin_expect(!!((uint8_t)sub_144f47310(v11, 1) != 0), 1)) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        v12 = (struct s_140da82e0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v11, 1);
        v13 = (struct s_140da82e0_35 *)v12->f0x928_64;
        if (v13 == NULL) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        if ((uint8_t)(v13->f0xc_8 - 1) > 1) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        v14 = *(uint128_t *)(((char *)((void *)v12)) + 2096);
        local_1c0 = (uint64_t)v13;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = *(float_u *)&g_1492dd264;
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v16 * v16) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        if ((v12->f0x234_32 & 0x20) == 0) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        if ((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(a1->f0x6e68_64))) != 0) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        if ((uint8_t)sub_140dcf180(v11) != 0) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
        }
        v18 = sub_144e6ea40(v11);
        if (v18 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v18))))), 0x11fa70530) != 0) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
        }
        v19 = (struct s_140da82e0_36 *)sub_145282ce0(((struct s_1400016d0_33 *)(v1)), 1, 0, 0);
        v20 = v19 != NULL;
        if (__builtin_expect(!!(v20), 0)) {
            v21 = *(uint32_u *)(v19->f0x20_64 + 92);
            if ((uint8_t)sub_144fc6490(v21) != 0) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
            if ((uint8_t)sub_144fc64b0(v21) != 0) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
        }
        v22 = sub_144f14c70(a1->f0x14_32, 1);
        v23 = *(uint32_u *)v2;
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52860)(v23, 1)   == 0), 0)) {
            v24 = *(uint32_u *)&g_14abbef40 - a1->f0x168c_32;
            if ((uint8_t)v22 == 0) goto L_b40;
        } else {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v23, 1)   == 0) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
            v25 = (struct s_1457165b0_0 *)sub_1450718b0(((struct s_1400016d0_33 *)(v1)), 1);
            if (v25 == NULL) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
            if ((uint8_t)sub_1457165b0(v25, 71) != 0) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
            if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(v1))) != 0) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
            if ((a1->f0x174_8 & 0x10) != 0) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
            if (__builtin_expect(!!((uint8_t)v22 == 0), 1)) {
                v26 = 1;
                if ((~*(uint32_u *)(((char *)(v1)) + 164) & 0x7ffe) != 0) {
                    v27 = *(uint32_u *)(((char *)(v1)) + 160);
                    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v27, v27 >> 16) != 0), 0)) {
                        v26 = (uint8_t)sub_140c97310(v27);
                    }
                }
                if ((v12->f0xb79_8 & 8) != 0) {
                    v28 = (struct s_140da82e0_44 *)sub_1450021b0(v12->f0x688_64);
                    if (v28 == NULL) {
                        v29 = 0;
                    } else {
                        v29 = v28->f0x30_8 == 3;
                    }
                } else {
                    v29 = 0;
                }
                if ((v26 | v29) != 1) {
                    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
                }
                v24 = *(uint32_u *)&g_14abbef40 - a1->f0x168c_32;
                goto L_b40;
            }
            v24 = *(uint32_u *)&g_14abbef40 - a1->f0x168c_32;
        }
        if (__builtin_expect(!!((v7 | (as_f32((uint32_t)sub_140de03c0(((struct s_1400016d0_33 *)(v1)))) > 1.0f)) == 0), 1)) {
            if (v24 <= *(uint32_u *)&g_1492dd26c) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
            if (v24 >= *(uint32_u *)&g_1492dd270) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
            }
        }
        v30 = (struct s_140da82e0_42 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        v31 = *(uint16_u *)(v30->f0x0_64 + (int64_t)(int32_t)v30->f0x1d8_32 * 96 + 68) != 0xffff;
        sub_145225c60(((void *)(sub_144fa1020(*(uint32_u *)v2))), &local_e8, (v31 << 1) + 8);
        v32 = (struct s_140da82e0_43 *)local_1c0;
        v33 = (uint128_t)as_u32(v32->f0xb0_f32 - v32->f0xc0_f32);
        v34 = *(float_u *)&g_1492dd25c + v32->f0x70_f32;
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_e8);
        if ((uint32_t)sub_143c94590(a1->f0x8_64, ((struct s_143c94590_1 *)(((char *)((void *)a1)) + 5784)), &local_e8, &local_f8, v34, 0) == 2) {
            a1->f0x168c_32 = 0;
            sub_1409c4a90(a1, 0, 0); return;
        }
    } else {
        sub_144e71130(a1->f0x16b0_32);
        a1->f0x16b6_16 = 0;
        a1->f0x16b8_32 = 0;
        v35 = (void *)a1->f0x1698_64;
        if (__builtin_expect(!!(v35 != NULL), 1)) {
            memset(v35, 0, (uint32_t)a1->f0x16b4_16 << 6);
            if (a1->f0x16b4_16 != 0) {
                v36 = 0;
                v37 = 42;
                do {
                    v36 = v36 + 1;
                    v38 = a1->f0x1698_64 + v37;
                    *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v38 = 0;
                    *(uint16_u *)(v38 - 2) = 0xffff;
                    v37 = v37 + 64;
                } while (v36 < a1->f0x16b4_16);
            }
        }
        sub_144e71130(a1->f0x16d8_32);
        a1->f0x16de_16 = 0;
        a1->f0x16e0_32 = 0;
        v39 = (void *)a1->f0x16c0_64;
        if (v39 != NULL) {
            memset(v39, 0, (uint32_t)a1->f0x16dc_16 << 6);
            if (a1->f0x16dc_16 != 0) {
                v40 = 0;
                v41 = 42;
                do {
                    v40 = v40 + 1;
                    v42 = a1->f0x16c0_64 + v41;
                    *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v42 = 0;
                    *(uint16_u *)(v42 - 2) = 0xffff;
                    v41 = v41 + 64;
                } while (v40 < a1->f0x16dc_16);
            }
        }
    }
    return;
L_b40:
    if (v24 < *(uint32_u *)&g_1492dd268) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824))); return;
    }
    *(uint32_u *)local_1c4 = 0;
    v43 = (struct s_140da82e0_37 *)sub_14026a8d0(((struct s_1400016d0_33 *)(v1)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        if ((uint8_t)(v43->f0xfa_8 - 9) > 2) {
            *(uint32_u *)local_1c4 = 0;
            v44 = 0;
        } else {
            v45 = *(uint128_t *)(((char *)((void *)v43)) + 96);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
            *(uint32_u *)local_1c4 = ((uint64_t)v43 & 0xffffffffffffff00) | (uint8_t)(0.87f >= as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2)));
            v44 = 1;
        }
    } else {
        v44 = 0;
    }
    sub_145716610(((struct s_14002fb50_0 *)(((char *)((void *)a1)) + 7536)), local_1b8);
    v51 = cosf(*(float_u *)&g_1492dd248 * 0.017453292f);
    v52 = v44 != 0;
    if (v52 || !(as_f32((uint32_t)v51) > *(float_u *)&local_1b8[8])) {
        v53 = (struct s_140da82e0_38 *)sub_144edcb10(a1);
        local_178 = *(uint128_t *)v53;
        v54 = v53->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v54, 1,   &v55);
        v56 = a1->f0x1690_f32 - as_f32((uint32_t)v55);
        v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, 0xc0490fdb));
        v58 = fmodf(v57 + v56, 6.2831855f);
        v59 = as_f32((uint32_t)v58) - v57;
        v60 = insert128(v58, as_u32(v59), 0, 32);
        v61 = (struct s_140da82e0_39 *)sub_145033e90(a1);
        local_188 = *(uint128_t *)v61;
        v62 = v61->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v62, 1,   &v63);
        v64 = as_f32((uint32_t)v63) - as_f32((uint32_t)v55);
        v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64), 0x40490fdb, 0xc0490fdb));
        v66 = fmodf(v65 + v64, 6.2831855f);
        a1->f0x1690_32 = v55;
        v67 = (struct s_140da82e0_40 *)sub_144f46ef0(((void *)(a1->f0x1d70_64)), a1->f0x1d78_16);
        sub_140aad3b0(&local_108, ((struct s_1400016d0_33 *)(v1)));
        v68 = local_108;
        if (__builtin_expect(!!(v67->f0x8_16 < 2), 0)) {
            v69 = v68;
        } else {
            v70 = (void *)v67->f0x0_64;
            v71 = v_fsub32x4(*(uint128_t *)(((char *)(v70)) + 208), *(uint128_u *)(((char *)(v70)) + 80));
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v69 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v74), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71), v68);
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1492dd24c * 0.017453292f)), 0)) {
            v76 = as_f32((uint32_t)v66) - v65;
            v77 = *(float_u *)&g_1492dd250 * 0.017453292f;
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v76 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v66, as_u32(v76), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v77)), 0)) {
                v78 = v_fmul32x4(v68, v69);
                v79 = v_fmul32x4(v69, v69);
                v80 = v_fmul32x4(v68, v68);
                v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v82 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))));
                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                v84 = rsqrtps(v83);
                v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v_shuffle32x4(v81, v81, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v86 = v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v87 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v86);
                v88 = rsqrtps(v87);
                v89 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87);
                v90 = v_fmul32x4(v85, v85);
                v91 = v_fmuladd32x4(v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v90, v90), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                if (!(as_f32((uint32_t)(v_select32x4(v85, v_fmuladd32x4(v_fneg32x4(v89), v91, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v91, v89)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v77)) {
                    v92 = (struct s_140da82e0_45 *)sub_144e23bb0(*(uint32_u *)v2);
                    if (v92 != NULL) {
                        v93 = v92->f0x10_32;
                        if ((v93 & 3) != 0) {
                            if ((uint8_t)sub_14082c480(v93, v92->f0x210_32, 1) == 0) goto L_b49;
                        }
                    }
                    v94 = a1->f0x14a0_f32;
                    v95 = !(0.001f > v94);
                    if (!v95) {
                        v96 = (struct s_140da82e0_46 *)sub_144ecfea0(a1);
                        local_198 = *(uint128_t *)v96;
                        v97 = v96->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v97, 1,   &v98);
                        a1->f0x1690_32 = v98;
                    }
                    if ((v20 | (v43 == NULL)) == 0) {
                        if ((uint8_t)sub_144da28f0(*(uint32_u *)v2) != 0 && a1->f0x1d15_8 == 1) {
                            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)a1)) + 8144))) != 0) {
                                if ((uint8_t)sub_143c93dc0(v43->f0x9c_32, ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 56))), ((struct s_143c93dc0_2 *)(local_1c0))) != 0) {
                                    sub_141262550(a1, 0, 0);
                                    a1->f0x14ec_64 = 0x3f0000003fc020c5;
                                    sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)a1)) + 5296)));
                                    a1->f0x168c_32 = *(uint32_u *)&g_14abbef40;
                                    goto L_b49;
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!(v95), 0)) {
                        v99 = cosf(v55);
                        v100 = as_u128(sinf(v55)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v101 = v_shuffle32x4(v_shuffle32x4(v100, v99, 0, 4, -1, -1), v100, 0, 1, -1, 4);
                    } else {
                        v102 = *(uint128_t *)(((char *)(v1)) + 80);
                        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        v106 = rsqrtps(v105);
                        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102);
                    }
                    v107 = *(uint128_t *)local_1b8;
                    v108 = (struct s_140da82e0_47 *)local_1c0;
                    v109 = v108->f0x70_f32;
                    v110 = v108->f0xb0_f32 - v108->f0xc0_f32;
                    v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                    v112 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
                    v113 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v111, v_shuffle32x4(v101, v101, 2, 0, 5, 7)));
                    if (v52) {
                        v114 = ((uint64_t)v108 & 0xffffffffffffff00) | 1;
                    } else {
                        v114 = sub_1452eff50(((void *)(a1->f0x1d70_64)), a1->f0x1d78_16, 1.0f);
                    }
                    if ((uint8_t)v114 != 0) {
                        v115 = 0x3d4ccccd;
                    } else {
                        v116 = v94 + -1.0f;
                        v117 = *(float_u *)&g_1492dd240;
                        v115 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v116 < 0.0f) & as_u32(f32_min_x86(1.0f, v116))), *(float_u *)&g_1492dd244 - v117, v117 + v109 + *(float_u *)&g_1492dd23c));
                    }
                    v118 = v_fmuladd32x4(v_fneg32x4(v111), v_shuffle32x4(v113, v113, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 1, 2, 4, 7), v112));
                    local_118 = *(uint128_t *)local_1b8;
                    v119 = v110 * 0.5f;
                    sub_141204020(((struct s_14002cd70_0 *)(v12->f0x860_64)), local_1a8, &local_118);
                    v120 = (struct s_140da82e0_48 *)local_1c0;
                    v121 = v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4((uint128_t)as_u32(v119), (uint128_t)as_u32(v119), 0, 0, 0, 0), *(uint128_u *)local_1a8);
                    v122 = v120->f0x28_f32 + v120->f0xc0_f32;
                    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v12)) + 1600)), local_1a8);
                    v123 = *(float_u *)&local_1a8[8];
                    if (v122 > as_f32((uint32_t)v_shuffle64x2(v121, v121, 1, 2)) - v123) {
                        v121 = v_shuffle32x4(v121, (uint128_t)as_u32(v122 + 0.1f + v123), 0, 1, 4, 3);
                    }
                    v124 = v115;
                    local_128 = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_143c94a10(((struct s_14002cd70_0 *)(v12->f0x860_64)), local_1a8, &local_128);
                    v125 = *(uint128_t *)local_1a8;
                    local_138 = v_fmuladd32x4(v118, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v121);
                    v126 = v_fsub32x4(v125, v121);
                    v127 = v_fmul32x4(v126, v126);
                    v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)));
                    v129 = as_f32(rsqrtss(as_u32(v128)));
                    v130 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v128), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_fma(v129 * v129 * v128, -0.5f, 0.5f), v129, v129) * v128), 0, 32)));
                    v131 = (uint128_t)as_u32(f32_max_x86(0.0f, v119 - v130));
                    local_148 = v_fmuladd32x4(v118, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v121);
                    v132 = sub_143c94590(a1->f0x8_64, ((struct s_143c94590_1 *)(((char *)((void *)a1)) + 5784)), &local_148, &local_138, v119, 1);
                    if (*(uint8_t *)local_1c4 != 0) {
                        v133 = 0.15f;
                    } else {
                        v133 = v109 + *(float_u *)&g_1492dd254;
                    }
                    v134 = (uint128_t)as_u32(v119 + v133);
                    v135 = v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v121);
                    v136 = (uint128_t)as_u32(f32_max_x86(0.0f, v133 - v130));
                    v137 = (uint128_t)as_u32(as_f32(v115) + *(float_u *)&g_1492dd258);
                    local_158 = v_fmuladd32x4(v118, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v135);
                    local_168 = v_fmuladd32x4(v118, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v135);
                    v138 = (uint32_t)sub_143c94590(a1->f0x8_64, ((struct s_143c94590_1 *)(((char *)((void *)a1)) + 5824)), &local_168, &local_158, v133, 0);
                    v139 = (uint32_t)v132 != 0;
                    v140 = v138 != 0;
                    if ((uint32_t)v132 != v138) {
                        if ((v139 & v140) == 0) {
                            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
                            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824)));
                        }
                    }
                    if ((uint32_t)v132 != 1 || v138 == 1) {
                        return;
                    }
                    sub_141262550(a1, 0, 0);
                    a1->f0x14ec_64 = 0x3f0000003fc020c5;
                    sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)a1)) + 5296)));
                    a1->f0x168c_32 = *(uint32_u *)&g_14abbef40;
                    return;
                }
            }
        }
    }
L_b49:
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5784)));
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 5824)));
    return;
}

void sub_140da9240(void *a1, void *a2, struct s_140da9240_2 *a3)
{
    uint32_t v1, v2, v5, v7, v10;
    uint64_t v3, v12, v13, v14;
    void *v4, *v6, *v8, *v11;
    struct s_140da9240_32 *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c18b60)));
    v1 = *(uint32_u *)&g_1498f6ae4;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_1498f6ae0), 0)) {
        v2 = v1 >> 1;
        sub_142bf7090((v1 > 1 ? v2 : 1) + v1, v2);
        v3 = *(uint32_u *)&g_1498f6ae4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_1498f6af0;
    v5 = v3 + 1;
    *(uint32_u *)&g_1498f6ae4 = v5;
    v6 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 288;
    if (v4 != NULL) {
        *(uint64_u *)(((char *)(v6)) + 96) = 0;
        *(uint128_u *)(((char *)(v6)) + 80) = 0;
        *(uint32_u *)(((char *)(v6)) + 104) = 0x1ffff;
        sub_140c8c270(((struct class_1461bf888 *)(((char *)(v6)) + 112)));
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v7 = 0x1ffff;
        v8 = (void *)(uint64_t)v5;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (void *)v9->f0x28_64;
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    *(uint32_u *)(((char *)(v6)) + 104) = v7;
    if (v6 != a3) {
        v11 = ((char *)(v6)) + 96;
        v12 = *(uint64_u *)v11;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            ((fn_t)v12)(v6, v8);
        }
        v13 = a3->f0x58_64;
        if (v13 != 0) {
            ((fn_t)v13)(v6, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v6)) + 80) = a3->f0x50_64;
        *(uint64_u *)(((char *)(v6)) + 88) = v13;
        *(uint64_u *)v11 = a3->f0x60_64;
    }
    memcpy(((char *)(v6)) + 112, a2, 160);
    *(uint32_u *)(((char *)(v6)) + 276) = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c18b60)));
    v14 = a3->f0x60_64;
    if (v14 == 0) {
        return;
    }
    ((fn_t)v14)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
}
