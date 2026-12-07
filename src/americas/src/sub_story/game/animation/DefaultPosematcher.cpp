#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_1401584b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/audio/audio_140a32490.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97030.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/peds/peds_140dc0320.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e42760.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f2f300.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/vfx/vfx_1414312c0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416d5290.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/physics/physics_1416d5490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/camera/camera_142001a00.h"
#include "americas/src/sub_story/game/audio/audio_142076500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/scene/scene_142135ed0.h"
#include "americas/src/sub_story/game/scene/scene_142135ef0.h"
#include "americas/src/sub_story/game/scene/scene_142136400.h"
#include "americas/src/sub_story/game/scene/scene_142136480.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/animation/animation_1431611e0.h"
#include "americas/src/sub_story/game/animation/animation_1431ac4f0.h"
#include "americas/src/sub_story/game/animation/animation_1431ac520.h"
#include "americas/src/sub_story/game/animation/animation_1431ac550.h"
#include "americas/src/sub_story/game/animation/animation_1431ac580.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_143401ea0.h"
#include "americas/src/sub_story/game/peds/peds_143804850.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/physics/physics_143c81450.h"
#include "americas/src/sub_story/game/stats/stats_143c83350.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/task/ai_144a37000.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/scene/scene_144f82d50.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069d0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/network_1455c1650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"

