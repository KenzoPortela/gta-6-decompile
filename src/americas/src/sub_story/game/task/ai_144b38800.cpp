#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b38800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/system/system_1401f1400.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c8360.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_140ddff70.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4280.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/frontend/frontend_141291400.h"
#include "americas/src/sub_story/game/animation/animation_14139e260.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_141467400.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/peds/peds_141494240.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/stats/stats_141ca7b70.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/weapons/weapons_14210b1b0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d598a0.h"
#include "americas/src/sub_story/game/peds/peds_142dbc880.h"
#include "americas/src/sub_story/game/peds/peds_1432063b0.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_143476190.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/camera/camera_14362d0e0.h"
#include "americas/src/sub_story/game/camera/camera_14362d130.h"
#include "americas/src/sub_story/game/camera/camera_14362d160.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_1441c1950.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1446f3da0.h"
#include "americas/src/sub_story/game/peds/peds_144712cb0.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/task/ai_144b3d890.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145756190.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c70.h"

int32_t class_1466d8180::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144b38800_32 *v1;
    uint32_t v2, v3;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
            return 1;
        }
        v1 = (struct s_144b38800_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144b3aab0(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b3a870(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b3ac70(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144b3aaf0(this);
            break;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3b000(this, v1);
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144b3af90(this);
            }
            break;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3b200(this, v1);
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                v3 = this->f0x340_32;
                sub_144b3b070(((void *)(this->f0x320_64)), v3, v1->f0x9c_32);
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144b3bcb0(v1->f0x9c_32);
            } else if (a3 == 1) {
                sub_144b3bb10(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3b260(this, v1);
            }
            break;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144b3c410(this);
            } else if (a3 == 1) {
                sub_144b3c3e0(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144b3bcd0(this, v1);
            }
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1466d8180::vf28()
{
    struct s_144b38980_32 *v1;
    uint32_t v2, v10, v11, v14, v15, v17, v20, v21, v23, v25, v26, v28, v30, v31, v32, v33, v35, v36,
        v80, v83, v84, v88, v89, v93;
    struct s_144b38980_33 *v3;
    struct s_144b38980_34 *v4;
    struct s_144b38980_35 *v5;
    bool v6, v9;
    uint8_t v7, v8, v87, v90, v91, v92;
    struct s_140af88f0_0 *v12;
    struct s_144b38980_36 *v13;
    struct s_144b38980_37 *v16;
    uint64_t v18, v22, v85, v95;
    struct s_144b38980_47 *v19;
    struct s_144b38980_38 *v24;
    struct s_144b38980_39 *v27;
    void *v29, *v39, *v40, *v78, *v94;
    struct s_144b38980_40 *v34;
    struct s_14362d130_0 *v37;
    struct s_144b38980_41 *v38;
    uint128_t v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    float v42;
    struct s_144b38980_44 *v77;
    struct s_144b38980_42 *v79;
    struct s_1432063b0_0 *v81;
    struct s_144b38980_43 *v82;
    struct s_144b38980_45 *v86;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b38980_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144b38980_33 *)sub_144fa1860(v2);
    v4 = (struct s_144b38980_34 *)sub_144d9f7c0(v2);
    v5 = (struct s_144b38980_35 *)sub_144ef6280(v2);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        if ((v5->f0x1f_8 & 8) != 0) {
            v3->f0xe60_64 = v3->f0xe60_64 | 0x2000000000000;
            v7 = 1;
            v8 = v4 == NULL;
            goto L_b12;
        }
        v7 = (v5->f0xab_8 & 8) >> 3;
    }
    v3->f0xe60_64 = v3->f0xe60_64 | 0x2000000000000;
    v9 = v4 == NULL;
    v8 = v9;
    if (!v9) {
        if (v7 == 0) {
            v10 = v4->f0x14_32;
            if (__builtin_expect(!!((uint8_t)sub_144f14c70(v10, 2) != 0), 0)) {
                sub_1409c4a90(v4, 0, 0);
                v7 = 0;
                v8 = 0;
            } else if ((uint8_t)sub_144f14c70(v10, 1) == 0) {
                v7 = 0;
                v8 = 0;
            } else {
                sub_1409c4a90(v4, 0, 0);
                v7 = 0;
                v8 = 0;
            }
        }
    }
L_b12:
    v11 = this->f0x340_32;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_140af88f0_0 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    v16 = (struct s_144b38980_37 *)this->f0x320_64;
    if (v16 == NULL || (v16->f0x12e8_8 & 1) == 0) {
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v17 = v11;
        } else {
            v16 = (struct s_144b38980_37 *)sub_141ca7b70(v12);
            if (this->f0x328_16 != 0) {
                this->f0x328_16 = 0;
            }
            this->f0x320_64 = (uint64_t)v16;
            v17 = v11;
        }
    } else if (v12 != NULL) {
        v17 = v11;
    } else {
        v18 = ((uint64_t)(sub_144f3a220(v16->f0xe80_32)));
        if (v11 != 0x1ffff) {
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v20 = v11 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v22 = 0;
            } else if ((v21 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v22 = 0;
            } else {
                v22 = v20 * v19->f0x8_32 + v19->f0x0_64;
            }
        } else {
            v22 = 0;
        }
        if (v22 == v18) {
            v17 = v11;
        } else {
            if (v18 == 0) {
                this->f0x340_32 = 0x1ffff;
                v23 = 1;
                sub_144ecf9b0();
                return v23;
            }
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = (uint32_t)((v18 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            this->f0x340_32 = v26;
            v17 = v26;
        }
    }
    if (v17 == 0x1ffff) {
        v23 = 1;
        sub_144ecf9b0();
        return v23;
    }
    v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v28 = v17 & 0x1ffff;
    v29 = (void *)v27->f0x28_64;
    v30 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v28 << 2));
    if ((~v30 & v27->f0x30_32) != 0) {
        v23 = 1;
        sub_144ecf9b0();
        return v23;
    }
    if ((v30 & 0x7fe0000) != (v17 & 0xfffe0000) || v27->f0x0_64 == 0) {
        v23 = 1;
        sub_144ecf9b0();
        return v23;
    }
    if ((v8 | (v7 ^ 1)) == 0) {
        v31 = v27->f0x8_32;
        v32 = (v28 * v31 / v31) & 0x1ffff;
        *(uint32_u *)local_108 = (*(uint32_u *)(((char *)(v29)) + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        *(ptr_u *)&local_108[8] = v4;
        *(ptr_u *)local_128 = local_108;
        *(ptr_u *)&local_128[8] = (void *)sub_144b39650;
        *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
        v16 = (struct s_144b38980_37 *)this->f0x320_64;
    }
    if ((uint8_t)sub_14346d7c0(((struct s_140610410_33 *)(v16))) == 0) {
        v33 = this->f0x340_32;
        if (v33 != 0x1ffff) {
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v35 = v33 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) == 0) {
                if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                    if ((uint64_t)v1 == v35 * v34->f0x8_32 + v34->f0x0_64) {
                        v23 = 1;
                        sub_144ecf9b0();
                        return v23;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144b396e0(this, v1) != 0) {
        v37 = ((struct s_14012eab0_0 *)(((char *)((void *)this)) + 608));
        if ((uint8_t)sub_14362d130(v37, local_128) != 0) {
            v38 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v39 = (void *)((this->f0x340_32 & 0x1ffff) * v38->f0x8_32 + v38->f0x0_64);
            local_b8 = *(uint128_t *)local_128;
            if ((uint8_t)sub_144b39af0(((struct s_1402150f0_33 *)(&local_b8)), ((struct s_1400016d0_33 *)(v1)), v39) != 0) {
                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(this->f0x10_64)), 1) != 0) {
                    v23 = 2;
                    sub_144ecf9b0();
                    return v23;
                }
                sub_14362d160(v37);
                v40 = *(ptr_u *)&g_14ab56e38;
                if (v40 != NULL) {
                    v41 = *(uint128_t *)(((char *)(v40)) + 80);
                    v42 = f32_max_x86(0.0f, *(float_u *)&g_14a94fe04 + -5.0f);
                    v43 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0);
                    local_e8 = *(uint128_t *)(((char *)(v40)) + 112);
                    sub_144dc3790(&local_e8, local_108);
                    v44 = *(uint64_u *)local_108;
                    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_f8, local_108);
                    v45 = *(uint64_u *)local_108;
                    v46 = *(uint64_u *)local_128;
                    v47 = v_fsub32x4(v45, v44);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v50, v43) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v51 = v_fsub32x4(v46, v44), v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7), v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v43) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 1)) {
                        v54 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = rsqrtps(v56);
                        v58 = v_shuffle32x4(v_fmul32x4(v47, v_shuffle32x4(v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)), 0, 0, 1, 6, 3)), 0, 0, 1, 2, 7);
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v60, v60)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b58;
                    }
                    v61 = v_fsub32x4(v46, v45);
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(0, v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v65 = (uint128_t)as_u32(v42 * v42);
                        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                        v67 = v_shuffle32x4(v_fmul32x4(v61, v47), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = v_fmuladd32x4(v69, v69, v_fmul32x4(v64, v_fsub32x4(v66, v50)));
                        if ((v_fcmp_uge32x4(v70, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            if ((v_fcmp_uge32x4(v66, v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v71 = rcpps(v64);
                                v72 = rsqrtps(v70);
                                v73 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v70), v69), v_fmuladd32x4(v_fmuladd32x4(v71, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)));
                                if (__builtin_expect(!!((v_fcmp_uge32x4(v73, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73)) != 0) goto L_b58;
                                }
                            } else if ((v_fcmp_uge32x4(v64, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v74 = v_fadd32x4(v61, v47);
                                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v66, v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)))) == 0) goto L_b58;
                            }
                        }
                    }
                }
                if ((uint8_t)sub_144b39ec0(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)), v1) != 0) {
                    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
                }
            L_b58:
                v77 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v78 = (void *)((this->f0x340_32 & 0x1ffff) * v77->f0x8_32 + v77->f0x0_64);
                local_d8 = *(uint128_t *)local_128;
                sub_144b39f20(v1, &local_d8, ((struct s_1405aa050_34 *)(v78)));
                this->f0x390_32 = *(uint32_u *)&g_14abbef40;
                goto L_b59;
            }
        }
        if ((uint8_t)sub_1400c71d0(this->f0x2e0_8) == 0) {
            v79 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_144b39ca0(this->f0x35c_32, local_108, v1, ((struct s_1400016d0_33 *)((this->f0x340_32 & 0x1ffff) * v79->f0x8_32 + v79->f0x0_64)), this->f0x320_64);
            v80 = this->f0x340_32;
            if (v80 == 0x1ffff) {
                v81 = NULL;
            } else {
                v82 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v83 = v80 & 0x1ffff;
                v84 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2));
                if ((~v84 & v82->f0x30_32) != 0) {
                    v81 = NULL;
                } else if ((v84 & 0x7fe0000) != (v80 & 0xfffe0000)) {
                    v81 = NULL;
                } else {
                    v81 = (struct s_1432063b0_0 *)(v83 * v82->f0x8_32 + v82->f0x0_64);
                }
            }
            v85 = sub_1432063b0(v81);
            local_c8 = *(uint128_t *)local_108;
            sub_14362d0e0(v37, ((struct s_1400016d0_33 *)(v1)), &local_c8, (uint8_t)v85);
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        }
    }
