#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194cd0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140411760.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/task/ai_140548950.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140624be0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792680.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/network/network_1407e0850.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e170.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/system/system_140c929a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27ef0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/scene/scene_140eca420.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411903c0.h"
#include "americas/src/sub_story/game/network/network_14121f130.h"
#include "americas/src/sub_story/game/physics/physics_141287bf0.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab7b30.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa48a0.h"
#include "americas/src/sub_story/game/physics/physics_141fa4d70.h"
#include "americas/src/sub_story/game/task/ai_141faef20.h"
#include "americas/src/sub_story/game/script/script_141fd6e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8a70.h"
#include "americas/src/sub_story/game/stats/stats_141fea860.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142013720.h"
#include "americas/src/sub_story/game/renderer/renderer_142027db0.h"
#include "americas/src/sub_story/game/system/system_1420580b0.h"
#include "americas/src/sub_story/game/audio/audio_1420c7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_142107c20.h"
#include "americas/src/sub_story/game/system/system_14270d150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427117c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142717650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142717a30.h"
#include "americas/src/sub_story/game/task/ai_1428393f0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/renderer/renderer_1439acf40.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/camera/camera_1440f7280.h"
#include "americas/src/sub_story/game/camera/camera_1440f72d0.h"
#include "americas/src/sub_story/game/system/system_1443be450.h"
#include "americas/src/sub_story/game/system/system_1443be510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c610.h"

void sub_141417770(struct s_141417770_0 *a1)
{
    void *v1, *v4;
    struct s_141417860_0 *v2;
    struct s_141417860_0 *v3;
    uint32_t v5;
    uint64_t v6, v7;
    struct s_141417860_0 *v8;
    uint8_t local_88[40];
    uint8_t local_60[8];

    v1 = ((char *)((void *)a1)) + 5136;
    v2 = (struct s_141417860_0 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v1)), 0);
    if (v2 != NULL) {
        sub_141417860(v2, 4);
        sub_141417880(v2);
    }
    v3 = (struct s_141417860_0 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v1)), 1);
    if (v3 != NULL) {
        sub_141417860(v3, 4);
        sub_141417880(v3);
    }
    v4 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(a1->f0x1420_64)), a1->f0x14c0_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        sub_1411908d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1800))), a1);
        return;
    }
    *(uint64_u *)local_60 = 7;
    VCALL(v4, 39)(v4, local_60);
    v5 = *(uint32_u *)&local_60[4];
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400b3550_1 *)(*(ptr_u *)(local_88 + v7 + 48)));
            sub_141417860(v8, 4);
            sub_141417880(v8);
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    sub_1411908d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1800))), a1);
    return;
}

void sub_141417860(struct s_141417860_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x1028_32;
    a1->f0x1030_8 = (uint8_t)v1 < a2 ? v1 : (uint32_t)a2;
    return;
}

void sub_141417880(struct s_141417880_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t v5;

    if (a1->f0x1030_8 != 0) {
        v1 = ((char *)((void *)a1)) + 3296;
        v2 = 0;
        do {
            v3 = (uint32_t)v2 + 1;
            v4 = v2 + a1->f0x1024_32;
            v5 = v4 + 1;
            v6 = ((char *)(v1)) + (int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v4 + 4)) & 0xfffffffc)) * 208;
            sub_141417900(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v6)) + 8))), ((struct s_140a83150_37 *)(*(uint64_u *)(((char *)(v6)) + 24))));
            sub_141417d80(a1, ((struct s_141417d80_1 *)(v6)));
            v2 = v3;
        } while (v3 < a1->f0x1030_8);
    }
    return;
}

void sub_141417900(struct s_141417900_0 *a1, struct s_141417900_1 *a2, struct s_141417900_2 *a3)
{
    struct s_141417900_32 *v1;
    struct s_141417900_33 *v2;
    uint8_t v3, v4, v10;
    uint64_t v5, v19, v21, v22, v27, v32;
    struct s_141417900_43 *v6;
    struct s_141417900_1 *v7;
    struct s_141417900_34 *v8;
    uint32_t v9, v11, v34, v35, v36, v38;
    struct s_141417900_35 *v12;
    struct s_141417900_36 *v13;
    uint128_t v14, v16, v17, v18, v20;
    struct s_141417900_38 *v15;
    struct s_141417900_45 *v23;
    void *v24, *v26, *v30;
    struct s_141417900_46 *v25;
    struct s_1443be450_0 *v28;
    struct s_141417900_47 *v29;
    struct s_141417900_48 *v31;
    struct s_1443be450_0 *v33;
    struct s_141417900_39 *v37;
    uint64_t local_240;
    uint8_t local_238[416];

    v1 = (struct s_141417900_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141417900_33 *)v1->f0x28_64;
    if (__builtin_expect(!!(((a2 == NULL) | (v2 == NULL)) != 0), 1)) {
        return;
    }
    v3 = a2->f0x30_8;
    if (__builtin_expect(!!(v3 != 3), 1)) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_144da28f0(a2->f0x9c_32);
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if (a3->f0x30_8 != 2) {
            v5 = 0;
        } else {
            v6 = (struct s_141417900_43 *)sub_144eb3750(a3->f0x9c_32);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = sub_144da28f0(v6->f0x9c_32);
            }
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v7 = v3 == 3 ? a2 : NULL;
    } else {
        if ((uint8_t)v5 == 0) {
            return;
        }
        v7 = (struct s_141417900_1 *)sub_144eb3750(a3->f0x9c_32);
    }
    v8 = (struct s_141417900_34 *)a1->f0x18_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 0;
    } else {
        v9 = v8->f0x20_32;
    }
    local_240 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_238)), 0);
    sub_1407bf2c0(((struct s_14003be70_32 *)(&local_240)), ((char *)((void *)a1)) + 40, v9);
    sub_141418c60(((uint64_t)(&local_240)));
    sub_141417d70(v7);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (a3 == NULL) {
            ((void (*)(FD_ANYARGS))sub_141418d30)(__noarg);
            goto L_b15;
        }
        if (a3->f0x30_8 != 2) {
            ((void (*)(FD_ANYARGS))sub_141418d30)(__noarg);
            goto L_b15;
        }
    } else {
        a3 = (struct s_141417900_2 *)sub_144dd7510(v7->f0x9c_32);
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            ((void (*)(FD_ANYARGS))sub_141418d30)(__noarg);
            goto L_b15;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 144))(a3, 1)   == 0) {
        ((void (*)(FD_ANYARGS))sub_141418d30)(__noarg);
    } else {
        v10 = a3->f0xfa_8;
        if (v10 > 6) {
            ((void (*)(FD_ANYARGS))sub_141418d30)(__noarg);
        } else if (!(((uint32_t)98 >> ((uint32_t)v10 & 0x1f)) & 1)) {
            ((void (*)(FD_ANYARGS))sub_141418d30)(__noarg);
        }
    }
L_b15:
    v11 = v7->f0x9c_32;
    v12 = (struct s_141417900_35 *)sub_1451cada0(v11);
    v13 = (struct s_141417900_36 *)sub_1450e1520(v11);
    if (v12 != NULL && v13 != NULL) {
        v12->f0x1558_32 = *(uint32_u *)&g_14abbef40;
        ((void (*)(FD_ANYARGS))sub_141418de0)(a1,   &v14);
        v15 = ((struct s_141417900_38 *)(*(ptr_u *)(((char *)(sub_144da6540(v7->f0x9c_32))) + 4264)));
        v16 = sub_141418cb0(((void *)(v15->f0xa8_64)), v15->f0xb0_32, v2->f0x20_32);
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v16)), insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)), 0, 32), v14);
        sub_1450e13f0(((struct s_1450e13f0_0 *)(&local_240)), a1, v7);
        ((void (*)(FD_ANYARGS))sub_141418cf0)(&local_240,   &v18);
        *(uint32_u *)&local_238[404] = 0;
        v19 = *(uint64_u *)&local_238[408];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v20 = insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v17)), 0, 32);
        *(uint32_u *)&local_238[400] = 0;
        *(uint64_u *)&local_238[408] = 0;
        *(uint32_u *)&local_238[372] = 0;
        v21 = *(uint64_u *)&local_238[376];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        sub_141418e70(((struct s_1400e0280_47 *)(((char *)((void *)v12)) + 5520)), v7, v20);
        if (__builtin_expect(!!((uint8_t)sub_14527f5c0(v7, 0, 0, 1) != 0), 0)) {
            v22 = ((uint64_t (*)(FD_ANYARGS))sub_144eb7510)(*(uint64_u *)(sub_144da10f0(v7->f0x9c_32) + 1616), 16, 0);
            if (v22 != 0) {
                v23 = (struct s_141417900_45 *)v13->f0x88_64;
                if (v23 == NULL) {
                    v24 = NULL;
                } else {
                    v25 = (struct s_141417900_46 *)v23->f0x20_64;
                    if (v25 == NULL) {
                        v24 = NULL;
                    } else {
                        v24 = (void *)v25->f0x28_64;
                    }
                }
                v26 = (void *)(v22 + 312);
                if (__builtin_expect(!!(v24 == v2), 0)) {
                    v27 = sub_1443be510(v7, 0);
                    v28 = (struct s_1443be450_0 *)sub_1407abda0(v26, (uint32_t)v27);
                    if (v28 != NULL) {
                        sub_1443be450(v28, v7, v2);
                    }
                }
                v29 = (struct s_141417900_47 *)v13->f0xb0_64;
                if (v29 == NULL) {
                    v30 = NULL;
                } else {
                    v31 = (struct s_141417900_48 *)v29->f0x20_64;
                    if (v31 == NULL) {
                        v30 = NULL;
                    } else {
                        v30 = (void *)v31->f0x28_64;
                    }
                }
                if (v30 == v2) {
                    v32 = sub_1443be510(v7, 1);
                    v33 = (struct s_1443be450_0 *)sub_1407abda0(v26, (uint32_t)v32);
                    if (v33 != NULL) {
                        sub_1443be450(v33, v7, v2);
                    }
                }
            }
        }
    }
    v34 = v7->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v34) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(((void *)(a1->f0x28_64)), 44) != 0) {
        return;
    }
    v35 = a1->f0x14_32;
    if (v35 == -1) {
        v36 = *(uint32_u *)(v2->f0x10_64 + 40);
    } else if (v35 >= v2->f0x118_16) {
        v36 = *(uint32_u *)(v2->f0x10_64 + 40);
    } else {
        v37 = ((struct s_141417900_39 *)(*(ptr_u *)(v2->f0x110_64 + ((uint64_t)v35 << 3))));
        if (v37 == NULL) {
            v36 = *(uint32_u *)(v2->f0x10_64 + 40);
        } else {
            v38 = *(uint32_u *)(v37->f0x10_64 + 224);
            if (v38 != 0) {
                v36 = v38;
            } else {
                v36 = *(uint32_u *)(v2->f0x10_64 + 40);
            }
        }
    }
    if ((v36 & 0xfffffffe) == 2) {
        sub_141418f00(((struct s_1408d5e80_64 *)(*(uint64_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144da6540)(v34, 44)))   + 4216))), 50.0f, 1);
    }
    return;
}

void sub_141417d70(struct s_141419070_0 *a1)
{
    sub_141419070(a1); return;
}