int32_t class_1466cb1e0::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!((uint32_t)a2 == 1), 0)) {
            if ((uint32_t)a3 == 1) {
                sub_141113a00(this);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                return sub_1411155e0(this);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_141115190(this, a2, a3);
            return 0;
        }
        if (__builtin_expect(!!((uint32_t)a2 != 0), 1)) {
            if (__builtin_expect(!!((uint32_t)a2 != 2), 0)) {
                return 1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 2) {
                sub_141116520(this);
                return 0;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            return sub_1411165f0(this);
        }
        if ((uint32_t)a3 == 1) {
            return sub_141115d50(this);
        }
        if ((uint32_t)a3 == 0) {
            sub_1411144c0(this);
            return 0;
        }
        if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141113a00(struct class_1466cb1e0 *a1)
{
    struct s_141113a00_34 *v1, *v3, *v4;
    uint8_t v2, v13, v14, v40, v45, v46, v48, v49, v50;
    int32_t v5, v9, v10, v11, v17, v22, v27, v30, v31, v38, v39, v42, v43, v47, v61, v62, v63, v65, v70;
    int32_t v6;
    uint64_t v7, v16, v21, v23, v29, v33, v35, v37, v41, v53, v54, v55, v59, v64, v67, v68, v73;
    struct s_141113a00_36 *v8;
    struct s_141113a00_37 *v12;
    struct s_141113a00_38 *v15;
    void *v18;
    uint128_t v19;
    struct s_14208b540_0 *v20;
    struct s_141113a00_32 *v24, *v32;
    struct s_141113a00_41 *v25;
    struct s_140e42760_0 *v26;
    struct s_141113a00_42 *v28;
    struct s_141601bd0_0 *v34;
    bool v36, v71;
    struct s_1431b06b0_0 *v44;
    struct class_14633aab0 *v51;
    struct s_141113a00_47 *v52;
    struct s_140264ac0_0 *v56;
    struct class_14633aab0 *v57;
    struct s_141113a00_48 *v58;
    struct s_141113a00_49 *v60;
    float v66;
    struct class_1466cc990 *v69;
    struct s_140dc4860_0 *v72;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_141114940(a1);
    sub_140a32490(a1);
    v1 = (struct s_141113a00_34 *)a1->f0x10_64;
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        sub_144a39b40(a1, v1);
        local_c8 = 0;
        v3 = v1;
        v4 = NULL;
    } else if (v2 == 4) {
        local_c8 = (uint64_t)v1;
        v3 = NULL;
        v4 = NULL;
    } else if (v2 != 3) {
        local_c8 = 0;
        v3 = NULL;
        v4 = NULL;
    } else {
        v5 = a1->f0x510_32;
        if ((uint8_t)sub_144a39950(v1, v5) == 0) {
            v6 = v5;
        } else {
            sub_140380750(a1);
            v6 = a1->f0x510_32;
        }
        if (v6 <= -1) {
            if ((uint8_t)sub_144a399a0(v1->f0x9c_32) == 0) {
                sub_140e28390(a1, 0.25f, 5);
                sub_1413f1060(a1, 0, 0, 0);
            }
        }
        if ((a1->f0x510_32 & 0x100001) != 0 && (int8_t)a1->f0x509_8 >= 0) {
            if ((uint32_t)sub_140212210(((struct class_1466cc990 *)(a1->f0x588_64))) == 0) {
                v7 = sub_144fa1860(v1->f0x9c_32) + 3679;
                *(uint8_t *)v7 = *(uint8_t *)v7 | 0x80;
            }
        }
        v8 = (struct s_141113a00_36 *)sub_144e63d10(v1->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x225_8 = v8->f0x225_8 | 4;
            v9 = a1->f0x518_32;
            if ((v9 >> 8) & 1) {
                v8->f0x229_8 = v8->f0x229_8 | 0x20;
                v10 = a1->f0x518_32;
            } else {
                v10 = v9;
            }
            if ((v10 >> 23) & 1) {
                v8->f0x222_8 = v8->f0x222_8 | 0x20;
                v10 = a1->f0x518_32;
            }
            if ((v10 >> 24) & 1) {
                v8->f0x222_8 = v8->f0x222_8 | 2;
                v10 = a1->f0x518_32;
            }
            if ((v10 >> 25) & 1) {
                v8->f0x222_8 = v8->f0x222_8 | 4;
                v8->f0xb60_32 = 0x3f400000;
            }
        }
        if ((a1->f0xb29_8 & 1) == 0) {
            v11 = v1->f0x9c_32;
            v12 = (struct s_141113a00_37 *)sub_1450f21c0(v11);
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = (v12->f0x4ac_32 & 0xd) == 4;
            }
            v14 = (uint8_t)sub_144f8be40(v11, 0, 0);
            if ((v13 | v14) == 1) {
                if ((v13 | (v14 ^ 1)) == 0) {
                    sub_144a39340(a1, v1, 1, 1);
                }
                v15 = (struct s_141113a00_38 *)a1->f0x18_64;
                if (v15 != NULL && (v15->f0xd0_32 & 0x7ff) == 7) {
                    v16 = v15->f0x130_64;
                    if ((v16 >> 28) & 1) {
                        v15->f0x130_64 = v16 & 0xffffffffefffffff;
                    }
                }
                sub_1413f1060(a1, 1, 1, 0);
            }
            if ((a1->f0x50b_8 & 2) == 0) {
                sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x43421e7b, 0);
            }
        }
        if ((int8_t)a1->f0x511_8 <= -1) {
            v17 = a1->f0xd8_32;
            v18 = ((char *)((void *)a1)) + 2416;
            v19 = atan2f(v1->f0x44_32, v1->f0x54_32);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, local_78);
            sub_14067fcb0(((struct s_14067fcb0_0 *)(v18)), v1, local_78, v19, 0, 7, v17, 0);
        }
        if ((a1->f0x519_8 & 0x10) != 0) {
            v20 = (struct s_14208b540_0 *)sub_144e63d10(v1->f0x9c_32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14208b540(v20, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), 8.0f, 0.0);
        }
        if ((a1->f0x50a_8 & 0x40) != 0) {
            sub_14020cc30(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
        }
        if (a1->f0x138_8 == 1) {
            v21 = a1->f0x148_64;
            if (v21 != 0 && a1->f0x150_32 == a1->f0x140_32 && a1->f0x158_64 == v21) {
                if ((uint8_t)sub_144a39a10(a1) == 0) goto L_b53;
            }
            sub_144a37000(a1, a1->f0x139_8, a1->f0x13a_8, a1->f0x13b_8);
            a1->f0x138_8 = 0;
        }
    L_b53:
        if (a1->f0x1f0_8 == 0) {
            v22 = a1->f0x140_32;
            v23 = a1->f0x148_64;
            v24 = (struct s_141113a00_32 *)a1->f0x158_64;
            if (((v23 != (uint64_t)v24) | (v22 != a1->f0x150_32)) == 1) {
                v25 = (struct s_141113a00_41 *)sub_144f12500(v1->f0x9c_32);
                if (v25 != NULL) {
                    v26 = (struct s_140e42760_0 *)v25->f0x7d0_64;
                    if (v26 != NULL) {
                        if (v23 != 0) {
                            v27 = a1->f0x16c_32;
                            if (v27 != 0) {
                                v28 = ((struct s_141113a00_42 *)(((char *)((void *)a1)) + 368));
                                v29 = (uint64_t)v27 << 5;
                                do {
                                    if (v22 == v28->f0x0_32 && v23 == v28->f0x8_64) {
                                        sub_140e42760(v26, ((char *)((void *)v28)) + 16);
                                        v28->f0x10_32 = 0;
                                        v24 = (struct s_141113a00_32 *)a1->f0x158_64;
                                        goto L_b65;
                                    }
                                    v28 = ((struct s_141113a00_42 *)(((char *)((void *)v28)) + 32));
                                    v29 = v29 - 32;
                                } while (v29 != 0);
                            }
                        }
                    L_b65:
                        if (v24 != NULL) {
                            v30 = a1->f0x160_32;
                            if (v30 != 0) {
                                v31 = a1->f0x16c_32;
                                if (v31 != 0) {
                                    v32 = ((struct s_141113a00_32 *)(((char *)((void *)a1)) + 368));
                                    v33 = (uint64_t)v31 << 5;
                                    do {
                                        if (v32->f0x8_64 != 0 || v32->f0x14_32 != v30) goto continue_b72;
                                        v34 = (struct s_141601bd0_0 *)v32->f0x18_64;
                                        if (v34 != NULL) {
                                            *(uint128_u *)v32 = *(uint128_u *)&a1->f0x150_32;
                                            v32->f0x10_32 = (uint32_t)sub_1431b2110(v26, v30, 6, v34);
                                            break;
                                        }
                                    continue_b72:
                                        v32 = ((struct s_141113a00_32 *)(((char *)((void *)v32)) + 32));
                                        v33 = v33 - 32;
                                    } while (v33 != 0);
                                }
                            }
                        }
                    }
                }
                *(uint128_t *)&a1->f0x140_32 = *(uint128_t *)&a1->f0x150_32;
            }
        }
        local_c8 = 0;
        v4 = v1;
        v3 = NULL;
    }
    sub_140073530(((struct class_14670d520 *)(local_98)), a1->f0xa70_32, a1->f0xa74_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) != 0) {
        if ((uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_98)), 9) == 0) {
            sub_144a39c10(a1, v1);
        }
    }
    sub_144a39ce0(a1, v1);
    sub_144a39eb0(a1);
    v35 = sub_144a3abc0(a1);
    v36 = v4 == NULL;
    if (v36) {
        v37 = __clobbered_rdx;
    } else {
        v38 = a1->f0x510_32;
        if ((((v38 & 0x30000) == 0) | (((uint8_t)v38 & 1) == 0)) != 0) {
            v37 = __clobbered_rdx;
        } else {
            v39 = v4->f0x9c_32;
            v40 = a1->f0xb2e_8;
            v37 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v41 = sub_1451540e0(v39, 1);
            if ((v40 & 0x10) != 0) {
                if ((uint8_t)v41 == 0) {
                    v42 = a1->f0x508_32;
                    if ((v42 >> 16) & 1) {
                        v43 = ((v42 >> 15) & 0x20) | 4;
                    } else {
                        v43 = (v42 >> 12) & 8;
                    }
                    v44 = (struct s_1431b06b0_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v39))) + 48))), 0);
                    sub_1431b06b0(v44, v43, 0, a1->f0x530_32, 0x3e800000);
                    v45 = a1->f0xb2e_8 & 0xef;
                    a1->f0xb2e_8 = v45;
                    v37 = __clobbered_rdx;
                }
            } else if ((uint8_t)v41 != 0) {
                sub_1431b06b0(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v39))) + 48))), 0))), 0, 0, 0, 0x3e800000);
                v46 = a1->f0xb2e_8 | 0x10;
                a1->f0xb2e_8 = v46;
                v37 = __clobbered_rdx;
            }
        }
    }
    v47 = a1->f0x510_32;
    v48 = (v47 & 0x100001) == 0;
    v49 = v48 & a1->f0x501_8;
    v50 = (uint8_t)v35 & ((uint8_t)sub_144a3af60(a1->f0xb29_8, (v37 & 0xffffffffffffff00) | a1->f0xb2a_8) ^ 1);
    if (!v36) {
        if ((((uint8_t)sub_144e23920(v4->f0x9c_32) ^ 1) | v48) == 0) {
            v50 = v50 & (uint8_t)((v47 & 0x20) >> 5);
        }
    }
    if (v50 != 0) {
        v51 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
        if (v51 == NULL || (v51->f0x22c_8 & 8) == 0) {
            if (v36) {
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    v52 = (struct s_141113a00_47 *)local_c8;
                    if (v52 != NULL && a1->f0xa70_32 == 0) {
                        v52->f0xe8_8 = v52->f0xe8_8 | 4;
                    }
                } else {
                    if (a1->f0xa70_32 == 0) {
                        v3->f0xe8_8 = v3->f0xe8_8 | 4;
                    }
                    v53 = ((uint64_t)(((char *)(sub_144db7a10(v3->f0x9c_32))) + 552));
                    *(uint8_t *)v53 = *(uint8_t *)v53 | 8;
                }
            } else {
                v54 = sub_144e63d10(v4->f0x9c_32) + 547;
                *(uint8_t *)v54 = *(uint8_t *)v54 | 0x20;
                if (v49 != 0) {
                    v55 = sub_144e6ea40(v4->f0x9c_32);
                    if (v55 != 0) {
                        v56 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v55)));
                        *(uint8_t *)local_b8 = 1;
                        sub_140264ac0(v56, 0x2203a5d2, local_b8, 4);
                        *(uint32_u *)local_b8 = *(uint32_u *)&g_14abbef40;
                        sub_1404b8950(v56, 0xf28565fd, local_b8, 0x8000);
                    }
                }
            }
            v57 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
            if (v57 != NULL) {
                if (sub_140380580(v57, 0xcd542295) != 0) {
                    v58 = (struct s_141113a00_48 *)sub_144ed8740(v1->f0x9c_32);
                    if (v58 != NULL) {
                        if ((uint8_t)sub_144ffea40(v58->f0x54_32) != 0) {
                            v59 = a1->f0x10_64;
                            *(ptr_u *)local_b8 = local_c0;
                            *(ptr_u *)&local_b8[8] = (void *)sub_144a3af70;
                            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                            *(uint64_u *)local_c0 = v59;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
                        }
                    }
                }
            }
            if ((a1->f0x503_8 & 0x10) != 0) {
                v60 = (struct s_141113a00_49 *)sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v60 != NULL) {
                    v60->f0x42c_32 = *(uint32_u *)&g_14abbef44;
                    v61 = v60->f0x430_32;
                    v62 = *(uint32_u *)&g_14ab5d014;
                    *(uint8_t *)&local_b8[8] = 2;
                    *(uint64_u *)local_b8 = v61 != v62;
                    v63 = v60->f0x190_32;
                    if (v63 != 0) {
                        v64 = 0;
                        do {
                            if ((*(uint8_t *)(((char *)((void *)v60)) + (v64 << 2) + 446) & 1) != 0) {
                                sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v60)) + (v64 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                            }
                            v64 = v64 + 1;
                        } while (v63 != v64);
                    }
                }
            }
            if ((a1->f0xb29_8 & 0x20) != 0) {
                sub_1413eff20(a1, 1.0f);
                sub_142135ef0(a1, 0);
                a1->f0xb29_8 = a1->f0xb29_8 & 0xdf;
            }
            sub_144a3af80(a1);
            v65 = a1->f0xa70_32;
            if (v65 != 0) {
                v66 = a1->f0xa84_f32;
                *(uint32_u *)local_c0 = 0;
                if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x7e446a54) != 0) {
                    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x1cffc2c0, local_c0, 0) != 0) goto L_b125;
                }
                if (v66 >= 0.0f) {
                L_b125:
                    sub_140073530(((struct class_14670d520 *)(local_b8)), v65, a1->f0xa74_32);
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_b8[8]) != 0) {
                        if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_b8)), 4) != 0) {
                            v67 = a1->f0x10_64;
                            v68 = ((uint64_t)(sub_140a88b20(((struct class_14670d520 *)(local_b8)), a1->f0xb14_32)));
                            if (v67 == v68 && v67 != 0 && v68 != 0) {
                                sub_1431611e0(((struct s_140014c20_0 *)(local_b8)), a1->f0xb14_32);
                                a1->f0x500_8 = a1->f0x500_8 | 0x40;
                                v69 = (struct class_1466cc990 *)a1->f0x588_64;
                                if (v69 != NULL) {
                                    v69->f0x1a4_8 = v69->f0x1a4_8 | 0x40;
                                }
                                sub_140e28390(a1, *(uint32_u *)local_c0, 16);
                                sub_1413eff20(a1, 1.0f);
                                sub_144a3b2c0(a1);
                                sub_1413f1060(a1, 0, 0, 0);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                }
                v70 = a1->f0xb04_32;
                v71 = v70 == 0;
                if (v49 == (uint8_t)v71) {
                    v72 = (struct s_140dc4860_0 *)sub_1450bb780(v1->f0x9c_32);
                    if (v72 != NULL) {
                        if (v71) {
                            sub_140073530(((struct class_14670d520 *)(local_b8)), a1->f0xa70_32, a1->f0xa74_32);
                            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_b8[8]) != 0) {
                                v73 = sub_141114ad0(((struct s_140014c20_0 *)(local_b8)));
                                a1->f0xb04_32 = v73;
                                sub_141114980(v72, (uint32_t)v73);
                            }
                        } else {
                            sub_140dc4860(v72, v70);
                            a1->f0xb04_32 = 0;
                        }
                    }
                }
            }
            a1->f0xa84_32 = 0xbf800000;
            sub_144ecf9b0();
            return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0();
    return;
}