L_b59:
    if ((uint8_t)sub_144b39fb0(this, v1) != 0) {
        v86 = (struct s_144b38980_45 *)sub_144dd7540(v1->f0x9c_32);
        sub_144712dc0(((struct s_144712dc0_0 *)(local_128)));
        if (v86 == NULL) {
            v87 = 0;
        } else {
            v88 = v86->f0x10_32;
            v87 = (uint8_t)(v88 >> 19) & 1;
        }
        *(uint8_t *)&local_128[11] = v87;
        *(uint8_t *)&local_128[8] = 1;
        if (!v6) {
            v89 = v5->f0x2c_32;
            if ((v89 >> 23) & 1) {
                v90 = 0;
            } else {
                v90 = (int8_t)v5->f0xba_8 > -1;
            }
            *(uint8_t *)&local_128[6] = v90;
            v91 = 1;
            if ((v89 >> 25) & 1) {
                v92 = 1;
            } else {
                v93 = v5->f0xb8_32 >> 25;
                v92 = (uint8_t)v93 & 1;
            }
            *(uint8_t *)&local_128[9] = v92;
            if ((v5->f0x30_8 & 0x10) == 0) {
                v91 = (v5->f0xbc_8 >> 4) & 1;
            }
            *(uint8_t *)&local_128[10] = v91;
        }
        v94 = ((char *)((void *)this)) + 288;
        sub_144713980(((struct class_14666f4b0 *)(v94)), v1);
        sub_144713970(((struct class_14666f4b0 *)(v94)), ((struct s_14001b020_1 *)(local_128)));
        if ((uint8_t)sub_1447139d0(((struct class_14666f4b0 *)(v94))) == 0) {
            sub_1453085b0(((struct s_14012eab0_0 *)(v94)), *(uint32_u *)&g_14abbef4c);
        }
    }
    if ((uint8_t)sub_144b3a130(this, v1) != 0) {
        *(ptr_u *)local_128 = local_108;
        *(ptr_u *)local_108 = v1;
        *(ptr_u *)&local_128[8] = (void *)sub_144b3a2c0;
        *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
    }
    if (this->f0x350_8 == 1) {
        v95 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
        *(uint8_t *)v95 = *(uint8_t *)v95 & 0xf1;
    }
    sub_144b3a3a0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0xd0_32);
    sub_144b3a410(this);
    v23 = 0;
    sub_144ecf9b0();
    return v23;
}

int32_t class_1466d8180::vf29()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x360_16 = 0;
    this->f0x35c_32 = 0xbf800000;
    sub_144ecf9b0();
    return 0;
}

void class_1466d8180::vf31()
{
    struct s_144b39310_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144b39310_33 *v4;

    v1 = (struct s_144b39310_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 31) & 8) != 0 || (*(uint8_t *)(v3 + 171) & 8) != 0) {
            sub_144b39580(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)), v1); return;
        }
    }
    if ((uint8_t)sub_144f874e0(v2) != 0) {
        sub_144b39580(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)), v1); return;
    }
    if ((uint8_t)sub_144ead890(v1) != 0) {
        sub_144b39580(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)), v1); return;
    }
    if ((uint8_t)sub_144edcba0(v1) != 0) {
        sub_144b39580(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)), v1); return;
    }
    v4 = (struct s_144b39310_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL || v4->f0x41_8 != 0), 0)) {
        sub_144b39580(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)), v1); return;
    }
    sub_1409c4a90(v4, 0, 0);
    sub_144b39580(((struct s_140969a30_0 *)(((char *)((void *)this)) + 752)), v1); return;
}

int32_t class_1466d8180::vf32(uint32_t a2, struct s_140003340_34 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v5, v8, v10, v17;
    struct s_144b393b0_32 *v2;
    struct s_144b393b0_33 *v3;
    struct s_144b393b0_34 *v4;
    struct s_144b393b0_35 *v6;
    struct s_144b393b0_36 *v7;
    uint8_t v9, v11;
    struct s_144b393b0_37 *v12;
    struct s_144b393b0_38 *v13;
    uint64_t v14;
    struct s_144b393b0_39 *v15;
    bool v16;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v1;
    }
    v2 = (struct s_144b393b0_32 *)this->f0x320_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_144b393b0_33 *)this->f0x10_64;
    v4 = (struct s_144b393b0_34 *)sub_144f3a220(v2->f0xe80_32);
    if ((((void *)v3 == v4) | (v4 == NULL)) != 0) {
        return v1;
    }
    v5 = v3->f0x9c_32;
    v6 = (struct s_144b393b0_35 *)sub_144fdf400(v5);
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_144b393b0_36 *)sub_1411029d0(v6->f0xbd0_64, v6->f0xbe5_8);
    if (v7 == NULL) {
        return v1;
    }
    v8 = v7->f0xd0_32;
    v9 = 1;
    if ((v8 & 0x7ff) != 216) {
        if ((int32_t)(v8 << 21) >> 21 != 402) {
            v9 = 0;
        } else {
            if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
                v10 = v5;
                v11 = 0;
            } else {
                v12 = (struct s_144b393b0_37 *)sub_14526f780(v5);
                if (v12 == NULL) {
                    v10 = v5;
                    v11 = 0;
                } else {
                    v13 = (struct s_144b393b0_38 *)v12->f0x1b80_64;
                    if (v13 == NULL) {
                        v10 = v5;
                        v11 = 0;
                    } else if ((v13->f0x18_8 & 1) != 0) {
                        v14 = sub_140876e50(v3, v13);
                        v10 = v3->f0x9c_32;
                        v11 = (uint8_t)v14 ^ 1;
                    } else {
                        v10 = v5;
                        v11 = 0;
                    }
                }
            }
            v15 = (struct s_144b393b0_39 *)sub_144dd1230(v10);
            if (v15 == NULL) {
                v16 = v11 == 0;
            } else {
                v16 = ((v11 | v15->f0x10_8) & 1) == 0;
            }
            if (__builtin_expect(!!(v16), 0)) {
                v9 = 0;
            }
        }
    }
    v17 = a3->f0x10_32;
    if (v17 == 72) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != 1 && v9 != 0 && v17 != 125), 1)) {
        if (sub_14139e420(v6->f0xbd0_64, v6->f0xbe5_8) != 0) {
            sub_145756190(v6);
        } else {
            *(uint32_u *)a4 = 1;
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_144b39540(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 157)(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return VCALL(a2, 159)(a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_144b39580(struct s_144b39580_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_38[12];
    uint8_t local_28[32];

    if (a1->f0x1c_8 == 1) {
        v1 = a1->f0x10_32;
        *(ptr_u *)local_38 = a2;
        *(ptr_u *)local_28 = local_38;
        *(uint32_u *)&local_38[8] = v1;
        *(ptr_u *)&local_28[8] = (void *)sub_144b395e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_144b38470(a1);
    return;
}

struct s_1401f1400_1 *sub_144b395e0(struct s_144b395e0_0 *a1)
{
    void *v1;
    struct s_1417f70e0_0 *v2;
    uint32_t v3;
    struct s_1401f1400_1 *v4;

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_1417f70e0_0 *)sub_1404c8360(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v2 != NULL) {
        v3 = *(uint32_u *)(((char *)(sub_14178a960())) + 224);
        sub_1417f70e0(v2, v3);
    }
    v4 = (struct s_1401f1400_1 *)sub_140c1a850(v1, a1->f0x8_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return v4;
    }
    return ((struct s_1401f1400_1 *)(sub_1401f1400(v1, v4)));
}

void sub_144b39650(struct s_144b39650_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b39650_32 *v2;
    void *v5;

    v1 = a1->f0x0_32;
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
            if ((uint8_t)sub_140b2a430(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), 0, 0) != 0) {
                sub_141262550(((struct s_14002fc40_0 *)(a1->f0x8_64)), 0, 0); return;
            }
        }
    }
    return;
}

int8_t sub_144b396e0(struct class_1466d8180 *a1, struct s_144b396e0_1 *a2)
{
    struct s_144b396e0_32 *v1;
    uint64_t v2, v13, v24, v34, v36, v40;
    struct s_144b396e0_33 *v3;
    struct s_144b396e0_34 *v4;
    uint32_t v5, v6, v7, v8, v11, v15, v28, v35;
    void *v9;
    struct s_144b396e0_35 *v10;
    struct s_144b396e0_36 *v12;
    struct s_1404856a0_0 *v14;
    uint128_t v16, v17, v18, v19, v20, v26, v42;
    struct s_145234b10_0 *v21;
    struct s_144b396e0_37 *v22;
    struct s_144b396e0_38 *v23;
    float v25, v37, v38, v39, v41;
    struct s_144b396e0_39 *v27;
    struct s_144b396e0_40 *v29;
    struct s_144b396e0_41 *v30;
    struct s_144b396e0_42 *v31;
    struct s_144b396e0_43 *v32;
    struct s_144b396e0_44 *v33;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)&g_14a9515a0 != 0) {
        return 0;
    }
    v1 = (struct s_144b396e0_32 *)sub_145506990();
    v2 = sub_1455069a0(v1->f0x10_32, ((void *)(v1->f0x18_64)), ((struct s_1400016d0_33 *)(a2)));
    if ((uint8_t)v2 != 0) {
        return 0;
    }
    if (a1->f0x361_8 != 0) {
        return 1;
    }
    v3 = (struct s_144b396e0_33 *)sub_144f02de0(a2->f0x9c_32);
    if (v3 != NULL && (v3->f0x10_8 & 2) != 0) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = a1->f0x340_32;
    v6 = v5 & 0x1ffff;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v4->f0x30_32) != 0) {
        v8 = v5;
    } else if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        v8 = v5;
    } else {
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) {
            v8 = v5;
        } else {
            if ((uint8_t)sub_1434f4450(((struct class_146413570 *)(((char *)(v9)) + v6 * v4->f0x8_32))) != 0) {
                return 0;
            }
            v8 = a1->f0x340_32;
        }
    }
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v11 = v8 & 0x1ffff;
    local_78 = *(uint128_t *)(v10->f0x0_64 + v10->f0x8_32 * v11 + 112);
    sub_144dc3790(&local_78, &local_a8);
    v12 = (struct s_144b396e0_36 *)a1->f0x320_64;
    if (v12 != NULL) {
        v13 = sub_145264da0(((char *)((void *)v12)) + 32, a2);
        if ((int32_t)v13 >= 0) {
            v14 = (struct s_1404856a0_0 *)v12->f0x1250_64;
            if (v14 != NULL) {
                local_a8 = *(uint128_t *)sub_1404856a0(v14, (uint32_t)v13);
            }
        }
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v15 = a2->f0x9c_32;
    v16 = v_fsub32x4(local_68, local_a8);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((uint8_t)sub_144e725b0(v15) != 0) {
        v21 = (struct s_145234b10_0 *)sub_144dd7540(v15);
        if (v21 != NULL) {
            if ((uint8_t)sub_145234ca0(v21, 1) != 0) {
                v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v23 = (struct s_144b396e0_38 *)sub_144dd7540(*(uint32_u *)(v22->f0x0_64 + v11 * v22->f0x8_32 + 156));
                if (v23 == NULL || (v23->f0x10_8 & 0x20) == 0) {
                    v24 = 0;
                } else {
                    v24 = v23->f0x898_64;
                }
                if (v24 != ((uint64_t)(sub_145234b10(v21)))) {
                    return 0;
                }
                v25 = *(float_u *)&g_14a94fe00;
                v26 = (uint128_t)as_u32(v25 * v25);
                if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 0;
                }
            }
        }
    }
    v27 = (struct s_144b396e0_39 *)sub_144e63d10(v15);
    if (v27 != NULL) {
        if ((uint8_t)sub_144fc6390(v27) != 0) goto L_b30;
        if (sub_1450021b0(v27->f0x688_64) != 0) goto L_b30;
    }
    if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(a2))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edcba0(((struct s_1400016d0_33 *)(a2))) != 0) {
        return 0;
    }
