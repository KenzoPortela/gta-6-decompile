#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401bc0a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea80.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf850.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_14053c1d0.h"
#include "americas/src/sub_story/game/scene/scene_14053c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80360.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/network/network_140de8da0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebfcb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0300.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127a90.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1412c77c0.h"
#include "americas/src/sub_story/game/scene/scene_14132da20.h"
#include "americas/src/sub_story/game/audio/audio_14134e430.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a3eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/network/network_1414bf4e0.h"
#include "americas/src/sub_story/game/peds/peds_1414bf620.h"
#include "americas/src/sub_story/game/frontend/frontend_141517290.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2fd0.h"
#include "americas/src/sub_story/game/audio/addChild.h"
#include "americas/src/sub_story/game/renderer/renderer_1416487f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6920.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/peds/peds_1418f0040.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fed0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5b0.h"
#include "americas/src/sub_story/game/network/network_141d65280.h"
#include "americas/src/sub_story/game/network/network_1421021c0.h"
#include "americas/src/sub_story/game/network/network_1421022e0.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/game/network/network_144037aa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a9e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458aa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ad40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b820.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b36c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b96e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1c80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/network/network_14518b080.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_14547bc00.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be820.h"
#include "americas/src/sub_story/game/network/network_14571dc60.h"
#include "americas/src/sub_story/game/network/network_14571dc80.h"
#include "americas/src/sub_story/game/network/network_14571dcf0.h"
#include "americas/src/sub_story/game/network/network_14571dd40.h"
#include "americas/src/sub_story/game/network/network_14571dd60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571de20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571de80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e0e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e1c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e540.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"
#include "americas/src/sub_story/game/system/system_145e57560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e576c0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"
#include "americas/src/sub_story/game/text/text_145f19f80.h"
#include "americas/src/sub_story/game/text/text_145f1a030.h"
#include "americas/src/sub_story/game/text/text_145f1a080.h"
#include "americas/src/sub_story/game/text/text_145f1ab30.h"
#include "americas/src/sub_story/game/text/text_145f1abc0.h"
#include "americas/src/sub_story/game/text/text_145f1ac50.h"
#include "americas/src/sub_story/game/control/control_145f1bc90.h"

int32_t class_1461ac3e0::vf14(struct s_140ea7550_1 *a2, struct s_140ea7550_2 *a3, void *a4)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2, v6, v7, v8, v10, v17, v29;
    struct s_140ea7550_36 *v3;
    int32_t v4, v5, v9, v24, v25, v30, v31;
    uint8_t v11, v12, v13;
    struct s_140ea7550_34 *v14;
    struct s_140ea8b20_0 *v15;
    void *v16;
    struct s_140ea7550_33 *v18;
    struct s_140ea7550_37 *v19;
    struct s_140ea7550_38 *v20;
    struct s_142311300_1 *v21;
    struct s_140ea7550_32 *v22;
    struct s_140ea8c80_0 *v23;
    struct s_140ea7550_39 *v26;
    struct s_140ea8b20_0 *v27;
    uint128_t v28;
    struct s_140ea7550_35 *v32;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a2, 1)(a2, &local_ec);
    v1 = local_ec;
    if (__builtin_expect(!!(v1 > -350308064), 1)) {
        if (v1 < 575118168) {
            if (v1 >= 369005741) {
                if (v1 == 404697172) {
                    local_78 = *(uint128_t *)&a2->f0x10_8;
                    v2 = this->vt->vf27__purecall(this, &local_78);
                    return v2;
                }
                if (v1 == 369005741) {
                    v3 = (struct s_140ea7550_36 *)VCALL(a4, 8)(a4);
                    v2 = sub_1423108e0(v3->f0xc_32, ((void *)(v3->f0x10_64)), a2->f0x18_64);
                    return v2;
                }
                if (v1 != 467143951) goto L_140ea7722;
                this->vt->vf19__purecall(this, a2->f0x18_32);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 > -143399475) {
                if (v1 > 11512755) {
                    if (__builtin_expect(!!(v1 == 11512756), 0)) {
                        this->vt->vf8(this, ((char *)((void *)a2)) + 16);
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    if (v1 != 166823065) {
                        if (v1 != 314687163) goto L_140ea7722;
                        sub_142310bf0(((struct s_140595c10_1 *)(this->f0x30_64)));
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    v4 = a2->f0x50_32;
                    v5 = (rbp & 0xffffffffffffff00) | 1;
                    if (v4 == 2) {
                        v6 = ((uint64_t)(sub_14073b020(a2)));
                        this->vt->vf11(this, v6);
                        return v5;
                    }
                    if (v4 == 1) {
                        v7 = ((uint64_t)(sub_14073b020(a2)));
                        this->vt->vf10(this, v7);
                        return v5;
                    }
                    if (__builtin_expect(!!(v4 != 0), 0)) {
                        return v5;
                    }
                    v8 = ((uint64_t)(sub_14073b020(a2)));
                    this->vt->vf9(this, v8);
                    return v5;
                }
                if (v1 == -893037) {
                    if ((uint8_t)sub_140eaa720(a2) != 0) {
                        local_88 = a2->f0x20_64;
                        v2 = this->sub_14571e3b0(&local_88);
                        return v2;
                    }
                    if ((uint8_t)sub_140eaa750(a2->f0x20_32) != 0) {
                        v2 = this->sub_142310d30();
                        return v2;
                    }
                    v9 = a2->f0x18_32;
                    v10 = a2->f0x10_64;
                    if (v9 == 0) {
                        if (v10 != 0) {
                            v11 = a2->f0x38_8;
                            local_48 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                            local_a0 = a2->f0x20_64;
                            v2 = this->sub_140ebc1e0(v10, &local_a0, &local_48, v11);
                            return v2;
                        }
                    } else if (v10 != 0) {
                        v12 = a2->f0x38_8;
                        local_68 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                        local_b0 = a2->f0x20_64;
                        v2 = this->sub_140ebb5c0(v10, v9, &local_b0, ((uint64_t)(&local_68)), v12);
                        return v2;
                    }
                    v13 = a2->f0x38_8;
                    local_58 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                    local_a8 = a2->f0x20_64;
                    v2 = this->sub_142310d40(v9, a2->f0x1c_32, &local_a8, ((uint64_t)(&local_58)), v13);
                    return v2;
                }
                if (v1 != -143399474) {
                    if (v1 != -138428469) goto L_140ea7722;
                    this->vt->vf16__purecall(this, a2->f0x18_32);
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            } else {
                if (v1 == -288647505) {
                    v14 = (struct s_140ea7550_34 *)VCALL(a4, 2)(a4, a2->f0x10_32);
                    if (v14 == NULL) {
                        return 0;
                    }
                    v2 = this->sub_140eb0940(((void *)(v14->f0x30_64)), (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x18_8);
                    return v2;
                }
                if (v1 != -350308063) {
                    if (v1 != -316747296) goto L_140ea7722;
                    local_90 = a2->f0x10_64;
                    this->vt->vf4(this, &local_90);
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            if (v1 < 1284133441) {
                if (v1 == 575118168) {
                    sub_140ea8410(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)), a2->f0x10_32);
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v1 == 604105398) {
                    v15 = (struct s_140ea8b20_0 *)VCALL(a4, 8)(a4);
                    v16 = NULL;
                    v17 = (__clobbered_r9 & 0xffffffffffffff00) | a2->f0x10_8;
                    v2 = this->sub_140ea8ad0(v15, v16, v17);
                    return v2;
                }
                if (v1 != 783198085) goto L_140ea7722;
                this->vt->vf6(this, a2->f0x18_32);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 > 1919133678) {
                if (v1 == 1919133679) {
                    v18 = (struct s_140ea7550_33 *)VCALL(a4, 8)(a4);
                    v2 = sub_140ea8100(v18->f0xc_32, ((void *)(v18->f0x10_64)), a2->f0x18_8);
                    return v2;
                }
                if (v1 == 1991971976) {
                    this->sub_140eae900(a2->f0x18_64);
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v1 != 1928665675) goto L_140ea7722;
                v2 = sub_1423108c0(a2, a4);
                return v2;
            }
            if (v1 <= 1748747253) {
                if (v1 == 1284133441) {
                    local_98 = a2->f0x18_64;
                    this->vt->vf5(this, &local_98);
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v1 != 1468522441) goto L_140ea7722;
                v2 = this->vt->vf22__purecall(this);
                return v2;
            }
            if (v1 == 1748747254) {
                this->vt->vf7(this, a2->f0x18_8);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 == 1820842305) {
                v2 = this->vt->vf21__purecall(this, a2->f0x10_8);
                return v2;
            }
            if (v1 != 1828636467) goto L_140ea7722;
        }
    } else if (v1 > -777618162) {
        if (__builtin_expect(!!(v1 >= -500407873), 0)) {
            if (v1 == -383558155) {
                v2 = this->sub_140eaa820(((struct class_146568df0 *)(a2->f0x10_64)));
                return v2;
            }
            if (v1 == -500407873) {
                sub_140ea7fb0(((void *)(VCALL(a4, 8)(a4))));
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 != -495580434) goto L_140ea7722;
            v2 = this->vt->vf29__purecall(this, a2->f0x10_32, a2->f0x14_32, a2->f0x18_32, a2->f0x1c_32);
            return v2;
        }
        if (v1 > -738797446) {
            if (v1 == -527864452) {
                sub_140ead840(((struct s_140595c10_1 *)(this->f0x30_64)), ((struct s_1413d55f0_0 *)(a2->f0x10_64)));
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 == -738797445) {
                v19 = (struct s_140ea7550_37 *)VCALL(a4, 8)(a4);
                v20 = (struct s_140ea7550_38 *)VCALL(a4, 2)(a4, a2->f0x10_32);
                if (__builtin_expect(!!(v20 == NULL), 0)) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_142311300_1 *)sub_140ea8970(((void *)(v20->f0x30_64)));
                }
                v2 = sub_142310940(v19->f0xc_32, ((void *)(v19->f0x10_64)), ((struct s_142311300_1 *)(v21 == NULL ? (uint64_t)v21 : (uint64_t)v21 + 16)));
                return v2;
            }
            if (v1 != -601280052) goto L_140ea7722;
        } else {
            if (v1 == -777618161) {
                v2 = sub_140ea8f70(((struct s_140ea8f70_0 *)(VCALL(a4, 8)(a4))), ((char *)((void *)a2)) + 16);
                return v2;
            }
            if (v1 != -752686192) goto L_140ea7722;
        }
    } else {
        if (v1 >= -920302985) {
            if (v1 == -840902676) {
                v22 = (struct s_140ea7550_32 *)VCALL(a4, 8)(a4);
                v2 = sub_140ea7fc0(v22->f0xc_32, ((void *)(v22->f0x10_64)), a2->f0x18_64);
                return v2;
            }
            if (__builtin_expect(!!(v1 == -920302985), 0)) {
                v2 = this->vt->vf23__purecall(this, ((char *)((void *)a2)) + 16);
                return v2;
            }
            if (v1 != -897734923) goto L_140ea7722;
            this->vt->vf17__purecall(this, a2->f0x18_32);
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (v1 >= -1301058376) {
            if (v1 <= -1265340428) {
                if (v1 == -1301058376) {
                    v23 = (struct s_140ea8c80_0 *)VCALL(a4, 8)(a4);
                    v2 = this->sub_140ea8c30(v23, a2->f0x10_8);
                    return v2;
                }
                if (v1 != -1290642883) goto L_140ea7722;
                VCALL(a3, 1)(a3, local_f8);
                sub_140595aa0(&local_f0);
                v24 = *(uint32_u *)local_f8;
                v25 = local_f0;
                v5 = (rbp & 0xffffffffffffff00) | (uint8_t)(v24 == v25);
                if (v24 != v25) {
                    return v5;
                }
                sub_142310e10(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)), local_e8);
                a3->f0x8_64 = *(uint64_u *)local_e8;
                return v5;
            }
            if (v1 >= -979483950) {
                if (v1 != -979483950) goto L_140ea7722;
                v2 = this->sub_14571dcf0(((char *)((void *)a2)) + 16, a2->f0x50_8);
                return v2;
            }
            if (__builtin_expect(!!(v1 == -1265340427), 0)) {
                sub_142310a40(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)), ((struct class_146568df0 *)(a2->f0x10_64)));
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 == -1108085010) {
                v2 = this->vt->vf18__purecall(this, a2->f0x18_32);
                return v2;
            }
            if (v1 != -1037389887) goto L_140ea7722;
            this->vt->vf20__purecall(this, a2->f0x18_8);
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (v1 >= -1703694893) {
            if (v1 <= -1683744971) {
                if (v1 != -1703694893) goto L_140ea7722;
                this->sub_140ead080(a2->f0x18_8);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(v1 > -1642825467), 0)) {
                if (__builtin_expect(!!(v1 == -1642825466), 1)) {
                    v26 = (struct s_140ea7550_39 *)VCALL(a4, 2)(a4, a2->f0x10_32);
                    if (__builtin_expect(!!(v26 == NULL), 0)) {
                        return 0;
                    }
                    this->sub_1423109d0(((void *)(v26->f0x30_64)));
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v1 == -1450945615) {
                    a2->f0x10_64 = sub_142310ad0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v1 != -1301724384) goto L_140ea7722;
                v2 = sub_1423109a0(this->f0x28_32, ((struct s_1400df830_33 *)(this->f0x30_64)));
                return v2;
            }
            if (v1 != -1683744970) {
                if (v1 != -1644288211) goto L_140ea7722;
                v15 = (struct s_140ea8b20_0 *)a2->f0x10_64;
                v16 = NULL;
                v17 = 0;
                v2 = this->sub_140ea8ad0(v15, v16, v17);
                return v2;
            }
            v27 = (struct s_140ea8b20_0 *)VCALL(a4, 8)(a4,   &v28);
            *(uint128_t *)local_e8 = v_eq32x4(v28, v28);
            *(uint64_u *)&local_e8[16] = 0;
            *(uint32_u *)&local_e8[24] = 0;
            *(ptr_u *)local_f8 = local_e8;
            v29 = this->sub_140ea8ad0(v27, local_f8, a2->f0x10_8);
            v5 = v29;
            v30 = *(uint32_u *)&local_e8[24];
            if (a3 != NULL && (uint8_t)v29 != 0) {
                v31 = (v30 & 0x8f) - 2;
                if (v31 <= 3) {
                    switch ((uint64_t)v31) {
                    case 0:
                        a3->f0x8_8 = *(uint8_t *)&local_e8[32];
                        break;
                    case 1: case 2:
                        a3->f0x8_32 = *(uint32_u *)&local_e8[32];
                        break;
                    case 3:
                        a3->f0x8_f32 = (float)*(double_u *)&local_e8[32];
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            if (((uint8_t)v30 & 0x40) == 0) {
                return v5;
            }
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_e8)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_e8[32])));
            return v5;
        }
        if (v1 == -1759488087) {
            v2 = this->vt->vf25__purecall(this, a2->f0x18_32);
            return v2;
        }
        if (v1 != -2140354850) {
            if (v1 != -1742747668) goto L_140ea7722;
            v2 = this->sub_142310970(a2->f0x10_32, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x14_8);
            return v2;
        }
    }
    v32 = (struct s_140ea7550_35 *)VCALL(a4, 8)(a4);
    v2 = sub_142310910(v32->f0xc_32, ((void *)(v32->f0x10_64)), ((char *)((void *)a2)) + 16);
    return v2;
L_140ea7722:
    sub_140ea7f60(local_e8);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_e8)   != 0), 1)) {
        v2 = sub_140ea7f70(a2, a4);
        return v2;
    }
    sub_140ea7fa0(local_e8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_e8)   == 0) {
        return 0;
    }
    v2 = sub_140ea8130(a2, a3, a4);
    return v2;
}

uint64_t class_1461ac2c0::vf8()
{
    return this->f0x8_64 + 32;
}

void sub_140ea7f60(void *a1)
{
    *(uint32_u *)a1 = 0x14efe5;
    return;
}

uint64_t sub_140ea7f70(void *a1, void *a2)
{
    return VCALL(a2, 6)(a2, a1);
}

int32_t class_1461ac2c0::vf6(struct s_140014c20_0 *a2)
{
    return sub_140ea8010(((struct class_1461ac310 *)(this->f0x8_64)), a2);
}

void sub_140ea7fa0(void *a1)
{
    *(uint32_u *)a1 = 0xc15cee20;
    return;
}

void sub_140ea7fb0(void *a1)
{
    *(uint8_t *)a1 = 1;
    return;
}

int32_t sub_140ea7fc0(uint32_t a1, void *a2, uint128_t a3)
{
    struct s_140ea8170_0 *v1;

    v1 = (struct s_140ea8170_0 *)sub_140ea8000(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ea8170(v1, a3);
}

void *sub_140ea8000(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a2)) + ((uint64_t)(a1 - 1) << 3));
}

int32_t sub_140ea8010(struct class_1461ac310 *a1, struct s_140ea8010_1 *a2)
{
    struct s_140ea8010_32 *v1;

    v1 = (struct s_140ea8010_32 *)sub_144eba870(a1->f0x58_32, ((void *)(a1->f0x60_64)), a2->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ea8700(a1, ((struct s_140ea8700_1 *)(a2)), ((void *)(v1->f0x30_64)));
}

int8_t class_1461b1ce0::vf27(void *a2)
{
    struct s_145159650_0 *v1;
    uint128_t v2;
    uint8_t local_18[12];

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        if (v1 != NULL) {
            v2 = *(uint128_t *)a2;
            *(uint64_u *)local_18 = v2;
            *(uint32_u *)&local_18[8] = (uint32_t)(v2 >> 64);
            sub_140ea80a0(v1, ((struct s_14001b020_1 *)(local_18)));
            return 1;
        }
    }
    return 0;
}

void sub_140ea80a0(struct s_145159650_0 *a1, struct s_140ea80a0_1 *a2)
{
    struct s_140ea80a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_20[12];

    v1 = (struct s_140ea80a0_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    v2 = a2->f0x8_32;
    *(uint64_u *)local_20 = a2->f0x0_64;
    *(uint32_u *)&local_20[8] = v2;
    sub_140ea8330(v1, ((struct s_14001b020_1 *)(local_20)));
    v3 = v1->f0x18_64;
    v1->f0x18_64 = v3 - 1;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        sub_1402bd1e0(v1); return;
    }
    return;
}

int32_t sub_140ea8100(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_140ea8ba0_0 *v1;

    v1 = (struct s_140ea8ba0_0 *)sub_140ea8000(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ea8ba0(v1, a3);
}

int8_t sub_140ea8130(void *a1, struct s_140ea8130_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a3, 3)(a3, a1);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = 0;
    } else {
        a2->f0x8_64 = v1;
        v2 = v1 != 0;
    }
    return v2;
}

uint64_t class_1461ac2c0::vf3(struct s_140ea8c90_1 *a2)
{
    return sub_140ea8c90(((struct class_1461ac310 *)(this->f0x8_64)), a2);
}

int32_t sub_140ea8170(struct s_140ea8170_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    uint32_t v2, v4;
    void *v5, *v6;

    v1 = sub_140b85020(a1->f0x0_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x44_32;
    if (v2 != a1->f0x40_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_140ea8200)(((char *)((void *)a1)) + 64, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4,   &xmm0);
        v3 = a1->f0x44_32;
    }
    v5 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v3 + 1;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + (uint64_t)(uint32_t)v3 * 48;
        *(uint128_u *)v6 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)(((char *)(v6)) + 16) = 0;
        *(uint32_u *)(((char *)(v6)) + 24) = 5;
        *(uint64_u *)(((char *)(v6)) + 32) = a2;
    }
    return v1;
}

void sub_140ea8200(struct s_140ea8200_0 *a1, uint32_t a2)
{
    uint128_t xmm6;
    uint64_t v1, v2, v6, v7, v14;
    struct s_140ea8200_32 *v3, *v5;
    uint32_t v4;
    void *v8, *v9, *v10, *v11;
    struct s_140596d10_2 *v12;
    struct s_140596d10_0 *v13;
    uint64_t local_50;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    sub_144fc9930(&local_50, 0);
    v3 = (struct s_140ea8200_32 *)sub_144d9c140(8, v2);
    sub_144fd9d80(local_50);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (struct s_140ea8200_32 *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        v7 = 0;
        do {
            v8 = ((char *)((void *)v3)) + v7;
            if (v8 == NULL) goto continue_b4;
            *(uint128_u *)v8 = v_eq32x4(xmm6, xmm6);
            v9 = ((char *)(v8)) + 16;
            *(uint64_u *)v9 = 0;
            v10 = ((char *)((void *)v5)) + v7;
            v11 = ((char *)(v10)) + 24;
            *(uint32_u *)(((char *)(v8)) + 24) = *(uint32_u *)v11;
            v12 = ((struct s_140595c10_1 *)(*(ptr_u *)(((char *)(v10)) + 32)));
            *(ptr_u *)(((char *)(v8)) + 32) = v12;
            *(uint64_u *)(((char *)(v8)) + 40) = *(uint64_u *)(((char *)(v10)) + 40);
            if (__builtin_expect(!!((*(uint8_t *)v11 & 0x40) != 0), 0)) {
                v13 = ((struct class_14663f450 *)(*(ptr_u *)(((char *)(v10)) + 16)));
                *(ptr_u *)v9 = v13;
                sub_140596d10(v13, ((struct s_140596900_2 *)(v8)), v12);
            }
        continue_b4:
            v7 = v7 + 48;
        } while (v6 != v7);
        do {
            if (__builtin_expect(!!((v5->f0x18_8 & 0x40) != 0), 0)) {
                sub_140eaec00(v5, ((struct s_140595c10_1 *)(v5->f0x20_64)));
                v5->f0x10_64 = 0;
            }
            v5->f0x18_32 = 0;
            v5 = ((struct s_14041f4b0_38 *)(((char *)((void *)v5)) + 48));
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    v14 = a1->f0x8_64;
    sub_144fc9930(&local_50, 0);
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144fd9d80(local_50);
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = a2;
    return;
}

void sub_140ea8330(struct s_14515ba70_0 *a1, struct s_140ea8330_1 *a2)
{
    uint64_t v1;
    struct s_140ea8330_32 *v2;
    struct class_14663bde0 *v3;
    struct class_146634410 *v4;
    uint32_t v5, v6;
    uint32_t local_24;

    v1 = ((uint64_t)(sub_14515ba70(a1, 0x400000)));
    v2 = (struct s_140ea8330_32 *)sub_14059d140(a1, 7);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_24 = 2;
        v4 = (struct class_146634410 *)v3->vt->vf14__purecall(v3, a1, 64, &local_24);
        v4->f0x8_32 = 1;
        v4->vt = ((struct class_146634410_vtbl *)((void *)&g_146634410));
        v4->f0x10_32 = 0;
        sub_140eb6650(((char *)((void *)v4)) + 24);
        v4->f0x38_32 = 0;
        v4->f0x3c_8 = 0;
        v5 = 8;
    } else {
        v4 = (struct class_146634410 *)v2->f0x8_64;
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = v4->f0x38_32 | 8;
    }
    v4->f0x38_32 = v5;
    v6 = a2->f0x8_32;
    v4->f0x2c_64 = a2->f0x0_64;
    v4->f0x34_32 = v6;
    sub_140ea8520(((struct s_140d46430_0 *)(v1 + 64)), &g_149e302d8, ((struct s_140ea8520_2 *)(v4)));
    sub_14503e5c0(((struct class_146568df0 *)(v4)));
    return;
}

void sub_140ea8410(uint32_t a1, struct s_140ea84d0_0 *a2, uint32_t a3)
{
    uint8_t local_38[32];

    if ((a1 & 0x8f) == 10) {
        sub_14518ae00(local_38);
        *(uint64_u *)local_38 = 0x3f8000003f800000;
        *(uint32_u *)&local_38[8] = 0x3f800000;
        *(float_u *)&local_38[12] = (float)(int32_t)(a3 >> 24) * 0.003921569f;
        *(uint64_u *)&local_38[16] = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)a3, (uint8_t)(a3 >> 8), 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081), u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(float_u *)&local_38[24] = f32_fma(0.003921569f, (float)(int32_t)((a3 >> 16) & 0xff), -1.0f);
        *(uint32_u *)&local_38[28] = 0;
        sub_140ea84d0(a2, local_38);
    }
    return;
}

void sub_140ea84d0(struct s_140ea84d0_0 *a1, void *a2)
{
    struct s_140ea84d0_32 *v1;
    struct s_140ea84d0_33 *v2;

    v1 = (struct s_140ea84d0_32 *)a1->f0x28_64;
    if (v1->f0x90_32 - 24 <= 11) {
        if ((v1->f0x88_8 & 0x20) == 0) {
            v2 = (struct s_140ea84d0_33 *)a1->f0x88_64;
            sub_14518b010(v2, a2);
            VCALL(v2, 54)(v2, 0); return;
        }
    }
    return;
}

void sub_140ea8520(struct s_140ea8520_0 *a1, void *a2, struct s_140ea8520_2 *a3)
{
    uint64_t v1, v2, v5, v15;
    void *v3, *v4, *v6, *v8, *v11, *v12;
    struct s_140ea8520_2 *v7, *v9, *v14;
    uint32_t v10;
    struct class_14663bde0 *v13;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x0_64 = (uint64_t)a2 | 1;
        a1->f0x8_64 = (uint64_t)a3;
        VCALL(a2, 1)(a2, a3, 0); return;
    }
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1 >> 1;
        v3 = (void *)(a1->f0x8_64 + 4);
        v4 = v3;
        v5 = v2;
        do {
            if (*(uint64_u *)v4 == (uint64_t)a2) {
                VCALL(a2, 1)(a2, a3, 0);
                v6 = ((char *)(v4)) + 8;
                VCALL(a2, 2)(a2, *(uint64_u *)v6, 0);
                *(ptr_u *)v6 = a3;
                return;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        v7 = (struct s_140ea8520_2 *)sub_1401bc0a0(a1, v3, v2, 1);
        if (v7 == NULL) {
            return;
        }
        v8 = ((char *)((void *)v7)) + (v2 << 4);
        *(ptr_u *)(((char *)(v8)) + 4) = a2;
        *(ptr_u *)(((char *)(v8)) + 12) = a3;
        VCALL(a2, 1)(a2, a3, 0);
        v9 = (struct s_140ea8520_2 *)a1->f0x8_64;
        v10 = atomic_add32((uint64_t)v9, 0xffffffff);
        if (v10 == 1) {
            v11 = ((char *)((void *)v9)) + 4;
            do {
                v12 = *(ptr_u *)v11;
                VCALL(v12, 2)(v12, *(uint64_u *)(((char *)(v11)) + 8), 1);
                v11 = ((char *)(v11)) + 16;
                v2 = v2 - 1;
            } while (v2 != 0);
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v13->vt->vf12__purecall(v13, v9);
        }
        a1->f0x0_64 = v1 + 2;
        a1->f0x8_64 = (uint64_t)v7;
    } else if ((v1 & 0xfffffffffffffffe) != (uint64_t)a2) {
        v14 = (struct s_140ea8520_2 *)sub_1401bc0a0(a1, 0, 0, 2);
        if (v14 != NULL) {
            v15 = a1->f0x8_64;
            v14->f0x4_64 = a1->f0x0_64 & 0xfffffffffffffffe;
            v14->f0xc_64 = v15;
            v14->f0x14_64 = (uint64_t)a2;
            v14->f0x1c_64 = (uint64_t)a3;
            VCALL(a2, 1)(a2, a3, 0);
            a1->f0x0_64 = 4;
            a1->f0x8_64 = (uint64_t)v14;
        }
    } else {
        VCALL(a2, 1)(a2, a3, 0);
        VCALL(a2, 2)(a2, a1->f0x8_64, 0);
        a1->f0x8_64 = (uint64_t)a3;
    }
    return;
}

void sub_140ea86e0(uint64_t a1, struct s_14503e5b0_0 *a2)
{
    sub_14503e5b0(a2); return;
}

void sub_140ea86f0(uint64_t a1, struct s_14503e5c0_0 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 2), 0)) {
        return;
    }
    sub_14503e5c0(a2); return;
}

int32_t sub_140ea8700(struct class_1461ac310 *a1, struct s_140ea8700_1 *a2, void *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4, v6;
    void *v3, *v7;
    uint64_t v5;
    uint64_t local_78;
    uint8_t local_69[1];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0x30_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = ((char *)((void *)a2)) + 16;
    VCALL(a2, 1)(a2, &local_54);
    sub_140ea8870(&local_58);
    v4 = local_54;
    if (__builtin_expect(!!(v4 == local_58), 1)) {
        v5 = sub_140eb0ff0(a3, v3, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x38_8, v1, ((uint64_t)(local_69)));
    } else {
        sub_140ea8880(&local_5c);
        if (v4 != local_5c) {
            sub_140ea8890(&local_60);
            if (__builtin_expect(!!(v4 != local_60), 1)) {
                sub_1423162f0(&local_64);
                if (v4 != local_64) {
                    sub_142316300(&local_68);
                    if (v4 != local_68) {
                        return 0;
                    }
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->ctor_3(((uint64_t)(sub_144eba870(a1->f0x58_32, ((void *)(a1->f0x60_64)), a2->f0x38_32))));
                    v6 = (uint32_t)sub_142312da0(a3, v3, ((struct class_1461ac380 *)(local_50)), local_69);
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
                    return v6;
                }
                local_78 = (uint64_t)local_69;
                v7 = ((char *)((void *)a2)) + 56;
            } else {
                v7 = (void *)a2->f0x38_64;
                local_78 = (uint64_t)local_69;
            }
            v5 = sub_140eac890(a3, v3, v7, v2, local_78);
        } else {
            v5 = sub_140ea88a0(a3, v3, a2->f0x38_64, v2, ((uint64_t)(local_69)));
        }
    }
    return v5;
}

void sub_140ea8870(void *a1)
{
    *(uint32_u *)a1 = 0x82a46e5f;
    return;
}

void sub_140ea8880(void *a1)
{
    *(uint32_u *)a1 = 0xa771fb8e;
    return;
}

void sub_140ea8890(void *a1)
{
    *(uint32_u *)a1 = 0xb57e1a0e;
    return;
}

int32_t sub_140ea88a0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_140ea8940_0 *v2;
    struct s_140eb12c0_0 *v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = (struct s_140ea8940_0 *)sub_140ea8970(a1);
    v3 = (struct s_140eb12c0_0 *)sub_140ea89c0(a1);
    if (v2 != NULL) {
        return sub_140ea8940(v2, a2, a3, (uint8_t)a4, ((uint64_t)(v1)));
    }
    if (v3 == NULL) {
        v4 = 0;
    } else if ((uint8_t)a4 == 0) {
        v4 = sub_142312040(v3, a2);
        *(uint8_t *)v1 = 0;
    } else {
        v4 = sub_140eb12c0(v3, a2, a3);
        *(uint8_t *)v1 = v4;
    }
    return v4;
}

int32_t sub_140ea8940(struct s_140ea8940_0 *a1, void *a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    if ((a1->f0x28_32 & 0x8c) != 8) {
        return 0;
    }
    return sub_140ea8a10(a2, ((struct s_140ea8a10_1 *)(((char *)((void *)a1)) + 16)), a3, a4, a5);
}

void *sub_140ea8970(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140ea89b0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_140ea89b0(void *a1)
{
    *(uint32_u *)a1 = 0x51c19808;
    return;
}

void *sub_140ea89c0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140ea8a00(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_140ea8a00(void *a1)
{
    *(uint32_u *)a1 = 0x1c2470c1;
    return;
}

int32_t sub_140ea8a10(void *a1, struct s_140ea8a10_1 *a2, double a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm0;
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_48[40];

    v1 = (void *)a5;
    *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 5;
    *(double_u *)&local_48[32] = a3;
    *(uint8_t *)v1 = 0;
    if (a4 == 0) {
        if ((uint8_t)sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24))), ((struct s_140595c10_1 *)(a2->f0x20_64)), a1, ((struct s_14041f4b0_38 *)(local_48))) != 0) {
            v2 = *(uint32_u *)&local_48[24] & 0x8f;
            if (v2 != 0) {
                *(uint8_t *)v1 = v2 == 5;
            }
        }
    }
    v3 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24))), ((struct s_140595c10_1 *)(a2->f0x20_64)), a1, ((struct s_140ea9c60_1 *)(local_48)));
    if (__builtin_expect(!!((*(uint8_t *)&local_48[24] & 0x40) != 0), 0)) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
        v3 = (uint32_t)v3;
    }
    return v3;
}

int8_t class_1461ac3e0::sub_140ea8ad0(struct s_140ea8b20_0 *a2, void *a3, uint8_t a4)
{
    struct s_1423112a0_1 *v1;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = ((struct s_140530500_33 *)(*(ptr_u *)(this->f0x20_64 + 8)));
        if (v1 == NULL) {
            return 0;
        }
        sub_142311230(a2, v1, a3);
    } else {
        if (__builtin_expect(!!((this->f0x28_32 & 0x8c) != 8), 0)) {
            return 0;
        }
        sub_140ea8b20(a2, ((struct s_140ea8b20_1 *)(((char *)((void *)this)) + 16)), a3);
    }
    return 1;
}

void sub_140ea8b20(struct s_140ea8b20_0 *a1, struct s_140ea8b20_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140ea8d60_0 *v5;

    if (a1->f0x0_8 != 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140ea8d60_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            sub_140ea8d60(v5, ((struct s_140ea8d60_1 *)(a2->f0x10_64)), ((struct class_14663e700 *)(a2->f0x20_64)), a3);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_140ea8de0(a1); return;
}

int32_t sub_140ea8ba0(struct s_140ea8ba0_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    uint32_t v2, v4;
    void *v5, *v6;

    v1 = sub_140b85020(a1->f0x0_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x44_32;
    if (v2 != a1->f0x40_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_140ea8200)(((char *)((void *)a1)) + 64, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4,   &xmm0);
        v3 = a1->f0x44_32;
    }
    v5 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v3 + 1;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + (uint64_t)(uint32_t)v3 * 48;
        *(uint128_u *)v6 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)(((char *)(v6)) + 16) = 0;
        *(uint32_u *)(((char *)(v6)) + 24) = 2;
        *(uint64_u *)(((char *)(v6)) + 32) = a2;
    }
    return v1;
}

int8_t class_1461ac3e0::sub_140ea8c30(struct s_140ea8b20_0 *a2, uint8_t a3)
{
    struct s_1423112a0_1 *v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = ((struct s_140530500_33 *)(*(ptr_u *)(this->f0x20_64 + 8)));
        if (v1 == NULL) {
            return 0;
        }
        sub_142311220(a2, v1);
    } else {
        if (__builtin_expect(!!((this->f0x28_32 & 0x8c) != 8), 0)) {
            return 0;
        }
        sub_140ea8c80(a2, ((struct s_140ea8b20_1 *)(((char *)((void *)this)) + 16)));
    }
    return 1;
}

void sub_140ea8c80(struct s_140ea8c80_0 *a1, struct s_140ea8b20_1 *a2)
{
    a1->f0x0_8 = 0;
    sub_140ea8b20(a1, a2, 0); return;
}

uint64_t sub_140ea8c90(struct class_1461ac310 *a1, struct s_140ea8c90_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint8_t local_35[1];
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_140ea8d40(&local_30);
    v1 = local_2c;
    if (__builtin_expect(!!(v1 == local_30), 0)) {
        v2 = ((char *)((void *)a2)) + 160;
    } else {
        sub_140ea8d50(&local_34);
        if (__builtin_expect(!!(v1 == local_34), 0)) {
            v2 = a2->f0xa0_8 != 0 ? ((char *)((void *)a2)) + 160 : NULL;
        } else {
            v2 = NULL;
        }
    }
    v3 = a2->f0x10_8 == 0 ? v2 : ((char *)((void *)a2)) + 16;
    v4 = ((uint64_t)(sub_144eba870(a1->f0x58_32, ((void *)(a1->f0x60_64)), a2->f0x8_32)));
    return sub_140eadcd0(a1, v3, v2, a2, v4, ((uint64_t)(local_35)));
}

void sub_140ea8d40(void *a1)
{
    *(uint32_u *)a1 = 0x911a97c0;
    return;
}

void sub_140ea8d50(void *a1)
{
    *(uint32_u *)a1 = 0x6a87053a;
    return;
}

void sub_140ea8d60(struct s_140ea8d60_0 *a1, struct s_140ea8d60_1 *a2, struct s_1405960e0_1 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140596900_2 *v3;

    if ((uint8_t)sub_140b85020(a1->f0x0_8) != 0) {
        v1 = a1->f0x44_32;
        if (v1 == 0) {
            v2 = v1;
        } else {
            v2 = a1->f0x48_64;
        }
        if (a4 != NULL) {
            v3 = ((struct s_140596900_2 *)(*(ptr_u *)a4));
        } else {
            v3 = NULL;
        }
        sub_140ead860(((struct class_14663e450 *)(*(uint64_u *)(a2->f0x8_64 + 24))), a3, v3, a1, v2, v1);
        sub_140ea8e60(a1);
    }
    return;
}

void sub_140ea8de0(struct s_140ea8de0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v9;
    void *v4, *v7;
    uint64_t v6;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        sub_140ea8e60(((struct s_140ea8d60_0 *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)(v2 - 1) << 3)))));
        v4 = (void *)a1->f0x10_64;
        v3 = a1->f0xc_32;
        v5 = a1->f0x1c_32;
        if (v5 == a1->f0x18_32) {
            sub_140eba530(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v5 > 1 ? v5 >> 1 : 1) + v5);
            v6 = a1->f0x1c_32;
        } else {
            v6 = v5;
        }
        v7 = (void *)a1->f0x20_64;
        a1->f0x1c_32 = v6 + 1;
        *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 - 1) << 3));
        v8 = a1->f0xc_32;
        v9 = v8 - 1;
        a1->f0xc_32 = v9;
        v2 = v9;
    } while (v8 != 1);
    return;
}

void sub_140ea8e60(struct s_140ea8e60_0 *a1)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v4, v5, v8, v9;
    struct s_140ea8e60_32 *v6;
    uint64_t local_30;

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x58_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    v6 = (struct s_140ea8e60_32 *)a1->f0x48_64;
    v7 = a1->f0x44_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
        do {
            if (__builtin_expect(!!((v6->f0x18_8 & 0x40) != 0), 0)) {
                sub_140eaec00(v6, ((struct s_140595c10_1 *)(v6->f0x20_64)));
                v6->f0x10_64 = 0;
            }
            v6->f0x18_32 = 0;
            v6 = ((struct s_14041f4b0_38 *)(((char *)((void *)v6)) + 48));
            v8 = v8 - 48;
        } while (v8 != 0);
        v6 = (struct s_140ea8e60_32 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    sub_144fd9d80(local_30);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x54_32 = 0;
    v9 = a1->f0x58_64;
    sub_144fc9930(&local_30, 0);
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    sub_144fd9d80(local_30);
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x0_8 = 0;
    return;
}

int32_t sub_140ea8f70(struct s_140ea8f70_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    void *v2, *v7;
    uint64_t v4, v6;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)sub_144f97130(96);
        sub_14571dc60(v2);
    } else {
        v3 = v1 - 1;
        v2 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v3 << 3));
        a1->f0x1c_32 = v3;
    }
    v4 = sub_140ea9010(v2, ((uint64_t)(a2)));
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v5 = a1->f0xc_32;
        if (__builtin_expect(!!(v5 == a1->f0x8_32), 1)) {
            sub_140eba530(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), (v5 > 1 ? v5 >> 1 : 1) + v5);
            v6 = a1->f0xc_32;
            v4 = (uint32_t)v4;
        } else {
            v6 = v5;
        }
        v7 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v2;
    }
    return v4;
}

int8_t sub_140ea9010(void *a1, uint64_t a2)
{
    uint64_t local_18;

    if (a2 != 0) {
        if ((uint8_t)sub_140b85020(*(uint8_t *)a1) == 0) {
            local_18 = a2;
            sub_144dac8f0(a1, &local_18, 64);
            return 1;
        }
    }
    return 0;
}

int32_t sub_140ea9050(struct s_140ea9050_0 *a1, struct s_140ea9050_1 *a2, void *a3, struct s_140ea9c60_1 *a4)
{
    struct s_140ea9050_32 *v1;
    struct s_140ea9050_33 *v2;
    uint32_t v3, v4, v13, v15, v16, v17, v19, v20;
    struct s_140ea9050_34 *v5;
    struct s_140ea9050_35 *v6;
    uint64_t v7, v9, v11;
    void *v8;
    struct s_140ea9050_36 *v10;
    struct s_140ea9050_37 *v12;
    struct class_14663bde0 *v14;
    uint8_t v18;
    uint64_t local_490;
    uint8_t local_488[16];
    uint64_t local_470;
    uint64_t local_468;
    uint8_t local_460[8];
    uint8_t local_458[8];
    uint32_t local_450;
    uint8_t local_430[16];

    local_490 = (uint64_t)a3;
    v1 = (struct s_140ea9050_32 *)a1->f0x88_64;
    v2 = (struct s_140ea9050_33 *)sub_140ea9360(((struct class_146634c98 *)(a1->f0x3b8_64)), a3);
    *(ptr_u *)local_488 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_430)), local_488);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_460)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_430)));
    v3 = *(uint32_u *)local_430;
    if ((v3 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_430)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_430)));
        }
    }
    v4 = v2->f0x18_32;
    v2->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    v5 = (struct s_140ea9050_34 *)a2->f0x28_64;
    if (v5->f0x90_32 - 31 <= 4 && (v5->f0x88_8 & 0x20) == 0) {
        v6 = (struct s_140ea9050_35 *)a2->f0x88_64;
        if (v6 == NULL || ((uint32_t)v6->f0x6a_16 & 0x200) == 0) {
            v7 = 0;
        } else {
            v8 = ((char *)((void *)v6)) + ((uint64_t)v6->f0x6d_8 << 2);
            v9 = VCALL(v8, 5)(v8);
            v7 = v9 == 0 ? v9 : v9 - 72;
        }
        v10 = (struct s_140ea9050_36 *)sub_140ea9360(((struct class_146634c98 *)(a1->f0x3b8_64)), a3);
        local_468 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        sub_140ea98a0(((void *)(*(uint64_u *)(v7 + 24))), local_430, &local_468);
        v11 = *(uint64_u *)local_430;
        sub_140ea94a0(local_430);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_140ebb920(&local_470);
            *(uint32_u *)local_488 = 0;
            *(ptr_u *)&local_488[8] = &local_470;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_430))->ctor(((struct s_140001830_35 *)(local_488)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_430)), ((void *)("Property '{0}' already exists as a DisplayObject. SetMember aborted.")));
            sub_1445b96e0(((struct class_146639ab0 *)(local_430)), &local_490);
            sub_140b5ca40(((struct class_146639ab0 *)(local_430)));
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_430))->dtor();
            VCALL(&a1->f0x28_64, 1)(((char *)((void *)a1)) + 40, 1, (local_470 & 0xfffffffffffffffc) + 12);
            v12 = (struct s_140ea9050_37 *)(local_470 & 0xfffffffffffffffc);
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14->vt->vf12__purecall(v14, v12);
                v12 = (struct s_140ea9050_37 *)__clobbered_rdx;
            }
            v15 = v10->f0x18_32;
            v10->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_140d0a190(v10, ((uint64_t)(v12)));
            }
            v16 = 0;
            goto L_b13;
        }
        v17 = v10->f0x18_32;
        v10->f0x18_32 = v17 - 1;
        if (__builtin_expect(!!(v17 == 1), 0)) {
            sub_140d0a190(v10, __noarg);
        }
    }
    *(uint32_u *)local_430 = 0;
    *(uint64_u *)&local_430[8] = 0;
    sub_140ea9c60(((struct class_146634c98 *)(a1->f0x3b8_64)), a4, ((struct s_140ea9c60_2 *)(local_430)));
    VCALL(a2, 3)(a2, local_488, local_460, local_430);
    v18 = *(uint8_t *)local_488;
    v16 = ((uint64_t)local_488 & 0xffffffffffffff00) | v18;
    if (v18 == 0 && v1->f0xb8_8 == 1) {
        sub_14571e570(v1);
    }
    v19 = *(uint32_u *)local_430;
    if (__builtin_expect(!!((v19 & 0x1e) > 9), 0)) {
        if (__builtin_expect(!!((v19 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_430)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_430)));
        }
    }
L_b13:
    v20 = local_450;
    if ((v20 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v20 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_450)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_450)));
        }
    }
    sub_140a86af0(local_458);
    return v16;
}

struct s_140ea9340_0 *sub_140ea9340(struct s_140ea9340_0 *a1, void *a2)
{
    struct s_140ea9340_32 *v1;

    a1->f0x0_32 = 10;
    a1->f0x8_64 = 0;
    v1 = ((struct s_140003730_35 *)(*(ptr_u *)a2));
    a1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return a1;
}

void *sub_140ea9360(struct s_140ea9560_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return ((char *)((void *)a1)) + 72;
    }
    return sub_140ea9560(a1, a2, strlen(a2));
}

struct s_140ea93a0_0 *sub_140ea93a0(struct s_140ea93a0_0 *a1, struct s_140ea93a0_1 *a2, struct s_140ea93e0_1 *a3)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_140ea93e0(a1, a3);
    return a1;
}

void sub_140ea93e0(struct s_140a86bb0_0 *a1, struct s_140ea93e0_1 *a2)
{
    struct s_140ea9470_1 *v1;

    v1 = (struct s_140ea9470_1 *)a2->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140ea9470(a2->f0x0_32, v1) != 0), 0)) {
        sub_1445dc5e0(a1, ((struct s_1445dc5e0_1 *)(v1))); return;
    }
    sub_140ea9430(((struct s_140596330_34 *)(((char *)((void *)a1)) + 16)), a2);
    sub_140a86bb0(a1, 0); return;
}

__regs_t sub_140ea9430(struct s_140ea9430_0 *a1, void *a2)
{
    uint64_t rax;
    uint128_t xmm0;
    v256_t v1;
    uint32_t v2;

    if (a2 == a1) {
        return __regs(  rax,   xmm0);
    }
    prefetch_t1((uint64_t)a2);
    v1 = *(v256_u *)a2;
    *(v256_u *)a1 = v1;
    v2 = a1->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 1)) {
            return __tailcall(sub_140d069b0(((void *)(a1->f0x8_64))));
        }
        return __tailcall(sub_145490100(((struct s_14041fc70_0 *)(a1))));
    }
    rax = v2;
    xmm0 = trunc128_256(v1);
    return __regs(  rax,   xmm0);
}

int8_t sub_140ea9470(uint32_t a1, struct s_140ea9470_1 *a2)
{
    struct s_140ea9470_32 *v1;

    if (__builtin_expect(!!((a1 & 0x1f) == 12 && a2 != NULL), 0)) {
        v1 = (struct s_140ea9470_32 *)a2->f0x28_64;
        if (v1->f0x90_32 == 17) {
            return (v1->f0x88_8 & 0x20) == 0;
        }
    }
    return 0;
}

void sub_140ea94a0(void *a1)
{
    struct s_140ea94a0_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) != 0), 0)) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (__builtin_expect(!!(((uint32_t)v3 & 0x81000000) == 0), 0)) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void *sub_140ea9560(struct s_140ea9560_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v13, v16, v17, v18, v19, v23, v25, v30;
    struct s_140ea9560_32 *v2, *v14;
    int32_t v3, v4, v8, v10, v20, v29;
    void *v5, *v6, *v9, *v15, *v21, *v22, *v24, *v26, *v27, *v31;
    struct s_140ea9560_33 *v7;
    int64_t v11;
    struct s_140ea9560_34 *v12;
    struct s_140ea9560_35 *v28;
    uint32_t local_4c;
    uint64_t local_48;

    if (a2 == NULL || a3 == 0) {
        return ((char *)((void *)a1)) + 72;
    }
    v1 = sub_140ea97b0(a2, a3);
    v2 = (struct s_140ea9560_32 *)a1->f0x18_64;
    local_4c = v1;
    local_48 = (uint32_t)v1;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = v3 & (uint32_t)v1;
        v5 = ((char *)((void *)v2)) + (v4 << 4);
        v6 = ((char *)(v5)) + 16;
        if (*(uint64_u *)v6 != -2) {
            v7 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v5)) + 24)));
            v8 = v7->f0x1c_32;
            if ((v3 & v8) == v4) {
                v9 = ((char *)((void *)v2)) + 16;
                v10 = v8;
                v11 = v4;
                for (;;) {
                    if ((v10 & v3) == v4) {
                        if ((uint8_t)sub_140ea97d0(((struct s_14003b570_1 *)(v7)), a2, a3) != 0) {
                            if (v11 < 0) break;
                            return *(ptr_u *)(((char *)(v9)) + (v11 << 4) + 8);
                        }
                    }
                    v11 = *(uint64_u *)v6;
                    if (v11 == -1) break;
                    v6 = ((char *)(v9)) + (v11 << 4);
                    v7 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v6)) + 8)));
                    v10 = v7->f0x1c_32;
                }
            }
        }
    }
    v12 = (struct s_140ea9560_34 *)a1->f0x28_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        sub_140d3f8e0(a1);
        v12 = (struct s_140ea9560_34 *)a1->f0x28_64;
        if (v12 == NULL) {
            return ((char *)((void *)a1)) + 72;
        }
    }
    a1->f0x28_64 = v12->f0x10_64;
    v13 = ((uint64_t)(sub_140ea9800(a1, a2, a3)));
    v12->f0x0_64 = v13;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v12->f0x18_32 = 0;
        v12->f0x20_32 = a3;
        v12->f0x1c_32 = v1;
        v12->f0x10_64 = 0;
        v14 = (struct s_140ea9560_32 *)a1->f0x18_64;
        v15 = (void *)a1->f0x20_64;
        if (v14 == NULL) {
            v16 = 8;
            sub_140eb88d0(((char *)((void *)a1)) + 24, v15, ((void *)(v16)));
            v14 = (struct s_140ea9560_32 *)a1->f0x18_64;
            v17 = v14->f0x0_64;
            v18 = v14->f0x8_64;
        } else {
            v17 = v14->f0x0_64;
            v18 = v14->f0x8_64;
            if (v17 * 5 > (v18 << 2) + 4) {
                v19 = (v18 + 1) << 1;
                sub_140eb88d0(((char *)((void *)a1)) + 24, v15, ((void *)(v19)));
                v14 = (struct s_140ea9560_32 *)a1->f0x18_64;
                v17 = v14->f0x0_64;
                v18 = v14->f0x8_64;
            }
        }
        v14->f0x0_64 = v17 + 1;
        v20 = (uint32_t)v1 & (uint32_t)v18;
        v21 = ((char *)((void *)v14)) + (v20 << 4);
        v22 = ((char *)(v21)) + 16;
        v23 = *(uint64_u *)v22;
        if (v23 == -2) {
            *(uint64_u *)v22 = 0xffffffffffffffff;
            *(ptr_u *)(((char *)(v21)) + 24) = v12;
            return (void *)v12;
        }
        v24 = ((char *)((void *)v14)) + 16;
        v25 = v20;
        do {
            v25 = (v25 + 1) & v18;
            v26 = ((char *)(v24)) + (v25 << 4);
        } while (*(uint64_u *)v26 != -2);
        v27 = ((char *)(v21)) + 24;
        v28 = ((struct s_140057c80_38 *)(*(ptr_u *)v27));
        v29 = (uint32_t)v18 & v28->f0x1c_32;
        if (__builtin_expect(!!(v29 != v20), 0)) {
            v30 = v29;
            do {
                v31 = ((char *)(v24)) + (v30 << 4);
                v30 = *(uint64_u *)v31;
            } while (v30 != v20);
            *(uint64_u *)v26 = v23;
            *(ptr_u *)(((char *)(v26)) + 8) = v28;
            *(uint64_u *)v31 = v25;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v23;
            *(ptr_u *)(((char *)(v26)) + 8) = v28;
        }
        *(ptr_u *)v27 = v12;
        *(uint64_u *)v22 = v25;
        return (void *)v12;
    }
    sub_145e576c0(a1, v12);
    return ((char *)((void *)a1)) + 72;
}

int32_t sub_140ea97b0(void *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1454c8ab0(a1, a2) & 0xffffff;
    return v1;
}

int8_t sub_140ea97d0(struct s_140ea97d0_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x20_32 != a3), 0)) {
        v1 = 0;
    } else {
        v2 = strncmp(((void *)(a1->f0x0_64)), a2, a3);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

void *sub_140ea9800(struct s_140ea9840_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_140ea9840(a1, a3);
    if (v1 != NULL) {
        memcpy(v1, a2, a3);
        *(uint8_t *)(((char *)(v1)) + a3) = 0;
    }
    return v1;
}

void *sub_140ea9840(struct s_140ea9840_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a2 >= 16), 1)) {
        v1 = (void *)a1->f0x10_64;
        return ((void *)(VCALL(v1, 10)(v1, a2 + 1, 0)));
    }
    v2 = (void *)a1->f0x38_64;
    if (v2 == NULL) {
        sub_140eb3590(a1);
        v2 = (void *)a1->f0x38_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    a1->f0x38_64 = *(uint64_u *)v2;
    return v2;
}

void sub_140ea98a0(void *a1, void *a2, void *a3)
{
    struct s_140ea98a0_32 *v1;
    void *v2;
    struct s_140ea98a0_33 *v3, *v4;

    v1 = (struct s_140ea98a0_32 *)sub_140ea9920(((struct s_140ea9920_0 *)(((char *)(a1)) + 216)), a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
        VCALL(v2, 14)(v2, 1);
        v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + 16)));
        if (v3 == NULL) {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + 8)));
        }
        v4 = (struct s_140ea98a0_33 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1);
        *(ptr_u *)a2 = v4;
        if (v4 != NULL) {
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
        }
    } else {
        *(uint64_u *)a2 = 0;
    }
    return;
}

void *sub_140ea9920(struct s_140ea9920_0 *a1, void *a2)
{
    struct s_140ea9920_33 *v1, *v6;
    struct s_140ea9920_35 *v2;
    struct s_140ea9920_32 *v3, *v9;
    uint32_t v4, v10;
    uint64_t v5, v7;
    struct s_140ea9920_34 *v8;
    uint64_t local_48;

    if (*(uint32_u *)(*(uint64_u *)a2 + 32) != 0) {
        v1 = (struct s_140ea9920_33 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_140ea99f0(((struct s_140d047b0_32 *)(v1)), &local_48);
            v2 = (struct s_140ea9920_35 *)local_48;
            v3 = ((struct s_14003aff0_32 *)(*(ptr_u *)a2));
            v4 = v2->f0x18_32;
            v2->f0x18_32 = v4 - 1;
            if (__builtin_expect(!!(v4 == 1), 0)) {
                sub_140d0a190(v2, __noarg);
            }
            if ((void *)v2 == v3) {
                return (void *)a1->f0x20_64;
            }
        }
        v5 = a1->f0x8_64;
        if (v5 == 0) {
            v6 = NULL;
            a1->f0x20_64 = (uint64_t)v6;
            return (void *)v6;
        }
        v7 = 0;
        do {
            v6 = ((struct s_1402430f0_32 *)(*(ptr_u *)(a1->f0x0_64 + v7)));
            if (v6 == NULL || (v6->f0x6b_8 & 1) == 0) goto continue_b8;
            sub_140ea99f0(((struct s_140d047b0_32 *)(v6)), &local_48);
            v8 = (struct s_140ea9920_34 *)local_48;
            v9 = ((struct s_14003aff0_32 *)(*(ptr_u *)a2));
            v10 = v8->f0x18_32;
            v8->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_140d0a190(v8, __noarg);
            }
            if ((void *)v8 == v9) {
                a1->f0x20_64 = (uint64_t)v6;
                return (void *)v6;
            }
        continue_b8:
            v7 = v7 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = NULL;
        a1->f0x20_64 = (uint64_t)v6;
        return (void *)v6;
    }
    return NULL;
}

void sub_140ea99f0(struct s_140ea99f0_0 *a1, void *a2)
{
    struct s_140ea99f0_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = (struct s_140ea99f0_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140ea99f0_32 *)sub_140eb3740(a1);
        if (v1 == NULL) {
            v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24);
            v3 = VCALL(v2, 60)(v2, a2);
            *(uint64_u *)a2 = v3 + 72;
            v4 = (void *)(v3 + 96);
            *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
            return;
        }
    }
    v5 = (void *)v1->f0x10_64;
    *(ptr_u *)a2 = v5;
    v4 = ((char *)(v5)) + 24;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    return;
}

struct class_14673b120 *class_14673b120::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14673b120::ctor()
{
    this->vt = ((struct class_14673b120_vtbl *)((void *)&g_14673b120));
    sub_140d05770(((char *)((void *)this)) + 152);
    ((struct class_14672a790 *)((struct class_14672a790 *)this))->ctor(); return;
}

void *class_14663e700::vf3(void *a2, struct s_14059c4b0_32 *a3, struct s_140d5fa90_0 *a4)
{
    uint32_t v1, v4, v9, v10;
    struct class_14663e700 *v2;
    struct s_140ea9ab0_33 *v3;
    uint64_t v5;
    bool v6;
    struct s_140ea9ab0_34 *v7;
    struct s_140ea9ab0_36 *v8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_60[16];

    v1 = this->f0x8_32;
    if ((v1 & 0x3fffff) == 0) {
        this->f0x8_32 = v1 | 1;
        v2 = this;
    } else {
        v2 = NULL;
    }
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    *(uint64_u *)&local_88[8] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)local_88 = 0;
    sub_1405960e0(((struct s_14041fc70_0 *)(local_60)), this);
    sub_1405961f0(((struct s_1405961f0_0 *)(local_98)), ((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), ((struct s_14041fc70_0 *)(local_60)), a3, 1);
    v4 = *(uint32_u *)local_60;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    if ((*(uint8_t *)local_88 & 0x1f) != 0) {
        v5 = *(uint64_u *)local_98;
        v6 = v5 < 2;
        if (v5 != 2 && (v6 & (uint8_t)v5) == 0) {
            sub_14134e430(local_98, a2, v3, a4);
            goto L_b14;
        }
    }
    if ((*(uint8_t *)(this->f0x28_64 + 136) & 2) != 0) {
        v7 = (struct s_140ea9ab0_34 *)v3->f0x1d8_64;
        if ((uint8_t)sub_14059c660(a3->f0x0_32, ((struct s_14059c660_1 *)(a3->f0x8_64)), v7->f0x28_64, v7->f0x38_64) != 0) {
            this->vt->vf19(this, ((char *)((void *)a3)) + 16, a4, 0);
            *(uint8_t *)a2 = 1;
            goto L_b14;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_60)), 1056, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
    sub_145b86540(v3, local_60);
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_60[8]));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (__builtin_expect(!!(v9 == 1), 0)) {
        sub_140d0a190(v8, __noarg);
    }
    *(uint8_t *)a2 = 0;
L_b14:
    v10 = *(uint32_u *)local_88;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 - 1;
    }
    return a2;
}

uint64_t sub_140ea9c60(struct s_140ea9560_0 *a1, struct s_140ea9c60_1 *a2, struct s_140ea9c60_2 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v9, v15, v21, v22, v23;
    uint8_t v4;
    uint64_t v6, v11, v13, v14, v17, v18, v20;
    struct s_140ea9c60_32 *v10;
    struct s_140ea9f40_1 *v12;
    void *v16, *v19;
    uint8_t local_48[32];

    v1 = a2->f0x18_32;
    if (((uint8_t)v1 & 0x8f) != 5) {
        v2 = v1 & 0x8f;
        if (v2 > 11) {
            return v1;
        }
        switch ((uint64_t)v2) {
        case 0:
            return ((uint64_t)(sub_14041fc70(((struct s_14041fc70_0 *)(a3)))));
        case 1:
            return sub_1421021c0(a3);
        case 2:
            v3 = a3->f0x0_32;
            v4 = a2->f0x20_8;
            if ((v3 & 0x1e) >= 10) {
                if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a3)));
                }
            }
            v5 = (a3->f0x0_32 & 0xffffffe0) + 1;
            a3->f0x0_32 = v5;
            a3->f0x10_8 = v4;
            v6 = v5;
            break;
        case 3:
            return sub_141d5d5b0(a3, a2->f0x20_32);
        case 4:
            v7 = a3->f0x0_32;
            v8 = a2->f0x20_32;
            if ((v7 & 0x1e) >= 10) {
                if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a3)));
                }
            }
            v9 = (a3->f0x0_32 & 0xffffffe0) | 3;
            a3->f0x0_32 = v9;
            a3->f0x10_32 = v8;
            v6 = v9;
            break;
        case 5:
            v6 = v1;
            break;
        case 6:
            if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 1)) {
                return sub_1412c77c0(((struct s_14041fc70_0 *)(a3)), ((struct s_140003730_35 *)(a2->f0x20_64)));
            }
            v10 = (struct s_140ea9c60_32 *)sub_140ea9360(a1, ((void *)(a2->f0x20_64)));
            goto L_b19;
        case 7:
            if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
                v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a2->f0x20_64 - 8)));
                *(ptr_u *)local_48 = v10;
                v10->f0x18_32 = v10->f0x18_32 + 1;
                v10->f0x24_8 = 1;
                v11 = (uint64_t)local_48;
                goto L_b20;
            }
            v10 = (struct s_140ea9c60_32 *)sub_1445c1c80(a1, ((void *)(a2->f0x20_64)), 0xffffffffffffffff);
            goto L_b19;
        case 8: case 9: case 10:
            v12 = (struct s_140ea9f40_1 *)a2->f0x20_64;
            return sub_140ea9f40(((struct s_14041fc70_0 *)(a3)), v12);
        case 11:
            v13 = a2->f0x20_64;
            v14 = v13 & 0xfffffffffffffffd;
            if (((uint8_t)v13 & 2) != 0) {
                v15 = a2->f0x28_32;
                *(uint64_u *)&local_48[8] = 0;
                *(uint64_u *)&local_48[24] = v14;
                *(uint32_u *)&local_48[16] = v15;
                if (v14 != 0) {
                    v16 = (void *)(v14 + 8);
                    *(uint32_u *)v16 = (*(uint32_u *)v16 + 1) & 0x8fffffff;
                }
                *(uint32_u *)local_48 = 14;
                v17 = (uint64_t)local_48;
            } else {
                v18 = a2->f0x28_64;
                *(uint32_u *)local_48 = 13;
                *(uint64_u *)&local_48[8] = 0;
                *(uint64_u *)&local_48[24] = v14;
                *(uint64_u *)&local_48[16] = v18;
                if (v14 != 0) {
                    v19 = (void *)(v14 + 8);
                    *(uint32_u *)v19 = (*(uint32_u *)v19 + 1) & 0x8fffffff;
                }
                v17 = (uint64_t)local_48;
            }
            sub_145490090(((struct s_14041fc70_0 *)(a3)), ((struct s_140d5fa90_0 *)(v17)));
            v6 = sub_145282af0(((struct s_14041fc70_0 *)(v17)));
            break;
        default:
            __unreachable();
        }
    } else {
        v20 = a2->f0x20_64;
        v21 = a3->f0x0_32;
        if ((v21 & 0x1e) > 9) {
            if ((v21 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a3)));
            }
        }
        v22 = (a3->f0x0_32 & 0xffffffe0) | 4;
        a3->f0x0_32 = v22;
        a3->f0x10_64 = v20;
        v6 = v22;
    }
    return v6;
L_b19:
    *(ptr_u *)local_48 = v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v11 = (uint64_t)local_48;
L_b20:
    v6 = sub_1412c7770(a3, ((void *)(v11)));
    v23 = v10->f0x18_32;
    v10->f0x18_32 = v23 - 1;
    if (v23 != 1) {
        return v6;
    }
    v6 = ((uint64_t)(sub_140d0a190(v10, __noarg)));
    return v6;
}

int32_t sub_140ea9f40(struct s_140ea9f40_0 *a1, struct s_140ea9f40_1 *a2)
{
    uint32_t v1, v2;

    if (a2 != NULL) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    }
    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    v2 = (a1->f0x0_32 & 0xffffffe0) | 0xc;
    a1->f0x0_32 = v2;
    a1->f0x10_64 = (uint64_t)a2;
    return v2;
}

int32_t class_1461ac4d0::vf14(struct s_140ea9fa0_1 *a2, struct s_140ea7550_2 *a3, void *a4)
{
    uint64_t rbp;
    int32_t v1;
    uint64_t v2, v12;
    uint32_t v3, v8, v9, v10, v11, v17, v18;
    void *v4, *v5, *v6;
    struct s_140d461d0_0 *v7;
    int8_t v13, v14, v15;
    struct s_140ea9fa0_32 *v16;
    struct s_140ea9fa0_33 *v19;
    uint8_t local_b9;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a2, 1)(a2, &local_a4);
    v1 = local_a4;
    if (v1 > 11512755) {
        if (v1 > 1468522440) {
            if (v1 < 1991971976) {
                if (__builtin_expect(!!(v1 == 1468522441), 0)) {
                    v2 = sub_142312590(((struct s_14025e3c0_34 *)(this->f0x10_64)));
                    return v2;
                }
                if (v1 == 1748747254) {
                    this->sub_140591890(a2->f0x18_8);
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v1 == 1820842305) {
                    v2 = sub_142312560(((struct s_14025e3c0_34 *)(this->f0x10_64)), a2->f0x10_8);
                    return v2;
                }
            } else if (v1 == 1991971976) {
                sub_140ead600(this->f0x10_64, ((struct class_14663d2d0 *)(this->f0x18_64)), a2->f0x18_64);
                return (rbp & 0xffffffffffffff00) | 1;
            }
        } else if (v1 < 404697172) {
            if (v1 == 314687163) {
                sub_14571e210(this->f0x10_64);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 == 11512756) {
                sub_140594d30(((struct s_14025e3c0_34 *)(this->f0x10_64)), ((struct s_140251fc0_0 *)(((char *)((void *)a2)) + 16)));
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 == 166823065) {
                v3 = a2->f0x50_32;
                if (v3 == 2) {
                    v4 = (void *)sub_14073b020(a2);
                    v2 = this->vf11(v4);
                    return v2;
                }
                if (__builtin_expect(!!(v3 == 1), 0)) {
                    v5 = (void *)sub_14073b020(a2);
                    v2 = this->vf10(v5);
                    return v2;
                }
                if (v3 != 0) {
                    return 0;
                }
                v6 = (void *)sub_14073b020(a2);
                v2 = this->vf9(v6);
                return v2;
            }
        } else {
            if (v1 == 575118168) {
                this->sub_140eaa5d0(a2->f0x10_32);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 == 404697172) {
                v7 = (struct s_140d461d0_0 *)this->f0x10_64;
                local_78 = *(uint128_t *)&a2->f0x10_8;
                v2 = sub_142312620(v7, &local_78);
                return v2;
            }
        }
    } else if (v1 > -1301724385) {
        if (!(v1 < -383558155)) {
            if (v1 == -893037) {
                if (__builtin_expect(!!((uint8_t)sub_140eaa720(((struct s_140ea7550_1 *)(a2))) != 0), 0)) {
                    local_88 = a2->f0x20_64;
                    v2 = this->sub_140eb3bf0(&local_88);
                    return v2;
                }
                    if (__builtin_expect(!!(v1 == -920302985), 0)) {
                    v2 = this->sub_140eaa5b0();
                    return v2;
                }
                v11 = a2->f0x18_32;
                v12 = a2->f0x10_64;
                if (v11 == 0) {
                    if (v12 != 0) {
                        v13 = a2->f0x38_8;
                        local_48 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                        local_90 = a2->f0x20_64;
                        v2 = this->sub_140eb8760(v12, &local_90, &local_48, v13);
                        return v2;
                    }
                } else if (v12 != 0) {
                    v14 = a2->f0x38_8;
                    local_68 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                    local_a0 = a2->f0x20_64;
                    v2 = this->sub_140eb0a80(v12, v11, &local_a0, ((uint64_t)(&local_68)), v14);
                    return v2;
                }
                v15 = a2->f0x38_8;
                local_58 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                local_98 = a2->f0x20_64;
                v2 = this->sub_140eb59d0(v11, a2->f0x1c_32, &local_98, ((uint64_t)(&local_58)), v15);
                return v2;
            }
            if (v1 == -383558155) {
                this->sub_140eb1cd0(((struct class_146568df0 *)(a2->f0x10_64)));
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (v1 == -288647505) {
                if (this->f0x10_64 == 0) {
                    return 0;
                }
                v16 = (struct s_140ea9fa0_32 *)VCALL(a4, 2)(a4, a2->f0x10_32);
                if (v16 == NULL) {
                    return 0;
                }
                v2 = sub_140eb1bc0(this, ((void *)(v16->f0x30_64)), a2->f0x18_8);
                return v2;
            }
        } else {
            if (v1 > -1037389888) {
                if (v1 < -527864452) {
                    if (v1 == -1037389887) {
                        this->sub_142312430(a2->f0x18_8);
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    if (v1 == -920302985) {
                        v2 = sub_1423125c0(((struct s_14025e3c0_34 *)(this->f0x10_64)), ((char *)((void *)a2)) + 16);
                        return v2;
                    }
                } else {
                    if (v1 == -527864452) {
                        sub_140eaa7b0(((struct s_14025e3c0_34 *)(this->f0x10_64)), ((struct s_1413d55f0_0 *)(a2->f0x10_64)));
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    if (v1 == -495580434) {
                        v2 = sub_142312660(((struct s_14025e3c0_34 *)(this->f0x10_64)), a2->f0x10_32, a2->f0x14_32, a2->f0x18_32, a2->f0x1c_32);
                        return v2;
                    }
                }
            } else {
                if (v1 == -1290642883) {
                    VCALL(a3, 1)(a3, &local_b0);
                    sub_140595aa0(&local_a8);
                    v8 = local_b0;
                    v9 = local_a8;
                    v10 = (rbp & 0xffffffffffffff00) | (uint8_t)(v8 == v9);
                    if (v8 != v9) {
                        return v10;
                    }
                    sub_140eaa760(this->f0x10_64, local_b8);
                    a3->f0x8_64 = *(uint64_u *)local_b8;
                    return v10;
                }
                if (v1 == -1265340427) {
                    sub_14571dd60(this->f0x10_64, ((struct class_146568df0 *)(a2->f0x10_64)));
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                if (v1 == -1301724384) {
                    v2 = this->sub_142312470();
                    return v2;
                }
            }
        }
    } else if (v1 < -1642825466) {
        if (v1 == -1703694893) {
            this->sub_140eacfa0(a2->f0x18_8);
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (v1 == -2084782078) {
            VCALL(a3, 1)(a3, local_b8);
            sub_142312720(&local_ac);
            v17 = *(uint32_u *)local_b8;
            v18 = local_ac;
            v10 = (rbp & 0xffffffffffffff00) | (uint8_t)(v17 == v18);
            if (v17 != v18) {
                return v10;
            }
            sub_142312730(this->f0x10_64, a2->f0x18_32, &local_b0, &local_b9);
            sub_1423127d0(a3, local_b0, local_b9);
            return v10;
        }
        if (v1 == -1759488087) {
            v2 = sub_1423125f0(((struct s_14025e3c0_34 *)(this->f0x10_64)), a2->f0x18_32);
            return v2;
        }
    } else {
        if (v1 == -1450945615) {
            a2->f0x10_64 = sub_140eaa560(this->f0x10_64);
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (v1 == -1642825466) {
            v19 = (struct s_140ea9fa0_33 *)VCALL(a4, 2)(a4, a2->f0x10_32);
            if (v19 == NULL) {
                return 0;
            }
            this->sub_1423124b0(((void *)(v19->f0x30_64)));
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    sub_140ea7f60(local_b8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_b8)   != 0) {
        v2 = sub_140ea7f70(a2, a4);
        return v2;
    }
    sub_140ea7fa0(local_b8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_b8)   == 0) {
        return 0;
    }
    v2 = sub_140ea8130(a2, a3, a4);
    return v2;
}

uint64_t sub_140eaa560(uint64_t a1)
{
    uint64_t v1;
    struct s_140eaa560_32 *v2;

    if (a1 != 0) {
        v1 = ((uint64_t)(sub_140597320(a1)));
        if (v1 != 0) {
            v2 = (struct s_140eaa560_32 *)sub_140eaa590(((void *)(v1)));
            if (v2 != NULL) {
                return v2->f0x30_64;
            }
        }
    }
    return 0;
}

void *sub_140eaa590(void *a1)
{
    return *(ptr_u *)(((char *)(sub_145159620(a1))) + 144);
}

int32_t class_1461ac4d0::sub_140eaa5b0()
{
    if (this->f0x10_64 == 0) {
        return 0;
    }
    return this->sub_140eb1cd0(0);
}

void class_1461ac4d0::sub_140eaa5d0(uint32_t a2)
{
    uint64_t v1, v4;
    struct s_140ead540_0 *v2;
    struct class_14663bde0 *v3;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = this->f0x10_64;
    if (v1 != 0) {
        v2 = (struct s_140ead540_0 *)sub_140597320(v1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_78)), ((void *)(v3->vt->vf15__purecall(v3, v2))));
            local_7c = ((a2 >> 16) & 0xff) | ((a2 & 0xff00ff00) | ((uint32_t)(uint8_t)a2 << 16));
            sub_140ead490(v2, &local_7c);
            sub_140eaf320(((struct s_140eaf320_0 *)(local_78)));
        } else {
            sub_14518ae00(local_78);
            *(uint64_u *)local_78 = 0x3f8000003f800000;
            *(uint32_u *)&local_78[8] = 0x3f800000;
            *(float_u *)&local_78[12] = (float)(int32_t)(a2 >> 24) * 0.003921569f;
            *(uint64_u *)&local_78[16] = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)a2, (uint8_t)(a2 >> 8), 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081), u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(float_u *)&local_78[24] = f32_fma(0.003921569f, (float)(int32_t)((a2 >> 16) & 0xff), -1.0f);
            *(uint32_u *)&local_78[28] = 0;
            v4 = ((uint64_t)(sub_14515ba70(((struct s_14025e3c0_34 *)(this->f0x10_64)), 2)));
            *(v256_u *)(v4 + 80) = *(v256_u *)local_78;
        }
    }
    return;
}

int32_t sub_140eaa720(struct s_140eaa720_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140eaa750(a1->f0x20_32) != 0 || a1->f0x10_64 != 0), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32 == 0;
    }
    return v1;
}

int8_t sub_140eaa750(float a1)
{
    return 0.0f > a1;
}

void sub_140eaa760(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_18;

    *(uint64_u *)a2 = 0;
    if (a1 != 0) {
        v1 = ((uint64_t)(sub_140597320(a1)));
        if (v1 != 0) {
            sub_140eace70(v1, ((struct s_140089a50_32 *)(&local_18)));
            *(uint64_u *)a2 = v_fmul32x4((uint128_t)local_18, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        }
    }
    return;
}

void sub_140eaa7b0(struct s_140ead540_0 *a1, struct s_142a84160_0 *a2)
{
    if (a1 != NULL) {
        sub_140eb33d0(a1, a2); return;
    }
    return;
}

int32_t class_14663cd20::vf14(uint32_t a2)
{
    if ((this->f0x8_64 | this->f0x10_64) == 0) {
        if ((uint8_t)sub_140ebb720(((struct s_140d047b0_0 *)(this))) != 0) {
            return sub_140ebacd0(((struct s_140d047b0_0 *)(this)), a2);
        }
    }
    return 0;
}

uint64_t class_1461ac2c0::sub_140eaa800(uint32_t a2)
{
    struct s_140eaa800_32 *v1;

    v1 = (struct s_140eaa800_32 *)this->f0x8_64;
    return ((uint64_t)(sub_144eba870(v1->f0x58_32, ((void *)(v1->f0x60_64)), a2)));
}

int8_t class_1461ac3e0::sub_140eaa820(struct class_146568df0 *a2)
{
    void *v1, *v9, *v10, *v18, *v19;
    struct s_140eaacf0_0 *v2;
    struct class_14663bde0 *v3;
    uint64_t v4, v23;
    uint128_t v5;
    uint32_t v6, v13, v22, v24;
    struct class_14663f008 *v7;
    struct s_140eaa820_34 *v8;
    struct s_14503e5b0_0 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;
    struct class_14663f008 *v16;
    struct s_140eaa820_33 *v17;
    struct s_14503e5b0_0 *v20;
    struct s_14503e5c0_0 *v21;
    struct s_14503e5c0_0 *v25;
    uint8_t local_b8[16];
    uint8_t local_a0[16];
    uint8_t local_90[53];
    uint8_t local_58[32];

    if ((this->f0x28_32 & 0x8f) != 10) {
        return 0;
    }
    v1 = (void *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
    v2 = (struct s_140eaacf0_0 *)VCALL(v1, 85)(v1);
    if (a2 == NULL) {
        sub_140eab300(v2);
    } else {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   > 1), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   > 1), 0)) {
            return 0;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf15__purecall(v3, v1,   &v4);
        ((void (*)(FD_ANYARGS))sub_140eac580)(a2, sub_140eaae40(((struct s_140530500_33 *)(*(uint64_u *)(this->f0x20_64 + 8)))), v4);
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != 0), 0)) {
            *(uint128_u *)&local_90[24] = 0;
            VCALL(a2, 5)(a2, 1, local_90);
            v5 = *(uint32_u *)&local_90[8];
            v6 = movemask32x4(v_sgt32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0) & u128(0x100000006, 0xc000000030), 0));
            sub_140eba1d0(v2, *(uint32_u *)local_90, *(uint32_u *)&local_90[16], (uint8_t)v6 >> 3, ((uint8_t)v6 & 4) >> 2, ((uint8_t)v6 & 2) >> 1, v6 & 1, *(uint32_u *)&local_90[12]);
            if (__builtin_expect(!!(*(uint64_u *)&local_90[24] != 0), 0)) {
                v7 = (struct class_14663f008 *)sub_1445c3dd0(v2);
                v8 = ((struct s_140eaa820_33 *)(*(ptr_u *)&local_90[24]));
                v9 = (void *)v8->f0x10_64;
                if (v9 != NULL) {
                    VCALL(v9, 1)(v9);
                }
                v10 = (void *)v7->f0x10_64;
                if (v10 != NULL) {
                    VCALL(v10, 2)(v10);
                }
                v7->f0x10_64 = v8->f0x10_64;
                v11 = (struct s_14503e5b0_0 *)v8->f0x18_64;
                if (v11 != NULL) {
                    sub_14503e5b0(v11);
                }
                v12 = (struct s_14503e5c0_0 *)v7->f0x18_64;
                if (v12 != NULL) {
                    sub_14503e5c0(v12);
                }
                v7->f0x18_64 = v8->f0x18_64;
                v7->f0x20_32 = v8->f0x20_32;
                v7->f0x24_32 = v8->f0x24_32;
                v7->f0x28_32 = v8->f0x28_32;
                v7->f0x2c_32 = v8->f0x2c_32;
                v7->f0x30_32 = v8->f0x30_32;
                v7->f0x34_32 = v8->f0x34_32;
                v7->f0x38_32 = v8->f0x38_32;
                v7->f0x3c_32 = v8->f0x3c_32;
                v13 = v8->f0x43_32;
                v7->f0x40_32 = v8->f0x40_32;
                v7->f0x43_32 = v13;
            }
            v14 = ((struct class_146568df0 *)(*(ptr_u *)&local_90[32]));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                sub_14503e5c0(v14);
            }
            v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_90[24]));
            if (v15 != NULL) {
                sub_14503e5c0(v15);
            }
        }
        *(uint64_u *)&local_a0[8] = 0;
        *(uint32_u *)local_90 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
        *(v256_u *)&local_90[4] = v256(0, 0, 0, 0);
        *(v256_u *)&local_90[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_90[48] = 0x3f800000;
        *(uint8_t *)&local_90[52] = 0;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   != 0), 0)) {
            VCALL(a2, 4)(a2, 1, local_a0);
            if (*(uint64_u *)&local_a0[8] != 0) {
                v16 = (struct class_14663f008 *)sub_140ebab40(v2);
                v17 = ((struct s_140eaa820_33 *)(*(ptr_u *)&local_a0[8]));
                v18 = (void *)v17->f0x10_64;
                if (__builtin_expect(!!(v18 != NULL), 1)) {
                    VCALL(v18, 1)(v18);
                }
                v19 = (void *)v16->f0x10_64;
                if (__builtin_expect(!!(v19 != NULL), 0)) {
                    VCALL(v19, 2)(v19);
                }
                v16->f0x10_64 = v17->f0x10_64;
                v20 = (struct s_14503e5b0_0 *)v17->f0x18_64;
                if (v20 != NULL) {
                    sub_14503e5b0(v20);
                }
                v21 = (struct s_14503e5c0_0 *)v16->f0x18_64;
                if (__builtin_expect(!!(v21 != NULL), 0)) {
                    sub_14503e5c0(v21);
                }
                v16->f0x18_64 = v17->f0x18_64;
                v16->f0x20_32 = v17->f0x20_32;
                v16->f0x24_32 = v17->f0x24_32;
                v16->f0x28_32 = v17->f0x28_32;
                v16->f0x2c_32 = v17->f0x2c_32;
                v16->f0x30_32 = v17->f0x30_32;
                v16->f0x34_32 = v17->f0x34_32;
                v16->f0x38_32 = v17->f0x38_32;
                v16->f0x3c_32 = v17->f0x3c_32;
                v22 = v17->f0x43_32;
                v16->f0x40_32 = v17->f0x40_32;
                v16->f0x43_32 = v22;
            } else {
                sub_140eab150(v2, *(uint32_u *)local_a0);
            }
        }
        v23 = VCALL(a2, 8)(a2, local_90, local_b8, local_58);
        while ((uint32_t)v23 != 0) {
            sub_140eab220(v2, __noarg, *(uint32_u *)&local_b8[4]);
            for (;;) {
                v24 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2, local_90, local_b8);
                if (__builtin_expect(!!(v24 != 1), 0)) {
                    if (v24 == 0) break;
                    if (__builtin_expect(!!(v24 == 2), 0)) {
                        sub_140eae1d0(v2, __noarg, *(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8], *(uint32_u *)&local_b8[12]);
                    }
                } else {
                    sub_140eaacf0(v2, *(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]);
                }
            }
            sub_140eaae00(((struct s_140eaae00_0 *)(v2)));
            v23 = VCALL(a2, 8)(a2, local_90, local_b8, local_58);
        }
        sub_14503e5c0(a2);
        v25 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[8]));
        if (v25 != NULL) {
            sub_14503e5c0(v25);
        }
    }
    return 1;
}

void *sub_140eaacc0(struct s_140eaacc0_0 *a1)
{
    struct s_140eaacc0_32 *v1;

    v1 = (struct s_140eaacc0_32 *)a1->f0x28_64;
    if (v1->f0x90_32 - 24 <= 11) {
        if ((v1->f0x88_8 & 0x20) == 0) {
            return (void *)a1->f0x88_64;
        }
    }
    return NULL;
}

int8_t sub_140eaacf0(struct s_140eaacf0_0 *a1, float a2, float a3)
{
    uint64_t rdx;
    struct s_140eaacf0_32 *v1;
    float v2;
    uint32_t v3, v6, v7, v8;
    int32_t v4, v5;
    uint8_t v9, v10;
    uint8_t local_58[12];

    if (__builtin_expect(!!((a1->f0xd0_8 & 8) == 0), 0)) {
        sub_140eab420(a1, rdx, a1->f0xc4_32);
    }
    v1 = (struct s_140eaacf0_32 *)a1->f0x38_64;
    v2 = v1->f0x2c_f32;
    sub_140092750(local_58, v1->f0x10_64);
    *(float_u *)&local_58[8] = v2;
    v3 = a1->f0x94_32;
    v4 = f32_to_i32_trunc(v2 * a2);
    v5 = f32_to_i32_trunc(v2 * a3);
    v6 = v4 - v3;
    v7 = a1->f0x98_32;
    v8 = v5 - v7;
    if ((uint32_t)v5 == v7) {
        sub_140eac000(local_58, v6);
    } else if ((uint32_t)v4 != v3) {
        sub_140eae310(local_58, v6, v8);
    } else {
        sub_140eab6d0(local_58, v8);
    }
    a1->f0x94_32 = a1->f0x94_32 + v6;
    a1->f0x98_32 = a1->f0x98_32 + v8;
    v9 = a1->f0xd0_8;
    a1->f0xc0_f32 = a2;
    a1->f0xc4_f32 = a3;
    v10 = (v9 & 0x7d) | 0x80;
    a1->f0xd0_8 = v10;
    return v10;
}

void sub_140eaae00(struct s_140eaae00_0 *a1)
{
    sub_140eaaec0(((struct class_146635a98 *)(a1)));
    a1->f0x7c_64 = 0;
    a1->f0xc8_64 = 0x80000000800000;
    sub_14025e3c0(((struct class_146635a98 *)(a1))); return;
}

void *sub_140eaae40(struct s_140eaae40_0 *a1)
{
    void *v1;
    struct s_14503e5c0_0 *v2;

    if (a1 != NULL) {
        v1 = (void *)(*(uint64_u *)(a1->f0x18_64 + 16) + 16);
        v2 = (struct s_14503e5c0_0 *)VCALL(v1, 3)(v1, 14);
        if (v2 != NULL) {
            sub_14503e5c0(v2);
            return (void *)v2;
        }
    }
    return NULL;
}

uint64_t class_1466364d0::vf3(uint32_t a2)
{
    void *v1;

    v1 = (void *)this->vt->vf0(this);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 3)(v1, a2);
}

uint64_t sub_140eaaeb0(struct s_140eaaeb0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x78_64;
    return v1 == 0 ? v1 : v1 + 16;
}

void sub_140eaaec0(struct s_140eaaec0_0 *a1)
{
    float v1, v2, v5, v7;
    uint8_t v3;
    bool v4, v6, v8;

    v1 = a1->f0xc8_f32;
    v2 = a1->f0xcc_f32;
    v3 = a1->f0xd0_8;
    v4 = f32_unordered(v1, 1.1754944e-38f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 1.1754944e-38f) || v4 || v2 != 1.1754944e-38f), 1)) {
        if (__builtin_expect(!!((v3 & 0x10) == 0), 0)) {
            return;
        }
    } else if ((~v3 & 0x18) != 0) {
        return;
    }
    a1->f0xd0_8 = v3 & 0xef;
    v5 = a1->f0xc0_f32;
    v6 = f32_unordered(v5, v1);
    if (__builtin_expect(!!(!f32_lessgreater(v5, v1) && !v6), 1)) {
        v7 = a1->f0xc4_f32;
        v8 = f32_unordered(v7, v2);
        if (__builtin_expect(!!(!f32_lessgreater(v7, v2) && !v8), 1)) {
            return;
        }
    }
    sub_140eaacf0(a1, v1, v2); return;
}

uint64_t class_146637080::vf85()
{
    struct s_140eaaf30_32 *v1;
    bool v2;
    uint8_t v3;
    struct s_140eaaf30_34 *v4, *v5;
    struct s_140de9360_0 *v6;

    if (__builtin_expect(!!(this->f0x120_64 != 0), 1)) {
        return this->f0x120_64;
    }
    v1 = (struct s_140eaaf30_32 *)sub_1402bd080(((struct class_14663d2d0 *)(this)));
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v3 = (uint8_t)sub_1445bb6c0(((struct class_14663d2d0 *)(this)));
        sub_140eb5ca0(((struct class_14663d2d0 *)(this)), 0, 1);
    } else {
        v3 = 0;
    }
    v4 = (struct s_140eaaf30_34 *)sub_140eb20a0(((struct class_146636ac0 *)(*(uint64_u *)(this->f0x20_64 + 16))));
    v5 = (struct s_140eaaf30_34 *)this->f0x120_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14503e5c0(v5);
    }
    this->f0x120_64 = (uint64_t)v4;
    v6 = (struct s_140de9360_0 *)sub_140eba5c0(((struct class_1466357b0 *)(this)));
    sub_140de9360(v6, 0, ((struct s_14025e3c0_34 *)(*(uint64_u *)(this->f0x120_64 + 32))));
    if (__builtin_expect(!!(v2), 0)) {
        sub_140eb5ca0(((struct class_14663d2d0 *)(this)), v1, 1);
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_140eb1c40(((struct class_14663d2d0 *)(this)), 1);
    }
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    return this->f0x120_64;
}

int32_t class_14663efb0::vf8(void *a2, struct s_140005030_32 *a3, void *a4)
{
    struct s_140eab010_32 *v1;
    int32_t v2, v4, v6, v9, v11, v13, v16, v18;
    void *v3, *v5, *v17;
    uint8_t v7;
    uint64_t v8, v10, v12, v14, v15;
    uint64_t local_30;

    v1 = (struct s_140eab010_32 *)this->f0x48_64;
    if (v1->f0x8_64 <= *(uint32_u *)a2) {
        v2 = 0;
    } else {
        sub_140092750(&local_30, ((uint64_t)(v1)));
        v3 = (void *)local_30;
        v4 = *(uint32_u *)a2;
        v5 = *(ptr_u *)v3;
        v6 = v4 + 1;
        v7 = *(uint8_t *)(((char *)(v5)) + v4);
        *(uint32_u *)a2 = v6;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            if (__builtin_expect(!!(v7 == 7), 1)) {
                return 0;
            }
            v8 = v6;
            v2 = 1;
        } else {
            v9 = v4 + 2;
            *(uint32_u *)a2 = v9;
            v8 = v9;
            v2 = 2;
        }
        v10 = sub_140773860(v5, v8, a4);
        v11 = (uint32_t)v10 + *(uint32_u *)a2;
        *(uint32_u *)a2 = v11;
        v12 = sub_140773860(((void *)(*(uint64_u *)v3)), v11, ((char *)(a4)) + 4);
        v13 = (uint32_t)v12 + *(uint32_u *)a2;
        *(uint32_u *)a2 = v13;
        v14 = sub_140773860(((void *)(*(uint64_u *)v3)), v13, ((char *)(a4)) + 8);
        v15 = *(uint32_u *)a2 + v14;
        v16 = v15 + 1;
        *(uint32_u *)a2 = v16;
        v17 = *(ptr_u *)v3;
        v18 = v15 + 5;
        a3->f0x0_32 = ((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 4)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 3)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 2)) << 8) | *(uint8_t *)(((char *)(v17)) + v16)));
        *(uint32_u *)a2 = v18;
        a3->f0x4_32 = ((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 8)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 7)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 6)) << 8) | *(uint8_t *)(((char *)(v17)) + v18)));
        *(uint32_u *)a2 = v15 + 9;
    }
    return v2;
}

uint64_t sub_140eab150(struct s_140eab150_0 *a1, uint32_t a2)
{
    struct s_14503e5b0_0 *v1, *v5;
    struct s_140eab150_32 *v2;
    uint64_t v3, v4, v6;

    sub_140eab1f0(a1);
    a1->f0x40_32 = a2;
    v1 = (struct s_14503e5b0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_140eab150_32 *)a1->f0x38_64;
    a1->f0x48_64 = 0;
    sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v2)) + 48)), ((uint64_t)(((char *)((void *)v2)) + 48)), v2->f0x38_64 + 1);
    v3 = v2->f0x38_64;
    v4 = v2->f0x30_64 + (v3 << 4);
    *(uint32_u *)(v4 - 16) = a1->f0x40_32;
    v5 = (struct s_14503e5b0_0 *)a1->f0x48_64;
    if (v5 != NULL) {
        sub_14503e5b0(v5);
        v6 = a1->f0x48_64;
        v3 = v2->f0x38_64;
    } else {
        v6 = 0;
    }
    *(uint64_u *)(v4 - 8) = v6;
    a1->f0x7c_32 = v3;
    a1->f0x80_32 = 0;
    return v3;
}

int8_t sub_140eab1f0(struct s_140eab1f0_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xd0_8;
    if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
        sub_140eaae00(((struct s_140eaae00_0 *)(a1)));
        v2 = a1->f0xd0_8;
    } else {
        v2 = v1;
    }
    v3 = v2 | 0x14;
    a1->f0xd0_8 = v3;
    return v3;
}

void sub_140eab220(struct s_140eab220_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm1;
    float v1, v2, v4, v5;
    uint128_t v3, v7, v8;
    bool v6;

    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    a1->f0xb8_32 = 0x3f800000;
    a1->f0xbc_8 = 0;
    if (__builtin_expect(!!((a1->f0xd0_8 & 0x14) == 16), 0)) {
        v1 = a1->f0xc0_f32;
        v2 = a1->f0xc8_f32;
        if (v1 != v2) {
            v3 = a1->f0xcc_32;
            sub_140eaacf0(a1, v2, v3);
            a2 = __clobbered_rdx;
        } else {
            v4 = a1->f0xc4_f32;
            v5 = a1->f0xcc_f32;
            v6 = f32_unordered(v4, v5);
            if (__builtin_expect(!!(f32_lessgreater(v4, v5)), 0)) {
                v7 = (uint128_t)as_u32(v5);
                sub_140eaacf0(a1, v2, v7);
                a2 = __clobbered_rdx;
            } else if (v6) {
                v8 = (uint128_t)as_u32(v5);
                sub_140eaacf0(a1, v2, v8);
                a2 = __clobbered_rdx;
            }
        }
    }
    sub_140eab420(a1, a2, a3);
    a1->f0xc8_32 = xmm1;
    a1->f0xcc_32 = a3;
    a1->f0xd0_8 = a1->f0xd0_8 & 0xfb;
    return;
}

void sub_140eab300(struct s_140eab300_0 *a1)
{
    void *v1, *v3;
    struct class_1466383e0 *v2, *v5;
    uint64_t v4, v7;
    struct s_140eab300_33 *v6;
    uint32_t v8;

    v1 = *(ptr_u *)(a1->f0x28_64 + 40);
    v2 = (struct class_1466383e0 *)VCALL(v1, 10)(v1, 128, 0);
    v3 = ((char *)((void *)v2)) + 96;
    v4 = *(uint64_u *)(a1->f0x28_64 + 40);
    v2->f0x8_32 = 1;
    v2->f0x10_64 = (uint64_t)v3;
    sub_140092750(((char *)((void *)v2)) + 24, ((uint64_t)(v3)));
    v2->f0x20_32 = 0x3f800000;
    v2->f0x28_64 = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
    v2->vt = ((struct class_1466383e0_vtbl *)((void *)&g_1466383e0));
    v2->f0x70_64 = 0;
    *(uint128_u *)v3 = 0;
    v2->f0x78_64 = v4;
    v5 = (struct class_1466383e0 *)a1->f0x38_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    a1->f0x38_64 = (uint64_t)v2;
    a1->f0xd0_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x80000000800000;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v6 = (struct s_140eab300_33 *)sub_145159620(((void *)(a1->f0x20_64)));
    v7 = v6->f0x90_64;
    if (v7 == 0) {
        v8 = 0;
    } else if (((uint8_t)v7 & 1) != 0) {
        v8 = *(uint64_u *)((v7 & 0xfffffffffffffffe) + 8);
    } else {
        v8 = 2 - (uint64_t)(v6->f0x98_64 == 0);
    }
    a1->f0x84_32 = v8;
    a1->f0xd0_8 = a1->f0xd0_8 | 0x80;
    return;
}

void sub_140eab420(struct s_140eab420_0 *a1, uint64_t a2, float a3)
{
    uint128_t xmm1;
    struct s_140eab420_32 *v1;
    uint32_t v2, v3, v4, v6, v9;
    void *v5;
    uint64_t v7, v8;
    uint8_t v10;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_78[12];

    sub_140eab550(a1, a1->f0xd0_8 & 1);
    v1 = (struct s_140eab420_32 *)a1->f0x38_64;
    v3 = a1->f0x80_32;
    v2 = a1->f0x78_32;
    v4 = a1->f0x7c_32;
    v5 = ((char *)((void *)a1)) + 136;
    if ((a1->f0xd0_8 & 5) == 0) {
        v6 = v1->f0x2c_32;
        sub_140092750(local_78, v1->f0x10_64);
        *(uint32_u *)&local_78[8] = v6;
        local_80 = as_u32(a3);
        local_88 = xmm1;
        local_90 = v2;
        local_98 = v3;
        v7 = (uint64_t)local_78;
        v8 = 1;
    } else {
        v9 = v1->f0x2c_32;
        sub_140092750(local_78, v1->f0x10_64);
        *(uint32_u *)&local_78[8] = v9;
        local_80 = as_u32(a3);
        local_88 = xmm1;
        local_90 = v2;
        local_98 = v3;
        v7 = (uint64_t)local_78;
        v8 = 2;
    }
    sub_140eabc40(((struct s_140eabc40_0 *)(v7)), ((struct s_140612660_35 *)(v5)), v8, v4, local_98, local_90, local_88, local_80);
    v10 = a1->f0xd0_8;
    a1->f0xc0_32 = xmm1;
    a1->f0xc4_32 = as_u32(a3);
    a1->f0xd0_8 = (v10 & 0x76) | 0x88;
    return;
}

void sub_140eab550(struct s_140eab550_0 *a1, uint8_t a2)
{
    struct class_1466383e0 *v1, *v5;
    uint8_t v2, v3, v4;
    uint32_t v6;
    uint8_t local_38[12];

    v1 = (struct class_1466383e0 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1)   != 0) {
        return;
    }
    v2 = a1->f0xd0_8;
    v3 = v2 | 0x80;
    a1->f0xd0_8 = v3;
    if (__builtin_expect(!!((((v2 & 0x10) >> 4) & a2) == 1), 0)) {
        sub_140eaaec0(a1);
        v4 = a1->f0xd0_8;
    } else {
        v4 = v3;
    }
    if ((v4 & 8) != 0) {
        v5 = (struct class_1466383e0 *)a1->f0x38_64;
        v6 = v5->f0x2c_32;
        sub_140092750(local_38, v5->f0x10_64);
        *(uint32_u *)&local_38[8] = v6;
        sub_140eab5f0(((struct s_14025e3c0_32 *)(*(uint64_u *)local_38)));
        v4 = a1->f0xd0_8 & 0xf7;
    }
    a1->f0xd0_8 = (v4 & 0xfe) | a2;
    return;
}

void sub_140eab5f0(struct s_140eab5f0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10;
    void *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = (void *)a1->f0x18_64;
    v4 = v1 + 1;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        if (v2 >> 1 > v4) {
            sub_145f1abc0(a1, v3, v4);
        }
    } else if (v2 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v2 != v5) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = a1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b8;
                }
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v10 = a1->f0x0_64;
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                if (v10 == 0) {
                    local_1c = 2;
                    v9 = VCALL(v3, 10)(v3, v7, &local_1c);
                } else {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v11->vt->vf11__purecall(v11, v10, v7);
                }
            }
            a1->f0x0_64 = v9;
        L_b8:
            a1->f0x10_64 = v7;
        }
    }
    a1->f0x8_64 = v4;
    *(uint8_t *)(a1->f0x0_64 + v4 - 1) = 15;
    return;
}

void sub_140eab6d0(void *a1, uint32_t a2)
{
    struct s_140eab6d0_32 *v1, *v16, *v28, *v40;
    uint32_t v2;
    uint8_t v3, v8, v52, v53;
    uint64_t v4, v5, v7, v9, v10, v11, v13, v14, v17, v18, v20, v21, v22, v23, v25, v26, v29, v30, v32,
        v33, v34, v35, v37, v38, v41, v42, v44, v45, v46, v47, v49, v50, v54, v55, v56, v58, v59, v61,
        v62, v64, v65, v66, v68, v69;
    void *v6, *v19, *v31, *v43, *v63;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v24;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v39;
    struct class_14663bde0 *v48;
    struct class_14663bde0 *v51;
    struct class_14663bde0 *v57;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v67;
    struct class_14663bde0 *v70;
    uint32_t local_34;

    v1 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
    v2 = a2 + 2048;
    v3 = (uint8_t)a2 << 4;
    v4 = v1->f0x8_64;
    v5 = v1->f0x10_64;
    v6 = (void *)v1->f0x18_64;
    v7 = v4 + 1;
    if (__builtin_expect(!!(v2 > 4095), 0)) {
        v8 = v3 | 3;
        if (__builtin_expect(!!(v4 == -1), 1)) {
            if (__builtin_expect(!!(v5 >> 1 > v7), 0)) {
                sub_145f1abc0(v1, v6, v7);
            }
        } else if (v5 < v7) {
            v9 = (v7 >> 2) + v7;
            if (__builtin_expect(!!(v5 != v9), 0)) {
                if (v9 == 0) {
                    v10 = v1->f0x0_64;
                    if (v10 == 0) {
                        v11 = 0;
                        goto L_b35;
                    }
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v12->vt->vf12__purecall(v12, v10, v4, v2);
                    v13 = 0;
                    v11 = 0;
                } else {
                    v14 = v1->f0x0_64;
                    v11 = (v9 + 3) & 0xfffffffffffffffc;
                    if (v14 == 0) {
                        local_34 = 2;
                        v13 = VCALL(v6, 10)(v6, v11, &local_34);
                    } else {
                        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v13 = v15->vt->vf11__purecall(v15, v14, v11, v2);
                    }
                }
                v1->f0x0_64 = v13;
            L_b35:
                v1->f0x10_64 = v11;
            }
        }
        v1->f0x8_64 = v7;
        *(uint8_t *)(v1->f0x0_64 + v7 - 1) = v8;
        v16 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v17 = v16->f0x8_64;
        v18 = v16->f0x10_64;
        v19 = (void *)v16->f0x18_64;
        v20 = v17 + 1;
        if (__builtin_expect(!!(v17 == -1), 0)) {
            if (v18 >> 1 > v20) {
                sub_145f1abc0(v16, v19, v20);
            }
        } else if (v18 < v20) {
            v21 = (v20 >> 2) + v20;
            if (v18 != v21) {
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    v22 = v16->f0x0_64;
                    if (v22 == 0) {
                        v23 = 0;
                        goto L_b41;
                    }
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v24->vt->vf12__purecall(v24, v22);
                    v25 = 0;
                    v23 = 0;
                } else {
                    v26 = v16->f0x0_64;
                    v23 = (v21 + 3) & 0xfffffffffffffffc;
                    if (v26 == 0) {
                        local_34 = 2;
                        v25 = VCALL(v19, 10)(v19, v23, &local_34);
                    } else {
                        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v25 = v27->vt->vf11__purecall(v27, v26, v23);
                    }
                }
                v16->f0x0_64 = v25;
            L_b41:
                v16->f0x10_64 = v23;
            }
        }
        v16->f0x8_64 = v20;
        *(uint8_t *)(v16->f0x0_64 + v20 - 1) = (uint8_t)(a2 >> 4);
        v28 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v29 = v28->f0x8_64;
        v30 = v28->f0x10_64;
        v31 = (void *)v28->f0x18_64;
        v32 = v29 + 1;
        if (__builtin_expect(!!(v29 == -1), 0)) {
            if (v30 >> 1 > v32) {
                sub_145f1abc0(v28, v31, v32);
            }
        } else if (v30 < v32) {
            v33 = (v32 >> 2) + v32;
            if (v30 != v33) {
                if (__builtin_expect(!!(v33 == 0), 0)) {
                    v34 = v28->f0x0_64;
                    if (__builtin_expect(!!(v34 == 0), 0)) {
                        v35 = 0;
                        goto L_b47;
                    }
                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v36->vt->vf12__purecall(v36, v34);
                    v37 = 0;
                    v35 = 0;
                } else {
                    v35 = (v33 + 3) & 0xfffffffffffffffc;
                    v38 = v28->f0x0_64;
                    if (__builtin_expect(!!(v38 == 0), 1)) {
                        local_34 = 2;
                        v37 = VCALL(v31, 10)(v31, v35, &local_34);
                    } else {
                        v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v37 = v39->vt->vf11__purecall(v39, v38, v35);
                    }
                }
                v28->f0x0_64 = v37;
            L_b47:
                v28->f0x10_64 = v35;
            }
        }
        v28->f0x8_64 = v32;
        *(uint8_t *)(v28->f0x0_64 + v32 - 1) = (uint8_t)(a2 >> 12);
        v40 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v41 = v40->f0x8_64;
        v42 = v40->f0x10_64;
        v43 = (void *)v40->f0x18_64;
        v44 = v41 + 1;
        if (__builtin_expect(!!(v41 == -1), 0)) {
            if (v42 >> 1 > v44) {
                sub_145f1abc0(v40, v43, v44);
            }
        } else if (v42 < v44) {
            v45 = (v44 >> 2) + v44;
            if (v42 != v45) {
                if (__builtin_expect(!!(v45 == 0), 0)) {
                    v46 = v40->f0x0_64;
                    if (v46 == 0) {
                        v47 = 0;
                        goto L_b53;
                    }
                    v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v48->vt->vf12__purecall(v48, v46);
                    v49 = 0;
                    v47 = 0;
                } else {
                    v50 = v40->f0x0_64;
                    v47 = (v45 + 3) & 0xfffffffffffffffc;
                    if (v50 == 0) {
                        local_34 = 2;
                        v49 = VCALL(v43, 10)(v43, v47, &local_34);
                    } else {
                        v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v49 = v51->vt->vf11__purecall(v51, v50, v47);
                    }
                }
                v40->f0x0_64 = v49;
            L_b53:
                v40->f0x10_64 = v47;
            }
        }
        v52 = a2 >> 20;
    } else {
        v53 = v3 | 2;
        if (__builtin_expect(!!(v4 == -1), 0)) {
            if (v5 >> 1 > v7) {
                sub_145f1abc0(v1, v6, v7);
            }
        } else if (v5 < v7) {
            v54 = (v7 >> 2) + v7;
            if (v5 != v54) {
                if (__builtin_expect(!!(v54 == 0), 0)) {
                    v55 = v1->f0x0_64;
                    if (v55 == 0) {
                        v56 = 0;
                        goto L_b12;
                    }
                    v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v57->vt->vf12__purecall(v57, v55, v4, v2);
                    v58 = 0;
                    v56 = 0;
                } else {
                    v59 = v1->f0x0_64;
                    v56 = (v54 + 3) & 0xfffffffffffffffc;
                    if (__builtin_expect(!!(v59 == 0), 1)) {
                        local_34 = 2;
                        v58 = VCALL(v6, 10)(v6, v56, &local_34);
                    } else {
                        v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v58 = v60->vt->vf11__purecall(v60, v59, v56, v2);
                    }
                }
                v1->f0x0_64 = v58;
            L_b12:
                v1->f0x10_64 = v56;
            }
        }
        v1->f0x8_64 = v7;
        *(uint8_t *)(v1->f0x0_64 + v7 - 1) = v53;
        v40 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v61 = v40->f0x8_64;
        v62 = v40->f0x10_64;
        v63 = (void *)v40->f0x18_64;
        v44 = v61 + 1;
        if (__builtin_expect(!!(v61 == -1), 1)) {
            if (v62 >> 1 > v44) {
                sub_145f1abc0(v40, v63, v44);
            }
        } else if (v62 < v44) {
            v64 = (v44 >> 2) + v44;
            if (v62 != v64) {
                if (v64 == 0) {
                    v65 = v40->f0x0_64;
                    if (__builtin_expect(!!(v65 == 0), 1)) {
                        v66 = 0;
                        goto L_b18;
                    }
                    v67 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v67->vt->vf12__purecall(v67, v65);
                    v68 = 0;
                    v66 = 0;
                } else {
                    v69 = v40->f0x0_64;
                    v66 = (v64 + 3) & 0xfffffffffffffffc;
                    if (v69 == 0) {
                        local_34 = 2;
                        v68 = VCALL(v63, 10)(v63, v66, &local_34);
                    } else {
                        v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v68 = v70->vt->vf11__purecall(v70, v69, v66);
                    }
                }
                v40->f0x0_64 = v68;
            L_b18:
                v40->f0x10_64 = v66;
            }
        }
        v52 = a2 >> 4;
    }
    v40->f0x8_64 = v44;
    *(uint8_t *)(v40->f0x0_64 + v44 - 1) = v52;
    return;
}

void sub_140eabc40(struct s_140eabc40_0 *a1, struct s_140eabc40_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_140eabc40_32 *v1;
    float v2, v3;
    uint32_t v4, v5;
    uint64_t v6, v7, v9, v10, v11, v12, v14, v15;
    void *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v16;
    int32_t v17, v18;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_140eabc40_32 *)a1->f0x0_64;
    v2 = as_f32(a8);
    v3 = as_f32(a7);
    v4 = a6;
    v5 = a5;
    v6 = v1->f0x8_64;
    v7 = v1->f0x10_64;
    v8 = (void *)v1->f0x18_64;
    v9 = v6 + 1;
    if (__builtin_expect(!!(v6 == -1), 0)) {
        if (__builtin_expect(!!(v7 >> 1 > v9), 0)) {
            sub_145f1abc0(v1, v8, v9);
            a3 = (uint32_t)a3;
        }
    } else if (v7 < v9) {
        v10 = (v9 >> 2) + v9;
        if (__builtin_expect(!!(v7 != v10), 0)) {
            local_70 = a3;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v11 = v1->f0x0_64;
                if (v11 == 0) {
                    v12 = 0;
                    goto L_b8;
                }
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v11);
                v14 = 0;
                v12 = 0;
            } else {
                v15 = v1->f0x0_64;
                v12 = (v10 + 3) & 0xfffffffffffffffc;
                if (v15 == 0) {
                    local_6c = 2;
                    v14 = VCALL(v8, 10)(v8, v12, &local_6c);
                } else {
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14 = v16->vt->vf11__purecall(v16, v15, v12);
                }
            }
            v1->f0x0_64 = v14;
        L_b8:
            a3 = local_70;
            v1->f0x10_64 = v12;
        }
    }
    v1->f0x8_64 = v9;
    *(uint8_t *)(v1->f0x0_64 + v9 - 1) = (uint8_t)a3 << 1;
    ((void (*)(FD_ANYARGS))sub_140eabde0)(a1, a4, __noarg);
    sub_140eabde0(a1, v5);
    sub_140eabde0(a1, v4);
    v17 = f32_to_i32_trunc(v3 * a1->f0x8_f32);
    a2->f0xc_32 = v17;
    a2->f0x4_32 = v17;
    sub_140eac920(a1, (uint32_t)v17);
    v18 = f32_to_i32_trunc(v2 * a1->f0x8_f32);
    a2->f0x10_32 = v18;
    a2->f0x8_32 = v18;
    sub_140eac920(a1, (uint32_t)v18);
    return;
}

void sub_140eabde0(void *a1, uint32_t a2)
{
    struct s_140eabde0_32 *v1, *v6, *v7, *v9, *v10, *v14, *v16, *v17;
    uint8_t v2, v5;
    uint64_t v3, v4, v8, v11, v12, v18, v19, v21, v22, v23, v24, v26, v27;
    uint32_t v13, v15;
    void *v20;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v28;
    uint32_t local_34;

    if (__builtin_expect(!!(a2 > 63), 0)) {
        if (a2 > 0x3fff) {
            v1 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v2 = a2 << 2;
            sub_145f1ac50(v1, ((void *)(v1->f0x18_64)), v1->f0x8_64 + 1);
            v3 = v1->f0x0_64;
            v4 = v1->f0x8_64;
            v5 = a2 >> 14;
            if (a2 <= 0x3fffff) {
                *(uint8_t *)(v3 + v4 - 1) = v2 | 2;
                v6 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                sub_145f1ac50(v6, ((void *)(v6->f0x18_64)), v6->f0x8_64 + 1);
                *(uint8_t *)(v6->f0x0_64 + v6->f0x8_64 - 1) = (uint8_t)(a2 >> 6);
                v7 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                sub_145f1ac50(v7, ((void *)(v7->f0x18_64)), v7->f0x8_64 + 1);
                v8 = v7->f0x0_64 + v7->f0x8_64;
                *(uint8_t *)(v8 - 1) = v5;
                return;
            }
            *(uint8_t *)(v3 + v4 - 1) = v2 | 3;
            v9 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            sub_145f1ac50(v9, ((void *)(v9->f0x18_64)), v9->f0x8_64 + 1);
            *(uint8_t *)(v9->f0x0_64 + v9->f0x8_64 - 1) = (uint8_t)(a2 >> 6);
            v10 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            sub_145f1ac50(v10, ((void *)(v10->f0x18_64)), v10->f0x8_64 + 1);
            v11 = v10->f0x0_64;
            v12 = v10->f0x8_64;
            v13 = a2 >> 22;
        } else {
            v14 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v15 = a2 << 2;
            v5 = (uint8_t)v15 + 1;
            sub_145f1ac50(v14, ((void *)(v14->f0x18_64)), v14->f0x8_64 + 1);
            v11 = v14->f0x0_64;
            v12 = v14->f0x8_64;
            v13 = a2 >> 6;
        }
        *(uint8_t *)(v11 + v12 - 1) = v5;
        v16 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        sub_145f1ac50(v16, ((void *)(v16->f0x18_64)), v16->f0x8_64 + 1);
        v8 = v16->f0x0_64 + v16->f0x8_64;
    } else {
        v17 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v18 = v17->f0x8_64;
        v19 = v17->f0x10_64;
        v20 = (void *)v17->f0x18_64;
        v21 = v18 + 1;
        if (__builtin_expect(!!(v18 == -1), 0)) {
            if (v19 >> 1 > v21) {
                sub_145f1abc0(v17, v20, v21);
            }
        } else if (v19 < v21) {
            v22 = (v21 >> 2) + v21;
            if (v19 != v22) {
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    v23 = v17->f0x0_64;
                    if (v23 == 0) {
                        v24 = 0;
                        goto L_b11;
                    }
                    v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v25->vt->vf12__purecall(v25, v23);
                    v26 = 0;
                    v24 = 0;
                } else {
                    v24 = (v22 + 3) & 0xfffffffffffffffc;
                    v27 = v17->f0x0_64;
                    if (v27 == 0) {
                        local_34 = 2;
                        v26 = VCALL(v20, 10)(v20, v24, &local_34);
                    } else {
                        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v26 = v28->vt->vf11__purecall(v28, v27, v24);
                    }
                }
                v17->f0x0_64 = v26;
            L_b11:
                v17->f0x10_64 = v24;
            }
        }
        v17->f0x8_64 = v21;
        v13 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 << 2);
        v8 = v21 + v17->f0x0_64;
    }
    v5 = v13;
    *(uint8_t *)(v8 - 1) = v5;
    return;
}

void sub_140eac000(void *a1, uint32_t a2)
{
    struct s_140eac000_32 *v1, *v15, *v27, *v39;
    uint8_t v2, v6, v51;
    uint64_t v3, v4, v7, v8, v9, v10, v12, v13, v16, v17, v19, v20, v21, v22, v24, v25, v28, v29, v31,
        v32, v33, v34, v36, v37, v40, v41, v43, v44, v45, v46, v48, v49, v52, v53, v55, v56, v57, v58,
        v60, v61, v63, v64, v66, v67, v68, v70, v71;
    void *v5, *v18, *v30, *v42, *v54, *v65;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v38;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v50;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v62;
    struct class_14663bde0 *v69;
    struct class_14663bde0 *v72;
    uint32_t local_34;

    v1 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
    v2 = (uint8_t)a2 << 4;
    if (__builtin_expect(!!(a2 + 2048 > 4095), 0)) {
        v3 = v1->f0x8_64;
        v4 = v1->f0x10_64;
        v5 = (void *)v1->f0x18_64;
        v7 = v3 + 1;
        v6 = v2 | 1;
        if (__builtin_expect(!!(v3 == -1), 1)) {
            if (__builtin_expect(!!(v4 >> 1 > v7), 0)) {
                sub_145f1abc0(v1, v5, v7);
            }
        } else if (v4 < v7) {
            v8 = (v7 >> 2) + v7;
            if (v4 != v8) {
                if (v8 == 0) {
                    v9 = v1->f0x0_64;
                    if (v9 == 0) {
                        v10 = 0;
                        goto L_b35;
                    }
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v9);
                    v12 = 0;
                    v10 = 0;
                } else {
                    v13 = v1->f0x0_64;
                    v10 = (v8 + 3) & 0xfffffffffffffffc;
                    if (v13 == 0) {
                        local_34 = 2;
                        v12 = VCALL(v5, 10)(v5, v10, &local_34);
                    } else {
                        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v12 = v14->vt->vf11__purecall(v14, v13, v10);
                    }
                }
                v1->f0x0_64 = v12;
            L_b35:
                v1->f0x10_64 = v10;
            }
        }
        v1->f0x8_64 = v7;
        *(uint8_t *)(v1->f0x0_64 + v7 - 1) = v6;
        v15 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v16 = v15->f0x8_64;
        v17 = v15->f0x10_64;
        v18 = (void *)v15->f0x18_64;
        v19 = v16 + 1;
        if (__builtin_expect(!!(v16 == -1), 0)) {
            if (v17 >> 1 > v19) {
                sub_145f1abc0(v15, v18, v19);
            }
        } else if (v17 < v19) {
            v20 = (v19 >> 2) + v19;
            if (v17 != v20) {
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    v21 = v15->f0x0_64;
                    if (v21 == 0) {
                        v22 = 0;
                        goto L_b41;
                    }
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v23->vt->vf12__purecall(v23, v21);
                    v24 = 0;
                    v22 = 0;
                } else {
                    v25 = v15->f0x0_64;
                    v22 = (v20 + 3) & 0xfffffffffffffffc;
                    if (v25 == 0) {
                        local_34 = 2;
                        v24 = VCALL(v18, 10)(v18, v22, &local_34);
                    } else {
                        v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v24 = v26->vt->vf11__purecall(v26, v25, v22);
                    }
                }
                v15->f0x0_64 = v24;
            L_b41:
                v15->f0x10_64 = v22;
            }
        }
        v15->f0x8_64 = v19;
        *(uint8_t *)(v15->f0x0_64 + v19 - 1) = (uint8_t)(a2 >> 4);
        v27 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v28 = v27->f0x8_64;
        v29 = v27->f0x10_64;
        v30 = (void *)v27->f0x18_64;
        v31 = v28 + 1;
        if (__builtin_expect(!!(v28 == -1), 0)) {
            if (v29 >> 1 > v31) {
                sub_145f1abc0(v27, v30, v31);
            }
        } else if (v29 < v31) {
            v32 = (v31 >> 2) + v31;
            if (v29 != v32) {
                if (__builtin_expect(!!(v32 == 0), 0)) {
                    v33 = v27->f0x0_64;
                    if (__builtin_expect(!!(v33 == 0), 0)) {
                        v34 = 0;
                        goto L_b47;
                    }
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v35->vt->vf12__purecall(v35, v33);
                    v36 = 0;
                    v34 = 0;
                } else {
                    v37 = v27->f0x0_64;
                    v34 = (v32 + 3) & 0xfffffffffffffffc;
                    if (__builtin_expect(!!(v37 == 0), 1)) {
                        local_34 = 2;
                        v36 = VCALL(v30, 10)(v30, v34, &local_34);
                    } else {
                        v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v36 = v38->vt->vf11__purecall(v38, v37, v34);
                    }
                }
                v27->f0x0_64 = v36;
            L_b47:
                v27->f0x10_64 = v34;
            }
        }
        v27->f0x8_64 = v31;
        *(uint8_t *)(v27->f0x0_64 + v31 - 1) = (uint8_t)(a2 >> 12);
        v39 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v40 = v39->f0x8_64;
        v41 = v39->f0x10_64;
        v42 = (void *)v39->f0x18_64;
        v43 = v40 + 1;
        if (__builtin_expect(!!(v40 == -1), 0)) {
            if (v41 >> 1 > v43) {
                sub_145f1abc0(v39, v42, v43);
            }
        } else if (v41 < v43) {
            v44 = (v43 >> 2) + v43;
            if (v41 != v44) {
                if (__builtin_expect(!!(v44 == 0), 0)) {
                    v45 = v39->f0x0_64;
                    if (v45 == 0) {
                        v46 = 0;
                        goto L_b53;
                    }
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v47->vt->vf12__purecall(v47, v45);
                    v48 = 0;
                    v46 = 0;
                } else {
                    v46 = (v44 + 3) & 0xfffffffffffffffc;
                    v49 = v39->f0x0_64;
                    if (v49 == 0) {
                        local_34 = 2;
                        v48 = VCALL(v42, 10)(v42, v46, &local_34);
                    } else {
                        v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v48 = v50->vt->vf11__purecall(v50, v49, v46);
                    }
                }
                v39->f0x0_64 = v48;
            L_b53:
                v39->f0x10_64 = v46;
            }
        }
        v51 = a2 >> 20;
    } else {
        v52 = v1->f0x8_64;
        v53 = v1->f0x10_64;
        v54 = (void *)v1->f0x18_64;
        v55 = v52 + 1;
        if (__builtin_expect(!!(v52 == -1), 0)) {
            if (v53 >> 1 > v55) {
                sub_145f1abc0(v1, v54, v55);
            }
        } else if (v53 < v55) {
            v56 = (v55 >> 2) + v55;
            if (v53 != v56) {
                if (__builtin_expect(!!(v56 == 0), 0)) {
                    v57 = v1->f0x0_64;
                    if (v57 == 0) {
                        v58 = 0;
                        goto L_b12;
                    }
                    v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v59->vt->vf12__purecall(v59, v57);
                    v60 = 0;
                    v58 = 0;
                } else {
                    v61 = v1->f0x0_64;
                    v58 = (v56 + 3) & 0xfffffffffffffffc;
                    if (__builtin_expect(!!(v61 == 0), 1)) {
                        local_34 = 2;
                        v60 = VCALL(v54, 10)(v54, v58, &local_34);
                    } else {
                        v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v60 = v62->vt->vf11__purecall(v62, v61, v58);
                    }
                }
                v1->f0x0_64 = v60;
            L_b12:
                v1->f0x10_64 = v58;
            }
        }
        v1->f0x8_64 = v55;
        *(uint8_t *)(v1->f0x0_64 + v55 - 1) = v2;
        v39 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v63 = v39->f0x8_64;
        v64 = v39->f0x10_64;
        v65 = (void *)v39->f0x18_64;
        v43 = v63 + 1;
        if (__builtin_expect(!!(v63 == -1), 1)) {
            if (v64 >> 1 > v43) {
                sub_145f1abc0(v39, v65, v43);
            }
        } else if (v64 < v43) {
            v66 = (v43 >> 2) + v43;
            if (v64 != v66) {
                if (v66 == 0) {
                    v67 = v39->f0x0_64;
                    if (__builtin_expect(!!(v67 == 0), 1)) {
                        v68 = 0;
                        goto L_b18;
                    }
                    v69 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v69->vt->vf12__purecall(v69, v67);
                    v70 = 0;
                    v68 = 0;
                } else {
                    v68 = (v66 + 3) & 0xfffffffffffffffc;
                    v71 = v39->f0x0_64;
                    if (v71 == 0) {
                        local_34 = 2;
                        v70 = VCALL(v65, 10)(v65, v68, &local_34);
                    } else {
                        v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v70 = v72->vt->vf11__purecall(v72, v71, v68);
                    }
                }
                v39->f0x0_64 = v70;
            L_b18:
                v39->f0x10_64 = v68;
            }
        }
        v51 = a2 >> 4;
    }
    v39->f0x8_64 = v43;
    *(uint8_t *)(v39->f0x0_64 + v43 - 1) = v51;
    return;
}

uint64_t sub_140eac570(struct s_140eac570_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    return v1 == 0 ? v1 : v1 + 16;
}

void sub_140eac580(void *a1, struct s_140eac580_1 *a2)
{
    uint32_t v1, v2, v12, v13, v16, v22, v23, v29;
    struct s_140eac580_32 *v3, *v6, *v20;
    struct s_140eac580_33 *v4, *v7, *v9;
    uint64_t v5, v8, v10, v15, v18, v30, v31, v32;
    struct s_140eac580_35 *v11, *v14, *v17, *v27;
    void *v19, *v21, *v25, *v26, *v33;
    struct s_140eac580_34 *v24;
    struct s_140eac580_39 *v28;
    struct s_14503e5c0_0 *v34;
    struct s_14503e5c0_0 *v35;
    uint8_t local_a0[40];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0) {
        v1 = 0;
        for (;;) {
            *(uint64_u *)&local_a0[8] = 0;
            v2 = v1 + 1;
            VCALL(a1, 4)(a1, v2, local_a0);
            v3 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[8]));
            if (v3 == NULL) goto continue_b4;
            v4 = (struct s_140eac580_33 *)v3->f0x10_64;
            if (v4 == NULL) {
                sub_14503e5c0(v3);
            } else {
                v5 = VCALL(v4, 3)(v4);
                v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[8]));
                if (__builtin_expect(!!((uint32_t)v5 == 7), 0)) {
                    v7 = (struct s_140eac580_33 *)v6->f0x10_64;
                    v8 = VCALL(v7, 4)(v7);
                    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[8]));
                    if ((uint32_t)v8 == 0) {
                        v9 = (struct s_140eac580_33 *)v6->f0x10_64;
                        v10 = v9->f0x28_64;
                        if (__builtin_expect(!!(v10 == 0), 1)) {
                            v11 = (struct s_140eac580_35 *)a2->f0x18_64;
                            if (sub_1406ff220(((void *)(v11->f0x248_64)), v11->f0x250_16, v9->f0x30_32)   != 0) {
                                v12 = v9->f0x30_32;
                                v13 = v9->f0x34_32;
                                v14 = (struct s_140eac580_35 *)a2->f0x18_64;
                                local_58 = *(uint128_u *)(((char *)((void *)v9)) + 56);
                                v15 = sub_144037aa0(((struct class_14658db60 *)(v14)), v12, v13, &local_58);
                                goto L_b20;
                            }
                            v10 = v9->f0x28_64;
                        }
                        v16 = v9->f0x30_32;
                        v17 = (struct s_140eac580_35 *)a2->f0x18_64;
                        local_68 = *(uint128_u *)(((char *)((void *)v9)) + 56);
                        v15 = sub_141a2fed0(((struct class_14658db60 *)(v17)), 1, v10, v16, ((uint64_t)(&local_68)));
                    L_b20:
                        v18 = *(uint64_u *)&local_a0[8] + 16;
                        v19 = *(ptr_u *)v18;
                        if (v19 != NULL) {
                            VCALL(v19, 2)(v19);
                        }
                        *(uint64_u *)v18 = v15;
                        sub_14538eaf0(((struct s_140185980_3 *)(*(uint64_u *)&local_a0[8] + 32)));
                        v20 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[8]));
                        v21 = ((char *)((void *)v20)) + 32;
                        *(v256_u *)v21 = v_fmul32x8(v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(v256_u *)v21);
                        sub_14503e5c0(v20);
                        goto continue_b4;
                    }
                }
                if (v6 != NULL) {
                    sub_14503e5c0(v6);
                }
            }
        continue_b4:
            if (v2 < ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   == 0) {
        return;
    }
    v22 = 0;
    for (;;) {
        *(uint128_u *)&local_a0[24] = 0;
        v23 = v22 + 1;
        VCALL(a1, 5)(a1, v23, local_a0);
        v24 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_a0[24]));
        if (v24 != NULL) {
            v25 = (void *)v24->f0x10_64;
            if (v25 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v25, 3))(v25)   == 7) {
                    v26 = *(ptr_u *)(*(uint64_u *)&local_a0[24] + 16);
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v26, 4))(v26)   == 0) {
                        v27 = (struct s_140eac580_35 *)a2->f0x18_64;
                        v28 = ((struct s_140eac580_39 *)(*(ptr_u *)(*(uint64_u *)&local_a0[24] + 16)));
                        v29 = v28->f0x30_32;
                        v30 = v28->f0x28_64;
                        local_78 = *(uint128_u *)(((char *)((void *)v28)) + 56);
                        v31 = sub_141a2fed0(((struct class_14658db60 *)(v27)), 1, v30, v29, ((uint64_t)(&local_78)));
                        v32 = *(uint64_u *)&local_a0[24] + 16;
                        v33 = *(ptr_u *)v32;
                        if (v33 != NULL) {
                            VCALL(v33, 2)(v33);
                        }
                        *(uint64_u *)v32 = v31;
                    }
                }
            }
        }
        v34 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[32]));
        if (v34 != NULL) {
            sub_14503e5c0(v34);
        }
        v35 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[24]));
        if (v35 != NULL) {
            sub_14503e5c0(v35);
        }
        if (v23 >= ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)) break;
        v22 = v23;
    }
    return;
}

int32_t sub_140eac820(struct class_14655f210 *a1)
{
    return a1->f0x20_32;
}

uint64_t class_14663efb0::vf4(uint32_t a2, struct s_14025ea20_1 *a3)
{
    uint64_t v1, v5;
    void *v2;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;

    v1 = this->f0x18_64 + ((uint64_t)(a2 - 1) << 4);
    a3->f0x0_32 = *(uint32_u *)v1;
    v2 = (void *)(v1 + 8);
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)a3->f0x8_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v5 = *(uint64_u *)v2;
    a3->f0x8_64 = v5;
    return v5;
}

int32_t sub_140eac890(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_142312cc0_0 *v2;
    struct s_140eb0b30_0 *v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = (struct s_142312cc0_0 *)sub_140ea8970(a1);
    v3 = (struct s_140eb0b30_0 *)sub_140ea89c0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return sub_142312cc0(v2, a2, a3, (uint8_t)a4, ((uint64_t)(v1)));
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else if ((uint8_t)a4 == 0) {
        v4 = sub_142312040(v3, a2);
        *(uint8_t *)v1 = 0;
    } else {
        v4 = sub_140eb0b30(v3, a2, a3);
        *(uint8_t *)v1 = v4;
    }
    return v4;
}

void sub_140eac920(void *a1, uint32_t a2)
{
    struct s_140eac920_32 *v1, *v14, *v20, *v21, *v22, *v33;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v11, v16, v18, v23, v24, v26, v27, v28, v30, v31, v35, v36,
        v38, v39, v40, v41, v43, v44, v47, v48, v50, v51, v52, v54, v55, v57, v58, v60, v61, v62, v64,
        v65;
    void *v4, *v17, *v37, *v49, *v59;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v12;
    uint8_t v13, v15, v19, v25, v34;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v45;
    uint32_t v46;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v63;
    struct class_14663bde0 *v66;
    uint32_t local_34;

    if (__builtin_expect(!!(a2 + 32 < 64), 1)) {
        v1 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v2 = v1->f0x8_64;
        v3 = v1->f0x10_64;
        v4 = (void *)v1->f0x18_64;
        v5 = v2 + 1;
        if (__builtin_expect(!!(v2 == -1), 0)) {
            if (__builtin_expect(!!(v3 >> 1 > v5), 0)) {
                sub_145f1abc0(v1, v4, v5);
            }
        } else if (v3 < v5) {
            v6 = (v5 >> 2) + v5;
            if (__builtin_expect(!!(v3 != v6), 0)) {
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    v7 = v1->f0x0_64;
                    if (v7 == 0) {
                        v8 = 0;
                        goto L_b37;
                    }
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9->vt->vf12__purecall(v9, v7);
                    v10 = 0;
                    v8 = 0;
                } else {
                    v8 = (v6 + 3) & 0xfffffffffffffffc;
                    v11 = v1->f0x0_64;
                    if (v11 == 0) {
                        local_34 = 2;
                        v10 = VCALL(v4, 10)(v4, v8, &local_34);
                    } else {
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v10 = v12->vt->vf11__purecall(v12, v11, v8);
                    }
                }
                v1->f0x0_64 = v10;
            L_b37:
                v1->f0x10_64 = v8;
            }
        }
        v13 = (uint8_t)a2 << 2;
    } else {
        if (__builtin_expect(!!(a2 + 8192 > 0x3fff), 0)) {
            v14 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v15 = a2 << 2;
            v16 = v14->f0x8_64;
            v17 = (void *)v14->f0x18_64;
            v18 = v16 + 1;
            if (a2 + 0x200000 > 0x3fffff) {
                v19 = v15 | 3;
                sub_145f1ac50(v14, v17, v18);
                *(uint8_t *)(v14->f0x0_64 + v14->f0x8_64 - 1) = v19;
                v20 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                sub_145f1ac50(v20, ((void *)(v20->f0x18_64)), v20->f0x8_64 + 1);
                *(uint8_t *)(v20->f0x0_64 + v20->f0x8_64 - 1) = (uint8_t)(a2 >> 6);
                v21 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                sub_145f1ac50(v21, ((void *)(v21->f0x18_64)), v21->f0x8_64 + 1);
                v13 = a2 >> 22;
                *(uint8_t *)(v21->f0x0_64 + v21->f0x8_64 - 1) = (uint8_t)(a2 >> 14);
                v22 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                sub_145f1ac50(v22, ((void *)(v22->f0x18_64)), v22->f0x8_64 + 1);
                v23 = v22->f0x0_64 + v22->f0x8_64;
                *(uint8_t *)(v23 - 1) = v13;
                return;
            }
            v24 = v14->f0x10_64;
            v25 = v15 | 2;
            if (__builtin_expect(!!(v16 == -1), 1)) {
                if (v24 >> 1 > v18) {
                    sub_145f1abc0(v14, v17, v18);
                }
            } else if (v24 < v18) {
                v26 = (v18 >> 2) + v18;
                if (v24 != v26) {
                    if (__builtin_expect(!!(v26 == 0), 0)) {
                        v27 = v14->f0x0_64;
                        if (v27 == 0) {
                            v28 = 0;
                            goto L_b43;
                        }
                        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v29->vt->vf12__purecall(v29, v27, v16);
                        v30 = 0;
                        v28 = 0;
                    } else {
                        v28 = (v26 + 3) & 0xfffffffffffffffc;
                        v31 = v14->f0x0_64;
                        if (v31 == 0) {
                            local_34 = 2;
                            v30 = VCALL(v17, 10)(v17, v28, &local_34);
                        } else {
                            v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v30 = v32->vt->vf11__purecall(v32, v31, v28);
                        }
                    }
                    v14->f0x0_64 = v30;
                L_b43:
                    v14->f0x10_64 = v28;
                }
            }
            v14->f0x8_64 = v18;
            *(uint8_t *)(v14->f0x0_64 + v18 - 1) = v25;
            v33 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v34 = a2 >> 6;
            v35 = v33->f0x8_64;
            v36 = v33->f0x10_64;
            v37 = (void *)v33->f0x18_64;
            v38 = v35 + 1;
            if (__builtin_expect(!!(v35 == -1), 0)) {
                if (v36 >> 1 > v38) {
                    sub_145f1abc0(v33, v37, v38);
                }
            } else if (v36 < v38) {
                v39 = (v38 >> 2) + v38;
                if (v36 != v39) {
                    if (__builtin_expect(!!(v39 == 0), 0)) {
                        v40 = v33->f0x0_64;
                        if (v40 == 0) {
                            v41 = 0;
                            goto L_b49;
                        }
                        v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v42->vt->vf12__purecall(v42, v40);
                        v43 = 0;
                        v41 = 0;
                    } else {
                        v44 = v33->f0x0_64;
                        v41 = (v39 + 3) & 0xfffffffffffffffc;
                        if (v44 == 0) {
                            local_34 = 2;
                            v43 = VCALL(v37, 10)(v37, v41, &local_34);
                        } else {
                            v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v43 = v45->vt->vf11__purecall(v45, v44, v41);
                        }
                    }
                    v33->f0x0_64 = v43;
                L_b49:
                    v33->f0x10_64 = v41;
                }
            }
            v13 = a2 >> 14;
            v33->f0x8_64 = v38;
        } else {
            v33 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v46 = a2 << 2;
            v34 = (uint8_t)v46 + 1;
            v47 = v33->f0x8_64;
            v48 = v33->f0x10_64;
            v49 = (void *)v33->f0x18_64;
            v38 = v47 + 1;
            if (__builtin_expect(!!(v47 == -1), 0)) {
                if (v48 >> 1 > v38) {
                    sub_145f1abc0(v33, v49, v38);
                }
            } else if (v48 < v38) {
                v50 = (v38 >> 2) + v38;
                if (v48 != v50) {
                    if (v50 == 0) {
                        v51 = v33->f0x0_64;
                        if (__builtin_expect(!!(v51 == 0), 0)) {
                            v52 = 0;
                            goto L_b20;
                        }
                        v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v53->vt->vf12__purecall(v53, v51);
                        v54 = 0;
                        v52 = 0;
                    } else {
                        v55 = v33->f0x0_64;
                        v52 = (v50 + 3) & 0xfffffffffffffffc;
                        if (v55 == 0) {
                            local_34 = 2;
                            v54 = VCALL(v49, 10)(v49, v52, &local_34);
                        } else {
                            v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v54 = v56->vt->vf11__purecall(v56, v55, v52);
                        }
                    }
                    v33->f0x0_64 = v54;
                L_b20:
                    v33->f0x10_64 = v52;
                }
            }
            v33->f0x8_64 = v38;
            v13 = a2 >> 6;
        }
        *(uint8_t *)(v33->f0x0_64 + v38 - 1) = v34;
        v1 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v57 = v1->f0x8_64;
        v58 = v1->f0x10_64;
        v59 = (void *)v1->f0x18_64;
        v5 = v57 + 1;
        if (__builtin_expect(!!(v57 == -1), 0)) {
            if (v58 >> 1 > v5) {
                sub_145f1abc0(v1, v59, v5);
            }
        } else if (v58 < v5) {
            v60 = (v5 >> 2) + v5;
            if (v58 != v60) {
                if (v60 == 0) {
                    v61 = v1->f0x0_64;
                    if (v61 == 0) {
                        v62 = 0;
                        goto L_b14;
                    }
                    v63 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v63->vt->vf12__purecall(v63, v61);
                    v64 = 0;
                    v62 = 0;
                } else {
                    v62 = (v60 + 3) & 0xfffffffffffffffc;
                    v65 = v1->f0x0_64;
                    if (__builtin_expect(!!(v65 == 0), 1)) {
                        local_34 = 2;
                        v64 = VCALL(v59, 10)(v59, v62, &local_34);
                    } else {
                        v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v64 = v66->vt->vf11__purecall(v66, v65, v62);
                    }
                }
                v1->f0x0_64 = v64;
            L_b14:
                v1->f0x10_64 = v62;
            }
        }
    }
    v1->f0x8_64 = v5;
    v23 = v5 + v1->f0x0_64;
    *(uint8_t *)(v23 - 1) = v13;
    return;
}

void sub_140eace70(uint64_t a1, struct s_140eace70_1 *a2)
{
    int64_t v1;
    struct s_140eacef0_0 *v2;
    uint128_t v3, v4;
    float v5, v6;

    v1 = ((uint64_t)(((char *)(sub_145159620(((void *)(a1))))) + 144));
    v2 = ((struct s_140285030_32 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a2->f0x0_64 = 0;
    } else {
        v3 = sub_140eacf20(v2);
        ((void (*)(FD_ANYARGS))sub_140eacef0)(*(uint64_u *)v1,   &v4);
        v5 = as_f32((uint32_t)sub_140286fd0(2.0f));
        v6 = v5 + v5;
        a2->f0x0_f32 = v6 + as_f32((uint32_t)v4);
        a2->f0x4_f32 = v6 + as_f32((uint32_t)v3);
    }
    return;
}

void sub_140eacef0(struct s_140eacef0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x153_8 & 3) != 0), 0)) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    return;
}

float sub_140eacf20(struct s_140eacf20_0 *a1)
{
    uint128_t xmm0;
    int32_t v1;
    bool v2;
    uint64_t v3, v4;
    struct s_140eacf20_32 *v5;
    uint32_t v6;

    if ((a1->f0x153_8 & 3) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_140eb3c40)(a1,   &xmm0);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    v1 = a1->f0x15c_32;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return (float)(int64_t)(uint64_t)a1->f0x4c_32;
    }
    if (v2) {
        v3 = 0;
    } else {
        v3 = ((int32_t (*)(FD_ANYARGS))sub_140d0b130)(a1, (uint32_t)(v1 - 1),   &xmm0);
    }
    if ((int32_t)v3 < 0) {
        return (float)(int64_t)(uint64_t)a1->f0x4c_32;
    }
    v4 = (uint32_t)v3;
    if (a1->f0x58_64 <= v4) {
        return (float)(int64_t)(uint64_t)a1->f0x4c_32;
    }
    v5 = ((struct s_140eacf20_32 *)(*(ptr_u *)(a1->f0x50_64 + (v4 << 3))));
    if ((int32_t)v5->f0x0_32 < 0) {
        v6 = v5->f0x16_16;
    } else {
        v6 = v5->f0x18_32;
    }
    return (float)(int32_t)(v6 + v5->f0x10_32);
}

void class_1461ac4d0::sub_140eacfa0(uint8_t a2)
{
    uint64_t v1;
    struct s_140eacfa0_32 *v2;
    float v3;
    struct s_140eacfa0_33 *v4;
    uint8_t local_48[28];

    v1 = this->f0x10_64;
    if (v1 != 0) {
        if (__builtin_expect(!!(sub_140597320(v1) != 0), 0)) {
            this->sub_142312290(local_48);
            this->sub_140eaa5d0(((uint32_t)a2 << 24) | (*(uint32_u *)local_48 & 0xffffff));
        } else {
            v2 = (struct s_140eacfa0_32 *)sub_145159620(((void *)(this->f0x10_64)));
            *(uint32_u *)&local_48[8] = v2->f0x58_32;
            *(uint64_u *)local_48 = v2->f0x50_64;
            *(uint64_u *)&local_48[16] = v2->f0x60_64;
            v3 = (float)(int32_t)(uint32_t)a2 * 0.003921569f;
            *(uint32_u *)&local_48[24] = v2->f0x68_32;
            v4 = (struct s_140eacfa0_33 *)sub_14515ba70(((struct s_14025e3c0_34 *)(this->f0x10_64)), 2);
            v4->f0x50_64 = *(uint64_u *)local_48;
            v4->f0x58_32 = *(uint32_u *)&local_48[8];
            v4->f0x5c_f32 = v3;
            v4->f0x60_64 = *(uint64_u *)&local_48[16];
            v4->f0x68_32 = *(uint32_u *)&local_48[24];
            v4->f0x6c_32 = 0;
        }
    }
    return;
}

void class_1461ac3e0::sub_140ead080(uint8_t a2)
{
    uint8_t local_38[32];

    if ((this->f0x28_32 & 0x8f) == 10) {
        sub_14518ae00(local_38);
        if ((uint8_t)sub_140ead0f0(((struct s_140595c10_1 *)(this->f0x30_64)), local_38) != 0) {
            *(float_u *)&local_38[12] = (float)(int32_t)(uint32_t)a2 * 0.003921569f;
            *(uint32_u *)&local_38[28] = 0;
            sub_140ea84d0(((struct s_140595c10_1 *)(this->f0x30_64)), local_38);
        }
    }
    return;
}

int8_t sub_140ead0f0(struct s_140ead0f0_0 *a1, void *a2)
{
    struct s_140ead0f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ead0f0_32 *)a1->f0x28_64;
    if (v1->f0x90_32 - 24 <= 11) {
        if ((v1->f0x88_8 & 0x20) == 0) {
            v2 = ((uint64_t)(sub_14059d080(*(uint64_u *)(a1->f0x88_64 + 72))));
            *(v256_u *)a2 = *(v256_u *)v2;
            return 1;
        }
    }
    return 0;
}

void class_14672a790::ctor()
{
    struct s_140ead140_32 *v1, *v3, *v5, *v14;
    struct s_140ead140_33 *v2;
    struct s_140ead140_36 *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v7;

    this->vt = ((struct class_14672a790_vtbl *)((void *)&g_14672a790));
    v1 = (struct s_140ead140_32 *)this->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140ead2c0(((struct class_14663cd20 *)(((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2))));
        v2 = (struct s_140ead140_33 *)(this->f0x28_64 & 0xfffffffffffffffe);
        if ((*(uint8_t *)(*(uint64_u *)(v2->f0x98_64 + 48) + 148) & 4) != 0) {
            v3 = (struct s_140ead140_32 *)this->f0x88_64;
            v4 = (struct s_140ead140_36 *)this->f0x90_64;
            if (v3 != NULL) {
                v3->f0x8_32 = v3->f0x8_32 + 1;
            }
            v5 = (struct s_140ead140_32 *)v4->f0x10_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_145189ef0(v5);
                v4->f0x10_64 = this->f0x88_64;
                v6 = (struct s_140ead140_36 *)this->f0x90_64;
                if (v6 == NULL) goto L_b2;
                v2 = (struct s_140ead140_33 *)(this->f0x28_64 & 0xfffffffffffffffe);
                v4 = v6;
            } else {
                v4->f0x10_64 = (uint64_t)v3;
            }
            v7 = *(uint64_u *)(v2->f0x98_64 + 48) + 152;
            v8 = ((struct class_146568df0 *)(*(ptr_u *)v7));
            if (v8 == NULL) {
                sub_14503e5b0(v4);
                v9 = ((struct class_146568df0 *)(*(ptr_u *)v7));
                if (v9 != NULL) {
                    sub_14503e5c0(v9);
                }
                *(ptr_u *)v7 = v4;
                v10 = (struct s_140ead140_36 *)v4->f0x20_64;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_14503e5c0(v10);
                }
                v4->f0x20_64 = 0;
            } else {
                sub_14503e5b0(v8);
                v11 = (struct s_140ead140_36 *)v4->f0x20_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_14503e5c0(v11);
                }
                v4->f0x20_64 = (uint64_t)v8;
                sub_14503e5b0(v4);
                v12 = ((struct class_146568df0 *)(*(ptr_u *)v7));
                if (v12 != NULL) {
                    sub_14503e5c0(v12);
                }
                *(ptr_u *)v7 = v4;
            }
        }
    }
L_b2:
    v13 = (struct s_140ead140_36 *)this->f0x90_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_140ead140_32 *)this->f0x88_64;
    if (v14 != NULL) {
        sub_145189ef0(v14);
    }
    sub_140ead380(((char *)((void *)this)) + 128);
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor(); return;
}

void sub_140ead2c0(struct s_140ead2c0_0 *a1)
{
    if (a1->f0x8_64 != 0) {
        sub_140ea94a0(((char *)((void *)a1)) + 8);
        a1->f0x8_64 = 0;
    }
    a1->f0x10_64 = 0;
    return;
}

void class_14672a950::ctor()
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14672a950_vtbl *)((void *)&g_14672a950));
    sub_140d04a30(((char *)((void *)this)) + 88);
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (this->f0x50_8 == 1) {
            this->f0x50_8 = 0;
            sub_140eb3b20(((char *)(v1)) + 8);
            sub_140eb3b20(v1);
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2->vt->vf12__purecall(v2, v1);
        }
        this->f0x48_64 = 0;
    }
    this->f0x50_8 = 0;
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4(); return;
}

void sub_140ead380(void *a1)
{
    struct s_140ead380_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) != 0), 0)) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
    }
    return;
}

int8_t class_1465c7f20::vf14()
{
    struct s_140ead440_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140ead440_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_140aa9ed0(v2) == 0) {
            v3 = sub_144dd11b0(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
            sub_1418f0040(v2);
        }
    }
    return 0;
}

void sub_140ead490(struct s_140ead540_0 *a1, void *a2)
{
    uint64_t v1, v6;
    struct s_140ead490_33 *v2;
    struct s_140ead490_34 *v3;
    struct s_140ead490_35 *v4;
    struct class_14663bde0 *v5;
    uint8_t local_70[77];

    v1 = ((uint64_t)(((char *)(sub_145159620(a1))) + 144));
    v2 = ((struct class_146632c30 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_140ead540(a1);
        return;
    }
    v3 = (struct s_140ead490_34 *)v2->f0x10_64;
    v4 = (struct s_140ead490_35 *)v3->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6 = v5->vt->vf15__purecall(v5, v3);
    } else {
        v6 = v4->f0x30_64;
    }
    sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_70)), ((void *)(v6)));
    *(uint32_u *)&local_70[64] = *(uint32_u *)a2;
    *(uint8_t *)&local_70[76] = *(uint8_t *)&local_70[76] | 1;
    sub_140ead580(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140eaede0_1 *)(local_70)), 0, 0xffffffffffffffff);
    sub_140ead5c0(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140ead6a0_1 *)(local_70)));
    sub_140eaf320(((struct s_140eaf320_0 *)(local_70)));
    sub_140ead540(a1);
    return;
}

struct s_140ead540_16 *sub_140ead540(struct s_140ead540_0 *a1)
{
    struct s_140ead540_16 *v1;

    v1 = (struct s_140ead540_16 *)sub_14515ba70(a1, 1024);
    v1->f0xa0_8 = v1->f0xa0_8 | 1;
    if (__builtin_expect(!!(a1->f0x38_64 == 0), 0)) {
        return ((struct s_1400f3720_67 *)(sub_1451598a0(a1)));
    }
    return v1;
}

void sub_140ead580(struct s_140ead580_0 *a1, struct s_140eaede0_1 *a2, uint64_t a3, uint64_t a4)
{
    a1->f0x153_8 = a1->f0x153_8 & 0xef;
    sub_140eaede0(((struct class_146632c50 *)(a1->f0x10_64)), a2, a3, a4);
    VCALL(a1, 1)(a1, 1); return;
}

int8_t class_146632c30::vf1(uint16_t a2)
{
    uint8_t v1;

    v1 = ((a2 >> 8) & 1) + 1;
    this->f0x153_8 = this->f0x153_8 | v1;
    return v1;
}

void sub_140ead5c0(struct s_140ead5c0_0 *a1, struct s_140eb0140_2 *a2)
{
    uint8_t local_60[80];

    sub_140eb0140(((struct s_140ead6a0_1 *)(*(uint64_u *)(a1->f0x10_64 + 56))), ((struct s_140eaf320_0 *)(local_60)), a2);
    sub_140ead6a0(((struct class_146632c50 *)(a1->f0x10_64)), ((struct s_140ead6a0_1 *)(local_60)));
    sub_140eaf320(((struct s_140eaf320_0 *)(local_60)));
    return;
}

void sub_140ead600(uint64_t a1, struct s_140ead600_1 *a2, uint64_t a3)
{
    struct s_140ead600_32 *v1, *v2;
    void *v3;

    if (__builtin_expect(!!(a1 == 0 || a2 == NULL), 0)) {
        return;
    }
    v1 = (struct s_140ead600_32 *)a2->f0x38_64;
    v2 = (v1->f0x6a_16 >> 9) & 1 ? v1 : NULL;
    v3 = ((char *)((void *)v2)) + 216;
    sub_140eb0990(((struct s_1402bcf00_0 *)(v3)), v2, sub_140ead660(a2), a3); return;
}

uint64_t sub_140ead660(struct s_140ead660_0 *a1)
{
    struct s_140ead660_32 *v1, *v2;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = (struct s_140ead660_32 *)a1->f0x38_64;
    v2 = (v1->f0x6a_16 >> 9) & 1 ? v1 : NULL;
    return sub_1411a4610(((void *)(v2->f0xd8_64)), v2->f0xe0_64, a1);
}

void sub_140ead6a0(struct s_140ead6a0_0 *a1, struct s_140ead6a0_1 *a2)
{
    struct s_14503e5b0_0 *v1, *v2;
    struct s_14503e5c0_0 *v3;
    uint64_t v4, v12;
    struct s_140ead6a0_32 *v5, *v13;
    uint32_t v6, v14;
    struct class_14663bde0 *v7;
    struct class_14663fa40 *v8, *v11;
    struct class_14663bde0 *v9;
    void *v10;
    struct class_14663bde0 *v15;
    uint8_t local_70[78];

    if (__builtin_expect(!!((a2->f0x4d_8 & 2) != 0), 0)) {
        v1 = (struct s_14503e5b0_0 *)a2->f0x30_64;
        if (v1 != NULL) {
            sub_14503e5b0(v1);
            v2 = (struct s_14503e5b0_0 *)a2->f0x30_64;
            if (v2 != NULL) {
                sub_14503e5c0(v2);
                sub_140eb0030(((struct s_140eaf320_0 *)(local_70)), a2, 0);
                v3 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[48]));
                if (v3 != NULL) {
                    sub_14503e5c0(v3);
                }
                *(uint64_u *)&local_70[48] = 0;
                *(uint8_t *)&local_70[77] = *(uint8_t *)&local_70[77] | 2;
                v4 = ((uint64_t)(sub_140eafd40(((struct class_14663fa40 *)(sub_145f19f80(a1))), ((struct s_140ead6a0_1 *)(local_70)))));
                v5 = (struct s_140ead6a0_32 *)a1->f0x38_64;
                if (v5 != NULL) {
                    v6 = v5->f0x8_32;
                    v5->f0x8_32 = v6 - 1;
                    if (v6 == 1) {
                        sub_140eaf320(((struct s_140eaf320_0 *)(v5)));
                        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v7->vt->vf12__purecall(v7, v5);
                    }
                }
                a1->f0x38_64 = v4;
                sub_140eaf320(((struct s_140eaf320_0 *)(local_70)));
                return;
            }
        }
    }
    v8 = (struct class_14663fa40 *)a1->f0x10_64;
    if (v8 == NULL) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10 = (void *)v9->vt->vf15__purecall(v9, a1);
        v8 = (struct class_14663fa40 *)VCALL(v10, 10)(v10, 144, 0);
        v8->f0x8_32 = 1;
        v8->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
        *(uint128_u *)(((char *)((void *)v8)) + 16) = 0;
        v8->f0x20_64 = 0x6400000064;
        v8->f0x28_32 = 1;
        v8->f0x30_64 = (uint64_t)v10;
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v8)) + 56)), v10);
        v8->f0x88_8 = 0;
        v11 = (struct class_14663fa40 *)a1->f0x10_64;
        if (v11 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v11)));
        }
        a1->f0x10_64 = (uint64_t)v8;
    }
    v12 = ((uint64_t)(sub_140eafd40(v8, a2)));
    v13 = (struct s_140ead6a0_32 *)a1->f0x38_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        v13->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            sub_140eaf320(((struct s_140eaf320_0 *)(v13)));
            v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v15->vt->vf12__purecall(v15, v13);
        }
    }
    a1->f0x38_64 = v12;
    return;
}

void sub_140ead840(struct s_140eaacc0_0 *a1, struct s_142a84160_0 *a2)
{
    sub_140eb33d0(((struct s_14025e3c0_34 *)(sub_140eadca0(a1))), a2); return;
}

int32_t sub_140ead860(struct s_140ead860_0 *a1, struct s_1405960e0_1 *a2, struct s_140596900_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140ead860_32 *v1;
    struct s_140ead860_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v11, v19, v22, v24, v25, v26;
    uint64_t v8, v10, v12, v14, v18, v20;
    uint8_t v9;
    struct s_140ea9c60_1 *v13;
    struct s_140ead860_34 *v15, *v16, *v17;
    struct s_140ead860_35 *v21;
    struct class_14663bde0 *v23;
    uint64_t local_138;
    uint8_t local_130[16];
    uint32_t local_10c;
    uint8_t local_108[4];
    uint8_t local_e8[16];
    uint8_t local_c8[24];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_60;

    v1 = (struct s_140ead860_32 *)a1->f0x88_64;
    v2 = (struct s_140ead860_33 *)sub_140ea9360(((struct class_146634c98 *)(a1->f0x3b8_64)), a4);
    *(ptr_u *)local_e8 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_a8)), local_e8);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_70)), ((struct s_14059c4b0_33 *)(v1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_a8)));
    v3 = *(uint32_u *)local_a8;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v4 = v2->f0x18_32;
    v2->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    *(uint64_u *)&local_98[8] = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)local_98 = 0;
    sub_141127a90(a2, ((struct s_1405961f0_0 *)(local_a8)), ((uint64_t)(local_70)), 0);
    v5 = *(uint32_u *)local_98;
    if (((uint8_t)v5 & 0x1f) == 0) {
        v6 = v5;
        v7 = 0;
    } else {
        v8 = *(uint64_u *)local_a8;
        v9 = v8 < 2;
        if (v8 == 2) {
            v6 = v5;
            v7 = 0;
        } else if ((v9 & (uint8_t)v8) != 0) {
            v6 = v5;
            v7 = 0;
        } else {
            *(uint32_u *)local_e8 = 0;
            *(uint32_u *)local_130 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_130[8] = 0;
            sub_140596160(local_a8, local_108, v1, ((struct s_140dc9340_0 *)(local_e8)), 0);
            if (*(uint8_t *)local_108 != 1) {
                sub_14571e570(v1);
                v7 = 0;
            } else {
                v10 = a6;
                if (v10 == 0) {
                    sub_1405960e0(((struct s_14041fc70_0 *)(local_108)), a2);
                    *(uint32_u *)local_c8 = 0;
                    sub_1411feaf0(v1, ((struct s_1411feaf0_1 *)(local_e8)), ((uint64_t)(local_108)), ((struct s_140596330_34 *)(local_130)), ((uint64_t)(local_c8)), 0, 0, 1);
                    v11 = *(uint32_u *)local_108;
                    if ((v11 & 0x1e) < 10) {
                        v12 = 0;
                    } else if ((v11 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_108)));
                        v12 = 0;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_108)));
                        v12 = 0;
                    }
                } else {
                    v13 = (struct s_140ea9c60_1 *)a5;
                    local_138 = (uint64_t)a3;
                    v14 = (int32_t)v10;
                    *(uint128_t *)local_c8 = 0;
                    *(uint64_u *)&local_c8[16] = 0;
                    sub_1421022e0(((struct s_1401ca7b0_38 *)(local_c8)), v14);
                    v15 = ((struct s_140ea9c60_2 *)(*(ptr_u *)local_c8));
                    v16 = v15;
                    do {
                        if (v16 != NULL) {
                            v16->f0x0_32 = 0;
                            v16->f0x8_64 = 0;
                        }
                        v16 = ((struct s_140ea9c60_2 *)(((char *)((void *)v16)) + 32));
                        v14 = v14 - 1;
                    } while (v14 != 0);
                    v17 = v15;
                    v18 = v10;
                    for (;;) {
                        sub_140ea9c60(((struct class_146634c98 *)(a1->f0x3b8_64)), v13, v17);
                        v12 = v18 - 1;
                        if (v18 != 1) {
                            v13 = ((struct s_140ea9c60_1 *)(((char *)((void *)v13)) + 48));
                            v17 = ((struct s_140ea9c60_2 *)(((char *)((void *)v17)) + 32));
                            v18 = v12;
                        } else {
                            break;
                        }
                    }
                    sub_1405960e0(((struct s_14041fc70_0 *)(local_108)), a2);
                    local_10c = v10;
                    sub_1411feaf0(v1, ((struct s_1411feaf0_1 *)(local_e8)), ((uint64_t)(local_108)), ((struct s_140596330_34 *)(local_130)), ((uint64_t)(&local_10c)), ((uint64_t)(v15)), 0, 1);
                    v19 = *(uint32_u *)local_108;
                    a3 = (struct s_140596900_2 *)local_138;
                    if ((v19 & 0x1e) >= 10) {
                        if ((v19 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_108)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_108)));
                        }
                    }
                    v20 = *(uint64_u *)&local_c8[8];
                    if (v20 != 0) {
                        v21 = ((struct s_14041fc70_0 *)(((char *)((void *)v15)) + (v20 << 5) - 32));
                        do {
                            v22 = v21->f0x0_32;
                            if ((v22 & 0x1e) <= 9) goto continue_b27;
                            if ((v22 >> 9) & 1) {
                                sub_141a1bbd0(v21);
                            } else {
                                sub_145282af0(v21);
                            }
                        continue_b27:
                            v21 = ((struct s_14041fc70_0 *)(((char *)((void *)v21)) - 32));
                            v20 = v20 - 1;
                        } while (v20 != 0);
                        v15 = ((struct s_140ea9c60_2 *)(*(ptr_u *)local_c8));
                    }
                    if (v15 != NULL) {
                        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v23->vt->vf12__purecall(v23, v15);
                    }
                }
                if (v1->f0xb8_8 != 0) {
                    sub_14571e570(v1);
                    v7 = 0;
                } else {
                    v7 = (v12 & 0xffffffffffffff00) | 1;
                    if (a3 != NULL) {
                        sub_140596900(a1, ((struct s_140596900_1 *)(local_130)), a3);
                        if ((v1->f0xb8_8 & 1) != 0) {
                            sub_14571e570(v1);
                            v7 = 0;
                        }
                    }
                }
            }
            v24 = *(uint32_u *)local_130;
            if ((v24 & 0x1e) >= 10) {
                if ((v24 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_130)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_130)));
                }
            }
            v25 = *(uint32_u *)local_e8;
            if ((v25 & 0x1e) >= 10) {
                if ((v25 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                }
            }
            v6 = *(uint32_u *)local_98;
        }
    }
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v26 = local_60;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    sub_140a86af0(local_68);
    return v7;
}

uint64_t class_1466364d0::vf0()
{
    uint64_t v1;

    v1 = this->f0x8_64;
    return v1 == 0 ? v1 : v1 + 16;
}

uint64_t sub_140eadca0(struct s_140eaacc0_0 *a1)
{
    struct s_145159650_0 *v1;

    v1 = (struct s_145159650_0 *)sub_140eaacc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145159650(v1)));
}

uint64_t sub_140eadcd0(struct s_14124a570_0 *a1, void *a2, void *a3, struct s_140eadcd0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v14, *v21, *v31, *v34, *v43, *v45, *v47;
    struct s_140eadcd0_32 *v2, *v12;
    uint64_t v3, v7, v10, v15, v18, v22, v26, v32, v33, v35, v39, v48, v51;
    uint16_t v4, v13, v20, v30, v46;
    uint32_t v5, v19, v36, v40, v41, v42, v44, v52, v53;
    struct s_140eadcd0_33 *v8, *v9;
    struct class_1461ac360 *v11;
    struct s_140eadcd0_34 *v16;
    bool v17, v25, v29;
    struct s_140eadcd0_35 *v23, *v24;
    struct s_140eadcd0_36 *v27, *v28;
    struct s_142312ad0_3 *v37;
    struct class_1461ac4d0 *v38;
    struct s_140eadcd0_37 *v49;
    int32_t v50;
    uint32_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a6;
    v2 = (struct s_140eadcd0_32 *)a5;
    *(ptr_u *)&local_80[16] = a3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(7, a2,   &v3);
    v4 = v2->f0x28_16;
    v5 = a4->f0x90_32;
    if (__builtin_expect(!!(((v4 != 0) & ((uint32_t)v3 != 0)) == 1), 1)) {
        v6 = (void *)v2->f0x20_64;
        v7 = 1;
        for (;;) {
            v8 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) - 8)));
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v9 = NULL;
            } else {
                v9 = v8->f0x10_32 != (uint32_t)v3 ? NULL : v8;
            }
            if (v9 != NULL) break;
            v10 = v7 + 1;
            if (v7 >= v4) {
                v7 = v10;
                break;
            }
            v7 = v10;
        }
        if (v9 != NULL) {
            ((void (*)(FD_ANYARGS))sub_142316330)(local_80, 0);
            VCALL(a4, 0)(a4, local_80, v7);
            *(uint8_t *)v1 = 1;
            return (uint64_t)v9;
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    *(uint8_t *)v1 = 0;
    *(uint32_u *)&local_80[12] = v5;
    local_58 = *(uint128_u *)(((char *)((void *)a1)) + 72);
    v11 = (struct class_1461ac360 *)sub_14124a370(&local_58);
    v12 = (struct s_140eadcd0_32 *)v11->f0x18_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v11->f0x10_32 = v3;
    } else {
        v13 = v12->f0x28_16;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v11->f0x10_32 = v3;
        } else {
            v14 = (void *)v12->f0x20_64;
            v15 = 0;
            for (;;) {
                v16 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                if (v16 == NULL) {
                    v15 = v15 + 1;
                    if (v15 < v13) continue;
                    v11->f0x10_32 = v3;
                    goto L_b21;
                }
                v17 = v16->f0x10_32 == (uint32_t)v3;
                if (v17) break;
                v15 = v15 + 1;
                if (v15 >= v13) break;
            }
            if (!v17) {
                v11->f0x10_32 = v3;
            }
        }
    }
L_b21:
    v18 = sub_14124a570(a1);
    sub_14124a850(a1, v11, (uint32_t)v18);
    v19 = v11->f0x10_32;
    v11->f0x14_32 = v18;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, v19)   != 0 && v11->f0x18_64 == 0) {
        if (v19 != 0) {
            v20 = v2->f0x28_16;
            if (v20 != 0) {
                v21 = (void *)v2->f0x20_64;
                v22 = 1;
                for (;;) {
                    v23 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3) - 8)));
                    if (__builtin_expect(!!(v23 == NULL), 0)) {
                        v24 = NULL;
                    } else {
                        v24 = v23->f0x10_32 != v19 ? NULL : v23;
                    }
                    v25 = v24 != NULL;
                    if (v25) break;
                    if (v22 >= v20) break;
                    v22 = v22 + 1;
                }
                if (v25) goto L_b47;
                v26 = 1;
                for (;;) {
                    v27 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v21)) + (v26 << 3) - 8)));
                    if (__builtin_expect(!!(v27 == NULL), 0)) {
                        v28 = NULL;
                    } else {
                        v28 = v27->f0x10_32 != v19 ? NULL : v27;
                    }
                    v29 = v28 != NULL;
                    if (v29) break;
                    if (v26 >= v20) break;
                    v26 = v26 + 1;
                }
                if (v29) goto L_b47;
            }
        }
        v11->f0x18_64 = (void *)v11 != v2 ? (uint64_t)v2 : 0;
        v30 = v2->f0x28_16;
        v31 = (void *)v2->f0x20_64;
        if (__builtin_expect(!!(v30 == v2->f0x2a_16), 1)) {
            *(ptr_u *)&local_80[24] = a2;
            *(ptr_u *)&local_80[32] = a1;
            v32 = (uint64_t)v30 << 3;
            v33 = v32 + 32;
            sub_144fc9930(local_80, 0);
            v34 = (void *)sub_144d9c140(8, v33);
            sub_144fd9d80(*(uint64_u *)local_80);
            memcpy(v34, v31, v32);
            sub_144fc9930(local_80, 0);
            if (v31 != NULL) {
                sub_144d9c130(((uint64_t)(v31)));
            }
            sub_144fd9d80(*(uint64_u *)local_80);
            v2->f0x2a_16 = v30 + 4;
            v2->f0x20_64 = (uint64_t)v34;
            v35 = v2->f0x28_16;
            v31 = v34;
            a2 = *(ptr_u *)&local_80[24];
            a1 = ((struct class_1461ac310 *)(*(ptr_u *)&local_80[32]));
        } else {
            v35 = v30;
        }
        v2->f0x28_16 = v35 + 1;
        *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v35 << 3)) = v11;
        v36 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
        VCALL(v2, 2)(v2, v11);
    }
L_b47:
    sub_14124a450(((struct class_14639cab0 *)(v11)), a4);
    v37 = (struct s_142312ad0_3 *)v2->f0x30_64;
    v38 = (struct class_1461ac4d0 *)v11->f0x30_64;
    sub_142316330(local_80);
    if (!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, local_80)   == 0)) {
        v44 = *(uint32_u *)&local_80[12];
        local_88 = 0;
        local_90 = 0;
        local_98 = v44;
        v45 = NULL;
        v39 = sub_14161b910(v37, v38, a2, v45, local_98, local_90, local_88);
    } else {
        sub_142316340(local_80);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, local_80)   == 0), 1)) {
            sub_140ea8d40(local_80);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, local_80)   == 0) {
                sub_142316350(local_80);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, local_80)   != 0) {
                    v39 = sub_1415b2fd0(v37, v38, a4->f0x98_32, *(uint32_u *)&local_80[12]);
                    goto L_b55;
                }
                sub_140ea8d50(local_80);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, local_80)   != 0) {
                    v39 = sub_142316360(v37, v38, *(uint64_u *)&local_80[16], a2);
                    goto L_b55;
                }
                sub_142316380(local_80);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, local_80)   == 0) {
                    v39 = 0;
                    goto L_b55;
                }
                v39 = sub_142316390(v37, v38, a2);
                goto L_b55;
            }
            v40 = a4->f0x120_32;
            local_88 = (uint64_t)a4 + 296;
            v41 = *(uint32_u *)&local_80[12];
            local_90 = v40;
            local_98 = v41;
        } else {
            v42 = *(uint32_u *)&local_80[12];
            local_88 = 0;
            local_90 = 0;
            local_98 = v42;
        }
        v43 = *(ptr_u *)&local_80[16];
        v39 = sub_14161b910(v37, v38, v43, a2, local_98, local_90, local_88);
    }
L_b55:
    if (__builtin_expect(!!((uint8_t)v39 != 0), 0)) {
        v9 = (struct s_140eadcd0_33 *)v11;
    } else {
        sub_1416487f0(a1, v11->f0x14_32);
        v46 = v2->f0x28_16;
        if (v46 == 0) {
            v9 = NULL;
        } else {
            v47 = (void *)v2->f0x20_64;
            v48 = 0;
            for (;;) {
                v49 = ((struct s_140eadcd0_37 *)(*(ptr_u *)(((char *)(v47)) + (v48 << 3))));
                if ((void *)v49 == v11) break;
                v48 = v48 + 1;
                if (v46 == v48) {
                    v9 = NULL;
                    goto L_b67;
                }
            }
            v50 = (uint32_t)v46 - 1;
            if (v50 > (int32_t)v48) {
                do {
                    v51 = v2->f0x20_64 + (v48 << 3);
                    *(uint64_u *)v51 = *(uint64_u *)(v51 + 8);
                    v48 = v48 + 1;
                } while (v48 < (uint32_t)v50);
            }
            v2->f0x28_16 = v50;
            VCALL(v2, 3)(v2, v49);
            v49->f0x18_64 = 0;
            v52 = atomic_add32((uint64_t)&v49->f0x8_32, 0xffffffff);
            if (v52 != 1) {
                v9 = NULL;
            } else {
                VCALL(v49, 0)(v49, 1);
                v9 = NULL;
            }
        }
    }
L_b67:
    v53 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
    if (v53 != 1) {
        return (uint64_t)v9;
    }
    v11->vt->vf0_deleting_dtor(v11, 1);
    return (uint64_t)v9;
}

void sub_140eae1d0(struct s_140eae1d0_0 *a1, uint64_t a2, float a3, uint128_t a4, uint32_t a5)
{
    uint128_t xmm1;
    uint32_t v1;
    struct s_140eae1d0_32 *v2;
    uint128_t v3, v4, v6;
    uint64_t v5;
    uint8_t v7;
    uint8_t local_78[12];

    v1 = a5;
    if (__builtin_expect(!!((a1->f0xd0_8 & 8) == 0), 0)) {
        sub_140eab420(a1, a2, a1->f0xc4_32);
    }
    v2 = (struct s_140eae1d0_32 *)a1->f0x38_64;
    v3 = v2->f0x2c_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_140092750(local_78, v2->f0x10_64);
    *(uint32_u *)&local_78[8] = v4;
    v5 = a1->f0x94_64;
    v6 = v_sub32x4(v_ftosi_rtz32x4(v_fmul32x4(v4, v_shuffle32x4(a4, (uint128_t)v1, 0, 4, 2, 3))), (uint128_t)v5);
    sub_140eb8d00(local_78, f32_to_i32_trunc(as_f32((uint32_t)v4) * as_f32((uint32_t)xmm1)) - (uint32_t)v5, f32_to_i32_trunc(as_f32((uint32_t)v4) * a3) - (uint32_t)(v5 >> 32), (uint32_t)v6, (uint32_t)(v6 >> 32));
    a1->f0x94_64 = v_add32x4((uint128_t)a1->f0x94_64, v6);
    v7 = a1->f0xd0_8;
    a1->f0xc0_32 = a4;
    a1->f0xc4_32 = v1;
    a1->f0xd0_8 = (v7 & 0x7d) | 0x80;
    return;
}

void sub_140eae310(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v14, v16, v17, v19, v20, v21, v23, v24, v27, v28, v30, v31, v32, v33, v35, v36, v40,
        v41, v43, v44, v45, v46, v48, v49, v52, v53, v55, v56, v57, v58, v60, v61;
    struct s_140eae310_32 *v2, *v4, *v7, *v9, *v11, *v26, *v38, *v51, *v64, *v65, *v66, *v67, *v69, *v70,
        *v71;
    uint8_t v3, v5, v8, v10, v13, v18, v39, v63, v68;
    uint32_t v12;
    void *v15, *v29, *v42, *v54;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v50;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v62;
    uint32_t local_3c;

    v1 = a3;
    if (__builtin_expect(!!(((a3 + 32) | (a2 + 32)) < 64), 1)) {
        v2 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v3 = ((uint8_t)a2 << 4) | 4;
        sub_145f1ac50(v2, ((void *)(v2->f0x18_64)), v2->f0x8_64 + 1);
        *(uint8_t *)(v2->f0x0_64 + v2->f0x8_64 - 1) = v3;
        v4 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v5 = ((a2 >> 4) & 3) + (v1 << 2);
        sub_145f1ac50(v4, ((void *)(v4->f0x18_64)), v4->f0x8_64 + 1);
        v6 = v4->f0x0_64 + v4->f0x8_64;
    } else {
        if (((a3 + 512) | (a2 + 512)) < 1024) {
            v7 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v8 = ((uint8_t)a2 << 4) | 5;
            sub_145f1ac50(v7, ((void *)(v7->f0x18_64)), v7->f0x8_64 + 1);
            *(uint8_t *)(v7->f0x0_64 + v7->f0x8_64 - 1) = v8;
            v9 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v10 = (a3 << 6) | ((a2 >> 4) & 0x3f);
            sub_145f1ac50(v9, ((void *)(v9->f0x18_64)), v9->f0x8_64 + 1);
            *(uint8_t *)(v9->f0x0_64 + v9->f0x8_64 - 1) = v10;
            v5 = a3 >> 2;
        } else {
            v11 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v13 = (uint8_t)a2 << 4;
            v12 = (a3 + 8192) | (a2 + 8192);
            v14 = v11->f0x8_64;
            v15 = (void *)v11->f0x18_64;
            v16 = v14 + 1;
            if (v12 <= 0x3fff) {
                v17 = v11->f0x10_64;
                v18 = v13 | 6;
                if (v14 == -1) {
                    if (v17 >> 1 > v16) {
                        sub_145f1abc0(v11, v15, v16);
                    }
                } else if (v17 < v16) {
                    v19 = (v16 >> 2) + v16;
                    if (v17 != v19) {
                        if (v19 == 0) {
                            v20 = v11->f0x0_64;
                            if (v20 == 0) {
                                v21 = 0;
                                goto L_b18;
                            }
                            v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v22->vt->vf12__purecall(v22, v20, v12);
                            v23 = 0;
                            v21 = 0;
                        } else {
                            v24 = v11->f0x0_64;
                            v21 = (v19 + 3) & 0xfffffffffffffffc;
                            if (v24 == 0) {
                                local_3c = 2;
                                v23 = VCALL(v15, 10)(v15, v21, &local_3c);
                            } else {
                                v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v23 = v25->vt->vf11__purecall(v25, v24, v21);
                            }
                        }
                        v11->f0x0_64 = v23;
                    L_b18:
                        v11->f0x10_64 = v21;
                    }
                }
                v11->f0x8_64 = v16;
                *(uint8_t *)(v11->f0x0_64 + v16 - 1) = v18;
                v26 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                v27 = v26->f0x8_64;
                v28 = v26->f0x10_64;
                v29 = (void *)v26->f0x18_64;
                v30 = v27 + 1;
                if (v27 == -1) {
                    if (v28 >> 1 > v30) {
                        sub_145f1abc0(v26, v29, v30);
                    }
                } else if (v28 < v30) {
                    v31 = (v30 >> 2) + v30;
                    if (v28 != v31) {
                        if (v31 == 0) {
                            v32 = v26->f0x0_64;
                            if (v32 == 0) {
                                v33 = 0;
                                goto L_b24;
                            }
                            v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v34->vt->vf12__purecall(v34, v32);
                            v35 = 0;
                            v33 = 0;
                        } else {
                            v33 = (v31 + 3) & 0xfffffffffffffffc;
                            v36 = v26->f0x0_64;
                            if (v36 == 0) {
                                local_3c = 2;
                                v35 = VCALL(v29, 10)(v29, v33, &local_3c);
                            } else {
                                v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v35 = v37->vt->vf11__purecall(v37, v36, v33);
                            }
                        }
                        v26->f0x0_64 = v35;
                    L_b24:
                        v26->f0x10_64 = v33;
                    }
                }
                v26->f0x8_64 = v30;
                *(uint8_t *)(v26->f0x0_64 + v30 - 1) = (uint8_t)(a2 >> 4);
                v38 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                v39 = ((a2 >> 12) & 3) + (v1 << 2);
                v40 = v38->f0x8_64;
                v41 = v38->f0x10_64;
                v42 = (void *)v38->f0x18_64;
                v43 = v40 + 1;
                if (__builtin_expect(!!(v40 == -1), 0)) {
                    if (v41 >> 1 > v43) {
                        sub_145f1abc0(v38, v42, v43);
                    }
                } else if (v41 < v43) {
                    v44 = (v43 >> 2) + v43;
                    if (__builtin_expect(!!(v41 != v44), 1)) {
                        if (v44 == 0) {
                            v45 = v38->f0x0_64;
                            if (v45 == 0) {
                                v46 = 0;
                                goto L_b30;
                            }
                            v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v47->vt->vf12__purecall(v47, v45);
                            v48 = 0;
                            v46 = 0;
                        } else {
                            v46 = (v44 + 3) & 0xfffffffffffffffc;
                            v49 = v38->f0x0_64;
                            if (v49 == 0) {
                                local_3c = 2;
                                v48 = VCALL(v42, 10)(v42, v46, &local_3c);
                            } else {
                                v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v48 = v50->vt->vf11__purecall(v50, v49, v46);
                            }
                        }
                        v38->f0x0_64 = v48;
                    L_b30:
                        v38->f0x10_64 = v46;
                    }
                }
                v38->f0x8_64 = v43;
                *(uint8_t *)(v38->f0x0_64 + v43 - 1) = v39;
                v51 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                v52 = v51->f0x8_64;
                v53 = v51->f0x10_64;
                v54 = (void *)v51->f0x18_64;
                v55 = v52 + 1;
                if (__builtin_expect(!!(v52 == -1), 0)) {
                    if (v53 >> 1 > v55) {
                        sub_145f1abc0(v51, v54, v55);
                    }
                } else if (v53 < v55) {
                    v56 = (v55 >> 2) + v55;
                    if (v53 != v56) {
                        if (v56 == 0) {
                            v57 = v51->f0x0_64;
                            if (v57 == 0) {
                                v58 = 0;
                                goto L_b36;
                            }
                            v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v59->vt->vf12__purecall(v59, v57);
                            v60 = 0;
                            v58 = 0;
                        } else {
                            v61 = v51->f0x0_64;
                            v58 = (v56 + 3) & 0xfffffffffffffffc;
                            if (v61 == 0) {
                                local_3c = 2;
                                v60 = VCALL(v54, 10)(v54, v58, &local_3c);
                            } else {
                                v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v60 = v62->vt->vf11__purecall(v62, v61, v58);
                            }
                        }
                        v51->f0x0_64 = v60;
                    L_b36:
                        v51->f0x10_64 = v58;
                    }
                }
                v51->f0x8_64 = v55;
                v5 = a3 >> 6;
                v6 = v55 + v51->f0x0_64;
                *(uint8_t *)(v6 - 1) = v5;
                return;
            }
            v63 = v13 | 7;
            sub_145f1ac50(v11, v15, v16);
            *(uint8_t *)(v11->f0x0_64 + v11->f0x8_64 - 1) = v63;
            v64 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            sub_145f1ac50(v64, ((void *)(v64->f0x18_64)), v64->f0x8_64 + 1);
            *(uint8_t *)(v64->f0x0_64 + v64->f0x8_64 - 1) = (uint8_t)(a2 >> 4);
            v65 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            sub_145f1ac50(v65, ((void *)(v65->f0x18_64)), v65->f0x8_64 + 1);
            *(uint8_t *)(v65->f0x0_64 + v65->f0x8_64 - 1) = (uint8_t)(a2 >> 12);
            v66 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            sub_145f1ac50(v66, ((void *)(v66->f0x18_64)), v66->f0x8_64 + 1);
            *(uint8_t *)(v66->f0x0_64 + v66->f0x8_64 - 1) = (uint8_t)(a2 >> 20);
            v67 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v68 = ((a2 >> 28) & 3) + (v1 << 2);
            sub_145f1ac50(v67, ((void *)(v67->f0x18_64)), v67->f0x8_64 + 1);
            *(uint8_t *)(v67->f0x0_64 + v67->f0x8_64 - 1) = v68;
            v69 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            sub_145f1ac50(v69, ((void *)(v69->f0x18_64)), v69->f0x8_64 + 1);
            *(uint8_t *)(v69->f0x0_64 + v69->f0x8_64 - 1) = (uint8_t)(a3 >> 6);
            v70 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            sub_145f1ac50(v70, ((void *)(v70->f0x18_64)), v70->f0x8_64 + 1);
            *(uint8_t *)(v70->f0x0_64 + v70->f0x8_64 - 1) = (uint8_t)(a3 >> 14);
            v5 = a3 >> 22;
        }
        v71 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        sub_145f1ac50(v71, ((void *)(v71->f0x18_64)), v71->f0x8_64 + 1);
        v6 = v71->f0x0_64 + v71->f0x8_64;
    }
    *(uint8_t *)(v6 - 1) = v5;
    return;
}

void class_1461ac3e0::sub_140eae900(int64_t a2)
{
    struct class_1461ac3e0 *self = this;
    uint64_t v1, v3;
    uint128_t v2, v4, v8, v10;
    uint32_t v5, v9;
    uint8_t v6;
    double v7;
    struct s_140eae900_32 *v11;
    struct class_14663f450 *v12;
    uint8_t local_b8[48];
    uint8_t local_88[40];
    uint8_t local_58[40];

    v1 = self->sub_140eaeae0((uint64_t)(&v2));
    if (__builtin_expect(!!(v1 == (uint64_t)a2), 1)) {
        return;
    }
    if ((self->f0x28_32 & 0x8f) != 10) {
        return;
    }
    *(uint128_t *)local_58 = v_eq32x4(v2, v2);
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 0;
    v3 = ((int32_t (*)(FD_ANYARGS))sub_140595c10)(*(uint64_u *)(*(uint64_u *)(self->f0x20_64 + 8) + 24), self->f0x30_64, "parent", local_58,   &v4);
    v5 = *(uint32_u *)&local_58[24];
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        v6 = v5;
    } else if ((v5 & 0x8f) != 10) {
        v6 = v5;
    } else {
        v7 = (double)a2;
        v8 = v_eq32x4(v4, v4);
        *(uint128_t *)local_b8 = v8;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint32_u *)&local_b8[24] = 0;
        *(uint128_t *)local_88 = v8;
        *(uint64_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[24] = 0;
        if ((uint64_t)local_b8 != (uint64_t)self + 16) {
            v9 = self->f0x28_32;
            *(uint32_u *)&local_b8[24] = v9;
            v10 = *(uint128_u *)&self->f0x30_64;
            *(uint128_t *)&local_b8[32] = v10;
            if (((uint8_t)v9 & 0x40) != 0) {
                v11 = (struct s_140eae900_32 *)self->f0x20_64;
                *(ptr_u *)&local_b8[16] = v11;
                sub_140596d10(((struct class_14663f450 *)(v11)), ((struct s_140596900_2 *)(local_b8)), ((struct s_140595c10_1 *)((uint64_t)v10)));
                if (__builtin_expect(!!((*(uint8_t *)&local_88[24] & 0x40) != 0), 0)) {
                    sub_140eaec00(((struct s_14041f4b0_38 *)(local_88)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_88[32])));
                    *(uint64_u *)&local_88[16] = 0;
                }
            }
        }
        v12 = ((struct class_14663f450 *)(*(ptr_u *)&local_58[16]));
        *(double_u *)&local_88[32] = v7;
        *(uint32_u *)&local_88[24] = 5;
        sub_140ead860(((struct class_14663e450 *)(*(uint64_u *)(v12->f0x8_64 + 24))), ((struct class_14663e700 *)(*(uint64_u *)&local_58[32])), 0, ((void *)("setChildIndex")), ((uint64_t)(local_b8)), 2);
        if (__builtin_expect(!!((*(uint8_t *)&local_88[24] & 0x40) != 0), 0)) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_88)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_88[32])));
            *(uint64_u *)&local_88[16] = 0;
        }
        *(uint32_u *)&local_88[24] = 0;
        if ((*(uint8_t *)&local_b8[24] & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_b8)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_b8[32])));
        }
        v6 = *(uint32_u *)&local_58[24];
    }
    if ((v6 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_58)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_58[32])));
    }
    return;
}

uint64_t class_1461ac3e0::sub_140eaeae0(uint64_t x1)
{
    uint128_t xmm0;
    uint64_t v1, v2, v8;
    uint128_t v3;
    uint32_t v4;
    uint8_t v5;
    struct class_14663f450 *v6;
    struct s_1405960e0_1 *v7;
    uint8_t local_78[40];
    uint8_t local_48[40];

    if ((this->f0x28_32 & 0x8f) != 10) {
        v1 = 0xffffffffffffffff;
    } else {
        *(uint128_t *)local_78 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[24] = 0;
        v2 = ((int32_t (*)(FD_ANYARGS))sub_140595c10)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24), this->f0x30_64, "parent", local_78,   &v3);
        v4 = *(uint32_u *)&local_78[24];
        if (__builtin_expect(!!((uint8_t)v2 == 0 || (v4 & 0x8f) != 10), 0)) {
            v5 = v4;
            v1 = 0xffffffffffffffff;
        } else {
            v6 = ((struct class_14663f450 *)(*(ptr_u *)&local_78[16]));
            v7 = ((struct class_14663e700 *)(*(ptr_u *)&local_78[32]));
            *(uint128_t *)local_48 = v_eq32x4(v3, v3);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 0;
            v8 = sub_140ead860(((struct class_14663e450 *)(*(uint64_u *)(v6->f0x8_64 + 24))), v7, ((struct s_140596900_2 *)(local_48)), ((void *)("getChildIndex")), ((uint64_t)(((char *)((void *)this)) + 16)), 1);
            v1 = (uint8_t)v8 != 0 ? (int64_t)*(int32_u *)&local_48[32] : -1;
            if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
                sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
            }
            v5 = *(uint32_u *)&local_78[24];
        }
        if ((v5 & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_78)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_78[32])));
        }
    }
    return v1;
}

uint64_t sub_140eaec00(struct s_140eaec00_0 *a1, struct s_140eaec00_1 *a2)
{
    uint128_t xmm0;
    int32_t v1, v2, v3, v6, v7;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v9;

    v1 = a1->f0x18_32 & 0x8f;
    if (__builtin_expect(!!(v1 - 8 > 2), 0)) {
        if (v1 != 6) {
            if (v1 != 7) {
                if (v1 == 11) {
                    ((void (*)(FD_ANYARGS))sub_145f1bc90)((uint64_t)a2 & 0xfffffffffffffffd,   &xmm0);
                }
            } else {
                ((void (*)(FD_ANYARGS))sub_14503e5c0)(((char *)((void *)a2)) - 24,   &xmm0);
            }
        } else {
            v2 = a2->f0x18_32;
            a2->f0x18_32 = v2 - 1;
            if (v2 == 1) {
                ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(a2, a2,   &xmm0);
            }
        }
    } else {
        v3 = a2->f0x8_32;
        if (__builtin_expect(!!((v3 & 0x3fffff) != 0), 0)) {
            v4 = v3 - 1;
            a2->f0x8_32 = v4;
            v5 = (void *)(a2->f0x20_64 & 0xfffffffffffffffc);
            if (((uint32_t)v4 & 0x3fffff) == 0) {
                if (__builtin_expect(!!(((uint32_t)v4 >> 24) & 1), 0)) {
                    v6 = (uint32_t)v4 | 0x800000;
                    a2->f0x8_32 = v6;
                } else {
                    a2->f0x8_32 = (uint32_t)v4 & 0x8ec00000;
                    if (v4 <= -1) {
                        sub_140d05660(v5, ((struct class_14663e700 *)(a2)));
                    }
                    xmm0 = VCALL(a2, 2)(a2, 1);
                }
            } else if (((uint32_t)v4 & 0x70000000) != 0x30000000) {
                if (((uint32_t)v4 & 0x81000000) == 0) {
                    sub_14044e720(((struct s_14044e720_0 *)(v5)), ((struct class_14663e700 *)(a2)), 0);
                } else {
                    v7 = ((uint32_t)v4 & 0x8fffffff) | 0x30000000;
                    a2->f0x8_32 = v7;
                }
            }
        }
    }
    v8 = (void *)a1->f0x8_64;
    *(ptr_u *)(a1->f0x0_64 + 8) = v8;
    v9 = a1->f0x0_64;
    *(uint64_u *)v8 = v9;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    return v9;
}

struct class_14673b820 *class_14673b820::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14673b820::ctor()
{
    this->vt = ((struct class_14673b820_vtbl *)((void *)&g_14673b820));
    sub_140d05770(((char *)((void *)this)) + 160);
    sub_140eaeda0(((struct class_146739880 *)(this))); return;
}

void sub_140eaeda0(struct class_146739880 *a1)
{
    ((struct class_146739880 *)(a1))->ctor(); return;
}

void class_146739880::ctor()
{
    this->vt = ((struct class_146739880_vtbl *)((void *)&g_146739880));
    sub_140d05770(((char *)((void *)this)) + 152);
    ((struct class_14672a790 *)((struct class_14672a790 *)this))->ctor(); return;
}

void sub_140eaede0(struct s_140eaefb0_0 *a1, struct s_140eaede0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140eaede0_32 *v1;
    int64_t v2, v14, v15, v22;
    void *v3;
    uint64_t v4, v5, v7, v8, v9, v10, v12, v13, v17, v18, v19, v21, v23;
    struct s_140eaede0_33 *v6;
    bool v11, v20;
    struct s_140eaede0_35 *v16;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    *(ptr_u *)&local_60[8] = a1;
    sub_140eaefb0(a1, ((struct s_140045f20_0 *)(local_50)), a3, local_60);
    v1 = ((struct s_140163e40_32 *)(*(ptr_u *)local_50));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint64_u *)&local_50[8];
        if (v2 >= 0) {
            if (v2 < (int32_t)v1->f0x8_32) {
                v3 = (void *)v1->f0x0_64;
                local_68 = (uint64_t)a2;
                v4 = a4 - a3;
                v5 = *(uint64_u *)local_60;
                v6 = ((struct s_140007b80_0 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3))));
                v7 = v6->f0x0_64;
                v8 = v6->f0x8_64;
                v9 = sub_140eb4a70(((void *)(v7)), v8);
                v10 = v5 + v4;
                v11 = v10 < v9;
                v12 = v11 ? v10 : v9;
                if (!v11) {
                    if ((uint8_t)sub_140eb4aa0(v7, v8) != 0) {
                        v12 = v12 + 1;
                        v4 = v4 == -1 ? 0xffffffffffffffff : v4 + 1;
                    }
                }
                a2 = (struct s_140eaede0_1 *)local_68;
                sub_140eaf0b0(((struct s_140103c40_37 *)(v6)), ((struct class_14663fa40 *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 16))), ((uint64_t)(a2)), v5, v12);
                *(uint64_u *)local_60 = 0;
                v13 = v4 - v12 + *(uint64_u *)local_60;
                v14 = v1->f0x8_64;
                v15 = (v2 < v14) + (uint64_t)v2;
                if (v15 < (int32_t)v14) {
                    do {
                        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)(v1->f0x0_64 + (v15 << 3))));
                        v17 = v16->f0x0_64;
                        v18 = v16->f0x8_64;
                        v19 = sub_140eb4a70(((void *)(v17)), v18);
                        v20 = v13 < v19;
                        v21 = v20 ? v13 : v19;
                        if (v20) goto continue_b13;
                        if ((uint8_t)sub_140eb4aa0(v17, v18) != 0) {
                            v21 = v21 + 1;
                            v13 = v13 == -1 ? 0xffffffffffffffff : v13 + 1;
                        }
                    continue_b13:
                        a2 = (struct s_140eaede0_1 *)local_68;
                        sub_140eaf0b0(((struct s_140103c40_37 *)(v16)), ((struct class_14663fa40 *)(*(uint64_u *)(*(uint64_u *)&local_60[8] + 16))), ((uint64_t)(a2)), 0, v21);
                        v13 = v13 - v21 + *(uint64_u *)local_60;
                        *(uint64_u *)local_60 = 0;
                        v22 = v1->f0x8_64;
                        v15 = v15 + (uint64_t)(v15 < v22);
                    } while (v15 < (int32_t)v22);
                }
            }
        }
    }
    if (__builtin_expect(!!((a2->f0x4d_8 & 1) != 0), 0)) {
        if (sub_140d41470(a2->f0x20_64) != 0) {
            v23 = *(uint64_u *)&local_60[8] + 64;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
        }
    }
    return;
}

void sub_140eaefb0(struct s_140eaefb0_0 *a1, struct s_140eaefb0_1 *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v5, v6;
    struct s_140eaefb0_32 *v4;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_64;
    v3 = sub_140eaf040(v1, v2, a3);
    if (__builtin_expect(!!(v3 < v2), 1)) {
        v4 = ((struct s_140eaefb0_32 *)(*(ptr_u *)(((char *)(v1)) + (v3 << 3))));
        v5 = v4->f0x38_64;
        if (__builtin_expect(!!((v5 <= a3 && v4->f0x8_64 + v5 > a3) || (uint32_t)v5 == (uint32_t)a3), 1)) {
            v6 = (int32_t)v3;
            a2->f0x0_64 = (uint64_t)&a1->f0x18_64;
            a2->f0x8_64 = v6;
            if (a4 == NULL) {
                return;
            }
            *(uint64_u *)a4 = a3 - *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + (v6 << 3)) + 56);
            return;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0xffffffffffffffff;
    return;
}

uint64_t sub_140eaf040(void *a1, uint64_t a2, uint64_t a3)
{
    return sub_140eaf050(a1, a2, a3);
}

uint64_t sub_140eaf050(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    int64_t v2;
    struct s_140eaf050_32 *v4;
    uint32_t v6;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        v4 = ((struct s_140eaefb0_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3))));
        v5 = v4->f0x38_64;
        if (__builtin_expect(!!(v5 > a3 || v4->f0x8_64 + v5 <= a3), 0)) {
            v6 = ((uint32_t)v5 - (uint32_t)a3) >> 31;
        } else {
            v6 = 0;
        }
        if (v6 != 0) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}

void sub_140eaf0b0(struct s_140eaf0b0_0 *a1, struct s_140eaf0b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    struct s_140eb0030_1 *v7;
    struct s_140eaf0b0_33 *v8;
    int64_t v10;
    struct s_140eb0340_0 *v11;
    struct s_140eb0340_0 *v12;
    uint32_t v13, v15, v18;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v16;
    struct s_140eaf0b0_34 *v17;
    struct class_14663bde0 *v19;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[72];
    uint8_t local_e0[24];
    uint8_t local_90[80];

    v1 = a5;
    sub_140eaf300(a1, ((struct s_140eaf730_0 *)(local_128)), a4);
    v2 = v1 <= a4 ? a4 : v1;
    v3 = v2 != -1 ? v2 - a4 : 0x7fffffffffffffff;
    if (__builtin_expect(!!((int64_t)v3 >= 1), 1)) {
        local_130 = (uint64_t)a1;
        local_138 = a3;
        local_140 = (uint64_t)a2;
        local_148 = (uint64_t)a1 + 32;
        for (;;) {
            if (*(uint64_u *)&local_128[64] >= *(uint64_u *)(*(uint64_u *)&local_128[56] + 8)) break;
            sub_140eaf920(((struct s_140eaf420_0 *)(local_128)));
            v4 = *(uint64_u *)&local_128[8];
            v5 = *(uint64_u *)&local_128[16];
            v6 = v4 > a4 ? v4 : a4;
            sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_90)), ((void *)(a2->f0x30_64)));
            v7 = ((struct s_140ead6a0_1 *)(*(ptr_u *)&local_128[24]));
            if (v7 != NULL) {
                sub_140eb0140(v7, ((struct s_140eaf320_0 *)(local_e0)), ((struct s_140ead6a0_1 *)(a3)));
                sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_90)), ((struct s_140ead6a0_1 *)(local_e0)));
                sub_140eaf320(((struct s_140eaf320_0 *)(local_e0)));
                a3 = (uint64_t)local_90;
            }
            v8 = (struct s_140eaf0b0_33 *)sub_140eafd40(a2, ((struct s_140ead6a0_1 *)(a3)));
            *(uint64_u *)local_e0 = v6;
            v9 = v4 - v6 + v5;
            v10 = v9 >= v3 ? v3 : v9;
            *(uint64_u *)&local_e0[8] = v10;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v11 = (struct s_140eb0340_0 *)local_148;
                *(uint64_u *)&local_e0[16] = 0;
                sub_140eb0340(v11, ((struct s_140eb0340_1 *)(local_e0)));
                sub_140eaf420(((struct s_140eaf420_0 *)(local_128)), v5 + v4);
            } else {
                v8->f0x8_32 = v8->f0x8_32 + 1;
                v12 = (struct s_140eb0340_0 *)local_148;
                *(ptr_u *)&local_e0[16] = v8;
                sub_140eb0340(v12, ((struct s_140eb0340_1 *)(local_e0)));
                v13 = v8->f0x8_32;
                v8->f0x8_32 = v13 - 1;
                if (__builtin_expect(!!(v13 == 1), 0)) {
                    sub_140eaf320(((struct s_140eaf320_0 *)(v8)));
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14->vt->vf12__purecall(v14, v8);
                }
                sub_140eaf420(((struct s_140eaf420_0 *)(local_128)), v5 + v4);
                v15 = v8->f0x8_32;
                v8->f0x8_32 = v15 - 1;
                if (v15 == 1) {
                    sub_140eaf320(((struct s_140eaf320_0 *)(v8)));
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16->vt->vf12__purecall(v16, v8);
                }
            }
            sub_140eaf320(((struct s_140eaf320_0 *)(local_90)));
            a1 = (struct s_140eaf0b0_0 *)local_130;
            if (__builtin_expect(!!((int64_t)v3 > v10), 0)) {
                a2 = (struct s_140eaf0b0_1 *)local_140;
                a3 = local_138;
                v3 = v3 - v10;
            } else {
                break;
            }
        }
    }
    a1->f0x44_16 = a1->f0x44_16 + 1;
    v17 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_128[24]));
    if (v17 != NULL) {
        v18 = v17->f0x8_32;
        v17->f0x8_32 = v18 - 1;
        if (v18 == 1) {
            sub_140eaf320(((struct s_140eaf320_0 *)(v17)));
            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v19->vt->vf12__purecall(v19, v17);
        }
    }
    return;
}

void sub_140eaf300(void *a1, struct s_140eaf730_0 *a2, int64_t a3)
{
    sub_140eaf730(a2, ((struct s_140045f20_0 *)(((char *)(a1)) + 32)), a1, a3); return;
}

void sub_140eaf320(struct s_140eaf320_0 *a1)
{
    struct s_140eaf4d0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    void *v4, *v5, *v8, *v9;
    uint32_t v6, v10;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;

    v1 = (struct s_140eaf4d0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140eaf4d0(v1, a1);
    }
    v2 = (struct s_14503e5c0_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(v2);
    }
    v3 = (struct s_14503e5c0_0 *)a1->f0x30_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v4 = (void *)(a1->f0x20_64 & 0xfffffffffffffffc);
    v5 = ((char *)(v4)) + 8;
    v6 = atomic_add32((uint64_t)v5, 0xffffffff);
    if (__builtin_expect(!!(v6 == 1), 0)) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v4);
    }
    v8 = (void *)(a1->f0x10_64 & 0xfffffffffffffffc);
    v9 = ((char *)(v8)) + 8;
    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
    if (v10 == 1) {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v8); return;
    }
    return;
}

struct s_140eaf3a0_0 *sub_140eaf3a0(struct s_140eaf3a0_0 *a1, void *a2)
{
    void *v1;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 1;
    v1 = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_14087f0a0(((struct s_140045f20_0 *)(v1)), *(uint64_u *)&g_14abcc310);
        a2 = *(ptr_u *)&g_14abcc310;
    } else {
        sub_14087f0a0(((struct s_140045f20_0 *)(v1)), ((uint64_t)(a2)));
    }
    sub_14087f0a0(((struct s_140045f20_0 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(a2)));
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_64 = 0xff000000;
    a1->f0x48_16 = 0;
    a1->f0x4a_8 = 0;
    a1->f0x4c_16 = 0;
    return a1;
}

void sub_140eaf420(struct s_140eaf420_0 *a1, int64_t a2)
{
    while (a1->f0x40_64 < *(uint64_u *)(a1->f0x38_64 + 8)) {
        sub_140eaf920(a1);
        if ((int64_t)a1->f0x8_64 >= a2) break;
        sub_140eaf470(a1);
    }
    return;
}

void sub_140eaf470(struct s_140eaf470_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_140eaf470_32 *v2;

    v1 = a1->f0x30_64;
    if ((int64_t)v1 < 0) {
        a1->f0x40_64 = *(uint64_u *)(a1->f0x38_64 + 8);
        return;
    }
    v2 = (struct s_140eaf470_32 *)a1->f0x28_64;
    v3 = v2->f0x8_64;
    if (v1 >= v3) {
        a1->f0x40_64 = *(uint64_u *)(a1->f0x38_64 + 8);
        return;
    }
    v4 = a1->f0x40_64;
    v5 = v2->f0x0_64 + v1 * 24;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v4 < v6), 0)) {
        a1->f0x40_64 = v6;
        return;
    }
    a1->f0x40_64 = v4 + *(uint64_u *)(v5 + 8);
    if ((int64_t)v1 >= (int64_t)v3) {
        return;
    }
    a1->f0x30_64 = v1 + 1;
    return;
}

void sub_140eaf4d0(struct s_140eaf4d0_0 *a1, struct s_140eafa70_0 *a2)
{
    uint64_t v1, v3, v6, v7, v8, v10, v11, v12;
    struct s_140eaf4d0_32 *v2, *v13;
    void *v4, *v14;
    struct s_140eaf4d0_33 *v5, *v15;
    struct s_14458ade0_0 *v9;

    if (__builtin_expect(!!(a1->f0x10_64 == 0), 1)) {
        return;
    }
    v1 = sub_140eafa70(a2);
    v2 = (struct s_140eaf4d0_32 *)a1->f0x10_64;
    v3 = v1 & v2->f0x8_64;
    v4 = ((char *)((void *)v2)) + v3 * 24;
    v5 = ((struct s_140eaf4d0_33 *)(((char *)(v4)) + 16));
    if (v5->f0x0_64 == -2 || *(uint64_u *)(((char *)(v4)) + 24) != v3) {
        return;
    }
    v6 = v3;
    v7 = v3;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (v7 == v3) {
            v9 = (struct s_14458ade0_0 *)v5->f0x10_64;
            if ((void *)v9 == a2) break;
            if (v9 != NULL) {
                if ((uint8_t)sub_14458ade0(v9, ((struct s_14458ade0_1 *)(a2))) != 0) break;
            }
        }
        v10 = v5->f0x0_64;
        if (v10 == -1) {
            return;
        }
        v11 = a1->f0x10_64 + v10 * 24;
        v7 = *(uint64_u *)(v11 + 24);
        v5 = (struct s_140eaf4d0_33 *)(v11 + 16);
        v8 = v6;
        v6 = v10;
    }
    v12 = v5->f0x0_64;
    if (__builtin_expect(!!(v3 != v6), 1)) {
        v13 = (struct s_140eaf4d0_32 *)a1->f0x10_64;
        *(uint64_u *)(((char *)((void *)v13)) + v8 * 24 + 16) = v12;
    } else {
        v13 = (struct s_140eaf4d0_32 *)a1->f0x10_64;
        if (v12 != -1) {
            v5->f0x0_64 = 0xfffffffffffffffe;
            v14 = ((char *)((void *)v13)) + v12 * 24;
            v15 = ((struct s_140eaf4d0_33 *)(((char *)(v14)) + 16));
            *(uint128_u *)v5 = *(uint128_u *)v15;
            v5->f0x10_64 = *(uint64_u *)(((char *)(v14)) + 32);
            v5 = v15;
        }
    }
    v5->f0x0_64 = 0xfffffffffffffffe;
    v13->f0x0_64 = v13->f0x0_64 - 1;
    return;
}

struct s_140eaf5d0_0 *sub_140eaf5d0(struct s_140eaf5d0_0 *a1, struct s_140eaf5d0_1 *a2)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;

    a1->f0x0_64 = a2->f0x0_64;
    sub_140eaf680(((struct s_140343780_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140343780_0 *)(((char *)((void *)a2)) + 16)));
    sub_140eaf680(((struct s_140343780_0 *)(((char *)((void *)a1)) + 32)), ((struct s_140343780_0 *)(((char *)((void *)a2)) + 32)));
    v1 = (struct s_14503e5b0_0 *)a2->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5b0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(v2);
    }
    a1->f0x30_64 = a2->f0x30_64;
    v3 = (struct s_14503e5b0_0 *)a2->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_16 = a2->f0x48_16;
    a1->f0x4a_8 = a2->f0x4a_8;
    a1->f0x4c_16 = a2->f0x4c_16;
    return a1;
}

uint64_t sub_140eaf680(struct s_140eaf680_0 *a1, struct s_140eaf680_1 *a2)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v5, *v8;
    uint32_t v6, v9;
    struct class_14663bde0 *v10;

    v1 = ((uint64_t)(sub_1451fa680(((struct s_1400262f0_0 *)(a1)))));
    v2 = a2->f0x0_64 & 0xfffffffffffffffc;
    v3 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    if (v1 == ((uint64_t)(sub_1451fa680(((struct s_1400262f0_0 *)(a2)))))) {
        v4 = ((uint32_t)a1->f0x0_64 & 3) | v2;
        a1->f0x0_64 = v4;
        v5 = (void *)(v2 + 8);
        v6 = atomic_add32((uint64_t)v5, 1);
    } else {
        v7 = *(uint64_u *)v2;
        v4 = ((uint64_t)(sub_140d07540(((void *)(v1)), v7 & 0x7fffffffffffffff, v7 & 0x8000000000000000, ((void *)(v2 + 12)), v7 & 0x7fffffffffffffff)));
        a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | v4;
    }
    v8 = ((char *)(v3)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        return v10->vt->vf12__purecall(v10, v3);
    }
    return v4;
}

struct s_140eaf730_0 *sub_140eaf730(struct s_140eaf730_0 *a1, struct s_140eaf7d0_0 *a2, void *a3, int64_t a4)
{
    uint64_t v1, v3, v4, v6;
    struct s_140eaf730_32 *v2;
    int64_t v5;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = (uint64_t)a2;
    sub_140eaf7d0(a2, ((struct s_140eaf7d0_1 *)(((char *)((void *)a1)) + 40)), a4);
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x40_64 = 0;
    v1 = a1->f0x30_64;
    if ((int64_t)v1 < 0) {
        return a1;
    }
    v2 = (struct s_140eaf730_32 *)a1->f0x28_64;
    v3 = v2->f0x8_64;
    if (v1 >= v3) {
        return a1;
    }
    v4 = v2->f0x0_64 + v1 * 24;
    v5 = *(uint64_u *)v4;
    v6 = *(uint64_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 > a4 || (int64_t)(v5 + v6 - 1) < a4), 0)) {
        if (v5 < a4) {
            a1->f0x40_64 = v6 + v5;
            if ((int64_t)v1 < (int64_t)v3) {
                a1->f0x30_64 = v1 + 1;
            }
        }
    } else {
        a1->f0x40_64 = v5;
    }
    return a1;
}

void sub_140eaf7d0(struct s_140eaf7d0_0 *a1, struct s_140eaf7d0_1 *a2, int64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_140eaf810(((void *)(a1->f0x0_64)), v1, a3);
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_64 = (int64_t)v2 > -1 ? (v2 < v1 ? v2 : v1 - 1) : 0;
    return;
}

uint64_t sub_140eaf810(void *a1, uint64_t a2, int64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v15;
    void *v6, *v11, *v16;
    int64_t v7, v8, v12, v13, v17, v18;
    uint32_t v9;
    bool v10, v14;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = a2 - 1;
        if (a2 != 1) {
            v1 = 0;
            v3 = 0;
            do {
                v4 = v2 + v1;
                v5 = v4 >> 1;
                v6 = ((char *)(a1)) + ((v5 + (v4 & 0xfffffffffffffffe)) << 3);
                v7 = *(uint64_u *)v6;
                v8 = *(uint64_u *)(((char *)(v6)) + 8) + v7 - 1;
                if (((v7 <= a3) & (v8 >= a3)) != 0) {
                    return v5;
                }
                v9 = v7 > a3 ? (uint32_t)v7 : (uint32_t)v8;
                v10 = (int32_t)(v9 - (uint32_t)a3) < 0;
                if (v9 == (uint32_t)a3) {
                    return v5;
                }
                if (v10) {
                    v3 = v1;
                    v1 = v5 + 1;
                } else {
                    v2 = v5 - 1;
                }
            } while (v1 < v2 && v2 != -1);
            if (v1 != v2) {
                v1 = v2;
                goto L_b7;
            }
        } else {
            v1 = 0;
            v3 = 0;
        }
        v11 = ((char *)(a1)) + v1 * 24;
        v12 = *(uint64_u *)v11;
        v13 = v12 + *(uint64_u *)(((char *)(v11)) + 8) - 1;
        v14 = v12 > a3;
        if ((!v14 && v13 >= a3) || (v14 ? (uint32_t)v12 : (uint32_t)v13) == (uint32_t)a3) {
            return v1;
        }
    L_b7:
        v15 = v1 > v3 ? v1 : v3;
        v16 = ((char *)(a1)) + v3 * 24 + 32;
        for (;;) {
            if (__builtin_expect(!!(v3 >= v1), 1)) {
                return v15;
            }
            v17 = *(uint64_u *)(((char *)(v16)) - 8);
            v18 = *(uint64_u *)v16 + v17 - 1;
            if (((v17 <= a3) & (v18 >= a3)) != 0) {
                return v3;
            }
            if ((int32_t)((v17 > a3 ? (uint32_t)v17 : (uint32_t)v18) - (uint32_t)a3) < 0) {
                v3 = v3 + 1;
                v16 = ((char *)(v16)) + 24;
            } else {
                break;
            }
        }
        v1 = v3;
    }
    return v1;
}

struct s_140eaf920_0 *sub_140eaf920(struct s_140eaf920_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v10, v16, v18;
    struct s_140eaf920_32 *v2;
    struct s_140eaf920_34 *v7, *v11, *v12, *v17;
    uint32_t v8, v13, v19;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v14;
    struct s_140eaf920_33 *v15;
    struct class_14663bde0 *v20;

    v1 = a1->f0x30_64;
    if ((int64_t)v1 >= 0) {
        v2 = (struct s_140eaf920_32 *)a1->f0x28_64;
        if (v1 < v2->f0x8_64) {
            v3 = a1->f0x40_64;
            v4 = v2->f0x0_64 + v1 * 24;
            v5 = *(uint64_u *)v4;
            v6 = v5 - v3;
            if (v5 > v3) {
                v7 = (struct s_140eaf920_34 *)a1->f0x18_64;
                a1->f0x0_64 = (v3 << 1) + *(uint64_u *)a1->f0x38_64;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = v3;
                if (v7 != NULL) {
                    v8 = v7->f0x8_32;
                    v7->f0x8_32 = v8 - 1;
                    if (v8 == 1) {
                        sub_140eaf320(((struct s_140eaf320_0 *)(v7)));
                        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v9->vt->vf12__purecall(v9, v7);
                    }
                }
                a1->f0x18_64 = 0;
                return a1;
            }
            v10 = *(uint64_u *)(v4 + 8);
            v11 = ((struct s_140014c20_0 *)(*(ptr_u *)(v4 + 16)));
            a1->f0x0_64 = (v5 << 1) + *(uint64_u *)a1->f0x38_64;
            a1->f0x8_64 = v5;
            a1->f0x10_64 = v10;
            if (v11 != NULL) {
                v11->f0x8_32 = v11->f0x8_32 + 1;
            }
            v12 = (struct s_140eaf920_34 *)a1->f0x18_64;
            if (v12 != NULL) {
                v13 = v12->f0x8_32;
                v12->f0x8_32 = v13 - 1;
                if (v13 == 1) {
                    sub_140eaf320(((struct s_140eaf320_0 *)(v12)));
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v14->vt->vf12__purecall(v14, v12);
                }
            }
            a1->f0x18_64 = (uint64_t)v11;
            return a1;
        }
    }
    v15 = (struct s_140eaf920_33 *)a1->f0x38_64;
    v16 = a1->f0x40_64;
    v17 = (struct s_140eaf920_34 *)a1->f0x18_64;
    v18 = v15->f0x8_64 - v16;
    a1->f0x0_64 = (v16 << 1) + v15->f0x0_64;
    a1->f0x8_64 = v16;
    a1->f0x10_64 = v18;
    if (v17 != NULL) {
        v19 = v17->f0x8_32;
        v17->f0x8_32 = v19 - 1;
        if (v19 == 1) {
            sub_140eaf320(((struct s_140eaf320_0 *)(v17)));
            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v20->vt->vf12__purecall(v20, v17);
        }
    }
    a1->f0x18_64 = 0;
    return a1;
}

uint64_t sub_140eafa70(struct s_140eafa70_0 *a1)
{
    uint16_t v1, v14;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26;
    uint32_t v6, v7;
    struct s_14458b060_0 *v19;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4c_16;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x401) == 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x40_32;
        v2 = (uint8_t)(v6 >> 8);
        v3 = (uint8_t)v6;
        v4 = (v6 >> 16) & 0xff;
        v5 = v6 >> 24;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        v7 = a1->f0x44_32;
        v8 = (uint8_t)v7;
        v9 = (v7 >> 16) & 0xff;
        v10 = v7 >> 24;
        v11 = (uint8_t)(v7 >> 8);
    } else {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
    }
    if (((uint8_t)v1 & 8) == 0) {
        local_78 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = a1->f0x48_16;
        v13 = (uint8_t)v14;
        local_78 = v13;
        v12 = (uint32_t)v14 >> 8;
    }
    v15 = a1->f0x38_64;
    v16 = a1->f0x4a_8;
    local_50 = v16;
    if (v15 != 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    local_48 = v2;
    v18 = (uint32_t)v1 >> 8;
    if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
        v19 = (struct s_14458b060_0 *)a1->f0x30_64;
        if (v19 != NULL) {
            local_58 = v3;
            local_60 = v4;
            local_68 = v8;
            local_70 = v9;
            v20 = sub_14458b060(v19);
        } else {
            v20 = 0;
        }
    } else {
        v20 = 0;
    }
    v21 = (((uint32_t)v20 >> 8) & 0xff) + ((((uint32_t)v20 >> 16) & 0xff) + (((uint32_t)v20 >> 24) + (((v20 >> 32) & 0xff) + (((v20 >> 40) & 0xff) + (((v20 >> 48) & 0xff) + (v20 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v22 = (((v17 + 0xb3fe519da3dda53b + (((uint64_t)v1 & 0xff) + (((v20 & 0xff) + v21 * 0x1003f) * 0xd7c3e496a311b1bf + v18) * 0x1003f) * 0x9b302c28162c613f) * 0x1003f + v12) * 0x1003f + v13) * 0x1003f;
    v23 = ((((((v22 + v16) * 0x9b302c28162c613f + v10) * 0x1003f + v9) * 0x1003f + v11) * 0x1003f + v8) * 0x9b302c28162c613f + v5) * 0x1003f + v4;
    v24 = (v23 * 0x1003f + v2) * 0x1003f + v3;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
        v25 = a1->f0x10_64 & 0xfffffffffffffffc;
        v24 = v24 ^ sub_1454c8ab0(((void *)(v25 + 12)), *(uint64_u *)v25 & 0x7fffffffffffffff);
    }
    if ((v1 >> 8) & 1) {
        if (sub_140d41470(a1->f0x20_64) != 0) {
            v26 = a1->f0x20_64 & 0xfffffffffffffffc;
            v24 = v24 ^ sub_1454c8ab0(((void *)(v26 + 12)), *(uint64_u *)v26 & 0x7fffffffffffffff);
        }
    }
    return v24;
}

void *sub_140eafd40(struct s_140eafd40_0 *a1, struct s_140eafd40_1 *a2)
{
    uint64_t v1, v2, v15, v17, v18, v19, v26, v28, v29, v30, v33, v35, v37, v38;
    struct s_140eafd40_33 *v3, *v16;
    uint64_t v4, v8, v9, v20, v23, v24;
    void *v5, *v7, *v11, *v21, *v27, *v31, *v32, *v34, *v36, *v39;
    struct s_140eafd40_34 *v6;
    struct s_140eafd40_36 *v10;
    uint32_t v12, v14;
    struct s_14503e5c0_0 *v13;
    struct s_140eafd40_35 *v22;
    struct s_14458ade0_0 *v25;

    if ((a2->f0x4d_8 & 2) == 0) {
        if (a1->f0x10_64 == 0) {
            v1 = 0;
        } else {
            v2 = sub_140eafa70(((struct s_140eaf320_0 *)(a2)));
            v3 = (struct s_140eafd40_33 *)a1->f0x10_64;
            v4 = v2 & v3->f0x8_64;
            v5 = ((char *)((void *)v3)) + v4 * 24;
            v6 = ((struct s_1401850f0_32 *)(((char *)(v5)) + 16));
            if (v6->f0x0_64 != -2) {
                if (*(uint64_u *)(((char *)(v5)) + 24) == (uint64_t)v4) {
                    v7 = ((char *)((void *)v3)) + 16;
                    v8 = v4;
                    v9 = v4;
                    for (;;) {
                        if (v8 == v4 && v6->f0x10_64 == (uint64_t)a2) {
                            if (v9 < 0) break;
                            v10 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v7)) + v9 * 24 + 16)));
                            v10->f0x8_32 = v10->f0x8_32 + 1;
                            return (void *)v10;
                        }
                        v9 = v6->f0x0_64;
                        if (v9 == -1) break;
                        v6 = ((struct s_1401850f0_32 *)(((char *)(v7)) + v9 * 24));
                        v8 = *(uint64_u *)(((char *)((void *)v6)) + 8);
                    }
                }
            }
            v1 = v3->f0x0_64;
        }
        if (v1 >= a1->f0x20_32) {
            sub_14458c850(a1, 0);
        }
    }
    v11 = (void *)a1->f0x30_64;
    v10 = (struct s_140eafd40_36 *)VCALL(v11, 10)(v11, 80, 0);
    if (v10 != NULL) {
        sub_140eb0030(((struct s_140eaf320_0 *)(v10)), a2, a1);
    }
    if ((a1->f0x88_8 & 1) != 0) {
        v12 = *(uint32_u *)(((char *)((void *)v10)) + 76);
        if ((v12 >> 11) & 1) {
            v13 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)((void *)v10)) + 56)));
            if (v13 == NULL) {
                v14 = v12;
            } else {
                sub_14503e5c0(v13);
                v14 = *(uint16_u *)(((char *)((void *)v10)) + 76);
            }
            *(uint64_u *)(((char *)((void *)v10)) + 56) = 0;
            *(uint16_u *)(((char *)((void *)v10)) + 76) = v14 & 0xf7ff;
        }
    }
    if ((a2->f0x4d_8 & 2) != 0) {
        return (void *)v10;
    }
    v15 = sub_140eafa70(((struct s_140eaf320_0 *)(v10)));
    v16 = (struct s_140eafd40_33 *)a1->f0x10_64;
    if (v16 == NULL) {
        v17 = 8;
        sub_14571e6e0(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16, ((void *)(v17)));
        v16 = (struct s_140eafd40_33 *)a1->f0x10_64;
        v18 = v16->f0x0_64;
        v19 = v16->f0x8_64;
    } else {
        v19 = v16->f0x8_64;
        v20 = v19 & v15;
        v21 = ((char *)((void *)v16)) + v20 * 24;
        v22 = ((struct s_140eaf4d0_33 *)(((char *)(v21)) + 16));
        if (v22->f0x0_64 != -2) {
            if (*(uint64_u *)(((char *)(v21)) + 24) == (uint64_t)v20) {
                v23 = v20;
                v24 = v20;
                for (;;) {
                    if (v23 == v20) {
                        v25 = (struct s_14458ade0_0 *)v22->f0x10_64;
                        if ((void *)v25 != v10) {
                            if (v25 == NULL) goto L_b40;
                            v26 = sub_14458ade0(v25, ((struct s_14458ade0_1 *)(v10)));
                            v16 = (struct s_140eafd40_33 *)a1->f0x10_64;
                            if ((uint8_t)v26 == 0) goto L_b40;
                        }
                        if (v24 < 0) break;
                        *(ptr_u *)(((char *)((void *)v16)) + v24 * 24 + 32) = v10;
                        return (void *)v10;
                    }
                L_b40:
                    v24 = v22->f0x0_64;
                    if (v24 == -1) break;
                    v27 = ((char *)((void *)v16)) + v24 * 24;
                    v23 = *(uint64_u *)(((char *)(v27)) + 24);
                    v22 = ((struct s_140eaf4d0_33 *)(((char *)(v27)) + 16));
                }
                if (v16 == NULL) {
                    v28 = 8;
                    sub_14571e6e0(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16, ((void *)(v28)));
                    v16 = (struct s_140eafd40_33 *)a1->f0x10_64;
                    v18 = v16->f0x0_64;
                    v19 = v16->f0x8_64;
                    goto L_b14;
                }
                v19 = v16->f0x8_64;
            }
        }
        v18 = v16->f0x0_64;
        if (v18 * 5 > (v19 << 2) + 4) {
            v29 = (v19 + 1) << 1;
            sub_14571e6e0(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16, ((void *)(v29)));
            v16 = (struct s_140eafd40_33 *)a1->f0x10_64;
            v18 = v16->f0x0_64;
            v19 = v16->f0x8_64;
        }
    }
L_b14:
    v30 = v15 & v19;
    v16->f0x0_64 = v18 + 1;
    v31 = ((char *)((void *)v16)) + v30 * 24;
    v32 = ((char *)(v31)) + 16;
    v33 = *(uint64_u *)v32;
    if (v33 != -2) {
        v34 = ((char *)((void *)v16)) + 16;
        v35 = v30;
        do {
            v35 = (v35 + 1) & v19;
            v36 = ((char *)(v34)) + v35 * 24;
        } while (*(uint64_u *)v36 != -2);
        v37 = *(uint64_u *)(((char *)(v31)) + 24);
        if (v37 != v30) {
            v38 = v37;
            do {
                v39 = ((char *)(v34)) + v38 * 24;
                v38 = *(uint64_u *)v39;
            } while (v38 != v30);
            *(uint64_u *)v36 = v33;
            *(uint64_u *)(((char *)(v36)) + 8) = v37;
            *(uint64_u *)(((char *)(v36)) + 16) = *(uint64_u *)(((char *)(v31)) + 32);
            *(uint64_u *)v39 = v35;
            v35 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v36 = v33;
            *(uint64_u *)(((char *)(v36)) + 8) = v30;
            *(uint64_u *)(((char *)(v36)) + 16) = *(uint64_u *)(((char *)(v31)) + 32);
        }
        *(ptr_u *)(((char *)(v31)) + 32) = v10;
        *(uint64_u *)v32 = v35;
    } else {
        *(uint64_u *)v32 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v31)) + 32) = v10;
    }
    *(uint64_u *)(((char *)(v31)) + 24) = v30;
    return (void *)v10;
}

struct s_140eb0030_0 *sub_140eb0030(struct s_140eb0030_0 *a1, struct s_140eb0030_1 *a2, void *a3)
{
    struct s_14503e5b0_0 *v1;
    uint64_t v2, v4;
    struct s_14503e5b0_0 *v3;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_32 = 1;
    sub_140eb00d0(((struct s_14030c430_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140094bc0_1 *)(((char *)((void *)a2)) + 16)), ((void *)(a2->f0x18_64)));
    sub_140eb00d0(((struct s_14030c430_0 *)(((char *)((void *)a1)) + 32)), ((struct s_140094bc0_1 *)(((char *)((void *)a2)) + 32)), ((void *)(a2->f0x18_64)));
    v1 = (struct s_14503e5b0_0 *)a2->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5b0(v1);
        v2 = a2->f0x30_64;
    } else {
        v2 = 0;
    }
    a1->f0x30_64 = v2;
    v3 = (struct s_14503e5b0_0 *)a2->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5b0(v3);
        v4 = a2->f0x38_64;
    } else {
        v4 = 0;
    }
    a1->f0x38_64 = v4;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_16 = a2->f0x48_16;
    a1->f0x4a_8 = a2->f0x4a_8;
    a1->f0x4c_16 = a2->f0x4c_16;
    return a1;
}

void sub_140eb00d0(struct s_140eb00d0_0 *a1, struct s_140eb00d0_1 *a2, void *a3)
{
    struct s_140eb00d0_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;

    v1 = (struct s_140eb00d0_32 *)(a2->f0x0_64 & 0xfffffffffffffffc);
    v2 = ((uint64_t)(sub_1451fa680(((struct s_1400262f0_0 *)(a2)))));
    v3 = (void *)(a3 == NULL ? v2 : (uint64_t)a3);
    a1->f0x8_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v2 != (uint64_t)v3), 0)) {
        v4 = v1->f0x0_64;
        v1 = (struct s_140eb00d0_32 *)sub_140d07540(v3, v4 & 0x7fffffffffffffff, v4 & 0x8000000000000000, ((char *)((void *)v1)) + 12, v4 & 0x7fffffffffffffff);
    } else {
        v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    a1->f0x0_64 = (uint64_t)v1 | 2;
    return;
}

void sub_140eb0140(struct s_140eb0030_1 *a1, struct s_140eb0140_1 *a2, struct s_140eb0140_2 *a3)
{
    uint16_t v1, v2;
    uint32_t v3;
    struct s_14503e5b0_0 *v4, *v5, *v6;

    sub_140eb0030(a2, a1, 0);
    v1 = a3->f0x4c_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
        sub_1414bed20(a2, a3->f0x4a_8 & 1);
        v2 = a3->f0x4c_16;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x20) != 0), 0)) {
        sub_1414bed90(a2, (a3->f0x4a_8 & 2) >> 1);
        v2 = a3->f0x4c_16;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 0)) {
        sub_1414bece0(a2, (a3->f0x4a_8 & 4) >> 2);
    }
    if ((int8_t)v2 < 0) {
        sub_1414bed00(a2, (a3->f0x4a_8 & 8) >> 3);
    }
    if (((uint8_t)v2 & 1) != 0) {
        a2->f0x40_32 = a3->f0x40_32;
        a2->f0x4c_8 = a2->f0x4c_8 | 1;
    }
    if ((v2 >> 10) & 1) {
        a2->f0x43_8 = a3->f0x43_8;
        a2->f0x4d_8 = a2->f0x4d_8 | 4;
    }
    if (((uint8_t)v2 & 2) != 0) {
        v3 = a3->f0x44_32;
        a2->f0x4c_16 = a2->f0x4c_16 | 2;
        a2->f0x44_32 = v3;
    }
    if (((uint8_t)v2 & 8) != 0) {
        a2->f0x48_16 = a3->f0x48_16;
        a2->f0x4c_8 = a2->f0x4c_8 | 8;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_140eb1b00(a2, ((struct s_140343780_0 *)(sub_14132da20(((struct s_140eaf320_0 *)(a3))))));
        v2 = a3->f0x4c_16;
    }
    if ((v2 >> 11) & 1) {
        sub_14458ce40(a2, ((struct class_146568df0 *)(sub_14458ce00(a3))));
        v2 = a3->f0x4c_16;
    }
    if (__builtin_expect(!!((v2 >> 8) & 1), 0)) {
        if (__builtin_expect(!!(sub_140d41470(a3->f0x20_64) != 0), 0)) {
            if ((a3->f0x4d_8 & 1) != 0) {
                if (sub_140d41470(a3->f0x20_64) != 0) {
                    sub_14458ce80(a2, ((struct s_140343780_0 *)(((char *)((void *)a3)) + 32)));
                }
            }
        } else {
            sub_14087f1a0(((char *)((void *)a2)) + 32);
            a2->f0x4d_8 = a2->f0x4d_8 & 0xfe;
        }
    }
    if (__builtin_expect(!!((a3->f0x4d_8 & 2) == 0), 1)) {
        return;
    }
    v4 = (struct s_14503e5b0_0 *)a3->f0x30_64;
    if (v4 != NULL) {
        sub_14503e5b0(v4);
        v5 = (struct s_14503e5b0_0 *)a3->f0x30_64;
        if (v5 != NULL) {
            sub_14503e5c0(v5);
            sub_14503e5b0(v5);
        }
    } else {
        v5 = NULL;
    }
    v6 = (struct s_14503e5b0_0 *)a2->f0x30_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    a2->f0x30_64 = (uint64_t)v5;
    a2->f0x4d_8 = a2->f0x4d_8 | 2;
    return;
}

void sub_140eb0340(struct s_140eb0340_0 *a1, struct s_140eb0340_1 *a2)
{
    struct s_140eb0340_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v12, v19, v32, v36, v39, v41, v42, v43, v44, v45;
    uint64_t v4, v7, v11, v13, v15, v18, v20, v21, v22, v25, v34, v35, v37, v38, v46, v50, v51, v52, v53,
        v56, v59;
    bool v6, v14, v17, v31, v33;
    void *v10, *v27, *v40, *v47, *v48, *v49, *v54, *v55, *v57, *v58;
    struct s_140eb0340_35 *v16;
    uint32_t v23, v29;
    struct class_14663bde0 *v24;
    struct s_140eb0340_33 *v26;
    struct s_140eb0340_34 *v28;
    struct class_14663bde0 *v30;
    uint8_t local_60[16];
    uint8_t local_50[24];

    if (a1->f0x8_64 == 0) {
        sub_140eb07b0(a1, 0, a2); return;
    }
    sub_140eb0760(a1, ((struct s_140eb0760_1 *)(local_60)), a2->f0x0_64);
    v1 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)local_60));
    v2 = *(uint64_u *)&local_60[8];
    v3 = a2->f0x0_64;
    v4 = v1->f0x0_64 + v2 * 24;
    v5 = *(uint64_u *)v4;
    v6 = v5 > v3;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = *(uint64_u *)(v4 + 8);
        v8 = v7 + v5;
        v9 = v8 - 1;
    } else {
        v10 = (void *)(v4 + 8);
        v7 = *(uint64_u *)v10;
        v11 = a2->f0x8_64;
        v12 = v11 + v3;
        v8 = v7 + v5;
        v9 = v8 - 1;
        if (__builtin_expect(!!(v12 - 1 <= v9), 0)) {
            v13 = v5 - v3;
            if (__builtin_expect(!!(v5 != v3), 0)) {
                if (v8 <= v12) {
                    v14 = v7 < v11;
                    v15 = v7 - v11;
                    goto L_b28;
                }
                v16 = ((struct s_140eaf320_0 *)(*(ptr_u *)(v4 + 16)));
                v17 = v16 == NULL;
                if (!v17) {
                    v16->f0x8_32 = v16->f0x8_32 + 1;
                }
                *(ptr_u *)&local_50[16] = v16;
                v18 = v7 >= v13 + v7 ? v3 - v5 : 0;
                *(uint64_u *)v10 = v18;
                v19 = v18 + a2->f0x8_64;
                v20 = (int64_t)v7 < v19 ? v7 : (uint64_t)v19;
                *(uint64_u *)local_50 = v5 + v20;
                *(uint64_u *)&local_50[8] = v7 - v20;
                sub_14458cd10(v1, v2, a2);
                v2 = (v2 < (int64_t)v1->f0x8_64) + (uint64_t)v2;
                sub_14458cd10(v1, v2, ((struct s_140eb0340_1 *)(local_50)));
                v21 = v2 < (int64_t)v1->f0x8_64;
                if (__builtin_expect(!!(v17), 1)) {
                    v22 = v21 + v2;
                    goto L_b12;
                }
                v23 = v16->f0x8_32;
                v16->f0x8_32 = v23 - 1;
                if (v23 != 1) {
                    v22 = v21 + v2;
                    goto L_b12;
                }
                sub_140eaf320(v16);
                v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v24->vt->vf12__purecall(v24, v16);
                v22 = v21 + v2;
                goto L_b12;
            }
            v25 = (int64_t)v7 < (int64_t)v11 ? v7 : v11;
            *(uint64_u *)v4 = v3 + v25;
            *(uint64_u *)v10 = v7 - v25;
            if ((int64_t)v7 > (int64_t)v11) {
                sub_140eb07b0(v1, v2, a2);
            } else {
                *(uint128_u *)v4 = *(uint128_u *)a2;
                v26 = (struct s_140eb0340_33 *)a2->f0x10_64;
                if (v26 != NULL) {
                    v26->f0x8_32 = v26->f0x8_32 + 1;
                }
                v27 = (void *)(v4 + 16);
                v28 = ((struct s_140eaf320_0 *)(*(ptr_u *)v27));
                if (v28 != NULL) {
                    v29 = v28->f0x8_32;
                    v28->f0x8_32 = v29 - 1;
                    if (v29 == 1) {
                        sub_140eaf320(v28);
                        v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v30->vt->vf12__purecall(v30, v28);
                        v26 = (struct s_140eb0340_33 *)a2->f0x10_64;
                    }
                }
                *(ptr_u *)v27 = v26;
            }
            v31 = v2 < (int64_t)v1->f0x8_64;
            v22 = v31 + (uint64_t)v2;
            goto L_b12;
        }
        v5 = v9;
    }
    if (__builtin_expect(!!(v6 || v9 < v3), 0)) {
        if ((int32_t)((uint32_t)v5 - (uint32_t)v3) < 1) {
            sub_14458cd10(v1, v2, a2);
            v32 = v1->f0x8_64;
            v2 = v2 + (uint64_t)(v2 < v32);
        } else {
            sub_140eb07b0(v1, v2, a2);
            v32 = v1->f0x8_64;
        }
        v33 = v2 < v32;
        v22 = v33 + (uint64_t)v2;
        goto L_b12;
    }
    v34 = v8 - v3;
    v14 = v7 < v34;
    v15 = v7 - v34;
L_b28:
    *(uint64_u *)(v4 + 8) = v14 ? 0 : v15;
    v2 = (v2 < (int64_t)v1->f0x8_64) + (uint64_t)v2;
    sub_140eb07b0(v1, v2, a2);
    v35 = v2 < (int64_t)v1->f0x8_64;
    v22 = v35 + v2;
L_b12:
    if ((int64_t)v22 >= 0) {
        while (v22 < v1->f0x8_64) {
            v36 = a2->f0x0_64;
            v37 = a2->f0x8_64;
            v38 = v1->f0x0_64 + v22 * 24;
            v39 = *(uint64_u *)v38;
            v40 = (void *)(v38 + 8);
            v41 = *(uint64_u *)v40;
            v42 = v39 + v41 - 1;
            if (v39 >= v36) {
                if (v42 <= (int64_t)(v36 + v37 - 1)) goto continue_140eb0747;
            }
            v43 = v37 + v36;
            v44 = v43 - v39;
            if (((v42 >= v43 - 1) & (v43 > v39)) != 1) break;
            v45 = v41 < v44 ? v41 : v44;
            *(uint64_u *)v38 = v39 + v45;
            *(uint64_u *)v40 = v41 - v45;
            break;
        continue_140eb0747:
            sub_14458cd20(v1, v22);
        }
    }
    if (v2 >= 0) {
        v46 = v2 - 1;
        if (v2 != 0) {
            if (v46 < v1->f0x8_64) {
                v47 = (void *)v1->f0x0_64;
                v48 = ((char *)(v47)) + v46 * 24;
                v49 = ((char *)(v48)) + 8;
                v50 = *(uint64_u *)v49;
                if (v50 == 0) {
                    v51 = v46;
                    sub_14458cd20(v1, v51);
                    v2 = v46;
                } else if (*(uint64_u *)v48 + v50 == a2->f0x0_64) {
                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v48)) + 16) == *(uint64_u *)(((char *)(v47)) + v2 * 24 + 16)), 0)) {
                        *(uint64_u *)v49 = v50 + a2->f0x8_64;
                        sub_14458cd20(v1, v2);
                        v2 = v46;
                    }
                }
            }
        }
    }
    v52 = v1->f0x8_64;
    v53 = (v2 < (int64_t)v52) + (uint64_t)v2;
    if (((v53 >= v52) | ((int64_t)v53 < 0)) != 0) {
        return;
    }
    v54 = (void *)v1->f0x0_64;
    v55 = ((char *)(v54)) + v53 * 24;
    v56 = *(uint64_u *)(((char *)(v55)) + 8);
    if (v56 != 0) {
        v57 = ((char *)(v54)) + v2 * 24;
        v58 = ((char *)(v57)) + 8;
        v59 = *(uint64_u *)v58;
        if (*(uint64_u *)v57 + v59 != *(uint64_u *)v55 || *(uint64_u *)(((char *)(v57)) + 16) != *(uint64_u *)(((char *)(v55)) + 16)) {
            return;
        }
        *(uint64_u *)v58 = v59 + v56;
    }
    sub_14458cd20(v1, v53); return;
}

void sub_140eb0760(struct s_140eb0760_0 *a1, struct s_140eb0760_1 *a2, int64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_140eaf810(((void *)(a1->f0x0_64)), v1, a3);
    a2->f0x0_64 = (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v2 < 0), 1)) {
        v2 = 0;
    } else if (v2 >= v1) {
        v2 = v1 - 1;
    }
    a2->f0x8_64 = v2;
    return;
}

void sub_140eb07b0(struct s_140eb07b0_0 *a1, uint64_t a2, struct s_140eb07b0_2 *a3)
{
    uint64_t v1, v4, v5;
    void *v2, *v3, *v6, *v7;
    struct s_140eb07b0_32 *v8;

    v1 = a1->f0x8_64;
    sub_140eb0860(a1, ((uint64_t)(a1)), v1 + 1);
    v2 = (void *)a1->f0x0_64;
    if (v1 != -1) {
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = ((char *)(v2)) + v1 * 24;
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
            v2 = (void *)a1->f0x0_64;
        }
    }
    v4 = a1->f0x8_64 - 1;
    v5 = v4 - a2;
    if (v4 > a2) {
        v6 = ((char *)(v2)) + a2 * 24;
        memmove(((char *)(v6)) + 24, v6, (v5 << 3) + (v5 << 4));
        v2 = (void *)a1->f0x0_64;
    }
    if (v2 != NULL) {
        v7 = ((char *)(v2)) + a2 * 24;
        *(uint128_u *)v7 = *(uint128_u *)a3;
        v8 = (struct s_140eb07b0_32 *)a3->f0x10_64;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
        *(ptr_u *)(((char *)(v7)) + 16) = v8;
    }
    return;
}

void sub_140eb0860(struct s_140eb0860_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        sub_145f1a030(((void *)(a3 * 24 + a1->f0x0_64)), v2);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145f1a080(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v3 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v4 == 0) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v10 = a1->f0x0_64;
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v11 = (v9 << 3) + (v9 << 4);
            if (v10 != 0) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13 = v12->vt->vf11__purecall(v12, v10, v11);
                a1->f0x0_64 = v13;
            } else {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v15 = v14->vt->vf14__purecall(v14, a2, v11, &local_1c);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}

int32_t class_1461ac3e0::sub_140eb0940(void *a2, uint8_t a3)
{
    if ((this->f0x28_32 & 0x8f) == 10) {
        if (sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64))) != 0) {
            return sub_140eb1bc0(this, a2, a3);
        }
    }
    return 0;
}

int32_t sub_140eb0990(struct s_140eb0990_0 *a1, struct s_1402be610_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    void *v1, *v2, *v5, *v8;
    struct s_140eb0990_32 *v3;
    uint32_t v4;
    uint64_t v6, v7, v10;
    struct s_140eb0990_33 *v9;
    struct s_145189ef0_0 *v11;
    uint64_t local_60;

    if (__builtin_expect(!!(a3 == a4), 0)) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = ((char *)(v1)) + (a3 << 4);
    v3 = ((struct class_14663d2d0 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    if (__builtin_expect(!!((int16_t)v3->f0x6a_16 < 0), 1)) {
        v4 = 0;
        sub_145189ef0(v3);
        return v4;
    }
    local_60 = a3;
    v5 = ((char *)(v2)) + 8;
    v6 = *(uint64_u *)v5;
    v7 = a4 << 4;
    v8 = ((char *)(v1)) + v7;
    v9 = ((struct s_140eb0990_33 *)(*(ptr_u *)v8));
    if (a1->f0x8_64 > a4 && (int16_t)v9->f0x6a_16 < 0) {
        v4 = 0;
        sub_145189ef0(v3);
        return v4;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    sub_145189ef0(v3);
    *(ptr_u *)v2 = v9;
    if (v9 != NULL) {
        v9->f0x8_32 = v9->f0x8_32 + 1;
    }
    *(uint64_u *)v5 = *(uint64_u *)(((char *)(v8)) + 8);
    v10 = a1->f0x0_64 + v7;
    v11 = ((struct class_14663d2d0 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        sub_145189ef0(v11);
    }
    *(ptr_u *)v10 = v3;
    v3->f0x8_32 = v3->f0x8_32 + 1;
    *(uint64_u *)(v10 + 8) = v6;
    v4 = (uint32_t)sub_140eb8360(a1, a2, a3, a4);
    sub_145189ef0(v3);
    return v4;
}

int32_t class_1461ac4d0::sub_140eb0a80(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14503e5b0_0 *v5;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0x10_64 != 0) {
        v1 = a6;
        v2 = (void *)a5;
        v3 = ((uint64_t)(sub_140eb1f90(((struct class_14663d2d0 *)(this->f0x18_64)))));
        local_48 = *(uint128_u *)v2;
        v4 = this->f0x10_64;
        local_58 = *(uint64_u *)a4;
        v5 = (struct s_14503e5b0_0 *)sub_142310ea0(v4, a2, a3, &local_58, ((uint64_t)(&local_48)), v3, v1);
        if (v5 != NULL) {
            this->sub_140eb1cd0(0);
            return this->sub_140eb1cd0(v5);
        }
    }
    return 0;
}

int32_t sub_140eb0b30(struct s_140eb0b30_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v7, v8, v11, v12;
    struct s_140ead540_0 *v2;
    struct s_14515ba70_0 *v5;
    struct s_140ead540_0 *v6;
    struct s_140ead540_0 *v9;
    struct s_140ead540_0 *v10;
    struct s_140ead540_0 *v13;
    struct s_140ead540_0 *v14;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if ((uint32_t)v1 != 0x7f3b51ab) {
        if ((int32_t)v1 > -23493675) {
            if ((int32_t)v1 < 558243526) {
                if ((uint32_t)v1 != 0xfe9983d6) {
                    return 0;
                }
                v2 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
                if (v2 == NULL) {
                    return 0;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v3);
                if ((uint32_t)v3 != 0x4f485502) {
                    if (__builtin_expect(!!((uint32_t)v3 != 0xb71a8a7), 0)) {
                        return 0;
                    }
                    v4 = 1;
                } else {
                    v4 = 0;
                }
                sub_1414bf110(v2, v4);
            } else if ((uint32_t)v1 != 0x21461ec6) {
                if (__builtin_expect(!!((uint32_t)v1 != 0x7afeaf00), 0)) {
                    if ((uint32_t)v1 != 0x4865069b) {
                        return 0;
                    }
                    v5 = (struct s_14515ba70_0 *)a1->f0x10_64;
                    if (v5 == NULL) {
                        return 0;
                    }
                    sub_140eb6580(v5, a3);
                } else {
                    v6 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
                    if (v6 == NULL) {
                        return 0;
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v7);
                    if (__builtin_expect(!!((int32_t)v7 > -1194540232), 0)) {
                        if (__builtin_expect(!!(!((uint32_t)v7 != 0xb8ccc339)), 1)) {
                            v8 = 1;
                        } else {
                            if ((uint32_t)v7 != 0x13e85ab8) {
                                if ((uint32_t)v7 != 0x6fa34840) {
                                    return 0;
                                }
                                v8 = 0;
                            } else {
                                v8 = 3;
                            }
                        }
                    } else {
                        if (__builtin_expect(!!((uint32_t)v7 != 0x9a6411e7), 1)) {
                            return 0;
                        }
                        v8 = 2;
                    }
                    sub_140eba050(v6, v8);
                }
            } else {
                if (a3 == NULL) {
                    return 0;
                }
                v9 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
                if (v9 == NULL) {
                    return 0;
                }
                sub_140eb87f0(v9, a3);
            }
        } else if ((uint32_t)v1 != 0x83b148e2) {
            if (__builtin_expect(!!((uint32_t)v1 != 0xa733b113), 0)) {
                return 0;
            }
            v10 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
            if (v10 == NULL) {
                return 0;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v11);
            if (__builtin_expect(!!((uint32_t)v11 != 0x9a6411e7), 0)) {
                if (__builtin_expect(!!((uint32_t)v11 != 0xeee0a2b6), 1)) {
                    if ((uint32_t)v11 != 0x4c5dd09a) {
                        return 0;
                    }
                    v12 = 0;
                } else {
                    v12 = 2;
                }
            } else {
                v12 = 1;
            }
            sub_140eb64d0(v10, v12);
        } else {
            v13 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
            if (v13 == NULL) {
                return 0;
            }
            sub_140eb3340(v13, ((void *)(a3 != NULL ? (uint64_t)a3 : (uint64_t)&g_14678d1bb)));
        }
    } else {
        v14 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
        if (v14 == NULL) {
            return 0;
        }
        sub_140eb0d80(v14, ((void *)(a3 != NULL ? (uint64_t)a3 : (uint64_t)&g_14678d1bb)));
    }
    return 1;
}

void sub_140eb0d80(struct s_140ead540_0 *a1, void *a2)
{
    struct s_140eb0dc0_0 *v1;

    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(sub_145159620(a1))) + 144)));
    if (v1 != NULL) {
        sub_140eb0dc0(v1, a2);
    }
    sub_140ead540(a1); return;
}

void sub_140eb0dc0(struct s_140eb0dc0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x151_8 & 0x30) != 0), 0)) {
        v1 = a1->f0x14e_8;
        if ((v1 & 4) == 0) {
            v2 = 0;
        } else {
            v2 = ((uint32_t)v1 >> 2) & 2;
        }
    } else {
        v2 = 0;
    }
    sub_140eb0e10(((struct class_146634590 *)(a1->f0x10_64)), a2, v2);
    VCALL(a1, 1)(a1, 262); return;
}

void sub_140eb0e10(struct class_146634590 *a1, void *a2, uint32_t a3)
{
    sub_140eb0e80(((struct class_146632c50 *)(a1)));
    sub_140eb0e50(a1, a2, 0xffffffffffffffff, a3); return;
}

void sub_140eb0e50(struct s_140eb0e50_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    sub_140eb2170(((struct class_146632c50 *)(a1)), a2, a3, a4, a1->f0x38_64, a1->f0x30_64);
    return;
}

void sub_140eb0e80(struct class_146632c50 *a1)
{
    uint64_t v1, v2, v8, v12;
    struct s_140eb0fc0_0 *v3;
    struct class_14663bde0 *v4;
    void *v5, *v9;
    struct class_14663fa40 *v6, *v7;
    struct s_140eb2c20_0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = ((struct s_140014c50_0 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
            if (a1->f0x10_64 != 0) goto continue_b3;
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5 = (void *)v4->vt->vf15__purecall(v4, a1);
            v6 = (struct class_14663fa40 *)VCALL(v5, 10)(v5, 144, 0);
            v6->f0x8_32 = 1;
            v6->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
            *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
            v6->f0x20_64 = 0x6400000064;
            v6->f0x28_32 = 1;
            v6->f0x30_64 = (uint64_t)v5;
            sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v6)) + 56)), v5);
            v6->f0x88_8 = 0;
            v7 = (struct class_14663fa40 *)a1->f0x10_64;
            if (v7 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v7)));
            }
            a1->f0x10_64 = (uint64_t)v6;
        continue_b3:
            sub_140eb0fc0(v3);
            v2 = v2 + 1;
        } while (v1 != v2);
        v8 = a1->f0x20_64;
        if (v8 != 0) {
            v9 = (void *)a1->f0x18_64;
            do {
                v10 = ((struct s_140eb2c20_0 *)(*(ptr_u *)(((char *)(v9)) + (v8 << 3) - 8)));
                if (v10 != NULL) {
                    sub_140eb2c20(v10);
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v10);
                }
                v8 = v8 - 1;
            } while (v8 != 0);
            if (a1->f0x28_64 >= 2) {
                v12 = a1->f0x18_64;
                if (v12 != 0) {
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v13->vt->vf12__purecall(v13, v12);
                    a1->f0x18_64 = 0;
                }
                a1->f0x28_64 = 0;
            }
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x40_8 = a1->f0x40_8 & 0xfe;
    return;
}

void sub_140eb0fc0(struct s_140eb0fc0_0 *a1)
{
    struct class_14663bde0 *v1;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a1->f0x0_64);
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

int32_t sub_140eb0ff0(void *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    struct s_140eb1080_0 *v2;
    struct s_142312040_0 *v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = (struct s_140eb1080_0 *)sub_140ea8970(a1);
    v3 = (struct s_142312040_0 *)sub_140ea89c0(a1);
    if (v2 != NULL) {
        return sub_140eb1080(v2, a2, (uint8_t)a3, a4, ((uint64_t)(v1)));
    }
    if (v3 == NULL) {
        v4 = 0;
    } else if (a4 == 0) {
        v4 = sub_142312040(v3, a2);
        *(uint8_t *)v1 = 0;
    } else {
        v4 = sub_142312c60(v3, a2, a3);
        *(uint8_t *)v1 = v4;
    }
    return v4;
}

int32_t sub_140eb1080(struct s_140eb1080_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    if ((a1->f0x28_32 & 0x8c) != 8) {
        return 0;
    }
    return sub_140eb1fe0(a2, ((struct s_140eb1fe0_1 *)(((char *)((void *)a1)) + 16)), a3, a4, a5);
}

struct class_14673a780 *class_14673a780::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_14673a780_vtbl *)((void *)&g_14673a780));
    sub_140eb1100(((struct s_140123730_33 *)(((char *)((void *)this)) + 168)));
    ((struct class_14673b820 *)((struct class_14673b820 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_140eb1100(struct s_140eb1110_0 *a1)
{
    sub_140eb1110(a1); return;
}

void sub_140eb1110(struct s_140eb1110_0 *a1)
{
    uint64_t v1, v3;
    struct s_140eb1110_32 *v2;
    uint32_t v4;
    struct class_14663bde0 *v5;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (a1->f0x8_16 != 0) {
        v2 = (struct s_140eb1110_32 *)((v1 + (((uint32_t)a1->f0xa_16 + 7) >> 3) + 7) & 0xfffffffffffffff8);
        v3 = 0;
        do {
            v4 = v2->f0x0_32;
            if ((v4 & 0x1e) < 10) goto continue_b8;
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(v2);
            } else {
                sub_145282af0(v2);
            }
        continue_b8:
            v3 = v3 + 1;
            v2 = ((struct s_14041fc70_0 *)(((char *)((void *)v2)) + 40));
        } while (v3 < a1->f0x8_16);
        v1 = a1->f0x0_64;
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, v1);
    a1->f0x0_64 = 0;
    return;
}

uint64_t class_14663cdd0::vf85()
{
    struct s_140eb11a0_32 *v1;
    struct s_140eb11a0_34 *v2, *v3;
    struct s_140d466f0_0 *v4;
    struct s_140de9360_2 *v5;
    struct s_140eb11a0_35 *v6;
    uint64_t v7, v8;

    if (__builtin_expect(!!(this->f0xd0_64 != 0), 1)) {
        return this->f0xd0_64;
    }
    v1 = (struct s_140eb11a0_32 *)sub_1402bd080(((struct class_14663d2d0 *)(this)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        sub_140eb5ca0(((struct class_14663d2d0 *)(this)), 0, 1);
    }
    v2 = (struct s_140eb11a0_34 *)sub_140eb20a0(((struct class_146636ac0 *)(*(uint64_u *)(this->f0x20_64 + 16))));
    v3 = (struct s_140eb11a0_34 *)this->f0xd0_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    this->f0xd0_64 = (uint64_t)v2;
    v4 = (struct s_140d466f0_0 *)sub_140eba5c0(((struct class_1466357b0 *)(this)));
    sub_140d466f0(v4, 0, 1);
    v5 = ((struct s_14025e3c0_34 *)(*(ptr_u *)(this->f0xd0_64 + 32)));
    v6 = (struct s_140eb11a0_35 *)sub_145159620(v4);
    v7 = v6->f0x90_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if (((uint8_t)v7 & 1) != 0) {
            v8 = *(uint64_u *)((v7 & 0xfffffffffffffffe) + 8);
        } else {
            v8 = 2 - (uint64_t)(v6->f0x98_64 == 0);
        }
    } else {
        v8 = 0;
    }
    sub_140de9360(v4, v8, v5);
    if (v1 != NULL) {
        sub_140eb5ca0(((struct class_14663d2d0 *)(this)), v1, 1);
        sub_145189ef0(v1);
    }
    return this->f0xd0_64;
}

int32_t sub_140eb12c0(struct s_140eb12c0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v8, v9, v11, v17, v20, v28;
    uint32_t v4, v7, v19;
    struct s_140eb12c0_32 *v5;
    struct s_140eb12c0_33 *v6;
    struct s_140ead540_0 *v10;
    struct s_140eb12c0_38 *v12;
    int16_t v13;
    uint8_t v14, v15, v29;
    struct s_140ead540_0 *v16;
    struct s_140eb12c0_34 *v18;
    struct s_140ead540_0 *v21;
    struct s_140ead540_0 *v22;
    double v23, v24, v25, v26;
    struct s_140ead540_0 *v27;
    struct s_140ead540_0 *v30;
    struct s_140ead540_0 *v31;
    uint8_t local_48[16];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if ((uint32_t)v1 == 0x96beeca0) {
        v2 = ((uint64_t)(sub_140597320(a1->f0x10_64)));
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = sub_1423123d0(v3) != 0;
            return v4;
        }
        v5 = (struct s_140eb12c0_32 *)sub_145159620(sub_140597320(v3));
        v6 = (struct s_140eb12c0_33 *)sub_14053c1d0(((struct s_140285030_32 *)(v5->f0x90_64)));
        v7 = v6->f0xc_32;
        v8 = v6->f0x0_64;
        *(uint64_u *)local_48 = v8;
        *(uint32_u *)&local_48[12] = v7;
        *(float_u *)&local_48[8] = as_f32((uint32_t)v8) + (float)as_f64((uint64_t)sub_14534a100(a3));
        v9 = (uint64_t)local_48;
        sub_140eb1860(((struct s_140285030_32 *)(v5->f0x90_64)), ((struct s_140303700_1 *)(v9)), 1);
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    if ((int32_t)v1 > 555807924) {
        if ((int32_t)v1 < 1053203711) {
            if (__builtin_expect(!!((int32_t)v1 <= 561686446), 0)) {
                if ((uint32_t)v1 != 0x2120f4b5) {
                    return 0;
                }
                v10 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
                if (v10 == NULL) {
                    return 0;
                }
                sub_140eb8540(v10, insert128(a3, as_u32((float)as_f64((uint64_t)a3)), 0, 32));
                v5 = NULL;
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!((uint32_t)v1 == 0x38d9d074), 1)) {
                v11 = ((uint64_t)(sub_140597320(a1->f0x10_64)));
                if (v11 == 0) {
                    return 0;
                }
                v12 = ((struct s_140596da0_37 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(v11))))) + 144)));
                v13 = f64_to_i32_trunc(as_f64((uint64_t)a3));
                v12->f0xc4_16 = v13;
                v14 = v12->f0x152_8;
                if (v13 == 0xffff) {
                    v15 = v14 & 0xef;
                } else {
                    v15 = v14 | 0x10;
                }
                v12->f0x152_8 = v15;
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)v1 == 0x326ce62e), 1)) {
                v16 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
                if (v16 == NULL) {
                    return 0;
                }
                sub_14571de20(v16, (uint8_t)f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < as_f64((uint64_t)a3)), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + as_f64((uint64_t)a3)));
                return 0;
            }
            if ((uint32_t)v1 != 0x217aa7af) {
                return 0;
            }
            v5 = (struct s_140eb12c0_32 *)sub_140597320(a1->f0x10_64);
            if (v5 == NULL) {
                return 0;
            }
            *(uint8_t *)(*(uint64_u *)(((char *)(sub_145159620(v5))) + 144) + 341) = f32_to_i32_trunc(f32_fma(f32_max_x86(0.0f, f32_min_x86((float)as_f64((uint64_t)a3), 4.0f)), 63.75f, 0.5f));
            sub_140ead540(v5);
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint32_t)v1 == 0x52fdf336), 1)) {
            v17 = ((uint64_t)(sub_140597320(a1->f0x10_64)));
            v3 = a1->f0x10_64;
            if (v17 == 0) {
                v4 = sub_1423123d0(v3) != 0;
                return v4;
            }
            v5 = (struct s_140eb12c0_32 *)sub_145159620(sub_140597320(v3));
            v18 = (struct s_140eb12c0_34 *)sub_14053c1d0(((struct s_140285030_32 *)(v5->f0x90_64)));
            v19 = v18->f0x8_32;
            v20 = v18->f0x0_64;
            *(uint64_u *)local_48 = v20;
            *(uint32_u *)&local_48[8] = v19;
            *(float_u *)&local_48[12] = as_f32((uint32_t)(v20 >> 32)) + (float)as_f64((uint64_t)sub_14534a100(a3));
            v9 = (uint64_t)local_48;
            sub_140eb1860(((struct s_140285030_32 *)(v5->f0x90_64)), ((struct s_140303700_1 *)(v9)), 1);
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint32_t)v1 == 0x6a8c21c6), 0)) {
            v5 = (struct s_140eb12c0_32 *)sub_140597320(a1->f0x10_64);
            if (v5 == NULL) {
                return 0;
            }
            *(uint8_t *)(*(uint64_u *)(((char *)(sub_145159620(v5))) + 144) + 340) = f32_to_i32_trunc((float)as_f64((uint64_t)a3));
            sub_140ead540(v5);
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint32_t)v1 != 0x3ec69cff), 0)) {
            return 0;
        }
        v5 = (struct s_140eb12c0_32 *)sub_140597320(a1->f0x10_64);
        if (v5 == NULL) {
            return 0;
        }
        *(uint32_u *)(*(uint64_u *)(((char *)(sub_145159620(v5))) + 144) + 328) = f64_to_i64_trunc(as_f64((uint64_t)a3));
        sub_140ead540(v5);
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    if ((int32_t)v1 >= 355873161) {
        if ((uint32_t)v1 == 0x15363189) {
            v21 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
            if (v21 == NULL) {
                return 0;
            }
            sub_140eba0f0(v21, insert128(a3, as_u32((float)as_f64((uint64_t)a3)), 0, 32));
            v5 = NULL;
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint32_t)v1 != 0x1b687638), 0)) {
            return 0;
        }
        v22 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
        if (v22 == NULL) {
            return 0;
        }
        v23 = f64_max_x86(as_f64((uint64_t)(a3 ^ u128(0x8000000000000000, 0x8000000000000000))), as_f64((uint64_t)a3));
        v24 = f64_max_x86(1.0, v23);
        if (__builtin_expect(!!(f64_max_x86(v24, 0.0) * 9.999999974752427e-7 >= v23), 0)) {
            sub_140eb6470(v22, 0);
            sub_140eb6530(v22, 0);
            v5 = NULL;
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v25 = as_f64((uint64_t)a3) + -1.0;
        if (__builtin_expect(!!(!(v24 * 9.999999974752427e-7 >= f64_max_x86(as_f64((uint64_t)(insert128(a3, as_u64(v25), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))), v25))), 0)) {
            v26 = as_f64((uint64_t)a3) + -2.0;
            if (!(f64_max_x86(v24, 2.0) * 9.999999974752427e-7 >= f64_max_x86(as_f64((uint64_t)(insert128(a3, as_u64(v26), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))), v26))) {
                return 0;
            }
            sub_140eb6470(v22, 0);
            v4 = 1;
        } else {
            sub_140eb6470(v22, 1);
            v4 = 1;
        }
        sub_140eb6530(v22, 1);
        return v4;
    }
    if ((int32_t)v1 <= 72453301) {
        if (__builtin_expect(!!((uint32_t)v1 == 0xaeda6ef3), 1)) {
            v27 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
            if (v27 == NULL) {
                return 0;
            }
            sub_140eba370(v27, insert128(a3, as_u32((float)as_f64((uint64_t)a3)), 0, 32));
            v5 = NULL;
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)v1 != 0x98011a08) {
            return 0;
        }
        v28 = ((uint64_t)(sub_140597320(a1->f0x10_64)));
        if (v28 == 0) {
            return 0;
        }
        v29 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < as_f64((uint64_t)a3)), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + as_f64((uint64_t)a3));
        sub_1414bf620(((struct class_146632c30 *)(sub_140eaa590(((void *)(v28))))), v29);
        return 0;
    }
    if ((uint32_t)v1 == 0xcb05630) {
        v30 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
        if (v30 == NULL) {
            return 0;
        }
        sub_14571dc80(v30, (uint8_t)f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < as_f64((uint64_t)a3)), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + as_f64((uint64_t)a3)));
        return 0;
    }
    if ((uint32_t)v1 == 0x4518cb6) {
        v5 = (struct s_140eb12c0_32 *)sub_140597320(a1->f0x10_64);
        if (v5 == NULL) {
            return 0;
        }
        *(uint32_u *)(*(uint64_u *)(((char *)(sub_145159620(v5))) + 144) + 344) = (uint16_t)f64_to_i32_trunc(as_f64((uint64_t)a3));
        sub_140ead540(v5);
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)v1 != 0x53b1dbb) {
        return 0;
    }
    v31 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
    if (v31 == NULL) {
        return 0;
    }
    sub_14458ad90(((struct s_140285030_32 *)(sub_140eaa590(v31))), f64_to_i32_trunc(as_f64((uint64_t)a3)));
    sub_140ead540(v31);
    return 0;
}

void sub_140eb1860(struct s_140eb1860_0 *a1, struct s_140eb1860_1 *a2, uint32_t a3)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17;
    bool v3, v10, v13;
    uint8_t v18;
    uint32_t v19, v20, v21, v22;

    v1 = a2->f0x0_f32;
    v2 = a1->f0xb0_f32;
    v3 = f32_unordered(v1, v2);
    if (__builtin_expect(!!(f32_lessgreater(v1, v2) || v3), 1)) {
        v4 = a2->f0x8_f32;
        v5 = a1->f0xb8_f32;
    } else {
        v6 = a2->f0x8_f32;
        v7 = a1->f0xb8_f32;
        if (v6 != v7) {
            v4 = v6;
            v5 = v7;
        } else {
            v8 = a2->f0x4_f32;
            v9 = a1->f0xb4_f32;
            v10 = f32_unordered(v8, v9);
            if (f32_lessgreater(v8, v9) || v10) {
                v4 = v6;
                v5 = v7;
            } else {
                v11 = a2->f0xc_f32;
                v12 = a1->f0xbc_f32;
                v13 = f32_unordered(v11, v12);
                if (!f32_lessgreater(v11, v12) && !v13) {
                    return;
                }
                v4 = v6;
                v5 = v7;
            }
        }
    }
    v14 = a2->f0x4_f32;
    v15 = a2->f0xc_f32;
    v16 = a1->f0xbc_f32 - a1->f0xb4_f32;
    a1->f0xb0_f32 = v1;
    a1->f0xb4_f32 = v14;
    a1->f0xb8_f32 = v4;
    a1->f0xbc_f32 = v15;
    v17 = as_f32((uint32_t)sub_140286fd0(2.0f));
    a1->f0x80_f32 = v17 + v1;
    a1->f0x84_f32 = v14 + v17;
    a1->f0x88_f32 = v4 - v17;
    a1->f0x8c_f32 = v15 - v17;
    if (a3 != 1) {
        return;
    }
    v18 = a1->f0x151_8;
    if (__builtin_expect(!!((v18 & 0x30) != 0), 0)) {
        a1->f0x153_8 = a1->f0x153_8 | 2;
        return;
    }
    v19 = f32_to_i64_trunc(v5 - v2);
    v20 = f32_to_i64_trunc(v4 - v1);
    if (v19 != v20) {
        if (__builtin_expect(!!((a1->f0x14e_8 & 8) != 0 || (v20 < v19 && (a1->f0x94_8 & 0x20) != 0) || (v18 & 3) != 0), 0)) {
            a1->f0x153_8 = a1->f0x153_8 | 2;
            return;
        }
        if ((uint8_t)sub_140eb1ab0(((struct class_146634590 *)(a1->f0x10_64))) != 0) {
            a1->f0x153_8 = a1->f0x153_8 | 2;
            return;
        }
    }
    if (((uint32_t)f32_to_i64_trunc(v15 - v14) < (uint32_t)f32_to_i64_trunc(v16) && (a1->f0x94_8 & 0x20) != 0) || (v18 & 8) != 0) {
        a1->f0x153_8 = a1->f0x153_8 | 2;
        return;
    }
    a1->f0xc6_16 = a1->f0xc6_16 + 1;
    v21 = (uint32_t)sub_140eb4af0(a1);
    if (__builtin_expect(!!(a1->f0x90_32 > v21), 0)) {
        sub_14458ad90(a1, v21);
    }
    v22 = (uint32_t)sub_140eb4f00(a1);
    if (__builtin_expect(!!(a1->f0x70_32 > v22), 0)) {
        sub_14458ad40(a1, v22);
    }
    a1->f0x94_8 = a1->f0x94_8 | 1;
    return;
}

int8_t sub_140eb1ab0(struct class_146634590 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    struct s_140eb1ab0_32 *v4;
    uint64_t v5, v6, v7;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = ((struct s_140eb1ab0_32 *)(*(ptr_u *)v3));
        if ((*(uint8_t *)(v4->f0x18_64 + 37) & 6) != 0) {
            return 1;
        }
        v5 = (uint64_t)v1 - 1;
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                v7 = v1;
                break;
            }
            v7 = v6 + 1;
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + (v6 << 3) + 8) + 24) + 37) & 6) == 0) {
                v6 = v7;
            } else {
                break;
            }
        }
        v2 = v7 < v1;
    }
    return v2;
}

void sub_140eb1b00(struct s_140eb1b00_0 *a1, struct s_140eb1b00_1 *a2)
{
    uint64_t v1;
    struct s_14503e5c0_0 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!((a1->f0x4d_8 & 8) != 0), 0)) {
        v1 = sub_140d41470(a1->f0x10_64);
        if (v1 == sub_140d41470(a2->f0x0_64)) {
            if ((uint32_t)sub_140b83810(((void *)((a1->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((a2->f0x0_64 & 0xfffffffffffffffc) + 12))) == 0) goto L_b1;
        }
        v2 = (struct s_14503e5c0_0 *)a1->f0x38_64;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
        }
        a1->f0x38_64 = 0;
        a1->f0x4d_8 = a1->f0x4d_8 & 0xf7;
    }
L_b1:
    sub_140eaf680(((struct s_140343780_0 *)(((char *)((void *)a1)) + 16)), a2);
    v3 = a1->f0x4c_32;
    v4 = v3 | 4;
    a1->f0x4c_16 = v4;
    a1->f0x4c_16 = strchr(((void *)((a1->f0x10_64 & 0xfffffffffffffffc) + 12)), 44) == 0 ? v3 | 0x1004 : v4 & 0xffffefff;
    return;
}

int32_t sub_140eb1bc0(void *a1, void *a2, uint8_t a3)
{
    struct s_140eb1bc0_32 *v1;
    struct s_140eb1bc0_33 *v2;
    uint32_t v3;
    struct s_140eb5ca0_0 *v4;
    struct s_140eb5ca0_1 *v5;

    v1 = (struct s_140eb1bc0_32 *)sub_140ea8970(a1);
    v2 = (struct s_140eb1bc0_33 *)sub_140ea8970(a2);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_140eb5ca0_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(v1->f0x30_64)));
        v5 = (struct s_140eb5ca0_1 *)sub_140eaacc0(((struct s_140595c10_1 *)(v2->f0x30_64)));
        if (v4 == NULL || v5 == NULL) {
            v3 = 0;
        } else {
            sub_140eb5ca0(v4, v5, 1);
            sub_140eb1c40(v4, a3);
            v3 = 1;
        }
    }
    return v3;
}

struct s_140eb1c80_16 *sub_140eb1c40(struct s_145159650_0 *a1, uint8_t a2)
{
    struct s_140eb1c40_32 *v1;
    struct s_140eb1c80_16 *v2;
    uint64_t v3;

    v1 = (struct s_140eb1c40_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    v2 = (struct s_140eb1c80_16 *)sub_140eb1c80(v1, a2);
    v3 = v1->f0x18_64;
    v1->f0x18_64 = v3 - 1;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        return ((struct s_1401811e0_34 *)(sub_1402bd1e0(v1)));
    }
    return v2;
}

struct s_140eb1c80_16 *sub_140eb1c80(struct s_140eb1c80_0 *a1, uint8_t a2)
{
    struct s_140eb1c80_16 *v1;

    v1 = (struct s_140eb1c80_16 *)sub_14515ba70(a1, 0x40000);
    v1->f0xa_16 = ((uint32_t)a2 << 15) | ((uint32_t)v1->f0xa_16 & 0x7fff);
    if (__builtin_expect(!!(a1->f0x38_64 == 0), 0)) {
        return ((struct s_1401811e0_34 *)(sub_1451598a0(a1)));
    }
    return v1;
}

int8_t class_1461ac4d0::sub_140eb1cd0(struct class_146568df0 *a2)
{
    uint64_t v1, v3, v14, v15, v16, v18, v19;
    struct s_140d466f0_0 *v2;
    struct s_140eb1cd0_33 *v4;
    struct class_14663bde0 *v5;
    void *v6, *v7;
    struct class_14663fb60 *v8;
    struct s_140eb1cd0_34 *v9;
    struct class_1466321a0 *v10, *v12;
    struct s_140eb1cd0_35 *v11;
    struct s_140eb1cd0_36 *v13;
    struct s_140eb1cd0_32 *v17;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140d466f0_0 *)sub_140eb1f60(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v3 = this->f0x10_64;
        v4 = (struct s_140eb1cd0_33 *)sub_140eb1f50(((void *)(v3)));
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6 = (void *)v5->vt->vf15__purecall(v5, v3);
        if (__builtin_expect(!!(v4 == NULL || v6 == NULL), 0)) {
            sub_14503e5c0(a2);
            return 1;
        }
        sub_140eac580(a2, ((struct s_140eac580_1 *)(sub_140eb1f90(((struct class_14663d2d0 *)(this->f0x18_64))))));
        v7 = (void *)v4->f0x28_64;
        v8 = (struct class_14663fb60 *)VCALL(v7, 10)(v7, 160, 0);
        if (v8 != NULL) {
            v8->f0x8_32 = 0x10003;
            *(v256_u *)&v8->f0x10_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 32) = v256(0, 0, 0, 0);
            v8->f0x10_32 = 0x3f800000;
            v8->f0x24_32 = 0x3f800000;
            v8->f0x38_32 = 0x3f800000;
            *(uint128_u *)(((char *)((void *)v8)) + 64) = 0;
            sub_14518ae00(((char *)((void *)v8)) + 80);
            *(v256_u *)(((char *)((void *)v8)) + 112) = v256(0, 0, 0, 0);
            v8->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
            v8->f0x90_64 = 0;
            v8->f0x98_32 = 0;
        }
        v9 = (struct s_140eb1cd0_34 *)sub_140284bd0(((struct s_140180f00_0 *)(v4)), ((struct class_14663fbb0 *)(v8)));
        v10 = (struct class_1466321a0 *)VCALL(v6, 10)(v6, 144, 0);
        ((struct class_1466321a0 *)(v10))->ctor(a2, 0);
        v11 = (struct s_140eb1cd0_35 *)sub_14515ba70(v9, 1024);
        VCALL(&v10->f0x10_64, 1)(((char *)((void *)v10)) + 16);
        v12 = (struct class_1466321a0 *)v11->f0x90_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            VCALL(&v12->f0x10_64, 2)(((char *)((void *)v12)) + 16);
        }
        v11->f0x90_64 = (uint64_t)v10;
        if (__builtin_expect(!!(v9->f0x38_64 == 0), 0)) {
            sub_1451598a0(v9);
        }
        v13 = (struct s_140eb1cd0_36 *)sub_145159620(v2);
        v14 = v13->f0x90_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            if (((uint8_t)v14 & 1) != 0) {
                v15 = *(uint64_u *)((v14 & 0xfffffffffffffffe) + 8);
            } else {
                v15 = 2 - (uint64_t)(v13->f0x98_64 == 0);
            }
        } else {
            v15 = 0;
        }
        sub_140de9360(v2, v15, v9);
        VCALL(&v10->f0x10_64, 2)(((char *)((void *)v10)) + 16);
        v16 = v9->f0x18_64;
        v9->f0x18_64 = v16 - 1;
        if (__builtin_expect(!!(v16 == 1), 0)) {
            sub_1402bd1e0(v9);
        }
        sub_14503e5c0(a2);
    } else {
        v17 = (struct s_140eb1cd0_32 *)sub_145159620(v2);
        v18 = v17->f0x90_64;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            if (((uint8_t)v18 & 1) != 0) {
                v19 = *(uint64_u *)((v18 & 0xfffffffffffffffe) + 8);
            } else {
                v19 = 2 - (uint64_t)(v17->f0x98_64 == 0);
            }
        } else {
            v19 = 0;
        }
        sub_140d466f0(v2, 0, v19);
    }
    return 1;
}

uint64_t sub_140eb1f50(void *a1)
{
    return sub_1402846f0(a1);
}

void *sub_140eb1f60(uint64_t a1)
{
    return (void *)(*(uint16_u *)(((char *)(sub_145159620(((void *)(a1))))) + 8) == 2 ? a1 : 0);
}

void *sub_140eb1f90(struct s_140eb1f90_0 *a1)
{
    void *v1;
    struct s_14503e5c0_0 *v2;

    if (a1 != NULL) {
        v1 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24) + 16) + 16);
        v2 = (struct s_14503e5c0_0 *)VCALL(v1, 3)(v1, 14);
        if (v2 != NULL) {
            sub_14503e5c0(v2);
            return (void *)v2;
        }
    }
    return NULL;
}

int32_t sub_140eb1fe0(void *a1, struct s_140eb1fe0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm0;
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_48[40];

    v1 = (void *)a5;
    *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 2;
    *(uint8_t *)&local_48[32] = a3;
    *(uint8_t *)v1 = 0;
    if (a4 == 0) {
        if ((uint8_t)sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24))), ((struct s_140595c10_1 *)(a2->f0x20_64)), a1, ((struct s_14041f4b0_38 *)(local_48))) != 0) {
            v2 = *(uint32_u *)&local_48[24] & 0x8f;
            if (v2 != 0) {
                *(uint8_t *)v1 = v2 == 2;
            }
        }
    }
    v3 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24))), ((struct s_140595c10_1 *)(a2->f0x20_64)), a1, ((struct s_140ea9c60_1 *)(local_48)));
    if (__builtin_expect(!!((*(uint8_t *)&local_48[24] & 0x40) != 0), 0)) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
        v3 = (uint32_t)v3;
    }
    return v3;
}

struct s_140eb20a0_16 *sub_140eb20a0(struct s_140eb20a0_0 *a1)
{
    void *v1;
    struct s_140eb20a0_16 *v2;
    struct s_14503e5b0_0 *v3;

    v1 = (void *)a1->f0x48_64;
    v2 = (struct s_140eb20a0_16 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        v3 = (struct s_14503e5b0_0 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 14);
        ((struct class_146635a98 *)((struct class_146635a98 *)v2))->ctor(((struct s_1400095a0_32 *)(((char *)((void *)a1)) + 0x5330)), v3);
        if (v3 != NULL) {
            sub_14503e5c0(v3);
        }
    }
    v2->f0x10_64 = a1->f0x5300_64;
    v2->f0x18_64 = (uint64_t)a1 + 0x52f0;
    *(ptr_u *)(a1->f0x5300_64 + 24) = v2;
    a1->f0x5300_64 = (uint64_t)v2;
    return v2;
}

int8_t class_1461b1ce0::vf23(void *a2)
{
    struct s_145159650_0 *v1;

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_140eb3390(v1, a2);
            return 1;
        }
    }
    return 0;
}

void sub_140eb2170(struct s_140eb2170_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140eb2170_32 *v1;
    uint64_t v2, v5, v9, v10, v12, v21;
    void *v3, *v15, *v20;
    struct s_140eb2170_33 *v4;
    uint32_t v6, v7, v8, v11, v13, v16, v17, v19, v22;
    uint8_t v14, v18;
    uint8_t local_68[40];

    if (a3 == -1) {
        a3 = strlen(a2);
    }
    v1 = (struct s_140eb2170_32 *)sub_140eb2570(((void *)(a1->f0x18_64)), a1->f0x20_64);
    if (v1 != NULL) {
        v2 = v1->f0x38_64;
    } else {
        v2 = 0;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (struct s_140eb2170_33 *)a5;
    v5 = (uint64_t)a2 + a3;
    *(uint64_u *)&local_68[16] = v2;
    VTCALL(v3, 1)(a1, v2, a3, a2);
    v6 = 0;
    v7 = a4;
    v8 = 0;
    for (;;) {
        *(uint32_u *)&local_68[12] = v6;
        if (__builtin_expect(!!(v6 != 0 || v1 == NULL), 1)) {
            v1 = (struct s_140eb2170_32 *)sub_140eb2880(a1, ((struct s_140eb2a30_32 *)(a6)));
            v1->f0x38_64 = *(uint64_u *)&local_68[16];
            v9 = 0;
        } else {
            sub_140ebffd0(v1);
            v9 = sub_140eb4a70(((void *)(v1->f0x0_64)), v1->f0x8_64);
            if (a6 != 0 && v9 == 0) {
                sub_140eb2a30(((struct s_140eb26d0_0 *)(v1)), ((struct class_14663fa40 *)(a1->f0x10_64)), ((struct s_140eb2a30_32 *)(a6)));
                v9 = 0;
            }
        }
        *(ptr_u *)local_68 = a2;
        if ((uint64_t)a2 >= v5) {
            v8 = 0xffffffff;
        } else {
            *(uint64_u *)&local_68[32] = v9;
            v10 = 0;
            v11 = 0xffffffff;
            do {
                v12 = sub_140d42820(local_68);
                if ((uint32_t)v12 == 0) {
                    *(uint64_u *)local_68 = *(uint64_u *)local_68 - 1;
                    v13 = v7;
                    if (v7 != 0 || v8 != 13) {
                        v7 = v13;
                    } else if (v10 != 0) {
                        v7 = v13;
                    } else {
                        v7 = v13;
                        v8 = 0xffffffff;
                    }
                } else if (v7 == 0 && v8 == 13 && v10 == 0) {
                    if ((uint32_t)v12 == 10) {
                        v8 = 0xffffffff;
                        v10 = 0;
                        a2 = ((char *)(a2)) + 1;
                        v12 = v11;
                        continue;
                    }
                    v8 = 0xffffffff;
                }
                v14 = (((uint32_t)v12 != 13) & ((uint32_t)v12 != 10)) | (v7 == 2);
                v10 = v10 + v14;
                if (v14 != 1) break;
                v11 = v12;
            } while (((*(uint64_u *)local_68 < v5) & (v11 != 0)) != 0);
            if ((uint32_t)v12 == 13 || (uint32_t)v12 == 10) {
                v10 = v10 + 1;
            }
            if (__builtin_expect(!!(v10 == 0), 1)) {
                v8 = v12;
                v4 = (struct s_140eb2170_33 *)a5;
            } else {
                v15 = (void *)sub_140eb26d0(((struct s_140eb26d0_0 *)(v1)), ((struct class_14663fa40 *)(a1->f0x10_64)), *(uint64_u *)&local_68[32], v10);
                *(ptr_u *)local_68 = a2;
                *(uint32_u *)&local_68[28] = v7;
                if (__builtin_expect(!!(v7 != 2), 0)) {
                    v16 = (uint64_t)((a1->f0x40_8 & 2) >> 1) * 3 + 10;
                    v8 = 0xffffffff;
                    for (;;) {
                        a2 = *(ptr_u *)local_68;
                        if (((v8 == 0) | ((uint64_t)a2 >= v5)) != 0) break;
                        v17 = (uint32_t)sub_140d42820(local_68);
                        if (__builtin_expect(!!(v17 != 10), 0)) {
                            if (v17 != 13) {
                                if (v17 != 0) {
                                    v8 = v17;
                                    goto continue_b36;
                                }
                                *(uint64_u *)local_68 = *(uint64_u *)local_68 - 1;
                                v8 = 0;
                                goto continue_b36;
                            }
                        }
                        *(uint16_u *)v15 = v16;
                        v8 = v16;
                        a2 = *(ptr_u *)local_68;
                        break;
                    continue_b36:
                        *(uint16_u *)v15 = v8;
                        if (v8 == v16) {
                            v8 = v16;
                            a2 = *(ptr_u *)local_68;
                            break;
                        }
                        v15 = ((char *)(v15)) + 2;
                    }
                } else if ((uint64_t)a2 >= v5) {
                    v8 = 0xffffffff;
                } else {
                    v18 = (a1->f0x40_8 & 2) >> 1;
                    do {
                        v19 = (uint32_t)sub_140d42820(local_68);
                        if (__builtin_expect(!!(v19 != 10), 0)) {
                            if (v19 == 0) {
                                v20 = *(ptr_u *)local_68;
                                *(uint16_u *)v15 = 0;
                                v8 = 0;
                                a2 = ((char *)(v20)) - 1;
                                break;
                            }
                            if (v19 != 13) {
                                v8 = v19;
                                goto continue_b26;
                            }
                        }
                        v8 = (uint64_t)v18 * 3 + 10;
                    continue_b26:
                        *(uint16_u *)v15 = v8;
                        a2 = *(ptr_u *)local_68;
                        v15 = ((char *)(v15)) + 2;
                    } while (((v8 != 0) & ((uint64_t)a2 < v5)) != 0);
                }
                v4 = (struct s_140eb2170_33 *)a5;
                v21 = *(uint64_u *)&local_68[32];
                sub_140eaf0b0(((struct s_140103c40_37 *)(v1)), ((struct class_14663fa40 *)(a1->f0x10_64)), ((uint64_t)(v4)), v21, 0xffffffffffffffff);
                v7 = *(uint32_u *)&local_68[28];
                *(uint64_u *)&local_68[16] = *(uint64_u *)&local_68[16] + v21 + v10;
            }
        }
        v22 = *(uint32_u *)&local_68[12];
        if (v8 == 0) break;
        v6 = v22 + 1;
        if ((uint64_t)a2 >= v5) break;
    }
    if (__builtin_expect(!!(v7 != 2 && v8 == (uint32_t)((uint64_t)((a1->f0x40_8 & 2) >> 1) * 3 + 10)), 0)) {
        v1 = (struct s_140eb2170_32 *)sub_140eb2880(a1, ((struct s_140eb2a30_32 *)(a6)));
    }
    sub_140eb25b0(v1, ((struct class_14663fa40 *)(a1->f0x10_64)), v4);
    if (__builtin_expect(!!((v4->f0x4d_8 & 1) != 0), 0)) {
        if (sub_140d41470(v4->f0x20_64) != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 1;
        }
    }
    return;
}

void *sub_140eb2570(void *a1, int64_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 < 1 || (int32_t)a2 < a2), 0)) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)(a1)) + (a2 << 3) - 8);
    }
    return v1;
}

uint64_t class_146634590::sub_140eb2590()
{
    struct class_146632c30 *v1;

    v1 = (struct class_146632c30 *)this->f0x48_64;
    return v1->vt->vf1(v1, 2);
}

void sub_140eb25b0(struct s_140eb25b0_0 *a1, struct s_140eafd40_0 *a2, struct s_140eafd40_1 *a3)
{
    uint64_t v1, v2, v4;
    int64_t v3;
    void *v5;
    struct s_140eb25b0_32 *v6;
    uint32_t v7, v8, v10;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    uint8_t local_40[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140eb4aa0(v1, v2) != 0), 0)) {
        return;
    }
    v3 = sub_140eb4a70(((void *)(v1)), v2);
    v4 = ((uint64_t)(sub_140eb26d0(((struct s_140eb26d0_0 *)(a1)), a2, v3, 1)));
    if (v4 == 0) {
        return;
    }
    *(uint16_u *)v4 = 0;
    if (a3 == NULL || a1->f0x28_64 != 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 32;
    v6 = (struct s_140eb25b0_32 *)sub_140eafd40(a2, a3);
    *(uint64_u *)local_40 = v3;
    *(uint64_u *)&local_40[8] = 1;
    if (v6 == NULL) {
        *(uint64_u *)&local_40[16] = 0;
        sub_140eb0340(((struct s_1401ca7b0_38 *)(v5)), ((struct s_140eb0340_1 *)(local_40)));
    } else {
        v6->f0x8_32 = v6->f0x8_32 + 1;
        *(ptr_u *)&local_40[16] = v6;
        sub_140eb0340(((struct s_1401ca7b0_38 *)(v5)), ((struct s_140eb0340_1 *)(local_40)));
        v7 = v6->f0x8_32;
        v8 = v7 - 1;
        v6->f0x8_32 = v8;
        if (__builtin_expect(!!(v7 == 1), 0)) {
            sub_140eaf320(v6);
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
            v10 = v6->f0x8_32;
        } else {
            v10 = v8;
        }
        v6->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            sub_140eaf320(v6);
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11->vt->vf12__purecall(v11, v6); return;
        }
    }
    return;
}

void *sub_140eb26d0(struct s_140eb26d0_0 *a1, struct s_140eb2720_1 *a2, int64_t a3, uint64_t a4)
{
    void *v1;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140eb2720(((struct s_1401ca7b0_38 *)(a1)), a2, a3, a4);
        sub_140eb27b0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 32)), a3, a4);
        a1->f0x44_16 = a1->f0x44_16 + 1;
    }
    return v1;
}

void *sub_140eb2720(struct s_140eb2720_0 *a1, struct s_140eb2720_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v7;
    struct class_14663bde0 *v5;
    void *v6, *v8;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = v2 + a4;
    if (a1->f0x10_64 < v3) {
        v4 = v3 << 1;
        if (v1 != 0) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v1 = v5->vt->vf11__purecall(v5, v1, v4);
        } else {
            v6 = (void *)a2->f0x30_64;
            v1 = VCALL(v6, 10)(v6, v4, 0);
        }
        a1->f0x0_64 = v1;
        v2 = a1->f0x8_64;
        a1->f0x10_64 = v2 + a4;
    }
    v7 = v2 - a3;
    if (__builtin_expect(!!(v2 > a3), 0)) {
        v8 = (void *)(v1 + (a3 << 1));
        memmove(((char *)(v8)) + (a4 << 1), v8, v7 << 1);
        v2 = a1->f0x8_64;
        v1 = a1->f0x0_64;
    }
    a1->f0x8_64 = v2 + a4;
    return (void *)(v1 + (a3 << 1));
}

void sub_140eb27b0(struct s_140eb27b0_0 *a1, int64_t a2, uint64_t a3)
{
    struct s_140eb27b0_32 *v1;
    uint64_t v2, v3, v8, v9;
    void *v4, *v5, *v7, *v10, *v11;
    int64_t v6;
    uint8_t local_38[16];

    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_140eb0760(a1, ((struct s_140eb0760_1 *)(local_38)), a2);
    v1 = ((struct s_140045f20_0 *)(*(ptr_u *)local_38));
    v2 = *(uint64_u *)&local_38[8];
    v3 = v1->f0x8_64;
    if ((int64_t)v2 < (int64_t)v3) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * 24;
            v6 = *(uint64_u *)v5;
            v7 = ((char *)(v5)) + 8;
            v8 = *(uint64_u *)v7;
            v9 = v6 + v8;
            if (((v9 == (uint64_t)a2) | (((int64_t)(v9 - 1) >= a2) & (v6 <= a2))) == 1) {
                *(uint64_u *)v7 = v8 + a3;
            }
        }
        v2 = v2 + 1;
    }
    if (__builtin_expect(!!(((v2 >= v3) | ((int64_t)v2 < 0)) == 0), 0)) {
        v10 = (void *)v1->f0x0_64;
        for (;;) {
            v11 = ((char *)(v10)) + v2 * 24;
            *(uint64_u *)v11 = *(uint64_u *)v11 + a3;
            v2 = v2 + ((int64_t)v2 < (int64_t)v3);
            if (v2 >= v3) break;
        }
    }
    return;
}

struct s_140eb2880_16 *sub_140eb2880(struct s_140eb2880_0 *a1, struct s_140eb2e60_1 *a2)
{
    uint64_t v1, v3, v4;
    struct s_140eb2880_32 *v2;
    struct class_14663fa40 *v5, *v8;
    struct class_14663bde0 *v6;
    void *v7;
    struct s_140eb2880_16 *v9;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_140eb2880_32 *)(*(ptr_u *)(a1->f0x18_64 + (v1 << 3) - 8)));
        v3 = v2->f0x38_64;
        v4 = sub_140eb4a70(((void *)(v2->f0x0_64)), v2->f0x8_64) + v3;
    } else {
        v4 = 0;
    }
    v5 = (struct class_14663fa40 *)a1->f0x10_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7 = (void *)v6->vt->vf15__purecall(v6, a1);
        v5 = (struct class_14663fa40 *)VCALL(v7, 10)(v7, 144, 0);
        v5->f0x8_32 = 1;
        v5->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
        *(uint128_u *)(((char *)((void *)v5)) + 16) = 0;
        v5->f0x20_64 = 0x6400000064;
        v5->f0x28_32 = 1;
        v5->f0x30_64 = (uint64_t)v7;
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v5)) + 56)), v7);
        v5->f0x88_8 = 0;
        v8 = (struct class_14663fa40 *)a1->f0x10_64;
        if (v8 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v8)));
        }
        a1->f0x10_64 = (uint64_t)v5;
    }
    v9 = (struct s_140eb2880_16 *)sub_140eb29c0(v5);
    sub_140eb2af0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 24)), ((char *)((void *)a1)) + 24, a1->f0x20_64 + 1);
    *(ptr_u *)(a1->f0x18_64 + (a1->f0x20_64 << 3) - 8) = v9;
    if (a2 == NULL) {
        a2 = (struct s_140eb2e60_1 *)a1->f0x30_64;
    }
    sub_140eb2a30(((struct s_140eb26d0_0 *)(v9)), ((struct class_14663fa40 *)(a1->f0x10_64)), a2);
    v9->f0x38_64 = v4;
    return v9;
}

struct s_140eb2a00_0 *sub_140eb29c0(struct s_140eb29c0_0 *a1)
{
    void *v1;
    struct s_140eb2a00_0 *v2;

    v1 = (void *)a1->f0x30_64;
    v2 = (struct s_140eb2a00_0 *)VCALL(v1, 10)(v1, 72, 0);
    if (v2 != NULL) {
        sub_140eb2a00(v2, ((struct s_1400ca9a0_35 *)(a1)));
    }
    return v2;
}

struct s_140eb2a00_0 *sub_140eb2a00(struct s_140eb2a00_0 *a1, struct s_140eb2a00_1 *a2)
{
    uint32_t v1;

    a1->f0x44_16 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    v1 = a2->f0x28_32;
    a2->f0x28_32 = v1 + 1;
    a1->f0x40_32 = v1;
    return a1;
}

void sub_140eb2a30(struct s_140eb2a30_0 *a1, struct s_140eb2e60_0 *a2, struct s_140eb2e60_1 *a3)
{
    struct s_140eb2a30_32 *v1, *v2, *v4;
    bool v3;
    uint32_t v5, v7;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    uint8_t local_40[40];

    v1 = (struct s_140eb2a30_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140eb3600(v1, ((struct s_140eb2a30_32 *)(local_40)), a3);
        v2 = (struct s_140eb2a30_32 *)sub_140eb2e60(a2, ((struct s_140eb2a30_32 *)(local_40)));
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_40)));
    } else {
        v2 = (struct s_140eb2a30_32 *)sub_140eb2e60(a2, a3);
    }
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v4 = (struct s_140eb2a30_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v4)));
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v4);
        }
    }
    a1->f0x44_16 = a1->f0x44_16 + 1;
    a1->f0x18_64 = (uint64_t)v2;
    if (__builtin_expect(!!(!v3), 0)) {
        v7 = v2->f0x8_32;
        v2->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v2)));
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v2);
        }
    }
    return;
}

void sub_140eb2af0(struct s_140eb2af0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v12, v13, v15, v17, v18, v19, v21;
    void *v2;
    struct s_140eb2c20_0 *v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8, *v14;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v20;
    uint8_t local_38[4];
    uint8_t local_34[4];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 1)) {
        v2 = (void *)a1->f0x0_64;
        do {
            v3 = ((struct s_140eb2c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3) - 8)));
            if (v3 != NULL) {
                sub_140eb2c20(v3);
                v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v4->vt->vf12__purecall(v4, v3);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b15;
        v5 = a1->f0x0_64;
        v6 = (a3 + 3) & 0xfffffffffffffffc;
        v7 = v6 << 3;
        if (v5 != 0) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9 = v8->vt->vf11__purecall(v8, v5, v7);
            a1->f0x0_64 = v9;
            goto L_b18;
        }
        v10 = (uint64_t)local_38;
    } else {
        v11 = a1->f0x10_64;
        if (v11 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v12 = (a3 >> 2) + a3;
        if (v11 == v12) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v12 == 0) goto L_b15;
        v13 = a1->f0x0_64;
        v6 = (v12 + 3) & 0xfffffffffffffffc;
        v7 = v6 << 3;
        if (v13 != 0) {
            v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v15 = v14->vt->vf11__purecall(v14, v13, v7);
            a1->f0x0_64 = v15;
            goto L_b18;
        }
        v10 = (uint64_t)local_34;
    }
    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v10 = 2;
    v17 = v16->vt->vf14__purecall(v16, a2, v7, v10);
    a1->f0x0_64 = v17;
    goto L_b18;
L_b15:
    v18 = a1->f0x0_64;
    if (v18 == 0) {
        v19 = 0;
        a1->f0x10_64 = v19;
        a1->f0x8_64 = a3;
        return;
    }
    v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v20->vt->vf12__purecall(v20, v18);
    v21 = 0;
    v6 = 0;
    a1->f0x0_64 = v21;
L_b18:
    a1->f0x10_64 = v6;
    a1->f0x8_64 = a3;
    return;
}

void sub_140eb2c20(struct s_140eb2c20_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_140eb2c20_32 *v4;
    uint32_t v5, v9;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct s_140eb2c20_33 *v8;
    struct class_14663bde0 *v10;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + v2 * 24 - 8;
        do {
            v4 = ((struct s_140eaf320_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b5;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                sub_140eaf320(v4);
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v6->vt->vf12__purecall(v6, v4);
            }
        continue_b5:
            v3 = ((char *)(v3)) - 24;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)a1->f0x20_64;
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, v1);
    v8 = (struct s_140eb2c20_33 *)a1->f0x18_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v8)));
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10->vt->vf12__purecall(v10, v8); return;
        }
    }
    return;
}

void sub_140eb2cc0(struct s_140eb2cc0_0 *a1)
{
    struct s_140eb2cc0_32 *v1;

    v1 = (struct s_140eb2cc0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140eb2d20(((struct s_140007b80_0 *)(v1->f0x18_64)), ((struct s_140eb2a30_32 *)(a1)));
    }
    sub_140eb2cf0(((struct s_140eb2a30_32 *)(a1))); return;
}

void sub_140eb2cf0(struct s_140eb2cf0_0 *a1)
{
    struct class_14663bde0 *v1;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a1->f0x10_64);
    a1->f0x10_64 = 0;
    return;
}

void sub_140eb2d20(struct s_140eb2d20_0 *a1, struct s_140eb2d20_1 *a2)
{
    uint64_t v1, v2, v6, v7, v8, v13, v14;
    void *v3, *v5;
    struct s_140eb2d20_32 *v4, *v15;
    struct s_140eb2d20_33 *v9;
    float v10, v11;
    bool v12;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_140eb31f0(a2);
    v2 = v1 & a1->f0x8_64;
    v3 = ((char *)((void *)a1)) + v2 * 24;
    v4 = ((struct s_140eb2d20_32 *)(((char *)(v3)) + 16));
    if (v4->f0x0_64 == -2 || *(uint64_u *)(((char *)(v3)) + 24) != v2) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 16;
    v6 = v2;
    v7 = v2;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (__builtin_expect(!!(v7 == v2), 0)) {
            v9 = (struct s_140eb2d20_33 *)v4->f0x10_64;
            if ((void *)v9 == a2) break;
            if (v9 != NULL && v9->f0x24_16 == a2->f0x24_16 && v9->f0x18_16 == a2->f0x18_16 && v9->f0x1a_16 == a2->f0x1a_16) {
                v10 = v9->f0x1c_f32;
                v11 = a2->f0x1c_f32;
                v12 = f32_unordered(v10, v11);
                if (!f32_lessgreater(v10, v11) && !v12 && v9->f0x20_16 == a2->f0x20_16 && v9->f0x22_16 == a2->f0x22_16) {
                    if ((uint8_t)sub_140eb32f0(((void *)(v9->f0x10_64)), ((void *)(a2->f0x10_64))) != 0) break;
                }
            }
        }
        v13 = v4->f0x0_64;
        if (v13 == -1) {
            return;
        }
        v4 = ((struct s_140eb2d20_32 *)(((char *)(v5)) + v13 * 24));
        v7 = *(uint64_u *)(((char *)((void *)v4)) + 8);
        v8 = v6;
        v6 = v13;
    }
    v14 = v4->f0x0_64;
    if (__builtin_expect(!!(v2 != v6), 0)) {
        *(uint64_u *)(((char *)(v5)) + v8 * 24) = v14;
    } else if (v14 != -1) {
        v4->f0x0_64 = 0xfffffffffffffffe;
        v15 = ((struct s_140eb2d20_32 *)(((char *)(v5)) + v14 * 24));
        *(uint128_u *)v4 = *(uint128_u *)v15;
        v4->f0x10_64 = v15->f0x10_64;
        v4 = v15;
    }
    v4->f0x0_64 = 0xfffffffffffffffe;
    a1->f0x0_64 = a1->f0x0_64 - 1;
    return;
}

void *sub_140eb2e60(struct s_140eb2e60_0 *a1, struct s_140eb2e60_1 *a2)
{
    struct s_140eb2e60_32 *v1, *v14;
    uint64_t v2, v3, v13, v15, v16, v18, v19, v32, v38, v39;
    int64_t v4, v8, v9, v17, v23, v24, v25, v36;
    void *v5, *v7, *v11, *v20, *v22, *v30, *v31, *v33, *v34, *v35, *v37, *v40;
    struct s_140eb2e60_33 *v6;
    struct s_140eb2e60_34 *v10;
    bool v12, v29;
    struct s_140eb2e60_36 *v21;
    struct s_140eb2e60_37 *v26;
    float v27, v28;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140eb2e60_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_140eb31f0(a2);
        v4 = v3 & v1->f0x8_64;
        v5 = ((char *)((void *)v1)) + v4 * 24;
        v6 = ((struct s_1401850f0_32 *)(((char *)(v5)) + 16));
        if (v6->f0x0_64 != -2) {
            if (*(uint64_u *)(((char *)(v5)) + 24) == (uint64_t)v4) {
                v7 = ((char *)((void *)v1)) + 16;
                v8 = v4;
                v9 = v4;
                for (;;) {
                    if (v8 == v4 && v6->f0x10_64 == (uint64_t)a2) {
                        if (v9 < 0) break;
                        v10 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v7)) + v9 * 24 + 16)));
                        v10->f0x8_32 = v10->f0x8_32 + 1;
                        return (void *)v10;
                    }
                    v9 = v6->f0x0_64;
                    if (v9 == -1) break;
                    v6 = ((struct s_1401850f0_32 *)(((char *)(v7)) + v9 * 24));
                    v8 = *(uint64_u *)(((char *)((void *)v6)) + 8);
                }
            }
        }
        v2 = v1->f0x0_64;
    }
    if (__builtin_expect(!!(v2 >= a1->f0x24_32), 0)) {
        sub_14458c6a0(a1, 0);
    }
    v11 = (void *)a1->f0x30_64;
    v10 = (struct s_140eb2e60_34 *)VCALL(v11, 10)(v11, 40, 0);
    v12 = v10 == NULL;
    if (!v12) {
        *(ptr_u *)v10 = a1;
        v10->f0x8_32 = 1;
        *(uint64_u *)(((char *)((void *)v10)) + 16) = 0;
        *(uint32_u *)(((char *)((void *)v10)) + 24) = a2->f0x18_32;
        *(uint32_u *)(((char *)((void *)v10)) + 28) = a2->f0x1c_32;
        *(uint32_u *)(((char *)((void *)v10)) + 32) = a2->f0x20_32;
        *(uint16_u *)(((char *)((void *)v10)) + 36) = a2->f0x24_16;
        sub_140eb3190(((struct s_140eb2a30_32 *)(v10)), ((void *)(a2->f0x10_64)));
    }
    v13 = sub_140eb31f0(((struct s_140eb2a30_32 *)(v10)));
    v14 = (struct s_140eb2e60_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 8;
        sub_140ec0300(((char *)((void *)a1)) + 24, ((char *)((void *)a1)) + 24, ((void *)(v15)));
        v14 = (struct s_140eb2e60_32 *)a1->f0x18_64;
        v16 = v14->f0x8_64;
        v17 = v13 & v16;
        v18 = v14->f0x0_64;
        v19 = *(uint64_u *)(((char *)((void *)v14)) + v17 * 24 + 16);
    } else {
        v16 = v14->f0x8_64;
        v17 = v16 & v13;
        v20 = ((char *)((void *)v14)) + v17 * 24;
        v21 = ((struct s_140eb2e60_36 *)(((char *)(v20)) + 16));
        v19 = v21->f0x0_64;
        if (v19 != -2 && *(uint64_u *)(((char *)(v20)) + 24) == (uint64_t)v17) {
            v22 = ((char *)((void *)v14)) + 16;
            if (v12) {
                v23 = v17;
                v24 = v17;
                for (; v23 != v17 || v21->f0x10_64 != 0; v21 = ((struct s_140eb2e60_36 *)((uint64_t)v22 + v24 * 24)), v23 = *(uint64_u *)(((char *)((void *)v21)) + 8)) {
                    v24 = v21->f0x0_64;
                    if (v24 == -1) goto L_b37;
                }
            } else {
                v25 = v17;
                v24 = v17;
                for (;;) {
                    if (__builtin_expect(!!(v25 == v17), 0)) {
                        v26 = (struct s_140eb2e60_37 *)v21->f0x10_64;
                        if ((void *)v26 == v10) break;
                        if (v26 != NULL && v26->f0x24_16 == *(uint16_u *)(((char *)((void *)v10)) + 36) && v26->f0x18_16 == *(uint16_u *)(((char *)((void *)v10)) + 24) && v26->f0x1a_16 == *(uint16_u *)(((char *)((void *)v10)) + 26)) {
                            v27 = v26->f0x1c_f32;
                            v28 = *(float_u *)(((char *)((void *)v10)) + 28);
                            v29 = f32_unordered(v27, v28);
                            if (!f32_lessgreater(v27, v28) && !v29 && v26->f0x20_16 == *(uint16_u *)(((char *)((void *)v10)) + 32) && v26->f0x22_16 == *(uint16_u *)(((char *)((void *)v10)) + 34)) {
                                v30 = *(ptr_u *)(((char *)((void *)v10)) + 16);
                                v31 = (void *)v26->f0x10_64;
                                local_48 = (uint64_t)&a1->f0x18_64;
                                local_50 = v13;
                                if ((uint8_t)sub_140eb32f0(v31, v30) != 0) break;
                            }
                        }
                    }
                    v24 = v21->f0x0_64;
                    if (v24 == -1) goto L_b37;
                    v21 = ((struct s_140eb2e60_36 *)(((char *)(v22)) + v24 * 24));
                    v25 = *(uint64_u *)(((char *)((void *)v21)) + 8);
                }
            }
            if (v24 >= 0) {
                *(ptr_u *)(((char *)(v22)) + v24 * 24 + 16) = v10;
                return (void *)v10;
            }
        }
    L_b37:
        v18 = v14->f0x0_64;
        if (v18 * 5 > (v16 << 2) + 4) {
            v32 = (v16 + 1) << 1;
            sub_140ec0300(((char *)((void *)a1)) + 24, ((char *)((void *)a1)) + 24, ((void *)(v32)));
            v14 = (struct s_140eb2e60_32 *)a1->f0x18_64;
            v16 = v14->f0x8_64;
            v17 = v13 & v16;
            v18 = v14->f0x0_64;
            v19 = *(uint64_u *)(((char *)((void *)v14)) + v17 * 24 + 16);
        }
    }
    v33 = ((char *)((void *)v14)) + v17 * 24;
    v34 = ((char *)(v33)) + 16;
    v14->f0x0_64 = v18 + 1;
    if (v19 != -2) {
        v35 = ((char *)((void *)v14)) + 16;
        v36 = v17;
        do {
            v36 = (v36 + 1) & v16;
            v37 = ((char *)(v35)) + v36 * 24;
        } while (*(uint64_u *)v37 != -2);
        v38 = *(uint64_u *)(((char *)(v33)) + 24);
        if (v38 != (uint64_t)v17) {
            v39 = v38;
            do {
                v40 = ((char *)(v35)) + v39 * 24;
                v39 = *(uint64_u *)v40;
            } while (v39 != (uint64_t)v17);
            *(uint64_u *)v37 = v19;
            *(uint64_u *)(((char *)(v37)) + 8) = v38;
            *(uint64_u *)(((char *)(v37)) + 16) = *(uint64_u *)(((char *)(v33)) + 32);
            *(uint64_u *)v40 = v36;
            v36 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v37 = v19;
            *(uint64_u *)(((char *)(v37)) + 8) = v17;
            *(uint64_u *)(((char *)(v37)) + 16) = *(uint64_u *)(((char *)(v33)) + 32);
        }
        *(ptr_u *)(((char *)(v33)) + 32) = v10;
        *(uint64_u *)v34 = v36;
    } else {
        *(uint64_u *)v34 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v33)) + 32) = v10;
    }
    *(uint64_u *)(((char *)(v33)) + 24) = v17;
    return (void *)v10;
}

void sub_140eb3190(struct s_140eb3190_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        sub_140eb2cf0(a1); return;
    }
    v1 = *(uint32_u *)a2;
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL || *(uint32_u *)v2 != v1) {
        sub_14458c730(a1, v1);
        v2 = (void *)a1->f0x10_64;
    }
    memcpy(((char *)(v2)) + 4, ((char *)(a2)) + 4, (uint64_t)v1 << 2); return;
}

uint64_t sub_140eb31f0(struct s_140eb31f0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v6;
    int32_t v4, v5;
    uint8_t v7;

    v1 = a1->f0x24_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = *(uint32_u *)v2;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v4 == -1), 1)) {
                v3 = 5381;
            } else {
                v3 = 5381;
                v6 = (uint64_t)v5 << 2;
                do {
                    v3 = *(uint8_t *)(((char *)(v2)) + v6 - 1) + v3 * 0x1003f;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
        }
    } else {
        v3 = 0;
    }
    v7 = movemask32x4(v_sext16to32x4((uint64_t)v_eq16x8(v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0) & 0x2000400080010, 0)));
    return (((uint8_t)v1 & 0x20) == 0 ? 0 : (uint64_t)a1->f0x22_16 << 18) ^ ((v7 & 1) != 0 ? 0 : (uint64_t)(a1->f0x20_32 << 16)) ^ (((v7 & 2) != 0 ? 0 : (uint64_t)a1->f0x1c_32 << 12) ^ ((v7 & 4) != 0 ? 0 : (int64_t)(int16_t)a1->f0x1a_16 << 8) ^ ((((uint32_t)v1 >> 1) & 0xc00) ^ v3 ^ (((~(uint32_t)v1 & 0x8080) == 0) | (((uint32_t)v1 << 9) + ((uint64_t)(((uint32_t)v1 >> 9) & 3) << 1))) ^ ((v7 & 8) != 0 ? 0 : (uint64_t)a1->f0x18_16)));
}

int8_t sub_140eb32f0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return 1;
    }
    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = *(uint32_u *)a1;
        if (v1 == *(uint32_u *)a2) {
            v2 = memcmp(((char *)(a1)) + 4, ((char *)(a2)) + 4, (uint64_t)v1 << 2);
            return (uint32_t)v2 == 0;
        }
    }
    return 0;
}

void sub_140eb3340(struct s_140ead540_0 *a1, void *a2)
{
    struct s_140eb3a80_0 *v1;
    uint128_t local_28;

    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(sub_145159620(a1))) + 144)));
    if (v1 != NULL) {
        local_28 = 0;
        sub_140eb3a80(v1, a2, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    }
    sub_140ead540(a1); return;
}

void sub_140eb3390(struct s_145159650_0 *a1, void *a2)
{
    struct s_140eb3390_32 *v1;
    uint64_t v2;

    v1 = (struct s_140eb3390_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    sub_140eb6580(v1, a2);
    v2 = v1->f0x18_64;
    v1->f0x18_64 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_1402bd1e0(v1); return;
    }
    return;
}

void sub_140eb33d0(struct s_140ead540_0 *a1, struct s_142a84160_0 *a2)
{
    int32_t v1;
    struct s_14503e5c0_0 *v2;
    uint32_t local_118;
    uint32_t local_f8;
    uint32_t local_d8;
    uint32_t local_b8;
    uint32_t local_98;
    uint32_t local_78;
    uint32_t local_58;
    uint32_t local_38;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (*(uint16_u *)(((char *)(sub_145159620(a1))) + 8) == 5) {
        local_118 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_118)));
        local_f8 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_f8)));
        local_d8 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_d8)));
        local_b8 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_b8)));
        local_98 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_98)));
        local_78 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_78)));
        local_58 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_58)));
        local_38 = 0;
        sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_38)));
        if (a2 != NULL) {
            v1 = (uint32_t)sub_14571e410(a2);
            if (v1 >= 1) {
                sub_140ebc2a0(a1, ((struct s_140ebc2a0_1 *)(&local_118)), (uint32_t)v1);
                return;
            }
        }
        sub_140eb5c30(a1);
    } else {
        if (a2 == NULL) {
            sub_14518b080(a1, 0); return;
        }
        v2 = (struct s_14503e5c0_0 *)sub_142a84160(a2);
        sub_14518b080(a1, v2);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14503e5c0(v2); return;
        }
    }
    return;
}

void sub_140eb34f0(struct s_140eb34f0_0 *a1)
{
    struct s_14503e5c0_0 *v1;
    uint8_t local_70[96];

    *(uint32_u *)&local_70[8] = 1;
    *(uint64_u *)&local_70[72] = 0;
    *(uint32_u *)&local_70[60] = 0xff000000;
    sub_1414bf460(((struct s_1414bf460_0 *)(local_70)));
    a1->f0x4_64 = *(uint64_u *)&local_70[16];
    a1->f0xc_f32 = *(float_u *)&local_70[24] * 100.0f;
    a1->f0x14_8 = *(uint8_t *)&local_70[80] | 0x80;
    a1->f0x10_32 = (*(uint32_u *)&local_70[92] << 24) | (*(uint32_u *)&local_70[60] & 0xffffff);
    a1->f0x18_64 = v_fmul32x4((uint128_t)*(uint64_u *)&local_70[84], 0x3d4ccccd3dcccccd);
    v1 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[72]));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(v1); return;
    }
    return;
}

void sub_140eb3590(struct s_140eb3590_0 *a1)
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (void *)a1->f0x10_64;
    v2 = VCALL(v1, 10)(v1, 2040, 0);
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    if (v3 != 0) {
        *(uint64_u *)(v3 + 2024) = v2;
        *(uint64_u *)(v3 + 2016) = a1->f0x40_64;
        a1->f0x40_64 = v3;
        v4 = a1->f0x38_64;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v5);
            *(uint64_u *)v7 = v4;
            a1->f0x38_64 = (uint64_t)v7;
            v4 = (v6 << 4) + v3;
            v5 = v5 + 16;
            v6 = v6 + 1;
        } while (v5 != 2016);
    }
    return;
}

void sub_140eb3600(struct s_140eb3600_0 *a1, struct s_140eb3600_1 *a2, struct s_140eb3600_2 *a3)
{
    uint16_t v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 1;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = a1->f0x18_32;
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_32 = a1->f0x20_32;
    a2->f0x24_16 = a1->f0x24_16;
    sub_140eb3190(a2, ((void *)(a1->f0x10_64)));
    v1 = a3->f0x24_16;
    if (((uint8_t)v1 & 1) != 0) {
        a2->f0x24_16 = ((uint32_t)v1 & 0x601) | (a2->f0x24_32 & 0xfffff9fe);
    }
    if ((int8_t)v1 < 0) {
        a2->f0x24_16 = ((uint32_t)((~(uint32_t)v1 & 0x8080) != 0) << 15) + (uint64_t)((uint32_t)a2->f0x24_16 & 0x7f7f) - 0x7f80;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        a2->f0x18_16 = a3->f0x18_16;
        a2->f0x24_8 = a2->f0x24_8 | 2;
    }
    if (((uint8_t)v1 & 4) != 0) {
        a2->f0x1a_16 = a3->f0x1a_16;
        a2->f0x24_8 = a2->f0x24_8 | 4;
    }
    if (((uint8_t)v1 & 8) != 0) {
        a2->f0x1c_32 = a3->f0x1c_32;
        a2->f0x24_8 = a2->f0x24_8 | 8;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        a2->f0x20_16 = a3->f0x20_16;
        a2->f0x24_8 = a2->f0x24_8 | 0x10;
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        a2->f0x22_16 = a3->f0x22_16;
        a2->f0x24_8 = a2->f0x24_8 | 0x20;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        sub_14458d450(a2, ((void *)(a3->f0x10_64)));
        v2 = a3->f0x24_16;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((v2 >> 8) & 1), 0)) {
        a2->f0x24_16 = (v2 & 0x1900) | (a2->f0x24_32 & 0xffffe6ff);
    }
    return;
}

struct s_140eb3740_16 *sub_140eb3740(struct s_140eb3740_0 *a1)
{
    struct s_140eb3740_33 *v1;
    void *v2, *v4, *v11;
    struct s_140eb3740_16 *v3, *v7, *v12, *v13;
    struct s_140eb3740_35 *v5;
    struct s_140eb3740_34 *v6;
    int32_t v8, v14;
    struct class_14663bde0 *v9;
    uint32_t v10, v16;
    struct class_14663bde0 *v15;
    uint64_t local_30;

    if (a1->f0x70_64 != 0) {
        return (struct s_140eb3740_16 *)a1->f0x70_64;
    }
    v1 = ((struct s_140596330_39 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    if (__builtin_expect(!!((a1->f0x6a_8 & 0x10) != 0), 0)) {
        v2 = (void *)v1->f0x48_64;
        v3 = (struct s_140eb3740_16 *)VCALL(v2, 10)(v2, 40, 0);
        v4 = (void *)v1->f0x18_64;
        v5 = (struct s_140eb3740_35 *)VCALL(v4, 60)(v4);
        v6 = ((struct s_1400beae0_2 *)(((char *)((void *)v5)) + 72));
        local_30 = (uint64_t)v6;
        v5->f0x60_32 = v5->f0x60_32 + 1;
        sub_140eb3970(v3, &local_30, 0, 0);
        v7 = (struct s_140eb3740_16 *)a1->f0x70_64;
        if (v7 != NULL) {
            v8 = v7->f0x0_32;
            v7->f0x0_32 = v8 - 1;
            if (v8 <= 1) {
                sub_1402bd670(((struct s_1402bd670_0 *)(v7)));
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v7);
            }
        }
        a1->f0x70_64 = (uint64_t)v3;
        v10 = v5->f0x60_32;
        v5->f0x60_32 = v10 - 1;
        if (v10 != 1) {
            return (struct s_140eb3740_16 *)a1->f0x70_64;
        }
    } else {
        VCALL(a1, 84)(a1, &local_30);
        v11 = (void *)v1->f0x48_64;
        v12 = (struct s_140eb3740_16 *)VCALL(v11, 10)(v11, 40, 0);
        sub_140eb3970(v12, &local_30, ((struct class_14663d2d0 *)(a1->f0x38_64)), a1);
        v13 = (struct s_140eb3740_16 *)a1->f0x70_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = v13->f0x0_32;
            v13->f0x0_32 = v14 - 1;
            if (v14 <= 1) {
                sub_1402bd670(((struct s_1402bd670_0 *)(v13)));
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15->vt->vf12__purecall(v15, v13);
            }
        }
        a1->f0x70_64 = (uint64_t)v12;
        v6 = (struct s_140eb3740_34 *)local_30;
        v16 = v6->f0x18_32;
        v6->f0x18_32 = v16 - 1;
        if (v16 != 1) {
            return (struct s_140eb3740_16 *)a1->f0x70_64;
        }
    }
    sub_140d0a190(((struct s_1402bd670_32 *)(v6)), __noarg);
    return (struct s_140eb3740_16 *)a1->f0x70_64;
}

void *class_1466357b0::vf84(void *a2)
{
    sub_140eb38b0(((struct s_140eb38b0_0 *)(*(uint64_u *)(this->f0x20_64 + 16))), a2);
    return a2;
}

void sub_140eb38b0(struct s_140eb38b0_0 *a1, void *a2)
{
    void *v1;
    struct s_140eb38b0_32 *v2;
    uint8_t local_470[24];
    uint8_t local_458[48];
    uint8_t local_420[1016];

    a1->f0x4b20_32 = a1->f0x4b20_32 + 1;
    *(v256_u *)&local_458[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_470 = 2;
    *(ptr_u *)&local_470[8] = local_458;
    *(v256_u *)local_458 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_470[16] = 48;
    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_420))->ctor(((struct s_140001830_35 *)(local_470)));
    sub_14547bc00(((struct s_140b5db40_0 *)(local_420)), ((void *)("instance{0}")));
    ((struct class_146639ab0 *)(local_420))->sub_140b5d740(((char *)((void *)a1)) + 0x4b20);
    sub_140b5ca40(((struct class_146639ab0 *)(local_420)));
    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_420))->dtor();
    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_140eb38b0_32 *)sub_140ea9360(((struct class_146634c98 *)(VCALL(v1, 60)(v1))), local_458);
    *(ptr_u *)a2 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    return;
}

struct s_140eb3970_0 *sub_140eb3970(struct s_140eb3970_0 *a1, void *a2, struct s_1445b3830_0 *a3, struct s_140eb3970_3 *a4)
{
    struct s_140eb3970_32 *v1, *v3;
    struct s_140eb3970_33 *v2;
    uint64_t v4;
    struct s_140eb3970_34 *v5, *v6;
    uint32_t v7, v8, v11;
    void *v9, *v10;
    struct class_14663bde0 *v12;
    uint64_t local_20;

    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    a1->f0x10_64 = (uint64_t)v1;
    v2 = (struct s_140eb3970_33 *)v1->f0x8_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    a1->f0x18_64 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    a1->f0x20_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    a1->f0x0_32 = 1;
    a1->f0x8_64 = (uint64_t)a4;
    if (__builtin_expect(!!(a4 == NULL || *(uint8_t *)(a4->f0x20_64 + 32) != 1), 1)) {
        return a1;
    }
    sub_140ebb920(&local_20);
    if (a3 != NULL) {
        sub_1445b3830(a3);
        sub_141725940(((struct s_140343780_0 *)(&local_20)), ((void *)(&g_146789c21)), 0xffffffffffffffff);
    }
    sub_141725940(((struct s_140343780_0 *)(&local_20)), ((void *)(*(uint64_u *)a1->f0x10_64)), 0xffffffffffffffff);
    v4 = local_20 & 0xfffffffffffffffc;
    v5 = (struct s_140eb3970_34 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)a2 + 8))), ((void *)(v4 + 12)), *(uint64_u *)v4 & 0x7fffffffffffffff);
    v5->f0x18_32 = v5->f0x18_32 + 2;
    v6 = (struct s_140eb3970_34 *)a1->f0x18_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    a1->f0x18_64 = (uint64_t)v5;
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    v9 = (void *)(local_20 & 0xfffffffffffffffc);
    v10 = ((char *)(v9)) + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v9);
    }
    return a1;
}

void sub_140eb3a80(struct s_140eb3a80_0 *a1, void *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t v4;
    struct s_140eb0e80_0 *v5;
    uint128_t local_58;

    v1 = a7;
    v2 = ((uint128_t)a6 << 64) | a5;
    sub_140eb0e80(((struct class_146632c50 *)(a1->f0x10_64)));
    v3 = strlen(a2);
    v4 = a1->f0x14e_8;
    v5 = (struct s_140eb0e80_0 *)a1->f0x10_64;
    local_58 = v2;
    sub_140eb5a80(v5, a2, v3, a4, (v4 & 4) >> 2, a3, __unset(stack_38), __unset(stack_40), v1);
    VCALL(a1, 1)(a1, 262); return;
}

void sub_140eb3b20(void *a1)
{
    struct s_140eb3b20_32 *v1;
    void *v2, *v9;
    uint64_t v3, v4, v5;
    struct s_140eb3b20_33 *v6;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_14571e0e0(a1); return;
    }
    v2 = ((char *)((void *)v1)) + 16;
    v3 = 0;
    for (;;) {
        if (*(uint64_u *)v2 != -2) break;
        v3 = v3 + 1;
        if (v3 > v1->f0x8_64) break;
        v2 = ((char *)(v2)) + 24;
    }
    v4 = v1->f0x8_64;
    do {
        if ((int64_t)v3 > (int64_t)v4) {
            sub_14571e0e0(a1); return;
        }
        v5 = v3 * 24;
        v6 = ((struct s_140045f20_0 *)(*(ptr_u *)(((char *)((void *)v1)) + v5 + 32)));
        if (v6 != NULL) {
            sub_14571e1c0(((void *)(v6->f0x0_64)), v6->f0x8_64);
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v6->f0x0_64);
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
            v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
            v4 = v1->f0x8_64;
        }
        if ((int64_t)v3 > (int64_t)v4) continue;
        v3 = v3 + 1;
        v9 = ((char *)((void *)v1)) + v5 + 40;
        while (v3 <= v4) {
            if (*(uint64_u *)v9 != -2) break;
            v3 = v3 + 1;
            v9 = ((char *)(v9)) + 24;
        }
    } while (v1 != NULL);
    sub_14571e0e0(a1); return;
}

int32_t class_1461ac4d0::sub_140eb3bf0(void *a2)
{
    uint64_t v1;
    struct s_14503e5b0_0 *v2;
    uint64_t local_18;

    v1 = this->f0x10_64;
    if (v1 != 0) {
        local_18 = *(uint128_t *)a2;
        v2 = (struct s_14503e5b0_0 *)sub_140ebade0(v1, &local_18);
        if (v2 != NULL) {
            this->sub_140eb1cd0(0);
            return this->sub_140eb1cd0(v2);
        }
    }
    return 0;
}

__regs_t sub_140eb3c40(struct s_140eb3c40_0 *a1)
{
    struct s_140eb3c40_32 *r15;
    int64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    void *rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    uint128_t xmm11;
    uint128_t v1, v2, v3, v4, v5, v79, v83, v85, v88, v92, v96, v99, v110, v111, v115, v117, v128, v135,
        v145;
    struct class_146634590 *v6;
    uint64_t v7, v12, v13, v14, v15, v16, v26, v34, v39, v40, v42, v56, v61, v65, v66, v71, v76, v90,
        v94, v101, v133, v136, v147, v155, v159, v160, v167;
    uint8_t v8, v10, v68, v69, v75, v77, v93, v102, v104, v124, v170;
    uint32_t v9, v28, v31, v35, v36, v38, v43, v44, v47, v54, v55, v57, v58, v60, v63, v78, v82, v105,
        v123, v162, v163, v166, v177;
    int64_t v11, v141, v169, v171, v172;
    void *v17, *v27, *v62, *v67, *v137, *v156;
    struct s_140eb3c40_33 *v18;
    int32_t v19, v21, v25, v29, v37, v50, v51, v70, v74, v118, v134, v139, v143, v157, v158, v164, v165;
    struct s_140eb3c40_34 *v20;
    bool v22, v30, v33, v46, v59;
    uint16_t v23, v64;
    struct s_140eb3c40_42 *v24;
    struct s_140eb3c40_43 *v32;
    struct class_146639240 *v41, *v72, *v173, *v175;
    struct s_140eb3c40_47 *v45;
    float v48, v52, v80, v81, v84, v86, v87, v89, v91, v95, v97, v98, v100, v103, v106, v107, v108, v109,
        v112, v113, v114, v116, v119, v120, v121, v126, v127, v129, v130, v131, v132, v140, v144, v146,
        v148, v149;
    double v49, v53, v150, v151, v152, v153, v154;
    struct s_140eb3c40_35 *v73;
    struct s_14458aa30_0 *v122;
    struct s_140eb3c40_36 *v125;
    struct s_140eb3c40_37 *v138;
    struct s_140eb3c40_41 *v142;
    struct s_140eb3c40_56 *v161;
    struct class_146637d70 *v168;
    struct s_140eb5480_0 *v174;
    struct s_140eb3c40_38 *v176;
    struct s_140eb3c40_39 *v178;
    uint8_t local_b78[8];
    uint8_t local_b70[8];
    uint64_t local_b68;
    uint64_t local_b60;
    uint32_t local_b58;
    uint32_t local_b54;
    uint32_t local_b50;
    uint32_t local_b4c;
    uint8_t local_b48[16];
    uint8_t local_b30[40];
    uint8_t local_b08[2670];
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

    local_8 = (uint64_t)r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = (uint64_t)rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = *(uint128_t *)&a1->f0xb0_32;
    v2 = sub_140286fd0(2.0f);
    v3 = (uint32_t)v2;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v_fsub32x4(v1, v4), v_fadd32x4(v1, v4), 4, 5, 2, 3);
    *(uint128_t *)&a1->f0x80_32 = v5;
    v6 = (struct class_146634590 *)a1->f0x10_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return __regs(  rax,   v5);
    }
    v7 = sub_140eb4b20(a1);
    v8 = a1->f0x151_8 & 0x30;
    local_b4c = v7;
    if (v8 != 0) {
        a1->f0x153_8 = a1->f0x153_8 | 2;
    }
    v9 = a1->f0xc8_32;
    *(ptr_u *)local_b30 = ((char *)((void *)a1)) + 80;
    local_b68 = (uint64_t)&a1->f0x50_64;
    *(uint128_u *)&local_b30[8] = 0;
    v10 = a1->f0x94_8;
    local_b50 = v9;
    *(uint8_t *)&local_b30[24] = (v10 >> 2) & 1;
    sub_140eb54b0(((struct s_140eb54b0_0 *)(local_b08)), a1, a1->f0x138_64);
    v11 = v6->f0x20_64;
    if ((int32_t)v11 < 1) {
        v12 = __clobbered_r9;
        v13 = 0;
        v14 = 0;
        v15 = (uint64_t)&a1->f0x50_64;
        v16 = __clobbered_r10;
        v17 = (void *)__clobbered_r11;
    } else {
        r14 = 0;
        v13 = 0;
        v15 = (uint64_t)&a1->f0x50_64;
        v14 = 0;
        do {
            r15 = ((struct s_140288300_33 *)(*(ptr_u *)(v6->f0x18_64 + (r14 << 3))));
            v18 = ((struct s_140288300_33 *)(*(ptr_u *)local_b30));
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v19 = *(uint32_u *)&local_b30[16];
                if (__builtin_expect(!!(v19 >= 0), 0)) {
                    v12 = v18->f0x8_64;
                    if (__builtin_expect(!!(v12 > (uint32_t)v19), 1)) {
                        v16 = v18->f0x0_64;
                        v20 = ((struct s_140eb3c40_34 *)(*(ptr_u *)(v16 + ((uint64_t)(uint32_t)v19 << 3))));
                        v21 = v20->f0x0_32;
                        if (__builtin_expect(!!((a1->f0x153_8 & 2) == 0), 0)) {
                            *(uint32_u *)local_b70 = r15->f0x40_32;
                            *(ptr_u *)local_b78 = ((char *)((void *)v20)) + 4;
                            v22 = v21 < 0;
                            if (*(uint32_u *)local_b70 == *(uint32_u *)(v22 ? *(uint64_u *)local_b78 : (uint64_t)v20 + 28)) {
                                *(ptr_u *)local_b70 = ((char *)((void *)v20)) + 24;
                                rbp = (void *)(v22 ? *(uint64_u *)local_b70 : (uint64_t)v20 + 36);
                                *(uint16_u *)local_b78 = r15->f0x44_16;
                                v23 = *(uint16_u *)local_b78;
                                if (v23 == *(uint16_u *)rbp) {
                                    local_b60 = sub_1413a4290(((void *)(a1->f0xd0_64)), r15->f0x38_64);
                                    v24 = ((struct s_140eb3c40_42 *)(*(ptr_u *)local_b30));
                                    if (v24 == NULL) {
                                        v12 = __clobbered_r9;
                                        v15 = v23;
                                        goto L_b14;
                                    }
                                    v25 = *(uint32_u *)&local_b30[16];
                                    if (v25 < 0 || v24->f0x8_64 <= (uint32_t)v25) {
                                        v12 = __clobbered_r9;
                                        v15 = v23;
                                        goto L_b14;
                                    }
                                    v26 = (uint32_t)v25;
                                    v12 = __clobbered_r9;
                                    v15 = v23;
                                    for (;;) {
                                        v27 = *(ptr_u *)(v24->f0x0_64 + (v26 << 3));
                                        v28 = r15->f0x40_32;
                                        v29 = *(uint32_u *)v27;
                                        *(ptr_u *)local_b78 = v27;
                                        v30 = v29 < 0;
                                        if (v28 != *(uint32_u *)(v30 ? (uint64_t)v27 + 4 : (uint64_t)v27 + 28)) goto L_b14;
                                        if (v30) {
                                            v31 = ((uint32_t)local_b60 & 0xffffff) | ((uint32_t)*(uint8_t *)(*(uint64_u *)local_b78 + 11) << 24);
                                        } else {
                                            v31 = local_b60;
                                        }
                                        v32 = ((struct s_140eb3c40_43 *)(*(ptr_u *)local_b78));
                                        v32->f0x8_32 = v31;
                                        v33 = v29 > -1;
                                        v34 = v33 ? v32->f0x20_32 : v31 >> 24;
                                        v35 = v32->f0x14_32;
                                        v36 = v32->f0x10_32;
                                        v37 = v33 ? v35 : (uint32_t)v32->f0x14_16;
                                        local_b54 = v32->f0xc_32;
                                        local_b58 = v36;
                                        *(uint64_u *)&local_b30[32] = v34;
                                        v38 = *(uint32_u *)&local_b08[2640];
                                        v13 = v37 > (int32_t)v13 ? (uint32_t)v37 : (uint32_t)v13;
                                        v32->f0x10_32 = v38;
                                        *(uint32_u *)local_b70 = v38;
                                        v39 = r15->f0x8_64;
                                        v40 = ((uint64_t (*)(FD_ANYARGS))sub_140eb4a70)(r15->f0x0_64, v39, (uint8_t)v37);
                                        rbp = (void *)(uint64_t)(v35 >> 16);
                                        if (__builtin_expect(!!(v40 == 0), 1)) {
                                            v41 = (struct class_146639240 *)a1->f0xd0_64;
                                            if (v41 == NULL) {
                                                v15 = (uint32_t)v29;
                                                v12 = v36;
                                                goto L_b105;
                                            }
                                            v42 = v41->vt->vf2(v41, v39, __noarg, v36);
                                            v15 = *(uint32_u *)*(uint64_u *)local_b78;
                                            if ((uint8_t)v42 != 0) {
                                                rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)local_b78 + 22);
                                                *(uint32_u *)local_b70 = *(uint32_u *)&local_b08[2640];
                                                v12 = __clobbered_r9;
                                                goto L_b105;
                                            }
                                            rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)local_b78 + 22);
                                            *(uint32_u *)local_b70 = *(uint32_u *)&local_b08[2640];
                                            v12 = __clobbered_r9;
                                        } else {
                                            v15 = (uint32_t)v29;
                                            v12 = v36;
                                        }
                                        if ((int32_t)v15 < 0) {
                                            v43 = (uint16_t)(uint64_t)rbp;
                                            v14 = v43 + *(uint32_u *)local_b70;
                                        } else {
                                            v44 = *(uint32_u *)(*(uint64_u *)local_b78 + 24);
                                            v14 = v44 + *(uint32_u *)local_b70;
                                        }
                                    L_b105:
                                        v45 = ((struct s_140eb3c40_47 *)(*(ptr_u *)local_b78));
                                        v46 = (int32_t)v15 < 0;
                                        *(uint32_u *)&local_b08[2640] = (v46 ? (int32_t)(int8_t)v45->f0x1d_8 : (int32_t)(int16_t)v45->f0x28_16) + *(uint32_u *)local_b70 + ((int32_t)v15 > -1 ? v45->f0x18_32 : (uint32_t)(uint16_t)(uint64_t)rbp);
                                        if (__builtin_expect(!!((a1->f0x14e_8 & 1) != 0), 0)) {
                                            v47 = ((uint32_t)v15 >> 27) & 3;
                                            if (__builtin_expect(!!(v47 == 2), 0)) {
                                                v48 = (a1->f0x88_f32 - a1->f0x80_f32) * 0.5f;
                                                if (v48 > 0.0f) {
                                                    v49 = 0.5;
                                                } else {
                                                    v49 = -0.5;
                                                }
                                                if (v46) {
                                                    v50 = *(uint16_u *)(*(uint64_u *)local_b78 + 20);
                                                } else {
                                                    v50 = *(uint32_u *)(*(uint64_u *)local_b78 + 20);
                                                }
                                                v51 = f64_to_i32_trunc(v49 + (double)v48) - v50 / 2;
                                            } else {
                                                if (v47 != 1) goto L_b106;
                                                v52 = a1->f0x88_f32 - a1->f0x80_f32;
                                                if (v52 > 0.0f) {
                                                    v53 = 0.5;
                                                } else {
                                                    v53 = -0.5;
                                                }
                                                if (v46) {
                                                    v54 = *(uint16_u *)(*(uint64_u *)local_b78 + 20);
                                                } else {
                                                    v54 = *(uint32_u *)(*(uint64_u *)local_b78 + 20);
                                                }
                                                v51 = f64_to_i32_trunc(v53 + (double)v52) - v54;
                                            }
                                            *(uint32_u *)(*(uint64_u *)local_b78 + 12) = ~(v51 >> 31) & v51;
                                            *(uint8_t *)&local_b08[2668] = 1;
                                        }
                                    L_b106:
                                        if (local_b54 != *(uint32_u *)(*(uint64_u *)local_b78 + 12) || local_b58 != *(uint32_u *)(*(uint64_u *)local_b78 + 16)) {
                                            a1->f0x94_8 = a1->f0x94_8 | 1;
                                        }
                                        v24 = ((struct s_140eb3c40_42 *)(*(ptr_u *)local_b30));
                                        v55 = *(uint32_u *)&local_b30[16];
                                        v56 = v24->f0x8_64;
                                        if (v56 <= v55) {
                                            v26 = v55;
                                        } else {
                                            v57 = v55 + 1;
                                            *(uint32_u *)&local_b30[16] = v57;
                                            v26 = v57;
                                        }
                                        if ((int32_t)v26 < 0) goto L_b14;
                                        local_b60 = local_b60 + *(uint64_u *)&local_b30[32];
                                        if (v56 <= v26) goto L_b14;
                                    }
                                }
                            }
                        }
                        v58 = v20->f0x8_32;
                        v59 = v21 < 0;
                        if (__builtin_expect(!!(v59), 0)) {
                            if ((~v58 & 0xffffff) != 0) goto L_140eb3d8e;
                        } else if (v58 != -1) goto L_140eb3d8e;
                        v60 = *(uint32_u *)(v21 > -1 ? (uint64_t)v20 + 28 : (uint64_t)v20 + 4);
                        r15 = (struct s_140eb3c40_32 *)((uint64_t)(uint32_t)v19 + 1);
                        v61 = 0;
                        for (;;) {
                            v62 = *(ptr_u *)(v16 + ((uint64_t)r15 << 3) - 8);
                            rbp = ((char *)(v62)) + 4;
                            v17 = (void *)(*(int32_u *)v62 < 0 ? (uint64_t)rbp : (uint64_t)v62 + 28);
                            if (*(uint32_u *)v17 != v60) break;
                            v61 = (uint32_t)v61 + 1;
                            if ((int32_t)(uint64_t)r15 < 0) break;
                            v17 = ((char *)((void *)r15)) + 1;
                            if (__builtin_expect(!!(v12 <= (uint64_t)r15), 0)) {
                                r15 = (struct s_140eb3c40_32 *)v17;
                                break;
                            }
                            r15 = (struct s_140eb3c40_32 *)v17;
                        }
                        if (__builtin_expect(!!((uint32_t)v61 == 0), 1)) {
                            v15 = v60;
                            continue;
                        }
                        sub_140eb4bc0(v18, (uint32_t)v19, v61);
                        a1->f0x94_8 = a1->f0x94_8 | 1;
                        v11 = v6->f0x20_64;
                        v12 = __clobbered_r9;
                        v15 = v60;
                        v16 = __clobbered_r10;
                        v17 = (void *)__clobbered_r11;
                        continue;
                    L_140eb3d8e:
                        v63 = r15->f0x40_32;
                        v15 = (uint64_t)v20 + 4;
                        rbp = (void *)(v59 ? v15 : (uint64_t)v20 + 28);
                        if (__builtin_expect(!!(v63 == *(uint32_u *)rbp), 0)) {
                            v15 = (uint64_t)v20 + 36;
                            v64 = r15->f0x44_16;
                            if (v64 != *(uint16_u *)(v21 > -1 ? v15 : (uint64_t)v20 + 24)) {
                                v65 = (uint64_t)(uint32_t)v19 + 1;
                                v66 = 0;
                                for (;;) {
                                    v67 = *(ptr_u *)(v16 + (v65 << 3) - 8);
                                    v15 = (uint64_t)v67 + 4;
                                    rbp = (void *)(*(int32_u *)v67 < 0 ? v15 : (uint64_t)v67 + 28);
                                    if (*(uint32_u *)rbp != v63) break;
                                    v66 = (uint32_t)v66 + 1;
                                    v68 = v12 > v65;
                                    v69 = (int32_t)v65 > -1;
                                    if ((v69 & v68) == 0) {
                                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | v69);
                                        v15 = (v15 & 0xffffffffffffff00) | v68;
                                        break;
                                    }
                                    v65 = v65 + 1;
                                }
                                sub_140eb4bc0(v18, (uint32_t)v19, v66);
                                a1->f0x94_8 = a1->f0x94_8 | 1;
                            } else {
                                rbp = (void *)(uint64_t)v64;
                            }
                        }
                    }
                }
            }
            *(ptr_u *)&local_b08[1600] = local_b30;
            *(uint32_u *)&local_b08[2644] = *(uint32_u *)&local_b08[2640];
            sub_140eb6670(((struct s_140eb6670_0 *)(local_b08)), r15);
            a1->f0x94_8 = a1->f0x94_8 | 1;
            v70 = *(uint32_u *)&local_b08[2656];
            v71 = r15->f0x8_64;
            v13 = v70 > (int32_t)v13 ? (uint32_t)v70 : (uint32_t)v13;
            if (sub_140eb4a70(((void *)(r15->f0x0_64)), v71) == 0) {
                v72 = (struct class_146639240 *)a1->f0xd0_64;
                if (v72 == NULL) {
                    v12 = __clobbered_r9;
                } else if (((uint8_t (*)(FD_ANYARGS))v72->vt->vf2)(v72, v71)   != 0) {
                    v12 = __clobbered_r9;
                } else {
                    v12 = __clobbered_r9;
                    v14 = *(uint32_u *)&local_b08[2660] + *(uint32_u *)&local_b08[2644];
                }
            } else {
                v12 = __clobbered_r9;
                v14 = *(uint32_u *)&local_b08[2660] + *(uint32_u *)&local_b08[2644];
            }
        L_b14:
            v11 = v6->f0x20_64;
            r14 = r14 + (uint64_t)(r14 < v11);
            v16 = __clobbered_r10;
            v17 = (void *)__clobbered_r11;
        } while (r14 < (int32_t)v11);
    }
    v73 = ((struct s_140eb3c40_35 *)(*(ptr_u *)local_b30));
    if (v73 != NULL) {
        v74 = *(uint32_u *)&local_b30[16];
        if (v74 >= 0 && v73->f0x8_64 > (uint32_t)v74) {
            ((void (*)(FD_ANYARGS))sub_140eb4bc0)(v73, (uint32_t)v74, a1->f0x58_32 - v74,   &v11);
            a1->f0x94_8 = a1->f0x94_8 | 1;
            v12 = __clobbered_r9;
            v16 = __clobbered_r10;
            v17 = (void *)__clobbered_r11;
        }
    }
    a1->f0x48_32 = v13;
    a1->f0x4c_32 = v14;
    a1->f0xc6_16 = a1->f0xc6_16 + 1;
    a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    v75 = a1->f0x151_8;
    v76 = ((uint64_t)v11 & 0xffffffffffffff00) | v75;
    v77 = a1->f0x14e_8;
    v78 = ((uint32_t)v75 >> 2) & 3;
    if (__builtin_expect(!!((v77 & 3) != 0 || *(uint8_t *)&local_b08[2669] == 1), 0)) {
        v79 = *(uint128_t *)&a1->f0xb0_32;
        v80 = a1->f0xb8_f32;
        *(uint128_t *)local_b48 = v79;
        if (__builtin_expect(!!((v77 & 1) != 0), 0)) {
            v81 = f32_fma(as_f32((uint32_t)v2), 2.0f, (float)(int32_t)v13);
            v82 = (uint32_t)v75 & 3;
            if (v82 == 1) {
                v83 = (uint128_t)as_u32(v80 - v81);
                *(uint32_u *)local_b48 = v83;
                v84 = as_f32((uint32_t)v83) + v81;
                *(float_u *)&local_b48[8] = v84;
                v85 = insert128(v83, as_u32(v84), 0, 32);
            } else if (v82 != 2) {
                v83 = v79;
                v86 = as_f32((uint32_t)v83) + v81;
                *(float_u *)&local_b48[8] = v86;
                v85 = insert128(v83, as_u32(v86), 0, 32);
            } else {
                v83 = (uint128_t)as_u32(f32_fma(v80 - (as_f32((uint32_t)v79) + v81), 0.5f, as_f32((uint32_t)v79)));
                *(uint32_u *)local_b48 = v83;
                v87 = as_f32((uint32_t)v83) + v81;
                *(float_u *)&local_b48[8] = v87;
                v85 = insert128(v83, as_u32(v87), 0, 32);
            }
        } else {
            v83 = v79;
            v85 = (uint128_t)as_u32(v80);
        }
        v88 = v_shuffle32x4(v79, v79, 1, 1, 3, 3);
        if ((v77 & 2) != 0) {
            v89 = f32_fma(as_f32((uint32_t)v2), 2.0f, (float)(int64_t)(uint64_t)(uint32_t)v14);
            v90 = *(int32_u *)(g_146769390 + ((uint64_t)v78 << 2)) + (uint64_t)g_146769390;
            switch ((uint64_t)v78) {
            case 0:
                goto L_b191;
            case 1:
                v91 = as_f32((uint32_t)v88) + v89;
                *(float_u *)&local_b48[12] = v91;
                v92 = insert128(v88, as_u32(v91), 0, 32);
                v93 = 1;
                goto L_b195;
            case 2:
                break;
            case 3:
                goto L_b192;
            default:
                __indirect_jump(__undef64(),   v76,   v90,   g_146769390,   v78,   rbp,   a1,   v15,   514,   v12,   v16,   v17,   v14,   v13,   r14,   r15);
            }
        } else {
            if (*(uint8_t *)&local_b08[2669] != 1) {
                v92 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
                v93 = 0;
                goto L_b195;
            }
            v89 = f32_fma(as_f32((uint32_t)v2), 2.0f, (float)(int64_t)(uint64_t)(uint32_t)v14);
            v94 = *(int32_u *)(g_146769390 + ((uint64_t)v78 << 2)) + (uint64_t)g_146769390;
            switch ((uint64_t)v78) {
            case 0:
                goto L_b191;
            case 1:
                v95 = as_f32((uint32_t)v88) + v89;
                *(float_u *)&local_b48[12] = v95;
                v92 = insert128(v88, as_u32(v95), 0, 32);
                v93 = 1;
                goto L_b195;
            case 2:
                break;
            case 3:
                goto L_b192;
            default:
                __indirect_jump(__undef64(),   v76,   v94,   g_146769390,   v78,   rbp,   a1,   v15,   514,   v12,   v16,   v17,   v14,   v13,   r14,   r15);
            }
        }
        v96 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
        v88 = insert128(v96, as_u32(as_f32((uint32_t)v96) - v89), 0, 32);
        *(uint32_u *)&local_b48[4] = v88;
        v97 = as_f32((uint32_t)v88) + v89;
        *(float_u *)&local_b48[12] = v97;
        v92 = insert128(v88, as_u32(v97), 0, 32);
        v93 = 1;
        goto L_b195;
    L_b191:
        if (*(uint8_t *)&local_b08[2669] != 1) {
            v98 = as_f32((uint32_t)v88) + v89;
            *(float_u *)&local_b48[12] = v98;
            v92 = insert128(v88, as_u32(v98), 0, 32);
            v93 = 1;
            goto L_b195;
        }
    L_b192:
        v99 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
        v88 = insert128(v99, as_u32(f32_fma(as_f32((uint32_t)v99) - (as_f32((uint32_t)v88) + v89), 0.5f, as_f32((uint32_t)v88))), 0, 32);
        *(uint32_u *)&local_b48[4] = v88;
        v100 = as_f32((uint32_t)v88) + v89;
        *(float_u *)&local_b48[12] = v100;
        v92 = insert128(v88, as_u32(v100), 0, 32);
        v93 = 1;
    L_b195:
        if ((v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v83, v88, 0, 4, 2, 3), v85, 0, 1, 4, 3), v92, 0, 1, 2, 4), v79) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            ((void (*)(FD_ANYARGS))sub_140eb1860)(a1, local_b48, 0,   &v101);
            v76 = (v101 & 0xffffffffffffff00) | a1->f0x151_8;
        }
    } else {
        v93 = 0;
    }
    v102 = ((uint8_t)v76 >> 4) & 3;
    if (__builtin_expect(!!(v102 != 0), 0)) {
        v103 = as_f32((uint32_t)v2) + a1->f0xb0_f32;
        v104 = a1->f0x14e_8;
        v105 = ((v104 & 4) | (uint8_t)v78) == 0 ? 3 : v78;
        v106 = a1->f0xb8_f32 - as_f32((uint32_t)v2);
        v107 = as_f32((uint32_t)v2) + a1->f0xb4_f32;
        v108 = a1->f0xbc_f32 - as_f32((uint32_t)v2);
        if (v102 == 2) {
            if (((((uint8_t)v76 & 0x30) != 0) & ((~v104 & 0xc) == 0)) != 0) goto L_b24;
            if ((int32_t)v13 < 20) {
                v109 = 1.0f;
            } else {
                v109 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)!(v103 <= v106), 0, 32) & (uint128_t)as_u32(v106 - v103))) / (float)(int32_t)v13;
            }
            if ((int32_t)v14 < 20) {
                v110 = 0x3f800000;
            } else {
                v111 = ~insert128(v2, (uint32_t)-(int32_t)!(v107 <= v108), 0, 32) & (uint128_t)as_u32(v108 - v107);
                v110 = insert128(v111, as_u32(as_f32((uint32_t)v111) / (float)(int32_t)v14), 0, 32);
            }
        } else {
            if (v102 != 1 || ((((uint8_t)v76 & 0x30) != 0) & ((~v104 & 0xc) == 0)) != 0) goto L_b24;
            if ((int32_t)v13 < 1) {
                v109 = 1.0f;
            } else {
                v112 = (float)(int32_t)v13;
                v113 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)!(v103 <= v106), 0, 32) & (uint128_t)as_u32(v106 - v103)));
                if (!(v112 > v113)) {
                    v109 = 1.0f;
                } else {
                    v109 = v113 / v112;
                }
            }
            if ((int32_t)v14 < 1) {
                v110 = 0x3f800000;
            } else {
                v114 = (float)(int32_t)v14;
                v115 = ~insert128(v2, (uint32_t)-(int32_t)!(v107 <= v108), 0, 32) & (uint128_t)as_u32(v108 - v107);
                if (!(v114 > as_f32((uint32_t)v115))) {
                    v110 = 0x3f800000;
                } else {
                    v110 = insert128(v115, as_u32(as_f32((uint32_t)v115) / v114), 0, 32);
                }
            }
        }
        v116 = f32_min_x86(as_f32((uint32_t)v110), v109);
        v117 = insert128(v110, as_u32(v116), 0, 32);
        if (v116 != 1.0f) {
            if (v116 > 0.0f) {
                v118 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14458a9e0)(a1->f0x50_64, a1->f0x58_64, 3);
                if (v118 >= 1) {
                    v119 = (float)v118;
                    v120 = v119 * v116;
                    v121 = (float)(int32_t)sub_141517290(6);
                    if (v121 > v120) {
                        v117 = insert128(xmm11, as_u32(v121 / v119), 0, 32);
                    }
                }
                v122 = (struct s_14458aa30_0 *)local_b68;
                a1->f0x48_32 = f32_to_i64_trunc(as_f32((uint32_t)v117) * (float)(int32_t)v13);
                a1->f0x4c_32 = f32_to_i64_trunc(as_f32((uint32_t)v117) * (float)(int32_t)v14);
                sub_14458aa30(v122, v117);
            }
        }
    } else {
        v105 = v78;
    }
L_b24:
    v123 = (uint32_t)sub_140eb4f00(a1);
    if (__builtin_expect(!!(a1->f0x70_32 > v123), 1)) {
        sub_14458ad40(a1, v123);
        v124 = 0;
    } else {
        v124 = v123 != local_b50;
    }
    v125 = (struct s_140eb3c40_36 *)local_b68;
    if ((v93 | (v105 == 0)) == 0 && (a1->f0x14e_8 & 2) == 0) {
        v126 = as_f32((uint32_t)v2) + a1->f0xb4_f32;
        v127 = as_f32((uint32_t)v2) + a1->f0xb0_f32;
        v128 = v_fsub32x4((uint128_t)a1->f0xb8_64, v4);
        v129 = (float)(int64_t)(uint64_t)a1->f0x4c_32;
        v130 = v129;
        v131 = as_f32((uint32_t)v_shuffle32x4(v128, v128, 1, 1, 3, 3));
        v132 = v131 - v126;
        if (v132 > v129) {
            if (v105 == 1) {
                v133 = v128;
            } else {
                v133 = a1->f0x88_64;
                v127 = a1->f0x80_f32;
                if (v105 != 3) {
                    v126 = v131 - v130;
                } else {
                    v126 = f32_fma(v132 - v129, 0.5f, v126);
                }
            }
        } else if (((uint8_t)v105 & 2) == 0) {
            v133 = v128;
        } else {
            v134 = (uint32_t)sub_140eb4da0(a1);
            if (v134 < 0) {
                v135 = 0;
            } else {
                v136 = a1->f0x58_64;
                if (v136 <= (uint32_t)v134) {
                    v135 = 0;
                } else {
                    v137 = (void *)v125->f0x0_64;
                    v138 = ((struct s_140eb3c40_37 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint32_t)v134 << 3))));
                    if ((int32_t)v138->f0x0_32 < 0) {
                        v139 = v138->f0x16_16;
                    } else {
                        v139 = v138->f0x18_32;
                    }
                    v140 = (float)v139;
                    v135 = insert128(xmm11, as_u32(v140), 0, 32);
                    if (!(v140 >= v132) && v134 != 0) {
                        v141 = (uint64_t)(uint32_t)v134 - 1;
                        if (v136 > (uint32_t)v141) {
                            for (;;) {
                                v142 = ((struct s_140eb3c40_41 *)(*(ptr_u *)(((char *)(v137)) + (v141 << 3))));
                                v143 = v142->f0x0_32;
                                v144 = as_f32((uint32_t)v135) + (float)(int32_t)((v143 > -1 ? v142->f0x18_32 : (uint32_t)v142->f0x16_16) + (v143 < 0 ? (int32_t)(int8_t)v142->f0x1d_8 : (int32_t)(int16_t)v142->f0x28_16));
                                v145 = insert128(v135, as_u32(v144), 0, 32);
                                v135 = v_select32x4(insert128(v135, (uint32_t)-(int32_t)(as_f32((uint32_t)v135) == 0.0f), 0, 32), v145, v_select32x4(insert128(v135, (uint32_t)-(int32_t)(v144 <= v132), 0, 32), v145, v135));
                                if (as_f32((uint32_t)v135) >= v132 || v141 < 1) break;
                                v141 = v141 - 1;
                                if (v136 <= (uint32_t)v141) break;
                            }
                        }
                    }
                }
            }
            if (v105 != 2) {
                v146 = as_f32((uint32_t)v135);
                v133 = v128;
                v126 = f32_fma(v132 - v146, 0.5f, v126);
            } else {
                v133 = v128;
                v126 = v131 - as_f32((uint32_t)v135);
            }
        }
        a1->f0x80_f32 = v127;
        a1->f0x84_f32 = v126;
        a1->f0x88_64 = v133;
    }
    if (*(uint8_t *)&local_b08[2668] == 1) {
        v147 = a1->f0x58_64;
        if (v147 != 0) {
            v148 = a1->f0x88_f32 - a1->f0x80_f32;
            v149 = v148 * 0.5f;
            v150 = (double)v149;
            if (v149 > 0.0f) {
                v151 = 0.5;
            } else {
                v151 = -0.5;
            }
            v152 = v151 + v150;
            v153 = (double)v148;
            if (v148 > 0.0f) {
                v154 = 0.5;
            } else {
                v154 = -0.5;
            }
            v155 = v147 - 1;
            v156 = (void *)a1->f0x50_64;
            v157 = f64_to_i32_trunc(v152);
            v158 = f64_to_i32_trunc(v154 + v153);
            v159 = (v155 < 0x7fffffff ? v155 : 0x7fffffff) + 1;
            v160 = 0;
            do {
                v161 = ((struct s_140eb3c40_56 *)(*(ptr_u *)(((char *)(v156)) + (v160 << 3))));
                v162 = v161->f0x0_32;
                v163 = (v162 >> 27) & 3;
                if (!(v163 == 2)) {
                    if (v163 != 1) goto continue_140eb4806;
                    if ((int32_t)v162 < 0) {
                        v166 = v161->f0x14_16;
                    } else {
                        v166 = v161->f0x14_32;
                    }
                    v165 = v158 - v166;
                } else {
                    if ((int32_t)v162 < 0) {
                        v164 = v161->f0x14_16;
                    } else {
                        v164 = v161->f0x14_32;
                    }
                    v165 = v157 - v164 / 2;
                }
                v161->f0xc_32 = ~(v165 >> 31) & v165;
            continue_140eb4806:
                v125 = (struct s_140eb3c40_36 *)local_b68;
                v160 = v160 + 1;
            } while (v159 != v160);
        }
    }
    v167 = sub_140eb4af0(a1);
    if (a1->f0x90_32 > (uint32_t)v167) {
        sub_14458ad90(a1, (uint32_t)v167);
    } else {
        v124 = ((uint32_t)v167 != local_b4c) | v124;
    }
    v168 = (struct class_146637d70 *)a1->f0x20_64;
    if (v168 != NULL) {
        if (v124 != 0) {
            if ((v168->f0x10_8 & 4) != 0) {
                v168->vt->vf5(v168, a1);
                v168 = (struct class_146637d70 *)a1->f0x20_64;
            }
            v125 = (struct s_140eb3c40_36 *)local_b68;
        }
        if ((v168->f0x10_8 & 8) != 0) {
            v168->vt->vf6(v168, a1);
        }
    }
    v169 = ((struct class_146639240 *)(a1->f0xd0_64))->sub_140eb4ba0();
    if ((uint8_t)v169 == 0) {
        v170 = a1->f0x94_8 & 0xdf;
    } else {
        v171 = a1->f0x48_32;
        if (!(a1->f0xb8_f32 - a1->f0xb0_f32 >= (float)v171)) {
            v170 = a1->f0x94_8 & 0xdf;
        } else {
            v172 = a1->f0x4c_32;
            if (!(a1->f0xbc_f32 - a1->f0xb4_f32 >= (float)v172)) {
                v170 = a1->f0x94_8 & 0xdf;
            } else if (a1->f0x90_32 != 0) {
                v170 = a1->f0x94_8 & 0xdf;
            } else {
                v170 = a1->f0x94_8 | 0x20;
            }
        }
    }
    a1->f0x94_8 = v170;
    v173 = (struct class_146639240 *)a1->f0xd0_64;
    if (v173 != NULL) {
        v173->vt->vf7(v173);
    }
    v174 = (struct s_140eb5480_0 *)a1->f0x28_64;
    if (v174 != NULL) {
        v175 = (struct class_146639240 *)a1->f0xd0_64;
        if (v175 != NULL) {
            v175->vt->vf7(v175);
        }
        sub_140eb5480(v174);
    }
    a1->f0x153_8 = a1->f0x153_8 & 0xdf;
    if (a1->f0x58_64 == 0) {
        ((void (*)(FD_ANYARGS))sub_140eb5220)(local_b08,   &v5,   &rax);
        return __regs(  rax,   v5);
    }
    v176 = ((struct s_140eb3c40_38 *)(*(ptr_u *)v125->f0x0_64));
    if ((int32_t)v176->f0x0_32 < 0) {
        v177 = v176->f0x1c_8;
    } else {
        v177 = v176->f0x4_32;
    }
    if (v177 != 0) {
        v178 = (struct s_140eb3c40_39 *)sub_140eb50b0(v125);
        if (v178 != NULL && *(int8_t *)(v178->f0x30_64 + 29) < 0) {
            a1->f0x153_8 = a1->f0x153_8 | 0x20;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140eb5220)(local_b08,   &v5,   &rax);
    return __regs(  rax,   v5);
}

uint64_t sub_140eb4a70(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a2 - (uint8_t)sub_140eb4aa0(((uint64_t)(a1)), a2);
    }
    return v1;
}

int8_t sub_140eb4aa0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_140eb4ad0(a1, a2, a2 - 1)));
        v1 = *(uint16_u *)v2 == 0;
    }
    return v1;
}

void *sub_140eb4ad0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    return (void *)(a1 == 0 ? a1 : (a2 > a3 ? a1 + (a3 << 1) : 0));
}

uint64_t sub_140eb4af0(struct s_140eb4af0_0 *a1)
{
    if ((a1->f0x153_8 & 3) != 0) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    return sub_140eb4b20(a1);
}

uint64_t sub_140eb4b20(struct s_140eb4b20_0 *a1)
{
    uint64_t v1;
    float v2;

    if (__builtin_expect(!!((a1->f0x14e_8 & 8) != 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)((struct class_146639240 *)(a1->f0xd0_64))->sub_140eb4ba0() == 0), 0)) {
            v2 = (float)(int32_t)sub_141517290(60);
        } else {
            v2 = 0.0f;
        }
        v1 = f32_to_i64_trunc(f32_max_x86(0.0f, v2 - a1->f0x88_f32 + (float)(int64_t)(uint64_t)a1->f0x48_32 + a1->f0x80_f32));
    }
    return v1;
}

uint64_t class_146639240::sub_140eb4ba0()
{
    uint64_t rax;

    if (this != NULL) {
        return this->vt->vf2(this);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t class_146639240::vf2()
{
    return this->f0xa0_8 & 1;
}

void sub_140eb4bc0(struct s_140eb4bc0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v7, v8, v10;
    bool v2;
    int32_t v3, v4;
    struct class_14663bde0 *v9;
    void *v11;

    v1 = a1->f0x8_64;
    v2 = a3 == 0;
    if (!v2) {
        v3 = a2;
        v4 = a3;
        do {
            if ((int32_t)v3 < 0) break;
            v5 = v3;
            if (v1 <= v5) break;
            sub_140eb4c80(((struct s_140285ff0_33 *)(*(uint64_u *)(a1->f0x0_64 + (v5 << 3)))));
            v1 = a1->f0x8_64;
            v3 = v3 + (v5 < v1);
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v6 = a3;
    if (__builtin_expect(!!(v1 == v6), 0)) {
        if (v2) {
            v7 = 0;
            a1->f0x8_64 = v7;
            return;
        }
        if (a1->f0x10_64 < 2) {
            v7 = 0;
        } else {
            v8 = a1->f0x0_64;
            if (v8 != 0) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v8, v1);
                a1->f0x0_64 = 0;
            }
            a1->f0x10_64 = 0;
            v7 = 0;
        }
    } else {
        v10 = a2;
        v11 = (void *)((v10 << 3) + a1->f0x0_64);
        memmove(v11, ((char *)(v11)) + (v6 << 3), (v1 - v6 - v10) << 3);
        v7 = a1->f0x8_64 - v6;
    }
    a1->f0x8_64 = v7;
    return;
}

void sub_140eb4c80(struct s_140eb4cc0_0 *a1)
{
    struct class_14663bde0 *v1;

    if (a1 == NULL) {
        return;
    }
    sub_140eb4cc0(a1);
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a1); return;
}

void sub_140eb4cc0(struct s_140eb4cc0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3;

    v1 = a1->f0x0_32;
    if (((uint32_t)v1 >> 30) & 1) {
        v2 = v1 > -1 ? a1->f0x4_32 : (uint32_t)a1->f0x1c_8;
        v3 = (void *)(v1 < 0 ? (uint64_t)a1 + 30 : (uint64_t)a1 + 42);
        sub_140eb4d20(v3, v2, sub_141284050(a1));
        if (__builtin_expect(!!((int32_t)a1->f0x0_32 < 0), 0)) {
            a1->f0x1c_8 = 0;
        } else {
            a1->f0x4_32 = 0;
        }
    }
    return;
}

void sub_140eb4d20(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    int16_t v3;
    uint32_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 6;
        v3 = *(uint16_u *)v2;
        if (v3 >= 0) goto continue_b3;
        if (((uint16_t)v3 >> 13) & 1) {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)a3)));
            v4 = *(uint16_u *)v2;
            a3 = ((char *)(a3)) + 8;
        } else {
            v4 = (uint16_t)v3;
        }
        a3 = ((char *)(a3)) + ((uint64_t)((v4 >> 12) & 1) << 3);
        if (__builtin_expect(!!((v4 >> 11) & 1), 0)) {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)a3)));
            a3 = ((char *)(a3)) + 8;
        }
    continue_b3:
        v1 = v1 + 1;
    } while (a2 != (uint32_t)v1);
    return;
}

int32_t sub_140eb4da0(struct s_140eb4da0_0 *a1)
{
    uint128_t v1, v8;
    void *v2;
    uint64_t v3, v5, v6, v9;
    int32_t v4, v7, v12;
    uint32_t v10, v11;

    ((void (*)(FD_ANYARGS))sub_14053c1f0)(a1,   &v1);
    v2 = ((char *)((void *)a1)) + 80;
    v3 = sub_140eb4e50(((struct s_140285ff0_0 *)(v2)));
    v4 = a1->f0x70_32;
    if (v4 < 0) {
        return 0;
    }
    v5 = a1->f0x58_64;
    if (v5 <= (uint32_t)v4) {
        return 0;
    }
    if ((a1->f0x94_8 & 4) != 0) {
        v6 = (uint32_t)v4;
        for (;;) {
            v7 = (uint32_t)v6 + (v6 < v5);
            if (__builtin_expect(!!(((v7 > -1) & (v5 > (uint32_t)v7)) == 0), 1)) {
                return v6;
            }
            v6 = (uint32_t)v7;
        }
    }
    v8 = insert128(v1, as_u32((float)(int64_t)(uint64_t)(uint32_t)v3), 0, 32) | u128(0x8000000080000000, 0x8000000080000000);
    v9 = (uint32_t)v4;
    v10 = 0;
    for (;;) {
        v11 = v9;
        if ((uint8_t)sub_140eb4e80(((struct s_140285ff0_0 *)(v2)), (uint32_t)v9, v8) == 0) break;
        v12 = (uint32_t)v9 + (v9 < v5);
        if (((v12 < 0) | (v5 <= (uint32_t)v12)) != 0) {
            v10 = v11;
            break;
        }
        v10 = v11;
        v9 = (uint32_t)v12;
    }
    return v10;
}

int32_t sub_140eb4e50(struct s_140eb4e50_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint32_t v3;

    v1 = a1->f0x20_32;
    if (v1 != 0 && v1 >= 0 && a1->f0x8_64 > (uint32_t)v1) {
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v1 << 3)) + 16) - *(uint32_u *)(*(uint64_u *)v2 + 16);
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_140eb4e80(struct s_140eb4e80_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v3;
    struct s_140eb4e80_32 *v2;
    int32_t v4;
    float v5, v6;
    uint8_t v7;

    v1 = a1->f0x20_32;
    v2 = ((struct s_140eacf20_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)a2 << 3))));
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (__builtin_expect(!!(v1 >= a2), 0)) {
            return 0;
        }
        if ((int32_t)v2->f0x0_32 < 0) {
            v3 = v2->f0x16_16;
        } else {
            v3 = v2->f0x18_32;
        }
        v4 = v3 + v2->f0x10_32;
    } else {
        v4 = v2->f0x10_32;
    }
    v5 = (float)v4 + a3;
    v6 = a1->f0x3c_f32 - a1->f0x34_f32;
    v7 = f32_fma(as_f32((uint32_t)sub_140286fd0(2.0f)), 0.5f, v6) >= v5;
    return v7;
}

int32_t sub_140eb4f00(struct s_140eb4f00_0 *a1)
{
    uint16_t v1, v4, v15;
    uint32_t v2, v3, v8, v9, v14, v16;
    int32_t v5;
    struct s_140eb4f00_32 *v6;
    uint64_t v7, v10;
    int64_t v11;
    void *v12;
    struct s_140eb4f00_33 *v13;

    if (__builtin_expect(!!((a1->f0x153_8 & 3) != 0), 0)) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    v1 = a1->f0xc6_16;
    if (__builtin_expect(!!(a1->f0xcc_16 == v1), 0)) {
        v2 = a1->f0xc8_32;
    } else {
        v3 = a1->f0x58_32;
        if (v3 == 0) {
            v4 = v1;
        } else {
            v5 = v3 - 1;
            v6 = ((struct s_140eb4f00_32 *)(*(ptr_u *)(a1->f0x50_64 + ((uint64_t)(uint32_t)v5 << 3))));
            if ((uint8_t)((struct class_146639240 *)(a1->f0xd0_64))->sub_140eb4ba0() == 0) {
                v7 = (uint32_t)v5;
                v8 = 0;
            } else {
                if ((int32_t)v6->f0x0_32 < 0) {
                    v9 = v6->f0xb_8;
                } else {
                    v9 = v6->f0x20_32;
                }
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v7 = v5 > -1 ? v3 - 2 : (uint32_t)v5;
                    v8 = 1;
                } else {
                    v7 = (uint32_t)v5;
                    v8 = 0;
                }
            }
            if ((int32_t)v7 >= 0) {
                v10 = a1->f0x58_64;
                if (v10 > v7) {
                    v11 = v7;
                    do {
                        if (__builtin_expect(!!(v8 != 0), 0)) {
                            v12 = (void *)a1->f0x50_64;
                            v13 = ((struct s_140eacf20_32 *)(*(ptr_u *)(((char *)(v12)) + (v7 << 3))));
                            if ((int32_t)v13->f0x0_32 < 0) {
                                v14 = v13->f0x16_16;
                            } else {
                                v14 = v13->f0x18_32;
                            }
                            if (a1->f0x84_f32 - a1->f0x8c_f32 + (float)(int32_t)(v14 + v13->f0x10_32) > (float)*(int32_u *)(*(uint64_u *)(((char *)(v12)) + (v11 << 3)) + 16)) break;
                        }
                        v8 = v8 + 1;
                        if (v11 < 1) break;
                        v11 = v11 - 1;
                    } while (v10 > (uint32_t)v11);
                    v15 = a1->f0xc6_16;
                    v16 = (uint32_t)v10 - v8;
                    a1->f0xc8_32 = v16;
                    a1->f0xcc_16 = v15;
                    return v16;
                }
            }
            v4 = a1->f0xc6_16;
        }
        a1->f0xc8_32 = 0;
        a1->f0xcc_16 = v4;
        v2 = 0;
    }
    return v2;
}

uint64_t class_146637d70::sub_140eb5060()
{
    return sub_140eb5080(((struct class_14663d2d0 *)(sub_140eb50a0(this))));
}

uint64_t sub_140eb5080(struct s_145159650_0 *a1)
{
    return ((uint64_t)(sub_140ead540(((struct s_14025e3c0_34 *)(sub_145159650(a1))))));
}

void *sub_140eb50a0(void *a1)
{
    return ((char *)(a1)) - 288;
}

void *sub_140eb50b0(struct s_140eb50b0_0 *a1)
{
    void *rdi;
    uint64_t v1, v2, v3, v4, v6, v7, v9;
    int32_t v5;
    bool v8;
    struct s_140eb50b0_32 *v10;
    struct s_14503e5c0_0 *v11;
    uint8_t v12;
    uint64_t local_100;
    uint8_t local_f8[160];

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        rdi = NULL;
        return rdi;
    }
    local_100 = v1;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1->f0x0_64 + (v2 << 3));
        v4 = ((uint64_t)(sub_141284050(((struct s_140285ff0_33 *)(v3)))));
        v5 = *(uint32_u *)v3;
        v6 = *(uint8_t *)(v3 + 28);
        v7 = *(uint32_u *)(v3 + 4);
        *(uint128_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[40] = 0;
        *(uint64_u *)&local_f8[48] = 0xffffffffffffffff;
        *(uint64_u *)&local_f8[56] = 0;
        *(uint64_u *)&local_f8[64] = 0xffffffffffffffff;
        *(uint64_u *)&local_f8[136] = 0;
        *(uint64_u *)&local_f8[152] = 0;
        *(uint8_t *)&local_f8[104] = 0;
        *(v256_u *)&local_f8[72] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_f8[112] = 0;
        *(uint32_u *)&local_f8[128] = 0;
        v8 = v5 < 0;
        v9 = v8 ? v3 + 30 : v3 + 42;
        *(uint64_u *)local_f8 = v9;
        *(uint64_u *)&local_f8[8] = v9 + ((v8 ? v6 : v7) << 3);
        *(uint64_u *)&local_f8[16] = v4;
        sub_1402871a0(((struct s_140286fe0_0 *)(local_f8)));
        v10 = ((struct s_14000b5b0_34 *)(*(ptr_u *)local_f8));
        for (;;) {
            if (v10 == NULL || (uint64_t)v10 >= *(uint64_u *)&local_f8[8]) {
                v11 = ((struct class_146568df0 *)(*(ptr_u *)&local_f8[136]));
                v12 = 1;
                break;
            }
            if ((v10->f0x7_8 & 0x20) != 0) {
                v11 = ((struct class_146568df0 *)(*(ptr_u *)&local_f8[136]));
                v12 = 0;
                rdi = (void *)v11;
                break;
            }
            sub_140286fe0(((struct s_140286fe0_0 *)(local_f8)));
            v10 = ((struct s_14000b5b0_34 *)(*(ptr_u *)local_f8));
            v3 = (uint64_t)local_f8;
        }
        if (v11 != NULL) {
            sub_14503e5c0(v11);
        }
        if (v12 == 0) {
            return rdi;
        }
        v2 = v2 + 1;
    } while (v2 != local_100);
    rdi = NULL;
    return rdi;
}

void sub_140eb5220(struct s_140eb5220_0 *a1)
{
    struct s_140eb4cc0_0 *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v6;
    struct s_140eb5220_32 *v7;
    uint32_t v8, v11;
    struct class_14663bde0 *v9;
    struct s_140eb5220_33 *v10;
    struct class_14663bde0 *v12;
    struct s_140eb5220_34 *v13;
    uint64_t v14, v15, v16, v17;
    struct s_14503e5c0_0 *v18;
    struct class_14663bde0 *v19;

    v1 = (struct s_140eb4cc0_0 *)a1->f0xa48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140eb4c80(v1);
    }
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, a1->f0x5f0_64);
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, a1->f0x5f8_64);
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, a1->f0x600_64);
    v5 = (struct s_14503e5c0_0 *)a1->f0x610_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    sub_140eb53c0(((struct s_140eb53c0_0 *)(((char *)((void *)a1)) + 1136)));
    sub_140eb53c0(((struct s_140eb53c0_0 *)(((char *)((void *)a1)) + 784)));
    sub_140eb53c0(((struct s_140eb53c0_0 *)(((char *)((void *)a1)) + 432)));
    v6 = (struct s_14503e5c0_0 *)a1->f0x1a8_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v7 = (struct s_140eb5220_32 *)a1->f0x1a0_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            sub_140eaf320(v7);
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v7);
        }
    }
    v10 = (struct s_140eb5220_33 *)a1->f0x198_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            sub_140eaf320(v10);
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v12->vt->vf12__purecall(v12, v10);
        }
    }
    v13 = (struct s_140eb5220_34 *)a1->f0x180_64;
    if (v13 == NULL) {
        sub_140eb53c0(((struct s_140eb53c0_0 *)(((char *)((void *)a1)) + 32))); return;
    }
    v14 = v13->f0x8_64;
    v15 = 16;
    v16 = 0;
    do {
        v17 = a1->f0x180_64 + v15;
        if (*(uint64_u *)v17 == -2) goto continue_b12;
        v18 = ((struct class_146568df0 *)(*(ptr_u *)(v17 + 16)));
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            sub_14503e5c0(v18);
        }
        *(uint64_u *)v17 = 0xfffffffffffffffe;
    continue_b12:
        v16 = v16 + 1;
        v15 = v15 + 24;
    } while (v16 <= v14);
    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v19->vt->vf12__purecall(v19, a1->f0x180_64);
    a1->f0x180_64 = 0;
    sub_140eb53c0(((struct s_140eb53c0_0 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_140eb53c0(struct s_140eb53c0_0 *a1)
{
    struct s_140eb53c0_32 *v1;
    uint32_t v2, v5, v8;
    struct class_14663bde0 *v3;
    struct s_140eb53c0_33 *v4;
    struct class_14663bde0 *v6;
    struct s_140eb53c0_34 *v7;
    struct class_14663bde0 *v9;
    struct s_14503e5c0_0 *v10;

    v1 = (struct s_140eb53c0_32 *)a1->f0x138_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            sub_140eaf320(v1);
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    v4 = (struct s_140eb53c0_33 *)a1->f0xb0_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            sub_140eaf320(v4);
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v4);
        }
    }
    v7 = (struct s_140eb53c0_34 *)a1->f0x70_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            sub_140eaf320(v7);
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v7);
        }
    }
    v10 = (struct s_14503e5c0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        sub_14503e5c0(v10); return;
    }
    return;
}

void sub_140eb5480(struct s_140eb5480_0 *a1)
{
    uint64_t v1;
    void *v2;

    a1->f0x30_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    while (v1 != 0) {
        *(uint128_u *)(((char *)(v2)) + 24) = *(uint128_u *)v2;
        v2 = ((char *)(v2)) + 64;
        v1 = v1 - 1;
    }
    return;
}

struct s_140eb54b0_0 *sub_140eb54b0(struct s_140eb54b0_0 *a1, struct s_140eb54b0_1 *a2, uint64_t a3)
{
    struct class_146634590 *v1;
    struct class_14663fa40 *v2;
    struct class_14663bde0 *v3;
    uint64_t v4;

    a1->f0x0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0xffffffffffffffff;
    a1->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 130) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    a1->f0xb8_64 = 0xffffffffffffffff;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0x118_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    a1->f0xe0_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 260) = 0;
    a1->f0x120_32 = 0x3f800000;
    a1->f0x148_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    a1->f0x14c_64 = 0xffffffff;
    a1->f0x171_16 = 0;
    a1->f0x178_64 = 0;
    a1->f0x170_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 344) = 0;
    a1->f0x168_16 = 0;
    v1 = (struct class_146634590 *)a2->f0x10_64;
    v2 = (struct class_14663fa40 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = v3->vt->vf15__purecall(v3, v1, a3);
    } else {
        v4 = v2->f0x30_64;
    }
    a1->f0x180_64 = 0;
    a1->f0x188_64 = v4;
    a1->f0x190_64 = (uint64_t)&a1->f0x180_64;
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 530) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 568) = 0;
    a1->f0x248_64 = 0xffffffffffffffff;
    a1->f0x278_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x2a8_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 592) = v256(0, 0, 0, 0);
    a1->f0x270_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 648) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 660) = 0;
    a1->f0x2b0_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 696) = v256(0, 0, 0, 0);
    a1->f0x2d8_32 = 0;
    a1->f0x2dc_64 = 0xffffffff;
    a1->f0x301_16 = 0;
    a1->f0x300_8 = 0;
    a1->f0x2f8_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 744) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 796) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 776) = v256(0, 0, 0, 0);
    a1->f0x340_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 882) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 840) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 920) = 0;
    a1->f0x3a8_64 = 0xffffffffffffffff;
    a1->f0x3d8_64 = 0;
    a1->f0x3e0_32 = 0;
    a1->f0x408_64 = 0;
    a1->f0x3d0_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 944) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 1012) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1000) = 0;
    a1->f0x410_32 = 0x3f800000;
    a1->f0x438_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1048) = v256(0, 0, 0, 0);
    a1->f0x43c_64 = 0xffffffff;
    a1->f0x461_16 = 0;
    a1->f0x460_8 = 0;
    a1->f0x458_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1096) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1148) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1128) = v256(0, 0, 0, 0);
    a1->f0x4a0_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 1234) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1192) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 1272) = 0;
    a1->f0x508_64 = 0xffffffffffffffff;
    a1->f0x538_64 = 0;
    a1->f0x540_32 = 0;
    a1->f0x568_64 = 0;
    a1->f0x530_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1296) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 1364) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1352) = 0;
    a1->f0x570_32 = 0x3f800000;
    a1->f0x598_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1400) = v256(0, 0, 0, 0);
    a1->f0x59c_64 = 0xffffffff;
    a1->f0x5c1_16 = 0;
    a1->f0x5c0_8 = 0;
    a1->f0x5b8_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1448) = 0;
    a1->f0x640_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1492) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1480) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1556) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1544) = 0;
    a1->f0x633_64 = 0;
    a1->f0x62c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2632) = 0;
    a1->f0xa66_64 = 0;
    a1->f0xa60_64 = 0;
    a1->f0x5e4_64 = 0;
    a1->f0xa58_64 = a3;
    a1->f0x600_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1520) = 0;
    return a1;
}

struct class_146635a98 *class_146635a98::ctor(struct s_1400095a0_32 *a2, struct class_146568df0 *a3)
{
    uint128_t xmm0;
    void *v1, *v2;
    struct class_146638f90 *v3;
    uint64_t v4, v6;
    struct s_140eb5870_32 *v5;

    v1 = ((char *)((void *)this)) + 16;
    this->f0x8_32 = 1;
    *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
    this->vt = ((struct class_146635a98_vtbl *)((void *)&g_146635a98));
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14503e5b0(a3);
        a2 = (struct s_140eb5870_1 *)this->f0x28_64;
    }
    this->f0x30_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 132) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xb8_32 = 0x3f800000;
    this->f0xbc_8 = 0;
    this->f0xd0_8 = 1;
    *(uint128_u *)v1 = 0;
    v2 = (void *)a2->f0x28_64;
    v3 = (struct class_146638f90 *)VCALL(v2, 10)(v2, 160, 0);
    if (v3 != NULL) {
        v3->f0x8_32 = 0x10002;
        *(v256_u *)&v3->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 32) = v256(0, 0, 0, 0);
        v3->f0x10_32 = 0x3f800000;
        v3->f0x24_32 = 0x3f800000;
        v3->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v3)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v3)) + 80);
        *(v256_u *)(((char *)((void *)v3)) + 112) = v256(0, 0, 0, 0);
        v3->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
        *(uint128_u *)(((char *)((void *)v3)) + 144) = 0;
    }
    v4 = ((uint64_t)(sub_140284bd0(((struct s_140180f00_0 *)(a2)), ((struct class_14663fbb0 *)(v3)))));
    v5 = (struct s_140eb5870_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x18_64;
        v5->f0x18_64 = v6 - 1;
        if (v6 == 1) {
            sub_1402bd1e0(v5);
        }
    }
    this->f0x20_64 = v4;
    sub_140eab300(this);
    return this;
}

int32_t class_1461ac4d0::sub_140eb59d0(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14503e5b0_0 *v5;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0x10_64 != 0) {
        v1 = a6;
        v2 = (void *)a5;
        v3 = ((uint64_t)(sub_140eb1f90(((struct class_14663d2d0 *)(this->f0x18_64)))));
        local_48 = *(uint128_u *)v2;
        v4 = this->f0x10_64;
        local_58 = *(uint64_u *)a4;
        v5 = (struct s_14503e5b0_0 *)sub_142310fc0(v4, a2, a3, &local_58, ((uint64_t)(&local_48)), v3, v1);
        if (v5 != NULL) {
            this->sub_140eb1cd0(0);
            return this->sub_140eb1cd0(v5);
        }
    }
    return 0;
}

void sub_140eb5a80(struct s_140ebc730_0 *a1, void *a2, int64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint128_t v4;
    struct class_14663bde0 *v5;
    int64_t v6, v8;
    void *v7;
    struct class_14663bde0 *v9;
    uint128_t local_78;
    uint64_t local_60;

    v1 = a9;
    v2 = a6;
    v3 = a5;
    v4 = ((uint128_t)a8 << 64) | a7;
    local_60 = a4;
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6 = a3 + 1;
    v7 = (void *)v5->vt->vf10__purecall(v5, (a3 << 1) + 2, 0);
    v8 = sub_140eb5b50(v7, v6, ((uint64_t)(a2)), a3);
    local_78 = v4;
    sub_140ebc730(a1, v7, v8, a4, v3, v2, __unset(stack_38), __unset(stack_40), v1);
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9->vt->vf12__purecall(v9, v7); return;
}

uint64_t sub_140eb5b50(void *a1, int64_t a2, uint64_t a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v5;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = a3;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 + (a2 << 1);
        if (__builtin_expect(!!(a4 == -1), 0)) {
            if (a2 < 1) {
                v3 = a1;
                *(uint16_u *)v3 = 0;
                return (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 1;
            }
            v3 = a1;
            do {
                v4 = (uint32_t)sub_140d42820(&local_40);
                if (v4 == 0) {
                    *(uint16_u *)v3 = 0;
                    return (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 1;
                }
                *(uint16_u *)v3 = v4 > 0xfffe ? 0xfffd : v4;
                v3 = ((char *)(v3)) + 2;
            } while ((uint64_t)v3 < v2);
        } else {
            local_48 = a3;
            if (__builtin_expect(!!(a4 < 1 || a2 < 1), 0)) {
                v3 = a1;
            } else {
                v3 = a1;
                do {
                    v5 = (uint32_t)sub_140d42820(&local_48);
                    *(uint16_u *)v3 = v5 > 0xfffe ? 0xfffd : v5;
                    v3 = ((char *)(v3)) + 2;
                } while ((int64_t)(local_48 - a3) < a4 && (uint64_t)v3 < v2);
            }
        }
        *(uint16_u *)v3 = 0;
        v1 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 1;
    }
    return v1;
}

void sub_140eb5c30(struct s_140ead540_0 *a1)
{
    uint32_t local_30;

    local_30 = 0;
    sub_140eb34f0(((struct s_140eb34f0_0 *)(&local_30)));
    sub_140ebc2a0(a1, ((struct s_140ebc2a0_1 *)(&local_30)), 1);
    return;
}

void *class_14663da30::vf84(void *a2)
{
    void *v1;
    struct s_140eb5c70_34 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24);
    v2 = (struct s_140eb5c70_34 *)VCALL(v1, 60)(v1);
    *(ptr_u *)a2 = ((char *)((void *)v2)) + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    return a2;
}

void sub_140eb5ca0(struct s_140eb5ca0_0 *a1, struct s_140eb5ca0_1 *a2, uint8_t a3)
{
    struct s_140eb5ca0_32 *v1;
    bool v2;
    struct s_14571de80_0 *v3;
    uint64_t v4, v6, v7;
    struct s_140eb5ca0_33 *v5;
    uint64_t local_30;

    v1 = (struct s_140eb5ca0_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    sub_140eb5e70(a1);
    v2 = a2 == NULL;
    if (!v2) {
        if (__builtin_expect(!!(a1->f0x80_64 != 0), 0)) {
            sub_1445b2440(a1, 0);
        }
        sub_140eb5e70(a2);
    }
    v3 = (struct s_14571de80_0 *)sub_1402bd080(a1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140eb5ef0(v3, 0);
        sub_140eb5f40(v1, 0);
        sub_14571de80(v3, a3);
    }
    v4 = ((uint64_t)(sub_1402bd0b0(a1)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_140eb5ca0(((struct class_14663d2d0 *)(v4)), 0, 1);
    }
    if (!v2) {
        if (__builtin_expect(!!(sub_1402bd0b0(a2) != 0), 0)) {
            sub_140eb5ca0(((struct class_14663d2d0 *)(sub_1402bd0b0(a2))), 0, 1);
        }
    }
    if (a1->f0x78_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 80))(a1)   == 0) {
            sub_145189ef0(((struct class_14663d2d0 *)(a1->f0x78_64)));
        }
    }
    if (v2) {
        v5 = NULL;
    } else {
        sub_140eb6080(a2, &local_30, v1);
        v5 = (struct s_140eb5ca0_33 *)local_30;
        if (v5 != NULL && v5->f0x18_64 == 0) {
            sub_1402bd1e0(v5);
        }
    }
    sub_140eb5f40(v1, v5);
    a1->f0x88_8 = a1->f0x88_8 & 0xfb;
    if (v5 == NULL) {
        a1->f0x78_64 = 0;
    } else {
        a1->f0x78_64 = (uint64_t)a2;
        if (!v2) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
            sub_140eb5ef0(a2, ((uint64_t)(a1)));
        }
        v6 = v5->f0x18_64;
        v5->f0x18_64 = v6 - 1;
        if (v6 == 1) {
            sub_1402bd1e0(v5);
        }
    }
    v7 = v1->f0x18_64;
    v1->f0x18_64 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_1402bd1e0(v1); return;
    }
    return;
}

void sub_140eb5e70(struct s_140eb5e70_0 *a1)
{
    struct s_140eb5e70_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x68_16 == 0), 1)) {
        return;
    }
    v1 = (struct s_140eb5e70_32 *)a1->f0x38_64;
    if (v1 != NULL && (v1->f0x6b_8 & 2) != 0) {
        v2 = sub_1411a4610(((void *)(v1->f0xd8_64)), v1->f0xe0_64, a1);
        sub_1402be610(((struct s_1402bcf00_0 *)(((char *)((void *)v1)) + 216)), v1, v2);
        a1->f0x68_16 = 0;
        sub_140de8da0(((struct s_1402bcf00_0 *)(((char *)((void *)v1)) + 216)), v1, v2); return;
    }
    a1->f0x68_16 = 0;
    return;
}

void sub_140eb5ef0(struct s_140eb5ef0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(sub_1402bd080(a1) != 0), 0)) {
        sub_140eb5ca0(a1, 0, 1);
    }
    a1->f0x88_16 = (a1->f0x88_32 & 0xfffffffb) + ((uint64_t)(a2 != 0) << 2);
    a1->f0x78_64 = a2;
    return;
}

void sub_140eb5f40(struct s_140eb5f40_0 *a1, struct s_140eb5fd0_2 *a2)
{
    struct s_140eb5f40_32 *v1;

    v1 = (struct s_140eb5f40_32 *)sub_14515ba70(a1, 0x40000);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if ((uint8_t)sub_140eb6020(v1) != 0) {
            sub_140d46430(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), 4);
            v1->f0xa_8 = v1->f0xa_8 & 0xef;
        }
    } else {
        sub_140eb5fd0(a1, v1, a2);
        sub_140ea8520(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), &g_149e302f8, ((struct s_140ea8520_2 *)(a2)));
    }
    if (a1->f0x38_64 == 0) {
        sub_1451598a0(a1); return;
    }
    return;
}

void sub_140eb5fd0(void *a1, struct s_140eb5fd0_1 *a2, struct s_140eb5fd0_2 *a3)
{
    struct s_140eb5fd0_32 *v1;

    v1 = (struct s_140eb5fd0_32 *)sub_14515ba70(a3, 128);
    a3->f0x30_64 = (uint64_t)a1;
    v1->f0xa_8 = v1->f0xa_8 | 0x20;
    sub_140ea8520(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), &g_149e30308, ((struct s_140ea8520_2 *)(a1)));
    a2->f0xa_8 = a2->f0xa_8 | 0x10;
    return;
}

int8_t sub_140eb6020(void *a1)
{
    struct s_140eb6020_32 *v1;
    struct s_140eb6020_34 *v2;

    v1 = (struct s_140eb6020_32 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)(a1)) + 64)), 4);
    if (v1 != NULL) {
        v2 = (struct s_140eb6020_34 *)sub_14515ba70(((struct s_14025e3c0_34 *)(v1->f0x8_64)), 128);
        *(uint64_u *)(v1->f0x8_64 + 48) = 0;
        v2->f0xa_8 = v2->f0xa_8 & 0xdf;
        sub_140d46430(((struct s_140d46430_0 *)(((char *)((void *)v2)) + 64)), 9);
    }
    return v1 != NULL;
}

uint64_t sub_140eb6080(struct s_140eb6080_0 *a1, void *a2, struct s_140eb6080_2 *a3)
{
    struct s_140eb6080_32 *v1, *v11;
    struct s_140eb6280_2 *v2;
    struct s_140eb6080_33 *v3;
    struct s_140eb6080_34 *v4;
    struct class_14663bde0 *v5;
    struct s_140eb6080_35 *v6, *v9;
    uint64_t v7;
    v256_t v8;
    struct s_140eb6080_36 *v10;
    struct s_1402bd1e0_0 *v12;
    uint32_t local_34;

    v1 = (struct s_140eb6080_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    v2 = (struct s_140eb6280_2 *)v1->f0x30_64;
    sub_140eb6200(v1, v2);
    for (;;) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            v3 = (struct s_140eb6080_33 *)a1->f0x38_64;
            if (v3 == NULL || (v3->f0x6b_8 & 2) == 0) {
                v4 = (struct s_140eb6080_34 *)a1->f0x20_64;
                v3 = NULL;
            } else {
                sub_1402be610(((struct s_1402bcf00_0 *)(((char *)((void *)v3)) + 216)), v3, sub_1411a4610(((void *)(v3->f0xd8_64)), v3->f0xe0_64, a1));
                v4 = (struct s_140eb6080_34 *)a1->f0x20_64;
            }
            sub_140eb6280(((struct class_146636ac0 *)(v4->f0x10_64)), v3, v2, a1);
            if (a1->f0x60_64 == 0) {
                v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 322;
                v6 = (struct s_140eb6080_35 *)v5->vt->vf14__purecall(v5, a1, 64, &local_34);
                if (v6 != NULL) {
                    *(v256_u *)v6 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v6)) + 16) = v256(0, 0, 0, 0);
                    v6->f0x0_32 = 0x3f800000;
                    v6->f0x14_32 = 0x3f800000;
                    v6->f0x28_32 = 0x3f800000;
                }
                a1->f0x60_64 = (uint64_t)v6;
            }
            v7 = ((uint64_t)(sub_145159620(v1)));
            v8 = *(v256_u *)(v7 + 32);
            v9 = (struct s_140eb6080_35 *)a1->f0x60_64;
            *(v256_u *)v9 = *(v256_u *)(v7 + 16);
            *(v256_u *)(((char *)((void *)v9)) + 16) = v8;
            v10 = (struct s_140eb6080_36 *)sub_145159620(v1);
            *(uint8_t *)(a1->f0x60_64 + 48) = (uint8_t)((uint32_t)v10->f0xa_16 >> 9) & 1;
            a1->f0x6b_8 = a1->f0x6b_8 | 0x80;
            v11 = v1;
            v12 = (struct s_1402bd1e0_0 *)v1->f0x18_64;
            break;
        }
        if ((void *)a3 == v1) {
            v11 = NULL;
            v12 = (struct s_1402bd1e0_0 *)(v1->f0x18_64 - 1);
            break;
        }
        a3 = (struct s_140eb6080_2 *)a3->f0x30_64;
    }
    *(ptr_u *)a2 = v11;
    v1->f0x18_64 = (uint64_t)v12;
    if (v12 == NULL) {
        v12 = (struct s_1402bd1e0_0 *)sub_1402bd1e0(v1);
    }
    return (uint64_t)v12;
}

void sub_140eb6200(struct s_140eb6200_0 *a1, void *a2)
{
    struct s_140eb6200_32 *v1;
    void *v2;
    uint16_t v3;

    v1 = (struct s_140eb6200_32 *)sub_14515ba70(a1, 0x10000);
    v2 = ((char *)((void *)v1)) + 64;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_140d46430(((struct s_140d46430_0 *)(v2)), 8);
        v3 = (uint32_t)v1->f0xa_16 & 0xdfff;
    } else {
        sub_140ea8520(((struct s_140d46430_0 *)(v2)), &g_149e302e8, ((struct s_140ea8520_2 *)(a2)));
        v3 = (uint32_t)v1->f0xa_16 | 0x2000;
    }
    v1->f0xa_16 = v3;
    if (a1->f0x38_64 != 0) {
        return;
    }
    sub_1451598a0(a1); return;
}

void sub_140eb6280(struct s_140eb6280_0 *a1, struct s_140eb6280_1 *a2, struct s_140eb6280_2 *a3, struct s_140eb6280_3 *a4)
{
    bool v1, v2;
    uint64_t v3, v4;

    v1 = a3 == NULL;
    if (!v1) {
        a3->f0x18_64 = a3->f0x18_64 + 1;
    }
    a4->f0x8_32 = a4->f0x8_32 + 1;
    v2 = a2 == NULL;
    if (!v2) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    sub_140eb6350(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 0x54b0)), ((uint64_t)(((char *)((void *)a1)) + 0x54b0)), a1->f0x54b8_64 + 1);
    v3 = (a1->f0x54b8_64 << 5) + a1->f0x54b0_64;
    if (!v1) {
        a3->f0x18_64 = a3->f0x18_64 + 1;
    }
    *(ptr_u *)(v3 - 32) = a3;
    a4->f0x8_32 = a4->f0x8_32 + 1;
    *(ptr_u *)(v3 - 24) = a4;
    if (v2) {
        *(uint64_u *)(v3 - 16) = 0;
        *(uint32_u *)(v3 - 8) = 0xffffffff;
    } else {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        *(ptr_u *)(v3 - 16) = a2;
        *(uint32_u *)(v3 - 8) = 0xffffffff;
        sub_145189ef0(a2);
    }
    sub_145189ef0(a4);
    if (__builtin_expect(!!(!v1), 0)) {
        v4 = a3->f0x18_64;
        a3->f0x18_64 = v4 - 1;
        if (v4 == 1) {
            sub_1402bd1e0(a3); return;
        }
    }
    return;
}

void sub_140eb6350(struct s_140eb6350_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 1)) {
        v3 = (void *)((a3 << 5) + a1->f0x0_64);
        sub_1456be820(v3, v2);
        if (__builtin_expect(!!(a1->f0x10_64 >> 1 > a3), 0)) {
            sub_145f1ab30(a1, a2, a3);
        }
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v5 = (a3 >> 2) + a3;
        if (v4 == v5) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = a1->f0x0_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x10_64 = v7;
                a1->f0x8_64 = a3;
                return;
            }
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
            v9 = 0;
            v10 = 0;
            a1->f0x0_64 = v9;
        } else {
            v11 = a1->f0x0_64;
            v10 = (v5 + 3) & 0xfffffffffffffffc;
            v12 = v10 << 5;
            if (v11 == 0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v14 = v13->vt->vf14__purecall(v13, a2, v12, &local_1c);
                a1->f0x0_64 = v14;
            } else {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v15->vt->vf11__purecall(v15, v11, v12);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_140eb6470(struct s_140ead540_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(((char *)(sub_145159620(a1))) + 144);
    if (v1 != NULL) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            sub_14571dd40(v1);
        } else {
            sub_140eb64b0(v1);
        }
    }
    sub_140ead540(a1); return;
}

void sub_140eb64b0(void *a1)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = ((char *)(a1)) + 334;
    v2 = *(uint8_t *)v1;
    if ((v2 & 8) == 0) {
        *(uint8_t *)v1 = v2 | 8;
        v3 = ((char *)(a1)) + 339;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    return;
}

void sub_140eb64d0(struct s_140ead540_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)(((char *)(sub_145159620(a1))) + 144);
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 337;
        *(uint8_t *)v2 = (uint8_t)(a2 != 2 ? (uint32_t)(uint8_t)(((a2 == 1) << 3) | 4) : 8) | (*(uint8_t *)v2 & 0xf3);
        v3 = ((char *)(v1)) + 339;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    }
    sub_140ead540(a1); return;
}

void sub_140eb6530(struct s_140ead540_0 *a1, uint8_t a2)
{
    struct s_140eb6530_33 *v1;
    uint8_t v2, v3;

    v1 = ((struct s_140231120_37 *)(*(ptr_u *)(((char *)(sub_145159620(a1))) + 144)));
    if (v1 == NULL) {
        sub_140ead540(a1); return;
    }
    v2 = v1->f0x14e_8;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = v2 & 0xfb;
    } else {
        v3 = v2 | 4;
    }
    v1->f0x14e_8 = v3;
    sub_140ead540(a1); return;
}

void sub_140eb6580(struct s_14515ba70_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140eb6580_32 *v2;
    struct class_146634410 *v3;
    struct class_14663bde0 *v4;
    uint32_t local_24;

    v1 = ((uint64_t)(sub_14515ba70(a1, 0x400000)));
    v2 = (struct s_140eb6580_32 *)sub_14059d140(a1, 7);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct class_146634410 *)v2->f0x8_64;
        if (v3 != NULL) {
            sub_14503e5b0(((struct class_146568df0 *)(v3)));
        }
    } else {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_24 = 2;
        v3 = (struct class_146634410 *)v4->vt->vf14__purecall(v4, a1, 64, &local_24);
        v3->f0x8_32 = 1;
        v3->vt = ((struct class_146634410_vtbl *)((void *)&g_146634410));
        v3->f0x10_32 = 0;
        sub_140eb6650(((char *)((void *)v3)) + 24);
        v3->f0x38_32 = 0;
        v3->f0x3c_8 = 0;
    }
    sub_140ebba60(((struct s_140343780_0 *)(((char *)((void *)v3)) + 24)), a2);
    v3->f0x38_8 = v3->f0x38_8 | 1;
    sub_140ea8520(((struct s_140d46430_0 *)(v1 + 64)), &g_149e302d8, ((struct s_140ea8520_2 *)(v3)));
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return;
}

void *sub_140eb6650(void *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_146d32de8, 1);
    *(ptr_u *)a1 = (void *)&g_146d32de1;
    return a1;
}

void sub_140eb6670(struct s_140eb6670_0 *a1, struct s_1413a3eb0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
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
    uint64_t v1, v4, v7, v8, v14, v25, v29, v33, v35, v37, v39, v47, v74, v77, v79, v80, v82, v83, v84,
        v89, v101, v106, v108, v109, v113, v115, v122, v124, v126, v142, v153, v164, v176, v180, v189,
        v191, v203, v206, v207, v223, v233, v238, v241, v242;
    struct s_140eb6670_34 *v2, *v225;
    uint32_t v3, v5, v11, v13, v18, v23, v24, v26, v28, v30, v32, v34, v38, v45, v50, v52, v58, v59, v60,
        v61, v64, v65, v71, v87, v104, v121, v131, v133, v148, v157, v172, v173, v177, v178, v181, v183,
        v184, v185, v190, v200, v201, v205, v209, v211, v212, v213, v214, v215, v216, v220, v221, v234,
        v240, v243, v244, v245;
    struct s_140eb6670_33 *v6;
    struct s_140eb6670_35 *v9, *v10, *v85, *v86, *v90, *v100, *v102, *v116, *v146, *v147, *v155, *v170,
        *v199;
    struct class_14663bde0 *v12;
    struct s_140eb6670_36 *v15, *v110, *v114, *v127, *v134, *v138, *v166, *v192, *v195, *v219;
    int32_t v16, v66, v67, v68, v78, v144, v188, v246;
    uint16_t v17, v22, v69, v70, v72, v73, v93, v97, v98, v103, v112, v132, v174, v187, v202, v204, v208;
    void *v19, *v27, *v31, *v75, *v81, *v118, *v123, *v162, *v175, *v179, *v182, *v194, *v224, *v227,
        *v239;
    float v20, v21, v40, v51, v129, v143, v156, v158, v171, v210, v226, v228, v229, v230, v231, v235,
        v236, v237;
    struct s_140eb6670_32 *v36, *v41, *v49, *v54, *v57, *v91, *v92, *v99, *v117;
    bool v42, v94, v95, v107, v217, v232;
    struct s_140eb6670_38 *v43, *v46;
    uint8_t v44, v62, v76, v96, v119, v120, v145, v186, v218, v222;
    struct s_14458bf70_3 *v48;
    uint128_t v53, v63, v111, v128, v130, v135, v136, v137, v139, v140, v141, v150, v151, v152, v154,
        v163, v165, v167, v168, v169, v193, v196, v197, v198;
    struct s_1413a4360_0 *v55;
    struct s_140eb6670_39 *v56;
    struct class_14663bde0 *v88;
    struct class_14663bde0 *v105;
    struct s_14503e5c0_0 *v125;
    struct class_14663bde0 *v149;
    double v159;
    struct s_140eb6670_41 *v160, *v161;
    uint8_t local_2e8[448];
    uint8_t local_128[64];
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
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
    v1 = a1->f0x0_64 + 339;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    sub_1413a3eb0(((struct s_1413a3eb0_0 *)(a1)), a2);
    a1->f0xec_32 = 0;
    v2 = (struct s_140eb6670_34 *)a1->f0x10_64;
    *(ptr_u *)&local_128[24] = ((char *)((void *)a1)) + 32;
    if ((~v2->f0x24_32 & 0x8080) != 0) {
        v3 = (uint32_t)sub_141517290((uint32_t)(int16_t)v2->f0x1a_16);
        v4 = (uint64_t)local_2e8;
        v5 = 0;
        v6 = ((struct s_140eb6670_33 *)(((char *)((void *)a1)) + 32));
    } else {
        v7 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3);
        *(uint64_u *)v7 = 0;
        v8 = ((uint64_t)(sub_141283730(((struct s_140eb6670_33 *)(((char *)((void *)a1)) + 32)))));
        v9 = ((struct s_140eaf320_0 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            v9->f0x8_32 = v9->f0x8_32 + 1;
        }
        v10 = (struct s_140eb6670_35 *)a1->f0x198_64;
        if (v10 != NULL) {
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 == 1) {
                sub_140eaf320(v10);
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v12->vt->vf12__purecall(v12, v10);
                v9 = ((struct s_140eaf320_0 *)(*(ptr_u *)v8));
            }
        }
        a1->f0x198_64 = (uint64_t)v9;
        if (v9 == NULL) {
            v13 = (uint32_t)sub_141517290(15);
            v6 = ((struct s_140eb6670_33 *)(((char *)((void *)a1)) + 32));
        } else {
            v14 = ((uint64_t)(sub_14458b270(((struct class_146568df0 *)(a1->f0x0_64)), ((struct s_14458b270_1 *)(((char *)((void *)a1)) + 400)), 0)));
            if (v14 != 0) {
                sub_14503e5b0(((struct class_146568df0 *)(v14)));
            }
            v15 = ((struct s_140eb6670_36 *)(*(ptr_u *)(v14 + 48)));
            *(uint16_u *)v7 = ((uint16_t (*)(FD_ANYARGS))VCALL(v15, 2))(v15, 8226);
            v16 = (uint32_t)sub_141517290(15);
            if (v16 < 0) {
                v17 = -v16;
                v18 = (uint32_t)*(uint16_u *)(v7 + 6) | 0x40;
            } else {
                v17 = v16;
                v18 = (uint32_t)*(uint16_u *)(v7 + 6) & 0xffffffbf;
            }
            *(uint16_u *)(v7 + 2) = v17;
            v19 = (void *)(v7 + 6);
            *(uint16_u *)v19 = v18;
            v20 = as_f32((uint32_t)sub_14458b7b0(a1));
            v21 = v20 * 0.6666667f;
            if (!(256.0f > v21)) {
                v22 = v18 & 0xffef;
                v23 = f32_to_i64_trunc(v21);
            } else {
                v23 = f32_to_i64_trunc(v20 * 10.666667f);
                if (((uint8_t)v23 & 0xf) != 0) {
                    v22 = v18 | 0x10;
                } else {
                    v22 = v18 & 0xffef;
                    v23 = f32_to_i64_trunc(v21);
                }
            }
            *(uint16_u *)v19 = v22;
            *(uint16_u *)(v7 + 4) = v23 & 0xfff;
            v24 = *(uint32_u *)(a1->f0x198_64 + 64);
            v25 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v25 = *(uint16_u *)v25 | 0xa000;
            v27 = (void *)a1->f0x100_64;
            v26 = a1->f0x110_32;
            v28 = v26 + 1;
            a1->f0x110_32 = v28;
            *(uint64_u *)(((char *)(v27)) + ((uint64_t)v26 << 3)) = v14;
            ((void (*)(FD_ANYARGS))sub_14503e5b0)(v14, (uint8_t)v28);
            v6 = ((struct s_140eb6670_33 *)(*(ptr_u *)&local_128[24]));
            v29 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v29 = *(uint16_u *)v29 | 0x9000;
            v31 = (void *)a1->f0x100_64;
            v30 = a1->f0x110_32;
            a1->f0x110_32 = v30 + 1;
            *(uint32_u *)(((char *)(v31)) + ((uint64_t)v30 << 3)) = v24;
            if (a1->f0xf8_64 != 0) {
                v32 = a1->f0x108_32;
                if (v32 < a1->f0x10c_32) {
                    a1->f0x108_32 = v32 + 1;
                }
            }
            sub_14503e5b0(((struct class_146568df0 *)(v14)));
            v33 = a1->f0x28_64;
            if (v33 != 0) {
                sub_14503e5c0(((struct class_146568df0 *)(v33)));
            }
            a1->f0x28_64 = v14;
            a1->f0x48_32 = v24;
            sub_14503e5c0(((struct class_146568df0 *)(v14)));
            v13 = v16;
        }
        v34 = (uint32_t)sub_141517290(20) + v13;
        a1->f0x78_32 = v34;
        v3 = -v13;
        v2 = (struct s_140eb6670_34 *)a1->f0x10_64;
        v4 = (uint64_t)local_2e8;
        v5 = v34;
    }
    a1->f0xe8_32 = v3;
    a1->f0xec_32 = (uint32_t)sub_141517290(v2->f0x18_16 + (uint32_t)v2->f0x20_16) + v5;
    a1->f0xf0_32 = (uint32_t)sub_141517290(v2->f0x22_16);
    v35 = ((uint64_t)(sub_14458b800(((void *)(v2->f0x10_64)), ((char *)((void *)a1)) + 1492)));
    v36 = (struct s_140eb6670_32 *)a1->f0x0_64;
    *(uint64_u *)&local_2e8[376] = v35;
    if ((v36->f0x151_8 & 0x30) == 0 || (~v36->f0x14e_8 & 0xc) != 0) {
        v37 = 0;
    } else {
        v38 = *(uint32_u *)(a1->f0x8_64 + 8);
        v39 = (uint64_t)(v38 > 16 ? v38 : 16) << 4;
        __chkstk();
        v37 = v4 - v39;
        sub_1414bf4e0(v36, 1.0f);
        a1->f0x5e0_32 = 1;
        v4 = v37;
    }
    *(uint64_u *)&local_128[48] = v37;
    *(uint8_t *)&local_128[63] = 255;
    *(uint64_u *)&local_2e8[416] = 0;
    *(uint32_u *)&local_128[36] = 0;
    *(uint64_u *)&local_128[40] = 0;
    *(uint32_u *)&local_128[32] = 0;
    *(ptr_u *)&local_2e8[440] = ((char *)((void *)a1)) + 1136;
    *(ptr_u *)&local_2e8[408] = ((char *)((void *)a1)) + 784;
    *(ptr_u *)&local_2e8[400] = ((char *)((void *)a1)) + 432;
    *(ptr_u *)&local_2e8[392] = ((char *)((void *)a1)) + 144;
    *(ptr_u *)&local_2e8[424] = ((char *)((void *)a1)) + 400;
    *(ptr_u *)&local_2e8[360] = ((char *)((void *)a1)) + 1580;
    *(ptr_u *)&local_2e8[384] = ((char *)((void *)a1)) + 248;
    *(ptr_u *)&local_2e8[432] = ((char *)((void *)a1)) + 284;
    *(ptr_u *)&local_2e8[368] = ((char *)((void *)a1)) + 124;
    v40 = 0.0f;
    v41 = NULL;
    for (;;) {
        v42 = a1->f0x170_8 == 0;
        if (v42) {
            v43 = (struct s_140eb6670_38 *)a1->f0xc0_64;
            if (v43 == NULL) {
                v44 = 1;
            } else {
                v44 = a1->f0xc8_64 >= v43->f0x8_64;
            }
        } else {
            v44 = a1->f0x14c_32 >> 31;
        }
        v45 = a1->f0x5e0_32;
        if ((v44 & (v45 == 0)) != 0) {
            if (a1->f0x18_64 != 0) {
                sub_141283950(a1);
            }
            if (v41 != NULL) {
                sub_14503e5c0(v41);
            }
            return;
        }
        if (__builtin_expect(!!(v45 == 1), 1)) {
            if (v42) {
                v46 = (struct s_140eb6670_38 *)a1->f0xc0_64;
                if (v46 != NULL && a1->f0xc8_64 < v46->f0x8_64) goto L_140eb6bd3;
            } else if ((int32_t)a1->f0x14c_32 > -1) goto L_140eb6bd3;
            v47 = *(uint64_u *)&local_128[40];
            v48 = ((struct s_14458bf70_3 *)(*(ptr_u *)&local_128[48]));
            *(uint32_u *)(((char *)((void *)v48)) + ((uint64_t)(uint32_t)(v47 - 1) << 4) + 4) = (uint16_t)(a1->f0x630_32 - *(uint32_u *)&local_128[32] + a1->f0x62c_32 + a1->f0xe8_32 + a1->f0xec_32);
            v49 = (struct s_140eb6670_32 *)a1->f0x0_64;
            v50 = v49->f0x88_32;
            v51 = v49->f0x8c_f32;
            *(uint64_u *)local_128 = v49->f0x80_64;
            *(uint32_u *)&local_128[8] = v50;
            *(float_u *)&local_128[12] = f32_fma(as_f32((uint32_t)sub_140286fd0(2.0f)), 0.5f, v51);
            v52 = *(uint32_u *)&local_128[36];
            *(float_u *)(v4 - 8) = v40;
            *(uint32_u *)(v4 - 16) = v52;
            ((void (*)(FD_ANYARGS))sub_14458b820)(a1, local_128, v48, (uint32_t)v47, __unset(stack_28), __unset(stack_30),   &v53);
            v54 = (struct s_140eb6670_32 *)a1->f0x0_64;
            sub_1414bf4e0(v54, insert128(0x3d4ccccd, as_u32(0.05f * as_f32((uint32_t)v53) * (float)(int32_t)(uint32_t)v54->f0x14c_16), 0, 32));
            a1->f0x5e0_32 = 0;
            sub_1413a4360(v6, ((struct s_140eb6670_33 *)(*(uint64_u *)&local_2e8[400])));
            *(v256_u *)&local_2e8[12] = v256(0, 0, 0, 0);
            *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_2e8[48] = 0xffffffffffffffff;
            *(v256_u *)&local_2e8[98] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2e8[88] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2e8[56] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_2e8[136] = 0;
            *(uint64_u *)&local_2e8[152] = 0xffffffffffffffff;
            *(uint64_u *)&local_2e8[200] = 0;
            *(uint32_u *)&local_2e8[208] = 0;
            *(uint64_u *)&local_2e8[248] = 0;
            *(uint16_u *)&local_2e8[192] = 0;
            *(v256_u *)&local_2e8[160] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_2e8[228] = 0;
            *(uint128_u *)&local_2e8[216] = 0;
            *(uint32_u *)&local_2e8[256] = 0x3f800000;
            *(uint32_u *)&local_2e8[296] = 0;
            *(v256_u *)&local_2e8[264] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_2e8[300] = 0xffffffff;
            *(uint8_t *)&local_2e8[338] = 0;
            *(uint64_u *)&local_2e8[344] = 0;
            *(uint16_u *)&local_2e8[336] = 0;
            *(uint16_u *)&local_2e8[328] = 0;
            *(uint128_u *)&local_2e8[312] = 0;
            v55 = ((struct s_140eb6670_33 *)(*(ptr_u *)&local_2e8[440]));
            sub_1413a4360(v55, ((struct s_140eb6670_33 *)(local_2e8)));
            sub_1413a4360(((struct s_140eb6670_33 *)(*(uint64_u *)&local_2e8[408])), v55);
            sub_140eb53c0(((struct s_140eb53c0_0 *)(local_2e8)));
            a1->f0x5d8_64 = 0;
            goto L_b259;
        }
    L_140eb6bd3:
        v56 = (struct s_140eb6670_39 *)sub_141283730(v6);
        v57 = (struct s_140eb6670_32 *)a1->f0x0_64;
        if (__builtin_expect(!!((v57->f0x14e_8 & 8) != 0 && v41 == NULL), 1)) {
            v58 = a1->f0x30_32;
            if (a1->f0x80_32 > v57->f0x150_8) {
                v59 = (uint32_t)v57->f0x14f_8 - 1;
                if (__builtin_expect(!!(v59 > 3), 0)) {
                    v57 = (struct s_140eb6670_32 *)(uint64_t)v59;
                } else {
                    switch ((uint64_t)v59) {
                    case 0:
                        goto L_b46;
                    case 1:
                        v60 = a1->f0x34_32;
                        v61 = v60 & 0xfffb;
                        v62 = v61 == 59;
                        v63 = v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0) & 0xfffd0000ffff;
                        if ((((uint32_t)v63 == 8230) | v62 | ((v_eq32x4(v_shuffle32x4(v63, v63, 0, 1, 0, 0), u128(0x210000003a, 0x2c0000200b)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) != 0) goto L_b46;
                        v57 = (struct s_140eb6670_32 *)(((uint64_t)v61 & 0xffffffffffffff00) | v62);
                        goto L_b66;
                    case 2:
                        if (__builtin_expect(!!((v58 & 0xfffe) != 0xff1a), 1)) {
                            v57 = (struct s_140eb6670_32 *)(uint64_t)(uint16_t)v58;
                            if (__builtin_expect(!!((uint16_t)v58 > 0xff00), 0)) {
                                v64 = (uint32_t)(uint16_t)v58 - 0xff01;
                                if (v64 > 30 || !(((uint32_t)0x40000801 >> (v64 & 0x1f)) & 1)) {
                                    v57 = (struct s_140eb6670_32 *)(uint64_t)v64;
                                    goto L_b66;
                                }
                            } else if ((uint32_t)((uint64_t)v57 - 0x3001) >= 2 && (uint16_t)v58 != 8203 && (uint16_t)v58 != 8230) goto L_b66;
                        }
                        break;
                    case 3:
                        if (__builtin_expect(!!((v58 & 0xfffb) != 0xff1b), 1)) {
                            v57 = (struct s_140eb6670_32 *)(uint64_t)(uint16_t)v58;
                            v65 = (uint64_t)v57 - 0xff01;
                            if (v65 <= 25) {
                                if (((uint32_t)0x2000801 >> (v65 & 0x1f)) & 1) break;
                            }
                            if ((uint16_t)v58 != 0x3002 && (uint16_t)v58 != 8203) goto L_b66;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                    ((struct s_1413a4360_0 * (*)(FD_ANYARGS))sub_1413a4360)(*(uint64_u *)&local_2e8[440], v6,   &v57);
                    goto L_b66;
                L_b46:
                    if ((v58 & 0xfffd) != 8201) {
                        if ((uint16_t)v58 != 32) {
                            if (__builtin_expect(!!((uint16_t)v58 != 9), 0)) {
                                v57 = (struct s_140eb6670_32 *)(uint64_t)(uint16_t)v58;
                                goto L_b66;
                            }
                        }
                    }
                    sub_1413a4360(((struct s_140eb6670_33 *)(*(uint64_u *)&local_2e8[440])), v6);
                    v66 = a1->f0x4c8_32;
                    v67 = a1->f0x4cc_32;
                    v68 = v67 > v66 ? v67 : v66;
                    a1->f0x4c8_32 = v68;
                    v57 = (struct s_140eb6670_32 *)(uint64_t)(uint32_t)v68;
                }
            }
        L_b66:
            if ((uint16_t)v58 != 173) {
                if (__builtin_expect(!!((uint16_t)v58 != 0), 1)) {
                    v69 = v56->f0x10_16;
                    v70 = *(uint16_u *)(g_1467305f0 + ((uint64_t)(uint8_t)(v58 >> 8) << 1));
                    if (__builtin_expect(!!(v70 == 0 || (v70 != 1 && !(((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)(((v58 >> 4) & 0xf) + v70) << 1)) >> (v58 & 0xf)) & 1))), 0)) {
                        if (__builtin_expect(!!((v69 & 0xff00) == 4352 || (uint16_t)(v69 - 0x3130) < 96 || (uint16_t)(v69 + 0x5400) < 0x2ba4 || ((uint16_t)(v69 + 1792) >= 512 && (uint16_t)(v69 - 0x3000) >= 0xa7b0 && (uint16_t)(v69 + 256) >= 221)), 0)) {
                            if ((uint16_t)(v58 - 0x3130) < 96) {
                                v57 = NULL;
                            } else if ((uint16_t)(v58 + 0x5400) < 0x2ba4) {
                                v57 = NULL;
                            } else if ((uint16_t)(v58 & 0xff00) == 4352) {
                                v57 = NULL;
                            } else {
                                if ((uint16_t)(v58 + 1792) < 512 || (uint16_t)(v58 - 0x3000) < 0xa7b0) goto L_140eb7e55;
                                v71 = v58 + 256;
                                v57 = (struct s_140eb6670_32 *)(((uint64_t)v71 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v71 < 221));
                            }
                            if ((uint16_t)v58 != 45 && (uint8_t)(uint64_t)v57 == 0) goto L_b86;
                        }
                    }
                L_140eb7e55:
                    v72 = *(uint16_u *)(g_1467305f0 + ((uint64_t)((uint32_t)v69 >> 8) << 1));
                    if (v72 != 0) {
                        if (v72 == 1) {
                            v57 = (struct s_140eb6670_32 *)(uint64_t)v72;
                            goto L_b86;
                        }
                        v73 = *(uint16_u *)(g_1467305f0 + ((uint64_t)((((uint32_t)v69 >> 4) & 0xf) + v72) << 1));
                        if (((uint32_t)v73 >> ((uint32_t)v69 & 0xf)) & 1) {
                            v57 = (struct s_140eb6670_32 *)(uint64_t)v73;
                            goto L_b86;
                        }
                    }
                    v57 = (struct s_140eb6670_32 *)sub_14458bf10(v69, 1);
                    if ((uint8_t)(uint64_t)v57 == 0) {
                        v57 = (struct s_140eb6670_32 *)sub_14458bf10((uint16_t)v58, 2);
                        if ((uint8_t)(uint64_t)v57 == 0) {
                            ((struct s_1413a4360_0 * (*)(FD_ANYARGS))sub_1413a4360)(*(uint64_u *)&local_2e8[408], v6,   &v57);
                        }
                    }
                }
            } else {
                ((struct s_1413a4360_0 * (*)(FD_ANYARGS))sub_1413a4360)(*(uint64_u *)&local_2e8[408], v6,   &v57);
            }
        }
    L_b86:
        if (a1->f0x5e0_32 == 1 && a1->f0x78_32 == 0 && a1->f0x1f8_64 == 0) {
            ((struct s_1413a4360_0 * (*)(FD_ANYARGS))sub_1413a4360)(*(uint64_u *)&local_2e8[400], v6,   &v57);
        }
        a1->f0x5dc_32 = 1;
        if (v41 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14503e5c0)(v41,   &v57);
        }
        v74 = a1->f0x0_64 + 48;
        v75 = *(ptr_u *)v74;
        if (v75 != NULL) {
            v76 = a1->f0x170_8;
            if (__builtin_expect(!!(v76 != 1), 1)) {
                ((uint64_t (*)(FD_ANYARGS))sub_14458ba30)(*(uint64_u *)&local_2e8[392], local_2e8,   &v57);
                v75 = *(ptr_u *)v74;
                *(uint64_u *)local_128 = 0;
                if (v75 == NULL) goto L_b120;
                v77 = *(uint64_u *)local_2e8;
            } else {
                v78 = a1->f0x14c_32;
                v79 = ((uint64_t)a1->f0x148_32 << 1) + a1->f0x130_64;
                v80 = (uint64_t)a1->f0x150_32 << 1;
                *(uint64_u *)local_128 = 0;
                v77 = (uint32_t)(v78 < 1 ? 0 : v78);
                *(uint64_u *)local_2e8 = v77;
                v57 = (struct s_140eb6670_32 *)(v78 > -1 ? v79 - v80 : 0);
            }
            v81 = *(ptr_u *)v75;
            *(uint8_t *)(v4 - 16) = v76;
            v57 = (struct s_140eb6670_32 *)VTCALL(v81, 1)(v75, v57, v77, local_128);
            if (v57 != NULL) {
                sub_14503e5b0(v57);
                v82 = a1->f0x28_64;
                if (v82 != 0) {
                    sub_14503e5b0(((struct class_146568df0 *)(v82)));
                }
                v83 = a1->f0x610_64;
                if (v83 != 0) {
                    sub_14503e5c0(((struct class_146568df0 *)(v83)));
                }
                v84 = a1->f0x28_64;
                a1->f0x610_64 = v84;
                if (v84 == 0) {
                    v85 = (struct s_140eb6670_35 *)v56->f0x0_64;
                    if (v85 != NULL) {
                        v85->f0x8_32 = v85->f0x8_32 + 1;
                    }
                    v86 = (struct s_140eb6670_35 *)a1->f0x198_64;
                    if (v86 != NULL) {
                        v87 = v86->f0x8_32;
                        v86->f0x8_32 = v87 - 1;
                        if (v87 == 1) {
                            sub_140eaf320(v86);
                            v88 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v88->vt->vf12__purecall(v88, v86);
                            v85 = (struct s_140eb6670_35 *)v56->f0x0_64;
                        }
                    }
                    a1->f0x198_64 = (uint64_t)v85;
                    v84 = ((uint64_t)(sub_14458b270(((struct class_146568df0 *)(a1->f0x0_64)), ((struct s_14458b270_1 *)(*(uint64_u *)&local_2e8[424])), 1)));
                    if (v84 != 0) {
                        sub_14503e5b0(((struct class_146568df0 *)(v84)));
                    }
                    v89 = a1->f0x610_64;
                    if (v89 != 0) {
                        sub_14503e5c0(((struct class_146568df0 *)(v89)));
                    }
                    a1->f0x610_64 = v84;
                }
                VCALL(v57, 7)(v57, v56->f0x0_64, v84, insert128(0x3d4ccccd, as_u32(0.05f * (float)(int32_t)(uint32_t)*(uint16_u *)(a1->f0x0_64 + 332)), 0, 32));
                a1->f0x5dc_32 = *(uint32_u *)local_128;
                goto L_b114;
            }
        }
    L_b120:
        v90 = (struct s_140eb6670_35 *)v56->f0x0_64;
        if (__builtin_expect(!!(v90 != NULL && (v90->f0x4d_8 & 2) != 0 && v56->f0x10_16 != 0), 0)) {
            v91 = (struct s_140eb6670_32 *)v90->f0x30_64;
            if (v91 != NULL) {
                sub_14503e5b0(v91);
                v92 = (struct s_140eb6670_32 *)v90->f0x30_64;
                if (v92 != NULL) {
                    sub_14503e5c0(v92);
                    sub_14503e5b0(v92);
                    v57 = v92;
                    goto L_b114;
                }
            }
        }
        a1->f0x608_64 = 0;
        a1->f0x618_32 = 0x3f800000;
        a1->f0x634_32 = 0xbf800000;
        v93 = v56->f0x10_16;
        v94 = v93 == 160;
        a1->f0x63a_8 = v94;
        v95 = v93 == 0;
        v96 = v95;
        if (!v95 && !v94) {
            v97 = *(uint16_u *)(g_1467305f0 + ((uint64_t)((uint32_t)v93 >> 8) << 1));
            if (v97 == 0) {
                v96 = 0;
            } else if (v97 != 1) {
                v98 = *(uint16_u *)(g_1467305f0 + ((uint64_t)((((uint32_t)v93 >> 4) & 0xf) + v97) << 1));
                v96 = ((uint32_t)v98 >> ((uint32_t)v93 & 0xf)) & 1;
            } else {
                v96 = 1;
            }
        }
        a1->f0x638_8 = v96;
        v99 = (struct s_140eb6670_32 *)a1->f0x0_64;
        v100 = (struct s_140eb6670_35 *)a1->f0x198_64;
        a1->f0x639_8 = v93 == (uint16_t)((uint64_t)((*(uint8_t *)(v99->f0x10_64 + 64) & 2) != 0) * 3 + 10);
        v101 = a1->f0x1a8_64;
        v102 = (struct s_140eb6670_35 *)v56->f0x0_64;
        if (((v100 == v102) & (v101 != 0)) != 1) {
            if (v102 != NULL) {
                v102->f0x8_32 = v102->f0x8_32 + 1;
            }
            if (v100 == NULL) {
                v103 = v93;
            } else {
                v104 = v100->f0x8_32;
                v100->f0x8_32 = v104 - 1;
                if (v104 != 1) {
                    v103 = v93;
                } else {
                    sub_140eaf320(v100);
                    v105 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v105->vt->vf12__purecall(v105, v100);
                    v103 = v56->f0x10_16;
                    v102 = (struct s_140eb6670_35 *)v56->f0x0_64;
                    v99 = (struct s_140eb6670_32 *)a1->f0x0_64;
                }
            }
            a1->f0x198_64 = (uint64_t)v102;
            v106 = ((uint64_t)(sub_14458b270(v99, ((struct s_14458b270_1 *)(*(uint64_u *)&local_2e8[424])), v103 == 0)));
            v107 = v106 == 0;
            if (!v107) {
                sub_14503e5b0(((struct class_146568df0 *)(v106)));
            }
            v108 = a1->f0x610_64;
            if (v108 != 0) {
                sub_14503e5c0(((struct class_146568df0 *)(v108)));
            }
            a1->f0x610_64 = v106;
            if (v107) {
                v41 = NULL;
                goto L_b259;
            }
            v102 = (struct s_140eb6670_35 *)__clobbered_r8;
        } else {
            sub_14503e5b0(((struct class_146568df0 *)(v101)));
            v109 = a1->f0x610_64;
            if (v109 != 0) {
                sub_14503e5c0(((struct class_146568df0 *)(v109)));
                v102 = (struct s_140eb6670_35 *)__clobbered_r8;
            }
            v106 = a1->f0x1a8_64;
            a1->f0x610_64 = v106;
        }
        v110 = ((struct s_140eb6670_36 *)(*(ptr_u *)(v106 + 48)));
        a1->f0x608_64 = (uint64_t)v110;
        v111 = sub_14458b7b0(a1);
        a1->f0x634_32 = v111;
        a1->f0x618_f32 = 0.0009765625f * as_f32((uint32_t)sub_140286fd0(v111));
        if (__builtin_expect(!!(a1->f0x639_8 == 0), 1)) {
            v112 = v56->f0x10_16;
            if (v112 == 173) {
                a1->f0x61c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v110, 2))(v110, 32);
                v102 = (struct s_140eb6670_35 *)__clobbered_r8;
            } else {
                if (__builtin_expect(!!(v112 != 9), 1)) {
                    if (v112 == 0) goto L_b146;
                    v113 = VCALL(v110, 2)(v110, v112);
                    a1->f0x61c_32 = v113;
                    if ((uint32_t)v113 == -1) {
                        if (a1->f0x63a_8 != 1) {
                            v113 = 0xffffffff;
                        } else {
                            v114 = (struct s_140eb6670_36 *)a1->f0x608_64;
                            v113 = VCALL(v114, 2)(v114, 32);
                            a1->f0x61c_32 = v113;
                        }
                        if ((uint32_t)v113 == -1 && a1->f0xa58_64 != 0) {
                            if ((*(uint8_t *)(a1->f0x0_64 + 339) & 0x10) != 0) {
                                v113 = 0xffffffff;
                            } else {
                                v115 = *(uint64_u *)&g_14abcc310;
                                *(uint32_u *)local_2e8 = 1;
                                sub_1445d62e0(((struct s_140b5ca60_32 *)(&local_2e8[8])), v115);
                                v116 = (struct s_140eb6670_35 *)a1->f0x198_64;
                                v117 = (struct s_140eb6670_32 *)a1->f0x0_64;
                                v118 = (void *)v117->f0x18_64;
                                v119 = v117->f0x14e_8;
                                v120 = v116->f0x4a_8;
                                v121 = ((uint64_t)v110 & 0xffffffffffffff00) | (uint8_t)!((v116->f0x4c_32 >> 12) & 1);
                                v122 = ((uint64_t)(sub_14132da20(v116)));
                                v123 = *(ptr_u *)v118;
                                v124 = (*(uint64_u *)v122 & 0xfffffffffffffffc) + 12;
                                *(ptr_u *)(v4 - 16) = local_2e8;
                                v125 = (struct s_14503e5c0_0 *)VTCALL(v123, 1)(v118, v124, ((((v120 & 2) >> 1) | (v120 << 1)) & 3) | (((uint32_t)v119 >> 1) & 0x10), v121);
                                v126 = a1->f0x0_64 + 339;
                                *(uint8_t *)v126 = *(uint8_t *)v126 | 0x10;
                                if (v125 != NULL) {
                                    sub_14503e5c0(v125);
                                }
                                sub_1445d6390(*(uint64_u *)&local_2e8[8]);
                                v113 = a1->f0x61c_32;
                                v6 = ((struct s_140eb6670_33 *)(*(ptr_u *)&local_128[24]));
                            }
                        }
                    }
                    v127 = (struct s_140eb6670_36 *)a1->f0x608_64;
                    v128 = VCALL(v127, 3)(v127, (uint32_t)v113);
                    v129 = as_f32((uint32_t)v128) * a1->f0x618_f32;
                    v130 = insert128(v128, as_u32(v129), 0, 32);
                    a1->f0x620_f32 = v129;
                    v131 = v56->f0x10_16;
                    v132 = *(uint16_u *)(g_14663b630 + ((uint64_t)(v131 >> 8) << 1));
                    if (v132 == 0) {
                        v102 = (struct s_140eb6670_35 *)__clobbered_r8;
                        goto L_b160;
                    }
                    if (v132 == 1) {
                        v130 = 0;
                        v102 = (struct s_140eb6670_35 *)__clobbered_r8;
                        a1->f0x620_32 = v130;
                        goto L_b160;
                    }
                    if (((uint32_t)*(uint16_u *)(g_14663b630 + ((uint64_t)(((v131 >> 4) & 0xf) + v132) << 1)) >> (v131 & 0xf)) & 1) {
                        v130 = 0;
                        v102 = (struct s_140eb6670_35 *)__clobbered_r8;
                        a1->f0x620_32 = v130;
                        goto L_b160;
                    }
                    v102 = (struct s_140eb6670_35 *)__clobbered_r8;
                    goto L_b160;
                }
                a1->f0x61c_32 = 0xffffffff;
            }
            v130 = 0;
            a1->f0x620_32 = v130;
            goto L_b160;
        }
    L_b146:
        v133 = ((uint32_t (*)(FD_ANYARGS))VCALL(v110, 2))(v110, 32);
        a1->f0x61c_32 = v133;
        v134 = (struct s_140eb6670_36 *)a1->f0x608_64;
        v135 = VCALL(v134, 3)(v134, v133);
        v130 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v135) * a1->f0x618_f32), 0, 32);
        v102 = (struct s_140eb6670_35 *)__clobbered_r8;
        a1->f0x620_32 = v130;
    L_b160:
        if (v6->f0x0_64 == 0 || a1->f0x170_8 != 0) {
            v136 = *(uint128_u *)&a1->f0x3c_32;
        } else {
            if (a1->f0x171_8 != 1) {
                v137 = 0;
            } else {
                v138 = ((struct s_140eb6670_36 *)(*(ptr_u *)(a1->f0x28_64 + 48)));
                v139 = VCALL(v138, 4)(v138, a1->f0x30_32, v56->f0x10_16);
                v137 = insert128(v139, as_u32(as_f32((uint32_t)v139) * a1->f0x618_f32), 0, 32);
                v130 = a1->f0x620_32;
                v102 = (struct s_140eb6670_35 *)__clobbered_r8;
            }
            v136 = insert128(v137, as_u32(as_f32((uint32_t)v137) + a1->f0x3c_f32), 0, 32);
        }
        v140 = v_shuffle32x4(v136, v130, 0, 4, 2, 3);
        v141 = v_fcmp_olt32x4(0, v140);
        v142 = v_ftosi_rtz64to32x2(v_fadd64x2(v_select64x2(v_shuffle32x4(v141, v141, 0, 0, 5, 5), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000)), v_fconvert32to64x2((uint64_t)v140)));
        a1->f0x624_64 = v142;
        if (a1->f0x638_8 != 0) {
            v143 = 0.0f;
        } else {
            v143 = as_f32((uint32_t)v_shuffle32x4(v140, v140, 1, 1, 3, 3));
        }
        v144 = v142;
        v145 = 0;
        v57 = NULL;
        goto L_b169;
    L_b114:
        a1->f0x608_64 = 0;
        a1->f0x618_32 = 0x3f800000;
        a1->f0x634_32 = 0xbf800000;
        v146 = (struct s_140eb6670_35 *)v56->f0x0_64;
        if (v146 != NULL) {
            v146->f0x8_32 = v146->f0x8_32 + 1;
        }
        v147 = (struct s_140eb6670_35 *)a1->f0x198_64;
        if (v147 != NULL) {
            v148 = v147->f0x8_32;
            v147->f0x8_32 = v148 - 1;
            if (v148 == 1) {
                sub_140eaf320(v147);
                v149 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v149->vt->vf12__purecall(v149, v147);
                v146 = (struct s_140eb6670_35 *)v56->f0x0_64;
            }
        }
        a1->f0x198_64 = (uint64_t)v146;
        v150 = VCALL(v57, 5)(v57);
        a1->f0x620_32 = v150;
        v151 = v_shuffle32x4(*(uint128_u *)&a1->f0x3c_32, v150, 0, 4, 2, 3);
        v152 = v_fcmp_olt32x4(0, v151);
        v153 = v_ftosi_rtz64to32x2(v_fadd64x2(v_select64x2(v_shuffle32x4(v152, v152, 0, 0, 5, 5), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000)), v_fconvert32to64x2((uint64_t)v151)));
        a1->f0x624_64 = v153;
        a1->f0x61c_32 = 0xffffffff;
        a1->f0x638_16 = 0;
        a1->f0x63a_8 = 0;
        a1->f0x608_64 = *(uint64_u *)(a1->f0x610_64 + 48);
        v154 = sub_14458b7b0(a1);
        a1->f0x634_32 = v154;
        a1->f0x618_f32 = 0.0009765625f * as_f32((uint32_t)sub_140286fd0(v154));
        v143 = as_f32((uint32_t)v150);
        v144 = v153;
        v102 = (struct s_140eb6670_35 *)__clobbered_r8;
        v145 = 1;
    L_b169:
        v155 = (struct s_140eb6670_35 *)a1->f0x198_64;
        if ((v155->f0x4c_8 & 2) == 0) {
            v156 = 0.0f;
        } else {
            v156 = as_f32(v155->f0x44_32);
        }
        if (__builtin_expect(!!(!(v143 > 0.0f)), 0)) {
            v157 = 0;
        } else {
            v158 = v156 + v143;
            if (v158 > 0.0f) {
                v159 = 0.5;
            } else {
                v159 = -0.5;
            }
            v157 = f64_to_i32_trunc(v159 + (double)v158);
        }
        a1->f0x62c_32 = v157;
        a1->f0x630_32 = a1->f0x78_32 + v144;
        v160 = (struct s_140eb6670_41 *)a1->f0x20_64;
        if (v160 != NULL) {
            if (v144 < 0) {
                v160->f0x2_16 = -v144;
                v160->f0x6_8 = v160->f0x6_8 | 0x40;
            } else {
                v160->f0x2_16 = v144;
                v160->f0x6_8 = v160->f0x6_8 & 0xbf;
            }
        }
        if (a1->f0x639_8 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_141283170(a1) != 0), 0)) {
                v6 = ((struct s_140eb6670_33 *)(*(ptr_u *)&local_128[24]));
                v41 = v57;
                goto L_b259;
            }
            v102 = (struct s_140eb6670_35 *)__clobbered_r8;
        }
        v161 = (struct s_140eb6670_41 *)(a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3));
        *(uint64_u *)v161 = 0;
        *(uint16_u *)v161 = a1->f0x61c_16;
        if (__builtin_expect(!!(v145 != 0), 0)) {
            sub_145e57560(((struct s_145e57560_0 *)(*(uint64_u *)&local_2e8[384])), v57);
            v162 = ((char *)((void *)v161)) + 4;
            *(uint16_u *)v162 = (a1->f0x5dc_32 << 12) | ((uint32_t)*(uint16_u *)v162 & 0xfff);
            a1->f0x171_8 = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v57, 2))(v57)   == 0) {
                v163 = VCALL(v57, 4)(v57);
                *(uint32_u *)local_2e8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v57, 3))(v57);
                *(uint32_u *)&local_2e8[4] = v163;
                sub_14538ddc0(((struct s_140004b40_0 *)(((char *)((void *)v57)) + 16)), ((struct s_140008a30_3 *)(local_128)), ((struct s_140089a50_32 *)(local_2e8)));
                v164 = *(uint64_u *)local_128;
                *(uint64_u *)local_2e8 = v164;
                a1->f0x84_f32 = f32_max_x86(a1->f0x84_f32, as_f32((uint32_t)(v164 >> 32) ^ 0x80000000));
                v165 = VCALL(v57, 6)(v57, local_128, local_2e8);
                a1->f0x88_f32 = f32_max_x86(a1->f0x88_f32, as_f32((uint32_t)v165) + *(float_u *)&local_2e8[4]);
            } else {
                v166 = (struct s_140eb6670_36 *)a1->f0x608_64;
                v167 = v166->f0x10_64;
                v168 = a1->f0x618_32;
                v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                a1->f0x84_64 = v_fmax_x86_32x4((uint128_t)a1->f0x84_64, v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v167), 0x4280000044700000, v167), v169));
                a1->f0x8c_f32 = f32_max_x86(a1->f0x8c_f32, as_f32((uint32_t)v169) * v166->f0x18_f32);
            }
            a1->f0x11c_32 = 0;
            a1->f0x7c_32 = a1->f0x62c_32 + a1->f0x630_32;
            v170 = (struct s_140eb6670_35 *)a1->f0x198_64;
            if (__builtin_expect(!!((v170->f0x4d_8 & 1) == 0), 0)) {
                v161->f0x6_8 = v161->f0x6_8 & 0x7f;
            } else if (sub_140d41470(v170->f0x20_64) == 0) {
                v161->f0x6_8 = v161->f0x6_8 & 0x7f;
            } else {
                v161->f0x6_8 = v161->f0x6_8 | 0x80;
            }
        } else {
            v171 = a1->f0x634_f32;
            v172 = *(uint32_u *)(a1->f0x198_64 + 64);
            if (!(256.0f > v171)) {
                v173 = f32_to_i64_trunc(v171);
                v174 = 0xa000;
            } else {
                v173 = f32_to_i64_trunc(v171 * 16.0f);
                if (__builtin_expect(!!(((uint8_t)v173 & 0xf) != 0), 1)) {
                    *(uint16_u *)&v161->f0x6_8 = 16;
                    v174 = 0xa010;
                } else {
                    v173 = f32_to_i64_trunc(v171);
                    v174 = 0xa000;
                }
            }
            v175 = ((char *)((void *)v161)) + 4;
            *(uint16_u *)v175 = v173 & 0xfff;
            if (__builtin_expect(!!(a1->f0x5e0_32 == 0), 1)) {
                v176 = a1->f0x610_64;
                if (v176 == a1->f0x28_64) {
                    v177 = 0;
                } else {
                    *(uint16_u *)&v161->f0x6_8 = v174;
                    v178 = a1->f0x110_32;
                    v179 = (void *)a1->f0x100_64;
                    a1->f0x110_32 = v178 + 1;
                    *(uint64_u *)(((char *)(v179)) + ((uint64_t)v178 << 3)) = v176;
                    sub_14503e5b0(((struct class_146568df0 *)(v176)));
                    v177 = a1->f0x5e0_32;
                }
                if (__builtin_expect(!!(v177 == 0 && v172 != a1->f0x48_32), 1)) {
                    v180 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                    *(uint16_u *)v180 = *(uint16_u *)v180 | 0x9000;
                    v181 = a1->f0x110_32;
                    v182 = (void *)a1->f0x100_64;
                    a1->f0x110_32 = v181 + 1;
                    *(uint32_u *)(((char *)(v182)) + ((uint64_t)v181 << 3)) = v172;
                    v177 = a1->f0x5e0_32;
                }
                if (v177 == 0) {
                    if (a1->f0x639_8 == 1) {
                        v183 = (uint32_t)*(uint16_u *)v175 & 0xfff;
                        *(uint16_u *)v175 = v56->f0x10_16 == 0 ? v183 : v183 + 4096;
                        v184 = *(uint16_u *)&v161->f0x6_8;
                        a1->f0x628_32 = 0;
                        a1->f0x172_8 = 1;
                        v185 = v184 | 0x300;
                        if (v56->f0x8_64 != 0) goto L_b205;
                        goto L_b204;
                    }
                }
            }
            v186 = a1->f0x638_8;
            if (v186 != 0 || a1->f0x63a_8 == 1) {
                v187 = *(uint16_u *)&v161->f0x6_8;
                *(uint16_u *)&v161->f0x6_8 = v187 | 2;
                v188 = a1->f0x61c_32;
                if (v188 < 0) {
                    v189 = *(uint64_u *)&local_2e8[432];
                    *(uint16_u *)&v161->f0x6_8 = v187 | 0x202;
                    a1->f0x118_32 = a1->f0x118_32 + 1;
                    if (v186 == 0) {
                        a1->f0x11c_32 = 0;
                        v190 = a1->f0x630_32;
                        v189 = *(uint64_u *)&local_2e8[360];
                        v191 = *(uint64_u *)&local_2e8[368];
                    } else {
                        v190 = 1;
                        v191 = v189;
                    }
                } else {
                    *(uint128_t *)local_2e8 = 0;
                    v192 = (struct s_140eb6670_36 *)a1->f0x608_64;
                    VCALL(v192, 7)(v192, (uint32_t)v188, local_2e8);
                    v193 = v_fcmp_ole32x4((uint128_t)*(uint64_u *)&local_2e8[8], (uint128_t)*(uint64_u *)local_2e8);
                    if ((v_shuffle32x4(v193, v193, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        v194 = ((char *)((void *)v161)) + 7;
                        *(uint8_t *)v194 = *(uint8_t *)v194 | 2;
                    }
                    a1->f0x118_32 = a1->f0x118_32 + 1;
                    v189 = *(uint64_u *)&local_2e8[432];
                    if (__builtin_expect(!!((a1->f0x638_8 & 1) != 0), 0)) {
                        v190 = 1;
                        v191 = v189;
                    } else {
                        a1->f0x11c_32 = 0;
                        v190 = a1->f0x630_32;
                        v189 = *(uint64_u *)&local_2e8[360];
                        v191 = *(uint64_u *)&local_2e8[368];
                    }
                }
            } else {
                a1->f0x11c_32 = 0;
                v190 = a1->f0x630_32;
                v189 = *(uint64_u *)&local_2e8[360];
                v191 = *(uint64_u *)&local_2e8[368];
            }
            *(uint32_u *)v191 = v190 + *(uint32_u *)v189;
            *(uint16_u *)v175 = ((uint32_t)*(uint16_u *)v175 & 0xfff) | 0x1000;
            v185 = *(uint16_u *)&v161->f0x6_8;
        L_b204:
            v195 = (struct s_140eb6670_36 *)a1->f0x608_64;
            v196 = v195->f0x10_64;
            v197 = a1->f0x618_32;
            v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
            a1->f0x84_64 = v_fmax_x86_32x4((uint128_t)a1->f0x84_64, v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v196), 0x4280000044700000, v196), v198));
            a1->f0x8c_f32 = f32_max_x86(a1->f0x8c_f32, as_f32((uint32_t)v198) * v195->f0x18_f32);
        L_b205:
            v199 = (struct s_140eb6670_35 *)a1->f0x198_64;
            v200 = (((uint32_t)v199->f0x4a_8 & 4) << 8) | (v185 & 0xfffffbff);
            *(uint16_u *)&v161->f0x6_8 = v200;
            if ((v199->f0x4d_8 & 1) == 0) {
                v201 = v200;
                v202 = v201 & 0xff7f;
            } else {
                v203 = sub_140d41470(v199->f0x20_64);
                v204 = *(uint16_u *)&v161->f0x6_8;
                if (v203 == 0) {
                    v205 = v204;
                    v202 = v205 & 0xff7f;
                } else {
                    v202 = (uint32_t)v204 | 0x80;
                }
            }
            *(uint16_u *)&v161->f0x6_8 = v202;
            v206 = a1->f0x610_64;
            if (v206 != 0) {
                sub_14503e5b0(((struct class_146568df0 *)(v206)));
            }
            v207 = a1->f0x28_64;
            if (v207 != 0) {
                sub_14503e5c0(((struct class_146568df0 *)(v207)));
            }
            a1->f0x28_64 = a1->f0x610_64;
            a1->f0x48_32 = v172;
            a1->f0x171_8 = (*(uint8_t *)(a1->f0x198_64 + 74) >> 3) & 1;
        }
        v208 = v56->f0x10_16;
        v209 = a1->f0x630_32;
        if (__builtin_expect(!!(v208 != 9), 0)) {
            v210 = a1->f0x620_f32;
        } else {
            v211 = a1->f0x634_32;
            v212 = a1->f0x5d4_32;
            v213 = a1->f0x5d8_32;
            *(uint64_u *)(v4 - 16) = *(uint64_u *)&local_2e8[376];
            v210 = (float)(int32_t)sub_14458ba70(v211, v213, v212, v209, __unset(stack_28));
            v214 = v213 + 1;
            a1->f0x620_f32 = v210;
            a1->f0x5d8_32 = v214;
            v56 = (struct s_140eb6670_39 *)(uint64_t)v214;
        }
        a1->f0x80_32 = a1->f0x80_32 + ((uint32_t)*(uint16_u *)(((char *)((void *)v161)) + 4) >> 12);
        a1->f0x20_64 = (uint64_t)v161;
        v215 = a1->f0x108_32;
        a1->f0x34_32 = a1->f0x30_32;
        a1->f0x30_32 = v208;
        a1->f0x78_32 = v209;
        a1->f0x38_32 = a1->f0x61c_32;
        a1->f0x3c_f32 = v156 + v210;
        v216 = a1->f0x628_32;
        a1->f0x40_32 = v216;
        if (v215 == 0) {
            a1->f0x44_32 = v216;
        }
        if (a1->f0xf8_64 != 0 && v215 < a1->f0x10c_32) {
            a1->f0x108_32 = v215 + 1;
        }
        if (__builtin_expect(!!(a1->f0x5e0_32 != 1), 0)) {
            v6 = ((struct s_140eb6670_33 *)(*(ptr_u *)&local_128[24]));
            v41 = v57;
        } else {
            v217 = v208 == 9;
            if (v217) {
                v218 = 2;
            } else if (v208 == (uint16_t)((uint64_t)((*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 16) + 64) & 2) != 0) * 3 + 10)) {
                v218 = 4;
            } else if (a1->f0x638_8 != 0) {
                v218 = 1;
            } else {
                v218 = (uint64_t)(v57 != NULL) * 5;
            }
            v219 = (struct s_140eb6670_36 *)a1->f0x608_64;
            if ((v145 | ((uint64_t)v219 == *(uint64_u *)&local_2e8[416])) == 0) {
                v220 = *(uint64_u *)&local_128[40];
                v221 = v220 - 1;
                v222 = (v220 != 0) & (v218 == *(uint8_t *)&local_128[63]);
                v223 = v222 != 0 ? v221 : v220;
                if (v222 == 1) {
                    v224 = *(ptr_u *)&local_128[48];
                    *(uint128_t *)(((char *)(v224)) + ((uint64_t)*(uint32_u *)&local_128[40] << 4)) = *(uint128_t *)(((char *)(v224)) + ((uint64_t)v221 << 4));
                }
                v225 = (struct s_140eb6670_34 *)a1->f0x10_64;
                if ((v225->f0x24_8 & 8) != 0) {
                    v226 = as_f32((uint32_t)sub_140286fd0(v225->f0x1c_32));
                    if (v219 == NULL) {
                        v227 = *(ptr_u *)&local_128[48];
                        v228 = 960.0f;
                        v229 = 64.0f;
                        goto L_b249;
                    }
                } else {
                    v226 = v219->f0x18_f32;
                }
                v230 = v219->f0x14_f32;
                v231 = v219->f0x10_f32;
                v227 = *(ptr_u *)&local_128[48];
                v232 = f32_unordered(v230, 0.0f);
                v228 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v231), (uint128_t)as_u32(v231), u128(0x4470000044700000, 0x4470000044700000)));
                if (f32_lessgreater(v230, 0.0f) || v232) {
                    v229 = v230;
                } else {
                    v229 = 64.0f;
                }
            L_b249:
                *(ptr_u *)&local_2e8[416] = v219;
                v233 = (v223 << 4) + (uint64_t)v227;
                v234 = *(uint64_u *)&local_128[40];
                *(uint8_t *)v233 = 3;
                v235 = a1->f0x618_f32;
                *(float_u *)(v233 + 12) = v235 * v226;
                v236 = v235 * v228;
                v237 = v235 * v229;
                *(float_u *)(v233 + 4) = v236;
                *(float_u *)(v233 + 8) = v237;
                v238 = v234 + 1;
                v40 = f32_max_x86(v236 + v237, v40);
            } else {
                v238 = *(uint64_u *)&local_128[40];
            }
            v6 = ((struct s_140eb6670_33 *)(*(ptr_u *)&local_128[24]));
            if (v217 || v218 != *(uint8_t *)&local_128[63]) {
                v239 = *(ptr_u *)&local_128[48];
                v240 = v209 + a1->f0xe8_32 + a1->f0xec_32;
                v241 = (uint64_t)v239 + ((uint64_t)(uint32_t)v238 << 4);
                *(uint8_t *)v241 = v218;
                *(uint32_u *)(v241 + 4) = 0;
                if (__builtin_expect(!!((uint32_t)v238 != 0), 0)) {
                    v242 = (uint64_t)v239 + ((uint64_t)(uint32_t)(v238 - 1) << 4);
                    if (*(uint8_t *)v242 <= 1) {
                        *(uint32_u *)(v242 + 4) = (uint16_t)(v240 - *(uint32_u *)&local_128[32]);
                    }
                }
                if (*(uint8_t *)&local_128[63] == 0) {
                    v243 = *(uint32_u *)&local_128[36];
                    v244 = *(uint32_u *)(*(uint64_u *)&local_128[48] + ((uint64_t)(uint32_t)(v238 - 1) << 4) + 4);
                    *(uint32_u *)&local_128[36] = v244 > v243 ? v244 : v243;
                }
                *(uint32_u *)&local_128[32] = v240;
                *(uint8_t *)&local_128[63] = v218;
                *(uint64_u *)&local_128[40] = (uint32_t)v238 + 1;
                v41 = v57;
            } else {
                *(uint64_u *)&local_128[40] = v238;
                v41 = v57;
            }
        }
    L_b259:
        v245 = a1->f0x5dc_32;
        if (v245 == 0) continue;
        if (a1->f0x170_8 != 0) {
            v246 = a1->f0x14c_32;
            if (v246 >= 0) {
                a1->f0x14c_32 = v246 - v245;
                a1->f0x150_32 = a1->f0x150_32 + v245;
            }
        } else {
            sub_140b80360(((struct s_140b80380_0 *)(*(uint64_u *)&local_2e8[392])), v245);
        }
        a1->f0x178_64 = a1->f0x178_64 + v245;
    }
}

int8_t sub_140eb8360(struct s_140eb8360_0 *a1, struct s_1402be610_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v6, *v9, *v13;
    struct s_140eb8360_32 *v3;
    uint64_t v4, v16, v17, v19, v20;
    struct s_140eb8360_34 *v5, *v11;
    uint32_t v7, v10, v12, v14, v15;
    struct s_140d466f0_0 *v8, *v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = ((char *)(v1)) + (a3 << 4);
    v3 = ((struct class_14663d2d0 *)(*(ptr_u *)v2));
    if ((int16_t)v3->f0x6a_16 < 0) {
        return 0;
    }
    local_50 = (uint64_t)a2;
    local_58 = (uint64_t)a1;
    local_48 = a4;
    v4 = (a4 << 4) + (uint64_t)v1;
    if (*(int16_u *)(*(uint64_u *)v4 + 106) < 0) {
        return 0;
    }
    v5 = (struct s_140eb8360_34 *)sub_145159650(v3);
    v6 = ((char *)(v2)) + 12;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_140d466f0_0 *)v5->f0x30_64;
    v9 = ((char *)(v2)) + 8;
    v10 = v7 == -1 ? *(uint32_u *)v9 : v7;
    v11 = (struct s_140eb8360_34 *)sub_145159650(((struct class_14663d2d0 *)(*(uint64_u *)v4)));
    v12 = *(uint32_u *)(v4 + 12);
    v13 = (void *)(v4 + 8);
    v14 = *(uint32_u *)v13;
    v15 = v12 == -1 ? v14 : v12;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)v2 + 104) != 0 || *(uint16_u *)(*(uint64_u *)v4 + 104) != 0), 0)) {
        v16 = *(uint64_u *)v9;
        *(uint32_u *)v9 = v14;
        *(uint32_u *)v6 = v12;
        *(uint64_u *)v13 = v16;
        sub_1402be610(a1, a2, a3);
        sub_1402be610(a1, a2, a4);
        sub_140de8da0(a1, a2, a3);
        ((void (*)(FD_ANYARGS))sub_140de8da0)(a1, a2, a4,   &v17);
    } else {
        v18 = (struct s_140d466f0_0 *)v11->f0x30_64;
        if (__builtin_expect(!!(v8 != v18), 0)) {
            sub_140d466f0(v8, v10, 1);
            v19 = v15;
        } else {
            if (__builtin_expect(!!(v10 >= v15), 0)) {
                sub_140d466f0(v18, v15, 1);
                sub_140d466f0(v8, (uint64_t)v10 - 1, 1);
                sub_140de9360(v18, v15, v5);
                v18 = v8;
                v20 = v10;
                v5 = v11;
                goto L_b8;
            }
            sub_140d466f0(v8, v10, 1);
            v19 = (uint64_t)v15 - 1;
        }
        sub_140d466f0(v18, v19, 1);
        sub_140de9360(v8, v10, v11);
        v20 = v15;
    L_b8:
        sub_140de9360(v18, v20, v5);
        *(uint64_u *)v9 = *(uint64_u *)v13;
        v17 = *(uint64_u *)v9;
        *(uint64_u *)v13 = v17;
    }
    return 1;
}

void sub_140eb8540(struct s_140ead540_0 *a1, float a2)
{
    uint64_t v1;
    struct s_140eb85d0_0 *v2;
    uint8_t local_50[38];

    v1 = ((uint64_t)(((char *)(sub_145159620(a1))) + 144));
    v2 = ((struct class_146632c30 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 1;
        *(uint128_u *)&local_50[16] = 0;
        *(uint64_u *)&local_50[30] = 0;
        *(float_u *)&local_50[28] = a2;
        *(uint16_u *)&local_50[36] = 8;
        sub_140eb85d0(v2, ((struct s_140eb2a30_32 *)(local_50)), 0, 0xffffffffffffffff);
        sub_140eb8600(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140eb2a30_32 *)(local_50)));
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_50)));
    }
    sub_140ead540(a1);
    return;
}

void sub_140eb85d0(struct s_140eb85d0_0 *a1, struct s_140eb2e60_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_140eb8640(((struct class_146632c50 *)(a1->f0x10_64)), a2, a3, a4);
    VCALL(a1, 1)(a1, 1); return;
}

void sub_140eb8600(struct s_140eb8600_0 *a1, struct s_140eb3600_2 *a2)
{
    uint8_t local_38[40];

    sub_140eb3600(((struct s_140eb2a30_32 *)(*(uint64_u *)(a1->f0x10_64 + 48))), ((struct s_140eb2a30_32 *)(local_38)), a2);
    sub_1414bf160(((struct class_146632c50 *)(a1->f0x10_64)), ((struct s_140eb2a30_32 *)(local_38)));
    sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_38)));
    return;
}

void sub_140eb8640(struct s_140eb8640_0 *a1, struct s_140eb2e60_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140eb8640_32 *v1;
    int64_t v2, v7, v9, v13;
    struct s_140eb8640_33 *v3;
    uint64_t v4, v5, v6, v8, v11, v12;
    struct s_140eb8640_34 *v10;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_140eaefb0(a1, ((struct s_140045f20_0 *)(local_48)), a3, &local_50);
    v1 = ((struct s_140163e40_32 *)(*(ptr_u *)local_48));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&local_48[8];
    if (v2 < 0) {
        return;
    }
    if (v2 >= (int32_t)v1->f0x8_32) {
        return;
    }
    v3 = ((struct s_140007b80_0 *)(*(ptr_u *)(v1->f0x0_64 + (v2 << 3))));
    if (local_50 == 0) {
        sub_140eb2a30(((struct s_140eb26d0_0 *)(v3)), ((struct class_14663fa40 *)(a1->f0x10_64)), a2);
    }
    if (__builtin_expect(!!(a4 == a3), 1)) {
        return;
    }
    v4 = a4 - a3;
    v5 = sub_140eb4a70(((void *)(v3->f0x0_64)), v3->f0x8_64);
    v6 = local_50;
    local_50 = 0;
    v7 = v1->f0x8_64;
    v8 = v4 <= v5 ? 0 : v6 + v4 - v5;
    v9 = (v2 < v7) + (uint64_t)v2;
    if (v9 >= (int32_t)v7) {
        return;
    }
    do {
        v10 = ((struct s_140007b80_0 *)(*(ptr_u *)(v1->f0x0_64 + (v9 << 3))));
        sub_140eb2a30(((struct s_140eb26d0_0 *)(v10)), ((struct class_14663fa40 *)(a1->f0x10_64)), a2);
        if (v8 == 0) {
            return;
        }
        v11 = sub_140eb4a70(((void *)(v10->f0x0_64)), v10->f0x8_64);
        v12 = local_50;
        local_50 = 0;
        v13 = v1->f0x8_64;
        v9 = v9 + (uint64_t)(v9 < v13);
        v8 = v8 <= v11 ? 0 : v12 + v8 - v11;
    } while (v9 < (int32_t)v13);
    return;
}

int32_t class_1461ac4d0::sub_140eb8760(uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_14503e5b0_0 *v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = ((uint64_t)(sub_140eb1f90(((struct class_14663d2d0 *)(this->f0x18_64)))));
    local_38 = *(uint128_u *)a4;
    local_48 = *(uint64_u *)a3;
    v3 = this->f0x10_64;
    v4 = (struct s_14503e5b0_0 *)sub_1423110d0(v3, a2, &local_48, &local_38, v2, v1);
    if (v4 == NULL) {
        return 0;
    }
    this->sub_140eb1cd0(0);
    return this->sub_140eb1cd0(v4);
}

void sub_140eb87f0(struct s_140ead540_0 *a1, void *a2)
{
    uint64_t v1, v6;
    struct s_140eb87f0_33 *v2;
    struct s_140eb87f0_34 *v3;
    struct s_140eb87f0_35 *v4;
    struct class_14663bde0 *v5;
    uint8_t local_70[80];

    v1 = ((uint64_t)(((char *)(sub_145159620(a1))) + 144));
    v2 = ((struct class_146632c30 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_140ead540(a1);
        return;
    }
    v3 = (struct s_140eb87f0_34 *)v2->f0x10_64;
    v4 = (struct s_140eb87f0_35 *)v3->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6 = v5->vt->vf15__purecall(v5, v3);
    } else {
        v6 = v4->f0x30_64;
    }
    sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_70)), ((void *)(v6)));
    sub_140eb88a0(((struct s_140eaf320_0 *)(local_70)), a2);
    sub_140ead580(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140eaede0_1 *)(local_70)), 0, 0xffffffffffffffff);
    sub_140ead5c0(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140ead6a0_1 *)(local_70)));
    sub_140eaf320(((struct s_140eaf320_0 *)(local_70)));
    sub_140ead540(a1);
    return;
}

void sub_140eb88a0(struct s_1414bee00_0 *a1, void *a2)
{
    sub_1414bee00(a1, a2, strlen(a2)); return;
}

void sub_140eb88d0(void *a1, void *a2, void *a3)
{
    struct s_140eb88d0_32 *v1, *v16, *v31;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v25, v32, v33, v34, v35, v39, v40,
        v41, v42, v46, v48, v53;
    void *v4, *v23, *v36, *v37, *v44, *v45, *v47, *v49, *v50, *v54;
    struct class_14663bde0 *v6;
    uint8_t v9;
    uint128_t v18, v20, v22, v24, v26, v29;
    v256_t v19, v21, v27, v28, v30;
    uint32_t v38, v43, v52;
    struct s_140eb88d0_34 *v51;
    struct class_14663bde0 *v55;
    uint8_t local_90[16];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 1)) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        local_7c = 324;
        v16 = (struct s_140eb88d0_32 *)VCALL(a2, 10)(a2, (v7 << 4) | 0x10, &local_7c);
        *(ptr_u *)local_90 = v16;
        v16->f0x0_64 = 0;
        v17 = v7 - 1;
        v18 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v16->f0x8_64 = v17;
        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = u128(0x1, 0x0);
        v23 = ((char *)((void *)v16)) + 64;
        v24 = u128(0x3, 0x2);
        v25 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v26 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)~(uint32_t)v26 & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) - 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) - 32) = 0xfffffffffffffffe;
            }
            v27 = concat256_128(v24, v22);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v18) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) - 16) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v18) >> 96) & 1) != 0) {
                *(uint64_u *)v23 = 0xfffffffffffffffe;
            }
            v30 = v_add64x4(v27, v256(0x4, 0x4, 0x4, 0x4));
            v22 = trunc128_256(v30);
            v23 = ((char *)(v23)) + 64;
            v24 = extract128_256(v30, 128);
            v25 = v25 - 4;
        } while (v25 != 0);
        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v31 == NULL) {
            *(ptr_u *)a1 = v16;
            return;
        }
        v32 = v31->f0x8_64;
        *(ptr_u *)&local_90[8] = a2;
        v33 = 0;
        v34 = 0;
        do {
            v35 = *(uint64_u *)a1 + (v33 << 4);
            v36 = (void *)(v35 + 16);
            if (*(uint64_u *)v36 == -2) goto continue_b25;
            v37 = (void *)(v35 + 24);
            v38 = *(uint32_u *)(*(uint64_u *)v37 + 28);
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                v39 = 8;
                sub_140eb88d0(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v39)));
                v16 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v34 = v16->f0x0_64;
            } else {
                v40 = v16->f0x8_64;
                if (__builtin_expect(!!(v34 * 5 > (v40 << 2) + 4), 0)) {
                    v41 = (v40 + 1) << 1;
                    sub_140eb88d0(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v41)));
                    v16 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v34 = v16->f0x0_64;
                }
            }
            v42 = v16->f0x8_64;
            v34 = v34 + 1;
            v16->f0x0_64 = v34;
            v43 = v38 & (uint32_t)v42;
            v44 = ((char *)((void *)v16)) + ((uint64_t)v43 << 4);
            v45 = ((char *)(v44)) + 16;
            v46 = *(uint64_u *)v45;
            if (v46 != -2) {
                v47 = ((char *)((void *)v16)) + 16;
                v48 = v43;
                do {
                    v48 = (v48 + 1) & v42;
                    v49 = ((char *)(v47)) + (v48 << 4);
                } while (*(uint64_u *)v49 != -2);
                v50 = ((char *)(v44)) + 24;
                v51 = ((struct s_140057c80_38 *)(*(ptr_u *)v50));
                v52 = (uint32_t)v42 & v51->f0x1c_32;
                if (v52 != v43) {
                    v53 = v52;
                    do {
                        v54 = ((char *)(v47)) + (v53 << 4);
                        v53 = *(uint64_u *)v54;
                    } while (v53 != v43);
                    *(uint64_u *)v49 = v46;
                    *(ptr_u *)(((char *)(v49)) + 8) = v51;
                    *(uint64_u *)v54 = v48;
                    v48 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v49 = v46;
                    *(ptr_u *)(((char *)(v49)) + 8) = v51;
                }
                *(uint64_u *)v50 = *(uint64_u *)v37;
                *(uint64_u *)v45 = v48;
            } else {
                *(uint64_u *)v45 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v44)) + 24) = *(uint64_u *)v37;
            }
            *(uint64_u *)v36 = 0xfffffffffffffffe;
        continue_b25:
            v33 = v33 + 1;
        } while (v33 <= v32);
        v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v55->vt->vf12__purecall(v55, *(uint64_u *)a1);
        *(ptr_u *)a1 = v16;
    }
    return;
}

void sub_140eb8d00(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v152, v155, v160, v189;
    uint64_t v2, v3, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v27, v30, v31, v33, v34, v35, v36,
        v38, v39, v40, v41, v43, v45, v46, v47, v49, v51, v52, v53, v54, v56, v57, v58, v59, v61, v73,
        v74, v76, v77, v78, v79, v81, v82, v83, v84, v85, v87, v90, v91, v93, v94, v95, v96, v98, v99,
        v100, v101, v103, v106, v107, v109, v110, v111, v112, v114, v115, v116, v117, v119, v122, v123,
        v125, v126, v127, v128, v130, v131, v132, v133, v135, v137, v138, v140, v141, v142, v143, v145,
        v146, v147, v148, v150, v156, v157, v186, v187, v199, v200, v204, v205, v207, v208, v209, v210,
        v212, v213, v214, v215, v216, v218, v221, v222, v224, v225, v226, v227, v229, v230, v231, v232,
        v233, v235, v237, v238, v240, v241, v242, v243, v245, v246, v247, v248, v249, v251, v254, v255,
        v257, v258, v259, v260, v262, v263, v264, v265, v266, v268, v271, v272, v274, v275, v276, v277,
        v279, v280, v281, v282, v283, v285, v286, v287, v289, v290, v291, v293, v294, v295, v296, v297,
        v299;
    uint32_t v4, v5, v6, v7, v8, v9;
    bool v10, v69, v153;
    uint8_t v11, v13, v29, v50, v63, v65, v67, v70, v72, v89, v105, v121, v154, v163, v168, v173, v178,
        v182, v185, v190, v193, v195, v198, v203, v220, v253, v270;
    struct s_140eb8d00_32 *v12, *v28, *v44, *v62, *v64, *v66, *v68, *v71, *v88, *v104, *v120, *v136, *v151,
        *v158, *v159, *v161, *v162, *v164, *v165, *v166, *v167, *v169, *v170, *v171, *v172, *v174, *v175,
        *v176, *v177, *v179, *v180, *v181, *v183, *v184, *v188, *v191, *v192, *v194, *v196, *v197, *v201,
        *v202, *v219, *v236, *v252, *v269;
    void *v16, *v32, *v48, *v75, *v92, *v108, *v124, *v139, *v206, *v223, *v239, *v256, *v273, *v288;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v55;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v86;
    struct class_14663bde0 *v97;
    struct class_14663bde0 *v102;
    struct class_14663bde0 *v113;
    struct class_14663bde0 *v118;
    struct class_14663bde0 *v129;
    struct class_14663bde0 *v134;
    struct class_14663bde0 *v144;
    struct class_14663bde0 *v149;
    struct class_14663bde0 *v211;
    struct class_14663bde0 *v217;
    struct class_14663bde0 *v228;
    struct class_14663bde0 *v234;
    struct class_14663bde0 *v244;
    struct class_14663bde0 *v250;
    struct class_14663bde0 *v261;
    struct class_14663bde0 *v267;
    struct class_14663bde0 *v278;
    struct class_14663bde0 *v284;
    struct class_14663bde0 *v292;
    struct class_14663bde0 *v298;
    uint8_t local_50[16];

    v1 = a5;
    v2 = (uint32_t)a3;
    v3 = (uint32_t)a4;
    v4 = (int32_t)a3 < (int32_t)a2 ? (uint32_t)a3 : (uint32_t)a2;
    v5 = (int32_t)a3 > (int32_t)a2 ? (uint32_t)a3 : (uint32_t)a2;
    v6 = v4 >= (int32_t)a4 ? (uint32_t)a4 : (uint32_t)v4;
    v7 = v5 <= (int32_t)a4 ? (uint32_t)a4 : (uint32_t)v5;
    v8 = v6 >= (int32_t)v1 ? v1 : (uint32_t)v6;
    v9 = v7 <= (int32_t)v1 ? v1 : (uint32_t)v7;
    v10 = v8 < -16;
    v11 = (v9 > 15) | v10;
    if (v11 == 0) {
        v12 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v13 = ((uint8_t)a2 << 4) | 8;
        v14 = v12->f0x8_64;
        v15 = v12->f0x10_64;
        v16 = (void *)v12->f0x18_64;
        v17 = v14 + 1;
        if (v14 == -1) {
            if (v15 >> 1 > v17) {
                sub_145f1abc0(v12, v16, v17);
                a2 = (uint32_t)a2;
            }
        } else if (v15 < v17) {
            v18 = (v17 >> 2) + v17;
            if (v15 != v18) {
                *(uint32_u *)&local_50[4] = a2;
                if (v18 == 0) {
                    v19 = v12->f0x0_64;
                    if (v19 == 0) {
                        v20 = 0;
                        a2 = *(uint32_u *)&local_50[4];
                        v12->f0x10_64 = v20;
                        goto L_b69;
                    }
                    v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21->vt->vf12__purecall(v21, v19, v10, v11);
                    v22 = 0;
                    v23 = 0;
                    v12->f0x0_64 = v22;
                } else {
                    v24 = v12->f0x0_64;
                    v23 = (v18 + 3) & 0xfffffffffffffffc;
                    if (v24 == 0) {
                        *(uint32_u *)local_50 = 2;
                        v25 = VCALL(v16, 10)(v16, v23, local_50, v11);
                        v12->f0x0_64 = v25;
                    } else {
                        v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v27 = v26->vt->vf11__purecall(v26, v24, v23, v11);
                        v12->f0x0_64 = v27;
                    }
                }
                a2 = *(uint32_u *)&local_50[4];
                v12->f0x10_64 = v23;
            }
        }
    L_b69:
        v12->f0x8_64 = v17;
        *(uint8_t *)(v12->f0x0_64 + v17 - 1) = v13;
        v28 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v29 = ((uint32_t)a4 << 6) | (uint32_t)((((uint32_t)a2 >> 4) & 1) + ((uint64_t)((uint32_t)a3 & 0x1f) << 1));
        v30 = v28->f0x8_64;
        v31 = v28->f0x10_64;
        v32 = (void *)v28->f0x18_64;
        v33 = v30 + 1;
        if (v30 == -1) {
            if (v31 >> 1 > v33) {
                sub_145f1abc0(v28, v32, v33);
            }
        } else if (v31 < v33) {
            v34 = (v33 >> 2) + v33;
            if (v31 != v34) {
                if (v34 == 0) {
                    v35 = v28->f0x0_64;
                    if (v35 == 0) {
                        v36 = 0;
                        v28->f0x10_64 = v36;
                        goto L_b71;
                    }
                    v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v37->vt->vf12__purecall(v37, v35);
                    v38 = 0;
                    v39 = 0;
                    v28->f0x0_64 = v38;
                } else {
                    v40 = v28->f0x0_64;
                    v39 = (v34 + 3) & 0xfffffffffffffffc;
                    if (v40 == 0) {
                        *(uint32_u *)local_50 = 2;
                        v41 = VCALL(v32, 10)(v32, v39, local_50);
                        v28->f0x0_64 = v41;
                    } else {
                        v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v43 = v42->vt->vf11__purecall(v42, v40, v39);
                        v28->f0x0_64 = v43;
                    }
                }
                v28->f0x10_64 = v39;
            }
        }
    L_b71:
        v28->f0x8_64 = v33;
        *(uint8_t *)(v28->f0x0_64 + v33 - 1) = v29;
        v44 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v45 = ((uint32_t)a4 >> 2) & 7;
        v46 = v44->f0x8_64;
        v47 = v44->f0x10_64;
        v48 = (void *)v44->f0x18_64;
        v49 = v46 + 1;
        if (v46 == -1) {
            if (v47 >> 1 <= v49) {
                v44->f0x8_64 = v49;
                v50 = v45 + ((uint64_t)v1 << 3);
                v51 = v49 + v44->f0x0_64;
            } else {
                sub_145f1abc0(v44, v48, v49);
                v44->f0x8_64 = v49;
                v50 = v45 + ((uint64_t)v1 << 3);
                v51 = v49 + v44->f0x0_64;
            }
        } else if (v47 < v49) {
            v52 = (v49 >> 2) + v49;
            if (v47 == v52) {
                v44->f0x8_64 = v49;
                v50 = v45 + ((uint64_t)v1 << 3);
                v51 = v49 + v44->f0x0_64;
            } else {
                if (v52 == 0) {
                    v53 = v44->f0x0_64;
                    if (v53 == 0) {
                        v54 = 0;
                        v44->f0x10_64 = v54;
                        v44->f0x8_64 = v49;
                        v50 = v45 + ((uint64_t)v1 << 3);
                        v51 = v49 + v44->f0x0_64;
                        *(uint8_t *)(v51 - 1) = v50;
                        return;
                    }
                    v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v55->vt->vf12__purecall(v55, v53);
                    v56 = 0;
                    v57 = 0;
                    v44->f0x0_64 = v56;
                } else {
                    v58 = v44->f0x0_64;
                    v57 = (v52 + 3) & 0xfffffffffffffffc;
                    if (v58 == 0) {
                        *(uint32_u *)local_50 = 2;
                        v59 = VCALL(v48, 10)(v48, v57, local_50);
                        v44->f0x0_64 = v59;
                    } else {
                        v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v61 = v60->vt->vf11__purecall(v60, v58, v57);
                        v44->f0x0_64 = v61;
                    }
                }
                v44->f0x10_64 = v57;
                v44->f0x8_64 = v49;
                v50 = v45 + ((uint64_t)v1 << 3);
                v51 = v49 + v44->f0x0_64;
            }
        } else {
            v44->f0x8_64 = v49;
            v50 = v45 + ((uint64_t)v1 << 3);
            v51 = v49 + v44->f0x0_64;
        }
    } else if (((v9 > 63) | (v8 < -64)) == 0) {
        v62 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v63 = ((uint8_t)a2 << 4) | 9;
        sub_145f1ac50(v62, ((void *)(v62->f0x18_64)), v62->f0x8_64 + 1);
        *(uint8_t *)(v62->f0x0_64 + v62->f0x8_64 - 1) = v63;
        v64 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v65 = (((uint32_t)a2 >> 4) & 7) + (v2 << 3);
        sub_145f1ac50(v64, ((void *)(v64->f0x18_64)), v64->f0x8_64 + 1);
        *(uint8_t *)(v64->f0x0_64 + v64->f0x8_64 - 1) = v65;
        v66 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v67 = (((uint32_t)a3 >> 5) & 3) + (v3 << 2);
        sub_145f1ac50(v66, ((void *)(v66->f0x18_64)), v66->f0x8_64 + 1);
        *(uint8_t *)(v66->f0x0_64 + v66->f0x8_64 - 1) = v67;
        v68 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
        v50 = (((uint32_t)a4 >> 6) & 1) + ((uint64_t)v1 << 1);
        sub_145f1ac50(v68, ((void *)(v68->f0x18_64)), v68->f0x8_64 + 1);
        v51 = v68->f0x0_64 + v68->f0x8_64;
    } else {
        v69 = v8 < -256;
        v70 = (v9 > 255) | v69;
        if (v70 == 0) {
            v71 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v72 = ((uint8_t)a2 << 4) | 0xa;
            v73 = v71->f0x8_64;
            v74 = v71->f0x10_64;
            v75 = (void *)v71->f0x18_64;
            v76 = v73 + 1;
            if (v73 == -1) {
                if (v74 >> 1 > v76) {
                    sub_145f1abc0(v71, v75, v76);
                    a2 = (uint32_t)a2;
                }
            } else if (v74 < v76) {
                v77 = (v76 >> 2) + v76;
                if (v74 != v77) {
                    *(uint32_u *)&local_50[4] = a2;
                    if (v77 == 0) {
                        v78 = v71->f0x0_64;
                        if (v78 == 0) {
                            v79 = 0;
                            a2 = *(uint32_u *)&local_50[4];
                            v71->f0x10_64 = v79;
                        } else {
                            v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v80->vt->vf12__purecall(v80, v78, v69, v70);
                            v81 = 0;
                            v82 = 0;
                            v71->f0x0_64 = v81;
                            a2 = *(uint32_u *)&local_50[4];
                            v71->f0x10_64 = v82;
                        }
                    } else {
                        v83 = v71->f0x0_64;
                        v84 = (v77 + 3) & 0xfffffffffffffffc;
                        if (v83 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v85 = VCALL(v75, 10)(v75, v84, local_50, v70);
                            v71->f0x0_64 = v85;
                            a2 = *(uint32_u *)&local_50[4];
                            v71->f0x10_64 = v84;
                        } else {
                            v86 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v87 = v86->vt->vf11__purecall(v86, v83, v84, v70);
                            v71->f0x0_64 = v87;
                            a2 = *(uint32_u *)&local_50[4];
                            v71->f0x10_64 = v84;
                        }
                    }
                }
            }
            v71->f0x8_64 = v76;
            *(uint8_t *)(v71->f0x0_64 + v76 - 1) = v72;
            v88 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v89 = ((uint32_t)a3 << 5) | (((uint32_t)a2 >> 4) & 0x1f);
            v90 = v88->f0x8_64;
            v91 = v88->f0x10_64;
            v92 = (void *)v88->f0x18_64;
            v93 = v90 + 1;
            if (v90 == -1) {
                if (v91 >> 1 > v93) {
                    sub_145f1abc0(v88, v92, v93);
                }
            } else if (v91 < v93) {
                v94 = (v93 >> 2) + v93;
                if (v91 != v94) {
                    if (v94 == 0) {
                        v95 = v88->f0x0_64;
                        if (v95 == 0) {
                            v96 = 0;
                            v88->f0x10_64 = v96;
                            goto L_b24;
                        }
                        v97 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v97->vt->vf12__purecall(v97, v95);
                        v98 = 0;
                        v99 = 0;
                        v88->f0x0_64 = v98;
                    } else {
                        v100 = v88->f0x0_64;
                        v99 = (v94 + 3) & 0xfffffffffffffffc;
                        if (v100 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v101 = VCALL(v92, 10)(v92, v99, local_50);
                            v88->f0x0_64 = v101;
                        } else {
                            v102 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v103 = v102->vt->vf11__purecall(v102, v100, v99);
                            v88->f0x0_64 = v103;
                        }
                    }
                    v88->f0x10_64 = v99;
                }
            }
        L_b24:
            v88->f0x8_64 = v93;
            *(uint8_t *)(v88->f0x0_64 + v93 - 1) = v89;
            v104 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v105 = ((uint32_t)a4 << 6) | (((uint32_t)a3 >> 3) & 0x3f);
            v106 = v104->f0x8_64;
            v107 = v104->f0x10_64;
            v108 = (void *)v104->f0x18_64;
            v109 = v106 + 1;
            if (v106 == -1) {
                if (v107 >> 1 > v109) {
                    sub_145f1abc0(v104, v108, v109);
                }
            } else if (v107 < v109) {
                v110 = (v109 >> 2) + v109;
                if (v107 != v110) {
                    if (v110 == 0) {
                        v111 = v104->f0x0_64;
                        if (v111 == 0) {
                            v112 = 0;
                            v104->f0x10_64 = v112;
                            goto L_b26;
                        }
                        v113 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v113->vt->vf12__purecall(v113, v111);
                        v114 = 0;
                        v115 = 0;
                        v104->f0x0_64 = v114;
                    } else {
                        v116 = v104->f0x0_64;
                        v115 = (v110 + 3) & 0xfffffffffffffffc;
                        if (v116 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v117 = VCALL(v108, 10)(v108, v115, local_50);
                            v104->f0x0_64 = v117;
                        } else {
                            v118 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v119 = v118->vt->vf11__purecall(v118, v116, v115);
                            v104->f0x0_64 = v119;
                        }
                    }
                    v104->f0x10_64 = v115;
                }
            }
        L_b26:
            v104->f0x8_64 = v109;
            *(uint8_t *)(v104->f0x0_64 + v109 - 1) = v105;
            v120 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v121 = (v1 << 7) | (((uint32_t)a4 >> 2) & 0x7f);
            v122 = v120->f0x8_64;
            v123 = v120->f0x10_64;
            v124 = (void *)v120->f0x18_64;
            v125 = v122 + 1;
            if (v122 == -1) {
                if (v123 >> 1 > v125) {
                    sub_145f1abc0(v120, v124, v125);
                }
            } else if (v123 < v125) {
                v126 = (v125 >> 2) + v125;
                if (v123 != v126) {
                    if (v126 == 0) {
                        v127 = v120->f0x0_64;
                        if (v127 == 0) {
                            v128 = 0;
                            v120->f0x10_64 = v128;
                            goto L_b28;
                        }
                        v129 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v129->vt->vf12__purecall(v129, v127);
                        v130 = 0;
                        v131 = 0;
                        v120->f0x0_64 = v130;
                    } else {
                        v132 = v120->f0x0_64;
                        v131 = (v126 + 3) & 0xfffffffffffffffc;
                        if (v132 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v133 = VCALL(v124, 10)(v124, v131, local_50);
                            v120->f0x0_64 = v133;
                        } else {
                            v134 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v135 = v134->vt->vf11__purecall(v134, v132, v131);
                            v120->f0x0_64 = v135;
                        }
                    }
                    v120->f0x10_64 = v131;
                }
            }
        L_b28:
            v120->f0x8_64 = v125;
            *(uint8_t *)(v120->f0x0_64 + v125 - 1) = v121;
            v136 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v137 = v136->f0x8_64;
            v138 = v136->f0x10_64;
            v139 = (void *)v136->f0x18_64;
            v140 = v137 + 1;
            if (v137 == -1) {
                if (v138 >> 1 <= v140) {
                    v50 = v1 >> 1;
                } else {
                    sub_145f1abc0(v136, v139, v140);
                    v50 = v1 >> 1;
                }
            } else if (v138 < v140) {
                v141 = (v140 >> 2) + v140;
                if (v138 == v141) {
                    v50 = v1 >> 1;
                } else {
                    if (v141 == 0) {
                        v142 = v136->f0x0_64;
                        if (v142 == 0) {
                            v143 = 0;
                            v136->f0x10_64 = v143;
                            v50 = v1 >> 1;
                            goto L_b18;
                        }
                        v144 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v144->vt->vf12__purecall(v144, v142);
                        v145 = 0;
                        v146 = 0;
                        v136->f0x0_64 = v145;
                    } else {
                        v147 = v136->f0x0_64;
                        v146 = (v141 + 3) & 0xfffffffffffffffc;
                        if (v147 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v148 = VCALL(v139, 10)(v139, v146, local_50);
                            v136->f0x0_64 = v148;
                        } else {
                            v149 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v150 = v149->vt->vf11__purecall(v149, v147, v146);
                            v136->f0x0_64 = v150;
                        }
                    }
                    v136->f0x10_64 = v146;
                    v50 = v1 >> 1;
                }
            } else {
                v50 = v1 >> 1;
            }
        } else {
            if (v8 < -1024 || v9 > 1023) {
                *(uint32_u *)&local_50[4] = a2;
                *(uint32_u *)&local_50[12] = (uint32_t)a2 >> 4;
                if (((v9 > 4095) | (v8 < -4096)) != 0) {
                    v151 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    v152 = *(uint32_u *)&local_50[4];
                    *(uint8_t *)&local_50[11] = v8 < -16384;
                    v153 = v9 > 16383;
                    v154 = (uint8_t)v152 << 4;
                    sub_145f1ac50(v151, ((void *)(v151->f0x18_64)), v151->f0x8_64 + 1);
                    v155 = v152 >> 12;
                    v156 = v151->f0x0_64;
                    v157 = v151->f0x8_64;
                    if (__builtin_expect(!!((v153 | *(uint8_t *)&local_50[11]) != 0), 0)) {
                        *(uint8_t *)(v156 + v157 - 1) = v154 | 0xe;
                        v158 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v158, ((void *)(v158->f0x18_64)), v158->f0x8_64 + 1);
                        *(uint8_t *)(v158->f0x0_64 + v158->f0x8_64 - 1) = *(uint32_u *)&local_50[12];
                        v159 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v159, ((void *)(v159->f0x18_64)), v159->f0x8_64 + 1);
                        *(uint8_t *)(v159->f0x0_64 + v159->f0x8_64 - 1) = (uint8_t)(v152 >> 12);
                        v160 = *(uint32_u *)&local_50[4];
                        v161 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v161, ((void *)(v161->f0x18_64)), v161->f0x8_64 + 1);
                        *(uint8_t *)(v161->f0x0_64 + v161->f0x8_64 - 1) = (uint8_t)(v160 >> 20);
                        v162 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        v163 = ((v160 >> 28) & 7) + (v2 << 3);
                        sub_145f1ac50(v162, ((void *)(v162->f0x18_64)), v162->f0x8_64 + 1);
                        *(uint8_t *)(v162->f0x0_64 + v162->f0x8_64 - 1) = v163;
                        v164 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v164, ((void *)(v164->f0x18_64)), v164->f0x8_64 + 1);
                        *(uint8_t *)(v164->f0x0_64 + v164->f0x8_64 - 1) = (uint8_t)(a3 >> 5);
                        v165 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v165, ((void *)(v165->f0x18_64)), v165->f0x8_64 + 1);
                        *(uint8_t *)(v165->f0x0_64 + v165->f0x8_64 - 1) = (uint8_t)(a3 >> 13);
                        v166 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v166, ((void *)(v166->f0x18_64)), v166->f0x8_64 + 1);
                        *(uint8_t *)(v166->f0x0_64 + v166->f0x8_64 - 1) = (uint8_t)(a3 >> 21);
                        v167 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        v168 = (((uint32_t)a3 >> 29) & 3) + (v3 << 2);
                        sub_145f1ac50(v167, ((void *)(v167->f0x18_64)), v167->f0x8_64 + 1);
                        *(uint8_t *)(v167->f0x0_64 + v167->f0x8_64 - 1) = v168;
                        v169 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v169, ((void *)(v169->f0x18_64)), v169->f0x8_64 + 1);
                        *(uint8_t *)(v169->f0x0_64 + v169->f0x8_64 - 1) = (uint8_t)(a4 >> 6);
                        v170 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v170, ((void *)(v170->f0x18_64)), v170->f0x8_64 + 1);
                        *(uint8_t *)(v170->f0x0_64 + v170->f0x8_64 - 1) = (uint8_t)(a4 >> 14);
                        v171 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v171, ((void *)(v171->f0x18_64)), v171->f0x8_64 + 1);
                        *(uint8_t *)(v171->f0x0_64 + v171->f0x8_64 - 1) = (uint8_t)(a4 >> 22);
                        v172 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        v173 = (((uint32_t)a4 >> 30) & 1) + ((uint64_t)v1 << 1);
                        sub_145f1ac50(v172, ((void *)(v172->f0x18_64)), v172->f0x8_64 + 1);
                        *(uint8_t *)(v172->f0x0_64 + v172->f0x8_64 - 1) = v173;
                        v174 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v174, ((void *)(v174->f0x18_64)), v174->f0x8_64 + 1);
                        *(uint8_t *)(v174->f0x0_64 + v174->f0x8_64 - 1) = (uint8_t)(v1 >> 7);
                        v175 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v175, ((void *)(v175->f0x18_64)), v175->f0x8_64 + 1);
                        *(uint8_t *)(v175->f0x0_64 + v175->f0x8_64 - 1) = (uint8_t)(v1 >> 15);
                        v50 = v1 >> 23;
                        v176 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                        sub_145f1ac50(v176, ((void *)(v176->f0x18_64)), v176->f0x8_64 + 1);
                        v51 = v176->f0x0_64 + v176->f0x8_64;
                        *(uint8_t *)(v51 - 1) = v50;
                        return;
                    }
                    *(uint8_t *)(v156 + v157 - 1) = v154 | 0xd;
                    v177 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    sub_145f1ac50(v177, ((void *)(v177->f0x18_64)), v177->f0x8_64 + 1);
                    v178 = (v155 & 7) + (v2 << 3);
                    *(uint8_t *)(v177->f0x0_64 + v177->f0x8_64 - 1) = *(uint32_u *)&local_50[12];
                    v179 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    sub_145f1ac50(v179, ((void *)(v179->f0x18_64)), v179->f0x8_64 + 1);
                    *(uint8_t *)(v179->f0x0_64 + v179->f0x8_64 - 1) = v178;
                    v180 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    sub_145f1ac50(v180, ((void *)(v180->f0x18_64)), v180->f0x8_64 + 1);
                    *(uint8_t *)(v180->f0x0_64 + v180->f0x8_64 - 1) = (uint8_t)(a3 >> 5);
                    v181 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    v182 = (((uint32_t)a3 >> 13) & 3) + (v3 << 2);
                    sub_145f1ac50(v181, ((void *)(v181->f0x18_64)), v181->f0x8_64 + 1);
                    *(uint8_t *)(v181->f0x0_64 + v181->f0x8_64 - 1) = v182;
                    v183 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    sub_145f1ac50(v183, ((void *)(v183->f0x18_64)), v183->f0x8_64 + 1);
                    *(uint8_t *)(v183->f0x0_64 + v183->f0x8_64 - 1) = (uint8_t)(a4 >> 6);
                    v184 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    v185 = (((uint32_t)a4 >> 14) & 1) + ((uint64_t)v1 << 1);
                    sub_145f1ac50(v184, ((void *)(v184->f0x18_64)), v184->f0x8_64 + 1);
                    v186 = v184->f0x0_64;
                    v187 = v184->f0x8_64;
                    v50 = v1 >> 7;
                    *(uint8_t *)(v186 + v187 - 1) = v185;
                } else {
                    v188 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    v189 = *(uint32_u *)&local_50[4];
                    v190 = ((uint8_t)v189 << 4) | 0xc;
                    sub_145f1ac50(v188, ((void *)(v188->f0x18_64)), v188->f0x8_64 + 1);
                    *(uint8_t *)(v188->f0x0_64 + v188->f0x8_64 - 1) = v190;
                    v191 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    sub_145f1ac50(v191, ((void *)(v191->f0x18_64)), v191->f0x8_64 + 1);
                    *(uint8_t *)(v191->f0x0_64 + v191->f0x8_64 - 1) = *(uint32_u *)&local_50[12];
                    v192 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    v193 = ((v189 >> 12) & 1) + (v2 << 1);
                    sub_145f1ac50(v192, ((void *)(v192->f0x18_64)), v192->f0x8_64 + 1);
                    *(uint8_t *)(v192->f0x0_64 + v192->f0x8_64 - 1) = v193;
                    v194 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    v195 = ((uint32_t)a4 << 6) | (((uint32_t)a3 >> 7) & 0x3f);
                    sub_145f1ac50(v194, ((void *)(v194->f0x18_64)), v194->f0x8_64 + 1);
                    *(uint8_t *)(v194->f0x0_64 + v194->f0x8_64 - 1) = v195;
                    v196 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    sub_145f1ac50(v196, ((void *)(v196->f0x18_64)), v196->f0x8_64 + 1);
                    *(uint8_t *)(v196->f0x0_64 + v196->f0x8_64 - 1) = (uint8_t)(a4 >> 2);
                    v197 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                    v198 = (((uint32_t)a4 >> 10) & 7) + ((uint64_t)v1 << 3);
                    sub_145f1ac50(v197, ((void *)(v197->f0x18_64)), v197->f0x8_64 + 1);
                    v199 = v197->f0x0_64;
                    v200 = v197->f0x8_64;
                    v50 = v1 >> 5;
                    *(uint8_t *)(v199 + v200 - 1) = v198;
                }
                v201 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
                sub_145f1ac50(v201, ((void *)(v201->f0x18_64)), v201->f0x8_64 + 1);
                v51 = v201->f0x0_64 + v201->f0x8_64;
                *(uint8_t *)(v51 - 1) = v50;
                return;
            }
            v202 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v203 = ((uint8_t)a2 << 4) | 0xb;
            v204 = v202->f0x8_64;
            v205 = v202->f0x10_64;
            v206 = (void *)v202->f0x18_64;
            v207 = v204 + 1;
            if (v204 == -1) {
                if (v205 >> 1 > v207) {
                    sub_145f1abc0(v202, v206, v207);
                    a2 = (uint32_t)a2;
                }
            } else if (v205 < v207) {
                v208 = (v207 >> 2) + v207;
                if (v205 != v208) {
                    *(uint32_u *)&local_50[4] = a2;
                    if (v208 == 0) {
                        v209 = v202->f0x0_64;
                        if (v209 == 0) {
                            v210 = 0;
                            a2 = *(uint32_u *)&local_50[4];
                            v202->f0x10_64 = v210;
                        } else {
                            v211 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v211->vt->vf12__purecall(v211, v209, v69, v70);
                            v212 = 0;
                            v213 = 0;
                            v202->f0x0_64 = v212;
                            a2 = *(uint32_u *)&local_50[4];
                            v202->f0x10_64 = v213;
                        }
                    } else {
                        v214 = v202->f0x0_64;
                        v215 = (v208 + 3) & 0xfffffffffffffffc;
                        if (v214 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v216 = VCALL(v206, 10)(v206, v215, local_50, v70);
                            v202->f0x0_64 = v216;
                            a2 = *(uint32_u *)&local_50[4];
                            v202->f0x10_64 = v215;
                        } else {
                            v217 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v218 = v217->vt->vf11__purecall(v217, v214, v215, v70);
                            v202->f0x0_64 = v218;
                            a2 = *(uint32_u *)&local_50[4];
                            v202->f0x10_64 = v215;
                        }
                    }
                }
            }
            v202->f0x8_64 = v207;
            *(uint8_t *)(v202->f0x0_64 + v207 - 1) = v203;
            v219 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v220 = ((uint32_t)a3 << 7) | (((uint32_t)a2 >> 4) & 0x7f);
            v221 = v219->f0x8_64;
            v222 = v219->f0x10_64;
            v223 = (void *)v219->f0x18_64;
            v224 = v221 + 1;
            if (v221 == -1) {
                if (v222 >> 1 > v224) {
                    sub_145f1abc0(v219, v223, v224);
                }
            } else if (v222 < v224) {
                v225 = (v224 >> 2) + v224;
                if (v222 != v225) {
                    if (v225 == 0) {
                        v226 = v219->f0x0_64;
                        if (v226 == 0) {
                            v227 = 0;
                            v219->f0x10_64 = v227;
                        } else {
                            v228 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v228->vt->vf12__purecall(v228, v226);
                            v229 = 0;
                            v230 = 0;
                            v219->f0x0_64 = v229;
                            v219->f0x10_64 = v230;
                        }
                    } else {
                        v231 = v219->f0x0_64;
                        v232 = (v225 + 3) & 0xfffffffffffffffc;
                        if (v231 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v233 = VCALL(v223, 10)(v223, v232, local_50);
                            v219->f0x0_64 = v233;
                            v219->f0x10_64 = v232;
                        } else {
                            v234 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v235 = v234->vt->vf11__purecall(v234, v231, v232);
                            v219->f0x0_64 = v235;
                            v219->f0x10_64 = v232;
                        }
                    }
                }
            }
            v219->f0x8_64 = v224;
            *(uint8_t *)(v219->f0x0_64 + v224 - 1) = v220;
            v236 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v237 = v236->f0x8_64;
            v238 = v236->f0x10_64;
            v239 = (void *)v236->f0x18_64;
            v240 = v237 + 1;
            if (v237 == -1) {
                if (v238 >> 1 > v240) {
                    sub_145f1abc0(v236, v239, v240);
                }
            } else if (v238 < v240) {
                v241 = (v240 >> 2) + v240;
                if (v238 != v241) {
                    if (v241 == 0) {
                        v242 = v236->f0x0_64;
                        if (v242 == 0) {
                            v243 = 0;
                            v236->f0x10_64 = v243;
                        } else {
                            v244 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v244->vt->vf12__purecall(v244, v242);
                            v245 = 0;
                            v246 = 0;
                            v236->f0x0_64 = v245;
                            v236->f0x10_64 = v246;
                        }
                    } else {
                        v247 = v236->f0x0_64;
                        v248 = (v241 + 3) & 0xfffffffffffffffc;
                        if (v247 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v249 = VCALL(v239, 10)(v239, v248, local_50);
                            v236->f0x0_64 = v249;
                            v236->f0x10_64 = v248;
                        } else {
                            v250 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v251 = v250->vt->vf11__purecall(v250, v247, v248);
                            v236->f0x0_64 = v251;
                            v236->f0x10_64 = v248;
                        }
                    }
                }
            }
            v236->f0x8_64 = v240;
            *(uint8_t *)(v236->f0x0_64 + v240 - 1) = (uint8_t)(a3 >> 1);
            v252 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v253 = (((uint32_t)a3 >> 9) & 3) + (v3 << 2);
            v254 = v252->f0x8_64;
            v255 = v252->f0x10_64;
            v256 = (void *)v252->f0x18_64;
            v257 = v254 + 1;
            if (v254 == -1) {
                if (v255 >> 1 > v257) {
                    sub_145f1abc0(v252, v256, v257);
                }
            } else if (v255 < v257) {
                v258 = (v257 >> 2) + v257;
                if (v255 != v258) {
                    if (v258 == 0) {
                        v259 = v252->f0x0_64;
                        if (v259 == 0) {
                            v260 = 0;
                            v252->f0x10_64 = v260;
                        } else {
                            v261 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v261->vt->vf12__purecall(v261, v259);
                            v262 = 0;
                            v263 = 0;
                            v252->f0x0_64 = v262;
                            v252->f0x10_64 = v263;
                        }
                    } else {
                        v264 = v252->f0x0_64;
                        v265 = (v258 + 3) & 0xfffffffffffffffc;
                        if (v264 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v266 = VCALL(v256, 10)(v256, v265, local_50);
                            v252->f0x0_64 = v266;
                            v252->f0x10_64 = v265;
                        } else {
                            v267 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v268 = v267->vt->vf11__purecall(v267, v264, v265);
                            v252->f0x0_64 = v268;
                            v252->f0x10_64 = v265;
                        }
                    }
                }
            }
            v252->f0x8_64 = v257;
            *(uint8_t *)(v252->f0x0_64 + v257 - 1) = v253;
            v269 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v270 = (v1 << 5) | (((uint32_t)a4 >> 6) & 0x1f);
            v271 = v269->f0x8_64;
            v272 = v269->f0x10_64;
            v273 = (void *)v269->f0x18_64;
            v274 = v271 + 1;
            if (v271 == -1) {
                if (v272 >> 1 > v274) {
                    sub_145f1abc0(v269, v273, v274);
                }
            } else if (v272 < v274) {
                v275 = (v274 >> 2) + v274;
                if (v272 != v275) {
                    if (v275 == 0) {
                        v276 = v269->f0x0_64;
                        if (v276 == 0) {
                            v277 = 0;
                            v269->f0x10_64 = v277;
                        } else {
                            v278 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v278->vt->vf12__purecall(v278, v276);
                            v279 = 0;
                            v280 = 0;
                            v269->f0x0_64 = v279;
                            v269->f0x10_64 = v280;
                        }
                    } else {
                        v281 = v269->f0x0_64;
                        v282 = (v275 + 3) & 0xfffffffffffffffc;
                        if (v281 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v283 = VCALL(v273, 10)(v273, v282, local_50);
                            v269->f0x0_64 = v283;
                            v269->f0x10_64 = v282;
                        } else {
                            v284 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v285 = v284->vt->vf11__purecall(v284, v281, v282);
                            v269->f0x0_64 = v285;
                            v269->f0x10_64 = v282;
                        }
                    }
                }
            }
            v269->f0x8_64 = v274;
            *(uint8_t *)(v269->f0x0_64 + v274 - 1) = v270;
            v136 = ((struct s_14025e3c0_32 *)(*(ptr_u *)a1));
            v286 = v136->f0x8_64;
            v287 = v136->f0x10_64;
            v288 = (void *)v136->f0x18_64;
            v140 = v286 + 1;
            if (v286 == -1) {
                if (v287 >> 1 <= v140) {
                    v50 = v1 >> 3;
                } else {
                    sub_145f1abc0(v136, v288, v140);
                    v50 = v1 >> 3;
                }
            } else if (v287 < v140) {
                v289 = (v140 >> 2) + v140;
                if (v287 == v289) {
                    v50 = v1 >> 3;
                } else {
                    if (v289 == 0) {
                        v290 = v136->f0x0_64;
                        if (v290 == 0) {
                            v291 = 0;
                            v136->f0x10_64 = v291;
                            v50 = v1 >> 3;
                            goto L_b18;
                        }
                        v292 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v292->vt->vf12__purecall(v292, v290);
                        v293 = 0;
                        v294 = 0;
                        v136->f0x0_64 = v293;
                        v136->f0x10_64 = v294;
                    } else {
                        v295 = v136->f0x0_64;
                        v296 = (v289 + 3) & 0xfffffffffffffffc;
                        if (v295 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v297 = VCALL(v288, 10)(v288, v296, local_50);
                            v136->f0x0_64 = v297;
                            v136->f0x10_64 = v296;
                        } else {
                            v298 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v299 = v298->vt->vf11__purecall(v298, v295, v296);
                            v136->f0x0_64 = v299;
                            v136->f0x10_64 = v296;
                        }
                    }
                    v50 = v1 >> 3;
                }
            } else {
                v50 = v1 >> 3;
            }
        }
    L_b18:
        v136->f0x8_64 = v140;
        v51 = v140 + v136->f0x0_64;
    }
    *(uint8_t *)(v51 - 1) = v50;
    return;
}

void sub_140eba050(struct s_140ead540_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140eb85d0_0 *v2;
    uint8_t local_40[38];

    v1 = ((uint64_t)(((char *)(sub_145159620(a1))) + 144));
    v2 = ((struct class_146632c30 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 1;
        *(uint128_u *)&local_40[16] = 0;
        *(uint32_u *)&local_40[32] = 0;
        *(uint16_u *)&local_40[36] = (uint64_t)0x401060102010001 >> ((uint8_t)((uint32_t)a2 << 4) & 0x3f);
        sub_140eb85d0(v2, ((struct s_140eb2a30_32 *)(local_40)), 0, 0xffffffffffffffff);
        sub_140eb8600(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140eb2a30_32 *)(local_40)));
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_40)));
    }
    sub_140ead540(a1);
    return;
}

void sub_140eba0f0(struct s_140ead540_0 *a1, uint128_t a2)
{
    uint64_t v1, v6;
    struct s_140eba0f0_33 *v2;
    struct s_140eba0f0_34 *v3;
    struct s_140eba0f0_35 *v4;
    struct class_14663bde0 *v5;
    uint16_t v7;
    uint8_t local_78[77];

    v1 = ((uint64_t)(((char *)(sub_145159620(a1))) + 144));
    v2 = ((struct class_146632c30 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        sub_140ead540(a1);
        return;
    }
    v3 = (struct s_140eba0f0_34 *)v2->f0x10_64;
    v4 = (struct s_140eba0f0_35 *)v3->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6 = v5->vt->vf15__purecall(v5, v3);
    } else {
        v6 = v4->f0x30_64;
    }
    sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_78)), ((void *)(v6)));
    if (__builtin_expect(!!(!(3276.8f > as_f32((uint32_t)a2))), 0)) {
        v7 = 0xffff;
    } else {
        v7 = f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(a2)));
    }
    *(uint16_u *)&local_78[72] = v7;
    *(uint8_t *)&local_78[76] = *(uint8_t *)&local_78[76] | 8;
    sub_140ead580(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140eaede0_1 *)(local_78)), 0, 0xffffffffffffffff);
    sub_140ead5c0(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140ead6a0_1 *)(local_78)));
    sub_140eaf320(((struct s_140eaf320_0 *)(local_78)));
    sub_140ead540(a1);
    return;
}

__regs_t sub_140eba1d0(struct s_140eab550_0 *a1, uint128_t a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    uint128_t v6, v7;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a8;
    if (__builtin_expect(!!((uint32_t)a3 < 0x1000000), 0)) {
        v5 = ((int8_t (*)(FD_ANYARGS))sub_1445c3da0)(a1,   &v6);
        if ((uint8_t)v5 == 0) {
            sub_140eab550(a1, 0);
            return __tailcall(sub_1445c3d90(a1));
        }
    } else {
        v7 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= 0.0f), 0, 32), a2, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        v5 = ((int32_t (*)(FD_ANYARGS))sub_140eba430)(a1, v7, a3, a4, v1, v3, v2, v4,   &v6);
        if ((uint8_t)v5 == 0) {
            sub_140eab550(a1, 0);
            return __tailcall(sub_140eba2b0(a1, v7, (uint32_t)a3, a4, a5, a6, a7, a8));
        }
    }
    return __regs(  v5,   v6);
}

void sub_140eba2b0(struct s_140eba2b0_0 *a1, float a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    struct s_140eba2b0_32 *v5;
    uint64_t v6, v8, v10;
    struct s_14503e5b0_0 *v7;
    struct s_14503e5b0_0 *v9;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a4 | a5;
    a1->f0x50_32 = as_u32(a2);
    a1->f0x60_32 = a3;
    a1->f0x58_32 = v4 | v2 | v1;
    a1->f0x5c_32 = v3;
    a1->f0x54_32 = 0x3d4ccccd;
    v5 = (struct s_140eba2b0_32 *)a1->f0x38_64;
    sub_1416d6920(((struct s_1401ca7b0_38 *)(((char *)((void *)v5)) + 72)), ((uint64_t)(((char *)((void *)v5)) + 72)), v5->f0x50_64 + 1);
    v6 = v5->f0x48_64 + v5->f0x50_64 * 40;
    *(uint32_u *)(v6 - 24) = a1->f0x60_32;
    *(uint128_u *)(v6 - 40) = *(uint128_u *)&a1->f0x50_32;
    v7 = (struct s_14503e5b0_0 *)a1->f0x68_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14503e5b0(v7);
        v8 = a1->f0x68_64;
    } else {
        v8 = 0;
    }
    *(uint64_u *)(v6 - 16) = v8;
    v9 = (struct s_14503e5b0_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_14503e5b0(v9);
        v10 = a1->f0x70_64;
    } else {
        v10 = 0;
    }
    *(uint64_u *)(v6 - 8) = v10;
    a1->f0x78_32 = v5->f0x50_32;
    a1->f0xd0_8 = a1->f0xd0_8 | 2;
    return;
}

void sub_140eba370(struct s_140ead540_0 *a1, uint128_t a2)
{
    uint64_t v1, v6;
    struct s_140eba370_33 *v2;
    struct s_140eba370_34 *v3;
    struct s_140eba370_35 *v4;
    struct class_14663bde0 *v5;
    uint128_t v7;
    uint8_t local_78[77];

    v1 = ((uint64_t)(((char *)(sub_145159620(a1))) + 144));
    v2 = ((struct class_146632c30 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        sub_140ead540(a1);
        return;
    }
    v3 = (struct s_140eba370_34 *)v2->f0x10_64;
    v4 = (struct s_140eba370_35 *)v3->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6 = v5->vt->vf15__purecall(v5, v3);
    } else {
        v6 = v4->f0x30_64;
    }
    sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_78)), ((void *)(v6)));
    v7 = sub_140286fd0(a2);
    *(uint8_t *)&local_78[76] = *(uint8_t *)&local_78[76] | 2;
    *(uint32_u *)&local_78[68] = v7;
    sub_140ead580(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140eaede0_1 *)(local_78)), 0, 0xffffffffffffffff);
    sub_140ead5c0(((struct class_146632c30 *)(*(uint64_u *)v1)), ((struct s_140ead6a0_1 *)(local_78)));
    sub_140eaf320(((struct s_140eaf320_0 *)(local_78)));
    sub_140ead540(a1);
    return;
}

int32_t sub_140eba430(struct s_140eba430_0 *a1, float a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v3;
    uint32_t v2, v5;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v6;
    uint8_t local_60[40];

    v1 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x78_32;
    if (v2 == 0) {
        return 0;
    }
    *(uint128_u *)&local_60[24] = 0;
    v3 = (void *)a1->f0x38_64;
    VCALL(v3, 5)(v3, v2, local_60);
    v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[24]));
    if (__builtin_expect(!!(v4 != NULL || *(uint32_u *)&local_60[16] != a3), 1)) {
        v5 = 0;
    } else if (f32_to_i32_trunc(20.0f * *(float_u *)local_60) != f32_to_i32_trunc(a2 * 20.0f)) {
        v5 = 0;
    } else if (*(uint32_u *)&local_60[8] != (a7 | a6 | (a4 | a5))) {
        v5 = 0;
    } else {
        v5 = f32_to_i32_trunc(20.0f * *(float_u *)&local_60[12]) == f32_to_i32_trunc(20.0f * as_f32(a8));
    }
    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[32]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(v6);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[24]));
    }
    if (v4 == NULL) {
        return v5;
    }
    sub_14503e5c0(v4);
    return v5;
}

void sub_140eba530(struct s_140eba530_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 3;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 3);
    }
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct s_140eba5c0_16 *sub_140eba5c0(struct class_1466357b0 *a1)
{
    struct s_140eba5c0_16 *v1, *v6, *v23, *v30, *v34;
    struct s_140d466f0_0 *v2;
    struct s_140eba5c0_32 *v3;
    void *v4;
    struct class_146638f90 *v5;
    struct s_140eba5c0_34 *v7;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v26, v32, v33, v35, v36;
    struct s_140eba5c0_37 *v18;
    int64_t v19;
    struct s_140eba5c0_38 *v20;
    uint128_t v21, v22, v29;
    struct s_140eba5c0_42 *v24;
    struct s_140eba5c0_43 *v25;
    struct s_140eba5c0_40 *v27;
    struct s_14518b080_1 *v28;
    struct s_140eba5c0_41 *v31;
    uint8_t local_b4[12];
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = (struct s_140eba5c0_16 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145159650(((struct class_14663d2d0 *)(a1)));
        v1 = (struct s_140eba5c0_16 *)a1->f0x48_64;
    }
    v2 = (struct s_140d466f0_0 *)v1->f0x30_64;
    v3 = (struct s_140eba5c0_32 *)sub_140ebab30(((void *)(*(uint64_u *)(a1->f0x20_64 + 16))));
    v4 = (void *)v3->f0x28_64;
    v5 = (struct class_146638f90 *)VCALL(v4, 10)(v4, 160, 0);
    if (v5 != NULL) {
        v5->f0x8_32 = 0x10002;
        *(v256_u *)&v5->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 32) = v256(0, 0, 0, 0);
        v5->f0x10_32 = 0x3f800000;
        v5->f0x24_32 = 0x3f800000;
        v5->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v5)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v5)) + 80);
        *(v256_u *)(((char *)((void *)v5)) + 112) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
        *(uint128_u *)(((char *)((void *)v5)) + 144) = 0;
    }
    v6 = (struct s_140eba5c0_16 *)sub_140284bd0(((struct s_140180f00_0 *)(v3)), ((struct class_14663fbb0 *)(v5)));
    if (v2 != NULL) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_145159620(((void *)(a1->f0x48_64))))) + 10) & 0x20) != 0), 0)) {
            sub_140eb5f40(v2, 0);
            sub_140eb5f40(v2, v6);
        } else {
            v7 = (struct s_140eba5c0_34 *)sub_145159620(v2);
            v8 = v7->f0x90_64;
            if (v8 == 0) {
                v9 = 0;
            } else {
                if (((uint8_t)v8 & 1) != 0) {
                    v10 = *(uint64_u *)((v8 & 0xfffffffffffffffe) + 8);
                    if (__builtin_expect(!!(v10 == 0), 1)) {
                        v9 = 0;
                        goto L_b12;
                    }
                } else {
                    v10 = 2 - (uint64_t)(v7->f0x98_64 == 0);
                }
                v9 = 0;
                for (;;) {
                    v11 = ((uint64_t)(((char *)(sub_145159620(v2))) + 144));
                    v12 = *(uint64_u *)v11;
                    if (*(uint64_u *)((((uint8_t)v12 & 1) == 0 ? v11 : (v12 & 0xfffffffffffffffe) + 16) + (v9 << 3)) == a1->f0x48_64) break;
                    v9 = v9 + 1;
                    if (v10 == v9) {
                        v9 = v10;
                        break;
                    }
                }
            }
        L_b12:
            sub_140d466f0(v2, v9, 1);
            sub_140de9360(v2, v9, v6);
        }
    }
    v13 = a1->f0x48_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v13))))) + 11) & 2) != 0) {
            sub_14458a120(v6, ((void *)(a1->vt->vf5(a1))));
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_78 = 0x3f800000;
            *(uint32_u *)&local_78[20] = 0x3f800000;
            *(uint32_u *)&local_78[40] = 0x3f800000;
            *(uint32_u *)&local_78[60] = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf7)(a1, local_78, 0)   != 0) {
                sub_1406241d0(v6, local_78);
            }
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_a8[20] = 0x3f800000;
            *(uint32_u *)&local_a8[40] = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf10)(a1, local_a8, 0)   != 0) {
                sub_1406245e0(v6, local_a8);
            }
            sub_14458a120(((struct s_14025e3c0_34 *)(a1->f0x48_64)), &g_149e30590);
            goto L_b16;
        }
    }
    sub_145159860(v6, ((struct s_14012ea30_0 *)(a1->vt->vf3(a1))));
    sub_145159860(((struct s_14025e3c0_34 *)(a1->f0x48_64)), ((struct s_14012ea30_0 *)(&g_14abcc2f0)));
L_b16:
    v14 = ((uint64_t)(sub_14059d080(a1->f0x48_64)));
    v15 = ((uint64_t)(sub_14515ba70(v6, 2)));
    *(v256_u *)(v15 + 80) = *(v256_u *)v14;
    v16 = ((uint64_t)(sub_14515ba70(((struct s_14025e3c0_34 *)(a1->f0x48_64)), 2)));
    *(v256_u *)(v16 + 80) = *(v256_u *)&g_149e305c0;
    v17 = a1->vt->vf60(a1);
    sub_140d07d50(v6, (uint8_t)v17);
    sub_140d07d50(((struct s_14025e3c0_34 *)(a1->f0x48_64)), 1);
    v18 = (struct s_140eba5c0_37 *)sub_14059d140(((void *)(a1->f0x48_64)), 1);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = v18->f0x8_32;
    } else {
        v19 = 0;
    }
    sub_140d461d0(v6, v19);
    sub_140d461d0(((struct s_14025e3c0_34 *)(a1->f0x48_64)), 0);
    v20 = (struct s_140eba5c0_38 *)sub_14059d140(((void *)(a1->f0x48_64)), 2);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v21 = *(uint128_t *)(v20->f0x8_64 + 16);
    } else {
        v21 = 0;
    }
    *(uint128_t *)local_78 = v21;
    v22 = v_fcmp_ole32x4(v_shuffle64x2(v21, 0, 1, 3), v21);
    if (__builtin_expect(!!((v_shuffle32x4(v22, v22, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
        sub_140d08200(v6, ((struct s_140725550_2 *)(local_78)));
        v23 = (struct s_140eba5c0_16 *)a1->f0x48_64;
        *(uint128_t *)local_a8 = 0;
        sub_140d08200(v23, ((struct s_140725550_2 *)(local_a8)));
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_145159620(((void *)(a1->f0x48_64))))) + 10) & 0x10) != 0), 0)) {
        v24 = (struct s_140eba5c0_42 *)sub_14059d140(((void *)(a1->f0x48_64)), 4);
        if (v24 != NULL) {
            v25 = (struct s_140eba5c0_43 *)v24->f0x8_64;
            if (v25 != NULL) {
                v25->f0x18_64 = v25->f0x18_64 + 1;
                sub_140eb5f40(((struct s_14025e3c0_34 *)(a1->f0x48_64)), 0);
                sub_140eb5f40(v6, v25);
                v26 = v25->f0x18_64;
                v25->f0x18_64 = v26 - 1;
                if (v26 != 1) goto L_b20;
                sub_1402bd1e0(v25);
                goto L_b20;
            }
        }
        sub_140eb5f40(((struct s_14025e3c0_34 *)(a1->f0x48_64)), 0);
        sub_140eb5f40(v6, 0);
    }
L_b20:
    v27 = (struct s_140eba5c0_40 *)sub_14059d140(((void *)(a1->f0x48_64)), 3);
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v28 = (struct s_14518b080_1 *)v27->f0x8_64;
    } else {
        v28 = NULL;
    }
    sub_14518b080(v6, v28);
    if (__builtin_expect(!!(sub_14059d140(((void *)(a1->f0x48_64)), 7) != 0), 0)) {
        sub_140eb6580(v6, sub_14458a2f0(((void *)(a1->f0x48_64))));
        ((uint64_t (*)(FD_ANYARGS))sub_14458a320)(a1->f0x48_64,   &v29);
        sub_14571e470(v6, v29);
        sub_14458a350(((void *)(a1->f0x48_64)), ((struct s_14001b020_1 *)(local_b4)));
        sub_140ea8330(v6, ((struct s_14001b020_1 *)(local_b4)));
    }
    v30 = (struct s_140eba5c0_16 *)a1->f0x48_64;
    v31 = (struct s_140eba5c0_41 *)sub_145159620(v6);
    v32 = v31->f0x90_64;
    if (v32 != 0) {
        if (((uint8_t)v32 & 1) != 0) {
            v33 = *(uint64_u *)((v32 & 0xfffffffffffffffe) + 8);
        } else {
            v33 = 2 - (uint64_t)(v31->f0x98_64 == 0);
        }
    } else {
        v33 = 0;
    }
    sub_140de9360(v6, v33, v30);
    v6->f0x18_64 = v6->f0x18_64 + 1;
    v34 = (struct s_140eba5c0_16 *)a1->f0x48_64;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        v35 = v34->f0x18_64;
        v34->f0x18_64 = v35 - 1;
        if (v35 == 1) {
            sub_1402bd1e0(v34);
        }
    }
    a1->f0x48_64 = (uint64_t)v6;
    v36 = v6->f0x18_64;
    v6->f0x18_64 = v36 - 1;
    if (__builtin_expect(!!(v36 == 1), 0)) {
        sub_1402bd1e0(v6);
    }
    return v6;
}

void *sub_140ebab30(void *a1)
{
    return ((char *)(a1)) + 0x5330;
}

struct class_14663f008 *sub_140ebab40(struct s_140ebab40_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v7;
    struct class_14663f008 *v3, *v9;
    struct s_140ebab40_33 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v8;
    uint8_t local_30[16];

    v1 = sub_140ebac40(a1);
    v2 = *(ptr_u *)(a1->f0x28_64 + 40);
    v3 = (struct class_14663f008 *)VCALL(v2, 10)(v2, 80, 0);
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v3)) + 32)));
    v3->f0x40_32 = 0xffffffff;
    v3->f0x44_16 = 0;
    v3->f0x46_8 = 0;
    *(uint64_u *)&local_30[8] = 0;
    v4 = (struct s_140ebab40_33 *)a1->f0x38_64;
    VCALL(v4, 4)(v4, (uint32_t)v1, local_30);
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_30[8]));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14503e5c0(v5);
    }
    *(ptr_u *)&local_30[8] = v3;
    v6 = *(uint64_u *)(a1->f0x38_64 + 48) + ((uint64_t)((uint32_t)v1 - 1) << 4);
    *(uint32_u *)v6 = *(uint32_u *)local_30;
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v7 = (void *)(v6 + 8);
    v8 = ((struct class_146568df0 *)(*(ptr_u *)v7));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5c0(v8);
        v9 = ((struct class_14663f008 *)(*(ptr_u *)&local_30[8]));
        *(ptr_u *)v7 = v9;
        if (v9 == NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v3)));
            return v3;
        }
    } else {
        *(ptr_u *)v7 = v3;
        v9 = v3;
    }
    sub_14503e5c0(((struct class_146568df0 *)(v9)));
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return v3;
}

uint64_t sub_140ebac40(struct s_140ebac40_0 *a1)
{
    struct s_14503e5b0_0 *v1, *v5;
    struct s_140ebac40_32 *v2;
    uint64_t v3, v4, v6;

    a1->f0x40_32 = 0;
    v1 = (struct s_14503e5b0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_140ebac40_32 *)a1->f0x38_64;
    a1->f0x48_64 = 0;
    sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v2)) + 48)), ((uint64_t)(((char *)((void *)v2)) + 48)), v2->f0x38_64 + 1);
    v3 = v2->f0x38_64;
    v4 = v2->f0x30_64 + (v3 << 4);
    *(uint32_u *)(v4 - 16) = a1->f0x40_32;
    v5 = (struct s_14503e5b0_0 *)a1->f0x48_64;
    if (v5 != NULL) {
        sub_14503e5b0(v5);
        v6 = a1->f0x48_64;
        v3 = v2->f0x38_64;
    } else {
        v6 = 0;
    }
    *(uint64_u *)(v4 - 8) = v6;
    a1->f0x7c_32 = v3;
    a1->f0x80_32 = 0;
    return v3;
}

int32_t sub_140ebacd0(struct s_140ebacd0_0 *a1, uint32_t a2)
{
    struct s_140ebacd0_32 *v1, *v2, *v4, *v5;
    uint32_t v3, v11;
    void *v6;
    struct s_140ebacd0_35 *v7;
    uint64_t v8, v10;
    bool v9;
    uint32_t local_4c;
    uint32_t local_48;

    v1 = (struct s_140ebacd0_32 *)a1->f0x8_64;
    v2 = (struct s_140ebacd0_32 *)a1->f0x10_64;
    if (((uint64_t)v2 | (uint64_t)v1) == 0) {
        v3 = 0;
    } else {
        v4 = v2 != NULL ? v2 : v1;
        v5 = (struct s_140ebacd0_32 *)(((uint8_t)(uint64_t)v4 & 1) == 0 ? (uint64_t)v4 : (uint64_t)v4 - 1);
        v6 = (void *)v5->f0x28_64;
        sub_1405960e0(((struct s_14041fc70_0 *)(&local_48)), v5);
        v7 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 136)));
        if (v7 != NULL) {
            v8 = v7->f0x108_64;
            local_4c = 0;
            VCALL(v6, 13)(v6, &local_48, &local_4c, 0, 0);
            if (v7->f0xb8_8 == 0) {
                v9 = v7->f0x108_64 > v8;
                if (__builtin_expect(!!(((uint8_t)a2 & v9) != 1), 1)) {
                    v3 = v9;
                    goto L_b5;
                }
                sub_141127fb0(v7, 1);
                if (v7->f0xb8_8 != 1) {
                    v3 = 0;
                    goto L_b5;
                }
            }
            sub_14571e570(v7);
            v10 = a1->f0x18_64 + 136;
            *(uint16_u *)v10 = *(uint16_u *)v10 | 0x20;
        }
        v3 = 0;
    L_b5:
        v11 = local_48;
        if ((v11 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v11 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_48)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
            }
        }
    }
    return v3;
}

void *sub_140ebade0(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v20;
    struct s_140ebade0_38 *v13;
    void *v14, *v16, *v17;
    struct s_140ebade0_39 *v15;
    uint128_t v18;
    v256_t v19;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;

    if (*(uint16_u *)(((char *)(sub_145159620(((void *)(a1))))) + 8) != 2) {
        return NULL;
    }
    v1 = *(uint64_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (((uint8_t)v1 & 1) == 0 || *(uint64_u *)((v1 & 0xfffffffffffffffe) + 8) != 0) {
            v2 = ((uint64_t)(((char *)(sub_145159620(((void *)(a1))))) + 144));
            v3 = *(uint64_u *)v2;
            v4 = *(uint64_u *)(((uint8_t)v3 & 1) == 0 ? v2 : (v3 & 0xfffffffffffffffe) + 16);
            if (v4 != 0) {
                if (*(uint16_u *)(((char *)(sub_145159620(((void *)(v4))))) + 8) == 3) goto L_b5;
            }
        }
    }
    v5 = *(uint64_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144);
    if (v5 == 0) {
        return NULL;
    }
    if (((uint8_t)v5 & 1) != 0 && *(uint64_u *)((v5 & 0xfffffffffffffffe) + 8) == 0) {
        return NULL;
    }
    v6 = ((uint64_t)(((char *)(sub_145159620(((void *)(a1))))) + 144));
    v7 = *(uint64_u *)v6;
    v8 = *(uint64_u *)(((uint8_t)v7 & 1) == 0 ? v6 : (v7 & 0xfffffffffffffffe) + 16);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        return NULL;
    }
    v9 = *(uint64_u *)(((char *)(sub_145159620(((void *)(v8))))) + 144);
    if (v9 == 0 || (((uint8_t)v9 & 1) != 0 && *(uint64_u *)((v9 & 0xfffffffffffffffe) + 8) == 0)) {
        return NULL;
    }
    v10 = ((uint64_t)(((char *)(sub_145159620(((void *)(v8))))) + 144));
    v11 = *(uint64_u *)v10;
    v4 = *(uint64_u *)(((uint8_t)v11 & 1) == 0 ? v10 : (v11 & 0xfffffffffffffffe) + 16);
    if (v4 == 0) {
        return NULL;
    }
L_b5:
    if (*(uint16_u *)(((char *)(sub_145159620(((void *)(v4))))) + 8) != 3) {
        return NULL;
    }
    *(uint64_u *)&local_48[8] = 0;
    v12 = *(uint64_u *)a2;
    local_50 = v12;
    v13 = ((struct s_140ebade0_38 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(v4))))) + 144)));
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (void *)v13->f0x58_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 2))(v14)   == 0) {
        return NULL;
    }
    sub_140ebb070(v13, 1, ((struct s_140121c70_1 *)(local_48)), 0.0);
    v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_48[8]));
    if (v15 == NULL) {
        return NULL;
    }
    v16 = (void *)v15->f0x10_64;
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v17 = NULL;
    } else {
        VCALL(v16, 5)(v16, &local_58);
        local_38 = v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(local_58) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v12);
        sub_140ebb440(&local_58, &local_38);
        sub_14538eaf0(((struct s_140185980_3 *)(*(uint64_u *)&local_48[8] + 32)));
        v18 = local_58;
        v19 = zext256_128(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
        v20 = *(uint64_u *)&local_48[8] + 32;
        *(v256_u *)v20 = v_fmul32x8(v_shuffle64x4(v19, v19, 0, 0, 1, 1), *(v256_u *)v20);
        v17 = (void *)sub_140ebb130(a1, ((struct s_140ebb130_1 *)(local_48)), ((struct s_140196350_32 *)(&local_50)));
        v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_48[8]));
        if (v15 == NULL) {
            return v17;
        }
    }
    sub_14503e5c0(v15);
    return v17;
}

void sub_140ebb070(struct s_140ebb070_0 *a1, uint32_t a2, struct s_140ebb070_2 *a3, uint128_t a4)
{
    void *v1, *v3;
    struct s_140ebb070_32 *v2;
    uint128_t v4;
    struct s_14503e5c0_0 *v5;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)a1->f0x58_64;
    VCALL(v1, 4)(v1);
    v2 = (struct s_140ebb070_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(((!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) & !f32_unordered(as_f32((uint32_t)a4), 0.0f)) | (v2 == NULL)) == 0 && a3->f0x8_64 == 0), 0)) {
        *(uint64_u *)&local_38[8] = 0;
        v3 = (void *)v2->f0x10_64;
        VCALL(v3, 4)(v3, a2, local_38);
        v4 = a3->f0x0_64;
        local_58 = *(uint64_u *)local_38;
        local_48 = v4;
        sub_1402b9020(&local_5c, &local_48, &local_58, a4);
        a3->f0x0_32 = local_5c;
        v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_38[8]));
        if (v5 != NULL) {
            sub_14503e5c0(v5);
        }
    }
    return;
}

uint64_t sub_140ebb130(uint64_t a1, struct s_140ebb130_1 *a2, struct s_140ebb130_2 *a3)
{
    void *v1, *v7, *v9, *v10;
    struct class_14663ef50 *v2;
    uint128_t v3, v4, v14, v15, v16, v17;
    struct class_14663f008 *v5, *v12;
    v256_t v6;
    struct class_14663bde0 *v8;
    uint64_t v11, v13, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v36, v38;
    float v18, v19, v20, v22;
    bool v21;
    struct s_140ebb130_32 *v23;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v37;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(ptr_u *)(a2->f0x8_64 + 16);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        VCALL(v1, 6)(v1, local_58);
        v3 = a3->f0x0_64;
        local_48 = v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_sub32x4((uint128_t)*(uint64_u *)&local_58[8], (uint128_t)*(uint64_u *)local_58)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v3);
        sub_140ebb440(&local_60, &local_48);
        sub_14538eaf0(((struct s_140185980_3 *)(a2->f0x8_64 + 32)));
        v4 = local_60;
        v5 = (struct class_14663f008 *)a2->f0x8_64;
        v6 = zext256_128(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
        v7 = ((char *)((void *)v5)) + 32;
        *(v256_u *)v7 = v_fmul32x8(v_shuffle64x4(v6, v6, 0, 0, 1, 1), *(v256_u *)v7);
        v5->f0x44_16 = 257;
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9 = (void *)v8->vt->vf15__purecall(v8, a1, v3, u128(0x4330000000000000, 0x4330000000000000));
        v2 = (struct class_14663ef50 *)VCALL(v9, 10)(v9, 128, 0);
        v10 = ((char *)((void *)v2)) + 104;
        v2->f0x8_32 = 1;
        v2->f0x10_32 = 0;
        *(v256_u *)&v2->f0x18_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        v2->f0x48_64 = (uint64_t)v10;
        v2->f0x60_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 80) = 0;
        v2->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
        *(uint128_u *)v10 = 0;
        v2->f0x78_64 = 0;
        sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v2)) + 24)), ((uint64_t)(((char *)((void *)v2)) + 24)), 1);
        v11 = v2->f0x18_64 + (v2->f0x20_64 << 4);
        *(uint32_u *)(v11 - 16) = a2->f0x0_32;
        v12 = (struct class_14663f008 *)a2->f0x8_64;
        if (v12 != NULL) {
            sub_14503e5b0(((struct class_146568df0 *)(v12)));
            v13 = a2->f0x8_64;
        } else {
            v13 = 0;
        }
        *(uint64_u *)(v11 - 8) = v13;
        sub_14059a140(v2, 1, 0);
        sub_14059adf0(v2, 0.0, 0.0);
        v14 = sub_145389d90(a3->f0x0_32);
        sub_140598eb0(v2, v14, 0.0);
        v15 = sub_145389d90(a3->f0x4_32);
        v16 = sub_145389d90(a3->f0x0_32);
        sub_140598eb0(v2, v16, v15);
        v17 = sub_145389d90(a3->f0x4_32);
        sub_140598eb0(v2, 0.0, v17);
        v18 = v2->f0x5c_f32;
        v19 = v2->f0x54_f32;
        v20 = v2->f0x58_f32;
        v21 = f32_unordered(v18, v19);
        if (f32_lessgreater(v18, v19)) {
            sub_140598eb0(v2, v19, v20);
        } else if (v21) {
            sub_140598eb0(v2, v19, v20);
        } else {
            v22 = v2->f0x60_f32;
            if (f32_lessgreater(v22, v20)) {
                sub_140598eb0(v2, v19, v20);
            } else if (f32_unordered(v22, v20)) {
                sub_140598eb0(v2, v19, v20);
            }
        }
        sub_140092750(local_58, v2->f0x48_64);
        v23 = ((struct s_1402c03c0_38 *)(*(ptr_u *)local_58));
        v24 = v23->f0x8_64;
        v25 = v23->f0x10_64;
        v26 = v24 + 1;
        if (__builtin_expect(!!(v24 == -1), 0)) {
            if (v25 >> 1 > v26) {
                sub_145ea8ae0(v23, v26);
            }
        } else if (v25 < v26) {
            v27 = (v26 >> 2) + v26;
            if (__builtin_expect(!!(v25 != v27), 0)) {
                if (__builtin_expect(!!(v27 == 0), 0)) {
                    v28 = v23->f0x0_64;
                    if (v28 == 0) {
                        v29 = 0;
                        v23->f0x10_64 = v29;
                    } else {
                        v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v30->vt->vf12__purecall(v30, v28);
                        v31 = 0;
                        v32 = 0;
                        v23->f0x0_64 = v31;
                        v23->f0x10_64 = v32;
                    }
                } else {
                    v33 = v23->f0x0_64;
                    v34 = (v27 + 3) & 0xfffffffffffffffc;
                    if (v33 == 0) {
                        v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_64 = 2;
                        v36 = v35->vt->vf10__purecall(v35, v34, &local_64);
                        v23->f0x0_64 = v36;
                        v23->f0x10_64 = v34;
                    } else {
                        v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v38 = v37->vt->vf11__purecall(v37, v33, v34);
                        v23->f0x10_64 = v34;
                        v23->f0x0_64 = v38;
                    }
                }
            }
        }
        v23->f0x8_64 = v26;
        *(uint8_t *)(v23->f0x0_64 + v26 - 1) = 6;
        v2->f0x10_32 = 5;
        sub_140ebb470(v2);
    }
    return (uint64_t)v2;
}

void sub_140ebb440(void *a1, void *a2)
{
    *(uint64_u *)a1 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)a2);
    return;
}

void *class_146638780::vf6(void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)this)) + 48);
    return a2;
}

void sub_140ebb470(struct s_140ebb470_0 *a1)
{
    uint32_t v1;
    struct s_140ebb470_33 *v2;
    struct s_140ebb470_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v12;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    uint64_t local_30;
    uint32_t local_24;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 5), 0)) {
        if (v1 == 0 || v1 == 6) {
            return;
        }
        sub_140092750(&local_30, a1->f0x48_64);
        v2 = (struct s_140ebb470_33 *)local_30;
        sub_141d65280(v2, v2->f0x8_64 + 1);
        *(uint8_t *)(v2->f0x0_64 + v2->f0x8_64 - 1) = 6;
        a1->f0x10_32 = 5;
    }
    sub_140092750(&local_30, a1->f0x48_64);
    v3 = (struct s_140ebb470_32 *)local_30;
    v4 = v3->f0x8_64;
    v5 = v3->f0x10_64;
    v6 = v4 + 1;
    if (__builtin_expect(!!(v4 == -1), 0)) {
        if (v5 >> 1 > v6) {
            sub_145ea8ae0(v3, v6);
        }
    } else if (v5 < v6) {
        v7 = (v6 >> 2) + v6;
        if (v5 != v7) {
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = v3->f0x0_64;
                if (v8 == 0) {
                    v9 = 0;
                    goto L_b10;
                }
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v8);
                v11 = 0;
                v9 = 0;
            } else {
                v9 = (v7 + 3) & 0xfffffffffffffffc;
                v12 = v3->f0x0_64;
                if (v12 == 0) {
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_24 = 2;
                    v11 = v13->vt->vf10__purecall(v13, v9, &local_24);
                } else {
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11 = v14->vt->vf11__purecall(v14, v12, v9);
                }
            }
            v3->f0x0_64 = v11;
        L_b10:
            v3->f0x10_64 = v9;
        }
    }
    v3->f0x8_64 = v6;
    *(uint8_t *)(v3->f0x0_64 + v6 - 1) = 7;
    a1->f0x10_32 = 6;
    return;
}

int32_t class_1461ac3e0::sub_140ebb5c0(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v5;
    uint128_t v4;
    struct s_140eaa820_1 *v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a6;
    v2 = (void *)a5;
    v3 = ((uint64_t)(sub_140eaae40(((struct s_140530500_33 *)(*(uint64_u *)(this->f0x20_64 + 8))))));
    local_58 = *(uint128_u *)v2;
    v4 = *(uint64_u *)a4;
    v5 = sub_140eadca0(((struct s_140595c10_1 *)(this->f0x30_64)));
    local_68 = v4;
    v6 = (struct s_140eaa820_1 *)sub_142310ea0(v5, a2, a3, &local_68, ((uint64_t)(&local_58)), v3, v1);
    if (v6 == NULL) {
        return 0;
    }
    this->sub_140eaa820(0);
    return this->sub_140eaa820(v6);
}

void sub_140ebb690(struct s_140ebb690_0 *a1, struct s_140ebb690_1 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_140ebb690_32 *v2;
    struct s_140ebb690_33 *v4;
    struct s_140ebb690_34 *v5;
    struct s_140ebb690_35 *v6;
    uint32_t v7;

    v1 = a1->f0x54b8_64;
    v2 = (struct s_140ebb690_32 *)a1->f0x54b0_64;
    v3 = 0;
    while (v1 != v3) {
        v4 = (struct s_140ebb690_33 *)v2->f0x8_64;
        if (v4 != a3) goto continue_140ebb6b1;
        v5 = (struct s_140ebb690_34 *)v2->f0x0_64;
        if (v5 != NULL) {
            v5->f0x18_64 = v5->f0x18_64 + 1;
        }
        a2->f0x0_64 = (uint64_t)v5;
        if (a3 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        a2->f0x8_64 = (uint64_t)v4;
        v6 = (struct s_140ebb690_35 *)v2->f0x10_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        a2->f0x10_64 = (uint64_t)v6;
        v7 = v2->f0x18_32;
        a2->f0x18_32 = v7;
        ((void (*)(FD_ANYARGS))sub_14571e020)(((char *)((void *)a1)) + 0x54b0, v3, v7); return;
    continue_140ebb6b1:
        v3 = v3 + 1;
        v2 = ((struct s_1402bf850_0 *)(((char *)((void *)v2)) + 32));
    }
    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    a2->f0x18_32 = 0xffffffff;
    return;
}

int32_t sub_140ebb720(struct s_140ebb720_0 *a1)
{
    uint32_t v1, v12, v13, v16;
    struct s_140ebb720_33 *v2;
    uint64_t v3, v5, v11;
    struct s_141126d90_0 *v4;
    void *v6, *v14, *v15;
    struct s_140ebb720_36 *v7;
    struct class_1466357b0 *v8, *v10;
    bool v9;
    struct class_14663bde0 *v17;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_58[24];
    uint8_t local_38[16];

    if (__builtin_expect(!!((a1->f0x8_64 | a1->f0x10_64) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 136)));
        if (v2 == NULL) {
            return 0;
        }
        sub_140ebb920(&local_80);
        VCALL(a1, 16)(a1, &local_80);
        *(uint32_u *)local_78 = 0;
        v3 = local_80;
        *(uint64_u *)&local_78[8] = 0;
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        v4 = (struct s_141126d90_0 *)a1->f0x28_64;
        v5 = v3 & 0xfffffffffffffffc;
        *(uint64_u *)local_38 = v5 + 12;
        *(uint64_u *)&local_38[8] = *(uint64_u *)v5 & 0x7fffffffffffffff;
        if ((uint8_t)sub_140ebb950(v2, ((struct s_140045f20_0 *)(local_38)), v4, ((struct s_140dc9340_0 *)(local_58))) != 0) {
            v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_58[16] + 40) + 208);
            VCALL(v6, 12)(v6, local_78);
            v7 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)&local_78[16]));
            v8 = (struct class_1466357b0 *)a1->f0x18_64;
            v9 = v8 == NULL;
            if (!v9) {
                v8->f0x8_32 = v8->f0x8_32 + 2;
            }
            v10 = (struct class_1466357b0 *)v7->f0x88_64;
            if (v10 != NULL) {
                sub_145189ef0(((struct class_14663d2d0 *)(v10)));
            }
            v7->f0x88_64 = (uint64_t)v8;
            if (__builtin_expect(!!(!v9), 0)) {
                sub_145189ef0(((struct class_14663d2d0 *)(v8)));
            }
            if (a1->f0x8_64 != (uint64_t)v7) {
                v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
                sub_140ea94a0(((char *)((void *)a1)) + 8);
                a1->f0x8_64 = (uint64_t)v7;
            }
            a1->f0x10_64 = 0;
            VCALL(v6, 14)(v6, local_38, local_78);
            if (*(uint8_t *)local_38 != 0) {
                v1 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                VCALL(v7, 13)(v7, 1);
                goto L_b12;
            }
        }
        if (__builtin_expect(!!(v2->f0xb8_8 == 1), 0)) {
            sub_14571e570(v2);
            v11 = a1->f0x18_64 + 136;
            *(uint16_u *)v11 = *(uint16_u *)v11 | 0x20;
        }
        v1 = 0;
    L_b12:
        v12 = *(uint32_u *)local_58;
        if ((v12 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v12 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
            }
        }
        v13 = *(uint32_u *)local_78;
        if ((v13 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v13 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
            }
        }
        v14 = (void *)(local_80 & 0xfffffffffffffffc);
        v15 = ((char *)(v14)) + 8;
        v16 = atomic_add32((uint64_t)v15, 0xffffffff);
        if (__builtin_expect(!!(v16 == 1), 0)) {
            v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v17->vt->vf12__purecall(v17, v14);
        }
    }
    return v1;
}

void *sub_140ebb920(void *a1)
{
    uint32_t v1;

    *(ptr_u *)a1 = (void *)&g_146d32de0;
    v1 = atomic_add32((uint64_t)&g_146d32de8, 1);
    return a1;
}

void class_14673b120::vf13(uint8_t a2)
{
    if (a2 == 0) {
        this->vf27(); return;
    }
    return;
}

int8_t sub_140ebb950(struct s_140ebb950_0 *a1, struct s_1411db8b0_1 *a2, struct s_141126d90_0 *a3, struct s_140dc9370_0 *a4)
{
    struct s_140dc9370_1 *v1;
    struct s_140ebb950_33 *v2;
    uint32_t v3;
    uint8_t local_28[16];

    v1 = (struct s_140dc9370_1 *)sub_1411db8b0(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (a1->f0xb8_8 == 0) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1065, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
            sub_145b86540(a1, local_28);
            v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
            v3 = v2->f0x18_32;
            v2->f0x18_32 = v3 - 1;
            if (v3 == 1) {
                sub_140d0a190(v2, __noarg);
            }
        }
    } else {
        sub_140dc9370(a4, v1);
    }
    return v1 != NULL;
}

struct s_140343780_0 *class_14663cd20::vf16(struct s_140343780_0 *a2)
{
    void *v1;
    struct class_1466357b0 *v2;
    struct s_140ebbce0_0 *v3;
    struct s_140eaf680_1 *v4;
    uint32_t local_14;

    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct class_1466357b0 *)this->f0x18_64;
        v3 = (struct s_140ebbce0_0 *)v2->vt->vf68(v2, v1);
        local_14 = *(uint32_u *)(this->f0x18_64 + 40);
        v4 = (struct s_140eaf680_1 *)sub_140ebbce0(v3, ((struct s_140ebbce0_1 *)(&local_14)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_140eaf680(a2, v4);
            return a2;
        }
        v1 = (void *)this->vt->vf15(this);
    }
    sub_140ebba60(a2, v1);
    return a2;
}

uint64_t class_14663cdd0__vf15_off144(void)
{
    return (uint64_t)"flash.display.Shape";
}

uint64_t sub_140ebba50(void)
{
    return (uint64_t)"flash.display.MovieClip";
}

void sub_140ebba60(struct s_140ebbaa0_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = strlen(a2);
    }
    sub_140ebbaa0(a1, a2, v1); return;
}

void sub_140ebbaa0(struct s_140ebbaa0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;
    struct class_14663bde0 *v5;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = ((uint64_t)(sub_140d07540(sub_1451fa680(((struct s_1400262f0_0 *)(a1))), a3, 0, a2, a3)));
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | v2;
    v3 = ((char *)(v1)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v1); return;
    }
    return;
}

uint64_t class_14673b230__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_140ebbb10_2 *a3)
{
    struct class_14673b120 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14673b120 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14673b120 *)(v1))->ctor_2(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
    }
    return v4;
}

struct class_14673b120 *class_14673b120::ctor_2(struct class_14663e220 *a2)
{
    ((struct class_14672a790 *)((struct class_14672a790 *)this))->ctor_2(a2);
    this->vt = ((struct class_14673b120_vtbl *)((void *)&g_14673b120));
    this->f0x98_64 = 0;
    return this;
}

struct class_14672a790 *class_14672a790::ctor_2(struct class_14663e220 *a2)
{
    struct class_14663bde0 *v1;
    struct class_14674aaf0 *v2, *v3;
    uint32_t local_2c;

    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor_2(a2);
    this->vt = ((struct class_14672a790_vtbl *)((void *)&g_14672a790));
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    local_2c = 328;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14674aaf0 *)v1->vt->vf14__purecall(v1, this, 40, &local_2c);
    v2->f0x8_64 = 1;
    v2->vt = ((struct class_14674aaf0_vtbl *)((void *)&g_14674aaf0));
    *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
    v2->f0x20_64 = 0;
    v3 = (struct class_14674aaf0 *)this->f0x90_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    this->f0x90_64 = (uint64_t)v2;
    return this;
}

struct class_14672a950 *class_14672a950::ctor_2(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672a950_vtbl *)((void *)&g_14672a950));
    this->f0x40_64 = a2->f0x98_64;
    this->f0x48_64 = 0;
    this->f0x50_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x78_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xffffffffffffffff;
    return this;
}

void *sub_140ebbce0(struct s_140ebbce0_0 *a1, struct s_140ebbce0_1 *a2)
{
    struct s_140ebbce0_34 *v1, *v2;
    struct s_140ebbce0_35 *v3;
    uint64_t v4, v5, v10;
    void *v6, *v9;
    struct s_140ebbce0_36 *v7;
    uint32_t v8;
    bool v11;

    v1 = ((struct s_140ebbce0_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 24) + 64)));
    if (__builtin_expect(!!((int32_t)v1->f0xe4_32 < 2), 0)) {
        sub_14515adb0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 328)));
        v2 = v1;
        v1 = ((struct s_140ebbce0_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 24) + 64)));
    } else {
        v2 = NULL;
    }
    v3 = (struct s_140ebbce0_35 *)v1->f0x180_64;
    if (v3 == NULL) {
        v4 = 0xffffffffffffffff;
    } else {
        v5 = ((uint64_t)a2->f0x0_8 + 0xb8908ffcb768f005 + (a2->f0x1_8 + (a2->f0x2_8 + (uint64_t)a2->f0x3_8 * 0x1003f) * 0x1003f) * 0x1003f) & v3->f0x8_64;
        v6 = ((char *)((void *)v3)) + (v5 << 5);
        v7 = ((struct s_140c91f00_32 *)(((char *)(v6)) + 16));
        if (v7->f0x0_64 == -2) {
            v4 = 0xffffffffffffffff;
        } else if (*(uint64_u *)(((char *)(v6)) + 24) != (uint64_t)v5) {
            v4 = 0xffffffffffffffff;
        } else {
            v8 = a2->f0x0_32;
            v9 = ((char *)((void *)v3)) + 16;
            v10 = v5;
            v4 = v5;
            for (; v10 != v5 || v7->f0x10_32 != v8; v7 = ((struct s_140c91f00_32 *)((uint64_t)v9 + (v4 << 5))), v10 = *(uint64_u *)(((char *)((void *)v7)) + 8)) {
                v4 = v7->f0x0_64;
                if (v4 == -1) break;
            }
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14515ada0(((struct s_140004b40_0 *)(((char *)((void *)v2)) + 328)));
    }
    v11 = v4 < 0;
    return (void *)(v11 ? 0 : (v11 ? 0 : (uint64_t)v3 + (v4 << 5) + 32) + 8);
}

uint64_t class_14663e2a0::vf12()
{
    void *v1;

    v1 = (void *)this->f0xa8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = *(ptr_u *)(*(uint64_u *)(this->f0x98_64 + 520) + 208);
    }
    return VCALL(v1, 12)(v1);
}

uint64_t class_14673aca0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_140ebbe40_2 *a3)
{
    struct class_14673a780 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14673a780 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14673a780 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
    }
    return v4;
}

struct class_14673a780 *class_14673a780::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673b820 *)((struct class_14673b820 *)this))->ctor_2(a2);
    this->vt = ((struct class_14673a780_vtbl *)((void *)&g_14673a780));
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    return this;
}

uint64_t sub_140ebbf20(void)
{
    return (uint64_t)"flash.display.Stage";
}

uint64_t class_1467282b0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_140ebbf30_2 *a3)
{
    struct class_14663e320 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14663e320 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14663e320 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
    }
    return v4;
}

uint64_t class_14673bbc0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_140ebbfd0_2 *a3)
{
    struct class_14673b820 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14673b820 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14673b820 *)(v1))->ctor_2(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
    }
    return v4;
}

struct class_14673b820 *class_14673b820::ctor_2(struct class_14663e220 *a2)
{
    ((struct class_146737eb0 *)((struct class_146737eb0 *)this))->ctor(a2);
    this->vt = ((struct class_14673b820_vtbl *)((void *)&g_14673b820));
    this->f0xa0_64 = 0;
    return this;
}

struct class_146737eb0 *class_146737eb0::ctor(struct class_14663e220 *a2)
{
    ((struct class_146739880 *)((struct class_146739880 *)this))->ctor_2(a2);
    this->vt = ((struct class_146737eb0_vtbl *)((void *)&g_146737eb0));
    return this;
}

struct class_146739880 *class_146739880::ctor_2(struct class_14663e220 *a2)
{
    ((struct class_14672a790 *)((struct class_14672a790 *)this))->ctor_2(a2);
    this->vt = ((struct class_146739880_vtbl *)((void *)&g_146739880));
    this->f0x98_64 = 0;
    return this;
}

uint64_t class_14673b120::vf27()
{
    uint64_t v1;
    struct s_140ebc0f0_33 *v2;
    void *v3;
    struct s_140ebc0f0_35 *v4, *v6, *v8;
    bool v5;
    struct s_140ebc0f0_36 *v7;
    uint32_t local_34;
    uint8_t local_30[24];

    v1 = this->f0x88_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = ((struct s_140ebc0f0_33 *)(*(ptr_u *)(this->f0x40_64 + 768)));
    sub_140d075d0(((struct s_140d075d0_0 *)(*(uint64_u *)(v2->f0x10_64 + 80))), ((struct s_140d075d0_1 *)(local_30)), 0x10004);
    v3 = (void *)v2->f0x18_64;
    local_34 = 0x10001;
    v4 = (struct s_140ebc0f0_35 *)VCALL(v3, 4)(v3, v2->f0x10_64, local_30, 0, &local_34, 1);
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    v6 = (struct s_140ebc0f0_35 *)this->f0x88_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_145189ef0(v6);
    }
    this->f0x88_64 = (uint64_t)v4;
    if (v5) {
        v7 = NULL;
    } else {
        sub_145189ef0(v4);
        v8 = (struct s_140ebc0f0_35 *)this->f0x88_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = ((struct s_14002eb40_36 *)(((char *)((void *)v8)) + ((uint64_t)v8->f0x6d_8 << 2)));
        }
    }
    sub_140d071e0(((struct s_140d071e0_0 *)(v7)), ((struct class_14672a790 *)(this)));
    v7->f0x28_64 = ((uint64_t)(sub_140d07210(((struct class_14663e220 *)(this->f0x28_64)))));
    return this->f0x88_64;
}

int32_t class_1461ac3e0::sub_140ebc1e0(uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    struct s_140eaa820_1 *v5;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = ((uint64_t)(sub_140eaae40(((struct s_140530500_33 *)(*(uint64_u *)(this->f0x20_64 + 8))))));
    local_58 = *(uint128_u *)a4;
    v3 = *(uint64_u *)a3;
    v4 = sub_140eadca0(((struct s_140595c10_1 *)(this->f0x30_64)));
    local_68 = v3;
    v5 = (struct s_140eaa820_1 *)sub_1423110d0(v4, a2, &local_68, &local_58, v2, v1);
    if (v5 == NULL) {
        return 0;
    }
    this->sub_140eaa820(0);
    return this->sub_140eaa820(v5);
}

void sub_140ebc2a0(struct s_140ead540_0 *a1, struct s_140ebc2a0_1 *a2, uint64_t a3)
{
    struct s_140ebc2a0_33 *v1;
    uint32_t v2, v3, v4;
    uint128_t v5, v7, v9, v10, v26, v27;
    float v6, v8, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v28, v29, v31, v32, v34, v35;
    bool v13, v16, v19, v22, v25, v30, v33, v36;
    struct s_14503e5b0_0 *v37, *v38;
    uint64_t v39;
    uint8_t local_e8[93];

    v1 = ((struct s_140ebc2a0_33 *)(*(ptr_u *)(((char *)(sub_145159620(a1))) + 144)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_140ead540(a1); return;
    }
    *(uint32_u *)&local_e8[8] = 1;
    *(uint64_u *)&local_e8[32] = 0x100000000;
    *(uint64_u *)&local_e8[40] = 0x42c8000042c80000;
    *(uint64_u *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[56] = 0xff0000003f800000;
    *(uint64_u *)&local_e8[72] = 0;
    *(uint32_u *)&local_e8[64] = 0;
    sub_1414bf460(((struct s_1414bf460_0 *)(local_e8)));
    do {
        v2 = a2->f0x0_32;
        if (v2 == 3) {
            *(uint32_u *)&local_e8[80] = a2->f0x14_8;
            *(uint32_u *)&local_e8[40] = (uint32_t)sub_140286fd0(a2->f0x4_32);
            *(uint32_u *)&local_e8[44] = (uint32_t)sub_140286fd0(a2->f0x8_32);
            *(float_u *)&local_e8[56] = 0.01f * a2->f0xc_f32;
            v3 = a2->f0x10_32;
            *(uint8_t *)&local_e8[92] = (uint8_t)(v3 >> 24);
            *(uint64_u *)&local_e8[84] = 0;
            *(uint32_u *)&local_e8[60] = v3;
            *(uint64_u *)&local_e8[48] = 0;
        } else if (v2 == 1) {
            *(uint32_u *)&local_e8[80] = a2->f0x14_8;
            *(uint32_u *)&local_e8[40] = (uint32_t)sub_140286fd0(a2->f0x4_32);
            *(uint32_u *)&local_e8[44] = (uint32_t)sub_140286fd0(a2->f0x8_32);
            v4 = a2->f0x10_32;
            v5 = a2->f0xc_32;
            *(uint8_t *)&local_e8[92] = (uint8_t)(v4 >> 24);
            v6 = (float)((double)a2->f0x18_f32 * 0.017453292519943295);
            *(float_u *)&local_e8[84] = v6;
            v7 = sub_140286fd0(a2->f0x1c_32);
            v8 = f32_round_trunc(as_f32((uint32_t)v7));
            v9 = insert128(v7, as_u32(v8), 0, 32);
            *(float_u *)&local_e8[88] = v8;
            *(uint32_u *)&local_e8[60] = v4;
            v10 = sinf(v6);
            *(float_u *)&local_e8[48] = v8 * as_f32((uint32_t)as_u128(cosf(v6)));
            *(uint64_u *)&local_e8[52] = v_fmul32x4(v_shuffle32x4(v10, v5, 0, 4, 2, 3), v_shuffle32x4(v9, 0x3c23d70a00000000, 0, 5, 6, 7));
        } else if (v2 == 2) {
            *(uint32_u *)&local_e8[16] = (uint32_t)sub_140286fd0(a2->f0x4_32);
            *(uint32_u *)&local_e8[20] = (uint32_t)sub_140286fd0(a2->f0x8_32);
            *(float_u *)&local_e8[24] = a2->f0xc_f32 * 0.01f;
        }
        a2 = ((struct s_140ebc2a0_1 *)(((char *)((void *)a2)) + 32));
        a3 = a3 - 1;
    } while (a3 != 0);
    v11 = v1->f0xe8_f32;
    v12 = *(float_u *)&local_e8[16];
    v13 = f32_unordered(v11, v12);
    if (!f32_lessgreater(v11, v12) && !v13) {
        v14 = v1->f0xec_f32;
        v15 = *(float_u *)&local_e8[20];
        v16 = f32_unordered(v14, v15);
        if (!f32_lessgreater(v14, v15) && !v16) {
            v17 = v1->f0xf0_f32;
            v18 = *(float_u *)&local_e8[24];
            v19 = f32_unordered(v17, v18);
            if (!f32_lessgreater(v17, v18) && !v19 && v1->f0xf8_32 == *(uint32_u *)&local_e8[32]) {
                v20 = v1->f0x100_f32;
                v21 = *(float_u *)&local_e8[40];
                v22 = f32_unordered(v20, v21);
                if (!f32_lessgreater(v20, v21) && !v22) {
                    v23 = v1->f0x104_f32;
                    v24 = *(float_u *)&local_e8[44];
                    v25 = f32_unordered(v23, v24);
                    if (!f32_lessgreater(v23, v24) && !v25 && v1->f0xfc_32 == *(uint32_u *)&local_e8[36]) {
                        v26 = *(uint64_u *)&local_e8[48];
                        v27 = v_fcmp_oeq32x4((uint128_t)v1->f0x108_64, v26);
                        if ((~v_shuffle32x4(v27, v27, 0, 0, 5, 5) & v_eq32x4(v26, v26) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                            v28 = v1->f0x110_f32;
                            v29 = *(float_u *)&local_e8[56];
                            v30 = f32_unordered(v28, v29);
                            if (!f32_lessgreater(v28, v29) && !v30 && v1->f0x114_32 == *(uint32_u *)&local_e8[60] && v1->f0x118_32 == *(uint32_u *)&local_e8[64] && v1->f0x128_32 == *(uint32_u *)&local_e8[80]) {
                                v31 = v1->f0x12c_f32;
                                v32 = *(float_u *)&local_e8[84];
                                v33 = f32_unordered(v31, v32);
                                if (!f32_lessgreater(v31, v32) && !v33) {
                                    v34 = v1->f0x130_f32;
                                    v35 = *(float_u *)&local_e8[88];
                                    v36 = f32_unordered(v34, v35);
                                    if (!f32_lessgreater(v34, v35) && !v36 && v1->f0x134_8 == *(uint8_t *)&local_e8[92]) {
                                        v37 = ((struct class_146568df0 *)(*(ptr_u *)&local_e8[72]));
                                        goto L_b30;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v1->f0xf0_32 = *(uint32_u *)&local_e8[24];
    v1->f0xe8_64 = *(uint64_u *)&local_e8[16];
    *(uint128_u *)&v1->f0xf8_32 = *(uint128_u *)&local_e8[32];
    v1->f0x108_64 = *(uint64_u *)&local_e8[48];
    v1->f0x110_32 = *(uint32_u *)&local_e8[56];
    v1->f0x114_64 = *(uint64_u *)&local_e8[60];
    v37 = ((struct class_146568df0 *)(*(ptr_u *)&local_e8[72]));
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        sub_14503e5b0(v37);
    }
    v38 = (struct s_14503e5b0_0 *)v1->f0x120_64;
    if (v38 != NULL) {
        sub_14503e5c0(v38);
    }
    v1->f0x120_64 = (uint64_t)v37;
    v39 = *(uint64_u *)&local_e8[85];
    v1->f0x128_64 = *(uint64_u *)&local_e8[80];
    v1->f0x12d_64 = v39;
L_b30:
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        sub_14503e5c0(v37);
    }
    sub_140ead540(a1); return;
}

__regs_t sub_140ebc730(struct s_140ebc730_0 *a1, void *a2, int64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    struct class_14663bde0 *v1;
    struct s_140ebc730_32 *v2;
    struct s_140eb0030_1 *v3;
    void *v4, *v15, *v21, *v24, *v33;
    uint64_t v5, v7, v8, v9, v10, v12, v14, v16, v28, v30, v31, v34, v35, v37, v44, v46;
    uint8_t v6;
    uint32_t v11, v36, v39, v41, v42;
    bool v13;
    struct s_140ebc730_36 *v17;
    struct s_140ebc730_37 *v18;
    struct class_14663fa40 *v19, *v22;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct s_140eaf320_0 *v25;
    struct class_14663bde0 *v26;
    uint128_t v27;
    struct s_140ebc730_38 *v29;
    struct s_140ebc730_33 *v32;
    struct s_140ebc730_35 *v38;
    struct s_140ebc730_34 *v40;
    struct s_140ebc730_39 *v43;
    struct s_140ebc730_40 *v45;
    uint8_t local_2d1;
    uint64_t local_2d0;
    uint8_t local_2b1;
    uint64_t local_280;
    uint32_t local_274;
    uint64_t local_270;
    uint8_t local_268[32];
    uint8_t local_238[88];
    uint8_t local_1d0[160];
    uint8_t local_130[38];
    uint8_t local_108[88];
    uint8_t local_a8[80];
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
    local_58 = xmm6;
    if (a3 == 0) {
        return __tailcall(sub_140ebed40(a1));
    }
    *(uint64_u *)&local_238[80] = a4;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_140ebc730_32 *)a9;
    v3 = (struct s_140eb0030_1 *)a8;
    v4 = (void *)(uint64_t)v1->vt;
    *(uint64_u *)&local_108[80] = a7;
    local_2b1 = a6;
    local_2d1 = a5;
    v5 = ((struct class_14663bde0_vtbl *)v4)->vf15__purecall(v1, a1);
    *(uint64_u *)local_238 = v5;
    *(uint64_u *)&local_268[16] = 0;
    *(uint64_u *)&local_1d0[152] = v5;
    *(uint128_t *)local_268 = 0;
    *(uint32_u *)&local_238[8] = 0;
    *(ptr_u *)&local_238[24] = a2;
    *(ptr_u *)&local_238[32] = ((char *)(a2)) + (a3 << 1);
    *(uint32_u *)&local_238[40] = 0;
    *(uint8_t *)&local_238[44] = 0;
    *(uint64_u *)&local_268[24] = v5;
    *(ptr_u *)&local_238[16] = a2;
    if (a3 >= 1) {
        *(uint32_u *)&local_238[40] = *(uint16_u *)a2;
        *(ptr_u *)&local_238[24] = ((char *)(a2)) + 2;
    }
    v6 = local_2b1;
    *(uint128_u *)&local_238[48] = 0;
    *(uint64_u *)&local_238[64] = 0;
    *(uint8_t *)&local_238[72] = v6;
    if (v3 == NULL) {
        v3 = (struct s_140eb0030_1 *)a1->f0x38_64;
    }
    sub_140eb0030(((struct s_140eaf320_0 *)(local_a8)), v3, 0);
    if (v2 == NULL) {
        v2 = (struct s_140ebc730_32 *)a1->f0x30_64;
    }
    *(uint64_u *)local_130 = 0;
    *(uint32_u *)&local_130[8] = 1;
    *(uint64_u *)&local_130[16] = 0;
    *(uint32_u *)&local_130[24] = v2->f0x18_32;
    *(uint32_u *)&local_130[28] = v2->f0x1c_32;
    *(uint32_u *)&local_130[32] = v2->f0x20_32;
    *(uint16_u *)&local_130[36] = v2->f0x24_16;
    sub_140eb3190(((struct s_140eb2a30_32 *)(local_130)), ((void *)(v2->f0x10_64)));
    sub_140eb0030(((struct s_140eaf320_0 *)(local_108)), ((struct s_140ead6a0_1 *)(local_a8)), 0);
    sub_140ebeef0(((struct s_140eaf320_0 *)(local_a8)), ((void *)(&g_14678d1bb)));
    local_274 = 0;
    local_280 = 0;
    local_2d0 = (uint64_t)a1;
    v7 = (uint64_t)local_a8;
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = sub_140ebf280(((struct s_140ebe890_0 *)(local_238)));
        v11 = (uint64_t)(uint16_t)v10 - 1;
        if (v11 <= 3) break;
        if ((uint16_t)v10 == 0x8000) {
            v12 = *(uint64_u *)&local_268[8];
            v13 = v12 != 0;
            if (v13) {
                v14 = *(uint64_u *)local_268 + v12 * 152;
                v15 = (void *)(v14 - 120);
                sub_140ead6a0(a1, ((struct s_140ead6a0_1 *)(v15)));
                sub_1414bf160(a1, ((struct s_140eb2a30_32 *)(v14 - 40)));
                sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_108)), ((struct s_140ead6a0_1 *)(v15)));
            } else {
                sub_140ead6a0(a1, ((struct s_140ead6a0_1 *)(local_a8)));
                sub_1414bf160(a1, ((struct s_140eb2a30_32 *)(local_130)));
            }
            sub_140ebed40(a1);
            v16 = a1->f0x20_64;
            v17 = (struct s_140ebc730_36 *)sub_140eb2570(((void *)(a1->f0x18_64)), v16);
            if (v17 != NULL) {
                if (sub_140eb4a70(((void *)(v17->f0x0_64)), v17->f0x8_64) == 0 && (int64_t)v16 >= 1 && (int64_t)v16 <= (int32_t)v16) {
                    do {
                        v18 = ((struct s_140007b80_0 *)(*(ptr_u *)(a1->f0x18_64 + (v16 << 3) - 8)));
                        if (sub_140eb4a70(((void *)(v18->f0x0_64)), v18->f0x8_64) > 1) break;
                        v19 = (struct class_14663fa40 *)a1->f0x10_64;
                        if (__builtin_expect(!!(v19 == NULL), 0)) {
                            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v21 = (void *)v20->vt->vf15__purecall(v20, a1);
                            v19 = (struct class_14663fa40 *)VCALL(v21, 10)(v21, 144, 0);
                            v19->f0x8_32 = 1;
                            v19->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
                            *(uint128_u *)(((char *)((void *)v19)) + 16) = 0;
                            v19->f0x20_64 = 0x6400000064;
                            v19->f0x28_32 = 1;
                            v19->f0x30_64 = (uint64_t)v21;
                            sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v19)) + 56)), v21);
                            v19->f0x88_8 = 0;
                            v22 = (struct class_14663fa40 *)a1->f0x10_64;
                            if (v22 != NULL) {
                                sub_14503e5c0(((struct class_146568df0 *)(v22)));
                            }
                            a1 = (struct s_140ebc730_0 *)local_2d0;
                            a1->f0x10_64 = (uint64_t)v19;
                        }
                        sub_140eaf0b0(((struct s_140103c40_37 *)(v18)), v19, ((uint64_t)(local_108)), 0, 0xffffffffffffffff);
                        if (v16 < 2) break;
                        v16 = v16 - 1;
                    } while ((int64_t)v16 <= (int32_t)a1->f0x20_32);
                }
            }
            sub_140eaf320(((struct s_140eaf320_0 *)(local_108)));
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_130)));
            sub_140eaf320(((struct s_140eaf320_0 *)(local_a8)));
            v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v23->vt->vf12__purecall(v23, *(uint64_u *)&local_238[48]);
            v24 = *(ptr_u *)local_268;
            if (v13) {
                v25 = ((struct s_140eaf320_0 *)(((char *)(v24)) + v12 * 152 - 120));
                do {
                    sub_140eb2cc0(((struct s_140eb2cc0_0 *)(((char *)((void *)v25)) + 80)));
                    sub_140eaf320(v25);
                    v25 = ((struct s_140eaf320_0 *)(((char *)((void *)v25)) - 152));
                    v12 = v12 - 1;
                } while (v12 != 0);
                v24 = *(ptr_u *)local_268;
            }
            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v26->vt->vf12__purecall(v26, v24,   &v27,   &v28);
            return __regs(  v28,   v27);
        }
        if ((uint16_t)v10 != 0x8005) continue;
        *(uint64_u *)local_1d0 = 0;
        local_270 = 0;
        if ((uint32_t)v10 != 4) {
            v29 = (struct s_140ebc730_38 *)local_280;
            if (v29 == NULL || v29->f0xd_8 == 0) {
                v30 = *(uint64_u *)&local_268[8];
                if (v30 != 0) {
                    v31 = *(uint64_u *)local_268 + v30 * 152;
                    v32 = (struct s_140ebc730_33 *)(v31 - 152);
                    *(uint64_u *)local_1d0 = v32->f0x0_64;
                    local_270 = *(uint64_u *)(v31 - 144);
                    goto L_b12;
                }
            }
            a1 = (struct s_140ebc730_0 *)local_2d0;
            v8 = *(uint64_u *)&local_268[8];
            v9 = *(uint64_u *)local_268;
            continue;
        }
        a3 = *(uint64_u *)local_268;
        v30 = *(uint64_u *)&local_268[8];
        sub_140ebecd0(((struct s_140ebe890_0 *)(local_238)), local_1d0, &local_270);
        if (v30 == 0) {
            a1 = (struct s_140ebc730_0 *)local_2d0;
            v7 = (uint64_t)local_1d0;
            goto L_b75;
        }
        v32 = (struct s_140ebc730_33 *)(a3 + v30 * 152 - 152);
    L_b12:
        if (v32 != NULL) {
            a3 = local_270;
            v33 = *(ptr_u *)local_1d0;
            if ((uint32_t)sub_140ebf1e0(v33, a3, ((void *)(v32->f0x0_64)), v32->f0x8_64) != 0) {
                v34 = sub_140ebe690(((void *)(g_146634680)), 13, v33, a3);
                if (v34 <= 12) {
                    v35 = v34 << 4;
                    if ((uint32_t)sub_140ebe6f0(v33, ((void *)(*(uint64_u *)(g_146634680 + v35))), a3) == 0) {
                        if (local_274 == 0) {
                            local_274 = 0;
                        } else {
                            v36 = *(uint32_u *)(g_146634688 + v35);
                            if ((v36 & 0xfffffffe) == 6) {
                                do {
                                    v37 = *(uint64_u *)local_268 + v30 * 152;
                                    v38 = ((struct s_140014c20_0 *)(*(ptr_u *)(v37 - 136)));
                                    if (v38 != NULL && v36 == v38->f0x8_32) {
                                        v32 = (struct s_140ebc730_33 *)(v37 - 152);
                                        goto L_b14;
                                    }
                                    sub_140ebedd0(((struct s_1401ca7b0_38 *)(local_268)), ((void *)(*(uint64_u *)&local_268[24])), v30 - 1);
                                    v30 = *(uint64_u *)&local_268[8];
                                } while (v30 != 0);
                            }
                        }
                        a1 = (struct s_140ebc730_0 *)local_2d0;
                        v7 = (uint64_t)local_1d0;
                        v8 = *(uint64_u *)&local_268[8];
                        v9 = *(uint64_u *)local_268;
                        continue;
                    }
                }
                a1 = (struct s_140ebc730_0 *)local_2d0;
                v7 = (uint64_t)local_1d0;
                v8 = *(uint64_u *)&local_268[8];
                v9 = *(uint64_u *)local_268;
                continue;
            }
        L_b14:
            v39 = v32->f0x94_32;
            v40 = (struct s_140ebc730_34 *)v32->f0x10_64;
            a3 = v32->f0x18_64;
            sub_140ebedd0(((struct s_1401ca7b0_38 *)(local_268)), ((void *)(*(uint64_u *)&local_268[24])), v30 - 1);
            if (v40 != NULL) {
                a1 = (struct s_140ebc730_0 *)local_2d0;
                v41 = v40->f0x8_32;
                local_280 = (uint64_t)v40;
                if (v41 == 7) {
                    local_274 = local_274 - 1;
                    if ((uint32_t)v10 == 0x8005) {
                        v7 = (uint64_t)local_1d0;
                        v8 = *(uint64_u *)&local_268[8];
                        v9 = *(uint64_u *)local_268;
                        continue;
                    }
                } else if (v41 != 6) {
                    v7 = (uint64_t)local_1d0;
                    v8 = *(uint64_u *)&local_268[8];
                    v9 = *(uint64_u *)local_268;
                    continue;
                }
                if (local_2d1 == 0) {
                    v7 = (uint64_t)local_1d0;
                    v8 = *(uint64_u *)&local_268[8];
                    v9 = *(uint64_u *)local_268;
                    continue;
                }
                sub_140eb2170(a1, ((void *)((a1->f0x40_8 & 2) == 0 ? (uint64_t)&g_14678d164 : (uint64_t)&g_14678a352)), 1, 1, ((uint64_t)(local_108)), ((uint64_t)(local_130)));
                v7 = (uint64_t)local_1d0;
                v8 = *(uint64_u *)&local_268[8];
                v9 = *(uint64_u *)local_268;
                continue;
            }
            if (*(uint64_u *)&local_108[80] == 0) {
                a1 = (struct s_140ebc730_0 *)local_2d0;
                local_280 = 0;
                v7 = (uint64_t)local_108;
                v8 = *(uint64_u *)&local_268[8];
                v9 = *(uint64_u *)local_268;
                continue;
            }
            if ((v39 & 0x100) == 0) {
                a1 = (struct s_140ebc730_0 *)local_2d0;
                local_280 = 0;
                v7 = (uint64_t)local_108;
            } else {
                v42 = (v39 >> 11) & 3;
                if (v42 == 2) {
                    v43 = (struct s_140ebc730_39 *)local_2d0;
                    v44 = sub_140ebea30(((void *)(v43->f0x18_64)), v43->f0x20_64);
                    if (local_2d1 != 0) {
                        v45 = (struct s_140ebc730_40 *)local_2d0;
                        sub_140eb2170(v45, ((void *)((v45->f0x40_8 & 2) == 0 ? (uint64_t)&g_14678d164 : (uint64_t)&g_14678a352)), 1, 1, ((uint64_t)(local_108)), ((uint64_t)(local_130)));
                    }
                    a1 = (struct s_140ebc730_0 *)local_2d0;
                    sub_14458cae0(a1, a3, v44 - a3);
                    local_280 = 0;
                    v7 = (uint64_t)local_108;
                    v8 = *(uint64_u *)&local_268[8];
                    v9 = *(uint64_u *)local_268;
                    continue;
                }
                if (v42 != 1) {
                    a1 = (struct s_140ebc730_0 *)local_2d0;
                    local_280 = 0;
                    v7 = (uint64_t)local_108;
                } else if (local_2d1 == 0) {
                    a1 = (struct s_140ebc730_0 *)local_2d0;
                    local_280 = 0;
                    v7 = (uint64_t)local_108;
                } else {
                    a1 = (struct s_140ebc730_0 *)local_2d0;
                    sub_140eb2170(a1, ((void *)((a1->f0x40_8 & 2) == 0 ? (uint64_t)&g_14678d164 : (uint64_t)&g_14678a352)), 1, 1, ((uint64_t)(local_108)), ((uint64_t)(local_130)));
                    local_280 = 0;
                    v7 = (uint64_t)local_108;
                }
            }
            v8 = *(uint64_u *)&local_268[8];
            v9 = *(uint64_u *)local_268;
            continue;
        }
        a1 = (struct s_140ebc730_0 *)local_2d0;
        v7 = (uint64_t)local_1d0;
    L_b75:
        v8 = *(uint64_u *)&local_268[8];
        v9 = *(uint64_u *)local_268;
    }
    v46 = *(int32_u *)(g_1467693c8 + ((uint64_t)v11 << 2)) + (uint64_t)g_1467693c8;
    __indirect_jump(v46,   v10,   v46,   v11,   v7,   local_238,   v8,   local_1d0,   a1,   g_1467693c8,   a3,   v9);
}

uint64_t sub_140ebe690(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3;
    int64_t v2;

    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        if ((int32_t)sub_140ebe6f0(a3, ((void *)(*(uint64_u *)(((char *)(a1)) + (v3 << 4)))), a4) >= 1) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}

int32_t sub_140ebe6f0(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    int8_t v3;
    uint8_t v6;

    if (a3 == 0) {
        v1 = -(uint32_t)strlen(a2);
    } else {
        v2 = 1;
        v3 = *(uint8_t *)a2;
        do {
            v4 = sub_140ebe790(*(uint16_u *)(((char *)(a1)) + (v2 << 1) - 2));
            v5 = sub_140ebe790((uint16_t)(int32_t)v3);
            if (a3 != v2) {
                if ((uint32_t)v4 != 0 && (uint32_t)v4 == (uint32_t)v5) goto continue_140ebe739;
            }
            v1 = (uint32_t)v4 - (uint32_t)v5;
            if ((uint32_t)v4 == (uint32_t)v5 && (a3 != v2 || *(uint8_t *)(((char *)(a2)) + v2) != 0)) break;
            return v1;
        continue_140ebe739:
            v6 = *(uint8_t *)(((char *)(a2)) + v2);
            v2 = v2 + 1;
            v3 = v6;
        } while (v3 != 0);
        v1 = (uint32_t)a3 - (uint32_t)strlen(a2);
    }
    return v1;
}

int16_t sub_140ebe790(uint16_t a1)
{
    uint32_t v1;
    int16_t v2, v3;

    v1 = a1;
    v2 = a1;
    v3 = *(uint16_u *)(g_14663c2e0 + ((uint64_t)(v1 >> 8) << 1));
    if (v3 != 0) {
        if (v3 != 1) {
            if (!(((uint32_t)*(uint16_u *)(g_14663c2e0 + ((uint64_t)(((v1 >> 4) & 0xf) + v3) << 1)) >> (v1 & 0xf)) & 1)) {
                return v2;
            }
        }
        v2 = *(uint16_u *)(g_14663ab92 + (sub_140ebe7f0(a1) << 2));
    }
    return v2;
}

uint64_t sub_140ebe7f0(uint16_t a1)
{
    uint64_t v1, v2, v4;
    int64_t v3;

    v1 = 676;
    v2 = 0;
    v3 = 676;
    do {
        v1 = v1 >> 1;
        v4 = v2 + v1;
        if (*(uint16_u *)(g_14663ab90 + (v4 << 2)) < a1) {
            v1 = ~v1 + v3;
            v2 = v4 + 1;
        }
        v3 = v1;
    } while (v3 > 0);
    return v2;
}

int8_t sub_140ebe830(void *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v6;

    if (a3 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)a2;
    if (v1 == 45) {
        v2 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(v1 != 43), 0)) {
            v2 = 1;
            goto L_b3;
        }
        v2 = 1;
    }
    v3 = a3 - 1;
    if (__builtin_expect(!!(a3 == 1), 0)) {
        v4 = 0;
        v5 = v2 * (uint32_t)v4;
        *(uint32_u *)a1 = v5;
        return 1;
    }
    a2 = ((char *)(a2)) + 2;
    a3 = v3;
L_b3:
    v6 = 0;
    v4 = 0;
    for (;;) {
        v7 = (uint32_t)*(uint16_u *)(((char *)(a2)) + (v6 << 1)) - 48;
        if (v7 > 9) break;
        v6 = v6 + 1;
        v4 = (uint32_t)(v7 + ((uint64_t)(uint32_t)(v4 * 5) << 1));
        if (a3 == v6) {
            v5 = v2 * (uint32_t)v4;
            *(uint32_u *)a1 = v5;
            return 1;
        }
    }
    return 0;
}

int8_t sub_140ebe890(struct s_140ebe890_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4, v5;

    v1 = a1->f0x8_32;
    if (v1 == 1) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 == 8), 0)) {
            sub_14458de40(a1);
            v3 = a1->f0x8_32;
        } else {
            v3 = v1;
        }
        if (v3 != 7) {
            v2 = 0;
        } else {
            for (;;) {
                if (a1->f0x10_64 >= a1->f0x20_64) {
                    v2 = 0;
                    break;
                }
                sub_140ebeaa0(a1, a2, a3);
                sub_140ebe980(a1);
                v4 = a1->f0x20_64;
                if (a1->f0x10_64 < v4) {
                    if (__builtin_expect(!!(a1->f0x28_32 == 61), 1)) {
                        v5 = a1->f0x18_64;
                        a1->f0x10_64 = v5;
                        if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v5 != 38), 1)) {
                            if (v5 < v4) {
                                a1->f0x28_32 = *(uint16_u *)v5;
                                a1->f0x18_64 = v5 + 2;
                            }
                        } else {
                            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                        }
                        sub_140ebe980(a1);
                        a1->f0x8_32 = 8;
                        v2 = 1;
                        break;
                    }
                    sub_14458de40(a1);
                }
                if (a1->f0x8_32 != 7) {
                    v2 = 0;
                    break;
                }
            }
        }
        if (a1->f0x10_64 >= a1->f0x20_64) {
            a1->f0x8_32 = 1;
        }
    }
    return v2;
}

uint64_t sub_140ebe980(struct s_140ebe980_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint16_t v3;

    v1 = a1->f0x20_64;
    if (a1->f0x10_64 >= v1) {
        return v1;
    }
    do {
        v2 = a1->f0x28_32;
        v3 = *(uint16_u *)(g_1467305f0 + ((uint64_t)(uint8_t)(v2 >> 8) << 1));
        if (v3 == 0) break;
        if (__builtin_expect(!!(v3 != 1), 1)) {
            if (!(((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)(((v2 >> 4) & 0xf) + v3) << 1)) >> (v2 & 0xf)) & 1)) break;
        }
        v4 = a1->f0x18_64;
        a1->f0x10_64 = v4;
        if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v4 != 38), 1)) {
            if (v4 < v1) {
                a1->f0x28_32 = *(uint16_u *)v4;
                a1->f0x18_64 = v4 + 2;
            }
        } else {
            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
            v4 = a1->f0x10_64;
            v1 = a1->f0x20_64;
        }
    } while (v4 < v1);
    return v1;
}

uint64_t sub_140ebea30(void *a1, int64_t a2)
{
    int64_t v1;
    uint64_t v2, v4, v5;
    struct s_140ebea30_32 *v3;

    if ((int32_t)a2 > 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140007b80_0 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
            v4 = v3->f0x0_64;
            v5 = v3->f0x8_64;
            v2 = v2 + sub_140eb4a70(((void *)(v4)), v5);
            v1 = v1 + (uint64_t)(v1 < a2);
            if (v1 >= (int32_t)a2) break;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140ebeaa0(struct s_140ebeaa0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v6, v7;
    uint8_t v2;
    uint32_t v3;
    uint16_t v4, v5;
    uint64_t local_58;

    v1 = a1->f0x10_64;
    *(uint64_u *)a2 = v1;
    *(uint64_u *)a3 = 0;
    if (__builtin_expect(!!(v1 >= a1->f0x20_64), 0)) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x28_32;
        if (v3 <= 62 && ((uint64_t)0x7000800000000000 >> ((uint64_t)v3 & 0x3f)) & 1) break;
        v4 = *(uint16_u *)(g_1467305f0 + ((uint64_t)(uint8_t)(v3 >> 8) << 1));
        if (v4 != 0) {
            if (v4 == 1) break;
            if (((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)(((v3 >> 4) & 0xf) + v4) << 1)) >> (v3 & 0xf)) & 1) break;
        }
        if (__builtin_expect(!!(a1->f0x2c_8 == 1 && *(uint16_u *)v1 == 38), 0)) {
            local_58 = (uint64_t)a1;
            if ((v2 & 1) != 0) {
                v5 = v3;
            } else {
                a1->f0x40_64 = 0;
                sub_14458dc60(a1, ((void *)(*(uint64_u *)a2)), *(uint64_u *)a3);
                v5 = a1->f0x28_32;
                v2 = 1;
            }
            sub_14458dce0(a1, v5);
        } else {
            v6 = ((a1->f0x18_64 - v1) >> 1) & 0xffffffff;
            if ((v2 & 1) != 0) {
                sub_14458dc60(a1, ((void *)(v1)), v6);
            } else {
                *(uint64_u *)a3 = *(uint64_u *)a3 + v6;
            }
        }
        v1 = a1->f0x18_64;
        a1->f0x10_64 = v1;
        if (a1->f0x2c_8 != 1 || *(uint16_u *)v1 != 38) {
            v7 = a1->f0x20_64;
            if (v1 < v7) {
                a1->f0x28_32 = *(uint16_u *)v1;
                a1->f0x18_64 = v1 + 2;
            }
        } else {
            local_58 = (uint64_t)a1;
            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
            v1 = a1->f0x10_64;
            v7 = a1->f0x20_64;
        }
    } while (v1 < v7);
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        *(uint64_u *)a2 = a1->f0x30_64;
        *(uint64_u *)a3 = a1->f0x40_64;
    }
    return;
}

void sub_140ebec70(struct s_140ebec70_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    if (a1->f0x8_32 != 2) {
        return;
    }
    sub_140ebeaa0(a1, a2, a3);
    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 62), 0)) {
        a1->f0x8_32 = 0x8002;
        sub_14571e540(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    if (__builtin_expect(!!(v1 != 47), 1)) {
        a1->f0x8_32 = 7;
        sub_140ebe980(a1); return;
    }
    a1->f0x8_32 = 6;
    return;
}

void sub_140ebecd0(struct s_140ebecd0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1->f0x8_32 != 4) {
        return;
    }
    sub_140ebeaa0(a1, a2, a3);
    if (__builtin_expect(!!(a1->f0x28_32 != 62), 0)) {
        a1->f0x8_32 = 1;
    } else {
        a1->f0x8_32 = 0x8004;
        v1 = a1->f0x18_64;
        a1->f0x10_64 = v1;
        if (__builtin_expect(!!(a1->f0x2c_8 == 1 && *(uint16_u *)v1 == 38), 0)) {
            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16))); return;
        }
        if (v1 < a1->f0x20_64) {
            a1->f0x28_32 = *(uint16_u *)v1;
            a1->f0x18_64 = v1 + 2;
        }
    }
    return;
}

void sub_140ebed40(struct s_140ebed40_0 *a1)
{
    struct s_140ebed40_32 *v1;

    v1 = (struct s_140ebed40_32 *)sub_140eb2570(((void *)(a1->f0x18_64)), a1->f0x20_64);
    if (v1 == NULL) {
        v1 = (struct s_140ebed40_32 *)sub_140eb2880(a1, 0);
        if (v1 == NULL) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140ebeda0(v1->f0x0_64, v1->f0x8_64) != 0), 0)) {
        return;
    }
    sub_140eb25b0(v1, ((struct class_14663fa40 *)(a1->f0x10_64)), ((struct s_140ead6a0_1 *)(a1->f0x38_64))); return;
}

int8_t sub_140ebeda0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;
    uint16_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)sub_140eb4ad0(a1, a2, a2 - 1);
        v1 = (v2 == 10) | (v2 == 13);
    }
    return v1;
}

void sub_140ebedd0(struct s_140ebedd0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v13, v14, v15, v16, v18;
    struct class_14663bde0 *v7, *v12;
    struct s_140eaf320_0 *v10;
    struct class_14663bde0 *v17;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 <= a3), 0)) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b13;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 * 152;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8 = v7->vt->vf11__purecall(v7, v4, v6);
            a1->f0x0_64 = v8;
            goto L_b17;
        }
        v9 = (uint64_t)local_2c;
    } else {
        v10 = (struct s_140eaf320_0 *)(v1 * 152 + a1->f0x0_64 - 120);
        do {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(((char *)((void *)v10)) + 80)));
            sub_140eaf320(v10);
            v1 = v1 - 1;
            v10 = ((struct s_140eaf320_0 *)(((char *)((void *)v10)) - 152));
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b13;
        v11 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 * 152;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v13 = v12->vt->vf11__purecall(v12, v11, v6);
            a1->f0x0_64 = v13;
            goto L_b17;
        }
        v9 = (uint64_t)local_30;
    }
    *(uint32_u *)v9 = 2;
    v14 = VCALL(a2, 10)(a2, v6, v9);
    a1->f0x0_64 = v14;
    goto L_b17;
L_b13:
    v15 = a1->f0x0_64;
    if (v15 == 0) {
        v16 = 0;
        a1->f0x10_64 = v16;
        a1->f0x8_64 = a3;
        return;
    }
    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v17->vt->vf12__purecall(v17, v15);
    v18 = 0;
    v5 = 0;
    a1->f0x0_64 = v18;
L_b17:
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
}

void sub_140ebeef0(struct s_140ebeef0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = strlen(a2);
    v2 = ((char *)((void *)a1)) + 32;
    sub_14087f1a0(v2);
    sub_141725940(((struct s_140343780_0 *)(v2)), a2, v1);
    a1->f0x4d_8 = a1->f0x4d_8 | 1;
    return;
}

int8_t sub_140ebef40(struct s_140ebef40_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v5, v6, v10;
    uint32_t v2, v3, v9, v13, v14, v16, v17, v18, v19;
    uint64_t v4, v7, v8, v12, v15;
    uint16_t v11;

    if (a1->f0x8_32 != 8) {
        v1 = 0;
    } else {
        v2 = a1->f0x28_32;
        if (v2 != 39 && v2 != 34) {
            v3 = 1;
            v1 = 0;
            a1->f0x8_32 = v3;
        } else {
            v4 = a1->f0x18_64;
            a1->f0x10_64 = v4;
            v5 = a1->f0x2c_8;
            v6 = v5;
            if (__builtin_expect(!!(v5 != 1 || *(uint16_u *)v4 != 38), 1)) {
                if (v4 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v4;
                    a1->f0x18_64 = v4 + 2;
                }
            } else {
                sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                v4 = a1->f0x10_64;
                v6 = a1->f0x2c_8;
            }
            *(uint64_u *)a2 = v4;
            *(uint64_u *)a3 = 0;
            a1->f0x2c_8 = 1;
            v7 = a1->f0x10_64;
            if (__builtin_expect(!!((v6 & 1) == 0 && *(uint16_u *)v7 == 38), 0)) {
                sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                v7 = a1->f0x10_64;
            }
            v8 = a1->f0x20_64;
            if (v7 >= v8) {
                a1->f0x2c_8 = 0;
            } else {
                v9 = a1->f0x28_32;
                if (v9 == v2) {
                    a1->f0x2c_8 = 0;
                } else {
                    v10 = 0;
                    v11 = v9;
                    do {
                        if (a1->f0x2c_8 != 1 || *(uint16_u *)v7 != 38) {
                            v12 = ((a1->f0x18_64 - v7) >> 1) & 0xffffffff;
                            if ((v10 & 1) != 0) {
                                sub_14458dc60(a1, ((void *)(v7)), v12);
                            } else {
                                *(uint64_u *)a3 = *(uint64_u *)a3 + v12;
                            }
                        } else {
                            if ((v10 & 1) == 0) {
                                a1->f0x40_64 = 0;
                                sub_14458dc60(a1, ((void *)(*(uint64_u *)a2)), *(uint64_u *)a3);
                                v11 = a1->f0x28_32;
                                v10 = 1;
                            }
                            sub_14458dce0(a1, v11);
                        }
                        v7 = a1->f0x18_64;
                        a1->f0x10_64 = v7;
                        if (a1->f0x2c_8 != 1 || *(uint16_u *)v7 != 38) {
                            v8 = a1->f0x20_64;
                            if (v7 < v8) {
                                a1->f0x28_32 = *(uint16_u *)v7;
                                a1->f0x18_64 = v7 + 2;
                            }
                        } else {
                            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                            v7 = a1->f0x10_64;
                            v8 = a1->f0x20_64;
                        }
                        v13 = a1->f0x28_32;
                        v11 = v13;
                    } while (((v13 == v2) | (v7 >= v8)) != 1);
                    a1->f0x2c_8 = 0;
                    if ((v10 & 1) != 0) {
                        *(uint64_u *)a2 = a1->f0x30_64;
                        *(uint64_u *)a3 = a1->f0x40_64;
                        v7 = a1->f0x10_64;
                        v8 = a1->f0x20_64;
                    }
                }
            }
            if (v7 >= v8) {
                v14 = 1;
                v1 = 0;
                a1->f0x8_32 = v14;
            } else {
                v15 = a1->f0x18_64;
                a1->f0x10_64 = v15;
                if (v15 < v8) {
                    a1->f0x28_32 = *(uint16_u *)v15;
                    a1->f0x18_64 = v15 + 2;
                }
                sub_140ebe980(a1);
                v16 = a1->f0x28_32;
                v1 = 1;
                if (__builtin_expect(!!(v16 == 62), 1)) {
                    v17 = 9;
                    a1->f0x8_32 = v17;
                } else if (v16 == 47) {
                    v18 = 9;
                    a1->f0x8_32 = v18;
                } else {
                    v19 = 7;
                    a1->f0x8_32 = v19;
                }
            }
        }
    }
    if (a1->f0x10_64 >= a1->f0x20_64) {
        a1->f0x8_32 = 1;
    }
    return v1;
}

int32_t sub_140ebf1e0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    if (a2 == 0) {
        v1 = -(uint32_t)a4;
    } else {
        v2 = a2 - 1;
        v3 = a2 - a4;
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = sub_140ebe790(*(uint16_u *)(((char *)(a1)) + v4));
            v7 = sub_140ebe790(*(uint16_u *)(((char *)(a3)) + v4));
            v8 = v2 - 1;
            if ((((uint32_t)v6 != (uint32_t)v7) | (((uint32_t)v6 == 0) | (v2 == 0))) != 0) break;
            if (a4 == 1) {
                v7 = (uint32_t)v6;
                v5 = v3;
                a4 = 0;
                break;
            }
            v4 = v4 + 2;
            v2 = v8;
            a4 = a4 - 1;
            v5 = v8;
        }
        v9 = (uint32_t)v6 - (uint32_t)v7;
        v1 = (uint32_t)v6 == (uint32_t)v7 ? ((v5 | a4) == 0 ? v9 : (uint32_t)v3) : v9;
    }
    return v1;
}

int32_t sub_140ebf280(struct s_140ebf280_0 *a1)
{
    int32_t v1, v2, v4, v7, v8, v9, v12, v15, v17;
    uint64_t v3, v10, v11, v13, v16;
    uint8_t v5, v6;
    uint16_t v14;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((int16_t)v1 > -1), 0)) {
        if (v1 != 9) {
            v2 = v1 - 2;
            if (v2 > 6) {
                v3 = v1;
                goto L_b34;
            }
            switch ((uint64_t)v2) {
            case 0:
                sub_14458e080(a1);
                v3 = a1->f0x8_32;
                break;
            case 1:
                if (a1->f0x10_64 < a1->f0x20_64) {
                    if (a1->f0x28_32 != 60) {
                        do {
                            sub_14571e540(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                        } while (a1->f0x10_64 < a1->f0x20_64 && a1->f0x28_32 != 60);
                    }
                }
                v4 = 0x8003;
                goto L_b19;
            case 2:
                v5 = a1->f0x28_32 == 62;
                if (((a1->f0x10_64 >= a1->f0x20_64) | v5) != 0) {
                    v6 = v5;
                } else {
                    do {
                        sub_14571e540(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                        v7 = a1->f0x28_32;
                        v6 = v7 == 62;
                    } while (a1->f0x10_64 < a1->f0x20_64 && v7 != 62);
                }
                if (v6 == 0) {
                    v8 = 1;
                    a1->f0x8_32 = v8;
                    return v8;
                }
                sub_14571e540(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                v4 = 0x8004;
                goto L_b19;
            case 3: case 4:
                v3 = v1;
                goto L_b34;
            case 5: case 6:
                v3 = v1;
                break;
            default:
                __unreachable();
            }
            if ((uint32_t)(v3 - 7) <= 1) {
                do {
                    sub_14458de40(a1);
                    v9 = a1->f0x8_32;
                } while (v9 - 7 < 2);
                v3 = v9;
            }
        } else {
            v3 = v1;
        }
        if (a1->f0x28_32 == 62) {
            v10 = a1->f0x18_64;
            a1->f0x10_64 = v10;
            if (a1->f0x2c_8 != 1 || *(uint16_u *)v10 != 38) {
                if (v10 >= a1->f0x20_64) {
                    v4 = 0x8002;
                } else {
                    a1->f0x28_32 = *(uint16_u *)v10;
                    a1->f0x18_64 = v10 + 2;
                    v4 = 0x8002;
                }
            } else {
                sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                v4 = 0x8002;
            }
        L_b19:
            a1->f0x8_32 = v4;
            goto L_b2;
        }
    L_b34:
        if ((uint32_t)v3 == 1) {
            return 1;
        }
    }
L_b2:
    v11 = a1->f0x20_64;
    if (a1->f0x10_64 >= v11) {
        v8 = 0x8000;
        a1->f0x8_32 = v8;
        return v8;
    }
    for (;;) {
        v12 = a1->f0x28_32;
        if (v12 != 60) break;
        v13 = a1->f0x18_64;
        a1->f0x10_64 = v13;
        if (a1->f0x2c_8 != 1 || *(uint16_u *)v13 != 38) {
            if (v13 >= v11) {
                v8 = 2;
                a1->f0x8_32 = v8;
                return v8;
            }
            v14 = *(uint16_u *)v13;
            a1->f0x28_32 = v14;
            a1->f0x18_64 = v13 + 2;
            v15 = v14;
        } else {
            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
            v15 = a1->f0x28_32;
        }
        if (v15 == 47) {
            v16 = a1->f0x18_64;
            a1->f0x10_64 = v16;
            if (a1->f0x2c_8 == 1 && *(uint16_u *)v16 == 38) {
                sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                v8 = 4;
                a1->f0x8_32 = v8;
                return v8;
            }
            if (v16 >= a1->f0x20_64) {
                v8 = 4;
                a1->f0x8_32 = v8;
                return v8;
            }
            a1->f0x28_32 = *(uint16_u *)v16;
            a1->f0x18_64 = v16 + 2;
            v8 = 4;
            a1->f0x8_32 = v8;
            return v8;
        }
        if (__builtin_expect(!!(v15 != 33), 1)) {
            v8 = 2;
            a1->f0x8_32 = v8;
            return v8;
        }
        sub_14458e150(a1);
        v11 = a1->f0x20_64;
        if (a1->f0x10_64 >= v11) {
            v8 = 0x8000;
            a1->f0x8_32 = v8;
            return v8;
        }
    }
    if (v12 == 0) {
        v8 = 1;
        a1->f0x8_32 = v8;
        return v8;
    }
    if (v12 != 47) {
        v8 = 3;
        a1->f0x8_32 = v8;
        return v8;
    }
    v17 = a1->f0x8_32;
    if (v17 != 9 && v17 != 6) {
        v8 = 3;
        a1->f0x8_32 = v8;
        return v8;
    }
    sub_14571e540(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
    if (a1->f0x28_32 != 62) {
        v8 = 1;
        a1->f0x8_32 = v8;
        return v8;
    }
    sub_14571e540(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
    v8 = 0x8005;
    a1->f0x8_32 = v8;
    return v8;
}