void sub_1411144c0(struct class_1466cb1e0 *a1)
{
    struct s_1411144c0_32 *v1, *v6, *v14;
    uint8_t v2, v12;
    uint32_t v3, v5, v10, v11, v13, v15, v16, v18, v26;
    uint64_t v4, v8, v17, v21, v22, v23, v24, v27, v34;
    struct s_141114980_0 *v7;
    struct s_141114a20_0 *v9;
    struct s_1411144c0_33 *v19;
    struct s_1411144c0_34 *v20;
    bool v25;
    void *v28, *v29, *v30, *v31, *v35, *v36;
    struct s_140f204e0_0 *v32;
    struct s_143af2590_0 *v33;
    uint8_t local_c8[92];

    sub_141114b50(a1, 0);
    v1 = (struct s_1411144c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x30_8 == 3) << 1;
    }
    a1->f0xb2f_8 = (a1->f0xb2f_8 & 0xfd) | v2;
    if ((a1->f0xb30_8 & 0x10) != 0) {
        v3 = a1->f0xb10_32;
        if (v3 != 0) {
            sub_141114a70(v1, v3, (a1->f0x510_8 & 1) == 0 ? (uint32_t)1 : 8, 1);
            v1 = (struct s_1411144c0_32 *)a1->f0x10_64;
        }
    }
    if (v1 != NULL) {
        sub_141114ec0(v1, ((uint32_t)((a1->f0x518_8 & 9) != 0) << 13) + (uint64_t)((a1->f0x514_32 & 0x40) << 8) + 4096);
        sub_1411148e0(v1->f0x9c_32);
        v4 = a1->f0xa70_64;
        if ((uint32_t)v4 != 0) {
            v5 = v4 >> 32;
            if (__builtin_expect(!!((a1->f0x501_8 & 1) != 0 && (a1->f0x510_32 & 0x100001) == 0), 1)) {
                v6 = (struct s_1411144c0_32 *)a1->f0x10_64;
                if (v6 != NULL) {
                    v7 = (struct s_141114980_0 *)sub_1450bb780(v6->f0x9c_32);
                    if (v7 != NULL) {
                        sub_140073530(((struct class_14670d520 *)(local_c8)), (uint32_t)v4, (uint32_t)(v4 >> 32));
                        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) != 0) {
                            v8 = sub_141114ad0(((struct s_140014c20_0 *)(local_c8)));
                            a1->f0xb04_32 = v8;
                            sub_141114980(v7, (uint32_t)v8);
                        }
                        v4 = a1->f0xa70_64;
                        if ((uint32_t)v4 == 0) goto L_b18;
                        v5 = v4 >> 32;
                    }
                }
            }
            sub_140073530(((struct class_14670d520 *)(local_c8)), (uint32_t)v4, v5);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) != 0) {
                v9 = (struct s_141114a20_0 *)sub_1406663a0(v1->f0x9c_32);
                if (v9 != NULL) {
                    v10 = *(uint32_u *)&local_c8[8];
                    a1->f0xb08_32 = v10;
                    sub_141114a20(v9, v10);
                }
            }
        }
    L_b18:
        v11 = v1->f0x30_32;
        if (((uint32_t)28 >> (v11 & 0x1f)) & 1 && (v1->f0xee_8 & 0x40) != 0) {
            VCALL(v1, 102)(v1, 1);
            v12 = v1->f0x30_8;
        } else {
            v12 = v11;
        }
        if (v12 == 3) {
            v13 = a1->f0x500_32;
            v14 = (struct s_1411144c0_32 *)a1->f0x10_64;
            v15 = a1->f0x510_32;
            if (__builtin_expect(!!((v13 >> 8) & 1 && (v15 & 0x100001) == 0), 1)) {
                v16 = v14->f0x9c_32;
                v17 = ((uint64_t)(sub_144e23bb0(v16)));
                if (v17 != 0) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor(((struct class_1461bf888 *)(v17 + 128)));
                    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) goto L_b36;
                }
                if ((v13 >> 23) & 1) {
                    v18 = v16;
                } else {
                    v19 = (struct s_1411144c0_33 *)sub_144da10f0(v16);
                    if (v19 != NULL) {
                        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v21 = v20->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v21 == 0x1fffe) break;
                            v22 = (uint64_t)(uint32_t)v21 << 2;
                            v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                            v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                            v25 = v21 == v24;
                            if (__builtin_expect(!!(v21 == v24), 0)) {
                                v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                                v27 = v20->f0x28_64 + v22;
                                *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                                v28 = (void *)v20->f0x0_64;
                                if (v28 == NULL) break;
                                v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                                if (v20->f0x18_64 != 0) {
                                    sub_14004c030(v20, v29);
                                }
                                ((struct class_1466cb7b0 *)((struct class_1466cb7b0 *)v29))->ctor(a1);
                                v30 = (void *)v19->f0x660_64;
                                VCALL(v30, 8)(v30, v29, 0);
                                VCALL(&v19->f0x640_64, 5)(((char *)((void *)v19)) + 1600);
                                v18 = v14->f0x9c_32;
                                goto L_b34;
                            }
                            v21 = v25 ? v21 : v24;
                        }
                        __trap("bp");
                    }
                    v18 = v16;
                }
            L_b34:
                v31 = (void *)sub_144dd79f0(v18);
                if (v31 != NULL) {
                    sub_140a2b1c0(v31);
                }
            } else if ((v15 & 0x100001) == 0) {
                v32 = (struct s_140f204e0_0 *)sub_144dd79f0(v14->f0x9c_32);
                if (v32 != NULL) {
                    sub_140f204e0(v32);
                }
            }
        }
    L_b36:
        if (__builtin_expect(!!(v1->f0x30_8 == 4 && (a1->f0x501_8 & 1) != 0 && (a1->f0x510_32 & 0x100001) == 0), 0)) {
            v33 = (struct s_143af2590_0 *)sub_144eea0c0(v1->f0x9c_32);
            if (v33 != NULL) {
                sub_143af2590(v33, 0, 0);
            }
        }
    }
    sub_141114940(a1);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_1411149d0(a1);
    if ((a1->f0xb2f_8 & 2) == 0) {
        return;
    }
    sub_141115000(a1);
    if ((uint8_t)sub_1411148c0(a1) == 0) {
        v34 = ((uint64_t)(sub_144f12500(v1->f0x9c_32)));
        if (v34 != 0) {
            v35 = (void *)(v34 + 538);
            *(uint8_t *)v35 = *(uint8_t *)v35 | 4;
            if ((a1->f0xb30_8 & 4) != 0) {
                v36 = (void *)(v34 + 540);
                *(uint8_t *)v36 = *(uint8_t *)v36 | 2;
            }
        }
    }
    return;
}