void sub_141417d80(struct s_141417d80_0 *a1, struct s_141417d80_1 *a2)
{
    struct s_141417d80_32 *r14;
    uint64_t r11;
    uint8_t v1, v2, v4, v13, v19, v30, v35, v39, v45, v46, v69, v72, v73, v75, v113, v137;
    struct s_141417d80_32 *v3, *v6, *v10;
    uint32_t v5, v7, v9, v11, v14, v23, v33, v42, v43, v47, v49, v50, v66, v83, v85, v86, v88, v94, v96,
        v107, v111, v114, v115, v116, v118, v120, v121, v130, v139;
    struct s_141417d80_33 *v8;
    bool v12, v41, v74;
    struct s_140872830_3 *v15, *v21;
    uint64_t v16, v22, v24, v25, v26, v53, v55, v56, v63, v71, v78, v79, v80, v90, v106, v108, v110, v124,
        v125, v140;
    struct s_141417d80_34 *v17;
    struct s_141417d80_35 *v18;
    struct s_141417d80_36 *v20;
    uint128_t v27, v29, v70, v98, v100, v101, v102, v103, v104, v123;
    void *v28, *v51, *v52, *v59, *v87, *v99, *v112, *v136;
    struct s_141417d80_38 *v31, *v54, *v126;
    struct s_141417d80_39 *v32, *v122;
    uint16_t v34;
    struct s_141417d80_42 *v36, *v40;
    struct s_141417d80_40 *v37;
    struct s_141417d80_43 *v38;
    float v44;
    struct s_141417d80_45 *v48;
    struct s_141417d80_48 *v57;
    struct s_141417d80_47 *v58;
    struct s_1452cd0d0_0 *v60;
    struct s_141417d80_49 *v61;
    struct s_141417d80_50 *v62;
    struct s_141417d80_53 *v64;
    struct s_141417d80_54 *v65;
    struct s_1450cb0e0_0 *v67;
    struct s_1450cb0e0_0 *v68;
    v256_t v76;
    struct s_1450cb0e0_0 *v77;
    struct s_141417d80_55 *v81;
    struct s_141417d80_56 *v82;
    struct s_141417d80_57 *v84;
    struct s_141417d80_58 *v89;
    struct s_141417d80_61 *v91;
    struct s_141417d80_59 *v92;
    struct s_1450cb0e0_0 *v93;
    struct s_141417d80_62 *v95;
    struct s_141417d80_64 *v97;
    struct s_141417d80_67 *v105;
    struct s_140b7dae0_1 *v109;
    struct s_141417d80_68 *v117;
    struct s_141417d80_69 *v119;
    struct s_141417d80_74 *v127;
    struct s_141417d80_75 *v128;
    struct s_141417d80_76 *v129;
    struct s_141417d80_77 *v131;
    struct s_141417d80_78 *v132;
    struct s_141417d80_79 *v133;
    struct s_141417d80_81 *v134;
    struct s_141417d80_82 *v135;
    struct s_141417d80_83 *v138;
    uint8_t local_3f1;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint8_t local_3c0[8];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[84];
    uint64_t local_228;
    uint8_t local_1b8[56];
    uint8_t local_178[56];
    uint8_t local_140[56];
    uint8_t local_108[56];
    uint8_t local_d0[56];
    uint8_t local_98[55];

    v1 = a1->f0x11c8_8;
    v2 = v1;
    v3 = (struct s_141417d80_32 *)a2->f0x8_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_8;
        if (__builtin_expect(!!(v4 == 2), 0)) {
            v5 = v3->f0x9c_32;
            local_3f1 = v1;
            v6 = (struct s_141417d80_32 *)sub_144eb3750(v5);
            if (v6 == NULL) {
                v2 = local_3f1;
                goto L_b17;
            }
            v7 = v6->f0x9c_32;
            v8 = NULL;
        } else {
            if (v4 != 3) goto L_b17;
            v9 = v3->f0x9c_32;
            local_3f1 = v1;
            v8 = (struct s_141417d80_33 *)sub_144fa1860(v9);
            v7 = v9;
            v6 = v3;
        }
        v10 = (struct s_141417d80_32 *)sub_1420580b0(v7);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v11 = v10->f0x9c_32;
            if ((uint8_t)sub_144f47560(v11) != 0) {
                v12 = (uint8_t)sub_144e52850(v11) != 0;
                v3 = v12 ? v10 : v3;
                v6 = v12 ? v10 : v6;
            }
        }
        if (v8 == NULL) {
            v13 = (a2->f0xbf_8 & 0x10) >> 4;
        } else {
            v13 = 1;
            if ((v8->f0xe6b_8 & 4) == 0) {
                v13 = (a2->f0xbf_8 & 0x10) >> 4;
            }
        }
        v14 = v6->f0x9c_32;
        v15 = (struct s_140872830_3 *)a2->f0x28_64;
        v16 = sub_144e52850(v14);
        local_3c8 = (uint64_t)v3;
        if (((v15 == NULL) & (uint8_t)v16) != 1) {
            local_3d8 = 0;
            local_3d0 = 0;
        } else {
            v17 = (struct s_141417d80_34 *)sub_144d9f7c0(v14);
            if (v17 == NULL) {
                local_3d0 = 0;
            } else {
                v18 = (struct s_141417d80_35 *)v17->f0x1e68_64;
                if (v18 == NULL) {
                    local_3d0 = 0;
                } else {
                    v19 = v18->f0x14_8;
                    local_3d0 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
                    if (v19 != 0) {
                        v15 = NULL;
                        local_3d8 = 0;
                        goto L_b25;
                    }
                }
            }
            v20 = (struct s_141417d80_36 *)sub_144da6540(v14);
            sub_1428393f0(((struct s_1428393f0_0 *)(((char *)((void *)v20)) + 160)));
            v21 = (struct s_140872830_3 *)sub_140acaf90(((struct s_14003d350_38 *)(v20->f0x3f0_64)));
            v15 = (struct s_140872830_3 *)v20->f0x400_64;
            if (((v15 == NULL) | (v21 != NULL)) != 0) {
                local_3d8 = 0;
                r11 = __clobbered_r11;
                v15 = v21;
            } else {
                v22 = v20->f0x408_64;
                if (v22 == -1) {
                    r11 = __clobbered_r11;
                    local_3d8 = 0;
                } else {
                    local_3d8 = sub_140b7e170(v15, v22);
                    r11 = __clobbered_r11;
                }
            }
        }
    L_b25:
        v23 = v6->f0x9c_32;
        local_3e8 = (uint64_t)v6;
        local_3f0 = (uint64_t)&a2->f0x28_64;
        v24 = sub_144e52850(v23);
        v25 = (r11 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v24 != 0) {
            r14 = v6;
            v2 = local_3f1;
            goto L_b30;
        }
        v26 = ((uint64_t)(sub_1451cada0(v23)));
        if (v26 != 0) {
            ((void (*)(FD_ANYARGS))sub_141418de0)(a1,   &v27);
            v28 = (void *)(v26 + 5520);
            ((void (*)(FD_ANYARGS))sub_140c91820)(a1,   &v29);
            sub_142027db0(((struct s_1400e0280_47 *)(v28)), *(uint32_u *)(local_3e8 + 156), v27, v29);
            v25 = __clobbered_r11;
        }
        r14 = v6;
        v2 = local_3f1;
        v25 = (v25 & 0xffffffffffffff00) | 1;
        goto L_b30;
    }
L_b17:
    v30 = a2->f0xbf_8;
    v15 = (struct s_140872830_3 *)a2->f0x28_64;
    local_3c8 = (uint64_t)v3;
    local_3e8 = 0;
    local_3d8 = 0;
    local_3d0 = 0;
    local_3f0 = (uint64_t)&a2->f0x28_64;
    v13 = (v30 & 0x10) >> 4;
    v25 = 0;
L_b30:
    v31 = (struct s_141417d80_38 *)a1->f0x28_64;
    if (v31 == NULL) {
        v32 = NULL;
    } else {
        v32 = (struct s_141417d80_39 *)v31->f0x28_64;
    }
    v33 = a1->f0x14_32;
    v34 = v32->f0x118_16;
    v35 = (v33 < v34) & (v33 != -1);
    if (v35 != 1) {
        v36 = NULL;
    } else {
        v37 = ((struct s_141417d80_40 *)(*(ptr_u *)(v32->f0x110_64 + ((uint64_t)v33 << 3))));
        if (v37 == NULL) {
            v36 = NULL;
        } else {
            v36 = ((struct s_140388ac0_34 *)(*(ptr_u *)(v37->f0x10_64 + 232)));
        }
    }
    v38 = (struct s_141417d80_43 *)v32->f0x10_64;
    v39 = v2 & 8;
    local_3e0 = (uint64_t)v32;
    local_3f1 = v39;
    v40 = (struct s_141417d80_42 *)(v36 != NULL ? (uint64_t)v36 : (uint64_t)v38 + 404);
    if ((a2->f0xc0_8 & 1) == 0) {
        v41 = (uint8_t)v25 == 0;
    } else {
        if (v13 != 0) {
            v42 = v33;
            v43 = v34;
        } else {
            v44 = v40->f0x3c_f32;
            *(uint64_u *)local_3c0 = v25;
            v45 = v39 >> 3;
            if (__builtin_expect(!!((uint8_t)sub_1450e1330(v31, 44) != 0), 0)) {
                v46 = 0;
            } else if ((uint8_t)sub_1450e1330(v31, 23) != 0) {
                v46 = 0;
            } else {
                if (v35 == 0) {
                    v47 = v38->f0x28_32;
                } else {
                    v48 = ((struct s_141417d80_45 *)(*(ptr_u *)(*(uint64_u *)(local_3e0 + 272) + ((uint64_t)v33 << 3))));
                    if (v48 == NULL) {
                        v47 = v38->f0x28_32;
                    } else {
                        v49 = *(uint32_u *)(v48->f0x10_64 + 224);
                        if (v49 == 0) {
                            if (v38->f0x28_32 == 1) {
                                v46 = 0;
                                goto L_b49;
                            }
                            v50 = v38->f0x28_32;
                            v46 = v50 != 4;
                            goto L_b49;
                        }
                        v47 = v49;
                    }
                }
                if (v47 != 1) {
                    v46 = v47 != 4;
                } else {
                    v46 = 0;
                }
            }
        L_b49:
            sub_142717a30(((struct s_142717a30_0 *)(local_98)));
            v51 = ((char *)((void *)a2)) + 80;
            *(uint64_u *)local_98 = local_3c8;
            *(uint32_u *)&local_98[48] = a1->f0x10_32;
            *(ptr_u *)&local_98[8] = v15;
            *(uint128_t *)&local_98[16] = *(uint128_t *)v51;
            v52 = ((char *)((void *)a2)) + 96;
            *(uint128_t *)&local_98[32] = *(uint128_t *)v52;
            *(uint8_t *)&local_98[53] = v45;
            *(uint8_t *)&local_98[52] = 1;
            *(uint8_t *)&local_98[54] = v46;
            v53 = sub_1450e1330(v31, 45);
            ((void (*)(FD_ANYARGS))sub_141fa4d70)(local_98, 45);
            v54 = (struct s_141417d80_38 *)a1->f0x28_64;
            v55 = sub_1450e1330(v54, 52);
            if ((uint8_t)v53 != 0 || (uint8_t)v55 != 0 || v46 == 0) {
                if ((uint8_t)sub_1450e1330(v54, 204) == 0) {
                    v56 = sub_1450e1330(v54, 44);
                    v57 = (struct s_141417d80_48 *)local_3e8;
                    v58 = (struct s_141417d80_47 *)local_3c8;
                    if (__builtin_expect(!!((uint8_t)v56 != 0), 1)) {
                        if ((((uint8_t)*(uint64_u *)local_3c0 ^ 1) | (*(uint64_u *)local_3f0 != 0)) == 0) {
                            v59 = ((char *)((void *)a2)) + 32;
                            v60 = (struct s_1452cd0d0_0 *)((void * (*)(FD_ANYARGS))sub_145311f50)(v58->f0x9c_32, 44);
                            if (v60 != NULL) {
                                sub_1450bc1b0(((struct s_140030be0_0 *)(v59)), ((struct s_1400016d0_33 *)(((void * (*)(FD_ANYARGS))sub_1404c2c70)(v60, 44))));
                            }
                            if (v58->f0x30_8 == 3) {
                                v61 = (struct s_141417d80_49 *)sub_144da6540(v58->f0x9c_32);
                                if (v61 != NULL) {
                                    v62 = (struct s_141417d80_50 *)v61->f0x10b0_64;
                                    if (v62 != NULL) {
                                        sub_1450bc1b0(((struct s_140030be0_0 *)(v59)), ((struct s_1400016d0_33 *)(sub_1452cd380(((struct s_1400016d0_33 *)(v62->f0x4e0_64))))));
                                        if (*(uint64_u *)local_3f0 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_1450bc1b0)(v59, sub_1440f72d0(((struct s_14003d350_38 *)(v62->f0x500_64)), v62->f0xf5c_32, 2000), 208);
                                        }
                                    }
                                }
                                v63 = sub_144ef6280(v57->f0x9c_32);
                                if (v63 != 0 && (*(int8_t *)(v63 + 144) < 0 || *(int8_t *)(v63 + 284) <= -1)) {
                                    if (*(uint32_u *)(*(uint64_u *)(local_3e0 + 16) + 48) == 4) {
                                        return;
                                    }
                                }
                            }
                        }
                        if (__builtin_expect(!!((a2->f0xc0_8 & 8) == 0), 1)) {
                            v64 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3f0));
                            if (v64 != NULL) {
                                v65 = (struct s_141417d80_54 *)sub_144ef6280(v64->f0x9c_32);
                                if (v65 != NULL && ((v65->f0x92_8 & 4) != 0 || (v65->f0x11c_32 >> 18) & 1)) goto L_b93;
                            }
                            v66 = a1->f0x10_32;
                            local_368 = *(uint128_t *)v51;
                            ((struct class_14626b5d0 *)((struct class_14626b5d0 *)local_328))->ctor_2(v58, v64, 0, ((uint64_t)(&local_368)), v66);
                            sub_140dbdf50(((struct s_140185da0_0 *)(local_140)));
                            sub_140dbe000(((struct class_14625c0a0 *)(local_328)), ((struct s_140057960_0 *)(local_140)));
                            *(ptr_u *)local_328 = (void *)&g_1467149b0;
                            v67 = (struct s_1450cb0e0_0 *)local_228;
                            if (v67 != NULL) {
                                sub_1450cb0e0(v67, &local_228);
                            }
                            local_228 = 0;
                            ((struct class_146209880 *)((struct class_146209880 *)local_328))->dtor();
                        }
                    }
                } else {
                    v57 = (struct s_141417d80_48 *)local_3e8;
                    ((struct class_1462a3190 *)((struct class_1462a3190 *)local_328))->ctor_2(v57, v15);
                    sub_140dbdf50(((struct s_140185da0_0 *)(local_108)));
                    sub_140dbe000(((struct class_14625c0a0 *)(local_328)), ((struct s_140057960_0 *)(local_108)));
                    *(ptr_u *)local_328 = (void *)&g_1467149b0;
                    v68 = (struct s_1450cb0e0_0 *)local_228;
                    if (v68 != NULL) {
                        sub_1450cb0e0(v68, &local_228);
                    }
                    local_228 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_328))->dtor();
                    v58 = (struct s_141417d80_47 *)local_3c8;
                }
            } else {
                v58 = (struct s_141417d80_47 *)local_3c8;
                if (v58 == NULL) {
                    v57 = (struct s_141417d80_48 *)local_3e8;
                    v69 = 0;
                } else {
                    v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), (uint128_t)as_u32(v44), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
                    v71 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v58->f0x9c_32, 52);
                    v57 = (struct s_141417d80_48 *)local_3e8;
                    if (v71 == 0) {
                        v69 = 0;
                    } else if ((*(uint8_t *)(v71 + 51) & 1) != 0) {
                        v69 = 1;
                    } else {
                        v69 = *(uint8_t *)(v71 + 191) & 1;
                    }
                    v72 = local_3d8;
                    v73 = local_3f1;
                    local_338 = *(uint128_t *)v52;
                    v74 = v73 != 0;
                    v75 = local_3d0;
                    local_348 = *(uint128_t *)v51;
                    ((struct class_14626b050 *)((struct class_14626b050 *)local_328))->ctor_2(v58, v15, &local_348, ((uint64_t)(&local_338)), v74, ((uint64_t)(a1)), (uint32_t)v70, v75, v72, v69);
                    if (!v74) {
                        local_3b8 = *(uint128_t *)(((char *)((void *)v58)) + 112);
                        sub_142107c20(&local_3b8);
                    }
                    sub_140dbdf50(((struct s_140185da0_0 *)(local_d0)));
                    v76 = *(v256_u *)&local_d0[24];
                    *(uint8_t *)&local_d0[52] = *(uint8_t *)&local_d0[52] | 0x20;
                    *(v256_u *)local_1b8 = *(v256_u *)local_d0;
                    *(v256_u *)&local_1b8[24] = v76;
                    sub_140dbe000(((struct class_14625c0a0 *)(local_328)), ((struct s_140057960_0 *)(local_1b8)));
                    *(ptr_u *)local_328 = (void *)&g_1467149b0;
                    v77 = (struct s_1450cb0e0_0 *)local_228;
                    if (v77 != NULL) {
                        sub_1450cb0e0(v77, &local_228);
                    }
                    local_228 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_328))->dtor();
                }
                if (*(uint8_t *)local_3c0 != 0) {
                    v78 = sub_144da28f0(v57->f0x9c_32);
                    local_358 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    sub_140eca420(&local_358, (uint8_t)v78);
                    sub_140cdcf50(v57);
                    sub_14121f130(v57, ((struct s_1400016d0_33 *)(a2->f0x28_64)), __noarg, __noarg);
                    if (v69 == 0) {
                        v79 = ((uint64_t)(sub_144da6540(v57->f0x9c_32)));
                        if (v79 != 0) {
                            sub_141faef20(((struct s_141faef20_0 *)(v79 + 160)));
                        }
                    }
                }
            }
        L_b93:
            v80 = sub_1450e1330(((void *)(a1->f0x28_64)), 66);
            if (v58 != NULL && (uint8_t)v80 != 0) {
                v81 = (struct s_141417d80_55 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(v57->f0x9c_32, 66);
                if (v81 != NULL) {
                    v82 = (struct s_141417d80_56 *)v81->f0x88_64;
                    if (v82 != NULL) {
                        v83 = v82->f0x18_32;
                        if (v83 != 0x1ffff) {
                            v84 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v85 = v83 & 0x1ffff;
                            v86 = *(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2));
                            if ((~v86 & v84->f0x30_32) == 0) {
                                if ((v86 & 0x7fe0000) == (v83 & 0xfffe0000)) {
                                    v87 = (void *)v84->f0x0_64;
                                    if (v87 != NULL) {
                                        ((struct class_14628a4a0 *)((struct class_14628a4a0 *)local_328))->ctor_2(((struct s_1400016d0_33 *)(((char *)(v87)) + v85 * v84->f0x8_32)), v58, 0.0);
                                        v88 = a1->f0x14_32;
                                        v89 = (struct s_141417d80_58 *)local_3e0;
                                        if (v88 == -1) {
                                            v90 = v89->f0x10_64 + 468;
                                            v91 = NULL;
                                        } else if (v88 >= v89->f0x118_16) {
                                            v90 = v89->f0x10_64 + 468;
                                            v91 = NULL;
                                        } else {
                                            v92 = ((struct s_141417d80_59 *)(*(ptr_u *)(v89->f0x110_64 + ((uint64_t)v88 << 3))));
                                            if (v92 == NULL) {
                                                v90 = v89->f0x10_64 + 468;
                                                v91 = NULL;
                                            } else {
                                                v91 = ((struct s_1400df830_33 *)(*(ptr_u *)(v92->f0x10_64 + 232)));
                                                v90 = (v91 != NULL ? (uint64_t)v91 : v89->f0x10_64 + 404) + 64;
                                            }
                                        }
                                        *(uint32_u *)&local_328[76] = *(uint32_u *)v90;
                                        *(uint32_u *)&local_328[80] = *(uint32_u *)((v91 != NULL ? (uint64_t)v91 : v89->f0x10_64 + 404) + 64);
                                        sub_140dbdf50(((struct s_140185da0_0 *)(local_178)));
                                        sub_140dbe000(((struct class_14625c0a0 *)(local_328)), ((struct s_140057960_0 *)(local_178)));
                                        *(ptr_u *)local_328 = (void *)&g_1467149b0;
                                        v93 = (struct s_1450cb0e0_0 *)local_228;
                                        if (v93 != NULL) {
                                            sub_1450cb0e0(v93, &local_228);
                                        }
                                        local_228 = 0;
                                        ((struct class_146209880 *)((struct class_146209880 *)local_328))->dtor();
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v32 = (struct s_141417d80_39 *)local_3e0;
            v42 = a1->f0x14_32;
            v43 = v32->f0x118_16;
            v25 = *(uint64_u *)local_3c0;
        }
        if (v42 == -1) {
            v94 = *(uint32_u *)(v32->f0x10_64 + 40);
        } else if (v42 >= v43) {
            v94 = *(uint32_u *)(v32->f0x10_64 + 40);
        } else {
            v95 = ((struct s_141417d80_62 *)(*(ptr_u *)(v32->f0x110_64 + ((uint64_t)v42 << 3))));
            if (v95 == NULL) {
                v94 = *(uint32_u *)(v32->f0x10_64 + 40);
            } else {
                v96 = *(uint32_u *)(v95->f0x10_64 + 224);
                if (v96 != 0) {
                    v94 = v96;
                } else {
                    v94 = *(uint32_u *)(v32->f0x10_64 + 40);
                }
            }
        }
        if (v94 != 3) {
            sub_140dbf850(23, ((void *)(local_3c8)));
            v41 = (uint8_t)v25 == 0;
        } else {
            v41 = (uint8_t)v25 == 0;
        }
    }
    v97 = (struct s_141417d80_64 *)local_3e8;
    if (v41) {
        return;
    }
    if ((a2->f0xc0_8 & 2) != 0) {
        v98 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v99 = ((char *)((void *)a2)) + 80;
        v100 = v_fsub32x4(v98, *(uint128_u *)v99);
        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_fcmp_olt32x4(0, v103) & v_fmul32x4(v_fmul32x4(v100, u128(0x4080000040800000, 0x4080000040800000)), rsqrtps(v103)), v98);
        if ((*(uint8_t *)(*(uint64_u *)(local_3e0 + 16) + 845) & 0x20) != 0) {
            v105 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3f0));
            if (v105 != NULL) {
                v106 = sub_144ef6280(v105->f0x9c_32);
                if (v106 != 0) {
                    if ((*(uint8_t *)(v106 + 146) & 4) != 0 || (*(uint8_t *)(v106 + 286) & 4) != 0) goto L_b128;
                }
            }
            v107 = a1->f0x10_32;
            local_378 = v104;
            local_388 = *(uint128_t *)v99;
            ((struct class_1462aad20 *)((struct class_1462aad20 *)local_328))->ctor(v97, v105, &local_388, ((uint64_t)(&local_378)), v107);
            v108 = (uint64_t)local_328;
            v109 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3f0));
        } else {
            v110 = sub_1450e1330(((void *)(a1->f0x28_64)), 52);
            v111 = a1->f0x10_32;
            v112 = (void *)local_3f0;
            v113 = local_3f1;
            local_398 = v104;
            local_3a8 = *(uint128_t *)v99;
            ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)local_328))->ctor_2(v97, ((struct s_1400016d0_33 *)(*(uint64_u *)v112)), &local_3a8, ((uint64_t)(&local_398)), v113 != 0, v111, (uint8_t)local_3d0, 0, (uint8_t)v110);
            v108 = (uint64_t)local_328;
            v109 = ((struct s_1400016d0_33 *)(*(ptr_u *)v112));
        }
        sub_140b7da00(v97, v109, ((void *)(v108)));
        sub_140557e50(((struct class_146209880 *)(v108)));
    }