L_b30:
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, __noarg)   != 0) {
        return 0;
    }
    v28 = a2->f0x9c_32;
    v29 = (struct s_144b396e0_40 *)sub_144dd79f0(v28);
    if (v29 != NULL) {
        if ((uint32_t)sub_144dc06c0(v29->f0x1634_32) <= 6999) {
            v30 = (struct s_144b396e0_41 *)sub_144dd7540(v28);
            if (v30 != NULL) {
                if ((v30->f0x10_8 & 0x20) == 0 || v30->f0x898_64 == 0) {
                    v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v32 = (struct s_144b396e0_43 *)sub_144dd7540(*(uint32_u *)(v31->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v31->f0x8_32 + 156));
                    if (v32 != NULL && (v32->f0x10_8 & 0x20) != 0 && v32->f0x898_64 != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v33 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v34 = v33->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v33->f0x8_32;
    if ((~*(uint32_u *)(v34 + 164) & 0x7ffe) != 0) {
        v35 = *(uint32_u *)(v34 + 160);
        v36 = sub_144d9d7a0((uint16_t)v35, v35 >> 16);
        if ((uint8_t)v36 != 0 && (v37 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)), f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37) > *(float_u *)&g_14a94fdf8)) {
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v39 = as_f32(rsqrtss(as_u32(v38)));
            if (*(float_u *)&g_14a94fdfc > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32)))) {
                return 1;
            }
        }
    }
    local_98 = v20;
    v40 = sub_144b3a760(a1, ((struct s_1400016d0_33 *)(a2)), &local_98);
    if ((uint8_t)v40 != 0) {
        return 1;
    }
    v41 = *(float_u *)&g_14a94fdf4;
    v42 = (uint128_t)as_u32(v41 * v41);
    return (v_fcmp_uge32x4(v20, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_144b39af0(struct s_144b39af0_0 *a1, struct s_144ebbed0_0 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 1)   == 0), 0)) {
        v1 = a1->f0x0_32;
        local_88 = a1->f0x4_64;
        v2 = sub_144e3bf50(v1, &local_88, 5.0f);
        if ((uint8_t)v2 == 0) {
            local_98 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_98, &local_68);
            v3 = local_68;
            v4 = v_fsub32x4(v3, *(uint128_u *)a1);
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_78);
            v5 = v_fsub32x4(v3, local_78);
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8), v_fmuladd32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x40e0000040e00000, 0x40e0000040e00000)), u128(0x40e0000040e00000, 0x40e0000040e00000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 1;
            }
            v14 = v_shuffle64x2(v5, v5, 1, 2);
            v15 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
            return f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) + 7.0f;
        }
    }
    return 0;
}

void sub_144b39ca0(float a1, void *a2, void *a3, struct s_144b39ca0_3 *a4, uint64_t a5)
{
    struct s_144b39ca0_32 *v1;
    float v2, v3, v5;
    struct s_144e40a00_0 *v4;
    uint128_t v6, v7, v8, v9, v10, v16, v17;
    struct s_144b39ca0_33 *v11;
    void *v12, *v14;
    uint64_t v13;
    int32_t v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144b39ca0_32 *)a5;
    if (a1 != -1.0f) {
        v2 = as_f32(as_u32(a1) ^ 0x80000000);
    } else {
        v3 = *(float_u *)&g_14a94fe04;
        if ((uint8_t)sub_1432063b0(a4) == 0) {
            v4 = (struct s_144e40a00_0 *)sub_1450bb780(a4->f0x9c_32);
            if (v4 == NULL) {
                v5 = 0.0f;
            } else {
                sub_144e40a00(v4, &local_58);
                v6 = local_58;
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                v5 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9)));
            }
            v2 = f32_min_x86(0.0f, v5 - v3);
        } else {
            v2 = -10.0f;
        }
    }
    if (v1 != NULL) {
        v11 = (struct s_144b39ca0_33 *)v1->f0x1258_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_140e70ba0(v11->f0xf50_32) != 0) {
                v12 = ((char *)((void *)v1)) + 32;
                v13 = sub_145264da0(v12, a3);
                if ((int32_t)v13 >= 0) {
                    v14 = (void *)v1->f0x1250_64;
                    if (v14 != NULL) {
                        v15 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v12)), (uint32_t)v13);
                        if (v15 >= 0) {
                            VCALL(v14, 15)(v14, &local_68, (uint32_t)v15, 1);
                            v16 = local_68;
                            v17 = v_shuffle32x4(v16, v_fadd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)) ^ u128(0x8000000080000000, 0x8000000080000000), -1, 5, 2, 3);
                            local_68 = v17;
                            local_98 = v17;
                            sub_140e71af0(v11, ((struct s_1409afb50_0 *)(&local_88)), &local_98, 0.0f, 0xffffffff, 0);
                            *(uint128_t *)a2 = local_88;
                            return;
                        }
                    }
                }
            }
        }
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    *(uint128_t *)a2 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 96), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a4)) + 80), v_fmuladd32x4(0, *(uint128_t *)(((char *)((void *)a4)) + 64), local_88)));
    return;
}

int8_t sub_144b39ec0(struct s_144b39ec0_0 *a1, void *a2)
{
    uint8_t local_40[20];
    uint8_t local_28[32];

    *(ptr_u *)local_40 = a2;
    *(ptr_u *)&local_40[8] = a1;
    *(uint32_u *)&local_40[16] = 3000;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_144b3a640;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return a1->f0x1c_8;
}

void sub_144b39f20(struct s_144b39f20_0 *a1, void *a2, struct s_144b39f20_2 *a3)
{
    struct s_143476190_0 *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = (struct s_143476190_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632))), 242);
    if (v1 != NULL) {
        sub_143476190(v1);
    }
    v2 = atan2f(a3->f0x44_32, a3->f0x54_32);
    local_28 = *(uint128_t *)a2;
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(&local_28, v2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    return;
}

int32_t sub_144b39fb0(struct class_1466d8180 *a1, struct s_144b39fb0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7;
    uint64_t v2;
    struct s_144b39fb0_32 *v5;
    void *v8, *v9;
    struct s_144b39fb0_33 *v10;
    struct s_144b39fb0_34 *v11;
    struct s_144b39fb0_35 *v12;
    struct s_144b39fb0_36 *v13;
    uint16_t v14;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 0)) {
        return 0;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 47) & 0x20) != 0 || (*(uint8_t *)(v2 + 187) & 0x20) != 0) {
            return 0;
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 32) & 4) != 0 || (*(uint8_t *)(v2 + 172) & 4) != 0) {
            return v3;
        }
    }
    v4 = a1->f0x340_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return 0;
    }
    v10 = (struct s_144b39fb0_33 *)sub_1452e6fb0(((struct s_1400016d0_33 *)(v9)), 0, 0);
    if (v10 != NULL) {
        if ((uint8_t)sub_144dd0a60(v10->f0x9c_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14385ea40(((struct s_1400016d0_33 *)(v9)), ((struct s_1400016d0_33 *)(a2))) != 0) {
        return 0;
    }
    v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14385e800(((struct s_1400016d0_33 *)((a1->f0x340_32 & 0x1ffff) * v11->f0x8_32 + v11->f0x0_64)), ((struct s_1400016d0_33 *)(a2)), 1, 0) != 0) {
        return v3;
    }
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v13 = (struct s_144b39fb0_36 *)sub_144dd7540(*(uint32_u *)(v12->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v12->f0x8_32 + 156));
    if (v13 == NULL || (v13->f0x39_8 & 2) != 0) {
        return 0;
    }
    v14 = v13->f0x10_32;
    if (((uint8_t)v14 & 0x20) != 0 && v13->f0x898_64 != 0) {
        return v3;
    }
    if ((v14 >> 11) & 1) {
        if (v13->f0x8e8_64 != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_144b3a130(struct class_1466d8180 *a1, struct s_144b3a130_1 *a2)
{
    uint64_t v1, v9;
    uint32_t v2, v3, v5;
    struct s_144b3a130_32 *v4;
    struct s_144b3a130_33 *v6;
    struct s_144ef62d0_0 *v7;
    struct s_144b3a130_34 *v8;
    struct s_144b3a130_35 *v10;
    struct s_144b3a130_36 *v11;
    struct s_144b3a130_37 *v12;
    void *v13;
    struct s_144b3a130_38 *v14;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x21a59644a) != 0), 0)) {
            v2 = 0;
        L_b17:
            return v2;
        }
    }
    v3 = a1->f0x340_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(a2))) == 0) {
        return 0;
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(v6->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v6->f0x8_32 + 156));
    if ((uint8_t)sub_144ef62d0(v7, 0) == 0) {
        return 0;
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v9 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(v8->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v8->f0x8_32 + 156))));
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_144b3a130_35 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v9 + 5136)), 0);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_144b3a130_36 *)v10->f0x28_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_144b3a130_37 *)v11->f0x28_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = (void *)v12->f0x10_64;
    if (*(int8_t *)(((char *)(v13)) + 849) < 0 || (*(uint8_t *)(((char *)(v13)) + 847) & 0x20) != 0) {
        return 0;
    }
    v14 = (struct s_144b3a130_38 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, 0, 0, 1);
    if (v14 == NULL) {
        v2 = 0;
        goto L_b17;
    }
    v2 = *(uint8_t *)(v14->f0x10_64 + 849) >> 7;
    goto L_b17;
}

uint64_t sub_144b3a2c0(void *a1)
{
    struct s_144b3a2c0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_48[48];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
        v3 = ((uint64_t)(sub_14166aa10(((struct s_1400016d0_33 *)(*(uint64_u *)a1)))));
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return v3;
        }
    } else {
        sub_14166aa10(v1);
    }
    *(uint64_u *)local_48 = 0x300000002;
    *(uint8_t *)&local_48[12] = 0;
    *(uint32_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[13] = 257;
    *(uint32_u *)&local_48[15] = 0;
    *(uint16_u *)&local_48[19] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    v3 = sub_141463af0(((void *)(v2 + 16)), 1, ((struct s_1405332f0_3 *)(local_48)));
    return v3;
}

void sub_144b3a3a0(struct s_144b3a3a0_0 *a1, uint32_t a2)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    if ((a2 & 0x1fc0000) == 0x40000) {
        v1 = (struct s_140392f60_0 *)sub_144f664d0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(v256_u *)(((char *)((void *)v1)) + 36);
            *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v1)) + 56);
            *(v256_u *)local_48 = v2;
            sub_14062fb70(((struct s_1400554e0_0 *)(local_48)), ((struct s_1400016d0_33 *)(a1)));
            sub_14062fb00(v1, 0, 1, local_48);
        }
    }
    return;
}

void sub_144b3a410(struct class_1466d8180 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b3a410_32 *v2;
    void *v5, *v6, *v7, *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_144f982f0(a1->f0x390_32 + 500) != 0) {
        return;
    }
    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL && a1->f0x38d_8 == 1) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((char *)((void *)a1)) + 880;
        v8 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v9 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v8)) + 156));
        v10 = *(uint128_t *)(((char *)(v8)) + 80);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        if (v9 != NULL) {
            sub_144e40a00(v9, &local_68);
            v16 = local_68;
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v15);
        }
        v21 = *(uint128_t *)(((char *)(v6)) + 112);
        local_b8 = v21;
        sub_144dc3790(&local_b8, &local_78);
        local_c8 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_c8, &local_88);
        v22 = v_fsub32x4(local_88, local_78);
        local_d8 = v21;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        sub_144dc3790(&local_d8, local_98);
        local_a8 = v15;
        sub_142aa76d0(((struct s_1402b1050_0 *)(v7)), v8, &local_a8, local_98, (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0x41400000, 0x40c00000);
    }
    return;
}