int8_t sub_1411148c0(struct s_1411148c0_0 *a1)
{
    if (!(a1->f0xa94_f32 > 0.0f)) {
        return sub_141114d00(((struct s_140214180_0 *)(a1)));
    }
    return 1;
}

struct s_1411148e0_16 *sub_1411148e0(uint32_t a1)
{
    struct s_1411148e0_16 *v1;

    v1 = (struct s_1411148e0_16 *)sub_144f2b2d0(a1);
    if (v1 != NULL) {
        if (v1->f0x14_8 == 0) {
            v1->f0x14_8 = 1;
            return ((struct s_14000e2a0_37 *)(sub_141114920(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 240))), v1)));
        }
    }
    return v1;
}

int32_t sub_141114920(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141114920_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae78));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_141114940(struct class_1466cb1e0 *a1)
{
    struct s_1452dfc40_1 *v1;

    v1 = (struct s_1452dfc40_1 *)a1->f0xa50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
        sub_1454d6430(((char *)((void *)a1)) + 2640, 0); return;
    }
    return;
}

void sub_141114980(struct s_141114980_0 *a1, uint32_t a2)
{
    uint8_t local_20[8];

    if (a2 != 0) {
        if (a1->f0x20c_32 != a2) {
            sub_1407cc710(local_20);
            *(uint32_u *)local_20 = a2;
            *(uint32_u *)&local_20[4] = 1;
            a1->f0x20c_64 = *(uint64_u *)local_20;
        } else {
            a1->f0x210_32 = a1->f0x210_32 + 1;
        }
    }
    return;
}

void sub_1411149d0(struct class_1466cb1e0 *a1)
{
    struct s_1411149d0_32 *v1;

    if (__builtin_expect(!!((a1->f0xb2f_8 & 2) != 0), 1)) {
        return;
    }
    v1 = (struct s_1411149d0_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if (*(int8_t *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 533) >= 0) {
            a1->f0x512_8 = a1->f0x512_8 | 8;
        }
    }
    return;
}

void sub_141114a20(struct s_141114a20_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (((v1 < 16) | (a2 == 0)) == 0) {
        if ((uint32_t)sub_1455c1650(v1, a1->f0x118_32) != a2) {
            a1->f0x118_64 = (uint64_t)a2 | 0x100000000;
        } else {
            a1->f0x11c_32 = a1->f0x11c_32 + 1;
        }
    }
    return;
}

void sub_141114a70(struct s_141114a70_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_143804850_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_143804850_0 *)sub_141116580(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = a3;
            sub_143804850(v1, a2, a2, v2, a4);
            sub_143804850(v1, 0x733a7, a2, v2, a4);
        }
    }
    return;
}

int32_t sub_141114ad0(struct s_141114ad0_0 *a1)
{
    struct s_141114ad0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_141114ad0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xae4_32;
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

void sub_141114b50(struct s_141114b50_0 *a1, uint8_t a2)
{
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[32];

    sub_140073530(((struct class_14670d520 *)(local_48)), a1->f0xa70_32, a1->f0xa74_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) != 0) {
        *(ptr_u *)local_38 = &local_49;
        *(ptr_u *)&local_38[8] = (void *)sub_144a3db40;
        local_49 = a2;
        *(ptr_u *)&local_38[16] = (void *)sub_1422b2820;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_141114bd0(((struct s_140014c20_0 *)(local_48)), a1->f0xb14_32, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_141114bd0(struct s_141114bd0_0 *a1, uint32_t a2, struct s_141114bd0_2 *a3)
{
    struct s_141114bd0_32 *v1;
    struct s_141114bd0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_38;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_141114bd0_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_38, a2, 1, 1);
    v2 = (struct s_141114bd0_33 *)local_38;
    if (v2 == NULL) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 42) {
        if (v2->f0x108_8 != 1) {
            v2 = NULL;
        } else {
            sub_144893270(v2, &local_30);
            v2 = (struct s_141114bd0_33 *)local_30;
        }
    }
    if (v2 != NULL) {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(v2);
        } else {
            ((fn_t)v4)(v3, v2);
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

int8_t sub_141114d00(struct s_141114d00_0 *a1)
{
    uint8_t v1, v3, v4;
    uint32_t v2;
    uint32_t local_1c;

    if ((a1->f0x510_32 & 0x100001) != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x508_32;
        if (__builtin_expect(!!((v2 & 0x818000) != 0), 0)) {
            v3 = (v2 >> 16) & 1;
        } else if ((v2 >> 27) & 1) {
            v3 = 0;
        } else {
            v3 = a1->f0xafc_32 != 0;
        }
        v4 = (int16_t)v2 < 0;
        sub_141114d80(((struct class_1466cc990 *)(a1->f0x588_64)), &local_1c);
        v1 = (local_1c != 0) | (v4 | v3);
    }
    return v1;
}

void sub_141114d80(struct s_141114d80_0 *a1, void *a2)
{
    uint32_t v1, v2;

    *(uint32_u *)a2 = 0;
    if (a1 != NULL) {
        v1 = a1->f0x190_32;
        if (v1 != 0) {
            *(uint32_u *)a2 = v1;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a02de8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02de8c);
        if (*(uint32_u *)&g_14a02de8c == -1) {
            *(uint32_u *)&g_14a02de88 = (uint32_t)sub_144fc1290(1, ((void *)(&g_14678d1bb)));
            sub_1455db934(&g_14a02de8c);
        }
    }
    v2 = *(uint32_u *)&g_14a02de88;
    if (v2 != 0) {
        *(uint32_u *)a2 = v2;
    }
    return;
}

struct class_1466cb7b0 *class_1466cb7b0::ctor(struct class_1466cb1e0 *a2)
{
    uint64_t v1, v2;
    uint128_t local_20;

    local_20 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_20)));
    this->vt = ((struct class_1466cb7b0_vtbl *)((void *)&g_1466cb7b0));
    this->f0x1c8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 456);
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa4;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a955024 & 0x10) == 0), 0)) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x1000000000);
    }
    if (__builtin_expect(!!((*(uint64_u *)&g_14a9550a0 & 0x1000000000) == 0), 1)) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x1000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

uint64_t sub_141114ec0(struct s_141114ec0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v9, v10, v12, v13, v16;
    uint8_t v2;
    struct s_141114ec0_32 *v3;
    int32_t v4, v5, v8, v14, v15;
    bool v11, v18;
    int16_t v17;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_1491ad924;
    v6 = *(uint64_u *)&g_1491ad918;
    v7 = *(uint64_u *)&g_1491ad910;
    if ((~v7 & 0xffff00000000) == 0) {
        return v7;
    }
    for (;;) {
        v8 = (uint16_t)(v7 >> 32) * v5;
        v9 = (uint32_t)(v7 + 1) | ((v7 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v6 + v8) << 32);
        v10 = atomic_cas64((uint64_t)&g_1491ad910, v7, v9);
        v11 = v7 == v10;
        v12 = v11 ? v7 : v10;
        if (v7 == v10) break;
        if ((~v12 & 0xffff00000000) == 0) {
            return v12;
        }
        v7 = v12;
    }
    v13 = *(uint64_u *)&g_1491ad918;
    v14 = *(uint32_u *)&g_1491ad924;
    v15 = ((uint32_t)v6 + v8 - (uint32_t)v13) / v14;
    if ((uint16_t)v15 == 0xffff) {
        return v15;
    }
    if (v13 != 0) {
        *(uint64_u *)(v13 + v14 * (uint16_t)v15) = v1 | ((uint64_t)a2 << 32);
    }
    v16 = *(uint16_u *)&g_1491ad928;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1491ad930 + ((uint64_t)(uint16_t)v15 << 1)) = v16;
        v17 = atomic_cas16((uint64_t)&g_1491ad928, (uint16_t)v16, (uint16_t)v15);
        v18 = (uint16_t)v16 == v17;
        v7 = v18 ? v16 : (v16 & 0xffffffffffff0000) | v17;
        if ((uint16_t)v16 != v17) {
            v16 = v7;
        } else {
            break;
        }
    }
    return v7;
}