L_b128:
    v114 = v97->f0x9c_32;
    v115 = *(uint32_u *)&g_14abbef40;
    if (sub_144fa1860(v114) != 0) {
        v116 = a1->f0x14_32;
        v117 = (struct s_141417d80_68 *)local_3e0;
        if (v116 == -1) {
            v118 = *(uint32_u *)(v117->f0x10_64 + 40);
        } else if (v116 >= v117->f0x118_16) {
            v118 = *(uint32_u *)(v117->f0x10_64 + 40);
        } else {
            v119 = ((struct s_141417d80_69 *)(*(ptr_u *)(v117->f0x110_64 + ((uint64_t)v116 << 3))));
            if (v119 == NULL) {
                v118 = *(uint32_u *)(v117->f0x10_64 + 40);
            } else {
                v120 = *(uint32_u *)(v119->f0x10_64 + 224);
                if (v120 != 0) {
                    v118 = v120;
                } else {
                    v118 = *(uint32_u *)(v117->f0x10_64 + 40);
                }
            }
        }
        if (v118 != 3) {
            v121 = v114;
        } else {
            v122 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(a1->f0x28_64 + 40)));
            ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v122->f0x110_64, v122->f0x118_16, 0, 0,   &v123);
            if (!(0.0f > as_f32((uint32_t)v123))) {
                v121 = v114;
            } else {
                v124 = sub_144fa1860(v114) + 3674;
                *(uint8_t *)v124 = *(uint8_t *)v124 | 8;
                v121 = v97->f0x9c_32;
            }
        }
        v125 = sub_144fa1860(v121) + 3672;
        *(uint8_t *)v125 = *(uint8_t *)v125 | 2;
    }
    v126 = (struct s_141417d80_38 *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v126, 213) != 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v126, 45) != 0) {
        return;
    }
    v127 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3f0));
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ef6160)(v97, 45)   != 0) {
        v128 = (struct s_141417d80_75 *)sub_141460980(v97->f0x9c_32);
        if (v128 != NULL) {
            v129 = (struct s_141417d80_76 *)sub_144fce000(v128->f0x14_32);
            if (v129 != NULL) {
                v130 = v129->f0x88_32;
                if ((uint8_t)sub_1403f15c0(v129->f0x58_32, v130) != 0) {
                    v131 = (struct s_141417d80_77 *)sub_140f371e0(v130);
                    if (v131 != NULL && v131->f0x2b58_32 == 1) {
                        sub_141fea860(((struct s_141fea820_0 *)(v131)));
                    }
                }
            }
            if ((uint8_t)sub_140263e20(v97, v127) != 0) {
                if ((uint8_t)sub_141fd6e90(v127) != 0) {
                    sub_14195f600(v128->f0x14_32, 26, 0);
                }
            }
        }
    }
    v132 = (struct s_141417d80_78 *)local_3e0;
    if (v132->f0x118_16 != 0) {
        v133 = ((struct s_141417d80_79 *)(*(ptr_u *)v132->f0x110_64));
        if (v133 != NULL && (*(uint32_u *)(v133->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b155;
    }
    v134 = (struct s_141417d80_81 *)sub_141680e70(v97->f0x9c_32);
    if (v134 != NULL) {
        sub_141fd8a70(v134->f0x8_64, v134->f0x13c_32, local_3f1 != 0);
    }
L_b155:
    v135 = (struct s_141417d80_82 *)sub_144f3aef0(v97->f0x9c_32);
    if (v135 == NULL) {
        return;
    }
    v136 = ((char *)((void *)v135)) + 16;
    sub_145478af0(v136, 45, v115);
    if (local_3f1 == 0) {
        sub_145478af0(v136, 260, v115);
    }
    if (v127 == NULL) {
        return;
    }
    v137 = v127->f0x30_8;
    v138 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v137 << 3))));
    v139 = (uint32_t)(((uint64_t)v127 - v138->f0x0_64) / v138->f0x8_32) & 0x1ffff;
    v135->f0xac8_32 = (((uint32_t)v137 & 0x1f) << 17) | v139 | ((*(uint32_u *)(v138->f0x28_64 + ((uint64_t)v139 << 2)) << 5) & 0xffc00000);
    v140 = sub_1450e52e0(v136, 46);
    sub_145478af0(v136, 46, v115);
    if (v127->f0x30_8 != 3) {
        return;
    }
    if ((uint32_t)v140 == 0) {
        sub_142d4fda0(v97, v127);
    }
    if ((uint8_t)sub_144e238f0(v127->f0x9c_32) == 0) {
        return;
    }
    sub_1414029f0(v97, 5, v127);
    sub_1414029f0(v97, 44, v127);
    return;
}

void sub_141418c60(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 32)(v2, a1); return;
}

void sub_141418c90(uint64_t a1, struct s_142013720_1 *a2)
{
    uint8_t local_1;

    local_1 = 1;
    sub_141418fb0(a2, &local_1);
    return;
}

float sub_141418cb0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141418cb0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return -1.0f;
    }
    v1 = ((struct s_141418cb0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (;;) {
        if (v1 == NULL) {
            v2 = 0xbf800000;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = v1->f0x4_32;
            break;
        }
        v1 = (struct s_141418cb0_32 *)v1->f0x8_64;
    }
    return as_f32(v2);
}

void sub_141418cf0(struct s_141418cf0_0 *a1)
{
    if (sub_14141b810(a1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140560d50(*(uint64_u *)(a1->f0x1d0_64 + 8)) != 0), 0)) {
            sub_14575c5b0(((struct s_1403504e0_0 *)(a1))); return;
        }
    }
    sub_141418d80(((struct s_1403504e0_0 *)(a1))); return;
}

void sub_141418d30(void)
{
    float v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a4a7d50 == 0), 1)) {
        v2 = *(float_u *)&g_14a4a7d4c + -0.1f;
        v1 = *(float_u *)&g_14a4a7d54;
        *(uint32_u *)&g_14a4a7d4c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v1), (uint128_t)as_u32(v1), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32));
    }
    return;
}

void sub_141418d80(struct s_1403504e0_0 *a1)
{
    uint8_t local_28[36];

    *(uint64_u *)&local_28[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_28[32] = 0;
    (void)((uint8_t)sub_1403504e0(a1, 0x2f069b94, ((uint64_t)(local_28))) != 0);
    return;
}

void sub_141418de0(struct s_141418de0_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xc67c37);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_141418e70(struct s_141418e70_0 *a1, struct s_140194cd0_0 *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2;
    float v3, v4;

    v1 = sub_14504fd10(a2);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 169) & 2) != 0 && (*(uint8_t *)(v1 + 1497) & 2) != 0) {
            return;
        }
    }
    v2 = sub_140194cd0(a2);
    v3 = *(float_u *)&g_146df5b80;
    v4 = as_f32((uint32_t)a3) / f32_fma(as_f32((uint32_t)v2), 1.0f - v3, v3) + a1->f0x18_f32;
    a1->f0x18_32 = ~insert128(a3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    return;
}

void sub_141418f00(struct s_141418f00_0 *a1, float a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v6;
    void *v2;
    uint32_t v4;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x148_f32 = f32_min_x86(a2 + a1->f0x148_f32, 100.0f);
        return;
    }
    v2 = (void *)(v1 + 16);
    if (a3 != 0) {
        v3 = sub_1450e52e0(v2, 37);
        v4 = *(uint32_u *)&g_14abbef40;
        if ((((uint32_t)v3 != 0) & (v4 < (uint32_t)v3 + 1000)) != 0) {
            return;
        }
        v5 = 37;
        v6 = v4;
    } else {
        v5 = 36;
        v6 = *(uint32_u *)&g_14abbef40;
    }
    sub_145478af0(v2, v5, v6);
    a1->f0x148_f32 = f32_min_x86(a2 + a1->f0x148_f32, 100.0f);
    return;
}