uint64_t sub_144b3a640(struct s_144b3a640_0 *a1)
{
    struct s_144b3a640_32 *v1;
    void *v2, *v4, *v11;
    struct s_144b3a640_33 *v3;
    struct class_1466e0090 *v5;
    uint128_t v6;
    struct s_144b3a640_35 *v7;
    uint32_t v8, v12;
    struct class_1466e0090 *v9;
    struct s_144b3a640_34 *v10;
    uint64_t local_40;
    uint32_t local_34;

    v1 = (struct s_144b3a640_32 *)a1->f0x8_64;
    sub_144ec8b40();
    v2 = (void *)sub_140c1a840();
    v3 = (struct s_144b3a640_33 *)sub_1404c8360(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    if (v1->f0x1c_8 != 1) {
        v4 = (void *)v3->f0xb0_64;
        VCALL(v4, 5)(v4, v1);
        v5 = (struct class_1466e0090 *)sub_144f97130(32);
        if (v5 != NULL) {
            v6 = *(uint128_t *)v1;
            v5->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
            v5->f0x8_16 = 360;
            *(uint128_t *)(((char *)((void *)v5)) + 16) = v6;
        }
        local_40 = (uint64_t)v5;
        sub_140019da0(v3->f0x88_32, &local_34);
        v7 = (struct s_144b3a640_35 *)sub_140c1c150(v2, local_34, &local_40);
        if (v7 != NULL) {
            v1->f0x1c_8 = 1;
            v1->f0x10_32 = v7->f0x140_32;
            v8 = *(uint32_u *)(((char *)(sub_14178a960())) + 224);
            sub_140c1bb10(v3, v8);
        }
        v9 = (struct class_1466e0090 *)local_40;
        if (v9 != NULL) {
            v9->vt->vf4(v9, 1);
        }
    } else {
        v10 = (struct s_144b3a640_34 *)sub_140c1a850(v2, v1->f0x10_32);
        if (v10 != NULL) {
            v11 = (void *)v10->f0xb0_64;
            VCALL(v11, 5)(v11, v1);
        }
    }
    v1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    v12 = a1->f0x10_32;
    v1->f0x14_32 = v12;
    return v12;
}

int32_t sub_144b3a760(struct class_1466d8180 *a1, struct s_14026a8d0_0 *a2, void *a3)
{
    uint32_t v1, v3, v6;
    struct s_144b3a760_32 *v2;
    struct s_144b3a760_33 *v4;
    struct s_144b3a760_34 *v5;

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1f80000) == 0x100000) {
        return 0;
    }
    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(*(uint128_t *)a3, u128(0x44c8000044c80000, 0x44c8000044c80000))) == 0) {
        return 0;
    }
    v4 = (struct s_144b3a760_33 *)sub_14026a8d0(a2, 1, 0, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if (v4 == NULL) {
        return 0;
    }
    if (sub_144eb3750(v4->f0x9c_32) != (uint64_t)a2 && (uint8_t)(v4->f0xfa_8 - 9) <= 2) {
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v6 = sub_14026a8d0(((struct s_1400016d0_33 *)((a1->f0x340_32 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0;
        return v6;
    }
    return 0;
}

void sub_144b3a870(struct class_1466d8180 *a1)
{
    struct s_144b3a870_33 *v1;
    uint32_t v2, v7, v11, v12, v15;
    struct s_144b3a870_34 *v3;
    uint64_t v4, v8, v10;
    struct s_144b3a870_35 *v5;
    struct s_144b3a870_36 *v6;
    struct s_144b3a870_39 *v9;
    uint8_t v13;
    struct s_144b3a870_38 *v14;
    uint128_t v16, v17;
    uint8_t local_250[24];
    uint8_t local_238[208];

    v1 = (struct s_144b3a870_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144b3a870_34 *)sub_144dd7540(v2);
    v4 = sub_144ef6280(v2);
    if (v3 == NULL) {
        if (a1->f0x38d_8 == 0) {
            sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 880)), 2, v1); return;
        }
        return;
    }
    if ((v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0) {
        if (a1->f0x38d_8 == 0) {
            sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 880)), 2, v1); return;
        }
        return;
    }
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 31) & 2) != 0 || (*(uint8_t *)(v4 + 171) & 2) != 0) {
            if (a1->f0x38d_8 == 0) {
                sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 880)), 2, v1); return;
            }
            return;
        }
    }
    v5 = (struct s_144b3a870_35 *)v3->f0x8f8_64;
    if (v5 == NULL) {
        if (a1->f0x38d_8 == 0) {
            sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 880)), 2, v1); return;
        }
        return;
    }
    v6 = (struct s_144b3a870_36 *)sub_144e591d0(v5->f0x9c_32);
    if (v6 == NULL || (v6->f0x10_8 & 8) == 0) {
        if (a1->f0x38d_8 == 0) {
            sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 880)), 2, v1); return;
        }
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v7 = *(uint32_u *)&local_238[64];
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v5) {
        v13 = v5->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v5 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v13 & 0x1f) << 17) | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000) | v15;
    }
    if (*(uint32_u *)&local_238[112] != 0) {
        *(uint32_u *)&local_238[112] = 0;
    }
    *(uint32_u *)local_250 = 5;
    v16 = *(uint64_u *)&local_238[200];
    *(uint32_u *)&local_250[20] = 0;
    *(uint128_u *)&local_250[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v16) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v17 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v17;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    return;
}

void sub_144b3aab0(struct class_1466d8180 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 157) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_144b3aaf0(struct class_1466d8180 *a1)
{
    struct s_144b3aaf0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v19;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9, *v10;
    struct s_144b3d890_2 *v12;
    struct s_144b3aaf0_33 *v13;
    float v17, v18;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            local_28 = 0;
            v11 = a1->f0x340_32;
            if (v11 == 0x1ffff) {
                v12 = NULL;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = NULL;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_144b3d890_2 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                }
            }
            ((struct class_1466d85a0 *)((struct class_1466d85a0 *)v10))->ctor(((void *)(a1->f0x320_64)), v12, -1.0f, 1, ((uint64_t)(&local_28)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            a1->f0x354_32 = 0;
            v16 = *(uint64_u *)&g_146df5b88;
            v17 = *(float_u *)&g_14a94fde4;
            v18 = *(float_u *)&g_14a94fde0;
            v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v19;
            a1->f0x358_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), (v17 - v18) * 3.051851e-5f, v18);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_144b3ac70(struct class_1466d8180 *a1, struct s_144b3ac70_1 *a2)
{
    uint32_t v1, v10, v13, v14, v15, v19, v20, v21;
    uint32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9, v11, v16, v17, v22, v24, v25, v26;
    struct s_144b3ac70_33 *v6;
    struct s_144b3ac70_34 *v12;
    struct s_144b3ac70_35 *v18;
    float v23;
    uint8_t local_148[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x360_8 != 1) {
        v2 = a1->f0x68_32;
        if (v2 >= 1) {
            v3 = (int64_t)v2 + 1;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
                if (v5 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v4 << 3) + 32) = v5;
                    v4 = v4 + 1;
                }
                v3 = v3 - 1;
            } while (v3 > 1);
            if (v4 != 0) {
                for (;;) {
                    v6 = ((struct s_144b3ac70_33 *)(*(ptr_u *)(local_148 + ((int64_t)v4 << 3) + 24)));
                    if ((v6->f0xd0_32 & 0x7ff) == 214) break;
                    v7 = v6->f0x68_32;
                    v4 = v4 - 1;
                    if (v7 < 1) goto continue_b17;
                    v8 = (int64_t)v7 + 1;
                    do {
                        v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                        if (v9 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v4 << 3) + 32) = v9;
                            v4 = v4 + 1;
                        }
                        v8 = v8 - 1;
                    } while (v8 > 1);
                continue_b17:
                    if (v4 == 0) goto L_b28;
                }
                v10 = a1->f0x340_32;
                if (!(v10 == 0x1ffff)) {
                    v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v13 = v10 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) != 0) {
                        v11 = 0;
                    } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                        v11 = 0;
                    } else {
                        v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                    }
                } else {
                    v11 = 0;
                }
                v15 = v6->f0x158_32;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (__builtin_expect(!!(v16 == 0x1ffff), 0)) {
                    v17 = 0;
                } else {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v18 == NULL) {
                        v17 = 0;
                    } else {
                        v19 = v18->f0x30_32;
                        v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                        v17 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0;
                    }
                }
                if (v11 != v17) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
            }
        }
    L_b28:
        v21 = a2->f0x9c_32;
        if ((uint8_t)sub_1403e2250(v21) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_140fc4280(v21) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_1450e1ac0(v21) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_144ead890(a2) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_144edcba0(a2) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 4) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_144b3c8b0(a1, a2) != 0) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0x8000000) {
                if (!(a1->f0xd4_f32 > *(float_u *)&g_14a94fe08)) goto L_144b3aecc;
            }
            v22 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        sub_144b3d750(a1, a2);
    L_144b3aecc:
        if ((uint8_t)sub_144b3cf30(a1, a2) == 0) {
            if ((uint8_t)sub_140299090(((void *)(a1->f0x348_64))) == 0) {
                if ((uint8_t)sub_144b3cd60(a1) == 0) {
                    a1->f0x354_32 = 0;
                    v1 = 0;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v23 = a1->f0x354_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    a1->f0x354_f32 = v23;
                    if (!(v23 > a1->f0x358_f32)) {
                        v1 = 0;
                    } else {
                        v24 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v24);
                        v1 = 0;
                    }
                }
            } else {
                v25 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
                v1 = 0;
            }
        } else {
            v26 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
            v1 = 0;
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0x360_8 = 0;
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void sub_144b3af90(struct class_1466d8180 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x348_64)), 0);
    if (__builtin_expect(!!(a1->f0x348_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfc40_1 *)a1->f0x348_64;
    if (v1 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 840);
    }
    a1->f0x348_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_144b3b000(struct class_1466d8180 *a1, struct s_144b3c8b0_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v1 = 1;
    } else if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_144b3c8b0(a1, a2) != 0) {
        v1 = 4;
    } else {
        if ((uint8_t)sub_144b3cf30(a1, a2) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_144b3b070(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v3, v8;
    struct s_145224ba0_1 *v4;
    struct s_144b3b070_32 *v5;
    uint32_t v6, v7;
    uint8_t local_588[16];
    uint8_t local_578[20];
    uint8_t local_558[164];
    uint8_t local_4a0[144];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a3);
    if (v1 == NULL) {
        return;
    }
    if (a1 != NULL) {
        if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)(a1)) + 32))) >= 3) {
            sub_144b3d5e0(a1, a2, local_588);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_13(5, ((struct s_140007b80_0 *)(&g_14a954e40)), local_588, *(uint32_u *)&g_14a94fde8);
            v2 = (uint64_t)local_380;
            v3 = (uint64_t)local_410;
            goto L_b10;
        }
    }
    if (a2 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = a2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_145224ba0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    *(ptr_u *)local_578 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_558)));
    *(ptr_u *)local_578 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_578[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_558)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_558[112] = 0;
    *(uint64_u *)&local_558[136] = v8;
    *(uint64_u *)&local_558[120] = 0;
    *(uint32_u *)&local_558[160] = 0xbf800000;
    *(uint32_u *)&local_558[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_578)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_578)), v4);
    sub_14087ac80(((struct class_1466e16d8 *)(local_578)), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_578)), 0xffffffff);
    v2 = (uint64_t)local_380;
    v3 = (uint64_t)local_4a0;
L_b10:
    sub_140f20540(v1, ((struct class_1461bf888 *)(v3)), ((struct class_14641c458 *)(v2)));
    ((struct class_14641c458 *)((struct class_14641c458 *)v2))->dtor();
    return;
}