uint64_t sub_141115000(struct class_1466cb1e0 *a1)
{
    struct s_141115000_32 *v1;
    struct s_140315990_0 *v2;
    struct s_141115000_34 *v3, *v7;
    uint32_t v4, v5, v10, v11, v12, v13;
    uint64_t v6, v14;
    struct class_1467137a0 *v8;
    bool v9;
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = (struct s_141115000_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141115000_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 0x6e68)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    local_30 = (uint64_t)a1;
    sub_142137390(((struct s_1405f0ff0_0 *)(local_40)), &local_30, ((struct s_142137390_2 *)(((char *)((void *)a1)) + 504)));
    v3 = (struct s_141115000_34 *)a1->f0xa08_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = *(uint64_u *)local_40;
    a1->f0xa00_64 = v6;
    v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_40[8]));
    a1->f0xa08_64 = (uint64_t)v7;
    v8 = (struct class_1467137a0 *)sub_144f97130(24);
    v9 = v8 == NULL;
    if (!v9) {
        if (v7 == NULL) {
            v8->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v8->f0x8_64 = v6;
            }
        } else {
            v10 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            v8->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (v6 != 0) {
                v8->f0x8_64 = v6;
                v8->f0x10_64 = (uint64_t)v7;
                v11 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            }
            v12 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    a1->f0xb2f_8 = a1->f0xb2f_8 | 8;
    v13 = a1->f0x510_32;
    if (__builtin_expect(!!((v13 >> 20) & 1), 0)) {
        v14 = 0x20789eeb;
    } else {
        if (((uint8_t)v13 & 1) == 0) {
            return sub_140315750(v2, 0x461e92af, v8);
        }
        v14 = 0xe8046e9f;
    }
    v1 = (struct s_141115000_32 *)sub_140315990(v2, v14, v8);
    if (__builtin_expect(!!(!v9 && (uint8_t)(uint64_t)v1 == 0), 1)) {
        return v8->vt->vf0_deleting_dtor(v8, 1);
    }
    return (uint64_t)v1;
}