void sub_141418fb0(struct s_142013720_1 *a1, void *a2)
{
    struct s_141418fb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
            ((struct class_1463eb800 *)((struct class_1463eb800 *)v10))->ctor(a1, *(uint8_t *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_141419070(struct s_141419070_0 *a1)
{
    uint32_t v1;
    struct s_141419070_32 *v2;
    uint64_t v3, v5;
    struct s_141419070_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v26, v27, v28;
    int64_t v18, v19;
    struct s_141419070_34 *v20;
    void *v21, *v23;
    struct s_141419070_35 *v22;
    float v29, v30;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&g_1476d04b0)) & 7) == 0), 1)) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141419070_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10b0_64;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_141419070_33 *)sub_1450e1520(v1);
    if (v4 == NULL) {
        return;
    }
    class_1462e6510__vf39((struct class_1462e6510 *)a1, &local_68);
    v5 = ((uint64_t)(sub_1440f7280(((void *)(v3)))));
    v6 = v_fsub32x4(*(uint128_t *)v5, local_68);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)&g_1476d04b0), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < -1.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v14)), 0, 32), 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0x3f800000);
    if (as_f32((uint32_t)v14) > 1.0f) {
        v16 = v15;
    } else {
        v16 = v14;
    }
    if (__builtin_expect(!!(!(-1.0f > as_f32((uint32_t)v14))), 0)) {
        v15 = v16;
    }
    v17 = acosf(v15);
    v18 = *(int32_u *)&g_1476d0500;
    v19 = f32_to_i64_trunc(as_f32((uint32_t)v17) * 57.295776f);
    local_78 = v19;
    if (v19 >= v18) {
        v20 = (struct s_141419070_34 *)v4->f0x88_64;
        if (v20 != NULL) {
            v21 = (void *)v20->f0x20_64;
            if (v21 != NULL) {
                if ((uint8_t)sub_1450e1330(v21, 1) != 0) goto L_141419227;
            }
        }
        v22 = (struct s_141419070_35 *)v4->f0xb0_64;
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            v23 = (void *)v22->f0x20_64;
            if (v23 == NULL) goto L_1414192d4;
            if ((uint8_t)sub_1450e1330(v23, 1) == 0) goto L_1414192d4;
        L_141419227:
            if (*(uint8_t *)&g_1476d04a1 != 0) {
                v24 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)&g_1476d04c0), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < -1.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v26)), 0, 32), 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0x3f800000);
                if (as_f32((uint32_t)v26) > 1.0f) {
                    v28 = v27;
                } else {
                    v28 = v26;
                }
                if (!(-1.0f > as_f32((uint32_t)v26))) {
                    v27 = v28;
                }
                v29 = as_f32((uint32_t)as_u128(acosf(v27))) * 57.295776f;
                v30 = *(float_u *)&g_1476d0538;
                *(uint128_t *)&g_1476d04c0 = v11;
                *(uint8_t *)&g_1476d04a1 = 1;
                if (v30 > v29) goto L_1414192e3;
                return;
            }
        }
    L_1414192d4:
        *(uint128_t *)&g_1476d04c0 = v11;
        *(uint8_t *)&g_1476d04a1 = 1;
    L_1414192e3:
        *(uint128_t *)&g_1476d04b0 = v11;
        local_70 = v18;
        sub_1418b52a0(0xbf1a4a6f, 0, &local_70, &local_78);
    } else {
        *(uint128_t *)&g_1476d04c0 = v11;
        *(uint8_t *)&g_1476d04a1 = 1;
    }
    return;
}

int32_t sub_141419310(struct s_1427117c0_0 *a1, uint8_t a2)
{
    struct s_141419350_1 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141419350_1 *)sub_1404b0330(a2);
        if (v1 != NULL) {
            return sub_141419350(a1, v1);
        }
    }
    return 0;
}

int32_t sub_141419350(struct s_1427117c0_0 *a1, struct s_141419350_1 *a2)
{
    uint32_t v1;
    struct s_1409cc8b0_0 *v2;
    uint64_t v3, v7;
    uint8_t v4;
    struct s_141419350_32 *v5;
    struct s_141419350_33 *v6;
    uint128_t v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144da10f0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1409cc8b0_0 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 == NULL) {
        v3 = 0;
        v4 = __clobbered_rcx;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
    }
    if ((uint8_t)sub_140551960(v2) == 0) {
        v3 = 0;
        v4 = __clobbered_rcx;
    } else {
        v5 = (struct s_141419350_32 *)sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
        v6 = (struct s_141419350_33 *)sub_144eb0860();
        if (v5 == NULL || (v6->f0x155_8 & 8) == 0) {
            v3 = 1;
            v4 = 0;
        } else {
            v7 = (v5->f0x29c_8 & 2) != 0 ? (uint64_t)v5 + 208 : (uint64_t)v5 + 32;
            v8 = *(uint128_t *)(v7 + 48);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_38 = *(uint128_t *)(v7 + 16);
            local_48 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
            v4 = as_f32((uint32_t)sub_1427117c0(a1, a2, &local_48, &local_38, 0)) > 0.0f;
            v3 = 1;
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
}

int32_t sub_141419460(struct s_1414194c0_0 *a1, struct s_1414194b0_0 *a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        sub_1414194b0(a2);
    }
    v1 = *(uint32_u *)&g_146979778;
    *(uint32_u *)&g_146979778 = v1 + 1;
    sub_1414194c0(a1, ((struct s_1400df830_33 *)(a2)), v1);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)));
    return v1;
}

void sub_1414194b0(struct s_1414194b0_0 *a1)
{
    a1->f0x5c_8 = 0;
    return;
}

void sub_1414194c0(struct s_1414194c0_0 *a1, struct s_1414194c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;
    void *v6;

    if (*(uint8_t *)sub_141419560(((struct s_140361f70_0 *)(a2))) == 0) {
        return;
    }
    sub_141419550(((struct s_140073c90_0 *)(a2)), 0);
    sub_141419540(((struct s_140073c90_0 *)(a2)), a3);
    if (a2->f0x40_32 == 0) {
        return;
    }
    v1 = a1->f0x110_32;
    v2 = a1->f0x114_32;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = atomic_cas32((uint64_t)&a1->f0x114_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    v6 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v5 * 112;
    *(uint32_u *)(((char *)(v6)) + 288) = a3;
    sub_141419580(((struct s_141419580_0 *)(((char *)(v6)) + 304)), ((struct s_141419580_1 *)(a2))); return;
}

void sub_141419540(struct s_141419540_0 *a1, uint32_t a2)
{
    a1->f0x34_32 = a2;
    return;
}

void sub_141419550(struct s_141419550_0 *a1, uint32_t a2)
{
    a1->f0x38_32 = a2;
    return;
}

void *sub_141419560(struct s_141419560_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    return (void *)((int8_t)a1->f0x1f_8 < 0 ? (uint64_t)&a1->f0x10_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
}

struct s_141419580_0 *sub_141419580(struct s_141419580_0 *a1, struct s_141419580_1 *a2)
{
    void *v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!((int8_t)a2->f0x1f_8 < 0), 0)) {
        *(uint128_t *)v1 = *(uint128_t *)&a2->f0x10_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), ((void *)(a2->f0x10_64)), a2->f0x18_16);
    }
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    *(uint128_u *)(((char *)((void *)a1)) + 52) = *(uint128_u *)(((char *)((void *)a2)) + 52);
    a1->f0x44_32 = a2->f0x44_32;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_8 = a2->f0x5c_8;
    sub_141419620(((struct s_14007cb10_16 *)(a1)));
    return a1;
}

void sub_141419620(struct s_141419620_0 *a1)
{
    a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
    sub_141419650(((struct s_1400df830_33 *)(a1)));
    sub_1414196a0(((struct s_140361f70_0 *)(a1))); return;
}

uint64_t sub_141419650(struct s_141419650_0 *a1)
{
    uint64_t v1;

    v1 = sub_141419680(a1->f0x40_32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141419670)(((struct s_14007f130_32 *)(a1)), (uint8_t)v1)));
}

void sub_141419670(struct s_141419670_0 *a1, uint8_t a2)
{
    a1->f0x58_8 = a2;
    return;
}

int32_t sub_141419680(uint64_t a1)
{
    return (uint32_t)a1 > 7 ? 0 : (uint32_t)((uint64_t)0x301030202040300 >> ((uint8_t)(a1 << 3) & 0x3f));
}

uint64_t sub_1414196a0(struct s_1414196a0_0 *a1)
{
    uint64_t r14;
    struct s_1414196a0_33 *v1;
    uint32_t v2, v4, v5, v9, v20, v21, v22, v24, v25, v28, v30, v31, v32, v34, v35, v37, v42, v43;
    struct s_1414196a0_34 *v3;
    void *v6, *v26, *v29, *v44;
    uint64_t v7, v33, v39, v59;
    struct s_1451dc3c0_0 *v8;
    uint128_t v10, v12, v13, v14, v19, v23, v27, v47, v48, v53, v54, v55, v60, v61, v62, v63, v70;
    float v11, v17, v18, v46, v50, v52, v56, v57, v58, v64, v65, v66, v67, v68, v69;
    bool v15;
    struct s_1414196a0_36 *v16;
    uint8_t v36, v38;
    struct s_1414196a0_40 *v40;
    struct s_143a17780_1 *v41;
    struct s_1414196a0_41 *v45;
    struct s_1414196a0_37 *v49;
    struct s_1414196a0_38 *v51;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!((uint8_t)sub_141419f80(a1) != 0), 0)) {
        v2 = a1->f0x2c_32;
        r14 = (uint64_t)v2 & 0x1ffff;
        if (r14 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (r14 << 2));
                if (((v4 >> 17) & 0x3ff) == v2 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            r14 = (uint32_t)r14 * v3->f0x8_32;
                            v7 = (uint64_t)v6 + r14;
                            if (*(uint8_t *)(v7 + 48) == 3) {
                                if ((uint8_t)sub_1404e36f0(a1->f0x4c_32, 0x40000000) == 0) {
                                    if (v7 == (uint64_t)v1) {
                                        sub_141419f70(a1, 256);
                                    }
                                    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v7))) != 0) {
                                        sub_141419f70(a1, 8192);
                                    }
                                    if (sub_1452ccf50(((struct s_1400016d0_33 *)(v7))) != 0) {
                                        if (__builtin_expect(!!((*(uint8_t *)(sub_1452ccf50(((struct s_1400016d0_33 *)(v7))) + 3034) & 2) != 0), 0)) {
                                            sub_141419f70(a1, 128);
                                        }
                                    }
                                    if ((uint8_t)sub_145213af0(((struct s_140001440_32 *)(v7)), 0) != 0) {
                                        sub_141419f70(a1, 64);
                                    }
                                    if ((uint8_t)sub_145213af0(((struct s_140001440_32 *)(v7)), 4) != 0) {
                                        sub_141419f70(a1, 32);
                                    }
                                    if ((uint8_t)sub_145213af0(((struct s_140001440_32 *)(v7)), 5) != 0) {
                                        sub_141419f70(a1, 16);
                                    } else if ((uint8_t)sub_145213af0(((struct s_140001440_32 *)(v7)), 3) != 0) {
                                        sub_141419f70(a1, 16);
                                    }
                                    if ((uint8_t)sub_140361800(((void *)(v7))) != 0) {
                                        sub_141419f70(a1, 8);
                                    }
                                    if ((uint8_t)sub_145213af0(((struct s_140001440_32 *)(v7)), 2) != 0) {
                                        sub_141419f70(a1, 4);
                                    } else if ((uint8_t)sub_145213af0(((struct s_140001440_32 *)(v7)), 1) != 0) {
                                        sub_141419f70(a1, 4);
                                    }
                                    v8 = (struct s_1451dc3c0_0 *)sub_145009180(*(uint32_u *)(v7 + 156));
                                    if (v8 != NULL) {
                                        if (((uint64_t)(sub_14141a030(v8, __noarg))) == (uint64_t)v1) {
                                            sub_141419f70(a1, 2);
                                        }
                                    }
                                    if (v1 != NULL) {
                                        r14 = ((uint64_t)(sub_1402096b0(v1, 0, 0, __noarg)));
                                        if (r14 == ((uint64_t)(sub_1402096b0(((struct s_1400016d0_33 *)(v7)), 0, 0, __noarg)))) {
                                            sub_141419f70(a1, 4096);
                                        }
                                    }
                                    sub_141419f70(a1, 0x40000000);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144ec37c0(&local_a8);
    if (__builtin_expect(!!(*(int32_u *)&g_147bd0b8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bd0b8c);
        if (*(uint32_u *)&g_147bd0b8c == -1) {
            sub_1455db934(&g_147bd0b8c);
        }
    }
    v9 = a1->f0x4c_32;
    if ((uint8_t)sub_1404e36f0(v9, 1024) != 0) {
        v10 = *(uint32_u *)(g_14ab45d90 + ((uint64_t)*(uint8_t *)&g_14ab45d9c << 2));
    } else {
        v10 = 0x3f800000;
    }
    if (a1->f0x58_8 <= 3) {
        if ((uint8_t)sub_1404e36f0(v9, 0x4000) == 0) goto L_1414197c8;
    }
    v11 = *(float_u *)(g_14ab45db0 + ((uint64_t)*(uint8_t *)&g_14ab45dbc << 2));
    if (v11 != 0.0f) {
    L_1414197c8:
        sub_141419fa0(a1, &local_78);
        v12 = v_fsub32x4(local_a8, local_78);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = (uint8_t)sub_1404e36f0(v9, 8192) != 0;
        v16 = (struct s_1414196a0_36 *)(uint64_t)*(uint8_t *)(v15 ? (uint64_t)&g_14ab45cfc : (uint64_t)&g_14ab45cec);
        v17 = *(float_u *)((v15 ? (uint64_t)&g_14ab45cf0 : (uint64_t)&g_14ab45ce0) + ((uint64_t)v16 << 2));
        v18 = v17 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v19 = ~(uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v17, v18));
        v10 = insert128(v19, as_u32(as_f32((uint32_t)v19) / v17), 0, 32);
        r14 = (uint64_t)&local_78;
    } else {
        v16 = (struct s_1414196a0_36 *)&g_14ab45cd0;
    }
    v20 = *(uint32_u *)&g_147bc7fd0;
    if (v20 != 0) {
        v21 = a1->f0x24_32;
        v16 = ((struct s_140003c30_33 *)(*(ptr_u *)&g_147bc7fd8));
        v22 = v20 - 1;
        v23 = (uint8_t)v21 & 0x7f;
        v24 = v21 >> 7;
        for (;;) {
            v25 = v24 & v22;
            v26 = ((char *)((void *)v16)) + (uint64_t)v25 * 272;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v28 != 0), 0)) {
                v29 = ((char *)(v26)) + 16;
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    r14 = v31 << 4;
                    if (*(uint32_u *)(((char *)(v29)) + r14) != v21) goto continue_1414198b8;
                    v32 = (v25 << 4) | v31;
                    if (v32 == -1) goto break_b21;
                    v16 = ((struct s_140003c30_33 *)(((char *)((void *)v16)) + (uint64_t)(v32 >> 4) * 272));
                    v33 = ((v31 & 0xf) << 4) + (uint64_t)v16;
                    v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) * *(float_u *)(v33 + 24) * *(float_u *)(*(uint8_t *)(v33 + 28) != 0 ? ((uint64_t)*(uint8_t *)&g_147bc7ff4 << 2) + (uint64_t)g_147bc7fe8 : ((uint64_t)*(uint8_t *)&g_147bc8004 << 2) + (uint64_t)g_147bc7ff8)), 0, 32);
                    goto break_b21;
                continue_1414198b8:
                    v34 = (v30 - 1) & v30;
                    v30 = v34;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