void sub_144b3b200(struct class_1466d8180 *a1, struct s_144b3c8b0_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144b3cd60(a1) == 0), 0)) {
        v1 = 1;
    } else if ((uint8_t)sub_144b3c8b0(a1, a2) != 0) {
        v1 = 4;
    } else {
        if ((uint8_t)sub_144b3cf30(a1, a2) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_144b3b260(struct class_1466d8180 *a1, struct s_144b3b260_1 *a2)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v15, v16, v19, v20, v21, v22, v27, v28, v29, v31, v33, v37,
        v38, v39, v42, v43, v46, v47, v48, v51, v53, v55, v58, v59, v60, v64, v65, v66, v67, v68, v70,
        v71, v72, v73, v74, v77, v78, v79, v82, v83, v85, v88, v89, v91, v92, v93, v94, v95;
    struct s_144b3b260_36 *v3;
    uint64_t v5, v7, v34, v36, v52, v54, v56, v61, v63, v80, v86, v87;
    struct s_144b3b260_52 *v6;
    uint8_t v10, v40;
    struct s_144b3b260_50 *v11;
    struct s_144f02e30_0 *v14;
    struct s_144b3b260_37 *v17;
    struct s_1450e1ce0_1 *v18;
    uint128_t v23, v24, v25, v26, v96;
    struct s_144b3b260_33 *v30;
    struct s_144b3b260_34 *v32;
    struct s_144b3b260_51 *v35;
    struct s_144b3b260_40 *v41;
    struct s_144b3b260_35 *v44;
    struct s_1438584b0_1 *v45;
    struct s_144b3b260_41 *v49;
    struct s_144b3b260_42 *v50;
    struct s_144b3b260_43 *v57;
    struct s_144b3b260_44 *v62;
    struct s_144b3b260_45 *v69;
    struct s_144db62b0_0 *v75;
    struct s_144b3b260_46 *v76;
    struct s_144b3b260_47 *v81;
    void *v84, *v97;
    struct s_144b3b260_49 *v90;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint8_t local_2a8[24];
    uint8_t local_288[40];
    uint8_t local_258[364];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    v1 = a1->f0x340_32;
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144b3c970(v1, v2) == 0), 1)) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)((struct class_14666f4b0 *)((struct class_14666f4b0 *)((uint64_t)a1 + 288)))->sub_144713440()));
        if (v3 == NULL) {
            return;
        }
        v4 = *(uint32_u *)&local_258[64];
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x30_32;
                v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
            }
        } else {
            v7 = 0;
        }
        if (v7 != (uint64_t)v3) {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[64] = (((uint32_t)v10 & 0x1f) << 17) | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | v12;
        }
        v13 = (uint32_t)sub_14096c700(v3);
        v14 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (v14 == NULL) {
            v15 = v13;
            v16 = 0xffffffff;
        } else {
            v17 = (struct s_144b3b260_37 *)sub_144f02e30(v14, 0);
            if (v17 == NULL) {
                v15 = v13;
                v16 = 0xffffffff;
            } else {
                v18 = (struct s_1450e1ce0_1 *)sub_144f3a220(v17->f0xe80_32);
                if (v18 == NULL) {
                    v15 = v13;
                    v16 = 0xffffffff;
                } else {
                    v19 = (uint32_t)sub_1450e1ce0(v3->f0x9c_32, v18, 1, 0, 0);
                    v15 = v19 != -1 ? v19 : v13;
                    v16 = v19;
                }
            }
        }
        local_2ac = 7;
        local_2b0 = v15 == 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_2a8[16] = 0;
            *(uint128_t *)local_2a8 = 0;
        }
        v20 = a2->f0x9c_32;
        sub_14385cfa0(v20, v3, &local_2ac, &local_2b0, ((uint64_t)(local_2a8)));
        v21 = local_2ac;
        if (v21 != *(uint32_u *)&local_258[112]) {
            *(uint32_u *)&local_258[112] = v21;
        }
        v22 = local_2b0;
        if (*(uint32_u *)&local_258[136] != v22) {
            *(uint32_u *)&local_258[136] = v22;
        }
        v23 = *(uint128_t *)local_2a8;
        v24 = *(uint64_u *)&local_2a8[16];
        v25 = *(uint64_u *)&local_258[200];
        *(uint64_u *)&local_288[32] = *(uint64_u *)&local_2a8[16];
        *(uint128_u *)&local_288[16] = v23;
        if (((v24 ^ v25) | (v23 ^ *(uint128_u *)&local_258[184])) != 0) {
            v26 = *(uint128_t *)local_2a8;
            *(uint64_u *)&local_258[200] = *(uint64_u *)&local_2a8[16];
            *(uint128_u *)&local_258[184] = v26;
        }
        if ((uint8_t)sub_144e725b0(v20) != 0) {
            if (v3->f0x30_8 == 2) {
                v27 = *(uint32_u *)&local_258[360];
                if (__builtin_expect(!!((uint8_t)(v3->f0xfa_8 - 9) > 2), 0)) {
                    if (v27 != 0x95d001a3) {
                        v28 = 0x95d001a3;
                        *(uint32_u *)&local_258[360] = v28;
                    }
                } else if (v27 != 0x4966e23) {
                    v29 = 0x4966e23;
                    *(uint32_u *)&local_258[360] = v29;
                }
            }
        }
    } else {
        v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v31 = v1 & 0x1ffff;
        v32 = (struct s_144b3b260_34 *)sub_144b3c520(*(uint32_u *)(v30->f0x0_64 + v30->f0x8_32 * v31 + 156));
        v33 = *(uint32_u *)&local_258[64];
        v34 = (uint64_t)v33 & 0x1ffff;
        if (v34 != 0x1ffff) {
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
            if (v35 == NULL) {
                v36 = 0;
            } else {
                v37 = v35->f0x30_32;
                v38 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                v36 = (((v33 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0 ? v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64 : 0;
            }
        } else {
            v36 = 0;
        }
        if (v36 != (uint64_t)v32) {
            if (v32 == NULL) {
                v39 = 0x1ffff;
            } else {
                v40 = v32->f0x30_8;
                v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
                v42 = (uint32_t)(((uint64_t)v32 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                v39 = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_258[64] = v39;
        }
        if (*(uint32_u *)&local_258[112] != 0) {
            *(uint32_u *)&local_258[112] = 0;
        }
        v43 = *(uint32_u *)&local_258[184];
        if (!((v43 >> 21) & 1)) {
            *(uint32_u *)&local_258[184] = v43 | 0x200000;
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_14a95181c != 1), 0)) {
            v16 = 0xffffffff;
        } else {
            v44 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            *(uint32_u *)local_2a8 = 0xffffffff;
            v45 = (struct s_1438584b0_1 *)sub_144b3c520(*(uint32_u *)(v44->f0x0_64 + v31 * v44->f0x8_32 + 156));
            sub_1438584b0(a2, v45, local_288, 0, ((uint64_t)(local_2a8)), 0, 0, 1, 1, 0, 0);
            v46 = *(uint32_u *)local_2a8;
            if (*(uint32_u *)&local_258[160] == v46) {
                v16 = 0xffffffff;
            } else {
                *(uint32_u *)&local_258[160] = v46;
                v16 = 0xffffffff;
            }
        }
    }
    v47 = *(uint32_u *)&local_258[184];
    if ((~v47 & 0x1001) != 0) {
        *(uint32_u *)&local_258[184] = v47 | 0x1001;
    }
    v48 = *(uint32_u *)&local_258[196];
    if (!((v48 >> 14) & 1)) {
        *(uint32_u *)&local_258[196] = v48 | 0x4000;
    }
    v49 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v50 = (struct s_144b3b260_42 *)sub_144dd7540(*(uint32_u *)(v49->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v49->f0x8_32 + 156));
    if (v50 == NULL) {
        v51 = *(uint32_u *)&local_258[64];
        v52 = v51 & 0x1ffff;
        v53 = v51;
    } else {
        v54 = ((uint64_t)(sub_1453fb7b0(v50)));
        v55 = *(uint32_u *)&local_258[64];
        v52 = (uint64_t)v55 & 0x1ffff;
        if (v52 == 0x1ffff) {
            v56 = 0;
        } else {
            v57 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
            if (v57 == NULL) {
                v56 = 0;
            } else {
                v58 = v57->f0x30_32;
                v59 = *(uint32_u *)(v57->f0x28_64 + (v52 << 2));
                v56 = (((v55 >> 22) ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v58) ^ v58)) == 0 ? v57->f0x8_32 * (uint32_t)v52 + v57->f0x0_64 : 0;
            }
        }
        if (v54 == v56) {
            local_2b4 = v16;
            v60 = v55 >> 22;
            v61 = ((uint64_t)((v55 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
            v62 = ((struct s_140001440_34 *)(*(ptr_u *)v61));
            v63 = v52 << 2;
            v64 = *(uint32_u *)(v62->f0x28_64 + v63);
            v65 = v62->f0x30_32;
            v66 = (v64 & v65) ^ v65;
            v67 = (((v64 >> 17) & 0x3ff) ^ v60) | v66;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141467400)(v67 == 0 ? v62->f0x8_32 * (uint32_t)v52 + v62->f0x0_64 : 0, (uint8_t)v66, (uint8_t)v67)   == 0) {
                v68 = v50->f0x5f8_32;
                v69 = ((struct s_140001440_34 *)(*(ptr_u *)v61));
                v70 = *(uint32_u *)(v69->f0x28_64 + v63);
                v71 = v69->f0x30_32;
                v72 = (v70 & v71) ^ v71;
                v73 = (((v70 >> 17) & 0x3ff) ^ v60) | v72;
                if (v68 == (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14096c700)(v73 == 0 ? v69->f0x8_32 * (uint32_t)v52 + v69->f0x0_64 : 0, (uint8_t)v72, (uint8_t)v73)) {
                    v74 = *(uint32_u *)&local_258[188];
                    v16 = local_2b4;
                    if ((int16_t)v74 < 0) {
                        v53 = v55;
                        goto L_b54;
                    }
                    *(uint32_u *)&local_258[188] = v74 | 0x8000;
                    v53 = v55;
                    goto L_b54;
                }
            }
            v53 = v55;
            v16 = local_2b4;
            goto L_b54;
        }
        v53 = v55;
    }
    if ((uint32_t)v52 == 0x1ffff) {
        v75 = NULL;
        goto L_b56;
    }
L_b54:
    v76 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
    if (v76 == NULL) {
        v75 = NULL;
    } else {
        v77 = v76->f0x30_32;
        v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)(uint32_t)v52 << 2));
        v75 = (struct s_144db62b0_0 *)((((v53 >> 22) ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v77) ^ v77)) == 0 ? (uint32_t)v52 * v76->f0x8_32 + v76->f0x0_64 : 0);
    }