void sub_141115190(struct class_1466cb1e0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141115190_32 *v1;
    uint8_t v2, v4, v5, v9, v13, v16;
    uint64_t v3, v12, v14, v15, v28, v30;
    void *v6;
    uint128_t v7;
    struct s_141115190_36 *v8;
    struct s_141115190_38 *v10;
    struct s_141115190_39 *v11;
    uint32_t v17, v19, v24, v25, v27;
    struct s_141115190_33 *v18;
    struct s_141115190_34 *v20;
    struct s_1416d5490_0 *v21;
    struct s_1416d5490_0 *v22;
    struct s_141115190_35 *v23;
    struct class_1466cc990 *v26;
    struct s_140315fb0_0 *v29;
    struct s_140264ac0_0 *v31;
    struct s_141115190_37 *v32;
    uint8_t local_38[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141115190_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v2 = a1->f0xb29_8;
    if ((v2 & 4) == 0) {
        v3 = (a3 & 0xffffffffffffff00) | v2;
    } else {
        sub_1414312c0(a1, 0, (v2 & 8) >> 3, 2, 1);
        a2 = __clobbered_rdx;
        v3 = __clobbered_r8;
    }
    v4 = v1->f0x30_8;
    if (v4 != 3) {
        v5 = v4;
    } else {
        v6 = (void *)sub_144e6ea40(v1->f0x9c_32);
        if (v6 != NULL) {
            sub_140c5aec0(v6, 0xc1663f52, 1, 3000);
            a2 = __clobbered_rdx;
            v3 = __clobbered_r8;
        }
        if ((int8_t)a1->f0xb30_8 < 0) {
            if ((a1->f0xb2b_8 & 0x20) == 0) {
                if (a1->f0xab0_f32 >= 0.0f) {
                    v7 = sub_1452cb6a0(a1);
                    if (as_f32((uint32_t)v7) >= a1->f0xab0_f32) {
                        sub_144a38fb0(a1, v1);
                        a2 = __clobbered_rdx;
                        v3 = __clobbered_r8;
                        goto L_b7;
                    }
                    a2 = __clobbered_rdx;
                    v3 = __clobbered_r8;
                }
            }
            v8 = (struct s_141115190_36 *)a1->f0x18_64;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = (v8->f0xd0_32 & 0x7ff) == 7;
            }
            if (v9 == 0) {
                if ((a1->f0x510_32 & 0x100001) == 0) {
                    v10 = (struct s_141115190_38 *)sub_144f12500(v1->f0x9c_32);
                    if (v10 != NULL && (v10->f0x211_8 & 0x20) == 0) {
                        v11 = (struct s_141115190_39 *)v10->f0x7d0_64;
                        if (v11 != NULL) {
                            if (v11->f0x24_32 != 0) {
                                v12 = 88;
                                v13 = 1;
                                v14 = 0;
                                do {
                                    v15 = v11->f0x28_64 + v12;
                                    v16 = v13 & ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v15))((v15 - 65) & 0xfffffffffffffff0, v1, 0, 0);
                                    v14 = v14 + 1;
                                    v12 = v12 + 112;
                                    v13 = v16;
                                } while (v14 < v11->f0x24_32);
                                if (v16 == 0) {
                                    a2 = __clobbered_rdx;
                                    v3 = __clobbered_r8;
                                    goto L_b7;
                                }
                            }
                            a1->f0xb20_32 = (uint32_t)sub_143c83540(((struct s_14034bbb0_0 *)(((char *)((void *)a1)) + 2304)), 0, v1, ((struct class_1463fa7c0 *)(a1)), 0, 0xbf800000);
                            sub_142135ed0(a1);
                            a2 = __clobbered_rdx;
                            v3 = __clobbered_r8;
                        }
                    }
                }
            }
        }
    L_b7:
        v17 = v1->f0x9c_32;
        v18 = (struct s_141115190_33 *)sub_144f12500(v17);
        if (v18 == NULL || (v18->f0x216_8 & 2) == 0) {
            v19 = v17;
        } else {
            sub_140e28390(a1, 0.0f, 9);
            v19 = v1->f0x9c_32;
            a2 = __clobbered_rdx;
            v3 = __clobbered_r8;
        }
        v20 = (struct s_141115190_34 *)sub_1450f21c0(v19);
        if (v20 != NULL) {
            if ((a1->f0x518_8 & 0x10) != 0) {
                sub_1416d5420(v20, 0, 1, 0);
                v21 = (struct s_1416d5490_0 *)sub_144f59270(v20);
                sub_14154c5a0(local_38);
                sub_1416d5490(v21, *(uint32_u *)local_38);
                a2 = __clobbered_rdx;
                v3 = __clobbered_r8;
            }
            if ((int8_t)a1->f0xb2b_8 <= -1) {
                sub_1416d5420(v20, 0, 1, 0);
                v22 = (struct s_1416d5490_0 *)sub_144f59270(v20);
                sub_14154c5a0(local_38);
                sub_1416d5490(v22, *(uint32_u *)local_38);
                a2 = __clobbered_rdx;
                v3 = __clobbered_r8;
            }
            if ((a1->f0x51a_8 & 4) != 0) {
                v20->f0x11_8 = v20->f0x11_8 & 0xbf;
            }
        }
        if ((a1->f0x518_8 & 1) != 0) {
            v23 = (struct s_141115190_35 *)sub_144e63d10(v1->f0x9c_32);
            a1->f0xb2c_8 = (a1->f0xb2c_8 & 0xbf) | ((v23->f0x234_8 << 1) & 0x40);
        }
        if ((a1->f0xc0_8 & 4) == 0) {
            sub_144a39160(a1, ((void *)(a2)), v3);
        }
        v24 = a1->f0x92c_32;
        if (v24 == 2) {
            a1->f0x503_8 = a1->f0x503_8 | 0x40;
            v25 = 0x40000000;
        } else {
            if (v24 != 1) goto L_1411153bb;
            a1->f0x500_8 = a1->f0x500_8 | 0x40;
            v25 = 64;
        }
        v26 = (struct class_1466cc990 *)a1->f0x588_64;
        if (v26 != NULL) {
            v26->f0x1a4_32 = v26->f0x1a4_32 | v25;
        }
    L_1411153bb:
        if (a1->f0xb00_32 != 0) {
            sub_140e42760(((struct s_14087e0f0_0 *)(sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1->f0x9c_32)))))), ((char *)((void *)a1)) + 2816);
        }
        if ((int8_t)a1->f0x511_8 <= -1) {
            sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 2416)));
        }
        v27 = v1->f0x9c_32;
        if ((a1->f0x519_8 & 0x10) == 0) {
            v28 = v27;
        } else {
            sub_141728a50(((struct class_14653e240 *)(sub_144e63d10(v27))));
            v28 = v1->f0x9c_32;
        }
        if ((a1->f0x50b_8 & 0x40) != 0) {
            v29 = (struct s_140315fb0_0 *)sub_14531ddb0(v28);
            if (v29 == NULL) {
                v28 = (uint32_t)v28;
            } else {
                sub_143401ea0(((struct s_140005030_32 *)(local_38)), a1->f0xa98_32);
                sub_1451d3090(v29, ((struct s_140315ed0_1 *)(local_38)));
                v28 = v1->f0x9c_32;
            }
        }
        v30 = sub_144e6ea40(v28);
        if (v30 != 0) {
            v31 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v30)));
            *(uint8_t *)local_38 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v31, 0x18046b176, local_38, 0,   &v30);
        }
        v5 = v1->f0x30_8;
    }
    if (v5 == 4 || v5 == 2) {
        if ((uint32_t)sub_145485740(v1->f0x9c_32) == 0) {
            sub_145461e90(v1, 1, (a1->f0x518_8 & 9) != 0);
        }
    }
    if ((int8_t)a1->f0x519_8 <= -1) {
        v32 = (struct s_141115190_37 *)sub_144faf160(v1->f0x9c_32);
        if (v32 != NULL) {
            v32->f0xb8_8 = 0;
        }
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_1411155e0(struct class_1466cb1e0 *a1)
{
    struct s_1411155e0_33 *v1;
    int8_t v2;
    uint8_t v3, v5, v6, v9, v40;
    uint64_t v4, v14, v24, v25, v26, v33, v34, v35, v43, v48, v53;
    uint32_t v7, v8, v11, v16, v17, v41, v42, v52;
    struct s_1416d5290_0 *v10;
    void *v12, *v27, *v36;
    uint128_t v13;
    struct s_140264ac0_0 *v15;
    struct class_14655f2f0 *v18;
    struct s_1411155e0_35 *v19;
    int32_t v20, v21, v29, v30;
    int64_t v22, v23, v31, v32;
    struct s_1411155e0_36 *v28;
    struct s_1411155e0_37 *v37;
    struct s_144f82d50_0 *v38, *v39;
    struct class_14665a3c0 *v44;
    struct s_141ba5b90_0 *v45;
    struct class_14665a3c0 *v46;
    struct s_1411155e0_38 *v47;
    struct class_1466cc9b0 *v49;
    struct s_1411155e0_39 *v50, *v51;
    uint8_t local_130[8];
    uint8_t local_128[176];
    uint128_t local_78;
    uint8_t local_68[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141114940(a1);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v1 = (struct s_1411155e0_33 *)a1->f0x10_64;
    v2 = a1->f0x518_32;
    v3 = ((a1->f0x510_32 & 0x100001) == 0) & a1->f0x501_8;
    v4 = sub_140dc0320(v1->f0x9c_32);
    a1->f0xb29_8 = a1->f0xb29_8 | 1;
    v5 = (uint8_t)v4 & v3;
    if (v1->f0x30_8 == 3) {
        v6 = v2 < 0;
        if (((uint8_t)sub_142136400(a1, 3, v1->f0x9c_32) | v6 | v5) == 1) {
            if ((uint8_t)sub_140482910(v1, 1) != 0) {
                v7 = 2;
                sub_144ecf9b0();
                return v7;
            }
        }
        sub_140073530(((struct class_14670d520 *)(local_128)), a1->f0xa70_32, a1->f0xa74_32);
        if (__builtin_expect(!!(*(int32_u *)&g_14a02de94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a02de94);
            if (*(uint32_u *)&g_14a02de94 == -1) {
                *(uint32_u *)&g_14a02de90 = (uint32_t)sub_144fc1290(1, ((void *)("DefaultPosematcher")));
                sub_1455db934(&g_14a02de94);
            }
        }
        v8 = a1->f0xaf8_32;
        if (v8 != 0) {
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) == 0) {
                v9 = 0;
            } else {
                v9 = (uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_128)), 16);
            }
            v10 = (struct s_1416d5290_0 *)sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1->f0x9c_32))));
            a1->f0xb00_32 = (uint32_t)sub_1416d5290(v10, v8, 4, v9, a1->f0xa70_64);
        }
        if ((int8_t)a1->f0x511_8 <= -1) {
            v11 = a1->f0xd8_32;
            v12 = ((char *)((void *)a1)) + 2416;
            v13 = atan2f(v1->f0x44_32, v1->f0x54_32);
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, local_68);
            sub_140681030(((struct s_14067fcb0_0 *)(v12)), ((struct s_1400016d0_33 *)(v1)), local_68, v13, 0, 7, v11, 0);
        }
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) != 0 && (a1->f0x510_8 & 1) == 0) {
            if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_128)), 0) != 0) {
                v14 = sub_144e6ea40(v1->f0x9c_32);
                if (v14 != 0) {
                    v15 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v14)));
                    *(uint8_t *)local_130 = 1;
                    sub_140264ac0(v15, 0x18046b176, local_130, 0x8000);
                }
            }
        }
    }
    v16 = a1->f0xab8_32;
    if (v16 == 0) {
        a1->f0xb2b_8 = a1->f0xb2b_8 & 0x7f;
    } else {
        v17 = a1->f0xabc_32;
        if (v17 == 0) {
            a1->f0xb2b_8 = a1->f0xb2b_8 & 0x7f;
        } else {
            v18 = (struct class_14655f2f0 *)sub_141396220(v16, v17, a1->f0x118_8);
            a1->f0xb2b_8 = a1->f0xb2b_8 & 0x7f;
            if (v18 != NULL) {
                sub_144a3ded0(a1, v1, v18);
                *(uint64_u *)local_128 = v18->f0x40_64;
                *(uint64_u *)&local_128[8] = 0xffffffff;
                *(uint64_u *)&local_128[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[32] = 0x3f80000000000000;
                *(uint32_u *)&local_128[40] = 0x95955f82;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_128)));
                v19 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
                v20 = *(uint32_u *)&local_128[8];
                v21 = v19->f0x1c_32 & 0x7fffffff;
                if (((v20 >= *(int32_u *)&local_128[16]) & (v20 < v21)) != 0) {
                    v22 = (int32_t)(v20 + *(uint32_u *)&local_128[12]);
                    v23 = v22 / (uint32_t)v21;
                    if ((int32_t)v23 != v23) __trap("de");
                    v24 = (uint32_t)(v22 % (uint32_t)v21);
                    v25 = v19->f0x20_64;
                    v26 = v25 != 1 ? v25 + (uint64_t)v19 + 32 : 0;
                    if (v26 != 0) {
                        v27 = (void *)(v26 + v24 * 80);
                        a1->f0xab0_32 = *(uint32_u *)(((char *)(v27)) + 72);
                        if ((uint8_t)sub_1431ac4f0(((struct s_1400525e0_35 *)(v27))) != 0) {
                            a1->f0xb2b_8 = a1->f0xb2b_8 | 0x40;
                        }
                        if ((uint8_t)sub_1431ac520(((struct s_1400525e0_35 *)(v27))) != 0) {
                            a1->f0xb2b_8 = a1->f0xb2b_8 | 0x20;
                        }
                    }
                }
                *(uint64_u *)local_128 = v18->f0x40_64;
                *(uint64_u *)&local_128[8] = 0xffffffff;
                *(uint64_u *)&local_128[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[32] = 0x3f80000000000000;
                *(uint32_u *)&local_128[40] = 0x47d3ac99;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_128)));
                v28 = ((struct s_140014650_34 *)(*(ptr_u *)local_128));
                v29 = *(uint32_u *)&local_128[8];
                v30 = v28->f0x1c_32 & 0x7fffffff;
                if (((v29 >= *(int32_u *)&local_128[16]) & (v29 < v30)) != 0) {
                    v31 = (int32_t)(v29 + *(uint32_u *)&local_128[12]);
                    v32 = v31 / (uint32_t)v30;
                    if ((int32_t)v32 != v32) __trap("de");
                    v33 = (uint32_t)(v31 % (uint32_t)v30);
                    v34 = v28->f0x20_64;
                    v35 = v34 != 1 ? v34 + (uint64_t)v28 + 32 : 0;
                    if (v35 != 0) {
                        v36 = (void *)(v35 + v33 * 80);
                        a1->f0xab0_32 = *(uint32_u *)(((char *)(v36)) + 72);
                        if ((uint8_t)sub_1431ac550(((struct s_1400525e0_35 *)(v36))) != 0) {
                            a1->f0xb2b_8 = a1->f0xb2b_8 | 0x40;
                        }
                        if ((uint8_t)sub_1431ac580(((struct s_1400525e0_35 *)(v36))) != 0) {
                            a1->f0xb2b_8 = a1->f0xb2b_8 | 0x20;
                        }
                    }
                }
            }
        }
    }
    if (v5 != 0) {
        v37 = (struct s_1411155e0_37 *)sub_145228fb0(a1);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 3))(v37)   != 0) {
            sub_140821290(v37);
            sub_1430c93a0(((struct s_140380920_0 *)(((char *)((void *)v37)) + 320)), v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            v38 = (struct s_144f82d50_0 *)sub_144faf160(v1->f0x9c_32);
            if (v38 != NULL) {
                sub_144f82d50(v38, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 1);
            } else {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), v1->f0xc0_16, 37, 1, 1, 1, 0, 5);
                v39 = (struct s_144f82d50_0 *)sub_144faf160(v1->f0x9c_32);
                if (v39 != NULL) {
                    sub_144f82d50(v39, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 1);
                }
            }
        }
    }
    if (v2 <= -1) {
        v40 = v1->f0x30_8;
        if (v40 == 4 || v40 == 2) {
            *(ptr_u *)local_128 = local_130;
            *(ptr_u *)local_130 = v1;
            *(ptr_u *)&local_128[8] = (void *)sub_144a3e6e0;
            *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
        } else {
            sub_144f1b5f0(v1, 0);
        }
    }
    if (v1->f0x30_8 != 3) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v41 = a1->f0x518_32;
    if (((uint8_t)v41 & 0x10) == 0) {
        v42 = v41;
    } else {
        v43 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
        if (v43 == 0) {
            v42 = v41;
        } else {
            v44 = (struct class_14665a3c0 *)sub_144631d70(0, 0xffffffff, 0, 0xffffffff, 0xffffffff);
            ((struct class_146209880 *)((struct class_146209880 *)local_128))->ctor();
            *(ptr_u *)local_128 = (void *)&g_146714550;
            *(uint32_u *)&local_128[16] = 344;
            *(uint16_u *)&local_128[160] = 0;
            *(ptr_u *)&local_128[168] = v44;
            v45 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v43)));
            sub_14154c5a0(local_130);
            sub_142d8d1d0(v45, *(uint32_u *)local_130, local_128);
            sub_14154c5a0(local_130);
            sub_141ba5b90(v45, *(uint32_u *)local_130, -0.999f);
            sub_14154c5a0(local_130);
            sub_142d8e280(v45, *(uint32_u *)local_130, 0.1f);
            v46 = ((struct class_14665a3c0 *)(*(ptr_u *)&local_128[168]));
            if (v46 != NULL) {
                v46->vt->vf0(v46, 1);
            }
            ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
            v42 = a1->f0x518_32;
        }
    }
    if ((v42 >> 18) & 1) {
        v47 = (struct s_1411155e0_38 *)sub_1450f21c0(v1->f0x9c_32);
        if (v47 != NULL) {
            v47->f0x11_8 = v47->f0x11_8 | 0x40;
        }
    }
    if ((a1->f0x50a_8 & 0x40) == 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if (a1->f0xa48_64 != 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v48 = a1->f0xa70_64;
    if ((uint32_t)v48 == 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v49 = (struct class_1466cc9b0 *)sub_144f97130(16);
    if (v49 == NULL) {
        v50 = (struct s_1411155e0_39 *)sub_144f97130(224);
        v49 = NULL;
        v51 = v50;
    } else {
        v49->vt = ((struct class_1466cc9b0_vtbl *)((void *)&g_1466cc9b0));
        v49->f0x8_64 = v48;
        v50 = (struct s_1411155e0_39 *)sub_144f97130(224);
        v51 = v50;
    }
    sub_143c81450(v50, ((struct class_14653d718 *)(v49)));
    a1->f0xa48_64 = (uint64_t)v51;
    v51->f0xc_8 = v51->f0xc_8 | 0x12;
    v52 = a1->f0xa70_32;
    if (v52 == 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    sub_140073530(((struct class_14670d520 *)(local_128)), v52, a1->f0xa74_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) == 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if ((uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_128)), 6) == 0) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v53 = a1->f0xa48_64 + 12;
    *(uint32_u *)v53 = *(uint32_u *)v53 | 8;
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

int32_t sub_141115d50(struct class_1466cb1e0 *a1)
{
    struct s_141115d50_33 *v1, *v61;
    bool v2;
    struct s_141115d50_34 *v3;
    void *v4, *v19;
    uint8_t v5, v11, v20;
    struct class_1466cc990 *v6;
    struct s_141115d50_40 *v7;
    struct s_141c97f30_0 *v8;
    struct class_14633ab50 *v9;
    uint32_t v10, v12, v15, v16, v17, v63;
    struct s_141115d50_35 *v13;
    uint64_t v14, v24, v57, v64;
    struct s_14529f360_0 *v18;
    uint128_t v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v56, v58, v59;
    struct s_141115d50_38 *v49;
    struct class_14633aab0 *v50;
    struct s_140c7d420_0 *v53;
    struct s_141115d50_39 *v54;
    float v55, v60;
    struct s_142001a00_0 *v62;
    struct class_14633ab50 *v65;
    uint8_t local_49c[12];
    uint64_t local_490;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[32];
    uint8_t local_f8[144];

    if ((int8_t)a1->f0x510_8 > -1 || (a1->f0xb2a_8 & 0x40) == 0) {
        sub_141114940(a1);
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v1 = (struct s_141115d50_33 *)a1->f0x10_64;
        v2 = v1 == NULL;
        if (!v2) {
            v3 = (struct s_141115d50_34 *)sub_144e688c0(v1->f0x9c_32);
            if (v3 == NULL) {
                return 1;
            }
            v4 = (void *)v3->f0x30_64;
            if (v4 == NULL) {
                return 1;
            }
            v5 = *(uint8_t *)(((char *)(v4)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
            if (v5 == 30 || *(uint64_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 160) == 0) {
                return 1;
            }
        }
        v6 = (struct class_1466cc990 *)a1->f0x588_64;
        if (v6 != NULL) {
            if (__builtin_expect(!!((a1->f0x510_32 & 0x4100001) == 0x4000000 && !v2 && (a1->f0xd0_32 & 0x3800) != 2048), 0)) {
                if (v1->f0x30_8 == 3) {
                    sub_145c79e80(v1, 0, 1);
                    v7 = (struct s_141115d50_40 *)sub_144f12500(v1->f0x9c_32);
                    if (v7 != NULL) {
                        v8 = (struct s_141c97f30_0 *)sub_144f124c0(((void *)(v7->f0x30_64)), 0);
                        sub_141c97f30(v8, 0, v6->f0xdc_32, 0, 0, 0, 0);
                    }
                }
            }
            v9 = (struct class_14633ab50 *)sub_145228df0(a1);
            if (v9 == NULL || v9->f0x50_64 == 0) {
                sub_144a3e850(a1, v1);
                v10 = a1->f0xa70_32;
                if (v10 != 0) {
                    sub_140073530(((struct class_14670d520 *)(local_458)), v10, a1->f0xa74_32);
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_458[8]) != 0) {
                        sub_141302920(((struct s_140014c20_0 *)(local_458)), ((struct class_1463fa7c0 *)(a1)), a1->f0xb14_32);
                    }
                }
            }
            v11 = ((a1->f0x510_32 & 0x100001) == 0) & a1->f0x501_8;
            if (v11 == 1) {
                v12 = a1->f0x518_32;
                if ((v12 & 0x180001) == 0) {
                    a1->f0x518_32 = v12 | 2;
                }
            }
            v13 = (struct s_141115d50_35 *)sub_1450bb780(v1->f0x9c_32);
            if (v13 != NULL) {
                if ((v11 & (uint8_t)sub_1452069d0(v13->f0x8_64)) == 1) {
                    *(ptr_u *)local_458 = &local_490;
                    local_490 = (uint64_t)v1;
                    *(ptr_u *)&local_458[8] = (void *)sub_144a3ed60;
                    *(ptr_u *)&local_458[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_458[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_458)));
                }
            }
            v14 = a1->f0x4c0_64;
            if (v14 != 0) {
                v15 = a1->f0x510_32;
                if ((((v15 & 0x100001) != 0) | (v1->f0x30_8 != 3)) != 0) {
                    v16 = v15;
                } else {
                    v17 = v1->f0x9c_32;
                    if (((((uint8_t)v15 & 2) == 0) | ((uint8_t)sub_144da28f0(v17) ^ 1)) != 0) {
                        v16 = v15;
                    } else {
                        v18 = (struct s_14529f360_0 *)sub_144dd79f0(v17);
                        if (v18 == NULL) {
                            v16 = v15;
                        } else {
                            ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->ctor_4(25, 0xffffffff, 0);
                            sub_140f20540(v18, ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_458)));
                            ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->dtor();
                            v16 = a1->f0x510_32;
                        }
                    }
                }
                if ((a1->f0x501_8 & 1) != 0) {
                    if ((v16 & 0x100001) == 0) {
                        if ((a1->f0xb31_8 & 8) == 0) {
                            v19 = ((char *)((void *)a1)) + 2144;
                            sub_144fde390(((struct s_140380920_0 *)(v19)), local_458, 0);
                            v20 = a1->f0xb28_8;
                            if ((v20 & 8) == 0) {
                                local_488 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                sub_144dc3790(&local_488, &local_468);
                                v21 = local_468;
                                v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
                                v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                                *(uint128_t *)&local_458[16] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
                            }
                            if ((v20 & 0x10) == 0) {
                                v25 = *(uint128_t *)&v1->f0x40_32;
                                v26 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                                v27 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                                v28 = v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
                                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
                                v30 = v_fadd32x4(v29, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
                                v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v32 = rsqrtps(v31);
                                v33 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v25, 2, 0, 5, 4);
                                v34 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v27, 0, 5, 2, 3);
                                v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
                                v36 = v_fadd32x4(v33, v35);
                                v37 = v_fsub32x4(v33, v35);
                                v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v39 = v1->f0x68_32;
                                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                                v41 = v_shuffle32x4(v36, v37, 4, 1, 2, 3);
                                v42 = v_shuffle32x4(v36, v37, 0, 5, 2, 3);
                                v43 = (uint32_t)v38;
                                v44 = v1->f0x40_32;
                                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                                v46 = v1->f0x54_32;
                                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                                v48 = (uint32_t)v_fcmp_olt32x4(0, v30);
                                *(uint128_t *)local_458 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v37, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v40) & v_fcmp_olt32x4(v47, v40), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v36, v37, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v47), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v31, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
                            }
                            sub_140382c60(((struct s_140380920_0 *)(v19)), local_458);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint64_u *)local_49c = 0;
                                *(uint32_u *)&local_49c[8] = 0;
                            }
                            sub_144a3cdf0(a1, ((struct s_144a3cdf0_1 *)(local_49c)));
                            sub_144a3d080(a1, v1, ((void *)(v14)), ((struct s_14001b020_1 *)(local_49c)), a1->f0x500_8 & 1);
                            v49 = (struct s_141115d50_38 *)sub_144faf160(v1->f0x9c_32);
                            if (v49 != NULL) {
                                v49->f0xcb_8 = (uint8_t)(a1->f0x518_32 >> 9) & 1;
                            }
                            v50 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
                            if (v50 == NULL || (v50->f0x22c_8 & 2) == 0) {
                                v51 = sub_141395c50(a1, a1->f0xa8c_32, a1->f0x540_32);
                                v52 = ~insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v51))), 0, 32);
                            } else {
                                v52 = sub_1452cb6a0(a1);
                            }
                            v53 = (struct s_140c7d420_0 *)sub_145228fb0(a1);
                            if ((a1->f0xb2f_8 & 0x40) != 0) {
                                v54 = (struct s_141115d50_39 *)sub_144a3d550(((struct s_14008e810_0 *)(a1->f0xa10_64)));
                                if (v54 != NULL && (int32_t)v54->f0x1d4_32 >= 0) {
                                    v55 = a1->f0xaa0_f32;
                                    v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v55), (uint128_t)a1->f0xa94_32, (uint128_t)as_u32(v55));
                                    v57 = ((uint64_t)(sub_144edcb00(v54)));
                                    v58 = a1->f0xaa4_32;
                                    v59 = (uint32_t)v56;
                                    local_478 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                                    sub_140c7d420(v53, v52, ((struct s_140596da0_33 *)(&local_478)), v58, 0xbf800000, 0, v57);
                                    goto L_b51;
                                }
                            }
                            v60 = a1->f0xaa0_f32;
                            sub_140c7d3d0(v53, v52, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v60), (uint128_t)a1->f0xa94_32, (uint128_t)as_u32(v60)), a1->f0xaa4_32, 0xbf800000, 0);
                        L_b51:
                            sub_141148d40(v53);
                        }
                    }
                }
            }
            sub_140f2f300(a1, v1);
        }
        sub_142136480(a1);
        if (__builtin_expect(!!(a1->f0x1f3_8 == 0), 1)) {
            a1->f0x1f3_8 = 1;
            v61 = (struct s_141115d50_33 *)a1->f0x10_64;
            if (v61 != NULL && v61->f0x30_8 == 3) {
                v62 = (struct s_142001a00_0 *)a1->f0x4c0_64;
                if (v62 != NULL) {
                    v63 = a1->f0xa70_32;
                    if (v63 == 0) {
                        v64 = 0;
                    } else {
                        sub_140073530(((struct class_14670d520 *)(local_458)), v63, a1->f0xa74_32);
                        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_458[8]) == 0) {
                            v64 = 0;
                        } else {
                            v64 = (uint32_t)sub_14110ee30(((struct s_140014c20_0 *)(local_458)), 16);
                        }
                        v61 = (struct s_141115d50_33 *)a1->f0x10_64;
                    }
                    sub_142001a00(v62, v61, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 360)), v64, a1->f0xa70_64);
                }
            }
        }
        v65 = (struct class_14633ab50 *)sub_145228df0(a1);
        sub_140210930(((struct class_14633aab0 *)(v65->f0x50_64)), 0xc126fb04, (uint8_t)~a1->f0x500_8 >> 7);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    return 0;
}