break_b21:
    v35 = a1->f0x50_32;
    if (v35 != 0) {
        if (v1 == NULL) {
            v36 = 0;
        } else {
            v16 = (struct s_1414196a0_36 *)sub_140a31fe0(v1->f0x9c_32);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v36 = v16->f0x10_8 >> 5;
            } else {
                v36 = 0;
            }
        }
        v37 = a1->f0x2c_32;
        v38 = 1;
        v39 = (uint64_t)v37 & 0x1ffff;
        if (__builtin_expect(!!(v39 != 0x1ffff), 0)) {
            v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
            if (v40 == NULL) {
                v41 = NULL;
            } else {
                v42 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                if (((v42 >> 17) & 0x3ff) != v37 >> 22) {
                    v41 = NULL;
                } else {
                    v43 = v40->f0x30_32;
                    if ((v42 & v43) != v43) {
                        v41 = NULL;
                    } else {
                        v44 = (void *)v40->f0x0_64;
                        if (v44 == NULL) {
                            v41 = NULL;
                        } else {
                            v41 = ((struct s_14003d350_38 *)(((char *)(v44)) + (uint32_t)v39 * v40->f0x8_32));
                            v45 = (struct s_1414196a0_41 *)sub_140a31fe0(*(uint32_u *)(((char *)((void *)v41)) + 156));
                            if (v45 != NULL) {
                                v36 = (int8_t)v45->f0x10_8 > -1 ? (uint32_t)v36 : 1;
                            }
                            v38 = 0;
                        }
                    }
                }
            }
        } else {
            v41 = NULL;
        }
        if (__builtin_expect(!!((v36 & 1) == 0), 0)) {
            v10 = 0;
        } else {
            v46 = as_f32((uint32_t)v10) * *(float_u *)(g_14ab45d00 + ((uint64_t)*(uint8_t *)&g_14ab45d0c << 2));
            if (v38 != 0) {
                v10 = insert128(v10, as_u32(v46), 0, 32);
            } else {
                ((void (*)(FD_ANYARGS))sub_143a1b590)(v35, v41,   &v47);
                v48 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v47) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)v47) * 0.1660964f));
                v49 = (struct s_1414196a0_37 *)sub_143a1b5c0(v35);
                if (v49 == NULL) {
                    v50 = 1.0f;
                } else {
                    v51 = (struct s_1414196a0_38 *)v49->f0xe8_64;
                    if (v51 == NULL) {
                        v50 = 1.0f;
                    } else {
                        v52 = 1.0f - v51->f0xb40_f32;
                        if (__builtin_expect(!!((v51->f0x320_8 & 1) == 0), 0)) {
                            local_98 = *(uint128_t *)(((char *)((void *)v41)) + 112);
                            sub_144dc3790(&local_98, &local_88);
                            v53 = v_fsub32x4(local_88, local_a8);
                            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                            v57 = as_f32(rsqrtss(as_u32(v56)));
                            v58 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56));
                        } else {
                            v59 = v51->f0xc_64;
                            v60 = v51->f0x8_32;
                            v61 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v60, v59, 64, 64), (uint128_t)v59, 0, 2, 5, 7), v60, 0, 1, 2, 4), local_a8);
                            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                            v65 = as_f32(rsqrtss(as_u32(v64)));
                            v58 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64)) + v51->f0x2b0_f32;
                        }
                        v66 = *(float_u *)(g_14ab45d20 + ((uint64_t)*(uint8_t *)&g_14ab45d2c << 2));
                        v67 = as_f32((uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(v66, v58)));
                        v48 = insert128(0x3f800000, as_u32(v52 * as_f32((uint32_t)v48)), 0, 32);
                        v50 = as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(v66, v67))) * (*(float_u *)(g_14ab45d10 + ((uint64_t)*(uint8_t *)&g_14ab45d1c << 2)) + -1.0f) / v66 + 1.0f;
                    }
                }
                v68 = as_f32((uint32_t)v48) * v50;
                v69 = as_f32((as_u32(v68) & 0x7fffff) | 0x3f800000);
                v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v69, f32_fma(v69, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v68) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                v10 = ~insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) < *(float_u *)(g_14ab45d80 + ((uint64_t)*(uint8_t *)&g_14ab45d8c << 2))), 0, 32) & insert128(v48, as_u32(v68 * v46), 0, 32);
            }
        }
    }
    if (a1->f0x40_32 != 1) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141419f60)(((struct s_140032520_53 *)(a1)), v10)));
    }
    if ((uint8_t)sub_1404e36f0(v9, 4) == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141419f60)(((struct s_140032520_53 *)(a1)), v10)));
    }
    if ((uint8_t)sub_1404e36f0(v9, 256) != 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141419f60)(((struct s_140032520_53 *)(a1)), v10)));
    }
    if ((uint8_t)sub_1404e36f0(v9, 8192) == 0) {
        if ((uint8_t)sub_1404e36f0(v9, 2) == 0) {
            if ((uint8_t)sub_1404e36f0(v9, 4096) == 0) {
                v10 = 0;
            }
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141419f60)(((struct s_140032520_53 *)(a1)), v10)));
}

void sub_141419f60(struct s_141419f60_0 *a1, float a2)
{
    a1->f0x44_32 = as_u32(a2);
    return;
}

void sub_141419f70(struct s_141419f70_0 *a1, uint32_t a2)
{
    a1->f0x4c_32 = a1->f0x4c_32 | a2;
    return;
}

int8_t sub_141419f80(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)sub_1403744e0(a1) != 0x3adb3357;
    return v1;
}

uint64_t sub_141419fa0(struct s_141419fa0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141419fa0_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0x2c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (uint32_t)v2 * v3->f0x8_32;
            local_18 = *(uint128_t *)(((char *)(v6)) + v2 + 112);
            sub_144dc3790(&local_18, a2);
            return v2;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return v2;
}

void *sub_14141a030(struct s_1451dc3c0_0 *a1, uint64_t a2)
{
    struct s_14141a030_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14141a030_33 *v4;

    v1 = (struct s_14141a030_32 *)sub_1451dc3c0(a1, (a2 & 0xffffffffffffff00) | 1);
    if (v1 != NULL) {
        v2 = v1->f0x19c_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

struct class_146725b40 *class_146725b40::deleting_dtor(uint32_t a2)
{
    struct s_14141a0c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14141a1a0(((struct class_14633c410 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec08));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14141a1a0(struct class_14633c410 *a1)
{
    ((struct class_14633c410 *)(a1))->dtor(); return;
}

struct class_1465a9710 *class_1465a9710::deleting_dtor(uint32_t a2)
{
    struct s_14141a1b0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f9c18));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465a9710::dtor()
{
    this->vt = ((struct class_1465a9710_vtbl *)((void *)&g_1465a9710));
    this->f0x108_64 = 11;
    this->f0xa0_64 = 11;
    this->f0x68_64 = 11;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}

void sub_14141a2c0(void *a1)
{
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_145258940(&local_18, &local_20);
    sub_14141a2f0(local_20); return;
}

void sub_14141a2f0(uint64_t a1)
{
    sub_141ab7b30(a1); return;
}

int32_t class_1463445a0::vf143()
{
    struct s_14141a300_33 *v1;
    struct s_14141a300_34 *v2;
    struct s_14141a300_35 *v3;
    struct s_14141a350_0 *v4;

    v1 = (struct s_14141a300_33 *)sub_1450e1520(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14141a300_34 *)v1->f0x88_64;
    if (v2 != NULL) {
        v3 = (struct s_14141a300_35 *)v2->f0x20_64;
        if (v3 != NULL) {
            v4 = (struct s_14141a350_0 *)v3->f0x28_64;
            return sub_14141a350(v4);
        }
    }
    v4 = NULL;
    return sub_14141a350(v4);
}

int8_t sub_14141a350(struct s_14141a350_0 *a1)
{
    struct s_14141a350_32 *v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = (struct s_14141a350_32 *)a1->f0x10_64;
        v2 = 1;
        if ((v1->f0x348_8 & 0x10) != 0 || ((v1->f0x350_32 & 0x300) | (v1->f0x34c_32 & 0x20)) != 0) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_14141a390(struct s_14141a390_0 *a1, struct s_14141a390_1 *a2)
{
    float v1, v2, v3, v4;
    struct s_140624c80_0 *v5;
    int32_t v6, v10, v11, v12, v13;
    uint64_t v7, v16, v17, v18;
    struct s_14141a390_32 *v8;
    uint32_t v9;
    uint16_t v14;
    void *v15, *v19;

    v1 = *(float_u *)&g_149dc5578;
    v3 = *(float_u *)&g_149dc5580;
    v2 = *(float_u *)&g_149dc557c;
    v4 = *(float_u *)&g_149dc5584;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v5 = (struct s_140624c80_0 *)a2->f0x1c8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint32_t)sub_140624c80(v5);
        }
    } else {
        v6 = 0;
    }
    v7 = sub_14141a500(a1);
    v8 = (struct s_14141a390_32 *)a1->f0x1c8_64;
    v9 = f32_to_i32_trunc(v4 * 1000.0f);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v10 = f32_to_i32_trunc(v3 * 1000.0f);
        v11 = f32_to_i32_trunc(v2 * 1000.0f);
        v12 = f32_to_i32_trunc(v1 * 1000.0f);
        v13 = (uint32_t)v7 - ((v6 < v11 ? v11 : (v6 < v10 ? v6 : v10)) + v9);
        return (uint32_t)(v12 > v13 ? v12 : v13);
    }
    v14 = v8->f0x78_16;
    if (v14 == 0) {
        v10 = f32_to_i32_trunc(v3 * 1000.0f);
        v11 = f32_to_i32_trunc(v2 * 1000.0f);
        v12 = f32_to_i32_trunc(v1 * 1000.0f);
        v13 = (uint32_t)v7 - ((v6 < v11 ? v11 : (v6 < v10 ? v6 : v10)) + v9);
        return (uint32_t)(v12 > v13 ? v12 : v13);
    }
    v15 = (void *)v8->f0x70_64;
    v16 = sub_140792680(5);
    v17 = (uint32_t)v14 << 4;
    v18 = 0;
    do {
        v19 = ((char *)(v15)) + v18;
        if (__builtin_expect(!!(*(uint32_u *)v19 == (uint32_t)v16 && *(uint32_u *)(((char *)(v19)) + 4) == 0x2441bd13), 0)) {
            v9 = (uint32_t)v7 - (uint32_t)f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v19)) + 8) * 1000.0f / ((float)(int64_t)(uint64_t)v8->f0xa78_32 * (float)(int32_t)(uint32_t)v8->f0xa8c_8)));
        }
        v18 = v18 + 16;
    } while (v17 != v18);
    v10 = f32_to_i32_trunc(v3 * 1000.0f);
    v11 = f32_to_i32_trunc(v2 * 1000.0f);
    v12 = f32_to_i32_trunc(v1 * 1000.0f);
    v13 = (uint32_t)v7 - ((v6 < v11 ? v11 : (v6 < v10 ? v6 : v10)) + v9);
    return (uint32_t)(v12 > v13 ? v12 : v13);
}

int32_t sub_14141a500(struct s_14141a500_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t local_10;

    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = (void *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
    return v2;
}

uint64_t class_14631ed10::vf9()
{
    struct s_144da31b0_0 *v1;
    void *v2;

    v1 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 456));
    if (__builtin_expect(!!(sub_144da31b0(v1) == 0), 0)) {
        v1 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 8));
        if (sub_144da31b0(v1) == 0) {
            v1 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 16));
            if (sub_144da31b0(v1) == 0) {
                return 0xffffffff;
            }
        }
    }
    v2 = (void *)sub_144da31b0(v1);
    return VCALL(v2, 6)(v2, 0);
}