L_b56:
    sub_143851900(a2->f0x9c_32, ((struct class_14666b770 *)(local_258)), v75);
    v79 = *(uint32_u *)&local_258[64];
    v80 = (uint64_t)v79 & 0x1ffff;
    if (v80 == 0x1ffff) {
        return;
    }
    v81 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v79 >> 17) & 0x1f) << 3))));
    if (v81 == NULL) {
        return;
    }
    v82 = *(uint32_u *)(v81->f0x28_64 + (v80 << 2));
    if (((v82 >> 17) & 0x3ff) != v79 >> 22) {
        return;
    }
    v83 = v81->f0x30_32;
    if ((v82 & v83) != v83) {
        return;
    }
    v84 = (void *)v81->f0x0_64;
    if (v84 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v84)) + v81->f0x8_32 * (uint32_t)v80 + 48) == 2) {
        v85 = *(uint32_u *)(*(uint64_u *)(((char *)(v84)) + (uint32_t)v80 * v81->f0x8_32 + 32) + 92);
        v86 = sub_144fc6490(v85);
        if ((uint8_t)v86 != 0) {
            v87 = (v86 & 0xffffffffffffff00) | 1;
        } else {
            v87 = sub_144fc64b0(v85);
        }
        if (v16 == -1 && (uint8_t)v87 != 0) {
            if (sub_145282ce0(a2, 1, 0, 0) == 0) {
                if (*(uint32_u *)&local_258[112] != 0) {
                    *(uint32_u *)&local_258[112] = 0;
                }
                v88 = *(uint32_u *)&local_258[184];
                if (!((v88 >> 21) & 1)) {
                    *(uint32_u *)&local_258[184] = v88 | 0x200000;
                }
            }
        }
    }
    v89 = *(uint32_u *)&local_258[64];
    v90 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v89 >> 17) & 0x1f) << 3))));
    v91 = v89 & 0x1ffff;
    v92 = v90->f0x30_32;
    v93 = *(uint32_u *)(v90->f0x28_64 + ((uint64_t)v91 << 2));
    v94 = (v93 >> 17) & 0x3ff;
    v95 = (v93 & v92) ^ v92;
    ((void (*)(FD_ANYARGS))sub_144b3cb20)(a1, (((v89 >> 22) ^ v94) | v95) == 0 ? v91 * v90->f0x8_32 + v90->f0x0_64 : 0, (uint8_t)v95, v94,   &v96);
    *(uint32_u *)&local_258[308] = v96;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_258))))), 0);
    v97 = (void *)a1->f0x320_64;
    if (v97 == NULL) {
        return;
    }
    sub_144152500(v97, 0);
    return;
}

void sub_144b3bb10(struct class_1466d8180 *a1, struct s_144b3bb10_1 *a2)
{
    uint32_t v1, v3, v5, v8, v11, v12;
    uint64_t v2, v9;
    struct s_144b3bb10_33 *v4;
    uint16_t v6;
    struct s_144b3bb10_34 *v7;
    struct s_144b3bb10_35 *v10;
    void *v13, *v14, *v15;
    struct s_144b3bb10_36 *v16;
    struct s_144712d60_0 *v17;

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = sub_144fa1860(a2->f0x9c_32) + 3681;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = a2->f0x9c_32;
    v4 = (struct s_144b3bb10_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v5 = v1;
    } else {
        v6 = v4->f0x10_32;
        if ((((uint8_t)v6 & 0x20) == 0 || v4->f0x898_64 == 0) && (!((v6 >> 11) & 1) || v4->f0x8e8_64 == 0)) {
            if ((uint8_t)sub_140b2f3d0(v3) != 0) {
                v5 = v1;
            } else {
                if ((uint8_t)sub_144b3c8b0(a1, a2) == 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
                }
                v5 = a1->f0x68_32;
            }
        } else {
            v5 = v1;
        }
    }
    v7 = (struct s_144b3bb10_34 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v7 == NULL) | (v5 == 0)) != 0), 1)) {
        return;
    }
    v8 = v7->f0x140_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
    if (*(uint8_t *)(((char *)(v14)) + 48) == 2) {
        if ((uint8_t)(*(uint8_t *)(((char *)(v14)) + 250) - 12) < 3) {
            return;
        }
    }
    v15 = ((char *)((void *)a1)) + 288;
    v16 = (struct s_144b3bb10_36 *)((struct class_14666f4b0 *)((struct class_14666f4b0 *)v15))->sub_144713440();
    v17 = (struct s_144712d60_0 *)v16->f0x0_64;
    if ((uint8_t)sub_144712d60(v17, v16->f0x8_32) != 0 && v17 != v14) {
        if ((uint8_t)sub_144713880(((struct class_14666f4b0 *)(v15)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(v14))) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

void sub_144b3bcb0(uint32_t a1)
{
    struct s_144b3bcb0_32 *v1;

    v1 = (struct s_144b3bcb0_32 *)sub_144ef6280(a1);
    if (v1 != NULL) {
        v1->f0x95_8 = v1->f0x95_8 & 0xbf;
    }
    return;
}

void sub_144b3bcd0(struct class_1466d8180 *a1, struct s_144b3bcd0_1 *a2)
{
    struct s_144b3bcd0_33 *v1;
    struct s_1441c1ad0_0 *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v16, v21, v34, v43, v44, v47, v56;
    struct s_144b3bcd0_34 *v4;
    bool v9, v37;
    uint32_t v10, v14, v15, v17, v18, v22, v23, v24, v27, v28, v30, v31, v38, v39, v40, v41, v48, v49,
        v50, v53, v55, v57, v60, v61, v62, v63, v64;
    void *v12, *v13, *v32, *v33, *v65;
    struct s_144b3bcd0_39 *v19;
    struct s_144b3bcd0_45 *v20;
    uint8_t v25, v51;
    struct s_144b3bcd0_43 *v26;
    struct s_144b3bcd0_40 *v29;
    uint128_t v35, v54;
    float v36;
    struct s_144b3bcd0_41 *v42;
    struct s_144b3bcd0_37 *v45;
    struct s_144b3bcd0_44 *v46;
    struct s_144b3bcd0_42 *v52;
    struct s_1438584b0_0 *v58;
    struct s_144b3bcd0_38 *v59;
    uint32_t local_2cc;
    uint8_t local_2c8[24];
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint8_t local_278[204];
    uint8_t local_198[21];
    uint8_t local_180[176];
    uint8_t local_68[21];
    uint8_t local_50[32];

    if ((uint8_t)sub_144b3c420(a2) != 0) {
        local_2a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_2a8, local_298);
        v1 = (struct s_144b3bcd0_33 *)sub_144dd7540(a2->f0x9c_32);
        if (__builtin_expect(!!((v1->f0x10_32 >> 11) & 1), 1)) {
            v2 = (struct s_1441c1ad0_0 *)v1->f0x8e8_64;
        } else {
            v2 = NULL;
        }
        v3 = sub_1441c1ad0(v2, local_298);
        if (v3 != 0) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (__builtin_expect(!!(v5 == v8), 0)) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint64_u *)&local_2c8[16] = 0;
                        *(uint128_t *)local_2c8 = 0;
                    }
                    local_288 = *(uint128_t *)&g_14a954e40;
                    ((struct class_146666430 *)((struct class_146666430 *)v13))->ctor(v3, 1, ((struct s_140007b80_0 *)(&local_288)), ((uint64_t)(local_2c8)), 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_278))->ctor();
    v14 = a2->f0x9c_32;
    sub_143851a20(v14, ((struct class_14666b770 *)(local_278)));
    v15 = a1->f0x340_32;
    v16 = sub_144b3c4d0(v15, v14);
    v17 = *(uint32_u *)&local_278[64];
    v18 = v17 & 0x1ffff;
    if ((uint8_t)v16 == 0) {
        v19 = (struct s_144b3bcd0_39 *)sub_144e58980(v14);
        if (v18 != 0x1ffff) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                v21 = 0;
            } else {
                v22 = v20->f0x30_32;
                v23 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v18 << 2));
                v21 = (((v17 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * v18 + v20->f0x0_64 : 0;
            }
        } else {
            v21 = 0;
        }
        if (__builtin_expect(!!(v21 != (uint64_t)v19), 0)) {
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                v24 = 0x1ffff;
            } else {
                v25 = v19->f0x30_8;
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                v27 = (uint32_t)(((uint64_t)v19 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_278[64] = v24;
        }
        if (*(uint32_u *)&local_278[112] != 6) {
            *(uint32_u *)&local_278[112] = 6;
        }
        *(uint32_u *)&local_180[140] = *(uint32_u *)&g_14a94fdf0;
        v28 = *(uint32_u *)&local_278[184];
        if (((uint8_t)v28 & 0x10) == 0) {
            *(uint32_u *)&local_278[184] = v28 | 0x10;
        }
        if (v15 != 0x1ffff) {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = v15 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v29->f0x30_32) == 0) {
                if ((v31 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v32 = (void *)v29->f0x0_64;
                    if (v32 != NULL) {
                        v33 = ((char *)(v32)) + v30 * v29->f0x8_32;
                        v34 = sub_145430e70(*(uint32_u *)(((char *)(v33)) + 156), 24);
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(v33)));
                        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_68)), ((struct s_1401013c0_1 *)(local_198)), 1.1920929e-7f) == 0) {
                            v35 = *(uint128_t *)local_68;
                            *(uint64_u *)&local_198[13] = *(uint64_u *)&local_68[13];
                            *(uint128_t *)local_198 = v35;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_180)), ((struct s_1400028d0_0 *)(local_50)));
                            *(uint64_u *)&local_180[24] = *(uint64_u *)&local_50[24];
                        }
                        v36 = *(float_u *)&local_180[88];
                        v37 = f32_unordered(v36, 0.0f);
                        if (__builtin_expect(!!(f32_lessgreater(v36, 0.0f) || v37 || *(uint32_u *)&local_180[92] != 3), 0)) {
                            *(uint64_u *)&local_180[88] = 0x300000000;
                        }
                        v38 = *(uint32_u *)&local_278[200];
                        if ((int16_t)v38 >= 0) {
                            *(uint32_u *)&local_278[200] = v38 | 0x8000;
                        }
                        v39 = *(uint32_u *)&local_278[184];
                        if ((v39 >> 27) & 1) {
                            v40 = v39;
                        } else {
                            v41 = v39 | 0x8000000;
                            *(uint32_u *)&local_278[184] = v41;
                            v40 = v41;
                        }
                        if ((uint8_t)v34 != (uint8_t)((v40 >> 24) & 1)) {
                            *(uint32_u *)&local_278[184] = (v40 & 0xfeffffff) | ((uint32_t)(uint8_t)v34 << 24);
                        }
                        v42 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        if ((uint8_t)sub_144e2dfb0(*(uint32_u *)(v42->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v42->f0x8_32 + 156)) != 0) {
                            v43 = *(uint64_u *)&g_146df5b88;
                            v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                            *(uint64_u *)&g_146df5b88 = v44;
                            *(float_u *)&local_180[172] = f32_fma((float)(int32_t)((uint32_t)v44 & 0x7fff), 1.8311104e-5f, 0.7f);
                        }
                    }
                }
            }
        }
    } else {
        v45 = (struct s_144b3bcd0_37 *)sub_144b3c520(v14);
        if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
            v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v46 == NULL) {
                v47 = 0;
            } else {
                v48 = v46->f0x30_32;
                v49 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v18 << 2));
                v47 = (((v17 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48)) == 0 ? v46->f0x8_32 * v18 + v46->f0x0_64 : 0;
            }
        } else {
            v47 = 0;
        }
        if (__builtin_expect(!!(v47 != (uint64_t)v45), 0)) {
            if (__builtin_expect(!!(v45 == NULL), 0)) {
                v50 = 0x1ffff;
            } else {
                v51 = v45->f0x30_8;
                v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v51 << 3))));
                v53 = (uint32_t)(((uint64_t)v45 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
                v50 = (((uint32_t)v51 & 0x1f) << 17) | v53 | ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_278[64] = v50;
        }
        if (*(uint32_u *)&local_278[112] != 0) {
            *(uint32_u *)&local_278[112] = 0;
        }
        ((void (*)(FD_ANYARGS))sub_144b3c570)(a1,   &v54);
        *(uint32_u *)&local_180[60] = v54;
        v55 = *(uint32_u *)&local_278[184];
        if (!((v55 >> 24) & 1)) {
            *(uint32_u *)&local_278[184] = v55 | 0x1000000;
        }
        v56 = sub_144b3c6a0(a1, v45);
        if (*(uint32_u *)&local_278[160] != (uint32_t)v56) {
            *(uint32_u *)&local_278[160] = v56;
        }
        if (*(uint8_t *)&g_14a95181c == 1) {
            local_2cc = 0xffffffff;
            v57 = a1->f0x340_32;
            if (v57 == 0x1ffff) {
                v58 = NULL;
            } else {
                v59 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v60 = v57 & 0x1ffff;
                v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                if ((~v61 & v59->f0x30_32) != 0) {
                    v58 = NULL;
                } else if ((v61 & 0x7fe0000) != (v57 & 0xfffe0000)) {
                    v58 = NULL;
                } else {
                    v58 = (struct s_1438584b0_0 *)(v60 * v59->f0x8_32 + v59->f0x0_64);
                }
            }
            sub_1438584b0(v58, v45, local_68, 1, ((uint64_t)(&local_2cc)), 0, 1, 1, 1, 0, 0);
            v62 = local_2cc;
            v63 = *(uint32_u *)&local_278[160];
            if (__builtin_expect(!!(((v63 == v62) | (v62 == -1)) != 0), 0)) {
                v56 = v63;
            } else {
                *(uint32_u *)&local_278[160] = v62;
                v56 = v62;
            }
        }
        v64 = *(uint32_u *)&local_278[112];
        if ((uint32_t)v56 == -1) {
            if (v64 != 0) {
                *(uint32_u *)&local_278[112] = 0;
            }
        } else if (v64 != 7) {
            *(uint32_u *)&local_278[112] = 7;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_278))))), 0);
    v65 = (void *)a1->f0x320_64;
    if (v65 != NULL) {
        sub_144152500(v65, 1);
    }
    return;
}