void sub_141116520(struct class_1466cb1e0 *a1)
{
    uint32_t v1;
    struct s_141116520_32 *v2;

    v1 = a1->f0xb10_32;
    if (v1 != 0) {
        v2 = (struct s_141116520_32 *)a1->f0x10_64;
        if (sub_141116580(v2->f0x9c_32) != 0) {
            sub_141114a70(v2, v1, (a1->f0x510_8 & 1) == 0 ? (uint32_t)1 : 8, 0); return;
        }
    }
    return;
}

void *sub_141116580(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f0 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_1411165f0(struct class_1466cb1e0 *a1)
{
    struct s_1411165f0_32 *v1;
    struct s_1411165f0_33 *v2;
    uint32_t v3, v4;
    float v5;
    bool v6;

    v1 = (struct s_1411165f0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 1;
    }
    v2 = (struct s_1411165f0_33 *)sub_144f12500(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x21a_8 = v2->f0x21a_8 | 1;
    }
    v3 = a1->f0xb20_32;
    if (__builtin_expect(!!(v3 == 3), 1)) {
        a1->f0xb20_32 = 1;
        v4 = 0;
    } else {
        if (v3 != 1 && v3 != 4) {
            return 1;
        }
        if (a1->f0xa9c_32 != 0) {
            v4 = 1;
        } else {
            v5 = a1->f0xa98_f32;
            v6 = f32_unordered(v5, 0.0f);
            if (f32_lessgreater(v5, 0.0f) || v6) {
                v4 = 1;
            } else {
                sub_140e28390(a1, 0.75f, 2);
                v4 = 1;
            }
        }
    }
    return v4;
}