int8_t class_1465e3950::vf10()
{
    int32_t v1, v26, v36, v38;
    uint128_t v2, v3, v4, v6, v16, v17, v19, v20, v21, v22, v23, v24, v40, v41, v45, v46, v47;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v18, v28, v30, v32, v34, v35, v37, v39, v44, v48;
    float v15, v49;
    struct s_144f65500_0 *v25;
    struct class_1463ce850 *v27;
    struct class_1463ce850 *v29;
    struct class_1463ce850 *v31;
    struct class_1463ce850 *v33;
    bool v42, v50;
    uint32_t v43;
    uint8_t local_7e8[112];
    uint64_t local_778;
    uint8_t local_770[24];
    uint128_t local_758;
    uint8_t local_748[48];
    uint8_t local_718[304];
    uint8_t local_5d8[32];
    uint8_t local_5b8[8];
    uint8_t local_5b0[1124];

    *(v256_u *)&local_718[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_718 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[32] = 0xffffffff00000000;
    *(uint16_u *)&local_718[40] = 0xffff;
    *(v256_u *)&local_718[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[96] = 0xffffffff00000000;
    *(uint16_u *)&local_718[104] = 0xffff;
    *(v256_u *)&local_718[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[160] = 0xffffffff00000000;
    *(uint16_u *)&local_718[168] = 0xffff;
    *(v256_u *)&local_718[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[224] = 0xffffffff00000000;
    *(uint16_u *)&local_718[232] = 0xffff;
    *(v256_u *)&local_718[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[288] = 0xffffffff00000000;
    v1 = this->f0x740_32;
    *(uint16_u *)&local_718[296] = 0xffff;
    *(uint32_u *)&local_7e8[52] = v1;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_7e8[80] = ((uint64_t)(v1 != 2) << 1) + 2;
    *(ptr_u *)&local_7e8[72] = ((char *)((void *)this)) + 192;
    *(ptr_u *)&local_7e8[96] = ((char *)((void *)this)) + 800;
    *(ptr_u *)&local_7e8[88] = ((char *)((void *)this)) + 808;
    *(ptr_u *)&local_7e8[64] = ((char *)((void *)this)) + 384;
    *(ptr_u *)&local_7e8[56] = ((char *)((void *)this)) + 576;
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = v_fround_rtz32x4(v_fmul32x4(v3, 0));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    *(uint128_t *)&local_770[8] = v6;
    v7 = 0;
    do {
        v8 = *(uint64_u *)&local_7e8[72];
        v9 = (uint64_t)this + v7 + 1840;
        *(uint8_t *)v9 = 0;
        v10 = *(uint64_u *)&local_7e8[64];
        v11 = (uint64_t)this + (v7 << 3) + 768;
        *(uint64_u *)v11 = 0xffffffff00000000;
        v12 = (v7 << 4) + (v7 << 5);
        *(uint64_u *)&local_7e8[104] = v8 + v12;
        v13 = v12 + *(uint64_u *)&local_7e8[56];
        *(uint64_u *)&local_7e8[40] = v10 + v12;
        v14 = 0;
        v15 = -3.4028235e38f;
        for (;;) {
            v16 = this->f0x728_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = v14 << 4;
            v19 = *(uint128_t *)(*(uint64_u *)&local_7e8[104] + v18);
            *(uint128_t *)&local_748[32] = v17;
            v20 = v_shuffle32x4(v19, *(uint128_u *)&local_748[32], 0, 1, 6, 3);
            v21 = (uint128_t)as_u32(as_f32((uint32_t)v17) + -2.5f);
            *(uint128_t *)&local_748[16] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v22 = v_shuffle32x4(v19, *(uint128_u *)&local_748[16], 0, 1, 6, 3);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
            v25 = (struct s_144f65500_0 *)sub_144febb80(local_5d8);
            local_758 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22);
            *(uint128_t *)local_748 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v20);
            sub_1451ae4b0(v25, local_748, &local_758);
            sub_144f65500(v25, local_718, 5, 0);
            if (*(uint64_u *)&local_7e8[96] != (uint64_t)local_5b8) {
                *(uint32_u *)&local_5b8[4] = 0;
                v26 = this->f0x324_32;
                if (v26 != 0) {
                    if (*(uint32_u *)local_5b8 < v26) {
                        *(uint32_u *)local_5b8 = v26;
                    }
                    memcpy(local_5b0, ((void *)(*(uint64_u *)&local_7e8[88])), (uint64_t)v26 << 2);
                    *(uint32_u *)&local_5b8[4] = v26;
                }
            }
            *(uint64_u *)local_770 = 0;
            sub_14141abd0(this, local_770);
            local_778 = (uint64_t)this;
            sub_1451ae490(((struct s_140095710_0 *)(local_5d8)), &local_778);
            v27 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            *(uint32_u *)&local_5b0[1120] = this->f0x72c_32;
            v28 = v27->vt->vf39(v27, 13);
            v29 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v30 = v29->vt->vf39(v29, 0);
            v31 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v32 = v31->vt->vf39(v31, 3);
            v33 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v34 = v30 | v32;
            v35 = v34 | v33->vt->vf39(v33, 4);
            v36 = (uint32_t)sub_14141abe0(((struct s_140095710_0 *)(local_5d8)), v35, v28, 0);
            if (v36 == 0) {
                *(uint128_t *)(*(uint64_u *)&local_7e8[40] + v18) = *(uint128_t *)&local_770[8];
                *(uint128_t *)(v13 + v18) = 0;
            } else {
                v37 = (uint64_t)&local_718[24];
                v38 = 0xffffffff;
                v39 = 0;
                v40 = 0x7f7fffff;
                do {
                    v41 = (uint128_t)as_u32(*(float_u *)(v37 - 16) - as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v42 = ((uint8_t)(v_fcmp_olt32x4(0x3f000000, (uint128_t)*(uint32_u *)v37) & v_fcmp_olt32x4(v41, v40)) & 1) == 0;
                    v43 = v42 ? v38 : (uint32_t)v39;
                    if (__builtin_expect(!!(!v42), 0)) {
                        v40 = v41;
                    }
                    v39 = v39 + 1;
                    v37 = v37 + 64;
                    v38 = v43;
                } while (v36 != v39);
                if (v43 < 0) {
                    *(uint128_t *)(*(uint64_u *)&local_7e8[40] + v18) = v6;
                    *(uint128_t *)(v13 + v18) = 0;
                } else {
                    *(uint8_t *)v9 = 1;
                    v44 = (uint64_t)local_7e8 + ((uint64_t)(uint32_t)v43 << 6);
                    v45 = *(uint128_t *)(v44 + 208);
                    v46 = *(uint128_t *)(v44 + 224);
                    v47 = v_fround_rtz32x4(v_fmul32x4(v3, v45));
                    v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                    v49 = *(float_u *)(v44 + 216);
                    *(uint128_t *)(*(uint64_u *)&local_7e8[40] + v18) = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), ((uint128_t)v48 << 64) | v48, 0, 1, 2, 4);
                    *(uint128_t *)(v13 + v18) = v46;
                    if (v49 > v15) {
                        *(uint64_u *)v11 = *(uint64_u *)(v44 + 240);
                        v15 = v49;
                    }
                }
            }
            v50 = *(uint32_u *)&local_7e8[52] == 2;
            if ((v50 & (v14 < 2)) != 0) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
        v7 = v7 + 1;
    } while (v7 != *(uint64_u *)&local_7e8[80]);
    this->f0x734_8 = this->f0x734_8 & 0xfe;
    return v50;
}

struct class_1465e3950 *sub_14141abd0(struct class_1465e3950 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1420c7d20;
    return a1;
}

int16_t sub_14141abe0(struct s_14141abe0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x470_64 = a2;
    a1->f0x478_64 = a3;
    a1->f0x48c_8 = 14;
    a1->f0x480_64 = a4;
    return sub_140411760(a1);
}

int32_t sub_14141ac10(struct s_14141ac10_0 *a1)
{
    v256_t v1;
    uint64_t v2, v9, v11, v15, v20, v22;
    void *v3, *v12;
    uint32_t v4, v7, v8, v10, v13, v24, v25;
    struct s_14141ac10_32 *v5;
    uint8_t v6, v21, v32, v33;
    uint128_t v14, v27, v28, v29;
    float v16, v17, v18, v19, v26, v30, v31, v34, v35;
    struct s_14141ac10_35 *v23;
    struct s_14141b940_0 *v36;
    uint8_t local_98[103];

    v1 = *(v256_t *)&g_146175760;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)&local_98[16] = v2;
    *(v256_u *)&local_98[52] = v1;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[84] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[92] = 0;
    *(uint32_u *)&local_98[99] = 0;
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    v5 = (struct s_14141ac10_32 *)sub_144fa1860(v4);
    v6 = (uint8_t)sub_144e238f0(v4);
    *(uint8_t *)&local_98[96] = v6;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        if ((v5->f0xe58_8 & 0x40) == 0) {
            a1->f0x18_8 = 1;
            a1->f0x14_32 = 0;
            return 0;
        }
        v7 = *(uint32_u *)&g_14a943768;
        v8 = a1->f0x10_32;
        if (v7 == v8) {
            v9 = v7;
            return (v9 & 0xffffffffffffff00) | 1;
        }
        v10 = v7;
        v11 = v8;
        v12 = ((char *)((void *)a1)) + 16;
    } else {
        v13 = *(uint32_u *)&g_14a943768;
        if (v13 == a1->f0x10_32) {
            v9 = v13;
            return (v9 & 0xffffffffffffff00) | 1;
        }
        sub_14141b070(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 872))), a1);
        v10 = v13;
        v11 = a1->f0x10_32;
        v12 = ((char *)((void *)a1)) + 16;
    }
    v14 = sub_1452da5b0(v10, v11);
    *(uint32_u *)v12 = v10;
    *(uint32_u *)&local_98[48] = v14;
    v15 = ((uint64_t)(sub_144da6540(*(uint32_u *)v3)));
    *(uint64_u *)&local_98[40] = v15 == 0 ? v15 : v15 + 160;
    if (((v15 != 0) & v6) == 0) {
        *(uint8_t *)&local_98[96] = 0;
        v16 = *(float_u *)&g_1490994dc;
        *(float_u *)&local_98[52] = f32_fma(*(float_u *)&g_1490994d8 - v16, a1->f0x14_f32, v16);
        a1->f0x18_8 = 1;
    } else {
        sub_14141b260(((struct s_1400ca040_32 *)(a1)), ((struct s_14141b260_1 *)(local_98)));
        if ((*(uint8_t *)&local_98[96] & 1) == 0) {
            v17 = *(float_u *)&g_1490994dc;
            *(float_u *)&local_98[52] = f32_fma(*(float_u *)&g_1490994d8 - v17, a1->f0x14_f32, v17);
            a1->f0x18_8 = 1;
        } else {
            v18 = *(float_u *)&local_98[88];
            v19 = f32_fma(v18, 3.0f, 2.0f);
            *(float_u *)&local_98[52] = f32_fma(f32_fma(v18, 16.5f, 3.5f) - v19, a1->f0x14_f32, v19);
            if (__builtin_expect(!!((uint8_t)sub_14141b0b0(a1, ((struct s_14141b0b0_1 *)(local_98))) != 0), 0)) {
                v20 = *(uint64_u *)&local_98[40] + 320;
                v21 = *(uint8_t *)v20;
                v22 = (__clobbered_rcx & 0xffffffffffffff00) | v21;
                if (v21 < 2) {
                    *(uint8_t *)v20 = v22 + 1;
                    if (__builtin_expect(!!(v21 == 1), 0)) {
                        a1->f0x18_8 = 1;
                    }
                } else {
                    a1->f0x18_8 = 1;
                }
            } else {
                a1->f0x18_8 = 0;
                v23 = ((struct s_14141ac10_35 *)(*(ptr_u *)&local_98[40]));
                v23->f0x140_8 = 0;
                if (*(uint32_u *)&g_149099554 + v23->f0x144_32 < *(uint32_u *)&g_14abbef40) {
                    if (*(uint8_t *)&g_149e42252 != 0) {
                        v24 = 0x3f800000;
                    } else {
                        v24 = 0;
                    }
                    a1->f0x14_32 = v24;
                    a1->f0x6c_32 = 0;
                    a1->f0x20_8 = 0;
                    v25 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
                    if (a1->f0x19_8 == 1) {
                        sub_14575c610(v23);
                        a1->f0x19_8 = 0;
                    }
                    return v25;
                }
            }
        }
    }
    ((struct class_146677d50 *)((struct class_146677d50 *)local_98))->vf1();
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_14141ba70(a1, ((struct s_14141ba70_1 *)(local_98)));
    }
    sub_14141b6d0(((struct s_14141b6d0_0 *)(local_98)));
    if (__builtin_expect(!!((uint8_t)sub_14141b090(a1->f0x6c_32, *(uint8_t *)&local_98[96]) == 0), 0)) {
        v26 = a1->f0x14_f32;
    } else {
        v27 = (uint128_t)as_u32(*(float_u *)&local_98[52] * *(float_u *)&local_98[48] * -1.4426707f);
        v28 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v29 = v_ftosi_rne32x4(v_fadd32x4(v28, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v30 = as_f32((uint32_t)v28) - as_f32((uint32_t)v_sitof32x4(v29));
        v26 = as_f32((uint32_t)v_add32x4(v_shl32x4(v29, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))) * a1->f0x14_f32 * f32_fma(v30, f32_fma(v30, f32_fma(v30, f32_fma(v30, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f);
        a1->f0x14_f32 = v26;
    }
    if (v26 > 1.0f) {
        v31 = v26;
    } else {
        v31 = 1.0f;
    }
    *(float_u *)&local_98[72] = v31;
    *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint32_u *)&local_98[56] = 0;
    if (1.0f > v26) {
        sub_14141c100(a1, ((struct s_14141c100_1 *)(local_98)));
        sub_14141be20(a1, ((struct s_14141be20_1 *)(local_98)));
        v32 = *(uint8_t *)&local_98[96];
        if (v32 != 1) {
            v33 = v32;
        } else {
            sub_14141bbc0(a1, ((struct s_14141bbc0_1 *)(local_98)));
            v33 = *(uint8_t *)&local_98[96];
        }
        v34 = a1->f0x14_f32;
        if ((v33 & 1) == 0 || a1->f0x19_8 == 1) {
            v34 = v34 + *(float_u *)&local_98[56];
        }
        v35 = as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(*(float_u *)&local_98[72], v34)));
        a1->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(2.0f, v35));
        if (__builtin_expect(!!(*(uint8_t *)&local_98[97] == 1 && *(uint8_t *)&local_98[99] == 0), 0)) {
            a1->f0x14_32 = 0;
            a1->f0x6c_32 = 0;
        }
    }
    sub_14141b620(a1, ((struct s_14141b620_1 *)(local_98)));
    v36 = ((struct s_14141b940_0 *)(*(ptr_u *)&local_98[40]));
    v25 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
    if (v36 == NULL) {
        return v25;
    }
    sub_14141b940(v36, a1->f0x14_32);
    return v25;
}