void sub_144b3c3e0(struct class_1466d8180 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        if (a1->f0xd4_f32 > 0.0f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
        }
    }
    return;
}

void sub_144b3c410(struct class_1466d8180 *a1)
{
    a1->f0x364_32 = 0;
    return;
}

int8_t sub_144b3c420(struct s_144b3c420_0 *a1)
{
    struct s_144b3c420_32 *v1;
    struct s_144b3c420_33 *v2;
    struct s_144b3c420_34 *v3;
    uint32_t v4, v6, v7;
    struct s_144b3c420_35 *v5;
    uint64_t v8;

    v1 = (struct s_144b3c420_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144b3c420_33 *)v1->f0x8e8_64;
    if (((v2 == NULL) | ((v1->f0x11_8 & 8) == 0)) != 0) {
        return 0;
    }
    v3 = (struct s_144b3c420_34 *)sub_144f03110(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x50_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0) {
        if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000) && v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a1) {
            v8 = sub_1401e7170(a1, 0);
            if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144b3c4d0(uint32_t a1, uint32_t a2)
{
    struct s_144b3c4d0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (sub_144b3c520(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156)) == 0) {
        v2 = ((uint64_t)(sub_144b3c520(a2)));
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_144b3c520(uint32_t a1)
{
    struct s_144b3c520_32 *v1;
    struct s_144b3c520_33 *v2;
    struct s_144b3c520_34 *v3;

    v1 = (struct s_144b3c520_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = (struct s_144b3c520_33 *)sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
        if (v2 != NULL) {
            v3 = (struct s_144b3c520_34 *)sub_144ff6d00(v2->f0x9c_32);
            if (v3 != NULL && v3->f0x18_32 != -1) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void sub_144b3c570(struct class_1466d8180 *a1)
{
    uint32_t v1, v3;
    struct s_144b3c570_32 *v2;
    struct s_144b3c570_33 *v4;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        if (v2->f0x0_64 != 0) {
            if ((uint8_t)sub_1401e7170(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0) != 0) {
                return;
            }
            local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_68 = *(uint128_t *)(v4->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v4->f0x8_32 + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = v_fsub32x4(local_48, local_38);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
        }
    }
    return;
}

int32_t sub_144b3c6a0(struct class_1466d8180 *a1, struct s_144b3c6a0_1 *a2)
{
    uint8_t v1;
    struct s_144b3c6a0_33 *v2;
    struct s_144b3c6a0_34 *v3;
    uint32_t v4, v5, v7, v14, v15, v18, v19;
    uint128_t v6, v8, v9, v10, v11, v12;
    bool v13;
    struct s_1438584b0_0 *v16;
    struct s_144b3c6a0_32 *v17;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint8_t *)&g_14a95181c;
    local_9c = 0xffffffff;
    if (v1 == 0) {
        v2 = (struct s_144b3c6a0_33 *)sub_144eb3780(a2->f0x9c_32);
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_78 = *(uint128_t *)(v3->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v3->f0x8_32 + 112);
        sub_144dc3790(&local_78, &local_98);
        v4 = (uint32_t)sub_1450e1770(a2);
        if (v4 == 0) {
            v5 = 0xffffffff;
        } else {
            v6 = local_98;
            v7 = 0;
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v5 = 0xffffffff;
            do {
                if ((uint8_t)sub_14092e5c0(v2->f0x8_64, v7) == 0) goto continue_b8;
                if (sub_14588b880(a2, v7, 2) == 0) goto continue_b8;
                sub_14385ad90(((struct s_1400044d0_16 *)(&local_88)), ((struct class_1462f7170 *)(a1->f0x10_64)), a2, v7);
                v9 = v_fsub32x4(local_88, v6);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = (v_fcmp_uge32x4(v12, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v5 = v13 ? v7 : v5;
                if (!v13) {
                    v12 = v8;
                }
                v8 = v12;
            continue_b8:
                v14 = v7 + 1;
                v7 = v14;
            } while (v4 != v7);
        }
    } else {
        v15 = a1->f0x340_32;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v18 = v15 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v16 = NULL;
            } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v16 = NULL;
            } else {
                v16 = (struct s_1438584b0_0 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
        sub_1438584b0(v16, a2, &local_98, 1, ((uint64_t)(&local_9c)), 0, 1, 1, 1, 0, 0);
        v5 = local_9c;
    }
    return v5;
}

int32_t sub_144b3c8b0(struct class_1466d8180 *a1, struct s_144b3c8b0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144b3c8b0_32 *v3;
    uint16_t v4;

    v1 = sub_144b3c970(a1->f0x340_32, a2->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144b39fb0(a1, ((struct class_1462e6510 *)(a2))) == 0) {
        return 0;
    }
    v3 = (struct s_144b3c8b0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1447139c0(((struct s_14003d350_38 *)(a1->f0x240_64)), a1->f0x248_32) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return v2;
        }
        if ((uint8_t)sub_144b3c9c0(a1, a2) == 0) {
            return v2;
        }
        if ((uint8_t)sub_144e725b0(a2->f0x9c_32) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144b3c970(uint32_t a1, uint32_t a2)
{
    struct s_144b3c970_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (sub_144b3c520(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156)) != 0) {
        v2 = ((uint64_t)(sub_144b3c520(a2)));
        if (v2 == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144b3c9c0(struct class_1466d8180 *a1, struct s_144b3c9c0_1 *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v4, v12;
    struct s_144b3c9c0_32 *v3;
    uint32_t v5, v7, v8;
    struct s_144b3c9c0_33 *v6;
    struct s_144b3c9c0_34 *v11;
    uint32_t local_2c;

    v1 = (void *)a1->f0x320_64;
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    if ((uint8_t)sub_1406b5620(v1, &local_2c, 0) != 0) {
        v2 = sub_144dc06c0(local_2c);
        if ((uint32_t)v2 <= 1999) {
            return 1;
        }
    }
    v3 = (struct s_144b3c9c0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = 64;
    do {
        v5 = *(uint32_u *)(a1->f0x320_64 + v4);
        if (v5 == 0x1ffff) goto continue_b16;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b16;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b16;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b16;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        if (v10 == a2) goto continue_b16;
        v11 = (struct s_144b3c9c0_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 == NULL) goto continue_b16;
        if ((uint8_t)sub_145234ca0(v11, 0) != 0) {
            v2 = v11->f0x898_64;
            if (v2 == v3->f0x898_64) {
                return 1;
            }
        }
        if ((uint8_t)sub_1454bf6c0(v11->f0x8_64, 0) != 0) {
            v12 = sub_142dbc880(v11, 0);
            v2 = sub_142dbc880(((struct s_1402ee3f0_37 *)(v3)), 0);
            if (v12 == v2) {
                return 1;
            }
        }
    continue_b16:
        v4 = v4 + 192;
    } while (v4 != 3904);
    return 0;
}

void sub_144b3cb20(struct class_1466d8180 *a1, struct s_144b3cb20_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_144b3cb20_32 *v2;
    struct s_144b3cb20_33 *v4;
    uint64_t v5;
    uint128_t v7, v9, v10, v11, v12, v13, v14;
    struct s_144b3cb20_35 *v8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1401e7170(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0) != 0), 0)) {
        return;
    }
    v4 = (struct s_144b3cb20_33 *)a1->f0x10_64;
    v5 = sub_144ef6280(v4->f0x9c_32);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 71) & 8) != 0 || (*(uint8_t *)(v5 + 211) & 8) != 0) {
            return;
        }
    }
    if (a2->f0x30_8 == 2) {
        v6 = *(uint32_u *)(a2->f0x20_64 + 92);
        if ((uint8_t)sub_144fc6490(v6) == 0) {
            if ((uint8_t)sub_144fc64b0(v6) == 0) goto L_b12;
        }
        if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
            return;
        }
    }
L_b12:
    if (a1->f0x362_8 != 0) {
        return;
    }
    v7 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    local_b8 = v7;
    sub_144dc3790(&local_b8, &local_78);
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_c8 = *(uint128_t *)(v8->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v8->f0x8_32 + 112);
    sub_144dc3790(&local_c8, &local_88);
    v9 = v_fsub32x4(local_88, local_78);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    local_d8 = v7;
    sub_144dc3790(&local_d8, &local_98);
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_a8);
    v12 = v_fsub32x4(local_a8, local_98);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    return;
}

int32_t sub_144b3cd60(struct class_1466d8180 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b3cd60_33 *v2;
    void *v5, *v6, *v9;
    uint64_t v7, v11;
    uint8_t v8;
    struct s_144b3cd60_35 *v10;
    uint8_t local_88[72];
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v8 = 0;
        } else {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v8 = 0;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 1;
    *(uint128_u *)&local_88[28] = 0;
    if (v8 != 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v7 == 0) {
        *(uint32_u *)&local_88[44] = 0;
    }
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&local_88[68] = 0;
    *(uint128_t *)&local_88[48] = 0;
    *(uint8_t *)&local_88[64] = 0;
    local_38 = *(uint128_t *)(v10->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v10->f0x8_32 + 112);
    sub_144dc3790(&local_38, local_28);
    v11 = sub_144f93fb0(local_28, ((struct s_1400f8c10_1 *)(local_88)), 0);
    return v11;
}

int32_t sub_144b3cf30(struct class_1466d8180 *a1, struct s_144b3cf30_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v7;
    struct s_1417e8240_0 *v5;
    uint64_t v6, v8, v9;
    uint8_t local_29;

    local_29 = 0;
    if ((uint8_t)sub_144b3cfe0(a1, a2, &local_29) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (local_29 != 1) {
        return v1;
    }
    v2 = a1->f0x364_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x364_32 = v4;
        v3 = v4;
    }
    v5 = (struct s_1417e8240_0 *)sub_145234a80(a2, 0, 0);
    if (((v5 == NULL) | ((uint8_t)sub_144e72580(a2->f0x9c_32) ^ 1)) == 0) {
        v6 = sub_1417e8240(v5, a2, __noarg);
        v7 = a1->f0x364_32;
        if ((uint8_t)v6 != 0) {
            v8 = sub_144dc06c0(v7);
            if ((uint32_t)v8 < *(uint32_u *)&g_14a94fe10) {
                return 0;
            }
            return v1;
        }
        v3 = v7;
    }
    v9 = sub_144dc06c0(v3);
    if ((uint32_t)v9 >= *(uint32_u *)&g_14a94fe0c) {
        return v1;
    }
    return 0;
}

int32_t sub_144b3cfe0(struct class_1466d8180 *a1, struct s_144b3cfe0_1 *a2, void *a3)
{
    uint64_t r12;
    uint32_t v1, v4, v5, v8, v9, v19, v29;
    uint64_t v2, v6, v21, v23, v33, v36, v37;
    struct s_144b3cfe0_32 *v3;
    struct s_144b3cfe0_33 *v7;
    void *v10, *v11, *v25, *v34;
    struct s_144b3cfe0_34 *v12;
    float v13;
    uint128_t v14, v15, v16, v17;
    struct s_144b3cfe0_35 *v18;
    struct s_144b3cfe0_37 *v20;
    struct s_144b3cfe0_40 *v22;
    struct s_144b3cfe0_38 *v24;
    struct s_144b3cfe0_39 *v26;
    int32_t v27;
    struct s_144b3cfe0_41 *v28;
    uint8_t v30;
    uint16_t v31, v32;
    struct s_144b3cfe0_42 *v35;
    struct s_144b3cfe0_36 *v38;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 145) & 4) != 0 || (*(uint8_t *)(v2 + 285) & 4) != 0), 0)) {
            return 0;
        }
    }
    v3 = (struct s_144b3cfe0_32 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        if ((uint8_t)sub_144b3c4d0(a1->f0x340_32, v1) != 0) {
            return (r12 & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    v4 = v3->f0x10_32;
    if ((v4 >> 21) & 1) {
        return 0;
    }
    v5 = a1->f0x340_32;
    if (__builtin_expect(!!((uint8_t)sub_144b3c4d0(v5, v1) != 0), 0)) {
        return (r12 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(((((uint8_t)v4 & 0x20) == 0 || v3->f0x898_64 == 0) && (!((v4 >> 11) & 1) || v3->f0x8e8_64 == 0)) || v3->f0x910_32 != -1), 1)) {
        return 0;
    }
    v6 = sub_144ef6280(v1);
    if (v6 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v6 + 32) & 4) != 0 || (*(uint8_t *)(v6 + 172) & 4) != 0), 1)) {
            return 0;
        }
    }
    if (v5 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v5 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = (struct s_144b3cfe0_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v11)) + 156));
    local_a8 = (uint64_t)v12;
    if (v12 == NULL) {
        local_b0 = 0;
        *(uint64_u *)local_a0 = 0;
    } else {
        if ((v12->f0x10_8 & 0x20) == 0) {
            local_b0 = 0;
        } else {
            local_b0 = v12->f0x898_64;
        }
        *(uint64_u *)local_a0 = ((uint64_t)v12 & 0xffffffffffffff00) | ((v12->f0x39_8 & 2) >> 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bf10(v3) != 0 || ((v3->f0x8e8_64 == 0) | !((v4 >> 11) & 1) | *(uint8_t *)local_a0) == 0), 1)) {
        v13 = *(float_u *)&g_14a94fdec;
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v14 = (uint128_t)as_u32(v13 * v13);
        sub_144dc3790(&local_88, &local_68);
        local_98 = *(uint128_t *)(((char *)(v11)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v15 = v_fsub32x4(local_68, local_78);
        v16 = v_fmul32x4(v15, v15);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14385e800(((struct s_1400016d0_33 *)(v11)), a2, 1, 0) != 0) {
        return 0;
    }
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_14385ea40(((struct s_1400016d0_33 *)((a1->f0x340_32 & 0x1ffff) * v18->f0x8_32 + v18->f0x0_64)), a2) == 0) {
        v19 = v3->f0x10_32;
        v20 = (struct s_144b3cfe0_37 *)v3->f0x898_64;
        if (((v20 == NULL) | (((uint8_t)v19 & 0x20) == 0)) == 0) {
            if (sub_144eb37f0(((void *)(sub_144eb3780(v20->f0x9c_32) + 64))) != 0 || (v19 & 0x80000) != 0) {
                v21 = 0;
            } else {
                v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v23 = sub_144e238f0(*(uint32_u *)(v22->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v22->f0x8_32 + 156));
                if (__builtin_expect(!!(local_b0 != (uint64_t)v20), 1)) {
                    return 1;
                }
                if ((uint8_t)v23 == 0) {
                    return 1;
                }
                v21 = 1;
            }
        } else {
            v21 = 0;
        }
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v25 = (void *)v24->f0x0_64;
        v26 = (struct s_144b3cfe0_39 *)sub_1450f21c0(*(uint32_u *)(((char *)(v25)) + (a1->f0x340_32 & 0x1ffff) * v24->f0x8_32 + 156));
        if (v26 == NULL) {
            if (local_a8 == 0) {
                return 0;
            }
        } else {
            v27 = v26->f0x4ac_32 << 28;
            if (local_a8 == 0 || v27 >= 536870913) {
                return 0;
            }
        }
        v28 = (struct s_144b3cfe0_41 *)local_a8;
        v29 = v28->f0x10_32;
        if (((uint8_t)v29 & 0x20) == 0 || v28->f0x898_64 == 0) {
            v30 = (v28->f0x8e8_64 == 0) | !((v29 >> 11) & 1);
        } else {
            v30 = 0;
        }
        if (((uint8_t)*(uint64_u *)local_a0 | v30) != 1) {
            v31 = v29;
            v32 = v19;
        } else {
            v33 = sub_144b3d450(a1, a2);
            v21 = (v21 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v33 == 0) {
                return v21;
            }
            v31 = v28->f0x10_32;
            v32 = v3->f0x10_32;
        }
        if ((v31 >> 11) & 1) {
            v34 = (void *)v28->f0x8e8_64;
        } else {
            v34 = NULL;
        }
        if ((v32 >> 11) & 1) {
            v35 = (struct s_144b3cfe0_42 *)v3->f0x8e8_64;
        } else {
            v35 = NULL;
        }
        if (v34 != v35 || v35 == NULL) {
            return 0;
        }
        v36 = sub_144eb3780(v35->f0x9c_32);
        if (v36 == 0) {
            return 0;
        }
        v37 = ((uint64_t)(sub_144eb37f0(((void *)(v36 + 64)))));
        if (v37 != a1->f0x10_64) {
            return 0;
        }
    } else {
        v38 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(uint8_t *)a3 = (uint8_t)sub_14385eb30(*(uint32_u *)(v38->f0x0_64 + (a1->f0x340_32 & 0x1ffff) * v38->f0x8_32 + 156));
        v21 = 0;
    }
    return (v21 & 0xffffffffffffff00) | 1;
}