int32_t sub_14141b070(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14141b070_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0e0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

int8_t sub_14141b090(float a1, uint8_t a2)
{
    return ((!f32_lessgreater(a1, 0.0f) & !f32_unordered(a1, 0.0f)) | ~a2) & 1;
}

uint64_t sub_14141b0b0(struct s_14141b0b0_0 *a1, struct s_14141b0b0_1 *a2)
{
    uint8_t v1, v7, v8, v12, v14, v21, v23;
    uint64_t v2, v10, v15, v24;
    struct s_14141b0b0_32 *v3;
    uint32_t v4, v6, v11, v13, v20, v22;
    struct s_14141b0b0_33 *v5;
    int32_t v9;
    struct s_14141b0b0_35 *v16;
    struct s_14141b0b0_36 *v17;
    struct s_14141b0b0_37 *v18;
    void *v19;

    v1 = 1;
    v2 = sub_144edd090(((struct s_1400016d0_33 *)(a2->f0x10_64)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1);
    v3 = (struct s_14141b0b0_32 *)a2->f0x10_64;
    if ((uint8_t)v2 == 0) {
        v1 = (uint8_t)sub_140e9f240(v3);
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14141b0b0_33 *)sub_144da10f0(v4);
    if (__builtin_expect(!!(((v1 ^ 1) | (v5 == NULL)) != 0), 0)) {
        if (v1 == 0) {
            v6 = 0;
            v7 = 0;
            a1->f0x22_8 = v7;
            v8 = v6;
            goto L_b26;
        }
    } else if ((v5->f0x3c2_8 & 0x10) != 0) {
        v9 = v5->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v10 << 2) + 850) << 16 != 0x1540000) goto continue_14141b132;
                v11 = 0;
                v12 = 0;
                a1->f0x22_8 = v12;
                v8 = v11;
                goto L_b26;
            continue_14141b132:
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v8 = 1;
    if ((uint8_t)sub_14527f5c0(v3, 0, 0, 1) != 0) {
        if ((uint8_t)sub_1439acf40(((struct s_14012ffe0_33 *)(a1)), v4, ((struct s_1403097b0_32 *)(a2->f0x28_64))) == 0) {
            v13 = 0;
            v14 = 0;
            a1->f0x22_8 = v14;
            v8 = v13;
            goto L_b26;
        }
        v3 = (struct s_14141b0b0_32 *)a2->f0x10_64;
    }
    *(uint32_u *)(a2->f0x28_64 + 324) = *(uint32_u *)&g_14abbef40;
    v15 = ((uint64_t)(sub_144f3a1d0(v3->f0x9c_32)));
    if (v15 != 0) {
        v16 = (struct s_14141b0b0_35 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v15 + 5136)), 0);
        if (v16 != NULL) {
            v17 = (struct s_14141b0b0_36 *)v16->f0x28_64;
            if (v17 == NULL) {
                v18 = NULL;
            } else {
                v18 = (struct s_14141b0b0_37 *)v17->f0x28_64;
            }
            if ((uint8_t)sub_140b1c7f0(v18) != 0) {
                v19 = (void *)v16->f0x348_64;
                if (v19 != NULL) {
                    VCALL(v19, 11)(v19);
                    v19 = (void *)__clobbered_rcx;
                }
                if ((int8_t)v16->f0x11c9_8 < 0) {
                    v20 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v21 = 0;
                    a1->f0x22_8 = v21;
                    v8 = v20;
                } else if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v16->f0x28_64 + 40) + 16) + 856) & 0x40) != 0) {
                    v22 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v23 = 1;
                    a1->f0x22_8 = v23;
                    v8 = v22;
                }
            }
        }
    }
L_b26:
    v24 = sub_1451540e0(*(uint32_u *)(a2->f0x10_64 + 156), 1);
    a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32 - a2->f0x30_f32, 0.0f);
    return (v24 & 0xffffffffffffff00) | (((uint8_t)v24 ^ 1) & v8);
}

void sub_14141b260(struct s_14141b260_0 *a1, struct s_14141b260_1 *a2)
{
    struct s_14141b260_32 *v1;
    uint32_t v2, v10, v11, v26, v27, v29, v30, v32;
    struct s_14141b260_33 *v3;
    struct s_14141b260_34 *v4;
    struct s_14141b260_35 *v5;
    struct s_14141b260_36 *v6;
    float v7, v12, v14, v17, v39;
    struct s_14141b260_37 *v8;
    uint64_t v9, v18, v24;
    struct s_14141b260_38 *v13;
    struct s_14141b260_39 *v15;
    struct s_14141b260_40 *v16;
    struct s_14141b260_41 *v19;
    struct s_14141b260_42 *v20, *v22;
    struct s_1410a7520_1 *v21;
    struct s_1410a7500_0 *v23;
    struct s_14141b260_44 *v25;
    struct s_14141b260_43 *v28;
    void *v31, *v34, *v36, *v38;
    struct s_14141b260_45 *v33;
    uint128_t v35, v37;

    v1 = (struct s_14141b260_32 *)a2->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14141b260_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14141b260_34 *)v3->f0x10c8_64;
    }
    v5 = (struct s_14141b260_35 *)sub_144da6540(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14141b260_36 *)v5->f0x10b0_64;
    if (((v6 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    if (*(uint8_t *)&g_149e42252 == 0) {
        v7 = a2->f0x58_f32;
    } else {
        v8 = (struct s_14141b260_37 *)v1->f0x20_64;
        if (v8 != NULL) {
            v9 = v8->f0x60_64;
            if (v9 == 0xfbf1dae41545b75d) {
                v10 = 0x3f4ccccd;
                a2->f0x58_32 = v10;
            } else if (v9 == 0x6b13b6b43f959856) {
                v11 = 0x3dcccccd;
                a2->f0x58_32 = v11;
            }
        }
        v7 = a2->f0x58_f32;
        v12 = v7 + v7;
        a2->f0x5c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(-f32_min_x86(1.0f, v12), 0.5f, 0.5f)), 0, 32));
    }
    a1->f0x78_f32 = v7;
    if ((uint8_t)sub_14501bbd0(v4->f0xfc0_32, v4->f0x1010_8) != 0) {
        a2->f0x65_8 = 1;
    }
    a2->f0x62_16 = 0;
    a2->f0x64_8 = 0;
    v13 = (struct s_14141b260_38 *)a2->f0x28_64;
    if (v13 == NULL) {
        v14 = 0.0f;
    } else {
        v14 = v13->f0x120_f32;
        if (__builtin_expect(!!(!(v14 > 0.0f)), 1)) {
            v14 = 0.0f;
        }
    }
    if (__builtin_expect(!!(a2->f0x65_8 == 0), 0)) {
        v15 = (struct s_14141b260_39 *)sub_1452cd380(((struct s_1400016d0_33 *)(v6->f0x4e0_64)));
        if (v15 != NULL) {
            v16 = (struct s_14141b260_40 *)sub_144da6540(v15->f0x9c_32);
            if (v16 != NULL) {
                v17 = v16->f0x1c4_f32;
                if (v17 > 0.0f) {
                    v14 = f32_max_x86(v14, v17);
                }
            }
        }
    }
    if (v14 > 0.0f) {
        v18 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v18 != 0) {
            v19 = (struct s_14141b260_41 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v18 + 5136)), 0);
            if (v19 != NULL) {
                v20 = (struct s_14141b260_42 *)v19->f0x28_64;
                if (v20 != NULL && v20->f0x28_64 != 0) {
                    v21 = (struct s_1410a7520_1 *)sub_1450ab140(v19, 0xffffffff, 0);
                    v22 = (struct s_14141b260_42 *)v19->f0x28_64;
                    if (v22 == NULL) {
                        v23 = NULL;
                    } else {
                        v23 = (struct s_1410a7500_0 *)v22->f0x28_64;
                    }
                    if ((uint8_t)sub_1410a7500(v23, v21) != 0) {
                        v14 = v14 * *(float_u *)&g_1490995bc;
                    }
                }
                v24 = ((uint64_t)(sub_145073c10()));
                if (sub_145050850(v19->f0x754_32, ((void *)(v19->f0x758_64)), 0x2fd10230) != 0) {
                    if ((uint8_t)sub_144f92d40(((void *)(v24)), 0, 0) != 0) goto L_b38;
                }
            }
        }
        if (v14 > 0.0f) {
            a2->f0x63_8 = 1;
            a2->f0x50_f32 = v14;
        }
    }
L_b38:
    if (a2->f0x63_8 != 0) {
        return;
    }
    if (a2->f0x65_8 != 1) {
        v25 = (struct s_14141b260_44 *)sub_1452cd380(((struct s_1400016d0_33 *)(v6->f0x4e0_64)));
        if (v25 == NULL) {
            return;
        }
    } else {
        v26 = v4->f0xfc0_32;
        if ((uint8_t)sub_14501bbd0(v26, v4->f0x1010_8) == 0) {
            return;
        }
        v27 = v26 & 0x1ffff;
        if (v27 == 0x1ffff) {
            return;
        }
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
        if (v28 == NULL) {
            return;
        }
        v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v27 << 2));
        if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
            return;
        }
        v30 = v28->f0x30_32;
        if ((v29 & v30) != v30) {
            return;
        }
        v31 = (void *)v28->f0x0_64;
        if (v31 == NULL) {
            return;
        }
        v25 = ((struct s_140001440_32 *)(((char *)(v31)) + v27 * v28->f0x8_32));
        if (*(uint8_t *)(((char *)((void *)v25)) + 48) != 3) {
            return;
        }
    }
    v32 = v25->f0x9c_32;
    if ((uint8_t)sub_144e72530(v32) == 0) {
        return;
    }
    v33 = (struct s_14141b260_45 *)sub_144e63d10(v32);
    if (v33 == NULL) {
        return;
    }
    v34 = (void *)v33->f0x928_64;
    if (v34 != NULL) {
        v35 = VCALL(v34, 8)(v34);
        v36 = *(ptr_u *)&g_14a9e88e8;
        if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v36, 8))(v36)) > as_f32((uint32_t)v35)) {
            v37 = VCALL(v34, 8)(v34);
            v38 = *(ptr_u *)&g_14a9e88e8;
            v39 = f32_max_x86(0.25f, as_f32((uint32_t)v37) / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v38, 8))(v38)));
            if (1.0f > v39) {
                a2->f0x64_8 = 1;
                a2->f0x54_f32 = v39;
            }
        }
    }
    return;
}

void sub_14141b620(struct s_14141b620_0 *a1, struct s_14141b620_1 *a2)
{
    void *v1;
    uint8_t v2, v3;
    float v4;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a2;
    v1 = (void *)a2->f0x10_64;
    local_38 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = local_28;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x60_32 = a2->f0x44_32;
    a1->f0x64_32 = a2->f0x30_32;
    if (__builtin_expect(!!(a2->f0x60_8 != 1), 0)) {
        a1->f0x1a_8 = 0;
        v2 = a2->f0x63_8;
    } else {
        if (a1->f0x19_8 == 0) {
            a1->f0x19_8 = 1;
        }
        a1->f0x1a_8 = 0;
        v3 = a2->f0x63_8;
        v2 = v3;
        if (__builtin_expect(!!(v3 != 0 || a2->f0x64_8 == 1), 0)) {
            v4 = a1->f0x74_f32;
            if (v4 != 1.0f) {
                a1->f0x1a_8 = 1;
                a1->f0x1c_f32 = v4;
            }
        }
    }
    a1->f0x20_8 = v2;
    return;
}

uint64_t sub_14141b6d0(struct s_14141b6d0_0 *a1)
{
    void *v1;
    float v2;
    uint128_t v3, v6;
    uint64_t v4, v5;
    uint8_t local_200[424];

    a1->f0x18_64 = 0;
    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_1450975b0(((struct s_1400b2bd0_32 *)(((char *)(v1)) + 5136)), 0);
    a1->f0x18_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1.0f;
    } else {
        sub_1450e13f0(((struct s_1450e13f0_0 *)(local_200)), v1, ((void *)(a1->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_14141b7d0)(local_200,   &v3);
        *(uint32_u *)&local_200[412] = 0;
        v4 = *(uint64_u *)&local_200[416];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)&local_200[408] = 0;
        *(uint64_u *)&local_200[416] = 0;
        *(uint32_u *)&local_200[380] = 0;
        v5 = *(uint64_u *)&local_200[384];
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        v1 = (void *)((int32_t (*)(FD_ANYARGS))sub_14141b8b0)(a1->f0x18_64,   &v6);
        v2 = as_f32((uint32_t)v6) * as_f32((uint32_t)v3);
    }
    a1->f0x34_f32 = v2 * a1->f0x34_f32;
    return (uint64_t)v1;
}

void sub_14141b7d0(struct s_14141b7d0_0 *a1)
{
    if (sub_14141b810(a1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140560d50(*(uint64_u *)(a1->f0x1d0_64 + 8)) != 0), 0)) {
            sub_14141c580(((struct s_1403504e0_0 *)(a1))); return;
        }
    }
    sub_14141b850(((struct s_1403504e0_0 *)(a1))); return;
}

uint64_t sub_14141b810(struct s_14141b810_0 *a1)
{
    uint64_t v1;
    struct s_14141b810_32 *v2;

    v1 = a1->f0x1d0_64;
    if (v1 == 0) {
        v2 = (struct s_14141b810_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
            a1->f0x1d0_64 = v1;
        }
    }
    return v1;
}

void sub_14141b850(struct s_1403504e0_0 *a1)
{
    uint8_t local_28[36];

    *(uint64_u *)&local_28[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_28[32] = 0;
    (void)((uint8_t)sub_1403504e0(a1, 0x4345cba4, ((uint64_t)(local_28))) != 0);
    return;
}

int32_t sub_14141b8b0(struct s_14141b8b0_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x1afc9efe);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68)));
    return v1;
}

void sub_14141b940(struct s_14141b940_0 *a1, uint128_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4, v5, v7, v12;
    v256_t v6, v8, v9, v10, v11, v13, v14, v15, v17;
    uint128_t v16;

    v1 = *(uint32_u *)&g_14909951c;
    v2 = v1 - 1;
    if (v2 >= 1) {
        v3 = (uint64_t)v1 + 0xfffffffe;
        v4 = (uint32_t)v2;
        for (;;) {
            *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 300) = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 300);
            if (v4 > 1) {
                v3 = v3 - 1;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x12c_32 = a2;
    v5 = sub_140c92b50(a2, a1->f0x130_32);
    if (__builtin_expect(!!(v1 >= 2 && (uint8_t)v5 == 0), 0)) {
        v6 = concat256_128(ymm5h, xmm5);
        v7 = ((uint64_t)v1 + 6) & 0xfffffffffffffff8;
        v8 = zext256_64((uint64_t)v1 - 2);
        v9 = zext256_32((uint32_t)a2);
        v10 = v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v12,   ((char *)((void *)a1)) + 304,   trunc128_256(v10),   trunc128_256(v17),   extract128_256(v10, 128),   extract128_256(v17, 128));
            v12 = v12 + 8;
        } while (v7 != v12);
    }
    return;
}

void sub_14141ba70(struct s_14141ba70_0 *a1, struct s_14141ba70_1 *a2)
{
    struct s_14141ba70_32 *v1;
    void *v2;
    struct s_14141ba70_33 *v3;
    uint128_t v4;
    uint32_t v5;
    struct s_14141ba70_35 *v6;
    struct s_14141ba70_36 *v7;
    struct s_14141ba70_37 *v8;
    uint64_t v9;
    float v10, v11, v12;

    v1 = (struct s_14141ba70_32 *)sub_14504fd60(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (void *)sub_1405cbb50(((struct s_140450eb0_36 *)(v1->f0x70_64)), ((struct s_140450eb0_36 *)(v1->f0x78_64)));
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 24))(v2)   != 0) {
                a2->f0x61_8 = 1;
                a2->f0x34_f32 = a2->f0x34_f32 * *(float_u *)&g_149099530;
            }
        }
    }
    v3 = (struct s_14141ba70_33 *)a2->f0x28_64;
    if (v3 != NULL) {
        v4 = sub_140b1d2f0(v3->f0x118_32, v3->f0x11c_32);
        a2->f0x34_f32 = as_f32((uint32_t)v4) * a2->f0x34_f32;
    }
    v5 = *(uint32_u *)(a2->f0x10_64 + 156);
    v6 = (struct s_14141ba70_35 *)sub_144da6540(v5);
    if (v6 != NULL) {
        v7 = (struct s_14141ba70_36 *)v6->f0x10b0_64;
        if (v7 != NULL && (v7->f0x15fa_8 & 1) != 0) {
            v8 = (struct s_14141ba70_37 *)sub_144d9f7c0(v5);
            if (v8 != NULL) {
                v9 = sub_144f14c70(v8->f0x14_32, 1);
                a2->f0x34_f32 = a2->f0x34_f32 * *(float_u *)(g_149099584 + ((uint64_t)(uint8_t)v9 << 2));
            }
        }
    }
    v10 = a1->f0x14_f32;
    v11 = a2->f0x5c_f32;
    if (v11 > v10) {
        v12 = (v11 - v10) * 5.0f;
        a2->f0x34_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v12), -0.7f, 1.0f)), 0, 32))) * a2->f0x34_f32;
    }
    a2->f0x3c_32 = 0x3f800000;
    return;
}

void sub_14141bbc0(struct s_14141bbc0_0 *a1, struct s_14141bbc0_1 *a2)
{
    uint64_t v1, v2, v13;
    uint8_t v3;
    struct s_14141bbc0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v14, v17, v19;
    struct s_14141bbc0_34 *v11;
    struct s_14141bbc0_35 *v12;
    struct s_14141bbc0_36 *v15;
    uint128_t v16, v18;

    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a2->f0x10_64 + 156))));
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_14141bbc0_33 *)sub_1454739b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
            v4 = NULL;
        } else {
            v2 = sub_140c916d0(*(uint32_u *)(a2->f0x10_64 + 156));
            v3 = 1;
        }
    }
    v5 = a1->f0x14_f32;
    if ((uint8_t)v2 != 0 && v3 != 0) {
        v6 = a2->f0x38_f32;
        v7 = *(float_u *)&g_149099574 - (v5 + v6);
        if (v7 > 0.0f && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v4->f0x28_64 + 40) + 104) + 109) == 1) {
            a2->f0x38_f32 = v6 + v7;
        }
    }
    a1->f0x70_64 = 0x3f8000003f800000;
    if (a2->f0x63_8 == 1) {
        v8 = a2->f0x38_f32;
        v9 = a2->f0x50_f32;
        v10 = v9 - (v5 + v8);
        if (v10 > 0.0f) {
            a2->f0x38_f32 = v10 + v8;
        }
        a1->f0x70_f32 = f32_max_x86(f32_min_x86(1.0f, *(float_u *)&g_1490995c0), 1e-6f);
        if (!(v9 > 1.0f)) {
            return;
        }
        v11 = (struct s_14141bbc0_34 *)a2->f0x18_64;
        if (v11 == NULL) {
            return;
        }
        v12 = (struct s_14141bbc0_35 *)v11->f0x28_64;
        v13 = (uint64_t)(uint8_t)v2 << 3;
        v14 = *(float_u *)(g_149099564 + v13);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v15 = (struct s_14141bbc0_36 *)v12->f0x28_64;
            if (v15 != NULL) {
                if (*(uint32_u *)(v15->f0x10_64 + 48) == 3) {
                    v14 = *(float_u *)(g_149099568 + v13);
                }
            }
        }
        ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(v4,   &v16);
        if (!(as_f32((uint32_t)v16) > 0.0f)) {
            return;
        }
        v17 = f32_max_x86(a1->f0x74_f32, (v9 + -1.0f) * (v14 + -1e-6f) / as_f32((uint32_t)v16));
    } else if (a2->f0x64_8 == 1) {
        if (!(0.3f >= v5) || v3 == 0) {
            return;
        }
        ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(v4,   &v18);
        if (!(as_f32((uint32_t)v18) > 0.0f)) {
            return;
        }
        v19 = (1.0f - f32_max_x86(0.0f, as_f32((uint32_t)v18) + -2.0f)) * f32_fma(v5, -3.3333333f, 1.0f);
        if (!(v19 > 1e-6f)) {
            return;
        }
        v17 = f32_fma(a2->f0x54_f32 + -1.0f, v19, 1.0f);
    } else {
        if (a1->f0x1a_8 != 1) {
            return;
        }
        v17 = as_f32(a1->f0x1c_32);
    }
    a1->f0x74_f32 = v17;
    return;
}

void sub_14141be20(struct s_14141be20_0 *a1, struct s_14141be20_1 *a2)
{
    struct s_14141be20_32 *v1;
    uint32_t v2, v6;
    uint128_t v3, v11, v12, v26;
    struct s_14141be20_33 *v4;
    struct s_14141be20_34 *v5;
    struct s_14141be20_35 *v7, *v10;
    uint8_t v8, v23;
    struct s_14141be20_36 *v9;
    float v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14141be20_37 *v24;
    struct s_14141be20_38 *v25;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14141be20_32 *)a2->f0x10_64;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_88);
    v2 = v1->f0x9c_32;
    v3 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 80));
    v4 = (struct s_14141be20_33 *)sub_144e63d10(v2);
    v5 = (struct s_14141be20_34 *)sub_1450021f0(v4->f0x234_32, v4->f0xb30_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        local_78 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_78, &local_88);
        sub_1438348a0(v5->f0x9c_32, &local_58);
        v1 = (struct s_14141be20_32 *)a2->f0x10_64;
        v6 = v1->f0x9c_32;
        v3 = v_fsub32x4(v_fadd32x4(v3, local_58), local_88);
    } else {
        v6 = v2;
    }
    v7 = (struct s_14141be20_35 *)sub_144de6230(v6);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x30_8 == 2;
    } else {
        v9 = (struct s_14141be20_36 *)sub_144e63d10(v6);
        if (__builtin_expect(!!((v9->f0xb79_8 & 8) != 0), 0)) {
            v10 = (struct s_14141be20_35 *)sub_1450021b0(v9->f0x688_64);
            if (v10 == NULL) {
                v8 = 0;
            } else {
                v8 = v10->f0x30_8 == 2;
            }
        } else {
            v8 = 0;
        }
    }
    v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)) / a1->f0x64_f32;
    a2->f0x44_f32 = v15;
    v16 = a2->f0x30_f32;
    v17 = v15 * v16;
    v18 = (v15 - a1->f0x60_f32) * v16;
    if (__builtin_expect(!!(a2->f0x20_64 != 0), 0)) {
        v19 = v17 * *(float_u *)&g_1490994e0;
    } else {
        if (__builtin_expect(!!((~v8 & (sub_144dd7510(v1->f0x9c_32) == 0)) != 0), 0)) {
            v20 = a2->f0x3c_f32;
            if (*(uint8_t *)&g_149e42252 != 0) {
                v21 = v17 * *(float_u *)&g_1490994f8 * v20;
            } else {
                v21 = 0.0f;
            }
            if (!(v18 > 0.0f)) goto L_b10;
            v21 = f32_fma(v20 * v18, *(float_u *)&g_1490994fc, v21);
            goto L_b10;
        }
        v19 = v17 * *(float_u *)&g_1490994e4;
    }
    v22 = a2->f0x3c_f32;
    v21 = v19 * v22;
    if (__builtin_expect(!!(v18 > 0.0f), 0)) {
        v21 = f32_fma(v22 * v18, *(float_u *)&g_1490994ec, v21);
    }
L_b10:
    v23 = a2->f0x60_8;
    if (v23 == 1) {
        v24 = (struct s_14141be20_37 *)sub_144da6540(v1->f0x9c_32);
        if (v24 != NULL) {
            v25 = (struct s_14141be20_38 *)v24->f0x10b0_64;
            if (__builtin_expect(!!(v25 != NULL && (v25->f0x15fa_8 & 1) != 0), 0)) {
                v21 = v21 * *(float_u *)&g_149099580;
            }
        }
    }
    v26 = sub_14141c0a0(((struct s_14141c0a0_0 *)(a2->f0x18_64)), v23);
    a2->f0x38_f32 = f32_fma(v21, as_f32((uint32_t)v26), a2->f0x38_f32);
    return;
}

float sub_14141c0a0(struct s_14141c0a0_0 *a1, uint8_t a2)
{
    struct s_14141c0a0_32 *v1;
    struct s_14141c0a0_33 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a1 == NULL || (a2 & 1) == 0), 0)) {
        return 1.0f;
    }
    v1 = (struct s_14141c0a0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_14141c0a0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v4 = *(uint32_u *)(v2->f0x10_64 + 44);
        if (__builtin_expect(!!(v4 == 0x39d5c192), 0)) {
            return 1.2f;
        }
        v3 = *(uint32_u *)(g_146175788 + ((uint64_t)(v4 == 0xc6e9a5c5) << 2));
    }
    return as_f32(v3);
}

void sub_14141c100(struct s_14141c100_0 *a1, struct s_14141c100_1 *a2)
{
    struct s_14141c100_32 *v1;
    uint8_t v2, v34;
    struct s_14141c100_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    float v27, v28, v30, v32, v36, v37, v38, v39, v40, v41, v42, v45, v46;
    uint64_t v29;
    bool v31;
    struct s_14141c100_34 *v33;
    struct s_14141c100_35 *v35;
    struct s_14141c100_37 *v43;
    struct s_14141c100_38 *v44;

    v1 = (struct s_14141c100_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x60_8;
    if (v2 == 1) {
        v3 = (struct s_14141c100_33 *)sub_144f4a070(1);
        if (v3 != NULL) {
            *(uint128_t *)a2 = *(uint128_t *)(((v3->f0x29c_8 & 2) != 0 ? (uint64_t)v3 + 208 : (uint64_t)v3 + 32) + 16);
            goto L_b4;
        }
    }
    v4 = *(uint128_t *)(a2->f0x10_64 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
L_b4:
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        return;
    }
    v10 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
        return;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v18 = rsqrtps(v17);
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
    v22 = rsqrtps(v21);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
    v24 = v_fmul32x4(v19, v19);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v25));
    v27 = as_f32((uint32_t)v26) / a1->f0x64_f32;
    a2->f0x40_f32 = v27;
    v28 = a2->f0x30_f32;
    v29 = a2->f0x20_64;
    v30 = v28 * v27;
    v31 = v29 != 0;
    if (v31 || !(*(float_u *)&g_149099508 >= v27)) {
        if (v29 != 0) {
            v30 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)!(v27 <= *(float_u *)&g_1490994f4), 0, 32), (uint128_t)as_u32(v30), (uint128_t)as_u32(v30 * v30)));
        }
    } else {
        v30 = v30 * v30;
    }
    v32 = v27 - a1->f0x40_f32;
    v33 = (struct s_14141c100_34 *)a2->f0x10_64;
    if ((uint8_t)sub_145268800(v33) == 0) {
        v34 = 0;
    } else {
        v35 = (struct s_14141c100_35 *)v1->f0x780_64;
        if (v35 == NULL) {
            v34 = 0;
        } else {
            v34 = *(uint32_u *)(v35->f0x28_64 + 4) == 6;
        }
    }
    v36 = v32 * v28;
    if (!v31) {
        if (sub_144dd7510(v33->f0x9c_32) == 0) {
            v37 = a2->f0x3c_f32;
            v38 = v30 * *(float_u *)&g_149099500 * v37;
            if (!(v36 > 0.0f)) {
                v39 = 0.0f;
                goto L_b16;
            }
            v39 = v36 * v37 * *(float_u *)&g_149099504;
            goto L_b16;
        }
    }
    v40 = a2->f0x3c_f32;
    v38 = v30 * *(float_u *)&g_1490994e8 * v40;
    if (!(v36 > 0.0f)) {
        v39 = 0.0f;
    } else {
        v39 = v36 * v40 * *(float_u *)&g_1490994f0;
    }
L_b16:
    if (v34 != 0) {
        v41 = *(float_u *)&g_149099534;
        v38 = v41 * v38;
        v39 = v41 * v39;
    }
    if (__builtin_expect(!!(a2->f0x65_8 == 1), 0)) {
        v42 = *(float_u *)&g_14909953c;
        v38 = v42 * v38;
        v39 = v42 * v39;
    } else if (v2 != 0) {
        v43 = (struct s_14141c100_37 *)sub_144da6540(v33->f0x9c_32);
        if (v43 == NULL) {
            v38 = 0.0f;
            v39 = 0.0f;
        } else {
            v44 = (struct s_14141c100_38 *)v43->f0x10b0_64;
            if (__builtin_expect(!!(v44 == NULL), 1)) {
                v38 = 0.0f;
                v39 = 0.0f;
            } else if ((v44->f0x15fa_8 & 1) != 0) {
                if (*(uint8_t *)&g_149e42252 != 1) {
                    v38 = 0.0f;
                    v39 = 0.0f;
                } else {
                    v45 = *(float_u *)&g_149099548;
                    v38 = v45 * v38;
                    v39 = v45 * v39;
                }
            } else {
                v38 = 0.0f;
                v39 = 0.0f;
            }
        }
    }
    v46 = as_f32((uint32_t)sub_14141c520(((struct s_14141c520_0 *)(v1)), v2));
    a2->f0x38_f32 = f32_fma(v46, v39, f32_fma(v46, v38, a2->f0x38_f32));
    return;
}

float sub_14141c520(struct s_14141c520_0 *a1, uint8_t a2)
{
    struct s_14141c520_32 *v1;
    struct s_14141c520_33 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a1 == NULL || (a2 & 1) == 0), 0)) {
        return 1.0f;
    }
    v1 = (struct s_14141c520_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_14141c520_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v4 = *(uint32_u *)(v2->f0x10_64 + 44);
        if (__builtin_expect(!!(v4 == 0x39d5c192), 0)) {
            return 3.0f;
        }
        v3 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)(v4 == 0xc6e9a5c5) << 2));
    }
    return as_f32(v3);
}

void sub_14141c580(struct s_1403504e0_0 *a1)
{
    uint8_t local_28[36];

    *(uint64_u *)&local_28[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_28[32] = 0;
    (void)((uint8_t)sub_1403504e0(a1, 0xdf045541, ((uint64_t)(local_28))) != 0);
    return;
}