int8_t sub_144b3d450(struct class_1466d8180 *a1, struct s_144b3d450_1 *a2)
{
    void *v1, *v4, *v10, *v11;
    uint64_t v2, v6, v14;
    struct s_144b3d450_32 *v3;
    struct s_144b3d450_33 *v5;
    uint32_t v7, v8, v9, v13;
    struct s_144b3d450_34 *v12;
    uint32_t local_3c;

    v1 = (void *)a1->f0x320_64;
    if (v1 == NULL) {
        return 0;
    }
    local_3c = 0;
    if ((uint8_t)sub_1406b5620(v1, &local_3c, 1) != 0) {
        v2 = sub_144dc06c0(local_3c);
        if ((uint32_t)v2 <= 1999) {
            return 1;
        }
    }
    v3 = (struct s_144b3d450_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)a1->f0x320_64;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = 64;
    do {
        v7 = *(uint32_u *)(((char *)(v4)) + v6);
        if (v7 == 0x1ffff) goto continue_b23;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v5->f0x30_32) != 0) goto continue_b23;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b23;
        v10 = (void *)v5->f0x0_64;
        if (v10 == NULL) goto continue_b23;
        v11 = ((char *)(v10)) + v8 * v5->f0x8_32;
        if (v11 == a2) goto continue_b23;
        v12 = (struct s_144b3d450_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v11)) + 156));
        if (v12 == NULL) goto continue_b23;
        v13 = v12->f0x10_32;
        v2 = v12->f0x898_64;
        if ((((uint8_t)v13 >> 5) & (v2 != 0)) == 0 && (!((v13 >> 11) & 1) || v12->f0x8e8_64 == 0)) goto continue_b23;
        if ((v13 >> 21) & 1 && v2 == v3->f0x898_64) {
            return 1;
        }
        if ((uint8_t)sub_141494240(v12->f0x8_64) == 0) goto continue_b23;
        if (__builtin_expect(!!((v13 >> 11) & 1), 0)) {
            v14 = v12->f0x8e8_64;
        } else {
            v14 = 0;
        }
        if ((v3->f0x11_8 & 8) == 0) {
            v2 = 0;
        } else {
            v2 = v3->f0x8e8_64;
        }
        if (v14 == v2) {
            return 1;
        }
    continue_b23:
        v6 = v6 + 192;
    } while (v6 != 3904);
    return 0;
}

void sub_144b3d5e0(void *a1, uint32_t a2, void *a3)
{
    struct s_144b3d5e0_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v11, v13, v14, v15;
    uint64_t v4;
    uint128_t v5, v16, v17;
    float v6;
    void *v8, *v12;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    *(uint128_t *)a3 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    local_a0 = (uint64_t)a3;
    v2 = a2 & 0x1ffff;
    v3 = a2 & 0xfffe0000;
    v4 = 64;
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = *(uint32_u *)(((char *)(a1)) + v4);
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = (void *)v1->f0x28_64;
        v9 = v1->f0x30_32;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v10 << 2));
        if ((~v11 & v9) != 0) goto continue_b11;
        if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b11;
        v12 = (void *)v1->f0x0_64;
        if (v12 == NULL) goto continue_b11;
        v13 = v1->f0x8_32;
        v14 = v10 * v13;
        if (a2 != 0x1ffff) {
            v15 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v2 << 2));
            if (__builtin_expect(!!((~v15 & v9) == 0 && (v15 & 0x7fe0000) == v3), 1)) {
                if (v14 == v13 * v2) goto continue_b11;
            }
        }
        local_98 = *(uint128_t *)(((char *)(v12)) + v14 + 112);
        sub_144dc3790(&local_98, &local_88);
        v5 = v_fadd32x4(v5, local_88);
        v6 = 1.0f + v6;
    continue_b11:
        v4 = v4 + 192;
    } while (v4 != 3904);
    v16 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v17 = rcpps(v16);
    *(uint128_t *)local_a0 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v5);
    return;
}

void sub_144b3d750(struct class_1466d8180 *a1, struct s_140fbd330_0 *a2)
{
    uint32_t v1, v3, v4, v8, v11, v12;
    struct s_144b3d750_32 *v2;
    void *v5;
    struct s_144b3d750_33 *v6;
    uint64_t v7;
    struct s_142d598a0_1 *v9;
    struct s_144b3d750_34 *v10;

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144b3d750_33 *)sub_1452e6fb0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0, 0);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    if (a1->f0x368_64 == (uint64_t)v6) {
        return;
    }
    v7 = sub_144eb3780(v6->f0x9c_32);
    if (v7 == 0) {
        return;
    }
    if ((int32_t)sub_14575ed60(((struct s_14575ed60_0 *)(v7 + 64)), 1, 1, a2, 1, 0, 0, 1) > 0) {
        return;
    }
    v8 = a1->f0x340_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_142d598a0_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    if ((uint8_t)sub_142d598a0(a2, v9, v6, 0) != 0) {
        sub_14546b690(((char *)((void *)a1)) + 872, v6); return;
    }
    return;
}
